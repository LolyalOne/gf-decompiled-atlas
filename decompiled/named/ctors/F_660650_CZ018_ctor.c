// 00660650 CZ018_ctor size=249

void FUN_00660650(int param_1,char *param_2,undefined1 param_3,undefined1 param_4,undefined1 param_5
                 ,int param_6)

{
  char cVar1;
  char *pcVar2;
  int *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfbf78;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_6 != 0) {
    ExceptionList = &local_10;
    *in_ECX = (int)&DAT_00cbc6c8;
    in_ECX[0xe] = (int)&DAT_00cb66f4;
    in_ECX[0xb] = (int)lapis::INetCommand::vftable;
    in_ECX[0xd] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[0xe] + 4) + 0x38 + (int)in_ECX) = &PTR_LAB_00c8e708;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[0xe] + 4) + 0x34) = 0;
    local_8 = 1;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00c91228;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_LAB_00c91224;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0x2c;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x34;
  in_ECX[1] = param_1;
  in_ECX[8] = 0xf;
  in_ECX[7] = 0;
  *(undefined1 *)(in_ECX + 3) = 0;
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(param_2,(int)pcVar2 - (int)(param_2 + 1));
  *(undefined1 *)((int)in_ECX + 0x26) = param_5;
  *(undefined1 *)(in_ECX + 9) = param_3;
  *(undefined1 *)((int)in_ECX + 0x25) = param_4;
  ExceptionList = local_10;
  return;
}


