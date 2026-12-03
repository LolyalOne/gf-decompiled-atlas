// === GrandFantasia.exe FULL DECOMPILE batch_0372.c (funcs 14841..14880 / 52225) ===

// --- FUN_00798c30 @ 00798c30 (219 bytes) ---

undefined4 * __fastcall FUN_00798c30(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c074d4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CRecruitPlayerWnd::vftable;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 1;
  param_1[0x2c] = 1;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x37] = 0xf;
  param_1[0x36] = 0;
  local_8 = 0;
  *(undefined1 *)(param_1 + 0x32) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  param_1[0x3e] = 0xf;
  param_1[0x3d] = 0;
  local_8._0_1_ = 1;
  *(undefined1 *)(param_1 + 0x39) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  param_1[0x40] = 0;
  local_8 = CONCAT31(local_8._1_3_,2);
  *(undefined1 *)(param_1 + 0x3f) = 0;
  *(undefined1 *)((int)param_1 + 0xfd) = 0;
  FUN_009c0290(0x8e);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00798d10 @ 00798d10 (438 bytes) ---

bool __thiscall FUN_00798d10(int param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  bool bVar6;
  bool bVar7;
  undefined4 in_stack_00000018;
  uint in_stack_0000001c;
  byte *in_stack_00000024;
  uint in_stack_00000038;
  uint in_stack_0000003c;
  uint in_stack_00000040;
  int in_stack_00000044;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c074ee;
  local_10 = ExceptionList;
  local_8 = 1;
  pbVar5 = param_3;
  if (in_stack_0000001c < 0x10) {
    pbVar5 = (byte *)&param_3;
  }
  if (*(uint *)(param_1 + 0xdc) < 0x10) {
    pbVar2 = (byte *)(param_1 + 200);
  }
  else {
    pbVar2 = *(byte **)(param_1 + 200);
  }
  do {
    bVar1 = *pbVar2;
    bVar6 = bVar1 < *pbVar5;
    if (bVar1 != *pbVar5) {
LAB_00798d80:
      iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
      goto LAB_00798d85;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar6 = bVar1 < pbVar5[1];
    if (bVar1 != pbVar5[1]) goto LAB_00798d80;
    pbVar2 = pbVar2 + 2;
    pbVar5 = pbVar5 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_00798d85:
  ExceptionList = &local_10;
  if (iVar3 != 0) {
    ExceptionList = &local_10;
    FUN_006d3cf0(&param_2);
    FUN_004095b0(&param_2,0,0xffffffff);
  }
  pbVar5 = in_stack_00000024;
  if (in_stack_00000038 < 0x10) {
    pbVar5 = (byte *)&stack0x00000024;
  }
  if (*(uint *)(param_1 + 0xf8) < 0x10) {
    pbVar2 = (byte *)(param_1 + 0xe4);
  }
  else {
    pbVar2 = *(byte **)(param_1 + 0xe4);
  }
  do {
    bVar1 = *pbVar2;
    bVar6 = bVar1 < *pbVar5;
    if (bVar1 != *pbVar5) {
LAB_00798df0:
      iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
      goto LAB_00798df5;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar6 = bVar1 < pbVar5[1];
    if (bVar1 != pbVar5[1]) goto LAB_00798df0;
    pbVar2 = pbVar2 + 2;
    pbVar5 = pbVar5 + 2;
  } while (bVar1 != 0);
  iVar4 = 0;
LAB_00798df5:
  if (iVar4 != 0) {
    FUN_006d3cf0(&stack0x00000020);
    FUN_004095b0(&stack0x00000020,0,0xffffffff);
  }
  bVar6 = in_stack_0000003c != *(byte *)(param_1 + 0xfd);
  if (bVar6) {
    *(bool *)(param_1 + 0xfd) = *(byte *)(param_1 + 0xfd) == 0;
  }
  bVar7 = in_stack_00000040 != *(byte *)(param_1 + 0xfc);
  if (bVar7) {
    *(bool *)(param_1 + 0xfc) = *(byte *)(param_1 + 0xfc) == 0;
  }
  bVar7 = bVar7 || (bVar6 || (iVar4 != 0 || iVar3 != 0));
  if (DAT_00d7573c == 0) {
    FUN_005ef380();
  }
  iVar3 = FUN_00a32470(3);
  if ((iVar3 != 0) && (*(int *)(param_1 + 0xac) != in_stack_00000044)) {
    *(int *)(param_1 + 0xac) = in_stack_00000044;
    bVar7 = true;
  }
  if (0xf < in_stack_0000001c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_3);
  }
  in_stack_0000001c = 0xf;
  in_stack_00000018 = 0;
  param_3 = (byte *)((uint)param_3 & 0xffffff00);
  if (0xf < in_stack_00000038) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(in_stack_00000024);
  }
  ExceptionList = local_10;
  return bVar7;
}



// --- FUN_00798ed0 @ 00798ed0 (49 bytes) ---

void __fastcall FUN_00798ed0(int param_1)

{
  FUN_004095b0(param_1 + 0xc4,0,0xffffffff);
  FUN_004095b0(param_1 + 0xe0,0,0xffffffff);
  return;
}



// --- FUN_00798f10 @ 00798f10 (932 bytes) ---

undefined4 __thiscall FUN_00798f10(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 local_4c [4];
  uint local_48;
  undefined4 local_38;
  uint local_34;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07508;
  local_10 = ExceptionList;
  iVar2 = *param_2;
  if (iVar2 < 0x3ea) {
    if (iVar2 != 0x3e9) {
      if (iVar2 == 0x13c) {
        iVar2 = param_2[1];
        ExceptionList = &local_10;
        FUN_004095b0(iVar2 + 0x10,0,0xffffffff);
        FUN_004095b0(iVar2 + 0x2c,0,0xffffffff);
        if ((int)*(char *)(iVar2 + 0x48) != (uint)*(byte *)((int)param_1 + 0xfd)) {
          *(bool *)((int)param_1 + 0xfd) = *(byte *)((int)param_1 + 0xfd) == 0;
        }
        if ((int)*(char *)(iVar2 + 0x49) != (uint)*(byte *)(param_1 + 0x3f)) {
          *(bool *)(param_1 + 0x3f) = *(byte *)(param_1 + 0x3f) == 0;
        }
        FUN_009c98d0(param_1 + 0x31);
        FUN_009c98d0(param_1 + 0x38);
        iVar3 = FUN_00604210();
        *(uint *)(iVar3 + 0xa50) = (uint)*(byte *)((int)param_1 + 0xfd);
        *(uint *)(iVar3 + 0xa54) = (uint)*(byte *)(param_1 + 0x3f);
        FUN_009c0f00(*(char *)((int)param_1 + 0xfd) != '\0');
        FUN_009c0f00((char)param_1[0x3f] != '\0');
        uVar5 = 3;
        FUN_005ef6b0(3);
        iVar3 = FUN_00a32470(uVar5);
        if (iVar3 == 0) {
          ExceptionList = local_10;
          return 1;
        }
        if (*(short *)(iVar2 + 0x4a) == 0) {
          FUN_00798610(0x12d);
          ExceptionList = local_10;
          return 1;
        }
        FUN_00798610(*(short *)(iVar2 + 0x4a) + 300);
        ExceptionList = local_10;
        return 1;
      }
      if (iVar2 != 0x13e) {
        return 1;
      }
      ExceptionList = &local_10;
      (**(code **)(*param_1 + 0x5c))(0);
      iVar2 = FUN_00604210();
      FUN_005fa380();
      FUN_005fa380();
      *(undefined1 *)((int)param_1 + 0xfd) = 0;
      *(undefined1 *)(param_1 + 0x3f) = 0;
      FUN_009c98d0(param_1 + 0x31);
      FUN_009c98d0(param_1 + 0x38);
      *(undefined4 *)(iVar2 + 0xa50) = 0;
      *(undefined4 *)(iVar2 + 0xa54) = 0;
      FUN_009c0f00(0);
      FUN_009c0f00(0);
      if (DAT_00d7573c == 0) {
        FUN_005ef380();
      }
      iVar2 = FUN_00a32470(3);
      if (iVar2 == 0) {
        ExceptionList = local_10;
        return 1;
      }
      param_1[0x2b] = 1;
      param_1[0x2c] = 1;
      FUN_00798610(0x12d);
      ExceptionList = local_10;
      return 1;
    }
    ExceptionList = &local_10;
    local_14 = FUN_00604210();
    FUN_009bfcb0();
    if (DAT_00d7573c == 0) {
      FUN_005ef380();
    }
    iVar2 = FUN_00a32470(3);
    if (iVar2 != 0) {
      iVar2 = param_1[0x2b];
      param_2 = (int *)0x0;
      cVar1 = FUN_006e3de0(&param_2,iVar2 + 300,"..\\RecruitPlayerWnd.cpp");
      if (cVar1 != '\0') {
        FUN_009c0f00(1);
        FUN_00798610(iVar2 + 300);
      }
    }
    cVar1 = FUN_0067f030();
    if (cVar1 != '\0') {
      local_34 = 0xf;
      local_38 = 0;
      local_48 = local_48 & 0xffffff00;
      local_18 = 0xf;
      local_1c = 0;
      local_2c = local_2c & 0xffffff00;
      local_8 = 1;
      FUN_004095b0(param_1 + 0x31,0,0xffffffff);
      FUN_004095b0(param_1 + 0x38,0,0xffffffff);
      iVar2 = FUN_00604210();
      uVar4 = (uint)(*(char *)((int)param_1 + 0xfd) != '\0');
      *(uint *)(iVar2 + 0xa50) = uVar4;
      FUN_009c0f00(uVar4);
      uVar4 = (uint)((char)param_1[0x3f] != '\0');
      *(uint *)(iVar2 + 0xa54) = uVar4;
      FUN_009c0f00(uVar4);
      FUN_009c98d0(local_4c);
      FUN_009c98d0(local_30);
      if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_2c);
      }
      local_18 = 0xf;
      local_1c = 0;
      local_2c = local_2c & 0xffffff00;
      local_8 = 0xffffffff;
      if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_48);
      }
      local_34 = 0xf;
      local_38 = 0;
      local_48 = local_48 & 0xffffff00;
    }
    uVar5 = 1;
  }
  else {
    if (iVar2 != 0x3ea) {
      return 1;
    }
    uVar5 = 0;
    ExceptionList = &local_10;
  }
  (**(code **)(*param_1 + 0x5c))(uVar5);
  ExceptionList = local_10;
  return 1;
}



