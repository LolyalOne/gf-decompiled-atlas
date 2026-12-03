// 006485d0 CZ103_ctor size=127

void FUN_006485d0(undefined1 param_1,int param_2)

{
  int *in_ECX;
  
  if (param_2 != 0) {
    *in_ECX = (int)&DAT_00c903a8;
    in_ECX[6] = (int)&DAT_00cb66f4;
    in_ECX[3] = (int)lapis::INetCommand::vftable;
    in_ECX[5] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[6] + 4) + 0x18 + (int)in_ECX) = &PTR_LAB_00c8ea80;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[6] + 4) + 0x14) = 0;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00c8ffe4;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_LAB_00c90780;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0xc;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x14;
  *(undefined1 *)(in_ECX + 1) = param_1;
  return;
}


