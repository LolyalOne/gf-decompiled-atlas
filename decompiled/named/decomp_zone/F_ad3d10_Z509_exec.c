// 00ad3d10 Vad3d10 size=62

undefined4 FUN_00ad3d10(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = FUN_00401370(0x38);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = FUN_00adab00(*(undefined4 *)(in_ECX + -0x14),*(undefined2 *)(in_ECX + -0x10),
                       *(undefined2 *)(in_ECX + -0xe),*(undefined4 *)(in_ECX + -0xc),
                       *(undefined4 *)(in_ECX + -8),1);
  return uVar2;
}


