// 0064da10 CZ166_ctor size=139

void FUN_0064da10(undefined1 param_1,undefined1 param_2,undefined1 param_3,int param_4)

{
  int *in_ECX;
  
  if (param_4 != 0) {
    *in_ECX = (int)&DAT_00c903a8;
    in_ECX[6] = (int)&DAT_00cb66f4;
    in_ECX[3] = (int)lapis::INetCommand::vftable;
    in_ECX[5] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[6] + 4) + 0x18 + (int)in_ECX) = &PTR_LAB_00c8f200;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[6] + 4) + 0x14) = 0;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00c9069c;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_LAB_00c90698;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0xc;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x14;
  *(undefined1 *)(in_ECX + 1) = param_1;
  *(undefined1 *)((int)in_ECX + 5) = param_2;
  *(undefined1 *)((int)in_ECX + 6) = param_3;
  return;
}


