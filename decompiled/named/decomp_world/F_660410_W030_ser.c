// 00660410 W030_ser size=78

undefined4 * FUN_00660410(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = in_ECX + -10;
  FUN_006603b0();
  in_ECX[2] = lapis::CNetCommand<lapis::CNC_CW_ServerCharPassword>::vftable;
  *(undefined ***)(*(int *)(in_ECX[3] + 4) + 0x34 + (int)puVar1) =
       lapis::CNetCommand<lapis::CNC_CW_ServerCharPassword>::vftable;
  *(int *)(*(int *)(in_ECX[3] + 4) + 0x30 + (int)puVar1) = *(int *)(in_ECX[3] + 4) + -8;
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return puVar1;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(puVar1);
  return puVar1;
}


