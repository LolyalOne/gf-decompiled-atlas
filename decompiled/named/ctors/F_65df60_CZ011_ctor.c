// 0065df60 CZ011_ctor size=222

void FUN_0065df60(char *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  int *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfba88;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_2 != 0) {
    ExceptionList = &local_10;
    *in_ECX = (int)&DAT_00c90ef0;
    in_ECX[0xc] = (int)&DAT_00cb66f4;
    in_ECX[9] = (int)lapis::INetCommand::vftable;
    in_ECX[0xb] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[0xc] + 4) + 0x30 + (int)in_ECX) = &PTR_LAB_00c8f0b0;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[0xc] + 4) + 0x2c) = 0;
    local_8 = 1;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00c910a8;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_FUN_00c90ed4;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0x24;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x2c;
  in_ECX[7] = 0xf;
  in_ECX[6] = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(param_1,(int)pcVar2 - (int)(param_1 + 1));
  ExceptionList = local_10;
  return;
}