// --- FUN_007992c0 @ 007992c0 (1883 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 __thiscall FUN_007992c0(int param_1,undefined1 *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 extraout_ECX;
  uint uVar6;
  float10 fVar7;
  undefined4 uStack_20c;
  int iStack_208;
  undefined1 auStack_204 [8];
  undefined4 uStack_1fc;
  undefined1 *puStack_1f8;
  int iStack_1f4;
  undefined1 *puStack_1f0;
  int iStack_1ec;
  undefined1 auStack_1e8 [8];
  undefined4 uStack_1e0;
  undefined1 *puStack_1dc;
  undefined1 *puStack_1d8;
  undefined *puStack_1d4;
  char *pcStack_1d0;
  char *pcStack_1cc;
  char *pcStack_1c8;
  char *pcStack_1c4;
  undefined1 local_1b4 [28];
  undefined1 local_198 [28];
  undefined1 local_17c [28];
  undefined1 local_160 [28];
  undefined1 local_144 [28];
  undefined1 local_128 [28];
  undefined1 local_10c [28];
  undefined1 local_f0 [28];
  undefined1 local_d4 [28];
  undefined1 local_b8 [28];
  undefined1 local_9c [28];
  undefined1 local_80 [4];
  undefined4 *****local_7c [5];
  uint local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 *****local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar2 = (int)param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c075ae;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_2 == (undefined1 *)0x0) {
    pcStack_1c4 = (char *)0xf9;
    pcStack_1c8 = "..\\RecruitPlayerWnd.cpp";
    pcStack_1cc = "UI.log";
    pcStack_1d0 = "ERROR : Caller is null!";
    puStack_1d4 = param_2;
    puStack_1d8 = (undefined1 *)0x799304;
    ExceptionList = &local_10;
    FUN_004fe8f0();
  }
  iVar2 = *(int *)(*(int *)(iVar2 + 8) + 4);
  switch(iVar2) {
  case 100:
    pcStack_1c4 = (char *)&local_40;
    local_40 = 0x3ea;
    local_3c = 1;
    pcStack_1c8 = (char *)0x8e;
    pcStack_1cc = (char *)0x79934b;
    (**(code **)(*DAT_00d76b9c + 0x10))();
    break;
  case 0x65:
    if (DAT_00d7573c == 0) {
      pcStack_1c4 = (char *)0x79935e;
      FUN_005ef380();
    }
    pcStack_1c4 = (char *)0x3;
    pcStack_1c8 = (char *)0x79936f;
    iVar2 = FUN_00a32470();
    if (iVar2 == 0) {
      pcStack_1c4 = (char *)0x7997c0;
      iVar2 = FUN_00604210();
      pcStack_1c4 = (char *)0x7997c9;
      cVar1 = FUN_0067f030();
      if (cVar1 != '\0') {
        pcStack_1c4 = (char *)0x7997d4;
        cVar1 = FUN_0067f570();
        if (cVar1 == '\0') {
          pcStack_1c4 = (char *)&local_20;
          local_20 = 0x3ea;
          local_1c = 1;
          pcStack_1c8 = (char *)0x8e;
          pcStack_1cc = (char *)0x7997fc;
          (**(code **)(*DAT_00d76b9c + 0x10))();
          ExceptionList = local_10;
          return 1;
        }
      }
      pcStack_1c8 = *(char **)(iVar2 + 0xa54);
      pcStack_1cc = *(char **)(iVar2 + 0xa50);
      pcStack_1c4 = (char *)0x1;
      pcStack_1d0 = (char *)0x0;
      puStack_1d4 = local_144;
      puStack_1d8 = (undefined1 *)0x799825;
      iStack_1ec = FUN_009c6840();
      local_8 = 0xb;
      if (*(uint *)(iStack_1ec + 0x18) < 0x10) {
        iStack_1ec = iStack_1ec + 4;
      }
      else {
        iStack_1ec = *(int *)(iStack_1ec + 4);
      }
      param_2 = auStack_1e8;
      puStack_1f0 = (undefined1 *)0x79984c;
      FUN_00409840();
      iStack_1ec = 0;
      puStack_1f0 = local_10c;
      local_8._0_1_ = 0xc;
      iStack_1f4 = 0x799864;
      iStack_208 = FUN_009c6840();
      local_8._0_1_ = 0xd;
      if (*(uint *)(iStack_208 + 0x18) < 0x10) {
        iStack_208 = iStack_208 + 4;
      }
      else {
        iStack_208 = *(int *)(iStack_208 + 4);
      }
      local_18 = auStack_204;
      uStack_20c = 0x799883;
      FUN_00409840();
      local_8 = CONCAT31(local_8._1_3_,0xe);
      iStack_208 = 0x79988e;
      cVar1 = FUN_00798d10();
      pcStack_1c4 = (char *)0x79989b;
      FUN_006703d0();
      local_8 = 0xffffffff;
      pcStack_1c4 = (char *)0x7998ad;
      FUN_006703d0();
      if (cVar1 != '\0') {
        pcStack_1c4 = (char *)&local_38;
        local_38 = 0x3ea;
        local_34 = 1;
        pcStack_1c8 = (char *)0x8e;
        pcStack_1cc = (char *)0x7998d9;
        (**(code **)(*DAT_00d76b9c + 0x10))();
        pcStack_1c4 = (char *)0x0;
        pcStack_1c8 = local_1b4;
        pcStack_1cc = (char *)0x7998ed;
        uVar3 = FUN_009c6840();
        pcStack_1c4 = (char *)0x0;
        pcStack_1c8 = local_17c;
        local_8 = 0xf;
        pcStack_1cc = (char *)0x79990a;
        puStack_1d4 = (undefined *)FUN_009c6840();
        pcStack_1c8 = (char *)(uint)*(byte *)(iVar2 + 0xa54);
        pcStack_1cc = (char *)(uint)*(byte *)(iVar2 + 0xa50);
        pcStack_1c4 = (char *)0x1;
        local_8 = CONCAT31(local_8._1_3_,0x10);
        puStack_1d8 = (undefined1 *)0x799927;
        pcStack_1d0 = (char *)uVar3;
        FUN_0063b8c0();
        pcStack_1c4 = (char *)0x799935;
        FUN_006703d0();
        local_8 = 0xffffffff;
        pcStack_1c4 = (char *)0x799947;
        FUN_006703d0();
      }
      pcStack_1c4 = (char *)&local_28;
      local_28 = 0x3ea;
      local_24 = 1;
      pcStack_1c8 = (char *)0x8e;
      pcStack_1cc = (char *)0x79996b;
      (**(code **)(*DAT_00d76b9c + 0x10))();
    }
    else {
      pcStack_1c4 = (char *)0x79937c;
      iVar2 = FUN_00604210();
      pcStack_1c4 = (char *)0x799388;
      param_2 = (undefined1 *)iVar2;
      cVar1 = FUN_0067f030();
      if (cVar1 != '\0') {
        pcStack_1c4 = (char *)0x799393;
        cVar1 = FUN_0067f570();
        if (cVar1 == '\0') {
          pcStack_1c4 = (char *)0x4302;
          pcStack_1c8 = (char *)0x7993a7;
          local_48 = FUN_005f96d0();
          pcStack_1c4 = (char *)&local_4c;
          local_4c = 1;
          local_44 = 0xc;
          pcStack_1c8 = (char *)0x7;
          pcStack_1cc = (char *)0x7993cb;
          (**(code **)(*DAT_00d76b9c + 0x10))();
          ExceptionList = local_10;
          return 1;
        }
      }
      pcStack_1c4 = (char *)0x107;
      pcStack_1c8 = (char *)0x7993e2;
      (**(code **)(*DAT_00d76b9c + 8))();
      if (*(char *)(DAT_00d77550 + 0xb1) != '\0') {
        pcStack_1c8 = (char *)0x7993f6;
        cVar1 = FUN_008a3780();
        if (cVar1 == '\0') {
          pcStack_1c8 = (char *)0x4303;
          pcStack_1cc = (char *)0x79940a;
          local_54 = FUN_005f96d0();
          pcStack_1c8 = (char *)&local_58;
          local_58 = 1;
          local_50 = 0xc;
          pcStack_1cc = (char *)0x7;
          pcStack_1d0 = (char *)0x79942e;
          (**(code **)(*DAT_00d76b9c + 0x10))();
          ExceptionList = local_10;
          return 1;
        }
      }
      if ((*(int *)(iVar2 + 0x1c) < 0x47) && (*(int *)(param_1 + 0xb0) == 3)) {
        pcStack_1c8 = (char *)0x3f87;
        pcStack_1cc = (char *)0x799451;
        local_60 = FUN_005f96d0();
        pcStack_1c8 = (char *)&local_64;
        local_64 = 1;
        local_5c = 0xc;
        pcStack_1cc = (char *)0x7;
        pcStack_1d0 = (char *)0x799475;
        (**(code **)(*DAT_00d76b9c + 0x10))();
      }
      else {
        local_14 = (undefined1 *)(_DAT_00d71370 - *(float *)(param_1 + 0x100));
        pcStack_1c8 = (char *)0x226;
        pcStack_1cc = (char *)0x79949b;
        fVar7 = (float10)(**(code **)(*DAT_00d7c4e4 + 100))();
        if (fVar7 <= (float10)(float)local_14) {
          pcStack_1cc = (char *)0x0;
          *(float *)(param_1 + 0x100) = _DAT_00d71370;
          pcStack_1d0 = local_198;
          puStack_1d4 = (undefined *)0x799540;
          pcStack_1d0 = (char *)FUN_009c6840();
          pcStack_1cc = "";
          local_8 = 1;
          puStack_1d4 = (undefined *)0x799552;
          cVar1 = FUN_005ebf40();
          local_8 = 0xffffffff;
          pcStack_1cc = (char *)0x799569;
          FUN_006703d0();
          if (cVar1 != '\0') {
            pcStack_1cc = (char *)0x4300;
            pcStack_1d0 = (char *)0x79957d;
            pcStack_1cc = (char *)FUN_005f96d0();
            pcStack_1d0 = (char *)0x799589;
            FUN_00409840();
            pcStack_1cc = local_9c;
            local_8 = 2;
            pcStack_1d0 = (char *)0x7995a2;
            FUN_009c98d0();
            local_8 = 0xffffffff;
            pcStack_1cc = (char *)0x7995b4;
            FUN_006703d0();
          }
          pcStack_1cc = *(char **)(param_1 + 0xb0);
          pcStack_1d0 = *(char **)(iVar2 + 0xa54);
          puStack_1d4 = *(undefined **)(iVar2 + 0xa50);
          puStack_1d8 = (undefined1 *)0x0;
          puStack_1dc = local_160;
          uStack_1e0 = 0x7995dd;
          iStack_1f4 = FUN_009c6840();
          local_8 = 3;
          if (*(uint *)(iStack_1f4 + 0x18) < 0x10) {
            iStack_1f4 = iStack_1f4 + 4;
          }
          else {
            iStack_1f4 = *(int *)(iStack_1f4 + 4);
          }
          local_14 = (undefined1 *)&puStack_1f0;
          puStack_1f8 = (undefined1 *)0x799604;
          FUN_00409840();
          iStack_1f4 = 0;
          puStack_1f8 = local_f0;
          local_8._0_1_ = 4;
          uStack_1fc = 0x79961c;
          iVar5 = FUN_009c6840();
          local_8._0_1_ = 5;
          if (*(uint *)(iVar5 + 0x18) < 0x10) {
            iVar5 = iVar5 + 4;
          }
          else {
            iVar5 = *(int *)(iVar5 + 4);
          }
          local_18 = (undefined1 *)&uStack_20c;
          FUN_00409840(iVar5);
          local_8 = CONCAT31(local_8._1_3_,6);
          cVar1 = FUN_00798d10();
          pcStack_1cc = (char *)0x799653;
          FUN_006703d0();
          local_8 = 0xffffffff;
          pcStack_1cc = (char *)0x799665;
          FUN_006703d0();
          if (cVar1 != '\0') {
            pcStack_1cc = (char *)0x0;
            pcStack_1d0 = local_b8;
            puStack_1d4 = (undefined *)0x79967d;
            uVar3 = FUN_009c6840();
            pcStack_1cc = (char *)0x0;
            pcStack_1d0 = local_128;
            local_8 = 7;
            puStack_1d4 = (undefined *)0x79969a;
            puStack_1dc = (undefined1 *)FUN_009c6840();
            pcStack_1cc = (char *)(uint)*(ushort *)(param_1 + 0xac);
            pcStack_1d0 = (char *)(uint)*(byte *)(iVar2 + 0xa54);
            puStack_1d4 = (undefined *)(uint)*(byte *)(iVar2 + 0xa50);
            local_8 = CONCAT31(local_8._1_3_,8);
            uStack_1e0 = 0x7996bd;
            puStack_1d8 = (undefined1 *)uVar3;
            FUN_0063b8c0();
            pcStack_1cc = (char *)0x7996cb;
            FUN_006703d0();
            local_8 = 0xffffffff;
            pcStack_1cc = (char *)0x7996dd;
            FUN_006703d0();
          }
          pcStack_1cc = (char *)0x0;
          pcStack_1d0 = local_d4;
          puStack_1d4 = (undefined *)0x7996f1;
          pcStack_1d0 = (char *)FUN_009c6840();
          pcStack_1cc = "";
          local_8 = 9;
          puStack_1d4 = (undefined *)0x799703;
          cVar1 = FUN_00617a50();
          local_8 = 0xffffffff;
          pcStack_1cc = (char *)0x799719;
          FUN_006703d0();
          if (cVar1 != '\0') {
            pcStack_1cc = (char *)0x4c;
            pcStack_1d0 = (char *)0x799728;
            local_18 = (undefined1 *)FUN_00401370();
            local_8 = 10;
            if (local_18 == (undefined1 *)0x0) {
              uVar3 = 0;
            }
            else {
              pcStack_1cc = (char *)0x799740;
              uVar3 = FUN_00799e00();
            }
            pcStack_1cc = (char *)0x2c;
            local_8 = 0xffffffff;
            pcStack_1d0 = (char *)0x799750;
            iVar2 = FUN_00401370();
            if (iVar2 == 0) {
              puVar4 = (undefined4 *)0x0;
            }
            else {
              pcStack_1cc = (char *)0x79975e;
              puVar4 = (undefined4 *)FUN_00799a60();
            }
            pcStack_1cc = (char *)(param_1 + 0xc4);
            pcStack_1d0 = (char *)0x799773;
            FUN_00500040();
            *puVar4 = *(undefined4 *)((int)param_2 + 0x114);
            pcStack_1cc = *(char **)((int)param_2 + 0x110);
            pcStack_1d0 = (char *)0x79978d;
            FUN_005000d0();
            pcStack_1d0 = (char *)0x799795;
            pcStack_1cc = (char *)puVar4;
            FUN_0079a1c0();
            pcStack_1d0 = *(char **)(param_1 + 0xac);
            pcStack_1cc = (char *)CONCAT31((int3)((uint)extraout_ECX >> 8),
                                           *(int *)((int)param_2 + 0xa50) != 0);
            puStack_1d8 = (undefined1 *)0x7997b6;
            puStack_1d4 = (undefined *)uVar3;
            FUN_007052f0();
          }
        }
        else {
          pcStack_1cc = (char *)0x4306;
          pcStack_1d0 = (char *)0x7994b5;
          pcStack_1cc = (char *)FUN_005f96d0();
          pcStack_1d0 = (char *)0x7994be;
          FUN_00409840();
          pcStack_1cc = (char *)0x226;
          local_8 = 0;
          pcStack_1d0 = (char *)0x7994d7;
          (**(code **)(*DAT_00d7c4e4 + 100))();
          pcStack_1d0 = (char *)0x7994dc;
          pcStack_1d0 = (char *)FUN_004dcc30();
          puStack_1d8 = local_80;
          puStack_1d4 = &DAT_00c48228;
          puStack_1dc = (undefined1 *)0x7994eb;
          FUN_004ff500();
          if (local_68 < 0x10) {
            local_7c[0] = local_7c;
          }
          pcStack_1d0 = (char *)&local_30;
          local_30 = 3;
          puStack_1d4 = (undefined *)0x7;
          puStack_1d8 = (undefined1 *)0x799513;
          local_2c = local_7c[0];
          (**(code **)(*DAT_00d76b9c + 0x10))();
          puStack_1d8 = (undefined1 *)0x79951b;
          FUN_006703d0();
        }
      }
    }
    break;
  default:
    if (DAT_00d7573c == 0) {
      pcStack_1c4 = (char *)0x7999e2;
      FUN_005ef380();
    }
    pcStack_1c4 = (char *)0x3;
    pcStack_1c8 = (char *)0x7999ef;
    iVar5 = FUN_00a32470();
    if ((iVar5 != 0) && (iVar2 - 0x12dU < 3)) {
      pcStack_1c8 = (char *)0x799a06;
      pcStack_1c4 = (char *)iVar2;
      FUN_00798610();
    }
    break;
  case 0x96:
  case 0x97:
    pcStack_1c4 = "..\\RecruitPlayerWnd.cpp";
    pcStack_1cc = (char *)&param_2;
    param_2 = (undefined1 *)0x0;
    pcStack_1d0 = (char *)0x799988;
    pcStack_1c8 = (char *)iVar2;
    cVar1 = FUN_006e3de0();
    if (cVar1 == '\0') {
      ExceptionList = local_10;
      return 0;
    }
    uVar6 = (uint)(*(int *)((int)param_2 + 0x3c) == 1);
    pcStack_1c4 = (char *)0x7999b1;
    iVar5 = FUN_00604210();
    if (iVar2 == 0x96) {
      *(uint *)(iVar5 + 0xa50) = uVar6;
    }
    else if (iVar2 == 0x97) {
      *(uint *)(iVar5 + 0xa54) = uVar6;
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00799a60 @ 00799a60 (43 bytes) ---

void __fastcall FUN_00799a60(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined2 *)(param_1 + 8) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x22) = 0xffff;
  *(undefined2 *)(param_1 + 9) = 0;
  *(undefined2 *)((int)param_1 + 0x26) = 0;
  *(undefined2 *)(param_1 + 10) = 0;
  return;
}



