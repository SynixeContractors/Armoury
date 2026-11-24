#include "script_component.hpp"

// Adds _count of _class to the unit. Anything that does not fit goes on the
// ground next to them, so money is never lost to a full inventory.
FUNC(giveMoney) = {
    params ["_unit", "_class", "_count"];
    private _holder = objNull;
    for "_i" from 1 to _count do {
        if (_unit canAdd _class) then {
            _unit addMagazine _class;
        } else {
            if (isNull _holder) then {
                _holder = createVehicle ["GroundWeaponHolder", [0, 0, 0], [], 0, "CAN_COLLIDE"];
                _holder setPosASL getPosASL _unit;
            };
            _holder addMagazineCargoGlobal [_class, 1];
        };
    };
    if (!isNull _holder) then {
        hint "Not enough inventory space, some money was placed on the ground.";
    };
};

// Removes _countFrom of _from and gives _countTo of _to.
FUNC(convertMoney) = {
    params ["_unit", "_from", "_countFrom", "_to", "_countTo"];
    for "_i" from 1 to _countFrom do {
        _unit removeMagazine _from;
    };
    [_unit, _to, _countTo] call FUNC(giveMoney);
};

["Money_bunch", ["CONTAINER"], ["Combine to Roll", "Roll 20 bills"], [], "", {
    params ["_unit"];
    ({_x == "Money_bunch"} count magazines _unit) >= 20
}, {
    params ["_unit"];
    [_unit, "Money_bunch", 20, "Money_roll", 1] call FUNC(convertMoney);
}, false] call CBA_fnc_addItemContextMenuOption;

["Money_roll", ["CONTAINER"], ["Unroll", "Unroll into 20"], [], "", {
    true
}, {
    params ["_unit"];
    // the roll itself is consumed by CBA
    [_unit, "Money_bunch", 20] call FUNC(giveMoney);
}, true] call CBA_fnc_addItemContextMenuOption;

["Money_roll", ["CONTAINER"], ["Stack", "Stack 10 rolls"], [], "", {
    params ["_unit"];
    ({_x == "Money_roll"} count magazines _unit) >= 10
}, {
    params ["_unit"];
    [_unit, "Money_roll", 10, "Money_stack", 1] call FUNC(convertMoney);
}, false] call CBA_fnc_addItemContextMenuOption;

["Money_stack", ["CONTAINER"], ["Unstack", "Unstack into 10 rolls"], [], "", {
    true
}, {
    params ["_unit"];
    // the stack itself is consumed by CBA
    [_unit, "Money_roll", 10] call FUNC(giveMoney);
}, true] call CBA_fnc_addItemContextMenuOption;
