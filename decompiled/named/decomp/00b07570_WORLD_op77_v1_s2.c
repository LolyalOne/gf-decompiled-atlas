// Address:   0x00b07570
// Name:      FUN_00b07570
// Size:      86 bytes
// Signature: undefined FUN_00b07570()
// Callers:   0x00b075d3


void FUN_00b07570(void)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  
  FUN_00a2522e(in_ECX + -0x10);
  piVar1 = (int *)(in_ECX + -8);
  FUN_00a2542e(piVar1);
  if (*piVar1 == 0) {
    *(undefined4 *)(in_ECX + -0xc) = 0;
    return;
  }
  uVar2 = FUN_004013f0(*piVar1);
  FUN_00a255cd(uVar2,*piVar1);
  *(undefined4 *)(in_ECX + -0xc) = uVar2;
  return;
}

