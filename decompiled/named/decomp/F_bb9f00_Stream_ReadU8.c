// 00bb9f00 Stream_ReadU8 size=7

char FUN_00bb9f00(void)

{
  int in_EAX;
  int unaff_EBX;
  
  *(undefined1 *)(unaff_EBX + in_EAX * 4) = 199;
  return (char)in_EAX + -0x7d;
}


