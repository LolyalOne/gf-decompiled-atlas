// Address:   0x00634700
// Name:      FUN_00634700
// Size:      98 bytes
// Signature: undefined FUN_00634700()
// Callers:   (none / indirect)


void FUN_00634700(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x24);
  if ((iVar1 == 0) ||
     (piVar2 = (int *)FUN_00652890(param_1,param_2,param_3,param_4,param_5,1), piVar2 == (int *)0x0)
     ) {
    FUN_00a33460(0);
    return;
  }
  FUN_00a33460(*(int *)(*piVar2 + 4) + (int)piVar2);
  return;
}

