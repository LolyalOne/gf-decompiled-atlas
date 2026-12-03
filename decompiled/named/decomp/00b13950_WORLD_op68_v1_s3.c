// Address:   0x00b13950
// Name:      FUN_00b13950
// Size:      138 bytes
// Signature: undefined FUN_00b13950()
// Callers:   0x00b05e73


int FUN_00b13950(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  int *piVar5;
  int in_ECX;
  
  piVar5 = (int *)FUN_00401370(0x24);
  if (piVar5 == (int *)0x0) {
    return 0;
  }
  uVar1 = *(undefined2 *)(in_ECX + -0x10);
  uVar2 = *(undefined2 *)(in_ECX + -6);
  iVar4 = *(int *)(in_ECX + -0xc);
  uVar3 = *(undefined2 *)(in_ECX + -8);
  *piVar5 = (int)&DAT_00cbdf38;
  piVar5[6] = 0;
  *(undefined1 *)(piVar5 + 7) = 0;
  piVar5[5] = (int)lapis::CNetEvent::vftable;
  *(undefined ***)((int)piVar5 + *(int *)(*piVar5 + 4)) = &PTR_LAB_00cc0888;
  *(int *)(*(int *)(*piVar5 + 4) + -4 + (int)piVar5) = *(int *)(*piVar5 + 4) + -0x14;
  *(undefined2 *)(piVar5 + 1) = uVar1;
  piVar5[2] = iVar4;
  *(undefined2 *)(piVar5 + 3) = uVar3;
  *(undefined2 *)((int)piVar5 + 0xe) = uVar2;
  return *(int *)(*piVar5 + 4) + (int)piVar5;
}

