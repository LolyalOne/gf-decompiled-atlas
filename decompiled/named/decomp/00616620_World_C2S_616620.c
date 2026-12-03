// Address:   0x00616620
// Name:      FUN_00616620
// Size:      143 bytes
// Signature: undefined FUN_00616620()
// Callers:   (none / indirect)


void FUN_00616620(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  undefined4 local_c;
  int local_8;
  
  *(short *)(in_ECX + 8) = (short)param_1;
  iVar1 = FUN_00401370(0x1c);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00617680(param_1,1);
    if (piVar2 != (int *)0x0) {
      iVar1 = *(int *)(*piVar2 + 4) + (int)piVar2;
      goto LAB_00616655;
    }
  }
  iVar1 = 0;
LAB_00616655:
  FUN_00a33460(iVar1);
  local_8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24dc);
  if (*(uint *)(local_8 + 0x18) < 0x10) {
    local_8 = local_8 + 4;
  }
  else {
    local_8 = *(int *)(local_8 + 4);
  }
  local_c = 0xa8;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x3a,&local_c);
  FUN_005f3560(1);
  return;
}