// --- FUN_00799a90 @ 00799a90 (30 bytes) ---

undefined4 __thiscall FUN_00799a90(undefined4 param_1,byte param_2)

{
  FUN_00798bb0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00799ac0 @ 00799ac0 (92 bytes) ---

undefined4 * __thiscall FUN_00799ac0(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  FUN_004095b0(param_2 + 1,0,0xffffffff);
  *(undefined2 *)(param_1 + 8) = *(undefined2 *)(param_2 + 8);
  *(undefined2 *)((int)param_1 + 0x22) = *(undefined2 *)((int)param_2 + 0x22);
  *(undefined2 *)(param_1 + 9) = *(undefined2 *)(param_2 + 9);
  *(undefined2 *)((int)param_1 + 0x26) = *(undefined2 *)((int)param_2 + 0x26);
  *(undefined2 *)(param_1 + 10) = *(undefined2 *)(param_2 + 10);
  return param_1;
}



// --- FUN_00799b20 @ 00799b20 (61 bytes) ---

void FUN_00799b20(int param_1,int param_2)

{
  uint *puVar1;
  
  if (param_1 != param_2) {
    puVar1 = (uint *)(param_1 + 0x1c);
    do {
      if (0xf < *puVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(puVar1[-5]);
      }
      *puVar1 = 0xf;
      puVar1[-1] = 0;
      *(undefined1 *)(puVar1 + -5) = 0;
      param_1 = param_1 + 0x2c;
      puVar1 = puVar1 + 0xb;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_00799b60 @ 00799b60 (104 bytes) ---

undefined4 * FUN_00799b60(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x2c;
    puVar2 = param_3 + -0xb;
    *puVar2 = *(undefined4 *)(param_2 + -0x2c);
    FUN_004095b0(param_2 + -0x28,0,0xffffffff);
    *(undefined2 *)(param_3 + -3) = *(undefined2 *)(param_2 + -0xc);
    *(undefined2 *)((int)param_3 + -10) = *(undefined2 *)(param_2 + -10);
    *(undefined2 *)(param_3 + -2) = *(undefined2 *)(param_2 + -8);
    *(undefined2 *)((int)param_3 + -6) = *(undefined2 *)(param_2 + -6);
    *(undefined2 *)(param_3 + -1) = *(undefined2 *)(param_2 + -4);
    param_2 = iVar1;
    param_3 = puVar2;
  } while (iVar1 != param_1);
  return puVar2;
}



// --- FUN_00799bd0 @ 00799bd0 (158 bytes) ---

void FUN_00799bd0(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c075d1;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  uStack_7 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_8 = 1;
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = *param_3;
      param_1[7] = 0xf;
      param_1[6] = 0;
      *(undefined1 *)(param_1 + 2) = 0;
      FUN_004095b0(param_3 + 1,0,0xffffffff);
      *(undefined2 *)(param_1 + 8) = *(undefined2 *)(param_3 + 8);
      *(undefined2 *)((int)param_1 + 0x22) = *(undefined2 *)((int)param_3 + 0x22);
      *(undefined2 *)(param_1 + 9) = *(undefined2 *)(param_3 + 9);
      *(undefined2 *)((int)param_1 + 0x26) = *(undefined2 *)((int)param_3 + 0x26);
      *(undefined2 *)(param_1 + 10) = *(undefined2 *)(param_3 + 10);
    }
    param_1 = param_1 + 0xb;
  }
  *unaff_FS_OFFSET = uStack_10;
  return;
}



// --- Catch_All@00799c6e @ 00799c6e (56 bytes) ---

void Catch_All_00799c6e(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 8);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x2c) {
    FUN_00b29d40(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_00799cb0 @ 00799cb0 (90 bytes) ---

void FUN_00799cb0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 != param_2) {
    do {
      *param_1 = *param_3;
      FUN_004095b0(param_3 + 1,0,0xffffffff);
      *(undefined2 *)(param_1 + 8) = *(undefined2 *)(param_3 + 8);
      *(undefined2 *)((int)param_1 + 0x22) = *(undefined2 *)((int)param_3 + 0x22);
      *(undefined2 *)(param_1 + 9) = *(undefined2 *)(param_3 + 9);
      *(undefined2 *)((int)param_1 + 0x26) = *(undefined2 *)((int)param_3 + 0x26);
      *(undefined2 *)(param_1 + 10) = *(undefined2 *)(param_3 + 10);
      param_1 = param_1 + 0xb;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_00799d10 @ 00799d10 (28 bytes) ---

void __thiscall FUN_00799d10(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00799b20(param_2,param_3,param_1,param_3);
  return;
}



// --- FUN_00799d30 @ 00799d30 (54 bytes) ---

int __thiscall FUN_00799d30(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_00799bd0(param_2,param_3,param_4,param_1,param_4,local_8);
  return param_3 * 0x2c + param_2;
}



// --- FUN_00799d70 @ 00799d70 (84 bytes) ---

int FUN_00799d70(int param_1,int param_2,int param_3)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = local_c & 0xffffff00;
  local_8 = local_8 & 0xffffff00;
  FUN_00799b60(param_1,param_2,param_3,param_3,local_c,local_8);
  return param_3 + ((param_2 - param_1) / 0x2c) * -0x2c;
}



// --- FUN_00799dd0 @ 00799dd0 (43 bytes) ---

void __thiscall FUN_00799dd0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_00886f10(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_00799e00 @ 00799e00 (37 bytes) ---

void __fastcall FUN_00799e00(int param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0xf;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0xf;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined1 *)(param_1 + 0x30) = 0;
  return;
}



// --- FUN_00799e30 @ 00799e30 (571 bytes) ---

void __thiscall
FUN_00799e30(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_ECX;
  uint uVar5;
  undefined1 local_48 [8];
  undefined4 uStack_40;
  uint uStack_2c;
  uint local_1c;
  int local_18;
  undefined1 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c075e8;
  pvStack_10 = ExceptionList;
  local_14 = &stack0xffffffac;
  ExceptionList = &pvStack_10;
  local_18 = param_1;
  FUN_00799ac0(param_5);
  iVar2 = *(int *)(param_1 + 4);
  uVar5 = 0;
  local_8 = 0;
  if (iVar2 != 0) {
    uVar5 = (*(int *)(param_1 + 0xc) - iVar2) / 0x2c;
  }
  if (param_4 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(param_1 + 8) - iVar2) / 0x2c;
    }
    if (0x5d1745dU - iVar1 < param_4) {
      FUN_00538270();
      iVar2 = extraout_ECX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(param_1 + 8) - iVar2) / 0x2c;
    }
    if (uVar5 < iVar1 + param_4) {
      if (0x5d1745d - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (*(int *)(param_1 + 8) - iVar2) / 0x2c;
      }
      if (uVar5 < iVar2 + param_4) {
        iVar2 = FUN_0091ebb0();
        uVar5 = iVar2 + param_4;
      }
      iVar1 = FUN_008a1a30(uVar5,0);
      local_1c = local_1c & 0xffffff00;
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar3 = FUN_00886f10(*(undefined4 *)(param_1 + 4),param_3,iVar1,param_1,iVar1,local_1c);
      uVar3 = FUN_00799d30(uVar3,param_4,local_48);
      local_1c = local_1c & 0xffffff00;
      FUN_00886f10(param_3,*(undefined4 *)(param_1 + 8),uVar3,param_1,uVar3,local_1c);
      iVar2 = *(int *)(param_1 + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (*(int *)(param_1 + 8) - iVar2) / 0x2c;
      }
      if (iVar2 != 0) {
        FUN_00799b20(iVar2,*(undefined4 *)(param_1 + 8),param_1,uVar3);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(param_1 + 4));
      }
      *(uint *)(param_1 + 0xc) = uVar5 * 0x2c + iVar1;
      *(uint *)(param_1 + 8) = (param_4 + iVar4) * 0x2c + iVar1;
      *(int *)(param_1 + 4) = iVar1;
    }
    else {
      iVar2 = *(int *)(param_1 + 8);
      if ((uint)((iVar2 - param_3) / 0x2c) < param_4) {
        FUN_00799dd0(param_3,iVar2,param_4 * 0x2c + param_3);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_00799d30(*(int *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - param_3) / 0x2c,
                     local_48);
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_4 * 0x2c;
        local_8 = 0;
        FUN_00799cb0(param_3,*(int *)(param_1 + 8) + param_4 * -0x2c,local_48);
      }
      else {
        iVar1 = iVar2 + param_4 * -0x2c;
        uVar3 = FUN_00799dd0(iVar1,iVar2,iVar2);
        *(undefined4 *)(param_1 + 8) = uVar3;
        FUN_00799d70(param_3,iVar1,iVar2);
        FUN_00799cb0(param_3,param_4 * 0x2c + param_3,local_48);
      }
    }
  }
  if (0xf < uStack_2c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(uStack_40);
  }
  ExceptionList = pvStack_10;
  return;
}



