// Address:   0x0068b270
// Name:      FUN_0068b270
// Size:      81 bytes
// Signature: undefined FUN_0068b270()
// Callers:   0x006111d0 (FUN_006111d0), 0x006898de


void FUN_0068b270(char param_1)

{
  int in_ECX;
  
  if (*(float *)(in_ECX + 0x284) != 0.0) {
    if (param_1 != '\0') {
      FUN_00635250(*(undefined4 *)(*(int *)(in_ECX + 0x88) + 0x44));
      *(byte *)(DAT_00d75940 + 0x78) = *(byte *)(DAT_00d75940 + 0x78) & 0xfd;
    }
    FUN_00674c70();
    *(undefined4 *)(in_ECX + 0x284) = 0;
  }
  return;
}

