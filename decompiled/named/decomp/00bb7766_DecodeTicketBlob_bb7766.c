// Address:   0x00bb7766
// Name:      FUN_00bb7766
// Size:      68 bytes
// Signature: undefined FUN_00bb7766()
// Callers:   0x00a33590 (FUN_00a33590), 0x00a33e00 (FUN_00a33e00)


void FUN_00bb7766(undefined4 *param_1)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = in_ECX + 6;
  for (iVar1 = 5; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_1;
    param_1 = param_1 + 1;
    puVar2 = puVar2 + 1;
  }
  *(undefined2 *)puVar2 = *(undefined2 *)param_1;
  *in_ECX = in_ECX[6];
  in_ECX[1] = in_ECX[7];
  in_ECX[2] = in_ECX[8];
  *(undefined2 *)(in_ECX + 3) = *(undefined2 *)(in_ECX + 9);
  in_ECX[4] = *(undefined4 *)((int)in_ECX + 0x26);
  in_ECX[5] = *(undefined4 *)((int)in_ECX + 0x2a);
  return;
}