// --- Catch_All@00799fe7 @ 00799fe7 (22 bytes) ---

void Catch_All_00799fe7(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + 0x14);
  FUN_00799d10(uVar1,*(undefined4 *)(unaff_EBP + 0x10));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(uVar1);
}



// --- Catch_All@0079a090 @ 0079a090 (122 bytes) ---

void Catch_All_0079a090(void)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_ECX;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  
  iVar1 = *(int *)(unaff_EBP + 0x10) * 0x2c;
  FUN_00799d10(iVar1 + *(int *)(unaff_EBP + 0xc),*(int *)(*(int *)(unaff_EBP + -0x14) + 8) + iVar1);
  __CxxThrowException_8(0,0);
  iVar1 = extraout_ECX + unaff_EBX * -0x2c;
  *(int *)(unaff_EBP + 0x10) = iVar1;
  uVar2 = FUN_00799dd0(iVar1,extraout_ECX,extraout_ECX);
  *(undefined4 *)(unaff_ESI + 8) = uVar2;
  FUN_00799d70();
  FUN_00799cb0();
  if (0xf < *(uint *)(unaff_EBP + -0x28)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x3c));
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_0079a110 @ 0079a110 (167 bytes) ---

void __thiscall FUN_0079a110(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(param_1 + 4);
  if (uVar3 != 0) {
    iVar1 = *(uint *)(param_1 + 8) - uVar3;
    iVar2 = iVar1 >> 0x1f;
    if (iVar1 / 0x2c + iVar2 != iVar2) {
      if (*(uint *)(param_1 + 8) < uVar3) {
        FUN_004dd294();
      }
      if ((param_3 == 0) || (param_3 != param_1)) {
        FUN_004dd294();
      }
      iVar2 = (int)(param_4 - uVar3) / 0x2c;
      goto LAB_0079a170;
    }
  }
  iVar2 = 0;
LAB_0079a170:
  FUN_00799e30(param_3,param_4,1,param_5);
  uVar3 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar3) {
    FUN_004dd294();
  }
  uVar3 = iVar2 * 0x2c + uVar3;
  if ((*(uint *)(param_1 + 8) < uVar3) || (uVar3 < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  *param_2 = param_1;
  param_2[1] = uVar3;
  return;
}



// --- FUN_0079a1c0 @ 0079a1c0 (157 bytes) ---

void __thiscall FUN_0079a1c0(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_c [4];
  uint local_8;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 != 0) &&
     ((uint)((int)(*(int *)(param_1 + 8) - uVar1) / 0x2c) <
      (uint)((int)(*(int *)(param_1 + 0xc) - uVar1) / 0x2c))) {
    iVar2 = *(int *)(param_1 + 8);
    local_8 = local_8 & 0xffffff00;
    FUN_00799bd0(iVar2,1,param_2,param_1,param_2,local_8);
    *(int *)(param_1 + 8) = iVar2 + 0x2c;
    return;
  }
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < uVar1) {
    FUN_004dd294();
  }
  FUN_0079a110(local_c,param_1,uVar3,param_2);
  return;
}



