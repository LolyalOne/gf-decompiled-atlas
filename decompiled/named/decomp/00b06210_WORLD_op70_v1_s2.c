// Address:   0x00b06210
// Name:      FUN_00b06210
// Size:      127 bytes
// Signature: undefined FUN_00b06210()
// Callers:   0x00b062a3


void FUN_00b06210(void)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  
  FUN_00a25c5a(in_ECX + -100);
  FUN_00a25c5a(in_ECX + -0x48);
  FUN_00a25c5a(in_ECX + -0x2c);
  piVar1 = (int *)(in_ECX + -0x10);
  FUN_00a25483(piVar1);
  if (*piVar1 == 0) {
    *(undefined4 *)(in_ECX + -0xc) = 0;
    FUN_00a2522e(in_ECX + -8);
    return;
  }
  uVar2 = FUN_004013f0(*piVar1);
  *(undefined4 *)(in_ECX + -0xc) = uVar2;
  FUN_00a255cd(uVar2,*piVar1);
  FUN_00a2522e(in_ECX + -8);
  return;
}

