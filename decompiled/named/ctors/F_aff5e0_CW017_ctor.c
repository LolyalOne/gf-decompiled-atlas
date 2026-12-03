// 00aff5e0 CW017_ctor size=606

void FUN_00aff5e0(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int *in_ECX;
  undefined1 local_7c [4];
  uint local_78;
  undefined4 local_68;
  uint local_64;
  undefined4 local_5c [2];
  uint local_54;
  undefined4 local_44;
  uint local_40;
  undefined4 local_3c;
  int local_38;
  char local_34 [32];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c2f2f3;
  local_10 = ExceptionList;
  uVar3 = DAT_00d39fcc ^ (uint)(local_34 + 0x30);
  local_14 = uVar3;
  ExceptionList = &local_10;
  local_3c = 0;
  if (param_1 != 0) {
    *in_ECX = (int)&DAT_00c903a8;
    in_ECX[6] = (int)&DAT_00cb66f4;
    in_ECX[3] = (int)lapis::INetCommand::vftable;
    in_ECX[5] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[6] + 4) + 0x18 + (int)in_ECX) = &PTR_LAB_00cbfbd4;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[6] + 4) + 0x14) = 0;
    local_8 = 1;
    local_3c = 3;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00cbfc14;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_LAB_00cbfc10;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0xc;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x14;
  *(undefined1 *)(in_ECX + 1) = 0;
  if ((DAT_00d7ba58 == 0) || (DAT_00d7ba5c - DAT_00d7ba58 >> 2 == 0)) {
    *(undefined1 *)(in_ECX + 1) = 1;
  }
  else {
    builtin_strncpy(local_34,"CNE_CW_ClientQueryFamilyInfo",0x1d);
    pcVar4 = local_34;
    local_64 = 0xf;
    local_68 = 0;
    local_78 = local_78 & 0xffffff00;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(local_34,(int)pcVar4 - (int)(local_34 + 1));
    local_8 = 2;
    local_38 = FUN_00401370(200,uVar3);
    local_8._0_1_ = 3;
    if (local_38 == 0) {
      local_5c[0] = 0;
    }
    else {
      local_5c[0] = FUN_00aff940();
    }
    local_8._0_1_ = 2;
    local_40 = 0xf;
    local_44 = 0;
    local_54 = local_54 & 0xffffff00;
    FUN_004095b0(local_7c,0,0xffffffff);
    iVar2 = *(int *)(DAT_00d7b87c + 0x10);
    local_8 = CONCAT31(local_8._1_3_,4);
    local_38 = FUN_00a4a340(iVar2,*(undefined4 *)(iVar2 + 4),local_5c);
    FUN_00a4a230(1);
    *(int *)(iVar2 + 4) = local_38;
    **(int **)(local_38 + 4) = local_38;
    if (0xf < local_40) {
      OpDelete_Wrapper(local_54);
      return;
    }
    local_40 = 0xf;
    local_44 = 0;
    local_54 = local_54 & 0xffffff00;
    if (0xf < local_64) {
      OpDelete_Wrapper(local_78);
      return;
    }
    PostMessageA(*(HWND *)(DAT_00d7b87c + 0x18),0x9c42,0,0);
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)(local_34 + 0x30));
  return;
}


