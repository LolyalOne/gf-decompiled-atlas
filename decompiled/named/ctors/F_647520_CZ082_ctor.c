// 00647520 CZ082_ctor size=426

void FUN_00647520(undefined4 param_1,int param_2)

{
  int *in_ECX;
  short sVar1;
  
  sVar1 = 0;
  if (param_2 != 0) {
    *in_ECX = (int)&DAT_00c903a8;
    in_ECX[6] = (int)&DAT_00cb66f4;
    in_ECX[3] = (int)lapis::INetCommand::vftable;
    in_ECX[5] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[6] + 4) + 0x18 + (int)in_ECX) = &PTR_LAB_00c8e930;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[6] + 4) + 0x14) = 0;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00c8feb8;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_LAB_00c8feb4;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0xc;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x14;
  *(undefined1 *)(in_ECX + 1) = 0;
  *(undefined2 *)((int)in_ECX + 6) = 0;
  switch(param_1) {
  case 1:
    *(undefined2 *)((int)in_ECX + 6) = 1;
    return;
  case 2:
    *(undefined2 *)((int)in_ECX + 6) = 2;
    return;
  case 3:
    *(undefined2 *)((int)in_ECX + 6) = 3;
    return;
  case 4:
    *(undefined2 *)((int)in_ECX + 6) = 4;
    return;
  case 5:
    *(undefined2 *)((int)in_ECX + 6) = 5;
    return;
  case 6:
    *(undefined2 *)((int)in_ECX + 6) = 6;
    return;
  case 7:
    *(undefined2 *)((int)in_ECX + 6) = 7;
    return;
  case 8:
    *(undefined2 *)((int)in_ECX + 6) = 8;
    return;
  case 9:
    *(undefined2 *)((int)in_ECX + 6) = 9;
    return;
  case 10:
    *(undefined2 *)((int)in_ECX + 6) = 10;
    return;
  case 0xb:
    *(undefined2 *)((int)in_ECX + 6) = 0xb;
  default:
    return;
  case 0x65:
    sVar1 = (short)(DAT_00d7b8f8 + 1) % 10;
  case 0:
  case 100:
    *(short *)((int)in_ECX + 6) = sVar1;
    return;
  case 0x66:
    *(short *)((int)in_ECX + 6) = (short)(DAT_00d7b8f8 + 9) % 10;
    return;
  case 0x67:
    *(short *)((int)in_ECX + 6) = DAT_00d7b8f8;
    return;
  case 0xffffffff:
    *(undefined2 *)((int)in_ECX + 6) = 0xffff;
    return;
  }
}


