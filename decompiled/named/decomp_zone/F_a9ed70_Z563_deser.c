// 00a9ed70 Z563_deser size=140

void FUN_00a9ed70(undefined2 param_1)

{
  int in_ECX;
  ushort uVar1;
  undefined1 uStack00000006;
  undefined4 local_c;
  char local_5;
  
  local_5 = '\0';
  FUN_00a2522e(&local_5);
  *(bool *)(in_ECX + -0x18) = local_5 != '\0';
  local_c = 0;
  FUN_00a2532d(&local_c);
  uVar1 = 0;
  if ((ushort)local_c != 0) {
    do {
      param_1 = 0;
      _uStack00000006 = 0;
      FUN_00a2532d(&param_1);
      FUN_00a2532d(&uStack00000006);
      FUN_006a4000(&param_1);
      uVar1 = uVar1 + 1;
    } while (uVar1 < (ushort)local_c);
  }
  return;
}


