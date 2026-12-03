// 0065e4a0 CZ184_ctor size=305

void FUN_0065e4a0(char *param_1,char *param_2,undefined1 param_3,undefined1 param_4,
                 undefined2 param_5,int param_6)

{
  char cVar1;
  char *pcVar2;
  int *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfbb83;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_6 != 0) {
    ExceptionList = &local_10;
    *in_ECX = (int)&DAT_00cbbf98;
    in_ECX[0x14] = (int)&DAT_00cb66f4;
    in_ECX[0x11] = (int)lapis::INetCommand::vftable;
    in_ECX[0x13] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[0x14] + 4) + 0x50 + (int)in_ECX) = &PTR_LAB_00c8f380;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[0x14] + 4) + 0x4c) = 0;
    local_8 = 1;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00c910e0;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_LAB_00c910dc;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0x44;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x4c;
  in_ECX[7] = 0xf;
  in_ECX[6] = 0;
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
  *(undefined1 *)(in_ECX + 0xf) = param_3;
  *(undefined1 *)((int)in_ECX + 0x3d) = param_4;
  *(undefined2 *)((int)in_ECX + 0x3e) = param_5;
  ExceptionList = local_10;
  return;
}


