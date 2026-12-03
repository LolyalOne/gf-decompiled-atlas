// Address:   0x00a33510
// Name:      FUN_00a33510
// Size:      35 bytes
// Signature: undefined FUN_00a33510()
// Callers:   0x005f1700 (FUN_005f1700), 0x00618910 (FUN_00618910), 0x00936320 (FUN_00936320), 0x009372d0 (FUN_009372d0), 0x00b96690 (FUN_00b96690), 0x00b96880 (FUN_00b96880)


void FUN_00a33510(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 4);
  if (piVar1 != (int *)0x0) {
    (*(code *)**(undefined4 **)(*(int *)(*piVar1 + 4) + (int)piVar1))(1);
    *(undefined4 *)(in_ECX + 4) = 0;
  }
  return;
}

