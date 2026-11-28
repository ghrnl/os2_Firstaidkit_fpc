{ FPC 3.2.2 pmwin unit fixes  }
{ 20261108 this version       }

type MENUITEM = record
        iPosition : integer;
        afStyle : word;
        afAttribute : word;
        id : word;
        hwndSubMenu : cardinal;
        hItem : cardinal;
end;

