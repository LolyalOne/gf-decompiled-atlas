// Address:   0x00a46df0
// Name:      FUN_00a46df0
// Size:      138 bytes
// Signature: undefined FUN_00a46df0()
// Callers:   0x00a45b23


int FUN_00a46df0(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)FUN_00401370(0x30);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  *piVar1 = (int)&DAT_00cb6be0;
  piVar1[9] = 0;
  *(undefined1 *)(piVar1 + 10) = 0;
  piVar1[8] = (int)lapis::CNetEvent::vftable;
  *(undefined ***)((int)piVar1 + *(int *)(*piVar1 + 4)) = &PTR_LAB_00cb6bbc;
  *(int *)(*(int *)(*piVar1 + 4) + -4 + (int)piVar1) = *(int *)(*piVar1 + 4) + -0x20;
  piVar1[1] = *(int *)(in_ECX + -0x1c);
  piVar1[2] = *(int *)(in_ECX + -0x18);
  piVar1[3] = *(int *)(in_ECX + -0x14);
  piVar1[4] = *(int *)(in_ECX + -0x10);
  piVar1[5] = *(int *)(in_ECX + -0xc);
  *(undefined2 *)(piVar1 + 6) = *(undefined2 *)(in_ECX + -8);
  return *(int *)(*piVar1 + 4) + (int)piVar1;
}

