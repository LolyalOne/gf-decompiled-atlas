// 00b03810 W050_deser size=56

void FUN_00b03810(void)

{
  short *psVar1;
  undefined4 uVar2;
  int in_ECX;
  
  psVar1 = (short *)(in_ECX + -8);
  FUN_00a252d6(psVar1);
  uVar2 = FUN_004013f0((int)*psVar1);
  *(undefined4 *)(in_ECX + -0xc) = uVar2;
  FUN_00a255cd(uVar2,(int)*psVar1);
  return;
}


