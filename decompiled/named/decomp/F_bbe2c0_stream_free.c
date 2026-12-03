// 00bbe2c0 stream_free size=281

void FUN_00bbe2c0(int param_1)

{
  code *pcVar1;
  int iVar2;
  
  if (param_1 != 0) {
    iVar2 = func_0x00bc0e10(param_1 + 0x38,0xffffffff,9,&UNK_00cc5530,0xdd);
    if (iVar2 < 1) {
      pcVar1 = *(code **)(*(int *)(param_1 + 8) + 0x20);
      if (pcVar1 != (code *)0x0) {
        (*pcVar1)(param_1);
      }
      if (*(int *)(param_1 + 0xc) != 0) {
        func_0x00bc2c20(*(int *)(param_1 + 0xc));
      }
      func_0x00bc09b0(6,param_1,param_1 + 0x30);
      if (*(int *)(param_1 + 0x10) != 0) {
        func_0x00bbfd60(*(int *)(param_1 + 0x10));
      }
      if (*(int *)(param_1 + 0x14) != 0) {
        func_0x00bbfd60(*(int *)(param_1 + 0x14));
      }
      if (*(int *)(param_1 + 0x18) != 0) {
        func_0x00bbfd60(*(int *)(param_1 + 0x18));
      }
      if (*(int *)(param_1 + 0x1c) != 0) {
        func_0x00bbfd60(*(int *)(param_1 + 0x1c));
      }
      if (*(int *)(param_1 + 0x20) != 0) {
        func_0x00bbfd60(*(int *)(param_1 + 0x20));
      }
      if (*(int *)(param_1 + 0x24) != 0) {
        func_0x00bbfd60(*(int *)(param_1 + 0x24));
      }
      if (*(int *)(param_1 + 0x28) != 0) {
        func_0x00bbfd60(*(int *)(param_1 + 0x28));
      }
      if (*(int *)(param_1 + 0x2c) != 0) {
        func_0x00bbfd60(*(int *)(param_1 + 0x2c));
      }
      if (*(int *)(param_1 + 0x50) != 0) {
        func_0x00bc17e0(*(int *)(param_1 + 0x50));
      }
      if (*(int *)(param_1 + 0x54) != 0) {
        func_0x00bc17e0(*(int *)(param_1 + 0x54));
      }
      if (*(int *)(param_1 + 0x4c) != 0) {
        func_0x00bc13b0(*(int *)(param_1 + 0x4c));
      }
      func_0x00bc1370(param_1);
    }
  }
  return;
}