// --- FUN_0079a260 @ 0079a260 (48 bytes) ---

undefined4 * __thiscall FUN_0079a260(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_009ce420();
  param_1[0x34] = param_2;
  *param_1 = CFamilyTreeDlg::vftable;
  param_1[0x35] = param_3;
  DAT_00d76ff0 = param_1;
  return param_1;
}



// --- FUN_0079a2b0 @ 0079a2b0 (83 bytes) ---

void __thiscall FUN_0079a2b0(int *param_1,int param_2)

{
  if (param_2 == 0) {
    if (param_1[0x34] == 0) {
      FUN_00635ea0(1,param_1[0x35]);
      (**(code **)(*param_1 + 0xa4))();
      return;
    }
    if (param_1[0x34] == 1) {
      FUN_00635f00();
    }
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_0079a310 @ 0079a310 (88 bytes) ---

undefined4 * __fastcall FUN_0079a310(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07608;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CFamilyTreeItemViewWnd::vftable;
  param_1[0x29] = 0;
  FUN_009c0290(0xe8);
  DAT_00d76ff8 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0079a390 @ 0079a390 (89 bytes) ---

byte __thiscall FUN_0079a390(int param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  bVar2 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),10000,0x3736,"..\\FamilyTreeWnd.cpp");
  bVar3 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x2711,0x127,"..\\FamilyTreeWnd.cpp");
  return bVar3 & bVar2 & 1;
}



