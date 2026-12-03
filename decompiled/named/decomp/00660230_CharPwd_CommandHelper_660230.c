// Address:   0x00660230
// Name:      FUN_00660230
// Size:      219 bytes
// Signature: undefined FUN_00660230()
// Callers:   0x0063b300 (FUN_0063b300), 0x00977aa0 (FUN_00977aa0)


void FUN_00660230(undefined2 param_1,undefined4 param_2,undefined2 param_3,int param_4)

{
  int *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfbee3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_4 != 0) {
    ExceptionList = &local_10;
    *in_ECX = (int)&DAT_00cbc7d0;
    in_ECX[0xd] = (int)&DAT_00cb66f4;
    in_ECX[10] = (int)lapis::INetCommand::vftable;
    in_ECX[0xc] = (int)lapis::CNetCommand<lapis::CNC_CW_ServerCharPassword>::vftable;
    *(undefined ***)(*(int *)(in_ECX[0xd] + 4) + 0x34 + (int)in_ECX) =
         lapis::CNetCommand<lapis::CNC_CW_ServerCharPassword>::vftable;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[0xd] + 4) + 0x30) = 0;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = lapis::CNC_CW_ServerCharPassword::vftable;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = lapis::CNC_CW_ServerCharPassword::vftable;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0x28;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x30;
  in_ECX[7] = 0xf;
  in_ECX[6] = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  local_8 = 2;
  *(undefined2 *)(in_ECX + 8) = param_1;
  FUN_004095b0(param_2,0,0xffffffff);
  *(undefined2 *)((int)in_ECX + 0x22) = param_3;
  ExceptionList = local_10;
  return;
}

