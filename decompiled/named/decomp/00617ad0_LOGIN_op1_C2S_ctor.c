// Address:   0x00617ad0
// Name:      FUN_00617ad0
// Size:      269 bytes
// Signature: undefined FUN_00617ad0()
// Callers:   0x006168d0 (FUN_006168d0), 0x00639e20 (FUN_00639e20)


void FUN_00617ad0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf9519;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_4 != 0) {
    ExceptionList = &local_10;
    *in_ECX = (int)&DAT_00c8dae4;
    in_ECX[0x1a] = (int)&DAT_00cb66f4;
    in_ECX[0x17] = (int)lapis::INetCommand::vftable;
    in_ECX[0x19] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[0x1a] + 4) + 0x68 + (int)in_ECX) = &PTR_LAB_00c8d9d4;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[0x1a] + 4) + 100) = 0;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00c8dacc;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_LAB_00c8dac8;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0x5c;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -100;
  in_ECX[7] = 0xf;
  in_ECX[6] = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  in_ECX[0xe] = 0xf;
  in_ECX[0xd] = 0;
  *(undefined1 *)(in_ECX + 9) = 0;
  in_ECX[0x15] = 0xf;
  in_ECX[0x14] = 0;
  *(undefined1 *)(in_ECX + 0x10) = 0;
  local_8 = 4;
  FUN_004095b0(param_1,0,0xffffffff);
  FUN_004095b0(param_2,0,0xffffffff);
  FUN_004095b0(param_3,0,0xffffffff);
  ExceptionList = local_10;
  return;
}

