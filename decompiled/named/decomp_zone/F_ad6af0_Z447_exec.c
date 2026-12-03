// 00ad6af0 Z447_exec size=778

undefined4 FUN_00ad6af0(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c2837e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370();
  local_8 = 0;
  if (iVar1 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  FUN_0062b5e0();
  local_8._0_1_ = 1;
  FUN_0062b5e0();
  local_8._0_1_ = 2;
  FUN_0062b5e0();
  local_8._0_1_ = 3;
  FUN_0062b5e0();
  local_8._0_1_ = 4;
  FUN_0062b5e0();
  local_8._0_1_ = 5;
  FUN_0062b5e0();
  local_8._0_1_ = 6;
  FUN_0062b5e0();
  local_8._0_1_ = 7;
  FUN_0062b5e0();
  local_8._0_1_ = 8;
  FUN_0062b5e0(in_ECX + -0x188);
  local_8 = (uint)local_8._1_3_ << 8;
  uVar2 = FUN_00ae4750(*(undefined4 *)(in_ECX + -0x2a4),*(undefined2 *)(in_ECX + -0x2a0),
                       *(undefined2 *)(in_ECX + -0x29e),*(undefined2 *)(in_ECX + -0x29c),
                       *(undefined2 *)(in_ECX + -0x29a),*(undefined2 *)(in_ECX + -0x298),
                       *(undefined2 *)(in_ECX + -0x296),*(undefined2 *)(in_ECX + -0x294),
                       *(undefined2 *)(in_ECX + -0x292),*(undefined2 *)(in_ECX + -0x290),
                       *(undefined2 *)(in_ECX + -0x28e),*(undefined2 *)(in_ECX + -0x28c),
                       *(undefined2 *)(in_ECX + -0x28a),*(undefined2 *)(in_ECX + -0x288),
                       *(undefined2 *)(in_ECX + -0x286),*(undefined2 *)(in_ECX + -0x284),
                       *(undefined2 *)(in_ECX + -0x282),*(undefined4 *)(in_ECX + -0x280),
                       *(undefined4 *)(in_ECX + -0x27c),*(undefined4 *)(in_ECX + -0x278),
                       *(undefined4 *)(in_ECX + -0x274),*(undefined4 *)(in_ECX + -0x270),
                       *(undefined4 *)(in_ECX + -0x26c),*(undefined4 *)(in_ECX + -0x250),
                       *(undefined4 *)(in_ECX + -0x24c),*(undefined4 *)(in_ECX + -0x268),
                       *(undefined4 *)(in_ECX + -0x264),*(undefined4 *)(in_ECX + -0x260),
                       *(undefined4 *)(in_ECX + -0x25c),*(undefined4 *)(in_ECX + -0x248),
                       *(undefined4 *)(in_ECX + -600),*(undefined4 *)(in_ECX + -0x254),
                       *(undefined4 *)(in_ECX + -0x244),in_ECX + -0x238,in_ECX + -0x228,
                       in_ECX + -0x218,in_ECX + -0x208,in_ECX + -0x1f8,in_ECX + -0x1e8,
                       in_ECX + -0x1d8,in_ECX + -0x1c8,in_ECX + -0x1b8,in_ECX + -0x1a8,
                       in_ECX + -0x198);
  ExceptionList = local_10;
  return uVar2;
}


