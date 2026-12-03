// Address:   0x005ee100
// Name:      FUN_005ee100
// Size:      439 bytes
// Signature: undefined FUN_005ee100()
// Callers:   0x005ee5c0 (FUN_005ee5c0)


undefined4 FUN_005ee100(void)

{
  int *piVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  LPCSTR lpText;
  LPCSTR lpCaption;
  char local_350 [256];
  char local_250 [260];
  char local_14c [260];
  undefined1 local_48 [28];
  undefined1 local_2c [28];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf7cd2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00d7134c != 0) {
    ExceptionList = &local_10;
    FUN_00578ac0(local_350,0x100);
    pcVar3 = _strstr(local_350,"EasyFun");
    if (pcVar3 != (char *)0x0) {
      local_14c[0] = '\0';
      FUN_005789d0(&DAT_00c49408,local_14c,0x104);
      local_250[0] = '\0';
      FUN_005789d0(&DAT_00c76c24,local_250,0x104);
      if ((local_14c[0] != '\0') && (local_250[0] != '\0')) {
        FUN_005ec360();
        cVar2 = FUN_005ec040(0x43f4);
        if ((cVar2 == '\0') && (pcVar3 = _strstr(local_14c,"@"), pcVar3 == (char *)0x0)) {
          ExceptionList = local_10;
          return 1;
        }
        FUN_00409840(local_14c);
        local_8 = 0;
        FUN_0060e740(local_48);
        local_8 = 0xffffffff;
        FUN_006703d0();
        FUN_00409840(local_250);
        local_8 = 1;
        FUN_0060e760(local_2c);
        local_8 = 0xffffffff;
        FUN_006703d0();
        FUN_0060e400(1);
      }
      ExceptionList = local_10;
      return 1;
    }
  }
  piVar1 = DAT_00d7c4e4;
  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x25fc);
  if (*(uint *)(iVar4 + 0x18) < 0x10) {
    lpCaption = (LPCSTR)(iVar4 + 4);
  }
  else {
    lpCaption = *(LPCSTR *)(iVar4 + 4);
  }
  iVar4 = (**(code **)(*piVar1 + 0x38))(0x25fb);
  if (*(uint *)(iVar4 + 0x18) < 0x10) {
    lpText = (LPCSTR)(iVar4 + 4);
  }
  else {
    lpText = *(LPCSTR *)(iVar4 + 4);
  }
  MessageBoxA((HWND)0x0,lpText,lpCaption,0);
  ExceptionList = local_10;
  return 0;
}

