// 0065e790 CZ196_ctor size=247

void FUN_0065e790(undefined1 param_1,char *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 int param_9)

{
  char cVar1;
  char *pcVar2;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfbbc2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_9 != 0) {
    ExceptionList = &local_10;
    in_ECX[1] = &DAT_00c90e58;
    in_ECX[0x11] = lapis::INetCommand::vftable;
  }
  *in_ECX = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(in_ECX[1] + 4) + 4 + (int)in_ECX) = &PTR_LAB_00c8f470;
  *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[1] + 4)) = 0;
  *in_ECX = &PTR_FUN_00c91110;
  *(undefined ***)(*(int *)(in_ECX[1] + 4) + 4 + (int)in_ECX) = &PTR_LAB_00c910f8;
  *(int *)(*(int *)(in_ECX[1] + 4) + (int)in_ECX) = *(int *)(in_ECX[1] + 4) + -0x40;
  *(undefined1 *)(in_ECX + 2) = param_1;
  in_ECX[3] = param_3;
  in_ECX[4] = param_4;
  in_ECX[5] = param_5;
  in_ECX[6] = param_6;
  in_ECX[7] = param_7;
  in_ECX[8] = param_8;
  in_ECX[0xf] = 0xf;
  in_ECX[0xe] = 0;
  *(undefined1 *)(in_ECX + 10) = 0;
  local_8 = 2;
  if (param_2 != (char *)0x0) {
    pcVar2 = param_2;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(param_2,(int)pcVar2 - (int)(param_2 + 1));
  }
  ExceptionList = local_10;
  return;
}


