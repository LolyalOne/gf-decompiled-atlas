// 00aa2c20 CZ304_ctor size=497

void FUN_00aa2c20(int param_1)

{
  uint uVar1;
  int iVar2;
  int *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c24364;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (param_1 != 0) {
    *in_ECX = (int)&DAT_00cbca58;
    in_ECX[0xa8] = (int)&DAT_00cb66f4;
    in_ECX[0xa5] = (int)lapis::INetCommand::vftable;
    in_ECX[0xa7] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[0xa8] + 4) + 0x2a0 + (int)in_ECX) = &PTR_LAB_00cb85c4;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[0xa8] + 4) + 0x29c) = 0;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00cbca40;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0x294;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x29c;
  in_ECX[9] = 0xf;
  in_ECX[8] = 0;
  *(undefined1 *)(in_ECX + 4) = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x25] = 0xf;
  in_ECX[0x24] = 0;
  *(undefined1 *)(in_ECX + 0x20) = 0;
  in_ECX[0x2c] = 0;
  in_ECX[0x2d] = 0;
  in_ECX[0x2e] = 0;
  in_ECX[0x35] = 0;
  in_ECX[0x36] = 0;
  in_ECX[0x37] = 0;
  in_ECX[0x39] = 0;
  in_ECX[0x3a] = 0;
  in_ECX[0x3b] = 0;
  local_8 = 6;
  iVar2 = FUN_00b28680(uVar1);
  in_ECX[0x46] = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(int *)(in_ECX[0x46] + 4) = in_ECX[0x46];
  *(int *)in_ECX[0x46] = in_ECX[0x46];
  *(int *)(in_ECX[0x46] + 8) = in_ECX[0x46];
  in_ECX[0x47] = 0;
  local_8._0_1_ = 7;
  iVar2 = FUN_00b28680();
  in_ECX[0x4c] = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(int *)(in_ECX[0x4c] + 4) = in_ECX[0x4c];
  *(int *)in_ECX[0x4c] = in_ECX[0x4c];
  *(int *)(in_ECX[0x4c] + 8) = in_ECX[0x4c];
  in_ECX[0x4d] = 0;
  in_ECX[0x57] = 0xf;
  in_ECX[0x56] = 0;
  *(undefined1 *)(in_ECX + 0x52) = 0;
  in_ECX[99] = 0;
  in_ECX[100] = 0;
  in_ECX[0x65] = 0;
  in_ECX[0x99] = 0xf;
  in_ECX[0x98] = 0;
  *(undefined1 *)(in_ECX + 0x94) = 0;
  local_8 = CONCAT31(local_8._1_3_,0xb);
  iVar2 = FUN_007f1f80();
  in_ECX[0x9f] = iVar2;
  *(undefined1 *)(iVar2 + 0xf) = 1;
  *(int *)(in_ECX[0x9f] + 4) = in_ECX[0x9f];
  *(int *)in_ECX[0x9f] = in_ECX[0x9f];
  *(int *)(in_ECX[0x9f] + 8) = in_ECX[0x9f];
  in_ECX[0xa0] = 0;
  ExceptionList = local_10;
  return;
}


