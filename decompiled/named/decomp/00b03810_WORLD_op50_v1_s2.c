// Address:   0x00b03810
// Name:      FUN_00b03810
// Size:      56 bytes
// Signature: undefined FUN_00b03810()
// Callers:   0x00b03893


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

