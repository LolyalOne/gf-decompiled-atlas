// Address:   0x00a338e0
// Name:      FUN_00a338e0
// Size:      81 bytes
// Signature: undefined FUN_00a338e0()
// Callers:   0x00a33fa0 (FUN_00a33fa0)


void FUN_00a338e0(void)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  iVar1 = FUN_00401370(0x30);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00a34210(in_ECX + 0x20,1);
    if (piVar2 != (int *)0x0) {
      FUN_00a47873(*(int *)(*piVar2 + 4) + (int)piVar2);
      return;
    }
  }
  FUN_00a47873(0);
  return;
}

