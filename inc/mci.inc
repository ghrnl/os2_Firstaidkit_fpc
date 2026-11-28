{ FPC 3.2.2 mci unit fixes    }
{ 20261113 this version       }

function mciSendCommand(usDeviceID: word; usMessage: word; ulParam1: cardinal;
         var Param2 {: pointer}; usUserParm: word): cardinal; cdecl; external 'MDM' index 1;

function mciSendString(pszCommandBuf: pChar; pszReturnString: pChar;
         wReturnLength: word; hwndCallBack: hwnd; usUserParm: word): cardinal; cdecl; external 'MDM' index 2;

function mciGetErrorString(ulError: cardinal; pszBuffer: pChar; usLength: word): cardinal; cdecl; external 'MDM' index 3;

function mciMakeGroup(var usDeviceGroupID:word; usDeviceCount: word;
             var ausDeviceList: word; ulFlags: cardinal; ulMMTime: cardinal): cardinal; cdecl; external 'MDM' index 12;

function mciDeleteGroup(usGroupID:word): cardinal; cdecl; external 'MDM' index 13;

function mciSetSysValue(iSysValue: word; var Value): longbool; cdecl; external 'MDM' index 10;

function mciQuerySysValue(iSysValue: word;var Value): longbool; cdecl; external 'MDM' index 11;

function mciGetDeviceID(pszName: pChar): cardinal; cdecl; external 'MDM' index 16;