// --- FUN_0079a3f0 @ 0079a3f0 (204 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_0079a3f0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07628;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009957a0();
  *param_1 = CFamilyTreeWnd::vftable;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x38] = 0;
  param_1[0x3a] = 0;
  param_1[0x3c] = 0;
  local_8 = 1;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  *(undefined1 *)(param_1 + 0x37) = 0;
  param_1[0x39] = 0;
  param_1[0x3b] = 0;
  *(undefined2 *)(param_1 + 0x3d) = 0;
  FUN_009c0290(0xe7);
  FUN_009bf5a0();
  _DAT_00d76ff4 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0079a4c0 @ 0079a4c0 (144 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0079a4c0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c07648;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CFamilyTreeWnd::vftable;
  local_8 = 1;
  if ((undefined4 *)param_1[0x30] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x30])(1);
    param_1[0x30] = 0;
  }
  _DAT_00d76ff4 = 0;
  piVar1 = (int *)param_1[0x31];
  local_8 = local_8 & 0xffffff00;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  local_8 = 0xffffffff;
  FUN_009957d0();
  ExceptionList = local_10;
  return;
}



// --- FUN_0079a550 @ 0079a550 (78 bytes) ---

void FUN_0079a550(void)

{
  char cVar1;
  undefined4 local_8;
  
  cVar1 = FUN_009bf150();
  if (cVar1 != '\0') {
    FUN_009bf130();
    local_8 = 0;
    cVar1 = FUN_006d6e20(&local_8,0x837,"..\\FamilyTreeWnd.cpp");
    if (cVar1 != '\0') {
      FUN_0047d4c0(DAT_00d6fcd8);
    }
  }
  return;
}



// --- FUN_0079a5a0 @ 0079a5a0 (153 bytes) ---

undefined4 FUN_0079a5a0(int param_1,undefined4 *param_2)

{
  int iVar1;
  char cVar2;
  
  iVar1 = param_1;
  if (((param_1 < 0xfa1) || (0xfac < param_1)) && (1 < param_1 - 0x1005U)) {
    if (param_1 == 0x8fc) {
      *param_2 = 4;
      return 1;
    }
    if (param_1 == 0xbbb) {
      *param_2 = 1;
      return 1;
    }
    if (param_1 == 0x3f3) {
      *param_2 = 1;
      return 1;
    }
  }
  else {
    param_1 = 0;
    cVar2 = FUN_006e3e40(&param_1,iVar1,"..\\FamilyTreeWnd.cpp");
    if ((cVar2 != '\0') && (*(int *)(param_1 + 0x1c) != 0)) {
      *param_2 = 0xb;
      return 1;
    }
  }
  return 0;
}



// --- FUN_0079a640 @ 0079a640 (105 bytes) ---

void __fastcall FUN_0079a640(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 local_8;
  
  local_8 = 0;
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x114))(*(undefined4 *)(param_1 + 0xd8));
  if ((iVar2 != 0) && (*(int *)(param_1 + 0xd8) != 0)) {
    cVar1 = FUN_006e3e40(&local_8,*(short *)(iVar2 + 4) + 4000,"..\\FamilyTreeWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c3970(0,0xffffffff);
    }
  }
  *(undefined4 *)(param_1 + 0xd8) = 0;
  return;
}



// --- FUN_0079a6b0 @ 0079a6b0 (73 bytes) ---

undefined4 FUN_0079a6b0(int param_1,undefined4 *param_2)

{
  int iVar1;
  char cVar2;
  
  iVar1 = param_1;
  if (param_1 - 0x80e9U < 4) {
    param_1 = 0;
    cVar2 = FUN_006e3e40(&param_1,iVar1,"..\\FamilyTreeWnd.cpp");
    if ((cVar2 != '\0') && (*(int *)(param_1 + 0x1c) != 0)) {
      *param_2 = 2;
      return 1;
    }
  }
  return 0;
}



// --- FUN_0079a700 @ 0079a700 (111 bytes) ---

