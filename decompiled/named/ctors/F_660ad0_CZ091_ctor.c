// 00660ad0 CZ091_ctor size=380

void FUN_00660ad0(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  int *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfc02e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_3 != 0) {
    ExceptionList = &local_10;
    *in_ECX = (int)&DAT_00cbc0a0;
    in_ECX[0x13] = (int)&DAT_00cb66f4;
    in_ECX[0x10] = (int)lapis::INetCommand::vftable;
    in_ECX[0x12] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[0x13] + 4) + 0x4c + (int)in_ECX) = &PTR_LAB_00c8e9c0;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[0x13] + 4) + 0x48) = 0;
    local_8 = 1;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00c9125c;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_LAB_00c91258;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0x40;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x48;
  in_ECX[6] = 0;
  in_ECX[7] = 0xf;
  *(undefined1 *)(in_ECX + 2) = 0;
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(param_1,(int)pcVar2 - (int)(param_1 + 1));
  in_ECX[0xe] = 0xf;
  in_ECX[0xd] = 0;
  local_8 = 2;
  *(undefined1 *)(in_ECX + 9) = 0;
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(param_2,(int)pcVar2 - (int)(param_2 + 1));
  local_8 = CONCAT31(local_8._1_3_,3);
  if ((uint)in_ECX[6] < 0x10) {
    FUN_0065b4a0(0x10 - in_ECX[6],0);
  }
  else {
    FUN_00409310(0x10,0xffffffff);
  }
  if ((uint)in_ECX[0xd] < 0x10) {
    FUN_0065b4a0(0x10 - in_ECX[0xd],0);
    ExceptionList = local_10;
    return;
  }
  FUN_00409310(0x10,0xffffffff);
  ExceptionList = local_10;
  return;
}


