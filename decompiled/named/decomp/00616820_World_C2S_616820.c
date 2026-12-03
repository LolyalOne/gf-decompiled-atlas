// Address:   0x00616820
// Name:      FUN_00616820
// Size:      163 bytes
// Signature: undefined FUN_00616820()
// Callers:   (none / indirect)


void FUN_00616820(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf9692;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0060e3e0(param_1);
  iVar1 = FUN_005e7f40();
  iVar1 = (-(uint)(iVar1 != 0) & 0x20) + 0x20;
  iVar2 = FUN_00401370(0x3c);
  piVar3 = (int *)0x0;
  local_8 = 0;
  if (iVar2 != 0) {
    uVar4 = 1;
    iVar2 = FUN_0060e3b0(iVar1,1);
    piVar3 = (int *)FUN_00617fd0(param_1,iVar2 + 200,iVar1,uVar4);
  }
  local_8 = 0xffffffff;
  if (piVar3 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*piVar3 + 4) + (int)piVar3;
  }
  FUN_00a33460(iVar1);
  FUN_005f3560(1);
  ExceptionList = local_10;
  return;
}