undefined4 FUN_0079a700(undefined1 *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  char cVar2;
  int iVar3;
  
  iVar1 = param_2;
  if ((param_2 - 0x80e9U < 4) && (param_3 == 2)) {
    param_2 = 0;
    cVar2 = FUN_006e3e40(&param_2,iVar1,"..\\FamilyTreeWnd.cpp");
    iVar1 = param_2;
    if ((cVar2 != '\0') && (*(int *)(param_2 + 0x1c) != 0)) {
      iVar3 = ___RTDynamicCast(param_4,0,&SDETAIL_TIPS::RTTI_Type_Descriptor,
                               &SDETAIL_TIPS_ITEM::RTTI_Type_Descriptor,0);
      *(undefined4 *)(iVar3 + 0x40) = *(undefined4 *)(iVar1 + 0x1c);
      *param_1 = 1;
      return 1;
    }
  }
  return 0;
}



// --- FUN_0079a770 @ 0079a770 (366 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_0079a770(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,short param_5)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0765a;
  local_10 = ExceptionList;
  _param_5 = (float)(int)param_5 * _DAT_00c9ce04;
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CText::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    ExceptionList = &local_10;
    uVar1 = FUN_009c0700(0x837);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\FamilyTreeWnd.cpp",0x837);
    }
    else {
      local_18 = param_3;
      local_14 = param_4;
      DAT_00d75954 = FUN_009f6dc0(2);
      uVar1 = FUN_009cb980(&local_18,2,0);
      iVar3 = FUN_00605ea0(param_2,uVar1);
      if (iVar3 != 0) {
        *(ushort *)(iVar3 + 0x1c) = *(ushort *)(iVar3 + 0x1c) & 0xfff5 | 4;
        FUN_00506500(1);
        FUN_009c4920(iVar3);
        uVar1 = FUN_009d7950(0,0,(float)DAT_00d75938,(float)DAT_00d7593c);
        local_8 = 0;
        (**(code **)(*piVar2 + 0x34))(uVar1);
        local_8 = 0xffffffff;
        FUN_009d79a0();
        param_3 = FUN_004dcc30();
        param_4 = FUN_004dcc30();
        (**(code **)(*piVar2 + 0x14))(&param_3);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0079a8e0 @ 0079a8e0 (568 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_0079a8e0(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined3 extraout_var;
  int *piVar5;
  undefined3 uVar7;
  int iVar6;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  undefined1 local_28 [16];
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07674;
  local_10 = ExceptionList;
  iVar6 = *(int *)(param_1 + 0xc0);
  ExceptionList = &local_10;
  if (iVar6 != 0) {
    ExceptionList = &local_10;
    if (*(int *)(iVar6 + 0xc) != 0) {
      ExceptionList = &local_10;
      (**(code **)(**(int **)(param_1 + 0xc4) + 0x8c))
                (&local_14,*(undefined4 *)(*(int *)(iVar6 + 0xc) + 8));
      if (local_14 != (int *)0x0) {
        LOCK();
        iVar6 = local_14[1] + -1;
        local_14[1] = iVar6;
        UNLOCK();
        if (iVar6 == 0) {
          (**(code **)(*local_14 + 4))();
        }
      }
      FUN_009c0a70(*(undefined4 *)(param_1 + 200));
      *(undefined4 *)(param_1 + 200) = 0;
    }
    if (*(undefined4 **)(param_1 + 0xc0) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0xc0))(1);
      *(undefined4 *)(param_1 + 0xc0) = 0;
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CText::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    uVar3 = FUN_009c0700(0x835);
    piVar4 = (int *)___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\FamilyTreeWnd.cpp",0x835);
    }
    else {
      (**(code **)(*piVar4 + 0x4c))();
    }
  }
  FUN_0079a770(&DAT_00c4f132,0x96,0x20,0x18);
  uVar7 = extraout_var;
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CPicture::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    uVar3 = FUN_009c0700(0x8fc);
    piVar5 = (int *)___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
    piVar4 = piVar5;
    if (piVar5 == (int *)0x0) {
      piVar4 = (int *)FUN_009bfc70("..\\FamilyTreeWnd.cpp",0x8fc);
    }
    uVar7 = (undefined3)((uint)piVar4 >> 8);
    if (piVar5 != (int *)0x0) {
      FUN_009ecf20(0xd);
      local_14 = (int *)FUN_00455150("Slot32.dds");
      local_8 = 0;
      iVar6 = FUN_009bbd10(&local_14,1);
      local_8 = 0xffffffff;
      local_18 = local_14;
      if (local_14 != (int *)0x0) {
        uVar2 = *(undefined2 *)((int)local_14 + -2);
        piVar4 = local_14 + -2;
        LOCK();
        iVar1 = *piVar4;
        *piVar4 = *piVar4 + -1;
        UNLOCK();
        if (iVar1 == 2) {
          FUN_00401000();
          FUN_00455030(local_18,uVar2);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      FUN_009ecf70(DAT_00d4499c);
      uVar7 = extraout_var_00;
      if (iVar6 != 0) {
        FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
        local_8 = 1;
        FUN_009c4920(iVar6);
        (**(code **)(*piVar5 + 0x34))(local_28);
        local_8 = 0xffffffff;
        FUN_009d79a0();
        uVar7 = extraout_var_01;
      }
      piVar5[7] = 0;
    }
  }
  ExceptionList = local_10;
  return CONCAT31(uVar7,1);
}



// --- FUN_0079ab20 @ 0079ab20 (251 bytes) ---

void __fastcall FUN_0079ab20(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CText::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar2 = FUN_009c0700(0x836);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\FamilyTreeWnd.cpp",0x836);
    }
    else {
      if ((*(int *)(param_1 + 0xc0) != 0) &&
         (iVar5 = *(int *)(*(int *)(param_1 + 0xc0) + 4), iVar4 = FUN_00604210(),
         piVar1 = DAT_00d7c4e4, *(int *)(iVar4 + 0x3ac) == iVar5)) {
        iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3721);
        if (*(uint *)(iVar5 + 0x18) < 0x10) {
          iVar5 = iVar5 + 4;
        }
        else {
          iVar5 = *(int *)(iVar5 + 4);
        }
        iVar4 = *piVar3;
        (**(code **)(*piVar1 + 100))(0x1ab,DAT_00d44290,1);
        uVar2 = FUN_004dcc30();
        uVar2 = FUN_004fea80("%s %hd/%ld",iVar5,(int)*(short *)(param_1 + 0xf4),uVar2);
        (**(code **)(iVar4 + 0x48))(uVar2);
        return;
      }
      (**(code **)(*piVar3 + 0x4c))();
    }
  }
  return;
}



