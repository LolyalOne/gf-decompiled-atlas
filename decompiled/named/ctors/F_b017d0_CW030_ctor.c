// 00b017d0 CW030_ctor size=136

void FUN_00b017d0(int param_1)

{
  int *in_ECX;
  
  if (param_1 != 0) {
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
  return;
}


