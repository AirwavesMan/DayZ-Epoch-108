///////////////////////////////////////////////////////////////////////////////////////////////////
//
//	Z_displayItemInfo
//
//	Description:	Displays prices, compatible carried weapons and item details.
//	Groups:		Advanced Trading
//
//	Syntax:		[item] call Z_displayItemInfo
//
//	Parameters:	item: Array - trader list entry
//
//	Return Value:	Nothing
//
//	Called by:	Client
//
///////////////////////////////////////////////////////////////////////////////////////////////////
//#define DEBUG_Z_DISPLAYITEMINFO

#include "defines.hpp"

#ifdef DEBUG_Z_DISPLAYITEMINFO
	diag_log format ['[Client Debug] Z_displayItemInfo: Function called with arguments: %1',_this];
#endif

local _item = _this select 0;
local _picture = _item select 4;
local _class = _item select 0;
local _display = _item select 3;
local _buyPrice = 0;
local _sellPrice = 0;
local _buyCurrency = '';
local _sellCurrency = '';

if (Z_Selling) then {
	_buyPrice = _item select 6;
	_buyCurrency = _item select 8;
	_sellPrice = _item select 2;
	_sellCurrency = _item select 7;
} else {
	_buyPrice = _item select 2;
	_buyCurrency = _item select 7;
	_sellPrice = _item select 6;
	_sellCurrency = _item select 8;
};

local _compatibleText = '';
if (['DZE_Item_Att_',_class] call fnc_inString) then {
	local _weapons = weapons player;
	if (dayz_onBack != '') then {
		_weapons set [count _weapons,dayz_onBack];
	};

	local _compatible = [];
	local _weapon = configFile;
	local _text = '';
	{
		_weapon = configFile >> 'CfgWeapons' >> _x;
		if (isText (_weapon >> 'Attachments' >> _class)) then {
			_text = getText (_weapon >> 'displayName');
			if (!(_text in _compatible)) then {
				_compatible set [count _compatible,_text];
				if (_compatibleText != '') then {
					_compatibleText = _compatibleText + ', ';
				};
				_compatibleText = _compatibleText + _text;
			};
		};
	} forEach _weapons;
};

local _displayText = getText (configFile >> 'CfgMagazines' >> _class >> 'descriptionShort');
local _formattedText = '';

if (Z_SingleCurrency) then {
	_formattedText = format [
		"<img image='%1'  size='3' align='center'/><br />" +
		"<t color='#bcbcbc' size='0.7'>%8: </t><t color='#ffffff' size='0.7'>%2</t><br />" +
		"<t color='#bcbcbc' size='0.7'>%9: </t><t color='#ffffff' size='0.7'>%3</t><br />" +
		"<t color='#bcbcbc' size='0.7'>%11: </t><t color='#ffffff' size='0.7'>%6 %12</t><br />" +
		"<t color='#bcbcbc' size='0.7'>%10: </t><t color='#ffffff' size='0.7'>%5 %7</t><br />",
		_picture,
		_display,
		_class,
		'lazy',
		if (_sellPrice >= 0) then {[_sellPrice] call BIS_fnc_numberText;} else {'';},
		if (_buyPrice >= 0) then {[_buyPrice] call BIS_fnc_numberText;} else {localize 'STR_EPOCH_TRADE_UNBUYABLE';},
		CurrencyName,
		localize 'STR_EPOCH_NAME',
		localize 'STR_EPOCH_CLASS',
		localize 'STR_EPOCH_PLAYER_292',
		localize 'STR_EPOCH_PLAYER_291',
		if (_buyPrice >= 0) then {CurrencyName} else {''}
	];
} else {
	local _picSell = '';
	if (_sellPrice >= 0) then {
		_picSell = getText (configFile >> 'CfgMagazines' >> _sellCurrency >> 'picture');
		_sellCurrency = getText (configFile >> 'CfgMagazines' >> _sellCurrency >> 'displayName');
	};
	local _picBuy = '';
	if (_buyPrice >= 0) then {
		_picBuy = getText (configFile >> 'CfgMagazines' >> _buyCurrency >> 'picture');
		_buyCurrency = getText (configFile >> 'CfgMagazines' >> _buyCurrency >> 'displayName');
	} else {
		_buyCurrency = '';
	};
	
	_formattedText = format [
		"<img image='%1'  size='3' align='center'/><br />" +
		"<t color='#bcbcbc' size='0.7'>%11: </t><t color='#ffffff' size='0.7'>%2</t><br />" +
		"<t color='#bcbcbc' size='0.7'>%12: </t><t color='#ffffff' size='0.7'>%3</t><br />" +
		"<t color='#bcbcbc' size='0.7'>%14: </t><t color='#ffffff' size='0.7'>%6 <img image='%10' /> %9</t><br />" +
		"<t color='#bcbcbc' size='0.7'>%13: </t><t color='#ffffff' size='0.7'>%5 <img image='%8' /> %7</t><br />",
		_picture,
		_display,
		_class,
		'lazy',
		if (_sellPrice >= 0) then {_sellPrice} else {'';},
		if (_buyPrice >= 0) then {_buyPrice} else {localize 'STR_EPOCH_TRADE_UNBUYABLE';},
		_sellCurrency,
		_picSell,
		_buyCurrency,
		_picBuy,
		localize 'STR_EPOCH_NAME',
		localize 'STR_EPOCH_CLASS',
		localize 'STR_EPOCH_PLAYER_292',
		localize 'STR_EPOCH_PLAYER_291'
	];
};

if (_compatibleText != '') then {
	_formattedText = _formattedText + format [
		"<t color='#bcbcbc' size='0.7'>%1: </t><t color='#ffffff' size='0.7'>%2</t><br />"
		,localize 'STR_DZE_ATT_CARRIED',_compatibleText
	];
};

if (_displayText != '') then {
	_formattedText = _formattedText + format [
		"<t color='#bcbcbc' size='0.7'>%1: </t><t color='#ffffff' size='0.7'>%2</t><br />"
		,localize 'STR_EPOCH_DESCRIPTION',_displayText
	];
};

if (DZE_R3F_WEIGHT) then {
	local _weight = [getNumber(configFile >> 'CfgWeight' >> 'Magazines' >> _class >> 'weight'),1] select ((configName(inheritsFrom(configFile >> 'cfgMagazines' >> _class))) == 'DZE_Item_Skin_Base');
	_formattedText = _formattedText + format [
		"<t color='#bcbcbc' size='0.7'>%1: </t><t color='#ffffff' size='0.7'>%2 %3</t>"
		,localize 'STR_EPOCH_WEIGHT',_weight,localize 'STR_R3F_WEIGHT_English'
	];
};

(findDisplay Z_AT_DIALOGWINDOW displayCtrl Z_AT_ITEMINFO) ctrlSetStructuredText parseText _formattedText;
