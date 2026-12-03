// Address:   0x00a34210
// Name:      FUN_00a34210
// Size:      161 bytes
// Signature: undefined FUN_00a34210()
// Callers:   0x00a338e0 (FUN_00a338e0)


void FUN_00a34210(int *param_1,int param_2)

{
  int *in_ECX;
  
  if (param_2 != 0) {
    *in_ECX = (int)&DAT_00cbc5e4;
    in_ECX[0xb] = (int)&DAT_00cb66f4;
    in_ECX[8] = (int)lapis::INetCommand::vftable;
    in_ECX[10] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[0xb] + 4) + 0x2c + (int)in_ECX) = &PTR_LAB_00cb6340;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[0xb] + 4) + 0x28) = 0;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00cb63d0;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_LAB_00cb63e8;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0x20;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x28;
  in_ECX[1] = *param_1;
  in_ECX[2] = param_1[1];
  in_ECX[3] = param_1[2];
  in_ECX[4] = param_1[3];
  in_ECX[5] = param_1[4];
  *(short *)(in_ECX + 6) = (short)param_1[5];
  return;
}

