// Address:   0x00636370
// Name:      FUN_00636370
// Size:      82 bytes
// Signature: undefined FUN_00636370()
// Callers:   0x006df130 (FUN_006df130), 0x00742620 (FUN_00742620), 0x007435a0 (FUN_007435a0), 0x00748360 (FUN_00748360), 0x00748e50 (FUN_00748e50), 0x00745520 (FUN_00745520)


void FUN_00636370(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x1c);
  if ((iVar1 == 0) || (piVar2 = (int *)FUN_00652cc0(param_1,1), piVar2 == (int *)0x0)) {
    FUN_00a33460(0);
    return;
  }
  FUN_00a33460(*(int *)(*piVar2 + 4) + (int)piVar2);
  return;
}

