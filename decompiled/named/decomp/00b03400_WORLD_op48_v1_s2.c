// Address:   0x00b03400
// Name:      FUN_00b03400
// Size:      105 bytes
// Signature: undefined FUN_00b03400()
// Callers:   0x00b03493


void FUN_00b03400(void)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  
  FUN_00a25282(in_ECX + -0x48);
  FUN_00a25c5a(in_ECX + -0x44);
  FUN_00a25c5a(in_ECX + -0x28);
  piVar1 = (int *)(in_ECX + -0xc);
  FUN_00a25483(piVar1);
  if (*piVar1 == 0) {
    *(undefined4 *)(in_ECX + -8) = 0;
    return;
  }
  uVar2 = FUN_004013f0(*piVar1);
  *(undefined4 *)(in_ECX + -8) = uVar2;
  FUN_00a255cd(uVar2,*piVar1);
  return;
}

