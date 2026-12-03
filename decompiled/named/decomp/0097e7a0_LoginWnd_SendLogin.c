// Address:   0x0097e7a0
// Name:      FUN_0097e7a0
// Size:      1983 bytes
// Signature: undefined FUN_0097e7a0()
// Callers:   (none / indirect)


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0097e7a0(int *param_1)

{
  short sVar1;
  bool bVar2;
  char cVar3;
  LPCSTR lpFile;
  int iVar4;
  int *in_ECX;
  uint local_44;
  undefined1 local_40 [4];
  undefined1 local_3c;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c18765;
  local_10 = ExceptionList;
  local_14 = 0;
  iVar4 = *param_1;
  if (0x3e9 < iVar4) {
    if (iVar4 == 0x3ea) {
      ExceptionList = &local_10;
      *(undefined1 *)((int)in_ECX + 0xdd) = 0;
      FUN_009b7550();
      FUN_009bca80();
      ExceptionList = local_10;
      return 1;
    }
    return 1;
  }
  if (iVar4 != 0x3e9) {
    switch(iVar4) {
    case 0x9d:
      goto switchD_0097e7f3_caseD_9d;
    case 0x9e:
      ExceptionList = &local_10;
      FUN_00409840();
      local_8 = 5;
      FUN_0097e2f0();
      FUN_006703d0();
      ExceptionList = local_10;
      return 1;
    case 0x9f:
      ExceptionList = &local_10;
      FUN_00409840();
      local_8 = 6;
      FUN_0097e2f0();
      FUN_006703d0();
      ExceptionList = local_10;
      return 1;
    default:
      return 1;
    case 0xa1:
      ExceptionList = &local_10;
      *(undefined1 *)((int)in_ECX + 0xdd) = 0;
      (**(code **)(*(int *)in_ECX[0x39] + 0x38))();
      FUN_009b7520();
      FUN_0097d470();
      ExceptionList = local_10;
      return 1;
    case 0xa2:
      ExceptionList = &local_10;
      cVar3 = FUN_009bf150();
      if (cVar3 == '\0') {
        ExceptionList = local_10;
        return 1;
      }
      *(undefined1 *)((int)in_ECX + 0xc9) = 0;
      FUN_0097cbc0();
      *(undefined1 *)((int)in_ECX + 0xdd) = 1;
      FUN_0097d470();
      ExceptionList = local_10;
      return 1;
    case 0xa4:
      ExceptionList = &local_10;
      FUN_009d2b70();
      FUN_009bb500();
      FUN_009bb460();
      iVar4 = FUN_005ef630();
      *(undefined1 *)(iVar4 + 0x5c) = 0;
      (**(code **)(*in_ECX + 0x5c))();
      ExceptionList = local_10;
      return 1;
    case 0xa5:
      ExceptionList = &local_10;
      FUN_0097cbc0();
      ExceptionList = local_10;
      return 1;
    case 0xa6:
      ExceptionList = &local_10;
      FUN_00409840();
      local_8 = 7;
      FUN_0097e2f0();
      FUN_006703d0();
      ExceptionList = local_10;
      return 1;
    case 0xa7:
      ExceptionList = &local_10;
      FUN_00409840();
      local_8 = 8;
      FUN_0097e2f0();
      FUN_006703d0();
      ExceptionList = local_10;
      return 1;
    case 0xa8:
      ExceptionList = &local_10;
      FUN_00409840();
      local_8 = 10;
      FUN_0097e2f0();
      FUN_006703d0();
      ExceptionList = local_10;
      return 1;
    case 0xa9:
      if (DAT_00d77940 == (int *)0x0) {
        return 1;
      }
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d77940 + 0xa4))();
      ExceptionList = local_10;
      return 1;
    case 0xaa:
      *(undefined1 *)((int)in_ECX + 0xca) = 1;
      return 1;
    case 0xac:
      ExceptionList = &local_10;
      FUN_00409840();
      local_8 = 0xb;
      FUN_0097e2f0();
      FUN_006703d0();
      ExceptionList = local_10;
      return 1;
    case 0xad:
      ExceptionList = &local_10;
      FUN_0060e3b0();
      FUN_009c98d0();
      FUN_0060e3b0();
      FUN_009c98d0();
      FUN_0097cfb0();
      ExceptionList = local_10;
      return 1;
    case 0xb0:
      ExceptionList = &local_10;
      FUN_00409840();
      local_8 = 9;
      FUN_0097e2f0();
      FUN_006703d0();
      ExceptionList = local_10;
      return 1;
    case 0x10d:
      local_28 = 0xf;
      local_2c = 0;
      local_3c = 0;
      local_8 = 0xc;
      ExceptionList = &local_10;
      FUN_005000d0();
      FUN_00409770(local_40);
      FUN_0097e5a0();
      FUN_006703d0();
      ExceptionList = local_10;
      return 1;
    }
  }
  ExceptionList = &local_10;
  FUN_009b7550();
  *(undefined1 *)((int)in_ECX + 0xdd) = 1;
  FUN_005ec360();
  FUN_009b7650();
  (**(code **)(*in_ECX + 0x5c))();
  FUN_0097cbc0();
  FUN_005ec360();
  cVar3 = FUN_005ec040();
  if (cVar3 == '\0') {
    FUN_005ebe00();
    FUN_00617a90();
    local_8 = 0;
    local_14 = 1;
    cVar3 = FUN_005ebf40();
    if ((cVar3 != '\0') || (cVar3 = FUN_0060e4b0(), cVar3 != '\0')) goto LAB_0097ece5;
  }
  else {
LAB_0097ece5:
    if (DAT_00d75734 == 0) {
      FUN_005ef100();
    }
    cVar3 = FUN_005f41f0();
    if (cVar3 == '\0') {
      bVar2 = true;
      goto LAB_0097ed0c;
    }
  }
  bVar2 = false;
