// Address:   0x00a46d80
// Name:      FUN_00a46d80
// Size:      105 bytes
// Signature: undefined FUN_00a46d80()
// Callers:   0x00a457a3


int FUN_00a46d80(void)

{
  undefined2 uVar1;
  int *piVar2;
  int in_ECX;
  
  piVar2 = (int *)FUN_00401370(0x1c);
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  uVar1 = *(undefined2 *)(in_ECX + -8);
  *piVar2 = (int)&DAT_00cb6934;
  piVar2[4] = 0;
  *(undefined1 *)(piVar2 + 5) = 0;
  piVar2[3] = (int)lapis::CNetEvent::vftable;
  *(undefined ***)((int)piVar2 + *(int *)(*piVar2 + 4)) = &PTR_LAB_00cb6b98;
  *(int *)(*(int *)(*piVar2 + 4) + -4 + (int)piVar2) = *(int *)(*piVar2 + 4) + -0xc;
  *(undefined2 *)(piVar2 + 1) = uVar1;
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}

