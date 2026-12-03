// 00a814e0 Z573_deser size=71

int FUN_00a814e0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00401370(0x1c);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00a813c0(1);
  }
  (**(code **)(*(int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1) + 8))(param_1);
  return *(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1;
}


