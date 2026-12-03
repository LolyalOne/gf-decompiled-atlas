// Address:   0x00a47860
// Name:      FUN_00a47860
// Size:      19 bytes
// Signature: undefined FUN_00a47860()
// Callers:   0x00a443c0 (FUN_00a443c0), 0x00a44c80 (FUN_00a44c80), 0x00a447f0 (FUN_00a447f0)


void FUN_00a47860(int param_1,int param_2)

{
  int *in_ECX;
  
  *in_ECX = param_1;
  *(int **)(param_1 + 4) = in_ECX;
  in_ECX[1] = param_2;
  return;
}

