// Address:   0x004fb1a0
// Name:      FUN_004fb1a0
// Size:      563 bytes
// Signature: undefined FUN_004fb1a0()
// Callers:   0x004ddfa8 (___tmainCRTStartup)


undefined4 FUN_004fb1a0(undefined4 param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  int *piVar2;
  DWORD DVar3;
  BOOL BVar4;
  int iVar5;
  char *pcVar6;
  bool bVar7;
  char *pcVar8;
  CHAR local_134 [2];
  CHAR aCStack_132 [258];
  tagMSG local_30;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bedf43;
  local_10 = ExceptionList;
  local_14 = local_134 + -0xc;
  ExceptionList = &local_10;
  FUN_004d9770(0);
  pcVar8 = param_3;
  FUN_004fa700(param_3);
  piVar2 = (int *)FUN_005ee560();
  if (piVar2 == (int *)0x0) {
    ExceptionList = local_10;
    return 0xffffffff;
  }
  iVar5 = 0xc;
  bVar7 = true;
  pcVar6 = "RunInfinite";
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    bVar7 = *pcVar8 == *pcVar6;
    pcVar8 = pcVar8 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar7);
  if (bVar7) {
    do {
      Sleep(0x14);
    } while( true );
  }
  DAT_00d75294 = 1;
  if (piVar2[1] == 0) {
    param_3 = (char *)FUN_00401370(0x4b8);
    local_8 = 0;
    if (param_3 == (char *)0x0) {
      iVar5 = 0;
    }
    else {
      iVar5 = FUN_005e3d10();
    }
    local_8 = 0xffffffff;
    piVar2[1] = iVar5;
  }
  FUN_005ec360();
  cVar1 = FUN_005ec040(4);
  if (cVar1 == '\0') {
    FUN_004fdbd0();
  }
  FUN_005e2d30(&DAT_00d71360);
  FUN_005ec360();
  cVar1 = FUN_005ec040(0x4ff5);
  if (cVar1 == '\0') {
    pcVar8 = "DJ Online";
  }
  else {
    pcVar8 = "Grand Fantasia";
  }
  cVar1 = FUN_004fa400(pcVar8);
  if (((cVar1 != '\0') && (cVar1 = (**(code **)(*piVar2 + 0x10))(), cVar1 != '\0')) &&
     (cVar1 = (**(code **)(*piVar2 + 0x18))(), cVar1 != '\0')) {
    DVar3 = GetCurrentDirectoryA(0x104,local_134);
    if (DVar3 != 0) {
      DAT_00d715ac = "main.log";
      FUN_004fe9a0((int)&param_3 + 3,"CurrentDirectory: %s\n",local_134);
    }
    while( true ) {
      while (BVar4 = PeekMessageA(&local_30,(HWND)0x0,0,0,1), BVar4 == 0) {
        cVar1 = (**(code **)(*piVar2 + 4))();
        if (cVar1 == '\0') {
          (**(code **)(*piVar2 + 8))();
          DAT_00d7137c = DAT_00d7137c + 1;
        }
      }
      if (local_30.message == 0x12) break;
      iVar5 = TranslateAcceleratorA(DAT_00d71348,DAT_00d71350,&local_30);
      if (iVar5 == 0) {
        TranslateMessage(&local_30);
        DispatchMessageA(&local_30);
      }
    }
  }
  FUN_004fa180();
  if (DAT_00d71340 != (int *)0x0) {
    local_8 = 1;
    (**(code **)(*DAT_00d71340 + 0x28))(1);
    local_8 = 0xffffffff;
    DAT_00d71340 = (int *)0x0;
  }
  FUN_004fa100();
  ExceptionList = local_10;
  return 0;
}

