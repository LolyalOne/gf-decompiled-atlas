// 006c08c0 CZ045_ctor size=135

void FUN_006c08c0(undefined2 param_1,int param_2,int param_3)

{
  int *in_ECX;
  
  if (param_3 != 0) {
    *in_ECX = (int)&DAT_00c90a34;
    in_ECX[7] = (int)&DAT_00cb66f4;
    in_ECX[4] = (int)lapis::INetCommand::vftable;
    in_ECX[6] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[7] + 4) + 0x1c + (int)in_ECX) = &PTR_LAB_00c931bc;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[7] + 4) + 0x18) = 0;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00c93210;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_LAB_00c9320c;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0x10;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x18;
  in_ECX[2] = param_2;
  *(undefined2 *)(in_ECX + 1) = param_1;
  return;
}


