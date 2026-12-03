// 00a47ea1 CTCPSecureConnection_Init_wndclass size=68

bool FUN_00a47ea1(void)

{
  short sVar1;
  int in_ECX;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined *puStack_8;
  
  uStack_1c = *(undefined4 *)(in_ECX + 0xc);
  uStack_2c = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  uStack_c = 0;
  pcStack_28 = FUN_00a47d45;
  puStack_8 = &UNK_00cb6d8c;
  sVar1 = RegisterClassA(&uStack_2c);
  return sVar1 != 0;
}


