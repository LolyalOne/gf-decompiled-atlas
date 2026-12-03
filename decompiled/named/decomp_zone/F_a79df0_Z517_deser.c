// 00a79df0 Z517_deser size=87

int FUN_00a79df0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00401370(0x30);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00a79c20(0,0,0,0xffffffff,0xffffffff,0xffffffff,0xffffffff,0xffffffff,1);
  }
  (**(code **)(*(int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1) + 8))(param_1);
  return *(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1;
}


