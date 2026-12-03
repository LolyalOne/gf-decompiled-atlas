// 00a743c0 Z480_deser size=160

void FUN_00a743c0(undefined4 param_1)

{
  int in_ECX;
  undefined4 uStack_8;
  
  uStack_8 = in_ECX;
  FUN_00a253d9(in_ECX + -0x28);
  FUN_00a254d8(in_ECX + -0x24);
  FUN_00a254d8(in_ECX + -0x20);
  FUN_00a254d8(in_ECX + -0x1c);
  FUN_00a254d8(in_ECX + -0x18);
  FUN_00a2532d(in_ECX + -0x14);
  FUN_00a252d6(in_ECX + -0x12);
  FUN_00a252d6(in_ECX + -0x10);
  FUN_00a2522e((int)&param_1 + 3);
  *(bool *)(in_ECX + -0xe) = param_1._3_1_ == '\x01';
  FUN_00a25384(in_ECX + -0xc);
  FUN_00a2522e((int)&uStack_8 + 3);
  *(bool *)(in_ECX + -8) = uStack_8._3_1_ == '\x01';
  return;
}


