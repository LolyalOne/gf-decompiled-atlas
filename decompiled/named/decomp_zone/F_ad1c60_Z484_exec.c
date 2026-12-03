// 00ad1c60 Z484_exec size=57

undefined4 FUN_00ad1c60(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = FUN_00401370(0x20);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = FUN_00acff50(*(undefined4 *)(in_ECX + -0x14),*(undefined4 *)(in_ECX + -0x10),
                       *(undefined4 *)(in_ECX + -0xc),*(undefined4 *)(in_ECX + -8));
  return uVar2;
}


