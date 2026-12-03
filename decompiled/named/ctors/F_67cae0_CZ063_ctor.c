// 0067cae0 CZ063_ctor size=133

void FUN_0067cae0(int param_1,undefined1 param_2,int param_3)

{
  int *in_ECX;
  
  if (param_3 != 0) {
    *in_ECX = (int)&DAT_00c90a34;
    in_ECX[7] = (int)&DAT_00cb66f4;
    in_ECX[4] = (int)lapis::INetCommand::vftable;
    in_ECX[6] = (int)lapis::CNetCommand<lapis::CNC_CZ_ZoneServerWhoIs>::vftable;
    *(undefined ***)(*(int *)(in_ECX[7] + 4) + 0x1c + (int)in_ECX) =
         lapis::CNetCommand<lapis::CNC_CZ_ZoneServerWhoIs>::vftable;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[7] + 4) + 0x18) = 0;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = lapis::CNC_CZ_ZoneServerWhoIs::vftable;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = lapis::CNC_CZ_ZoneServerWhoIs::vftable;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0x10;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x18;
  in_ECX[1] = param_1;
  *(undefined1 *)(in_ECX + 2) = param_2;
  return;
}


