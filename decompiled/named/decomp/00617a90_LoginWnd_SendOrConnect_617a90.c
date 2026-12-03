// Address:   0x00617a90
// Name:      FUN_00617a90
// Size:      49 bytes
// Signature: undefined FUN_00617a90()
// Callers:   0x006168d0 (FUN_006168d0), 0x00616ce0 (FUN_00616ce0), 0x00748e50 (FUN_00748e50), 0x00814c00 (FUN_00814c00), 0x0097cfb0 (FUN_0097cfb0), 0x0097d470 (FUN_0097d470), 0x0097d860 (FUN_0097d860), 0x0097dfe0 (FUN_0097dfe0), 0x0097e7a0 (FUN_0097e7a0), 0x007435a0 (FUN_007435a0)


int FUN_00617a90(int param_1)

{
  int in_ECX;
  
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_004095b0(in_ECX + 8,0,0xffffffff);
  return param_1;
}

