// Address:   0x00b13d10
// Name:      FUN_00b13d10
// Size:      119 bytes
// Signature: undefined FUN_00b13d10()
// Callers:   0x00b07353


int FUN_00b13d10(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int *piVar4;
  int in_ECX;
  
  piVar4 = (int *)FUN_00401370(0x20);
  if (piVar4 == (int *)0x0) {
    return 0;
  }
  uVar1 = *(undefined2 *)(in_ECX + -8);
  uVar2 = *(undefined2 *)(in_ECX + -10);
  uVar3 = *(undefined2 *)(in_ECX + -0xc);
  *piVar4 = (int)&DAT_00cc0aec;
  piVar4[5] = 0;
  *(undefined1 *)(piVar4 + 6) = 0;
  piVar4[4] = (int)lapis::CNetEvent::vftable;
  *(undefined ***)((int)piVar4 + *(int *)(*piVar4 + 4)) = &PTR_LAB_00cc0aa4;
  *(int *)(*(int *)(*piVar4 + 4) + -4 + (int)piVar4) = *(int *)(*piVar4 + 4) + -0x10;
  *(undefined2 *)(piVar4 + 1) = uVar3;
  *(undefined2 *)((int)piVar4 + 6) = uVar2;
  *(undefined2 *)(piVar4 + 2) = uVar1;
  return *(int *)(*piVar4 + 4) + (int)piVar4;
}