LAB_0097ed0c:
  local_8 = 0xffffffff;
  if (((local_14 & 1) != 0) && (0xf < local_44)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0();
  }
  if (bVar2) {
    FUN_0097d470();
  }
  FUN_005ec360();
  cVar3 = FUN_005ec040();
  if (cVar3 != '\0') {
    (**(code **)(*(int *)in_ECX[0x31] + 0x38))();
    (**(code **)(*(int *)in_ECX[0x2e] + 0x38))();
    cVar3 = FUN_006d6e80();
    if (cVar3 != '\0') {
      (**(code **)(iRam00000000 + 0x38))();
    }
  }
  cVar3 = FUN_0060e4b0();
  if (cVar3 == '\0') {
    FUN_0060aa80();
    cVar3 = FUN_006e3de0();
    if (cVar3 == '\0') {
      FUN_009c5940();
      FUN_009c5940();
      FUN_009bb500();
      FUN_009d2cd0();
      *(int *)(in_ECX[1] + 0x28) = in_ECX[0x29];
      FUN_009bb460();
      in_ECX[0x33] = 1000;
    }
    else {
      (**(code **)(iRam00000000 + 0x38))();
    }
    cVar3 = FUN_006d6e80();
    if (cVar3 != '\0') {
      (**(code **)(iRam00000000 + 0x38))();
    }
    cVar3 = FUN_006d6e20();
    if (cVar3 != '\0') {
      (**(code **)(iRam00000000 + 0x38))();
    }
  }
  else {
    FUN_0060e3b0();
    FUN_009c98d0();
    FUN_0060e3b0();
    FUN_009c98d0();
    if (DAT_00d7592c == 4) {
      FUN_0097cfb0();
    }
  }
  *(undefined1 *)((int)in_ECX + 0xc9) = 0;
  in_ECX[0x35] = _DAT_00d7136c;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  if (DAT_00d75734 == 0) {
    FUN_005ef100();
  }
  FUN_005f3eb0();
  if (DAT_00d75734 == 0) {
    FUN_005ef100();
  }
  FUN_005f3580();
  (**(code **)(*(int *)in_ECX[1] + 0x20))();
  if (DAT_00d75734 == 0) {
    FUN_005ef100();
  }
  *(undefined1 *)(DAT_00d75734 + 0x5c) = 1;
  ExceptionList = local_10;
  return 1;
switchD_0097e7f3_caseD_9d:
  sVar1 = (short)param_1[1];
  if (sVar1 == 900) {
    ExceptionList = &local_10;
    FUN_005f96d0();
    FUN_00409840();
    local_8 = 1;
    FUN_0097e2f0();
    FUN_006703d0();
    ExceptionList = local_10;
    return 1;
  }
  if (sVar1 == 0x385) {
    ExceptionList = &local_10;
    FUN_005f96d0();
    FUN_00409840();
    local_8 = 2;
    FUN_0097e2f0();
    FUN_006703d0();
    ExceptionList = local_10;
    return 1;
  }
  ExceptionList = &local_10;
  if ((99 < sVar1) && (ExceptionList = &local_10, sVar1 < 200)) {
    ExceptionList = &local_10;
    FUN_0060e3b0();
    lpFile = (LPCSTR)FUN_004fea80();
    ShellExecuteA((HWND)0x0,"open",lpFile,(LPCSTR)0x0,(LPCSTR)0x0,1);
    *(undefined2 *)(param_1 + 1) = 2;
  }
  FUN_0097ce00();
  if (in_ECX[0x34] < 3) {
    FUN_005ec360();
    cVar3 = FUN_005ec040();
    if ((cVar3 == '\0') && (cVar3 = FUN_0060e4b0(), cVar3 == '\0')) {
      FUN_00409840();
      local_8 = 4;
      FUN_0097e2f0();
      FUN_006703d0();
      ExceptionList = local_10;
      return 1;
    }
  }
  FUN_00409840();
  local_8 = 3;
  FUN_0097e2f0();
  FUN_006703d0();
  ExceptionList = local_10;
  return 1;
}

