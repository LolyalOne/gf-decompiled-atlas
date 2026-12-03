// Address:   0x00b13d90
// Name:      FUN_00b13d90
// Size:      113 bytes
// Signature: undefined FUN_00b13d90()
// Callers:   0x00b038c3


int FUN_00b13d90(void)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  
  piVar3 = (int *)FUN_00401370(0x20);
  if (piVar3 == (int *)0x0) {
    return 0;
  }
  uVar1 = *(undefined2 *)(in_ECX + -8);
  iVar2 = *(int *)(in_ECX + -0xc);
  *piVar3 = (int)&DAT_00cc0aec;
  piVar3[5] = 0;
  *(undefined1 *)(piVar3 + 6) = 0;
  piVar3[4] = (int)lapis::CNetEvent::vftable;
  *(undefined ***)((int)piVar3 + *(int *)(*piVar3 + 4)) = &PTR_LAB_00cc0ac8;
  *(int *)(*(int *)(*piVar3 + 4) + -4 + (int)piVar3) = *(int *)(*piVar3 + 4) + -0x10;
  piVar3[1] = iVar2;
  *(undefined2 *)(piVar3 + 2) = uVar1;
  return *(int *)(*piVar3 + 4) + (int)piVar3;
}