// --- FUN_0079ac20 @ 0079ac20 (463 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0079ac20(int param_1)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  if (*(char *)(param_1 + 0xdc) == '\0') {
    iVar3 = FUN_00604210();
    if (*(int *)(iVar3 + 0x3ac) != 0) {
      iVar3 = *DAT_00d7c4e4;
      iVar4 = FUN_00604210();
      iVar3 = (**(code **)(iVar3 + 0x114))(*(undefined4 *)(iVar4 + 0x3ac));
      if (iVar3 == 0) {
        return;
      }
      *(undefined1 *)(param_1 + 0xdc) = 1;
      *(undefined4 *)(param_1 + 0xe0) = _DAT_00d7136c;
      sVar1 = *(short *)(iVar3 + 0x74);
      iVar3 = FUN_00604210();
      *(int *)(param_1 + 0xe4) = *(int *)(iVar3 + 0x3b0) + sVar1 * 0x3c;
      return;
    }
    if (*(char *)(param_1 + 0xdc) == '\0') {
      return;
    }
  }
  iVar3 = FUN_00604210();
  if (*(int *)(iVar3 + 0x3ac) == 0) {
    *(undefined1 *)(param_1 + 0xdc) = 0;
    *(undefined4 *)(param_1 + 0xe4) = 0;
    *(undefined4 *)(param_1 + 0xe0) = 0;
    *(undefined4 *)(param_1 + 0xec) = 0;
    *(undefined4 *)(param_1 + 0xf0) = 0;
    iVar3 = *(int *)(*(int *)(param_1 + 0xc0) + 4);
    iVar4 = FUN_00604210();
    piVar2 = *(int **)(iVar4 + 0x3bc);
    if (piVar2 < *(int **)(iVar4 + 0x3b8)) {
      FUN_004dd294();
    }
    iVar4 = FUN_00604210();
    piVar5 = *(int **)(iVar4 + 0x3b8);
    if (*(int **)(iVar4 + 0x3bc) < piVar5) {
      FUN_004dd294();
    }
    for (; (piVar5 != piVar2 && (*piVar5 != iVar3)); piVar5 = piVar5 + 1) {
    }
    iVar3 = FUN_00604210();
    piVar2 = *(int **)(iVar3 + 0x3bc);
    if (piVar2 < *(int **)(iVar3 + 0x3b8)) {
      FUN_004dd294();
    }
    if ((iVar4 == -0x3b4) || (iVar4 + 0x3b4 != iVar3 + 0x3b4)) {
      FUN_004dd294();
    }
    if (piVar5 == piVar2) {
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3722);
      if (0xf < *(uint *)(iVar3 + 0x18)) {
        FUN_0079a770(*(undefined4 *)(iVar3 + 4),0x96,0x20,0x18);
        return;
      }
    }
    else {
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3724);
      if (0xf < *(uint *)(iVar3 + 0x18)) {
        FUN_0079a770(*(undefined4 *)(iVar3 + 4),0x96,0x20,0x18);
        return;
      }
    }
    FUN_0079a770(iVar3 + 4,0x96,0x20,0x18);
  }
  return;
}



// --- FUN_0079ae00 @ 0079ae00 (394 bytes) ---

bool FUN_0079ae00(uint param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined *puVar5;
  bool bVar6;
  undefined1 local_14 [4];
  int local_10;
  undefined *local_c;
  int local_8;
  
  iVar1 = FUN_00604210();
  uVar3 = *(uint *)(iVar1 + 0x3bc);
  iVar4 = iVar1 + 0x3b4;
  if (uVar3 < *(uint *)(iVar1 + 0x3b8)) {
    FUN_004dd294();
  }
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x114))(param_1);
  if (iVar1 == 0) {
    return false;
  }
  if (*(short *)(iVar1 + 4) == 1) {
    (**(code **)(*DAT_00d7c4e4 + 100))(0x228);
    param_1 = FUN_004dcc30();
    param_1 = param_1 & 0xffff;
    FUN_008a7e30(&local_c,&param_1);
    local_10 = DAT_00d77024;
    puVar5 = local_c;
    if (local_c != (undefined *)0x0) {
      bVar6 = local_c == &DAT_00d77020;
LAB_0079aecd:
      puVar5 = local_c;
      if (bVar6) goto LAB_0079aed4;
    }
  }
  else {
    param_1 = (uint)(ushort)(*(short *)(iVar1 + 4) - 1);
    FUN_008a7e30(&local_c,&param_1);
    local_10 = DAT_00d77030;
    puVar5 = local_c;
    if (local_c != (undefined *)0x0) {
      bVar6 = local_c == &DAT_00d7702c;
      goto LAB_0079aecd;
    }
  }
  FUN_004dd294();
LAB_0079aed4:
  if (local_8 != local_10) {
    if (puVar5 == (undefined *)0x0) {
      FUN_004dd294();
    }
    if (local_8 == *(int *)(puVar5 + 4)) {
      FUN_004dd294();
    }
    iVar4 = FUN_00604210();
    param_1 = *(uint *)(iVar4 + 0x3bc);
    if (param_1 < *(uint *)(iVar4 + 0x3b8)) {
      FUN_004dd294();
    }
    iVar1 = FUN_00604210();
    uVar3 = *(uint *)(iVar1 + 0x3b8);
    if (*(uint *)(iVar1 + 0x3bc) < uVar3) {
      FUN_004dd294();
    }
    piVar2 = (int *)FUN_0079e490(local_14,iVar1 + 0x3b4,uVar3,iVar4 + 0x3b4,param_1,local_8 + 0x10);
    uVar3 = piVar2[1];
    iVar4 = *piVar2;
  }
  iVar1 = FUN_00604210();
  param_1 = *(uint *)(iVar1 + 0x3bc);
  if (param_1 < *(uint *)(iVar1 + 0x3b8)) {
    FUN_004dd294();
  }
  if ((iVar4 == 0) || (iVar4 != iVar1 + 0x3b4)) {
    FUN_004dd294();
  }
  return uVar3 != param_1;
}



// --- FUN_0079af90 @ 0079af90 (508 bytes) ---

void __thiscall FUN_0079af90(uint param_1,int *param_2)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  undefined *local_14;
  int local_10;
  uint local_c;
  int *local_8;
  
  iVar7 = (int)param_2 + 4000;
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  uVar11 = 0;
  pTVar10 = &CSlot::RTTI_Type_Descriptor;
  pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
  uVar8 = 0;
  local_c = param_1;
  uVar3 = FUN_009c0700(iVar7);
  piVar4 = (int *)___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
  if (piVar4 == (int *)0x0) {
    FUN_009bfc70("..\\FamilyTreeWnd.cpp",iVar7);
    return;
  }
  if ((*(int *)(*(int *)(param_1 + 0xbc) + 0x1c) == 1) && (iVar7 < 0x1005)) {
    local_8 = (int *)((uint)param_2 & 0xffff);
    FUN_008a7e30(&local_14,&local_8);
    iVar7 = DAT_00d77030;
    if ((local_14 == (undefined *)0x0) || (local_14 != &DAT_00d7702c)) {
      FUN_004dd294();
    }
    if (local_10 == iVar7) {
      return;
    }
    iVar7 = *DAT_00d7c4e4;
    iVar5 = FUN_0087bd80();
    puVar6 = (undefined4 *)(**(code **)(iVar7 + 0x114))(*(undefined4 *)(iVar5 + 4));
    param_1 = local_c;
  }
  else {
    puVar6 = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x114))(param_2);
  }
  if (puVar6 == (undefined4 *)0x0) {
    return;
  }
  iVar7 = *(int *)(*(int *)(param_1 + 0xbc) + 0x1c);
  if (iVar7 == 0) {
    local_c = (uint)*(ushort *)(puVar6 + 1);
    iVar7 = FUN_00604210();
    if ((short)local_c <= *(short *)(iVar7 + 0x3a0)) {
LAB_0079b174:
      (**(code **)(*piVar4 + 0x24))(0xffffff);
      uVar3 = 0xffffff;
      goto LAB_0079b0c1;
    }
  }
  else if ((iVar7 != 1) || (cVar2 = FUN_0079ae00(*puVar6), cVar2 != '\0')) goto LAB_0079b174;
  (**(code **)(*piVar4 + 0x24))(0x646464);
  uVar3 = 0x646464;
LAB_0079b0c1:
  FUN_009c1f60(uVar3);
  if ((*(char *)(puVar6 + 3) == '\0') && ((puVar6[2] == 1 || (puVar6[2] == 2)))) {
    (**(code **)(*piVar4 + 0x38))(0);
    uVar1 = (uint)param_2;
    local_8 = (int *)0x0;
    cVar2 = FUN_006d6e20(&local_8,(int)param_2 + 6000,"..\\FamilyTreeWnd.cpp");
    piVar4 = local_8;
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x4c))();
      (**(code **)(*piVar4 + 0x38))(0);
    }
    param_2 = (int *)0x0;
    cVar2 = FUN_006d6e80(&param_2,uVar1 + 5000,"..\\FamilyTreeWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*param_2 + 0x38))(0);
    }
  }
  return;
}



