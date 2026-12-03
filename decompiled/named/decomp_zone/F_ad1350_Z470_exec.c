// 00ad1350 Z470_exec size=111

int FUN_00ad1350(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  
  piVar3 = (int *)FUN_00401370(0x24);
  if (piVar3 == (int *)0x0) {
    return 0;
  }
  iVar1 = *(int *)(in_ECX + -0xc);
  iVar2 = *(int *)(in_ECX + -8);
  *piVar3 = (int)&DAT_00cbdf38;
  piVar3[6] = 0;
  *(undefined1 *)(piVar3 + 7) = 0;
  piVar3[5] = (int)lapis::CNetEvent::vftable;
  *(undefined ***)((int)piVar3 + *(int *)(*piVar3 + 4)) = &PTR_LAB_00cbdf14;
  *(int *)(*(int *)(*piVar3 + 4) + -4 + (int)piVar3) = *(int *)(*piVar3 + 4) + -0x14;
  piVar3[3] = iVar2;
  piVar3[2] = iVar1;
  return *(int *)(*piVar3 + 4) + (int)piVar3;
}


