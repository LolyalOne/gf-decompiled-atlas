// Address:   0x00b972c0
// Name:      FUN_00b972c0
// Size:      980 bytes
// Signature: undefined FUN_00b972c0()
// Callers:   0x00afb9e0 (FUN_00afb9e0)


void FUN_00b972c0(int param_1)

{
  short sVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  HANDLE hProcess;
  SIZE_T dwMinimumWorkingSetSize;
  SIZE_T dwMaximumWorkingSetSize;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  undefined1 local_5;
  
  if (DAT_00d7592c != 8) {
    return;
  }
  DAT_00d715ac = "error.log";
  FUN_004fe9a0(&local_5,"[EnterNodeNodeData]\n");
  iVar2 = param_1;
  FUN_004095b0(param_1 + 0x20,0,0xffffffff);
  if (DAT_00d75748 == 0) {
    FUN_005ef200();
  }
  sVar1 = *(short *)(iVar2 + 0x10);
  if (((int)sVar1 == (uint)*(ushort *)(DAT_00d75748 + 4)) && (sVar1 != 0x206)) {
    FUN_0060c1a0();
  }
  else {
    FUN_0060d320(sVar1);
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar4 = FUN_00603a70();
    *(undefined2 *)(iVar4 + 0x368) = 0;
    local_10 = 0x3ea;
    local_c = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xcd,&local_10);
    iVar4 = FUN_0060aa80();
    local_c = (uint)*(byte *)(iVar4 + 0x17a);
    local_10 = 0x45;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x4c,&local_10);
  }
  DAT_00d76a81 = 1;
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar4 = iVar2;
  FUN_00603a70(iVar2);
  FUN_00628f50(iVar4);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  FUN_0068b2d0();
  if (DAT_00d75748 == 0) {
    FUN_005ef200();
  }
  if (((int)*(short *)(iVar2 + 0x10) != (uint)*(ushort *)(DAT_00d75748 + 4)) ||
     (*(short *)(iVar2 + 0x10) == 0x206)) {
    FUN_00601e00();
  }
  local_1c = *(undefined4 *)(iVar2 + 0x14);
  local_18 = *(undefined4 *)(iVar2 + 0x18);
  local_14 = 0xc59c4000;
  FUN_005ec950();
  FUN_005f24a0(&local_1c,1);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  piVar5 = (int *)FUN_0062ec60();
  (**(code **)(*piVar5 + 0x1c))(*(undefined4 *)(iVar2 + 0x1c));
  FUN_00604210();
  FUN_00699b70(*(undefined2 *)(iVar2 + 0x10),0);
  local_10 = 0x3ea;
  local_c = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(1,&local_10);
  FUN_00635ce0();
  local_10 = 0x3ea;
  local_c = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x11,&local_10);
  local_10 = 0x3ea;
  local_c = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xa1,&local_10);
  param_1 = 0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xf,&param_1);
  local_10 = 0x3ea;
  local_c = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x15,&local_10);
  local_10 = 0x3ea;
  local_c = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x80,&local_10);
  dwMaximumWorkingSetSize = 0xffffffff;
  dwMinimumWorkingSetSize = 0xffffffff;
  hProcess = GetCurrentProcess();
  SetProcessWorkingSetSize(hProcess,dwMinimumWorkingSetSize,dwMaximumWorkingSetSize);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  cVar3 = FUN_006242f0();
  if (cVar3 == '\0') {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_00603a70();
    cVar3 = FUN_00624580();
    if (cVar3 == '\0') {
      local_10 = 0x3ea;
      local_c = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x58,&local_10);
      local_10 = 0x114;
      local_c = 0;
      (**(code **)(*DAT_00d76b9c + 0x10))(1,&local_10);
      goto LAB_00b97644;
    }
  }
  param_1 = 0x3e9;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x58,&param_1);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  cVar3 = FUN_006242f0();
  if (cVar3 != '\0') {
    local_10 = 0xee;
    local_c = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(1,&local_10);
    local_10 = 0xee;
    local_c = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xd,&local_10);
  }
LAB_00b97644:
  local_10 = 0x3ea;
  local_c = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x13,&local_10);
  (**(code **)(*DAT_00d76b9c + 0xc))(0x3b,0);
  DAT_00d7bd9c = 0;
  DAT_00d7bda0 = 0;
  DAT_00d7bda4 = 0;
  FUN_009bb530(0);
  return;
}

