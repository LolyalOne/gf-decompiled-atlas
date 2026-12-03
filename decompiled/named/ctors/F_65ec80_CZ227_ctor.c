// 0065ec80 CZ227_ctor size=216

void FUN_0065ec80(undefined2 param_1,int param_2,int param_3)

{
  int *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfbc63;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_3 != 0) {
    ExceptionList = &local_10;
    *in_ECX = (int)&DAT_00cbc6c8;
    in_ECX[0xe] = (int)&DAT_00cb66f4;
    in_ECX[0xb] = (int)lapis::INetCommand::vftable;
    in_ECX[0xd] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[0xe] + 4) + 0x38 + (int)in_ECX) = &PTR_LAB_00c8f740;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[0xe] + 4) + 0x34) = 0;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00c91134;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_LAB_00c91130;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0x2c;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x34;
  in_ECX[9] = 0xf;
  in_ECX[8] = 0;
  *(undefined1 *)(in_ECX + 4) = 0;
  *(undefined2 *)(in_ECX + 1) = param_1;
  local_8 = 2;
  in_ECX[2] = param_2;
  FUN_004096a0(&DAT_00c4f132,0);
  ExceptionList = local_10;
  return;
}


