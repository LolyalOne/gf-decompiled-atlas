// 00ace6c0 CZ478_ctor size=396

void FUN_00ace6c0(int param_1)

{
  uint uVar1;
  int iVar2;
  int *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c27680;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (param_1 != 0) {
    *in_ECX = (int)&DAT_00cbcb7c;
    in_ECX[0x36] = (int)&DAT_00cb66f4;
    in_ECX[0x33] = (int)lapis::INetCommand::vftable;
    in_ECX[0x35] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[0x36] + 4) + 0xd8 + (int)in_ECX) = &PTR_LAB_00cba8a8;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[0x36] + 4) + 0xd4) = 0;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00cbcb64;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0xcc;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0xd4;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x20] = 0;
  in_ECX[0x21] = 0;
  in_ECX[0x22] = 0;
  in_ECX[0x24] = 0;
  in_ECX[0x25] = 0;
  in_ECX[0x26] = 0;
  in_ECX[0x28] = 0;
  in_ECX[0x29] = 0;
  in_ECX[0x2a] = 0;
  in_ECX[0x2c] = 0;
  in_ECX[0x2d] = 0;
  in_ECX[0x2e] = 0;
  local_8 = 0xc;
  iVar2 = FUN_00893c20(uVar1);
  in_ECX[0x30] = iVar2;
  *(undefined1 *)(iVar2 + 0x1d) = 1;
  *(int *)(in_ECX[0x30] + 4) = in_ECX[0x30];
  *(int *)in_ECX[0x30] = in_ECX[0x30];
  *(int *)(in_ECX[0x30] + 8) = in_ECX[0x30];
  in_ECX[0x31] = 0;
  ExceptionList = local_10;
  return;
}


