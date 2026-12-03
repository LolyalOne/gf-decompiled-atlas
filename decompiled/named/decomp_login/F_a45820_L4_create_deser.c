// 00a45820 L4_create_deser size=64

int FUN_00a45820(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = func_0x00401370(0x1c);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)func_0x00a45700(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}


