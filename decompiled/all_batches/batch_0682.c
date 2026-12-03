// === GrandFantasia.exe FULL DECOMPILE batch_0682.c (funcs 27241..27280 / 52225) ===

// --- FUN_00ae0b60 @ 00ae0b60 (292 bytes) ---

int __thiscall FUN_00ae0b60(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  if (param_1 != param_2) {
    iVar4 = *(int *)(param_2 + 4);
    if ((iVar4 == 0) || (uVar7 = *(int *)(param_2 + 8) - iVar4 >> 2, uVar7 == 0)) {
      FUN_00990fb0();
      return param_1;
    }
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(int *)(param_1 + 8) - iVar1 >> 2;
    }
    if (uVar7 <= uVar5) {
      FUN_00990f80(iVar4,*(undefined4 *)(param_2 + 8),iVar1);
      if (*(int *)(param_2 + 4) != 0) {
        *(int *)(param_1 + 8) =
             *(int *)(param_1 + 4) + (*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2) * 4;
        return param_1;
      }
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
      return param_1;
    }
    if (iVar1 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(int *)(param_1 + 0xc) - iVar1 >> 2;
    }
    if (uVar7 <= uVar5) {
      if (iVar1 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(param_1 + 8) - iVar1 >> 2;
      }
      iVar6 = iVar4 + iVar6 * 4;
      FUN_00990f80(iVar4,iVar6,iVar1);
      uVar3 = FUN_00adb880(iVar6,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_1 + 8));
      *(undefined4 *)(param_1 + 8) = uVar3;
      return param_1;
    }
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(iVar1);
    }
    if (*(int *)(param_2 + 4) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2;
    }
    cVar2 = FUN_0060dcf0(iVar4);
    if (cVar2 != '\0') {
      uVar3 = FUN_00adb880(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                           *(undefined4 *)(param_1 + 4));
      *(undefined4 *)(param_1 + 8) = uVar3;
    }
  }
  return param_1;
}



// --- FUN_00ae0c90 @ 00ae0c90 (1233 bytes) ---

void __thiscall
FUN_00ae0c90(int param_1,undefined4 param_2,int param_3,uint *param_4,undefined4 param_5,int param_6
            ,uint param_7,undefined4 param_8,int param_9,undefined4 *param_10)

{
  undefined4 *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 local_68;
  int local_64;
  uint local_60;
  undefined4 local_5c;
  int local_58;
  uint local_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint local_44;
  uint local_2c;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c295a0;
  local_10 = ExceptionList;
  local_44 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  uVar3 = *(uint *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0x10) + uVar3 < uVar3) {
    uStack_48 = 0xae0cd1;
    FUN_004dd294();
  }
  if ((param_3 == 0) || (param_3 != param_1)) {
    uStack_48 = 0xae0ce1;
    FUN_004dd294();
  }
  iVar6 = param_6;
  uVar3 = (int)param_4 - uVar3;
  uVar5 = *(int *)(param_1 + 0x10) - uVar3;
  if ((param_9 == 0) || (param_9 != param_6)) {
    uStack_48 = 0xae0d09;
    FUN_004dd294();
  }
  uVar7 = (int)param_10 - param_7;
  local_58 = param_1;
  if (uVar3 < uVar5) {
    local_8 = 0;
    param_4 = (uint *)uVar7;
    if (uVar3 < uVar7) {
      param_4 = (uint *)(uVar7 - uVar3);
      if (iVar6 == 0) {
        uStack_48 = 0xae0d41;
        FUN_004dd294();
      }
      uVar5 = (int)param_4 + param_7;
      local_2c = uVar5;
      if ((*(int *)(iVar6 + 0x10) + *(uint *)(iVar6 + 0xc) < uVar5) ||
         (uVar5 < *(uint *)(iVar6 + 0xc))) {
        uStack_48 = 0xae0d61;
        FUN_004dd294();
      }
      while( true ) {
        if (iVar6 == 0) {
          uStack_48 = 0xae0d74;
          FUN_004dd294();
        }
        if (param_7 == local_2c) break;
        if (iVar6 == 0) {
          uStack_48 = 0xae0d85;
          FUN_004dd294();
        }
        if (local_2c <= *(uint *)(iVar6 + 0xc)) {
          uStack_48 = 0xae0d92;
          FUN_004dd294();
        }
        local_2c = local_2c - 1;
        param_4 = (uint *)(local_2c & 3);
        uVar8 = local_2c >> 2;
        if ((uint)(*(int *)(iVar6 + 0x10) + *(int *)(iVar6 + 0xc)) <= local_2c) {
          uStack_48 = 0xae0db7;
          FUN_004dd294();
        }
        if (*(uint *)(iVar6 + 8) <= uVar8) {
          uVar8 = uVar8 - *(uint *)(iVar6 + 8);
        }
        uStack_48 = *(int *)(*(int *)(iVar6 + 4) + uVar8 * 4) + (int)param_4 * 4;
        uStack_4c = 0xae0dd4;
        FUN_00ae0660();
      }
      while (param_4 = (uint *)uVar3, param_4 != (uint *)0x0) {
        uVar3 = *(uint *)(param_1 + 0xc);
        if (*(int *)(param_1 + 0x10) + uVar3 < uVar3) {
          uStack_48 = 0xae0dfb;
          FUN_004dd294();
        }
        uVar3 = (uVar3 - 1) + uVar7;
        if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar3) ||
           (uVar3 < *(uint *)(param_1 + 0xc))) {
          uStack_48 = 0xae0e17;
          FUN_004dd294();
        }
        param_7 = uVar3 >> 2;
        if ((uint)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0xc)) <= uVar3) {
          uStack_48 = 0xae0e36;
          FUN_004dd294();
        }
        if (*(uint *)(param_1 + 8) <= param_7) {
          param_7 = param_7 - *(uint *)(param_1 + 8);
        }
        uStack_48 = *(int *)(*(int *)(param_1 + 4) + param_7 * 4) + (uVar3 & 3) * 4;
        uStack_4c = 0xae0e5c;
        FUN_00ae0660();
        uVar3 = (int)param_4 - 1;
      }
      param_7 = *(uint *)(param_1 + 0xc);
      if (*(int *)(param_1 + 0x10) + param_7 < param_7) {
        uStack_48 = 0xae0e79;
        FUN_004dd294();
      }
      uVar7 = uVar7 + param_7;
      if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar7) ||
         (uVar7 < *(uint *)(param_1 + 0xc))) {
        uStack_48 = 0xae0e93;
        FUN_004dd294();
      }
      param_7 = param_7 & 0xffffff00;
      uStack_48 = param_7;
      uStack_4c = (uint)param_10;
      uStack_50 = (uint)param_10;
      local_5c = 0;
      local_64 = param_9;
      local_68 = 0;
      local_60 = (uint)param_10;
      local_54 = uVar7;
      FUN_00adb4f0(&param_8,0,iVar6,uVar5);
      ExceptionList = local_10;
      return;
    }
    while( true ) {
      uVar5 = *(uint *)(param_1 + 0xc);
      uVar8 = *(int *)(param_1 + 0x10) + uVar5;
      if (param_4 == (uint *)0x0) break;
      if (uVar8 < uVar5) {
        uStack_48 = 0xae0f23;
        FUN_004dd294();
      }
      uStack_48 = uVar7 - 1;
      uStack_4c = 0xae0f38;
      uStack_48 = FUN_009eb2a0();
      uStack_4c = 0xae0f40;
      FUN_00ae0660();
      param_4 = (uint *)((int)param_4 - 1);
    }
    param_4 = (uint *)uVar5;
    if (uVar8 < uVar5) {
      uStack_48 = 0xae0f72;
      FUN_004dd294();
    }
    param_4 = (uint *)((int)param_4 + uVar7);
    if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < param_4) ||
       (param_4 < *(uint *)(param_1 + 0xc))) {
      uStack_48 = 0xae0f8f;
      FUN_004dd294();
    }
    uStack_50 = 0;
    uStack_48 = (uint)param_4;
    if (((uint)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0xc)) < uVar3 + (int)param_4) ||
       (uStack_4c = param_1, uVar3 + (int)param_4 < *(uint *)(param_1 + 0xc))) {
      local_60 = 0xae0fd2;
      uStack_4c = param_1;
      FUN_004dd294();
    }
    uVar7 = uVar7 + (int)param_4;
    param_4 = &local_68;
    if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar7) ||
       (puVar1 = &local_68, uVar7 < *(uint *)(param_1 + 0xc))) {
      FUN_004dd294();
      puVar1 = param_4;
    }
    param_4 = puVar1;
    *param_4 = 0;
    param_4[1] = param_1;
    param_4[2] = uVar7;
    FUN_00adb920(&param_2);
    param_4 = *(uint **)(param_1 + 0xc);
    if ((uint)(*(int *)(param_1 + 0x10) + (int)param_4) < param_4) {
      uStack_48 = 0xae1036;
      FUN_004dd294();
    }
    param_4 = (uint *)(uVar3 + (int)param_4);
    if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < param_4) ||
       (param_4 < *(uint *)(param_1 + 0xc))) {
      local_54 = 0xae105e;
      FUN_004dd294();
    }
    uStack_48 = (uint)param_4;
    local_54 = (uint)param_10;
  }
  else {
    local_8 = 2;
    if (uVar5 < uVar7) {
      if (iVar6 == 0) {
        uStack_48 = 0xae10bf;
        FUN_004dd294();
      }
      uVar7 = param_7 + uVar5;
      local_2c = uVar7;
      if ((*(int *)(iVar6 + 0x10) + *(uint *)(iVar6 + 0xc) < uVar7) ||
         (uVar7 < *(uint *)(iVar6 + 0xc))) {
        uStack_48 = 0xae10e0;
        FUN_004dd294();
      }
      while( true ) {
        if ((iVar6 == 0) || (iVar6 != param_9)) {
          uStack_48 = 0xae10f1;
          FUN_004dd294();
        }
        if ((undefined4 *)local_2c == param_10) break;
        param_4 = (uint *)(local_2c & 3);
        uVar8 = local_2c >> 2;
        if (iVar6 == 0) {
          uStack_48 = 0xae1112;
          FUN_004dd294();
        }
        if ((uint)(*(int *)(iVar6 + 0xc) + *(int *)(iVar6 + 0x10)) <= local_2c) {
          uStack_48 = 0xae1124;
          FUN_004dd294();
        }
        if (*(uint *)(iVar6 + 8) <= uVar8) {
          uVar8 = uVar8 - *(uint *)(iVar6 + 8);
        }
        uStack_48 = *(int *)(*(int *)(iVar6 + 4) + uVar8 * 4) + (int)param_4 * 4;
        uStack_4c = 0xae1141;
        FUN_008093a0();
        if ((uint)(*(int *)(iVar6 + 0xc) + *(int *)(iVar6 + 0x10)) <= local_2c) {
          uStack_48 = 0xae1151;
          FUN_004dd294();
        }
        local_2c = local_2c + 1;
      }
      for (param_4 = (uint *)0x0; uVar8 = (uint)param_4, param_4 < uVar5;
          param_4 = (uint *)((int)param_4 + 1)) {
        uVar4 = *(uint *)(param_1 + 0xc);
        if (*(int *)(param_1 + 0x10) + uVar4 < uVar4) {
          uStack_48 = 0xae117a;
          FUN_004dd294();
        }
        uVar4 = uVar4 + uVar3 + uVar8;
        if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar4) ||
           (uVar4 < *(uint *)(param_1 + 0xc))) {
          uStack_48 = 0xae1197;
          FUN_004dd294();
        }
        param_10 = (undefined4 *)(uVar4 & 3);
        uVar8 = uVar4 >> 2;
        if ((uint)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0xc)) <= uVar4) {
          uStack_48 = 0xae11b3;
          FUN_004dd294();
        }
        if (*(uint *)(param_1 + 8) <= uVar8) {
          uVar8 = uVar8 - *(uint *)(param_1 + 8);
        }
        uStack_48 = *(int *)(*(int *)(param_1 + 4) + uVar8 * 4) + (int)param_10 * 4;
        uStack_4c = 0xae11d0;
        FUN_008093a0();
        iVar6 = param_6;
      }
      uVar5 = *(uint *)(param_1 + 0xc);
      if (*(int *)(param_1 + 0x10) + uVar5 < uVar5) {
        uStack_48 = 0xae11ed;
        FUN_004dd294();
      }
      uVar5 = uVar5 + uVar3;
      if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar5) ||
         (uVar5 < *(uint *)(param_1 + 0xc))) {
        uStack_48 = 0xae1207;
        FUN_004dd294();
      }
      param_10 = (undefined4 *)((uint)param_10 & 0xffffff00);
      uStack_48 = (uint)param_10;
      uStack_4c = (uint)param_10;
      uStack_50 = (uint)param_10;
      local_5c = 0;
      local_68 = 0;
      local_64 = iVar6;
      local_60 = uVar7;
      local_54 = uVar5;
      FUN_00adb4f0(&param_8,0,iVar6,param_7);
      ExceptionList = local_10;
      return;
    }
    param_4 = (uint *)0x0;
    while( true ) {
      uVar8 = *(uint *)(param_1 + 0xc);
      uVar4 = *(int *)(param_1 + 0x10) + uVar8;
      if (uVar7 <= param_4) break;
      if (uVar4 < uVar8) {
        uStack_48 = 0xae1297;
        FUN_004dd294();
      }
      uStack_48 = ((int)param_4 - uVar7) + uVar5 + uVar3;
      uStack_4c = 0xae12b4;
      uStack_48 = FUN_009eb2a0();
      uStack_4c = 0xae12bc;
      FUN_008093a0();
      param_4 = (uint *)((int)param_4 + 1);
    }
    param_4 = (uint *)uVar8;
    if (uVar4 < uVar8) {
      uStack_48 = 0xae12f1;
      FUN_004dd294();
    }
    uVar3 = (int)param_4 + uVar3;
    if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar3) ||
       (uVar3 < *(uint *)(param_1 + 0xc))) {
      uStack_48 = 0xae1311;
      FUN_004dd294();
    }
    uVar5 = uVar3 + uVar5;
    param_4 = &uStack_50;
    if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar5) ||
       (puVar2 = &uStack_50, uVar5 < *(uint *)(param_1 + 0xc))) {
      local_54 = 0xae133a;
      FUN_004dd294();
      puVar2 = param_4;
    }
    param_4 = puVar2;
    *param_4 = 0;
    param_4[1] = param_1;
    param_4[2] = uVar5;
    if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar5) ||
       (uVar5 < *(uint *)(param_1 + 0xc))) {
      local_54 = 0xae1361;
      FUN_004dd294();
    }
    uVar5 = uVar5 - uVar7;
    param_4 = &local_5c;
    if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar5) ||
       (puVar1 = &local_5c, uVar5 < *(uint *)(param_1 + 0xc))) {
      local_60 = 0xae1386;
      FUN_004dd294();
      puVar1 = param_4;
    }
    param_4 = puVar1;
    param_4[2] = uVar5;
    *param_4 = 0;
    param_4[1] = param_1;
    param_4 = &local_68;
    local_68 = 0;
    local_64 = param_1;
    local_60 = uVar3;
    FUN_00adb8b0(&param_2);
    local_54 = (uint)param_10;
    uStack_48 = uVar3;
  }
  param_10 = &local_68;
  param_4 = &local_5c;
  uStack_50 = 0;
  local_5c = 0;
  local_64 = iVar6;
  local_68 = 0;
  local_60 = param_7;
  local_58 = param_9;
  uStack_4c = param_1;
  FUN_00adb920(&param_8);
  ExceptionList = local_10;
  return;
}



// --- Catch_All@00ae0f46 @ 00ae0f46 (353 bytes) ---

void Catch_All_00ae0f46(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint extraout_ECX;
  uint uVar6;
  int unaff_EBP;
  uint uVar7;
  undefined4 local_24;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  uint local_4;
  
  iVar1 = *(int *)(unaff_EBP + -0x20);
  uVar7 = *(uint *)(unaff_EBP + -0x24);
  uVar5 = *(uint *)(iVar1 + 0x10);
  while (uVar7 < uVar5) {
    local_4 = 0xae0f58;
    FUN_0068d5b0();
    uVar5 = *(uint *)(iVar1 + 0x10);
  }
  local_4 = 0;
  local_8 = 0;
  local_c = 0xae0f66;
  uVar5 = __CxxThrowException_8();
  *(uint *)(unaff_EBP + 0x10) = uVar5;
  if (extraout_ECX < uVar5) {
    local_4 = 0xae0f72;
    FUN_004dd294();
    uVar5 = *(uint *)(unaff_EBP + 0x10);
  }
  uVar6 = *(uint *)(iVar1 + 0xc);
  iVar2 = *(int *)(iVar1 + 0x10);
  uVar5 = uVar5 + uVar7;
  *(uint *)(unaff_EBP + 0x10) = uVar5;
  if ((iVar2 + uVar6 < uVar5) || (uVar5 < uVar6)) {
    local_4 = 0xae0f8f;
    FUN_004dd294();
    uVar5 = *(uint *)(unaff_EBP + 0x10);
  }
  local_c = 0;
  iVar2 = *(int *)(iVar1 + 0xc);
  *(uint *)(unaff_EBP + -0x1c) = *(int *)(unaff_EBP + -0x14) + uVar5;
  iVar3 = *(int *)(iVar1 + 0x10);
  *(undefined4 **)(unaff_EBP + -0x24) = &local_c;
  *(undefined4 **)(unaff_EBP + -0x24) = &local_18;
  uVar6 = *(uint *)(unaff_EBP + -0x1c);
  *(undefined4 **)(unaff_EBP + -0x18) = &local_18;
  local_8 = iVar1;
  local_4 = uVar5;
  if (((uint)(iVar3 + iVar2) < uVar6) || (uVar6 < *(uint *)(iVar1 + 0xc))) {
    FUN_004dd294();
    uVar5 = *(uint *)(unaff_EBP + 0x10);
    uVar6 = *(uint *)(unaff_EBP + -0x1c);
  }
  puVar4 = *(undefined4 **)(unaff_EBP + -0x18);
  uVar7 = uVar7 + uVar5;
  *puVar4 = 0;
  puVar4[1] = iVar1;
  puVar4[2] = uVar6;
  uVar5 = *(uint *)(iVar1 + 0xc);
  iVar2 = *(int *)(iVar1 + 0x10);
  *(undefined4 **)(unaff_EBP + 0x10) = &local_24;
  *(undefined4 **)(unaff_EBP + 0x10) = &local_24;
  if ((iVar2 + uVar5 < uVar7) || (uVar7 < uVar5)) {
    FUN_004dd294();
  }
  puVar4 = *(undefined4 **)(unaff_EBP + 0x10);
  *puVar4 = 0;
  puVar4[1] = iVar1;
  puVar4[2] = uVar7;
  FUN_00adb920(unaff_EBP + 8);
  uVar5 = *(uint *)(iVar1 + 0xc);
  iVar2 = *(int *)(iVar1 + 0x10);
  *(uint *)(unaff_EBP + 0x10) = uVar5;
  if (iVar2 + uVar5 < uVar5) {
    local_4 = 0xae1036;
    FUN_004dd294();
  }
  uVar5 = *(uint *)(iVar1 + 0xc);
  uVar7 = *(int *)(unaff_EBP + -0x14) + *(int *)(unaff_EBP + 0x10);
  iVar2 = *(int *)(iVar1 + 0x10);
  *(undefined4 **)(unaff_EBP + -0x24) = &local_c;
  *(uint *)(unaff_EBP + 0x10) = uVar7;
  if ((iVar2 + uVar5 < uVar7) || (uVar7 < uVar5)) {
    local_10 = 0xae105e;
    FUN_004dd294();
  }
  local_4 = *(undefined4 *)(unaff_EBP + 0x10);
  local_10 = *(undefined4 *)(unaff_EBP + 0x28);
  local_14 = *(undefined4 *)(unaff_EBP + 0x24);
  local_c = 0;
  *(undefined4 **)(unaff_EBP + 0x10) = &local_18;
  local_18 = 0;
  *(undefined4 **)(unaff_EBP + 0x28) = &local_24;
  local_24 = 0;
  local_8 = iVar1;
  FUN_00adb920(unaff_EBP + 0x20);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- Catch_All@00ae12c2 @ 00ae12c2 (344 bytes) ---

void Catch_All_00ae12c2(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  uint extraout_ECX;
  int unaff_EBP;
  undefined4 local_24;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  undefined4 local_4;
  
  iVar1 = *(int *)(unaff_EBP + -0x20);
  uVar2 = *(uint *)(unaff_EBP + -0x24);
  uVar7 = *(uint *)(iVar1 + 0x10);
  while (uVar2 < uVar7) {
    local_4 = 0xae12d7;
    FUN_006a2070();
    uVar7 = *(uint *)(iVar1 + 0x10);
  }
  local_4 = 0;
  local_8 = 0;
  local_c = 0xae12e5;
  uVar7 = __CxxThrowException_8();
  *(uint *)(unaff_EBP + 0x10) = uVar7;
  if (extraout_ECX < uVar7) {
    local_4 = 0xae12f1;
    FUN_004dd294();
    uVar7 = *(uint *)(unaff_EBP + 0x10);
  }
  uVar3 = *(uint *)(iVar1 + 0xc);
  uVar7 = uVar7 + *(int *)(unaff_EBP + -0x14);
  iVar4 = *(int *)(iVar1 + 0x10);
  *(uint *)(unaff_EBP + -0x20) = uVar7;
  if ((iVar4 + uVar3 < uVar7) || (uVar7 < uVar3)) {
    local_4 = 0xae1311;
    FUN_004dd294();
    uVar7 = *(uint *)(unaff_EBP + -0x20);
  }
  uVar3 = *(uint *)(iVar1 + 0xc);
  uVar7 = uVar7 + *(int *)(unaff_EBP + -0x18);
  iVar4 = *(int *)(iVar1 + 0x10);
  *(undefined4 **)(unaff_EBP + 0x10) = &local_c;
  *(undefined4 **)(unaff_EBP + 0x10) = &local_c;
  *(uint *)(unaff_EBP + -0x24) = uVar7;
  if ((iVar4 + uVar3 < uVar7) || (uVar7 < uVar3)) {
    local_10 = 0xae133a;
    FUN_004dd294();
    uVar7 = *(uint *)(unaff_EBP + -0x24);
  }
  puVar5 = *(undefined4 **)(unaff_EBP + 0x10);
  *puVar5 = 0;
  puVar5[1] = iVar1;
  puVar5[2] = uVar7;
  if ((*(int *)(iVar1 + 0x10) + *(uint *)(iVar1 + 0xc) < uVar7) || (uVar7 < *(uint *)(iVar1 + 0xc)))
  {
    local_10 = 0xae1361;
    FUN_004dd294();
    uVar7 = *(uint *)(unaff_EBP + -0x24);
  }
  uVar3 = *(uint *)(iVar1 + 0xc);
  uVar7 = uVar7 - uVar2;
  iVar4 = *(int *)(iVar1 + 0x10);
  *(undefined4 **)(unaff_EBP + 0x10) = &local_18;
  *(undefined4 **)(unaff_EBP + 0x10) = &local_18;
  if ((iVar4 + uVar3 < uVar7) || (uVar7 < uVar3)) {
    FUN_004dd294();
  }
  puVar5 = *(undefined4 **)(unaff_EBP + 0x10);
  puVar5[2] = uVar7;
  uVar6 = *(undefined4 *)(unaff_EBP + -0x20);
  *puVar5 = 0;
  puVar5[1] = iVar1;
  *(undefined4 **)(unaff_EBP + 0x10) = &local_24;
  local_24 = 0;
  FUN_00adb8b0(unaff_EBP + 8);
  local_14 = *(undefined4 *)(unaff_EBP + 0x24);
  local_10 = *(undefined4 *)(unaff_EBP + 0x28);
  local_c = 0;
  *(undefined4 **)(unaff_EBP + 0x10) = &local_c;
  local_18 = 0;
  *(undefined4 **)(unaff_EBP + 0x10) = &local_18;
  local_24 = 0;
  *(undefined4 **)(unaff_EBP + 0x28) = &local_24;
  local_8 = iVar1;
  local_4 = uVar6;
  FUN_00adb920(unaff_EBP + 0x20);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_00ae1420 @ 00ae1420 (1233 bytes) ---

void __thiscall
FUN_00ae1420(int param_1,undefined4 param_2,int param_3,uint *param_4,undefined4 param_5,int param_6
            ,uint param_7,undefined4 param_8,int param_9,undefined4 *param_10)

{
  undefined4 *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 local_68;
  int local_64;
  uint local_60;
  undefined4 local_5c;
  int local_58;
  uint local_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint local_44;
  uint local_2c;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c295c0;
  local_10 = ExceptionList;
  local_44 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  uVar3 = *(uint *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0x10) + uVar3 < uVar3) {
    uStack_48 = 0xae1461;
    FUN_004dd294();
  }
  if ((param_3 == 0) || (param_3 != param_1)) {
    uStack_48 = 0xae1471;
    FUN_004dd294();
  }
  iVar6 = param_6;
  uVar3 = (int)param_4 - uVar3;
  uVar5 = *(int *)(param_1 + 0x10) - uVar3;
  if ((param_9 == 0) || (param_9 != param_6)) {
    uStack_48 = 0xae1499;
    FUN_004dd294();
  }
  uVar7 = (int)param_10 - param_7;
  local_58 = param_1;
  if (uVar3 < uVar5) {
    local_8 = 0;
    param_4 = (uint *)uVar7;
    if (uVar3 < uVar7) {
      param_4 = (uint *)(uVar7 - uVar3);
      if (iVar6 == 0) {
        uStack_48 = 0xae14d1;
        FUN_004dd294();
      }
      uVar5 = (int)param_4 + param_7;
      local_2c = uVar5;
      if ((*(int *)(iVar6 + 0x10) + *(uint *)(iVar6 + 0xc) < uVar5) ||
         (uVar5 < *(uint *)(iVar6 + 0xc))) {
        uStack_48 = 0xae14f1;
        FUN_004dd294();
      }
      while( true ) {
        if (iVar6 == 0) {
          uStack_48 = 0xae1504;
          FUN_004dd294();
        }
        if (param_7 == local_2c) break;
        if (iVar6 == 0) {
          uStack_48 = 0xae1515;
          FUN_004dd294();
        }
        if (local_2c <= *(uint *)(iVar6 + 0xc)) {
          uStack_48 = 0xae1522;
          FUN_004dd294();
        }
        local_2c = local_2c - 1;
        param_4 = (uint *)(local_2c & 7);
        uVar8 = local_2c >> 3;
        if ((uint)(*(int *)(iVar6 + 0x10) + *(int *)(iVar6 + 0xc)) <= local_2c) {
          uStack_48 = 0xae1547;
          FUN_004dd294();
        }
        if (*(uint *)(iVar6 + 8) <= uVar8) {
          uVar8 = uVar8 - *(uint *)(iVar6 + 8);
        }
        uStack_48 = *(int *)(*(int *)(iVar6 + 4) + uVar8 * 4) + (int)param_4 * 2;
        uStack_4c = 0xae1564;
        FUN_00ae06e0();
      }
      while (param_4 = (uint *)uVar3, param_4 != (uint *)0x0) {
        uVar3 = *(uint *)(param_1 + 0xc);
        if (*(int *)(param_1 + 0x10) + uVar3 < uVar3) {
          uStack_48 = 0xae158b;
          FUN_004dd294();
        }
        uVar3 = (uVar3 - 1) + uVar7;
        if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar3) ||
           (uVar3 < *(uint *)(param_1 + 0xc))) {
          uStack_48 = 0xae15a7;
          FUN_004dd294();
        }
        param_7 = uVar3 >> 3;
        if ((uint)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0xc)) <= uVar3) {
          uStack_48 = 0xae15c6;
          FUN_004dd294();
        }
        if (*(uint *)(param_1 + 8) <= param_7) {
          param_7 = param_7 - *(uint *)(param_1 + 8);
        }
        uStack_48 = *(int *)(*(int *)(param_1 + 4) + param_7 * 4) + (uVar3 & 7) * 2;
        uStack_4c = 0xae15ec;
        FUN_00ae06e0();
        uVar3 = (int)param_4 - 1;
      }
      param_7 = *(uint *)(param_1 + 0xc);
      if (*(int *)(param_1 + 0x10) + param_7 < param_7) {
        uStack_48 = 0xae1609;
        FUN_004dd294();
      }
      uVar7 = uVar7 + param_7;
      if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar7) ||
         (uVar7 < *(uint *)(param_1 + 0xc))) {
        uStack_48 = 0xae1623;
        FUN_004dd294();
      }
      param_7 = param_7 & 0xffffff00;
      uStack_48 = param_7;
      uStack_4c = (uint)param_10;
      uStack_50 = (uint)param_10;
      local_5c = 0;
      local_64 = param_9;
      local_68 = 0;
      local_60 = (uint)param_10;
      local_54 = uVar7;
      FUN_00adbaa0(&param_8,0,iVar6,uVar5);
      ExceptionList = local_10;
      return;
    }
    while( true ) {
      uVar5 = *(uint *)(param_1 + 0xc);
      uVar8 = *(int *)(param_1 + 0x10) + uVar5;
      if (param_4 == (uint *)0x0) break;
      if (uVar8 < uVar5) {
        uStack_48 = 0xae16b3;
        FUN_004dd294();
      }
      uStack_48 = uVar7 - 1;
      uStack_4c = 0xae16c8;
      uStack_48 = FUN_00adad00();
      uStack_4c = 0xae16d0;
      FUN_00ae06e0();
      param_4 = (uint *)((int)param_4 - 1);
    }
    param_4 = (uint *)uVar5;
    if (uVar8 < uVar5) {
      uStack_48 = 0xae1702;
      FUN_004dd294();
    }
    param_4 = (uint *)((int)param_4 + uVar7);
    if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < param_4) ||
       (param_4 < *(uint *)(param_1 + 0xc))) {
      uStack_48 = 0xae171f;
      FUN_004dd294();
    }
    uStack_50 = 0;
    uStack_48 = (uint)param_4;
    if (((uint)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0xc)) < uVar3 + (int)param_4) ||
       (uStack_4c = param_1, uVar3 + (int)param_4 < *(uint *)(param_1 + 0xc))) {
      local_60 = 0xae1762;
      uStack_4c = param_1;
      FUN_004dd294();
    }
    uVar7 = uVar7 + (int)param_4;
    param_4 = &local_68;
    if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar7) ||
       (puVar1 = &local_68, uVar7 < *(uint *)(param_1 + 0xc))) {
      FUN_004dd294();
      puVar1 = param_4;
    }
    param_4 = puVar1;
    *param_4 = 0;
    param_4[1] = param_1;
    param_4[2] = uVar7;
    FUN_00adc1a0(&param_2);
    param_4 = *(uint **)(param_1 + 0xc);
    if ((uint)(*(int *)(param_1 + 0x10) + (int)param_4) < param_4) {
      uStack_48 = 0xae17c6;
      FUN_004dd294();
    }
    param_4 = (uint *)(uVar3 + (int)param_4);
    if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < param_4) ||
       (param_4 < *(uint *)(param_1 + 0xc))) {
      local_54 = 0xae17ee;
      FUN_004dd294();
    }
    uStack_48 = (uint)param_4;
    local_54 = (uint)param_10;
  }
  else {
    local_8 = 2;
    if (uVar5 < uVar7) {
      if (iVar6 == 0) {
        uStack_48 = 0xae184f;
        FUN_004dd294();
      }
      uVar7 = param_7 + uVar5;
      local_2c = uVar7;
      if ((*(int *)(iVar6 + 0x10) + *(uint *)(iVar6 + 0xc) < uVar7) ||
         (uVar7 < *(uint *)(iVar6 + 0xc))) {
        uStack_48 = 0xae1870;
        FUN_004dd294();
      }
      while( true ) {
        if ((iVar6 == 0) || (iVar6 != param_9)) {
          uStack_48 = 0xae1881;
          FUN_004dd294();
        }
        if ((undefined4 *)local_2c == param_10) break;
        param_4 = (uint *)(local_2c & 7);
        uVar8 = local_2c >> 3;
        if (iVar6 == 0) {
          uStack_48 = 0xae18a2;
          FUN_004dd294();
        }
        if ((uint)(*(int *)(iVar6 + 0xc) + *(int *)(iVar6 + 0x10)) <= local_2c) {
          uStack_48 = 0xae18b4;
          FUN_004dd294();
        }
        if (*(uint *)(iVar6 + 8) <= uVar8) {
          uVar8 = uVar8 - *(uint *)(iVar6 + 8);
        }
        uStack_48 = *(int *)(*(int *)(iVar6 + 4) + uVar8 * 4) + (int)param_4 * 2;
        uStack_4c = 0xae18d1;
        FUN_00a8e3e0();
        if ((uint)(*(int *)(iVar6 + 0xc) + *(int *)(iVar6 + 0x10)) <= local_2c) {
          uStack_48 = 0xae18e1;
          FUN_004dd294();
        }
        local_2c = local_2c + 1;
      }
      for (param_4 = (uint *)0x0; uVar8 = (uint)param_4, param_4 < uVar5;
          param_4 = (uint *)((int)param_4 + 1)) {
        uVar4 = *(uint *)(param_1 + 0xc);
        if (*(int *)(param_1 + 0x10) + uVar4 < uVar4) {
          uStack_48 = 0xae190a;
          FUN_004dd294();
        }
        uVar4 = uVar4 + uVar3 + uVar8;
        if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar4) ||
           (uVar4 < *(uint *)(param_1 + 0xc))) {
          uStack_48 = 0xae1927;
          FUN_004dd294();
        }
        param_10 = (undefined4 *)(uVar4 & 7);
        uVar8 = uVar4 >> 3;
        if ((uint)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0xc)) <= uVar4) {
          uStack_48 = 0xae1943;
          FUN_004dd294();
        }
        if (*(uint *)(param_1 + 8) <= uVar8) {
          uVar8 = uVar8 - *(uint *)(param_1 + 8);
        }
        uStack_48 = *(int *)(*(int *)(param_1 + 4) + uVar8 * 4) + (int)param_10 * 2;
        uStack_4c = 0xae1960;
        FUN_00a8e3e0();
        iVar6 = param_6;
      }
      uVar5 = *(uint *)(param_1 + 0xc);
      if (*(int *)(param_1 + 0x10) + uVar5 < uVar5) {
        uStack_48 = 0xae197d;
        FUN_004dd294();
      }
      uVar5 = uVar5 + uVar3;
      if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar5) ||
         (uVar5 < *(uint *)(param_1 + 0xc))) {
        uStack_48 = 0xae1997;
        FUN_004dd294();
      }
      param_10 = (undefined4 *)((uint)param_10 & 0xffffff00);
      uStack_48 = (uint)param_10;
      uStack_4c = (uint)param_10;
      uStack_50 = (uint)param_10;
      local_5c = 0;
      local_68 = 0;
      local_64 = iVar6;
      local_60 = uVar7;
      local_54 = uVar5;
      FUN_00adbaa0(&param_8,0,iVar6,param_7);
      ExceptionList = local_10;
      return;
    }
    param_4 = (uint *)0x0;
    while( true ) {
      uVar8 = *(uint *)(param_1 + 0xc);
      uVar4 = *(int *)(param_1 + 0x10) + uVar8;
      if (uVar7 <= param_4) break;
      if (uVar4 < uVar8) {
        uStack_48 = 0xae1a27;
        FUN_004dd294();
      }
      uStack_48 = ((int)param_4 - uVar7) + uVar5 + uVar3;
      uStack_4c = 0xae1a44;
      uStack_48 = FUN_00adad00();
      uStack_4c = 0xae1a4c;
      FUN_00a8e3e0();
      param_4 = (uint *)((int)param_4 + 1);
    }
    param_4 = (uint *)uVar8;
    if (uVar4 < uVar8) {
      uStack_48 = 0xae1a81;
      FUN_004dd294();
    }
    uVar3 = (int)param_4 + uVar3;
    if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar3) ||
       (uVar3 < *(uint *)(param_1 + 0xc))) {
      uStack_48 = 0xae1aa1;
      FUN_004dd294();
    }
    uVar5 = uVar3 + uVar5;
    param_4 = &uStack_50;
    if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar5) ||
       (puVar2 = &uStack_50, uVar5 < *(uint *)(param_1 + 0xc))) {
      local_54 = 0xae1aca;
      FUN_004dd294();
      puVar2 = param_4;
    }
    param_4 = puVar2;
    *param_4 = 0;
    param_4[1] = param_1;
    param_4[2] = uVar5;
    if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar5) ||
       (uVar5 < *(uint *)(param_1 + 0xc))) {
      local_54 = 0xae1af1;
      FUN_004dd294();
    }
    uVar5 = uVar5 - uVar7;
    param_4 = &local_5c;
    if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar5) ||
       (puVar1 = &local_5c, uVar5 < *(uint *)(param_1 + 0xc))) {
      local_60 = 0xae1b16;
      FUN_004dd294();
      puVar1 = param_4;
    }
    param_4 = puVar1;
    param_4[2] = uVar5;
    *param_4 = 0;
    param_4[1] = param_1;
    param_4 = &local_68;
    local_68 = 0;
    local_64 = param_1;
    local_60 = uVar3;
    FUN_00adb990(&param_2);
    local_54 = (uint)param_10;
    uStack_48 = uVar3;
  }
  param_10 = &local_68;
  param_4 = &local_5c;
  uStack_50 = 0;
  local_5c = 0;
  local_64 = iVar6;
  local_68 = 0;
  local_60 = param_7;
  local_58 = param_9;
  uStack_4c = param_1;
  FUN_00adc1a0(&param_8);
  ExceptionList = local_10;
  return;
}



// --- Catch_All@00ae16d6 @ 00ae16d6 (353 bytes) ---

void Catch_All_00ae16d6(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint extraout_ECX;
  uint uVar6;
  int unaff_EBP;
  uint uVar7;
  undefined4 local_24;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  uint local_4;
  
  iVar1 = *(int *)(unaff_EBP + -0x20);
  uVar7 = *(uint *)(unaff_EBP + -0x24);
  uVar5 = *(uint *)(iVar1 + 0x10);
  while (uVar7 < uVar5) {
    local_4 = 0xae16e8;
    FUN_00adac80();
    uVar5 = *(uint *)(iVar1 + 0x10);
  }
  local_4 = 0;
  local_8 = 0;
  local_c = 0xae16f6;
  uVar5 = __CxxThrowException_8();
  *(uint *)(unaff_EBP + 0x10) = uVar5;
  if (extraout_ECX < uVar5) {
    local_4 = 0xae1702;
    FUN_004dd294();
    uVar5 = *(uint *)(unaff_EBP + 0x10);
  }
  uVar6 = *(uint *)(iVar1 + 0xc);
  iVar2 = *(int *)(iVar1 + 0x10);
  uVar5 = uVar5 + uVar7;
  *(uint *)(unaff_EBP + 0x10) = uVar5;
  if ((iVar2 + uVar6 < uVar5) || (uVar5 < uVar6)) {
    local_4 = 0xae171f;
    FUN_004dd294();
    uVar5 = *(uint *)(unaff_EBP + 0x10);
  }
  local_c = 0;
  iVar2 = *(int *)(iVar1 + 0xc);
  *(uint *)(unaff_EBP + -0x1c) = *(int *)(unaff_EBP + -0x14) + uVar5;
  iVar3 = *(int *)(iVar1 + 0x10);
  *(undefined4 **)(unaff_EBP + -0x24) = &local_c;
  *(undefined4 **)(unaff_EBP + -0x24) = &local_18;
  uVar6 = *(uint *)(unaff_EBP + -0x1c);
  *(undefined4 **)(unaff_EBP + -0x18) = &local_18;
  local_8 = iVar1;
  local_4 = uVar5;
  if (((uint)(iVar3 + iVar2) < uVar6) || (uVar6 < *(uint *)(iVar1 + 0xc))) {
    FUN_004dd294();
    uVar5 = *(uint *)(unaff_EBP + 0x10);
    uVar6 = *(uint *)(unaff_EBP + -0x1c);
  }
  puVar4 = *(undefined4 **)(unaff_EBP + -0x18);
  uVar7 = uVar7 + uVar5;
  *puVar4 = 0;
  puVar4[1] = iVar1;
  puVar4[2] = uVar6;
  uVar5 = *(uint *)(iVar1 + 0xc);
  iVar2 = *(int *)(iVar1 + 0x10);
  *(undefined4 **)(unaff_EBP + 0x10) = &local_24;
  *(undefined4 **)(unaff_EBP + 0x10) = &local_24;
  if ((iVar2 + uVar5 < uVar7) || (uVar7 < uVar5)) {
    FUN_004dd294();
  }
  puVar4 = *(undefined4 **)(unaff_EBP + 0x10);
  *puVar4 = 0;
  puVar4[1] = iVar1;
  puVar4[2] = uVar7;
  FUN_00adc1a0(unaff_EBP + 8);
  uVar5 = *(uint *)(iVar1 + 0xc);
  iVar2 = *(int *)(iVar1 + 0x10);
  *(uint *)(unaff_EBP + 0x10) = uVar5;
  if (iVar2 + uVar5 < uVar5) {
    local_4 = 0xae17c6;
    FUN_004dd294();
  }
  uVar5 = *(uint *)(iVar1 + 0xc);
  uVar7 = *(int *)(unaff_EBP + -0x14) + *(int *)(unaff_EBP + 0x10);
  iVar2 = *(int *)(iVar1 + 0x10);
  *(undefined4 **)(unaff_EBP + -0x24) = &local_c;
  *(uint *)(unaff_EBP + 0x10) = uVar7;
  if ((iVar2 + uVar5 < uVar7) || (uVar7 < uVar5)) {
    local_10 = 0xae17ee;
    FUN_004dd294();
  }
  local_4 = *(undefined4 *)(unaff_EBP + 0x10);
  local_10 = *(undefined4 *)(unaff_EBP + 0x28);
  local_14 = *(undefined4 *)(unaff_EBP + 0x24);
  local_c = 0;
  *(undefined4 **)(unaff_EBP + 0x10) = &local_18;
  local_18 = 0;
  *(undefined4 **)(unaff_EBP + 0x28) = &local_24;
  local_24 = 0;
  local_8 = iVar1;
  FUN_00adc1a0(unaff_EBP + 0x20);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- Catch_All@00ae1a52 @ 00ae1a52 (344 bytes) ---

void Catch_All_00ae1a52(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  uint extraout_ECX;
  int unaff_EBP;
  undefined4 local_24;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  undefined4 local_4;
  
  iVar1 = *(int *)(unaff_EBP + -0x20);
  uVar2 = *(uint *)(unaff_EBP + -0x24);
  uVar7 = *(uint *)(iVar1 + 0x10);
  while (uVar2 < uVar7) {
    local_4 = 0xae1a67;
    FUN_006a2070();
    uVar7 = *(uint *)(iVar1 + 0x10);
  }
  local_4 = 0;
  local_8 = 0;
  local_c = 0xae1a75;
  uVar7 = __CxxThrowException_8();
  *(uint *)(unaff_EBP + 0x10) = uVar7;
  if (extraout_ECX < uVar7) {
    local_4 = 0xae1a81;
    FUN_004dd294();
    uVar7 = *(uint *)(unaff_EBP + 0x10);
  }
  uVar3 = *(uint *)(iVar1 + 0xc);
  uVar7 = uVar7 + *(int *)(unaff_EBP + -0x14);
  iVar4 = *(int *)(iVar1 + 0x10);
  *(uint *)(unaff_EBP + -0x20) = uVar7;
  if ((iVar4 + uVar3 < uVar7) || (uVar7 < uVar3)) {
    local_4 = 0xae1aa1;
    FUN_004dd294();
    uVar7 = *(uint *)(unaff_EBP + -0x20);
  }
  uVar3 = *(uint *)(iVar1 + 0xc);
  uVar7 = uVar7 + *(int *)(unaff_EBP + -0x18);
  iVar4 = *(int *)(iVar1 + 0x10);
  *(undefined4 **)(unaff_EBP + 0x10) = &local_c;
  *(undefined4 **)(unaff_EBP + 0x10) = &local_c;
  *(uint *)(unaff_EBP + -0x24) = uVar7;
  if ((iVar4 + uVar3 < uVar7) || (uVar7 < uVar3)) {
    local_10 = 0xae1aca;
    FUN_004dd294();
    uVar7 = *(uint *)(unaff_EBP + -0x24);
  }
  puVar5 = *(undefined4 **)(unaff_EBP + 0x10);
  *puVar5 = 0;
  puVar5[1] = iVar1;
  puVar5[2] = uVar7;
  if ((*(int *)(iVar1 + 0x10) + *(uint *)(iVar1 + 0xc) < uVar7) || (uVar7 < *(uint *)(iVar1 + 0xc)))
  {
    local_10 = 0xae1af1;
    FUN_004dd294();
    uVar7 = *(uint *)(unaff_EBP + -0x24);
  }
  uVar3 = *(uint *)(iVar1 + 0xc);
  uVar7 = uVar7 - uVar2;
  iVar4 = *(int *)(iVar1 + 0x10);
  *(undefined4 **)(unaff_EBP + 0x10) = &local_18;
  *(undefined4 **)(unaff_EBP + 0x10) = &local_18;
  if ((iVar4 + uVar3 < uVar7) || (uVar7 < uVar3)) {
    FUN_004dd294();
  }
  puVar5 = *(undefined4 **)(unaff_EBP + 0x10);
  puVar5[2] = uVar7;
  uVar6 = *(undefined4 *)(unaff_EBP + -0x20);
  *puVar5 = 0;
  puVar5[1] = iVar1;
  *(undefined4 **)(unaff_EBP + 0x10) = &local_24;
  local_24 = 0;
  FUN_00adb990(unaff_EBP + 8);
  local_14 = *(undefined4 *)(unaff_EBP + 0x24);
  local_10 = *(undefined4 *)(unaff_EBP + 0x28);
  local_c = 0;
  *(undefined4 **)(unaff_EBP + 0x10) = &local_c;
  local_18 = 0;
  *(undefined4 **)(unaff_EBP + 0x10) = &local_18;
  local_24 = 0;
  *(undefined4 **)(unaff_EBP + 0x28) = &local_24;
  local_8 = iVar1;
  local_4 = uVar6;
  FUN_00adc1a0(unaff_EBP + 0x20);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_00ae1bb0 @ 00ae1bb0 (1222 bytes) ---

void __thiscall
FUN_00ae1bb0(int param_1,undefined4 param_2,int param_3,uint *param_4,undefined4 param_5,int param_6
            ,uint param_7,undefined4 param_8,int param_9,undefined4 *param_10)

{
  undefined4 *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 local_68;
  int local_64;
  uint local_60;
  undefined4 local_5c;
  int local_58;
  uint local_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint local_44;
  uint local_2c;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c295e0;
  local_10 = ExceptionList;
  local_44 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  uVar3 = *(uint *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0x10) + uVar3 < uVar3) {
    uStack_48 = 0xae1bf1;
    FUN_004dd294();
  }
  if ((param_3 == 0) || (param_3 != param_1)) {
    uStack_48 = 0xae1c01;
    FUN_004dd294();
  }
  iVar6 = param_6;
  uVar3 = (int)param_4 - uVar3;
  uVar5 = *(int *)(param_1 + 0x10) - uVar3;
  if ((param_9 == 0) || (param_9 != param_6)) {
    uStack_48 = 0xae1c29;
    FUN_004dd294();
  }
  uVar7 = (int)param_10 - param_7;
  local_58 = param_1;
  if (uVar3 < uVar5) {
    local_8 = 0;
    param_4 = (uint *)uVar7;
    if (uVar3 < uVar7) {
      param_4 = (uint *)(uVar7 - uVar3);
      if (iVar6 == 0) {
        uStack_48 = 0xae1c61;
        FUN_004dd294();
      }
      uVar5 = (int)param_4 + param_7;
      local_2c = uVar5;
      if ((*(int *)(iVar6 + 0x10) + *(uint *)(iVar6 + 0xc) < uVar5) ||
         (uVar5 < *(uint *)(iVar6 + 0xc))) {
        uStack_48 = 0xae1c81;
        FUN_004dd294();
      }
      while( true ) {
        if (iVar6 == 0) {
          uStack_48 = 0xae1c94;
          FUN_004dd294();
        }
        if (param_7 == local_2c) break;
        if (iVar6 == 0) {
          uStack_48 = 0xae1ca5;
          FUN_004dd294();
        }
        if (local_2c <= *(uint *)(iVar6 + 0xc)) {
          uStack_48 = 0xae1cb2;
          FUN_004dd294();
        }
        local_2c = local_2c - 1;
        param_4 = (uint *)(local_2c & 0xf);
        uVar8 = local_2c >> 4;
        if ((uint)(*(int *)(iVar6 + 0x10) + *(int *)(iVar6 + 0xc)) <= local_2c) {
          uStack_48 = 0xae1cd7;
          FUN_004dd294();
        }
        if (*(uint *)(iVar6 + 8) <= uVar8) {
          uVar8 = uVar8 - *(uint *)(iVar6 + 8);
        }
        uStack_48 = *(int *)(*(int *)(iVar6 + 4) + uVar8 * 4) + (int)param_4;
        uStack_4c = 0xae1cf1;
        FUN_00ae0760();
      }
      while (param_4 = (uint *)uVar3, param_4 != (uint *)0x0) {
        uVar3 = *(uint *)(param_1 + 0xc);
        if (*(int *)(param_1 + 0x10) + uVar3 < uVar3) {
          uStack_48 = 0xae1d17;
          FUN_004dd294();
        }
        uVar3 = (uVar3 - 1) + uVar7;
        if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar3) ||
           (uVar3 < *(uint *)(param_1 + 0xc))) {
          uStack_48 = 0xae1d33;
          FUN_004dd294();
        }
        param_7 = uVar3 >> 4;
        if ((uint)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0xc)) <= uVar3) {
          uStack_48 = 0xae1d52;
          FUN_004dd294();
        }
        if (*(uint *)(param_1 + 8) <= param_7) {
          param_7 = param_7 - *(uint *)(param_1 + 8);
        }
        uStack_48 = *(int *)(*(int *)(param_1 + 4) + param_7 * 4) + (uVar3 & 0xf);
        uStack_4c = 0xae1d75;
        FUN_00ae0760();
        uVar3 = (int)param_4 - 1;
      }
      param_7 = *(uint *)(param_1 + 0xc);
      if (*(int *)(param_1 + 0x10) + param_7 < param_7) {
        uStack_48 = 0xae1d92;
        FUN_004dd294();
      }
      uVar7 = uVar7 + param_7;
      if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar7) ||
         (uVar7 < *(uint *)(param_1 + 0xc))) {
        uStack_48 = 0xae1dac;
        FUN_004dd294();
      }
      param_7 = param_7 & 0xffffff00;
      uStack_48 = param_7;
      uStack_4c = (uint)param_10;
      uStack_50 = (uint)param_10;
      local_5c = 0;
      local_64 = param_9;
      local_68 = 0;
      local_60 = (uint)param_10;
      local_54 = uVar7;
      FUN_00adbb50(&param_8,0,iVar6,uVar5);
      ExceptionList = local_10;
      return;
    }
    while( true ) {
      uVar5 = *(uint *)(param_1 + 0xc);
      uVar8 = *(int *)(param_1 + 0x10) + uVar5;
      if (param_4 == (uint *)0x0) break;
      if (uVar8 < uVar5) {
        uStack_48 = 0xae1e41;
        FUN_004dd294();
      }
      uStack_48 = uVar7 - 1;
      uStack_4c = 0xae1e56;
      uStack_48 = FUN_00adad70();
      uStack_4c = 0xae1e5e;
      FUN_00ae0760();
      param_4 = (uint *)((int)param_4 - 1);
    }
    param_4 = (uint *)uVar5;
    if (uVar8 < uVar5) {
      uStack_48 = 0xae1e91;
      FUN_004dd294();
    }
    param_4 = (uint *)((int)param_4 + uVar7);
    if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < param_4) ||
       (param_4 < *(uint *)(param_1 + 0xc))) {
      uStack_48 = 0xae1eae;
      FUN_004dd294();
    }
    uStack_50 = 0;
    uStack_48 = (uint)param_4;
    if (((uint)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0xc)) < uVar3 + (int)param_4) ||
       (uStack_4c = param_1, uVar3 + (int)param_4 < *(uint *)(param_1 + 0xc))) {
      local_60 = 0xae1ef1;
      uStack_4c = param_1;
      FUN_004dd294();
    }
    uVar7 = uVar7 + (int)param_4;
    param_4 = &local_68;
    if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar7) ||
       (puVar1 = &local_68, uVar7 < *(uint *)(param_1 + 0xc))) {
      FUN_004dd294();
      puVar1 = param_4;
    }
    param_4 = puVar1;
    *param_4 = 0;
    param_4[1] = param_1;
    param_4[2] = uVar7;
    FUN_00adc210(&param_2);
    param_4 = *(uint **)(param_1 + 0xc);
    if ((uint)(*(int *)(param_1 + 0x10) + (int)param_4) < param_4) {
      uStack_48 = 0xae1f55;
      FUN_004dd294();
    }
    param_4 = (uint *)(uVar3 + (int)param_4);
    if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < param_4) ||
       (param_4 < *(uint *)(param_1 + 0xc))) {
      local_54 = 0xae1f7d;
      FUN_004dd294();
    }
    uStack_48 = (uint)param_4;
    local_54 = (uint)param_10;
  }
  else {
    local_8 = 2;
    if (uVar5 < uVar7) {
      if (iVar6 == 0) {
        uStack_48 = 0xae1fde;
        FUN_004dd294();
      }
      uVar7 = param_7 + uVar5;
      local_2c = uVar7;
      if ((*(int *)(iVar6 + 0x10) + *(uint *)(iVar6 + 0xc) < uVar7) ||
         (uVar7 < *(uint *)(iVar6 + 0xc))) {
        uStack_48 = 0xae1fff;
        FUN_004dd294();
      }
      while( true ) {
        if ((iVar6 == 0) || (iVar6 != param_9)) {
          uStack_48 = 0xae2010;
          FUN_004dd294();
        }
        if ((undefined4 *)local_2c == param_10) break;
        param_4 = (uint *)(local_2c & 0xf);
        uVar8 = local_2c >> 4;
        if (iVar6 == 0) {
          uStack_48 = 0xae2031;
          FUN_004dd294();
        }
        if ((uint)(*(int *)(iVar6 + 0xc) + *(int *)(iVar6 + 0x10)) <= local_2c) {
          uStack_48 = 0xae2043;
          FUN_004dd294();
        }
        if (*(uint *)(iVar6 + 8) <= uVar8) {
          uVar8 = uVar8 - *(uint *)(iVar6 + 8);
        }
        uStack_48 = *(int *)(*(int *)(iVar6 + 4) + uVar8 * 4) + (int)param_4;
        uStack_4c = 0xae205d;
        FUN_00809420();
        if ((uint)(*(int *)(iVar6 + 0xc) + *(int *)(iVar6 + 0x10)) <= local_2c) {
          uStack_48 = 0xae206d;
          FUN_004dd294();
        }
        local_2c = local_2c + 1;
      }
      for (param_4 = (uint *)0x0; uVar8 = (uint)param_4, param_4 < uVar5;
          param_4 = (uint *)((int)param_4 + 1)) {
        uVar4 = *(uint *)(param_1 + 0xc);
        if (*(int *)(param_1 + 0x10) + uVar4 < uVar4) {
          uStack_48 = 0xae208e;
          FUN_004dd294();
        }
        uVar4 = uVar4 + uVar8 + uVar3;
        if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar4) ||
           (uVar4 < *(uint *)(param_1 + 0xc))) {
          uStack_48 = 0xae20ac;
          FUN_004dd294();
        }
        param_10 = (undefined4 *)(uVar4 & 0xf);
        uVar8 = uVar4 >> 4;
        if ((uint)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0xc)) <= uVar4) {
          uStack_48 = 0xae20c8;
          FUN_004dd294();
        }
        if (*(uint *)(param_1 + 8) <= uVar8) {
          uVar8 = uVar8 - *(uint *)(param_1 + 8);
        }
        uStack_48 = *(int *)(*(int *)(param_1 + 4) + uVar8 * 4) + (int)param_10;
        uStack_4c = 0xae20e2;
        FUN_00809420();
        iVar6 = param_6;
      }
      uVar5 = *(uint *)(param_1 + 0xc);
      if (*(int *)(param_1 + 0x10) + uVar5 < uVar5) {
        uStack_48 = 0xae20ff;
        FUN_004dd294();
      }
      uVar5 = uVar5 + uVar3;
      if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar5) ||
         (uVar5 < *(uint *)(param_1 + 0xc))) {
        uStack_48 = 0xae2119;
        FUN_004dd294();
      }
      param_10 = (undefined4 *)((uint)param_10 & 0xffffff00);
      uStack_48 = (uint)param_10;
      uStack_4c = (uint)param_10;
      uStack_50 = (uint)param_10;
      local_5c = 0;
      local_68 = 0;
      local_64 = iVar6;
      local_60 = uVar7;
      local_54 = uVar5;
      FUN_00adbb50(&param_8,0,iVar6,param_7);
      ExceptionList = local_10;
      return;
    }
    param_4 = (uint *)0x0;
    while( true ) {
      uVar8 = *(uint *)(param_1 + 0xc);
      uVar4 = *(int *)(param_1 + 0x10) + uVar8;
      if (uVar7 <= param_4) break;
      if (uVar4 < uVar8) {
        uStack_48 = 0xae21b0;
        FUN_004dd294();
      }
      uStack_48 = ((int)param_4 - uVar7) + uVar5 + uVar3;
      uStack_4c = 0xae21cd;
      uStack_48 = FUN_00adad70();
      uStack_4c = 0xae21d5;
      FUN_00809420();
      param_4 = (uint *)((int)param_4 + 1);
    }
    param_4 = (uint *)uVar8;
    if (uVar4 < uVar8) {
      uStack_48 = 0xae2207;
      FUN_004dd294();
    }
    uVar3 = (int)param_4 + uVar3;
    if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar3) ||
       (uVar3 < *(uint *)(param_1 + 0xc))) {
      uStack_48 = 0xae2227;
      FUN_004dd294();
    }
    uVar5 = uVar3 + uVar5;
    param_4 = &uStack_50;
    if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar5) ||
       (puVar2 = &uStack_50, uVar5 < *(uint *)(param_1 + 0xc))) {
      local_54 = 0xae2250;
      FUN_004dd294();
      puVar2 = param_4;
    }
    param_4 = puVar2;
    *param_4 = 0;
    param_4[1] = param_1;
    param_4[2] = uVar5;
    if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar5) ||
       (uVar5 < *(uint *)(param_1 + 0xc))) {
      local_54 = 0xae2277;
      FUN_004dd294();
    }
    uVar5 = uVar5 - uVar7;
    param_4 = &local_5c;
    if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar5) ||
       (puVar1 = &local_5c, uVar5 < *(uint *)(param_1 + 0xc))) {
      local_60 = 0xae229c;
      FUN_004dd294();
      puVar1 = param_4;
    }
    param_4 = puVar1;
    param_4[2] = uVar5;
    *param_4 = 0;
    param_4[1] = param_1;
    param_4 = &local_68;
    local_68 = 0;
    local_64 = param_1;
    local_60 = uVar3;
    FUN_00adba00(&param_2);
    local_54 = (uint)param_10;
    uStack_48 = uVar3;
  }
  param_10 = &local_68;
  param_4 = &local_5c;
  uStack_50 = 0;
  local_5c = 0;
  local_64 = iVar6;
  local_68 = 0;
  local_60 = param_7;
  local_58 = param_9;
  uStack_4c = param_1;
  FUN_00adc210(&param_8);
  ExceptionList = local_10;
  return;
}



// --- Catch_All@00ae1e64 @ 00ae1e64 (354 bytes) ---

void Catch_All_00ae1e64(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint extraout_ECX;
  uint uVar6;
  int unaff_EBP;
  uint uVar7;
  undefined4 local_24;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  uint local_4;
  
  iVar1 = *(int *)(unaff_EBP + -0x20);
  uVar7 = *(uint *)(unaff_EBP + -0x24);
  uVar5 = *(uint *)(iVar1 + 0x10);
  while (uVar7 < uVar5) {
    local_4 = 0xae1e77;
    FUN_00adac40();
    uVar5 = *(uint *)(iVar1 + 0x10);
  }
  local_4 = 0;
  local_8 = 0;
  local_c = 0xae1e85;
  uVar5 = __CxxThrowException_8();
  *(uint *)(unaff_EBP + 0x10) = uVar5;
  if (extraout_ECX < uVar5) {
    local_4 = 0xae1e91;
    FUN_004dd294();
    uVar5 = *(uint *)(unaff_EBP + 0x10);
  }
  uVar6 = *(uint *)(iVar1 + 0xc);
  iVar2 = *(int *)(iVar1 + 0x10);
  uVar5 = uVar5 + uVar7;
  *(uint *)(unaff_EBP + 0x10) = uVar5;
  if ((iVar2 + uVar6 < uVar5) || (uVar5 < uVar6)) {
    local_4 = 0xae1eae;
    FUN_004dd294();
    uVar5 = *(uint *)(unaff_EBP + 0x10);
  }
  local_c = 0;
  iVar2 = *(int *)(iVar1 + 0xc);
  *(uint *)(unaff_EBP + -0x1c) = *(int *)(unaff_EBP + -0x14) + uVar5;
  iVar3 = *(int *)(iVar1 + 0x10);
  *(undefined4 **)(unaff_EBP + -0x24) = &local_c;
  *(undefined4 **)(unaff_EBP + -0x24) = &local_18;
  uVar6 = *(uint *)(unaff_EBP + -0x1c);
  *(undefined4 **)(unaff_EBP + -0x18) = &local_18;
  local_8 = iVar1;
  local_4 = uVar5;
  if (((uint)(iVar3 + iVar2) < uVar6) || (uVar6 < *(uint *)(iVar1 + 0xc))) {
    FUN_004dd294();
    uVar5 = *(uint *)(unaff_EBP + 0x10);
    uVar6 = *(uint *)(unaff_EBP + -0x1c);
  }
  puVar4 = *(undefined4 **)(unaff_EBP + -0x18);
  uVar7 = uVar7 + uVar5;
  *puVar4 = 0;
  puVar4[1] = iVar1;
  puVar4[2] = uVar6;
  uVar5 = *(uint *)(iVar1 + 0xc);
  iVar2 = *(int *)(iVar1 + 0x10);
  *(undefined4 **)(unaff_EBP + 0x10) = &local_24;
  *(undefined4 **)(unaff_EBP + 0x10) = &local_24;
  if ((iVar2 + uVar5 < uVar7) || (uVar7 < uVar5)) {
    FUN_004dd294();
  }
  puVar4 = *(undefined4 **)(unaff_EBP + 0x10);
  *puVar4 = 0;
  puVar4[1] = iVar1;
  puVar4[2] = uVar7;
  FUN_00adc210(unaff_EBP + 8);
  uVar5 = *(uint *)(iVar1 + 0xc);
  iVar2 = *(int *)(iVar1 + 0x10);
  *(uint *)(unaff_EBP + 0x10) = uVar5;
  if (iVar2 + uVar5 < uVar5) {
    local_4 = 0xae1f55;
    FUN_004dd294();
  }
  uVar5 = *(uint *)(iVar1 + 0xc);
  uVar7 = *(int *)(unaff_EBP + -0x14) + *(int *)(unaff_EBP + 0x10);
  iVar2 = *(int *)(iVar1 + 0x10);
  *(undefined4 **)(unaff_EBP + -0x24) = &local_c;
  *(uint *)(unaff_EBP + 0x10) = uVar7;
  if ((iVar2 + uVar5 < uVar7) || (uVar7 < uVar5)) {
    local_10 = 0xae1f7d;
    FUN_004dd294();
  }
  local_4 = *(undefined4 *)(unaff_EBP + 0x10);
  local_10 = *(undefined4 *)(unaff_EBP + 0x28);
  local_14 = *(undefined4 *)(unaff_EBP + 0x24);
  local_c = 0;
  *(undefined4 **)(unaff_EBP + 0x10) = &local_18;
  local_18 = 0;
  *(undefined4 **)(unaff_EBP + 0x28) = &local_24;
  local_24 = 0;
  local_8 = iVar1;
  FUN_00adc210(unaff_EBP + 0x20);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- Catch_All@00ae21db @ 00ae21db (341 bytes) ---

void Catch_All_00ae21db(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  uint extraout_ECX;
  int unaff_EBP;
  undefined4 local_24;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  undefined4 local_4;
  
  iVar1 = *(int *)(unaff_EBP + -0x20);
  uVar2 = *(uint *)(unaff_EBP + -0x24);
  uVar7 = *(uint *)(iVar1 + 0x10);
  while (uVar2 < uVar7) {
    local_4 = 0xae21ed;
    FUN_006a2070();
    uVar7 = *(uint *)(iVar1 + 0x10);
  }
  local_4 = 0;
  local_8 = 0;
  local_c = 0xae21fb;
  uVar7 = __CxxThrowException_8();
  *(uint *)(unaff_EBP + 0x10) = uVar7;
  if (extraout_ECX < uVar7) {
    local_4 = 0xae2207;
    FUN_004dd294();
    uVar7 = *(uint *)(unaff_EBP + 0x10);
  }
  uVar3 = *(uint *)(iVar1 + 0xc);
  uVar7 = uVar7 + *(int *)(unaff_EBP + -0x14);
  iVar4 = *(int *)(iVar1 + 0x10);
  *(uint *)(unaff_EBP + -0x20) = uVar7;
  if ((iVar4 + uVar3 < uVar7) || (uVar7 < uVar3)) {
    local_4 = 0xae2227;
    FUN_004dd294();
    uVar7 = *(uint *)(unaff_EBP + -0x20);
  }
  uVar3 = *(uint *)(iVar1 + 0xc);
  uVar7 = uVar7 + *(int *)(unaff_EBP + -0x18);
  iVar4 = *(int *)(iVar1 + 0x10);
  *(undefined4 **)(unaff_EBP + 0x10) = &local_c;
  *(undefined4 **)(unaff_EBP + 0x10) = &local_c;
  *(uint *)(unaff_EBP + -0x24) = uVar7;
  if ((iVar4 + uVar3 < uVar7) || (uVar7 < uVar3)) {
    local_10 = 0xae2250;
    FUN_004dd294();
    uVar7 = *(uint *)(unaff_EBP + -0x24);
  }
  puVar5 = *(undefined4 **)(unaff_EBP + 0x10);
  *puVar5 = 0;
  puVar5[1] = iVar1;
  puVar5[2] = uVar7;
  if ((*(int *)(iVar1 + 0x10) + *(uint *)(iVar1 + 0xc) < uVar7) || (uVar7 < *(uint *)(iVar1 + 0xc)))
  {
    local_10 = 0xae2277;
    FUN_004dd294();
    uVar7 = *(uint *)(unaff_EBP + -0x24);
  }
  uVar3 = *(uint *)(iVar1 + 0xc);
  uVar7 = uVar7 - uVar2;
  iVar4 = *(int *)(iVar1 + 0x10);
  *(undefined4 **)(unaff_EBP + 0x10) = &local_18;
  *(undefined4 **)(unaff_EBP + 0x10) = &local_18;
  if ((iVar4 + uVar3 < uVar7) || (uVar7 < uVar3)) {
    FUN_004dd294();
  }
  puVar5 = *(undefined4 **)(unaff_EBP + 0x10);
  puVar5[2] = uVar7;
  uVar6 = *(undefined4 *)(unaff_EBP + -0x20);
  *puVar5 = 0;
  puVar5[1] = iVar1;
  *(undefined4 **)(unaff_EBP + 0x10) = &local_24;
  local_24 = 0;
  FUN_00adba00(unaff_EBP + 8);
  local_14 = *(undefined4 *)(unaff_EBP + 0x24);
  local_10 = *(undefined4 *)(unaff_EBP + 0x28);
  local_c = 0;
  *(undefined4 **)(unaff_EBP + 0x10) = &local_c;
  local_18 = 0;
  *(undefined4 **)(unaff_EBP + 0x10) = &local_18;
  local_24 = 0;
  *(undefined4 **)(unaff_EBP + 0x28) = &local_24;
  local_8 = iVar1;
  local_4 = uVar6;
  FUN_00adc210(unaff_EBP + 0x20);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_00ae2330 @ 00ae2330 (1569 bytes) ---

undefined4 * __thiscall
FUN_00ae2330(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 in_stack_0000001c;
  uint in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 *in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000004c;
  undefined2 in_stack_00000050;
  undefined1 in_stack_00000054;
  undefined1 in_stack_00000058;
  undefined2 in_stack_0000005c;
  undefined1 in_stack_00000060;
  undefined1 in_stack_00000064;
  undefined1 in_stack_00000068;
  undefined4 in_stack_0000006c;
  undefined4 in_stack_00000070;
  undefined4 in_stack_00000074;
  undefined4 in_stack_00000078;
  undefined4 in_stack_0000007c;
  undefined4 in_stack_00000080;
  undefined4 in_stack_00000084;
  undefined4 in_stack_00000088;
  undefined4 in_stack_0000008c;
  undefined4 in_stack_00000090;
  undefined4 in_stack_00000094;
  undefined4 in_stack_00000098;
  undefined4 in_stack_0000009c;
  undefined4 in_stack_000000a0;
  undefined1 in_stack_000000a4;
  undefined1 in_stack_000000a8;
  undefined1 in_stack_000000ac;
  undefined1 in_stack_000000b0;
  undefined2 in_stack_000000b4;
  undefined4 in_stack_000000b8;
  undefined1 in_stack_000000bc;
  undefined4 in_stack_000000c4;
  uint in_stack_000000d8;
  undefined4 in_stack_000000dc;
  undefined2 in_stack_000000e0;
  undefined2 in_stack_000000e4;
  undefined1 in_stack_000000e8;
  undefined4 in_stack_000000ec;
  undefined4 in_stack_000000f0;
  undefined4 in_stack_000000f4;
  undefined1 in_stack_000000f8;
  undefined1 in_stack_000000fc;
  undefined1 in_stack_00000100;
  undefined2 in_stack_00000104;
  undefined4 in_stack_00000108;
  undefined1 in_stack_0000010c;
  undefined4 in_stack_00000110;
  undefined4 in_stack_00000114;
  undefined4 in_stack_00000118;
  undefined4 in_stack_0000011c;
  undefined4 in_stack_00000120;
  undefined4 in_stack_00000124;
  undefined4 in_stack_00000128;
  undefined4 in_stack_0000012c;
  undefined4 in_stack_00000130;
  undefined1 in_stack_00000134;
  undefined2 in_stack_00000138;
  undefined2 in_stack_0000013c;
  undefined4 in_stack_00000140;
  undefined1 in_stack_00000144;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar22 = in_stack_00000130;
  uVar21 = in_stack_0000012c;
  uVar20 = in_stack_00000128;
  uVar19 = in_stack_00000124;
  uVar18 = in_stack_00000120;
  uVar17 = in_stack_0000011c;
  uVar16 = in_stack_00000118;
  uVar15 = in_stack_00000110;
  uVar14 = in_stack_000000a0;
  uVar13 = in_stack_0000009c;
  uVar12 = in_stack_00000098;
  uVar11 = in_stack_00000094;
  uVar10 = in_stack_00000090;
  uVar9 = in_stack_0000008c;
  uVar8 = in_stack_00000088;
  uVar7 = in_stack_00000084;
  uVar6 = in_stack_00000080;
  uVar5 = in_stack_0000007c;
  uVar4 = in_stack_00000078;
  uVar3 = in_stack_00000074;
  uVar2 = in_stack_00000070;
  uVar1 = in_stack_0000006c;
  puStack_c = &LAB_00c29765;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = lapis::CNE_CZ_ClientDisplayChar::vftable;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[0xc] = 0xf;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[0x15] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  param_1[0x77] = 0xf;
  param_1[0x76] = 0;
  *(undefined1 *)(param_1 + 0x72) = 0;
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  param_1[0x8d] = 0xf;
  param_1[0x8c] = 0;
  *(undefined1 *)(param_1 + 0x88) = 0;
  local_8 = 0x1a;
  param_1[5] = param_2;
  FUN_004095b0(&param_3,0,0xffffffff);
  param_1[0xd] = in_stack_00000024;
  param_1[0xf] = in_stack_00000024;
  param_1[0xe] = in_stack_00000028;
  param_1[0x10] = in_stack_00000028;
  param_1[0x11] = in_stack_0000002c;
  param_1[0x12] = in_stack_00000030;
  param_1[0x13] = in_stack_00000034;
  param_1[0x14] = in_stack_00000038;
  param_1[0x15] = *in_stack_0000003c;
  param_1[0x17] = in_stack_00000044;
  param_1[0x18] = in_stack_00000048;
  param_1[0x16] = in_stack_00000040;
  *(undefined2 *)(param_1 + 0x1a) = in_stack_00000050;
  *(undefined1 *)((int)param_1 + 0x6a) = in_stack_00000054;
  param_1[0x19] = in_stack_0000004c;
  *(undefined2 *)(param_1 + 0x1b) = in_stack_0000005c;
  *(undefined1 *)((int)param_1 + 0x6e) = in_stack_00000060;
  *(undefined1 *)((int)param_1 + 0x6b) = in_stack_00000058;
  *(undefined1 *)(param_1 + 0x1c) = in_stack_00000068;
  *(undefined1 *)((int)param_1 + 0x6f) = in_stack_00000064;
  FUN_005fcbb0(uVar1);
  FUN_005fcce0(uVar2);
  FUN_005fcce0(uVar3);
  FUN_005fcbb0(uVar4);
  FUN_005fcbb0(uVar5);
  FUN_005fcbb0(uVar6);
  FUN_005fcbb0(uVar7);
  FUN_005fcbb0(uVar8);
  FUN_005fcbb0(uVar9);
  FUN_005fcbb0(uVar10);
  FUN_006706d0(uVar11);
  FUN_005fcbb0(uVar12);
  FUN_005fcbb0(uVar13);
  FUN_005fcbb0(uVar14);
  *(undefined1 *)(param_1 + 0x6d) = in_stack_000000a4;
  *(undefined1 *)((int)param_1 + 0x1b5) = in_stack_000000a8;
  *(undefined1 *)((int)param_1 + 0x1b7) = in_stack_000000b0;
  *(undefined2 *)(param_1 + 0x6e) = in_stack_000000b4;
  *(undefined1 *)((int)param_1 + 0x1b6) = in_stack_000000ac;
  *(undefined1 *)(param_1 + 0x70) = in_stack_000000bc;
  param_1[0x6f] = in_stack_000000b8;
  FUN_004095b0(&stack0x000000c0,0,0xffffffff);
  *(undefined2 *)(param_1 + 0x79) = in_stack_000000e0;
  param_1[0x78] = in_stack_000000dc;
  param_1[0x7b] = in_stack_000000ec;
  *(undefined2 *)((int)param_1 + 0x1e6) = in_stack_000000e4;
  *(undefined1 *)(param_1 + 0x7a) = in_stack_000000e8;
  *(undefined1 *)(param_1 + 0x7e) = in_stack_000000f8;
  param_1[0x7c] = in_stack_000000f0;
  param_1[0x7d] = in_stack_000000f4;
  *(undefined2 *)(param_1 + 0x7f) = in_stack_00000104;
  *(undefined1 *)((int)param_1 + 0x1f9) = in_stack_000000fc;
  *(undefined1 *)((int)param_1 + 0x1fa) = in_stack_00000100;
  param_1[0x80] = in_stack_00000108;
  *(undefined1 *)(param_1 + 0x81) = in_stack_0000010c;
  FUN_006706d0(uVar15);
  param_1[0x86] = in_stack_00000114;
  FUN_004095b0(uVar16,0,0xffffffff);
  FUN_005fcbb0(uVar17);
  FUN_005fcbb0(uVar18);
  FUN_005fcbb0(uVar19);
  FUN_005fcbb0(uVar20);
  FUN_005fcbb0(uVar21);
  FUN_005fcbb0(uVar22);
  *(undefined1 *)(param_1 + 0x8e) = in_stack_00000134;
  *(undefined2 *)((int)param_1 + 0x23a) = in_stack_00000138;
  *(undefined2 *)(param_1 + 0x8f) = in_stack_0000013c;
  param_1[0x90] = in_stack_00000140;
  *(undefined1 *)(param_1 + 0x91) = in_stack_00000144;
  if (0xf < in_stack_00000020) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_4);
  }
  in_stack_00000020 = 0xf;
  in_stack_0000001c = 0;
  param_4 = param_4 & 0xffffff00;
  if (0xf < in_stack_000000d8) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(in_stack_000000c4);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ae2960 @ 00ae2960 (144 bytes) ---

undefined4 * __thiscall
FUN_00ae2960(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4,
            undefined4 param_5)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2979e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbef48;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  local_8 = 2;
  *(undefined2 *)(param_1 + 4) = param_2;
  FUN_006706d0(param_4);
  *(undefined2 *)((int)param_1 + 0x12) = param_3;
  FUN_006706d0(param_5);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ae29f0 @ 00ae29f0 (85 bytes) ---

undefined4 * __thiscall FUN_00ae29f0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cbef48;
  if (param_1[10] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[10]);
  }
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  if (param_1[6] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[6]);
  }
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00ae2a50 @ 00ae2a50 (189 bytes) ---

undefined4 * __thiscall
FUN_00ae2a50(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5,undefined1 param_6,undefined1 param_7,undefined2 param_8,
            undefined1 param_9,undefined1 param_10,undefined1 param_11,undefined1 param_12,
            undefined4 param_13,undefined1 param_14,undefined4 param_15,undefined1 param_16)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c297d3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbef6c;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[5] = param_3;
  param_1[4] = param_2;
  *(undefined1 *)(param_1 + 7) = param_5;
  param_1[6] = param_4;
  *(undefined1 *)((int)param_1 + 0x1e) = param_7;
  *(undefined1 *)((int)param_1 + 0x1d) = param_6;
  *(undefined1 *)((int)param_1 + 0x1f) = param_9;
  *(undefined2 *)((int)param_1 + 0x22) = param_8;
  *(undefined1 *)((int)param_1 + 0x21) = param_11;
  *(undefined1 *)(param_1 + 8) = param_10;
  param_1[10] = param_13;
  *(undefined1 *)(param_1 + 9) = param_12;
  local_8 = 1;
  *(undefined1 *)(param_1 + 0xb) = param_14;
  FUN_006706d0(param_15);
  *(undefined1 *)(param_1 + 0x10) = param_16;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ae2b10 @ 00ae2b10 (71 bytes) ---

undefined4 * __thiscall FUN_00ae2b10(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cbef6c;
  if (param_1[0xd] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xd]);
  }
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00ae2b60 @ 00ae2b60 (127 bytes) ---

undefined4 * __thiscall
FUN_00ae2b60(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
            undefined4 param_5)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c29803;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbef90;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  *(undefined2 *)((int)param_1 + 0x12) = param_3;
  *(undefined2 *)(param_1 + 4) = param_2;
  local_8 = 1;
  *(undefined2 *)(param_1 + 5) = param_4;
  FUN_005fcbb0(param_5);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ae2be0 @ 00ae2be0 (71 bytes) ---

undefined4 * __thiscall FUN_00ae2be0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cbef90;
  if (param_1[7] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[7]);
  }
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00ae2c30 @ 00ae2c30 (432 bytes) ---

undefined4 * __thiscall
FUN_00ae2c30(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
            int param_7,undefined4 *param_8,undefined1 param_9,undefined4 param_10)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined2 local_38;
  undefined2 local_36;
  int local_30;
  undefined4 *local_28;
  undefined4 *local_20;
  undefined4 *local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c29833;
  local_10 = ExceptionList;
  uVar2 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cb681c;
  param_1[5] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[4] = param_2;
  local_8 = 1;
  local_14 = param_1;
  FUN_00ae02f0(*(undefined4 *)(param_5 + 8));
  local_18 = (undefined4 *)**(undefined4 **)(param_3 + 4);
  puVar3 = (undefined4 *)**(undefined4 **)(param_5 + 4);
  local_20 = (undefined4 *)**(undefined4 **)(param_4 + 4);
  local_28 = (undefined4 *)**(undefined4 **)(param_6 + 4);
  local_30 = **(int **)(param_7 + 4);
  while (puVar3 != *(undefined4 **)(param_5 + 4)) {
    if (local_30 == *(int *)(param_7 + 4)) {
      FUN_004dd294(uVar2);
    }
    if (local_28 == *(undefined4 **)(param_6 + 4)) {
      FUN_004dd294(uVar2);
    }
    if (local_18 == *(undefined4 **)(param_3 + 4)) {
      FUN_004dd294(uVar2);
    }
    if (local_20 == *(undefined4 **)(param_4 + 4)) {
      FUN_004dd294();
    }
    if (puVar3 == *(undefined4 **)(param_5 + 4)) {
      FUN_004dd294();
    }
    local_44 = puVar3[2];
    local_40 = local_20[2];
    local_3c = local_18[2];
    local_38 = *(undefined2 *)(local_28 + 2);
    local_36 = *(undefined2 *)(local_30 + 8);
    FUN_00ae0910(&local_44);
    if (local_18 == *(undefined4 **)(param_3 + 4)) {
      FUN_004dd294();
    }
    local_18 = (undefined4 *)*local_18;
    if (local_20 == *(undefined4 **)(param_4 + 4)) {
      FUN_004dd294();
    }
    local_20 = (undefined4 *)*local_20;
    if (puVar3 == *(undefined4 **)(param_5 + 4)) {
      FUN_004dd294();
    }
    puVar3 = (undefined4 *)*puVar3;
    if (local_28 == *(undefined4 **)(param_6 + 4)) {
      FUN_004dd294();
    }
    local_28 = (undefined4 *)*local_28;
  }
  uVar1 = *param_8;
  param_1[0xb] = param_10;
  param_1[5] = uVar1;
  *(undefined1 *)(param_1 + 10) = param_9;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ae2df0 @ 00ae2df0 (175 bytes) ---

undefined4 * __thiscall
FUN_00ae2df0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined2 param_6,undefined2 param_7)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2a289;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbefb4;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  local_8 = 3;
  param_1[4] = param_2;
  FUN_005fcbb0(param_3);
  FUN_005fcbb0(param_4);
  FUN_005fb9e0(param_5);
  *(undefined2 *)((int)param_1 + 0x46) = param_7;
  *(undefined2 *)(param_1 + 0x11) = param_6;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ae2ea0 @ 00ae2ea0 (87 bytes) ---

void __fastcall FUN_00ae2ea0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cbefb4;
  if (param_1[0xe] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xe]);
  }
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  if (param_1[10] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[10]);
  }
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  if (param_1[6] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[6]);
  }
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = lapis::CEvent::vftable;
  return;
}



// --- FUN_00ae2f00 @ 00ae2f00 (30 bytes) ---

undefined4 __thiscall FUN_00ae2f00(undefined4 param_1,byte param_2)

{
  FUN_00ae2ea0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00ae2f30 @ 00ae2f30 (346 bytes) ---

undefined4 * __thiscall
FUN_00ae2f30(undefined4 *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 local_28 [2];
  undefined2 local_26;
  undefined2 local_24;
  undefined4 local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c29863;
  local_10 = ExceptionList;
  uVar3 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  uVar4 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbefd8;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  local_8 = 1;
  if (((*(int *)(param_3 + 4) != 0) &&
      (local_14 = *(int *)(param_3 + 8) - *(int *)(param_3 + 4) >> 1, local_14 != 0)) &&
     (local_18 = param_1, FUN_00ae0400(local_14), local_14 != 0)) {
    do {
      if ((*(int *)(param_5 + 4) == 0) ||
         ((uint)(*(int *)(param_5 + 8) - *(int *)(param_5 + 4) >> 2) <= uVar4)) {
        FUN_004dd294(uVar3);
      }
      local_1c = (undefined4 *)(*(int *)(param_5 + 4) + uVar4 * 4);
      if ((*(int *)(param_4 + 4) == 0) ||
         ((uint)(*(int *)(param_4 + 8) - *(int *)(param_4 + 4) >> 1) <= uVar4)) {
        FUN_004dd294(uVar3);
      }
      iVar1 = *(int *)(param_4 + 4);
      if ((*(int *)(param_3 + 4) == 0) ||
         ((uint)(*(int *)(param_3 + 8) - *(int *)(param_3 + 4) >> 1) <= uVar4)) {
        FUN_004dd294(uVar3);
      }
      iVar2 = *(int *)(param_3 + 4);
      if ((*(int *)(param_2 + 4) == 0) ||
         ((uint)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4)) <= uVar4)) {
        FUN_004dd294();
      }
      local_28[0] = *(undefined1 *)(uVar4 + *(int *)(param_2 + 4));
      local_26 = *(undefined2 *)(iVar2 + uVar4 * 2);
      local_24 = *(undefined2 *)(iVar1 + uVar4 * 2);
      local_20 = *local_1c;
      FUN_00ae0990(local_28);
      uVar4 = uVar4 + 1;
    } while (uVar4 < local_14);
    ExceptionList = local_10;
    return local_18;
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ae3090 @ 00ae3090 (71 bytes) ---

undefined4 * __thiscall FUN_00ae3090(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cbefd8;
  if (param_1[5] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[5]);
  }
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00ae30e0 @ 00ae30e0 (109 bytes) ---

undefined4 * __thiscall FUN_00ae30e0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c29893;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbeffc;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  local_8 = 1;
  FUN_005fcbb0(param_2);
  param_1[8] = param_3;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ae3150 @ 00ae3150 (71 bytes) ---

undefined4 * __thiscall FUN_00ae3150(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cbeffc;
  if (param_1[5] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[5]);
  }
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00ae31a0 @ 00ae31a0 (1334 bytes) ---

undefined4 * __thiscall
FUN_00ae31a0(undefined4 *param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
            undefined4 param_17,undefined4 param_18,undefined4 param_19,undefined4 param_20,
            undefined4 param_21,undefined4 param_22,undefined4 param_23,undefined4 param_24,
            undefined4 param_25,undefined4 param_26,undefined4 param_27,undefined4 param_28,
            undefined4 param_29,undefined4 param_30,undefined4 param_31,undefined4 param_32,
            undefined4 param_33,undefined4 param_34,undefined4 param_35,undefined4 param_36,
            undefined4 param_37,undefined4 param_38,undefined4 param_39,undefined4 param_40,
            undefined4 param_41)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c29ac5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbf020;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  param_1[0x78] = 0;
  param_1[0x7a] = 0;
  param_1[0x7b] = 0;
  param_1[0x7c] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x80] = 0;
  param_1[0x82] = 0;
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  param_1[0x86] = 0;
  param_1[0x87] = 0;
  param_1[0x88] = 0;
  param_1[0x8a] = 0;
  param_1[0x8b] = 0;
  param_1[0x8c] = 0;
  param_1[0x8e] = 0;
  param_1[0x8f] = 0;
  param_1[0x90] = 0;
  param_1[0x92] = 0;
  param_1[0x93] = 0;
  param_1[0x94] = 0;
  param_1[0x96] = 0;
  param_1[0x97] = 0;
  param_1[0x98] = 0;
  param_1[0x9a] = 0;
  param_1[0x9b] = 0;
  param_1[0x9c] = 0;
  param_1[0x9e] = 0;
  param_1[0x9f] = 0;
  param_1[0xa0] = 0;
  local_8 = 0x27;
  *(undefined2 *)(param_1 + 4) = param_2;
  FUN_006706d0(param_3);
  FUN_005fcbb0(param_4);
  FUN_005fcbb0(param_5);
  FUN_006706d0(param_6);
  FUN_00a95190(param_7);
  FUN_005fcbb0(param_8);
  FUN_005fcbb0(param_9);
  FUN_005fcbb0(param_10);
  FUN_005fcbb0(param_11);
  FUN_005fcbb0(param_12);
  FUN_005fcce0(param_13);
  FUN_005fcbb0(param_14);
  FUN_005fcbb0(param_15);
  FUN_005fcbb0(param_16);
  FUN_005fcbb0(param_17);
  FUN_005fcbb0(param_18);
  FUN_005fcbb0(param_19);
  FUN_005fcbb0(param_20);
  FUN_005fcbb0(param_21);
  FUN_005fcbb0(param_22);
  FUN_005fcbb0(param_23);
  FUN_005fcbb0(param_24);
  FUN_005fcbb0(param_25);
  FUN_005fcbb0(param_26);
  FUN_00778960(param_27);
  FUN_005fcbb0(param_28);
  FUN_006706d0(param_29);
  FUN_005fcbb0(param_30);
  FUN_005fcbb0(param_31);
  FUN_006706d0(param_32);
  FUN_005fcbb0(param_33);
  FUN_005fcbb0(param_34);
  FUN_005fcbb0(param_35);
  FUN_005fcbb0(param_36);
  FUN_005fcbb0(param_37);
  FUN_005fcbb0(param_38);
  FUN_005fcbb0(param_39);
  FUN_005fcbb0(param_40);
  FUN_005fcbb0(param_41);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ae36e0 @ 00ae36e0 (1266 bytes) ---

void __fastcall FUN_00ae36e0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cbf020;
  if (param_1[0x9e] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x9e]);
  }
  param_1[0x9e] = 0;
  param_1[0x9f] = 0;
  param_1[0xa0] = 0;
  if (param_1[0x9a] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x9a]);
  }
  param_1[0x9a] = 0;
  param_1[0x9b] = 0;
  param_1[0x9c] = 0;
  if (param_1[0x96] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x96]);
  }
  param_1[0x96] = 0;
  param_1[0x97] = 0;
  param_1[0x98] = 0;
  if (param_1[0x92] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x92]);
  }
  param_1[0x92] = 0;
  param_1[0x93] = 0;
  param_1[0x94] = 0;
  if (param_1[0x8e] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x8e]);
  }
  param_1[0x8e] = 0;
  param_1[0x8f] = 0;
  param_1[0x90] = 0;
  if (param_1[0x8a] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x8a]);
  }
  param_1[0x8a] = 0;
  param_1[0x8b] = 0;
  param_1[0x8c] = 0;
  if (param_1[0x86] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x86]);
  }
  param_1[0x86] = 0;
  param_1[0x87] = 0;
  param_1[0x88] = 0;
  if (param_1[0x82] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x82]);
  }
  param_1[0x82] = 0;
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  if (param_1[0x7e] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x7e]);
  }
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x80] = 0;
  if (param_1[0x7a] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x7a]);
  }
  param_1[0x7a] = 0;
  param_1[0x7b] = 0;
  param_1[0x7c] = 0;
  if (param_1[0x76] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x76]);
  }
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  param_1[0x78] = 0;
  if (param_1[0x72] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x72]);
  }
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  if (param_1[0x6e] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x6e]);
  }
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  if (param_1[0x6a] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x6a]);
  }
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  if (param_1[0x66] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x66]);
  }
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  if (param_1[0x62] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x62]);
  }
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  if (param_1[0x5e] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x5e]);
  }
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  if (param_1[0x5a] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x5a]);
  }
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  if (param_1[0x56] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x56]);
  }
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  if (param_1[0x52] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x52]);
  }
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  if (param_1[0x4e] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x4e]);
  }
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  if (param_1[0x4a] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x4a]);
  }
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  if (param_1[0x46] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x46]);
  }
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  if (param_1[0x42] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x42]);
  }
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  if (param_1[0x3e] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x3e]);
  }
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  if (param_1[0x3a] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x3a]);
  }
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  if (param_1[0x36] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x36]);
  }
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  if (param_1[0x32] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x32]);
  }
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  if (param_1[0x2e] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x2e]);
  }
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  if (param_1[0x2a] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x2a]);
  }
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  if (param_1[0x26] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x26]);
  }
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  if (param_1[0x22] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x22]);
  }
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  if (param_1[0x1e] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x1e]);
  }
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  if (param_1[0x1a] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x1a]);
  }
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  if (param_1[0x16] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x16]);
  }
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  if (param_1[0x12] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x12]);
  }
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  if (param_1[0xe] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xe]);
  }
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  if (param_1[10] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[10]);
  }
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  if (param_1[6] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[6]);
  }
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = lapis::CEvent::vftable;
  return;
}



// --- FUN_00ae3c50 @ 00ae3c50 (30 bytes) ---

undefined4 __thiscall FUN_00ae3c50(undefined4 param_1,byte param_2)

{
  FUN_00ae36e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00ae3c80 @ 00ae3c80 (1320 bytes) ---

undefined4 * __thiscall
FUN_00ae3c80(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
            undefined4 param_17,undefined4 param_18,undefined4 param_19,undefined4 param_20,
            undefined4 param_21,undefined4 param_22,undefined4 param_23,undefined4 param_24,
            undefined4 param_25,undefined4 param_26,undefined4 param_27,undefined4 param_28,
            undefined4 param_29,undefined4 param_30,undefined4 param_31,undefined4 param_32,
            undefined4 param_33,undefined4 param_34,undefined4 param_35,undefined4 param_36,
            undefined4 param_37,undefined4 param_38,undefined4 param_39,undefined4 param_40)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c29cf5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbf044;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  param_1[0x7b] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x81] = 0;
  param_1[0x82] = 0;
  param_1[0x83] = 0;
  param_1[0x85] = 0;
  param_1[0x86] = 0;
  param_1[0x87] = 0;
  param_1[0x89] = 0;
  param_1[0x8a] = 0;
  param_1[0x8b] = 0;
  param_1[0x8d] = 0;
  param_1[0x8e] = 0;
  param_1[0x8f] = 0;
  param_1[0x91] = 0;
  param_1[0x92] = 0;
  param_1[0x93] = 0;
  param_1[0x95] = 0;
  param_1[0x96] = 0;
  param_1[0x97] = 0;
  param_1[0x99] = 0;
  param_1[0x9a] = 0;
  param_1[0x9b] = 0;
  param_1[0x9d] = 0;
  param_1[0x9e] = 0;
  param_1[0x9f] = 0;
  local_8 = 0x27;
  FUN_006706d0(param_2);
  FUN_005fcbb0(param_3);
  FUN_005fcbb0(param_4);
  FUN_006706d0(param_5);
  FUN_00a95190(param_6);
  FUN_005fcbb0(param_7);
  FUN_005fcbb0(param_8);
  FUN_005fcbb0(param_9);
  FUN_005fcbb0(param_10);
  FUN_005fcbb0(param_11);
  FUN_005fcce0(param_12);
  FUN_005fcbb0(param_13);
  FUN_005fcbb0(param_14);
  FUN_005fcbb0(param_15);
  FUN_005fcbb0(param_16);
  FUN_005fcbb0(param_17);
  FUN_005fcbb0(param_18);
  FUN_005fcbb0(param_19);
  FUN_005fcbb0(param_20);
  FUN_005fcbb0(param_21);
  FUN_005fcbb0(param_22);
  FUN_005fcbb0(param_23);
  FUN_005fcbb0(param_24);
  FUN_005fcbb0(param_25);
  FUN_00778960(param_26);
  FUN_005fcbb0(param_27);
  FUN_006706d0(param_28);
  FUN_005fcbb0(param_29);
  FUN_005fcbb0(param_30);
  FUN_006706d0(param_31);
  FUN_005fcbb0(param_32);
  FUN_005fcbb0(param_33);
  FUN_005fcbb0(param_34);
  FUN_005fcbb0(param_35);
  FUN_005fcbb0(param_36);
  FUN_005fcbb0(param_37);
  FUN_005fcbb0(param_38);
  FUN_005fcbb0(param_39);
  FUN_005fcbb0(param_40);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ae41b0 @ 00ae41b0 (1263 bytes) ---

void __fastcall FUN_00ae41b0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cbf044;
  if (param_1[0x9d] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x9d]);
  }
  param_1[0x9d] = 0;
  param_1[0x9e] = 0;
  param_1[0x9f] = 0;
  if (param_1[0x99] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x99]);
  }
  param_1[0x99] = 0;
  param_1[0x9a] = 0;
  param_1[0x9b] = 0;
  if (param_1[0x95] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x95]);
  }
  param_1[0x95] = 0;
  param_1[0x96] = 0;
  param_1[0x97] = 0;
  if (param_1[0x91] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x91]);
  }
  param_1[0x91] = 0;
  param_1[0x92] = 0;
  param_1[0x93] = 0;
  if (param_1[0x8d] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x8d]);
  }
  param_1[0x8d] = 0;
  param_1[0x8e] = 0;
  param_1[0x8f] = 0;
  if (param_1[0x89] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x89]);
  }
  param_1[0x89] = 0;
  param_1[0x8a] = 0;
  param_1[0x8b] = 0;
  if (param_1[0x85] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x85]);
  }
  param_1[0x85] = 0;
  param_1[0x86] = 0;
  param_1[0x87] = 0;
  if (param_1[0x81] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x81]);
  }
  param_1[0x81] = 0;
  param_1[0x82] = 0;
  param_1[0x83] = 0;
  if (param_1[0x7d] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x7d]);
  }
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  if (param_1[0x79] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x79]);
  }
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  param_1[0x7b] = 0;
  if (param_1[0x75] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x75]);
  }
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  if (param_1[0x71] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x71]);
  }
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  if (param_1[0x6d] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x6d]);
  }
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  if (param_1[0x69] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x69]);
  }
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  if (param_1[0x65] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x65]);
  }
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  if (param_1[0x61] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x61]);
  }
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  if (param_1[0x5d] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x5d]);
  }
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  if (param_1[0x59] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x59]);
  }
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  if (param_1[0x55] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x55]);
  }
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  if (param_1[0x51] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x51]);
  }
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  if (param_1[0x4d] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x4d]);
  }
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  if (param_1[0x49] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x49]);
  }
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  if (param_1[0x45] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x45]);
  }
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  if (param_1[0x41] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x41]);
  }
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  if (param_1[0x3d] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x3d]);
  }
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  if (param_1[0x39] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x39]);
  }
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  if (param_1[0x35] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x35]);
  }
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  if (param_1[0x31] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x31]);
  }
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  if (param_1[0x2d] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x2d]);
  }
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  if (param_1[0x29] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x29]);
  }
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  if (param_1[0x25] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x25]);
  }
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  if (param_1[0x21] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x21]);
  }
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  if (param_1[0x1d] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x1d]);
  }
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  if (param_1[0x19] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x19]);
  }
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  if (param_1[0x15] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x15]);
  }
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  if (param_1[0x11] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x11]);
  }
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  if (param_1[0xd] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xd]);
  }
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  if (param_1[9] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[9]);
  }
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  if (param_1[5] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[5]);
  }
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *param_1 = lapis::CEvent::vftable;
  return;
}



// --- FUN_00ae4720 @ 00ae4720 (30 bytes) ---

undefined4 __thiscall FUN_00ae4720(undefined4 param_1,byte param_2)

{
  FUN_00ae41b0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00ae4750 @ 00ae4750 (1768 bytes) ---

undefined4 * __thiscall
FUN_00ae4750(undefined4 *param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,
            undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
            undefined2 param_9,undefined2 param_10,undefined2 param_11,undefined2 param_12,
            undefined2 param_13,undefined2 param_14,undefined2 param_15,undefined2 param_16,
            undefined2 param_17,undefined2 param_18,undefined4 param_19,undefined4 param_20,
            undefined4 param_21,undefined4 param_22,undefined4 param_23,undefined4 param_24,
            undefined4 param_25,undefined4 param_26,undefined4 param_27,undefined4 param_28,
            undefined4 param_29,undefined4 param_30,undefined4 param_31,undefined4 param_32,
            undefined4 param_33,undefined4 param_34,undefined4 param_35,undefined4 param_36,
            undefined4 param_37,undefined4 param_38,undefined4 param_39,undefined4 param_40,
            undefined4 param_41,undefined4 param_42,undefined4 param_43,undefined4 param_44,
            undefined4 param_45,undefined4 param_46,int param_47)

{
  int in_stack_000000c8;
  int in_stack_000000d8;
  int in_stack_000000e8;
  int in_stack_000000f8;
  int in_stack_00000108;
  int in_stack_00000118;
  int in_stack_00000128;
  undefined4 in_stack_00000134;
  undefined2 in_stack_00000138;
  undefined2 in_stack_0000013c;
  undefined2 in_stack_00000140;
  undefined2 in_stack_00000144;
  undefined4 in_stack_00000148;
  undefined4 in_stack_0000014c;
  undefined4 in_stack_00000150;
  undefined4 in_stack_00000154;
  undefined4 in_stack_00000158;
  undefined4 in_stack_0000015c;
  undefined4 in_stack_00000160;
  undefined4 in_stack_00000164;
  undefined2 in_stack_00000168;
  int in_stack_00000170;
  undefined4 in_stack_0000017c;
  undefined4 in_stack_00000180;
  undefined4 in_stack_00000184;
  undefined4 in_stack_00000188;
  undefined4 in_stack_0000018c;
  undefined4 in_stack_00000190;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c29f62;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbf068;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  param_1[0x82] = 0;
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  param_1[0x86] = 0;
  param_1[0x88] = 0;
  param_1[0x89] = 0;
  param_1[0x8a] = 0;
  param_1[0x8c] = 0;
  param_1[0x8d] = 0;
  param_1[0x8e] = 0;
  param_1[0x91] = 0;
  param_1[0x92] = 0;
  param_1[0x93] = 0;
  param_1[0x95] = 0;
  param_1[0x96] = 0;
  param_1[0x97] = 0;
  param_1[0x99] = 0;
  param_1[0x9a] = 0;
  param_1[0x9b] = 0;
  param_1[0x9d] = 0;
  param_1[0x9e] = 0;
  param_1[0x9f] = 0;
  param_1[0xa1] = 0;
  param_1[0xa2] = 0;
  param_1[0xa3] = 0;
  param_1[0xa5] = 0;
  param_1[0xa6] = 0;
  param_1[0xa7] = 0;
  param_1[0xa9] = 0;
  param_1[0xaa] = 0;
  param_1[0xab] = 0;
  local_8 = 0x2c;
  param_1[4] = param_2;
  *(undefined2 *)(param_1 + 5) = param_3;
  *(undefined2 *)(param_1 + 6) = param_5;
  *(undefined2 *)((int)param_1 + 0x16) = param_4;
  *(undefined2 *)(param_1 + 7) = param_7;
  *(undefined2 *)((int)param_1 + 0x1a) = param_6;
  *(undefined2 *)(param_1 + 8) = param_9;
  *(undefined2 *)((int)param_1 + 0x1e) = param_8;
  *(undefined2 *)(param_1 + 9) = param_11;
  *(undefined2 *)((int)param_1 + 0x22) = param_10;
  *(undefined2 *)(param_1 + 10) = param_13;
  *(undefined2 *)((int)param_1 + 0x26) = param_12;
  *(undefined2 *)(param_1 + 0xb) = param_15;
  *(undefined2 *)((int)param_1 + 0x2a) = param_14;
  *(undefined2 *)(param_1 + 0xc) = param_17;
  *(undefined2 *)((int)param_1 + 0x2e) = param_16;
  param_1[0xd] = param_19;
  *(undefined2 *)((int)param_1 + 0x32) = param_18;
  param_1[0xf] = param_21;
  param_1[0xe] = param_20;
  param_1[0x11] = param_23;
  param_1[0x10] = param_22;
  param_1[0x19] = param_25;
  param_1[0x12] = param_24;
  param_1[0x13] = param_27;
  param_1[0x1a] = param_26;
  param_1[0x15] = param_29;
  param_1[0x14] = param_28;
  param_1[0x16] = param_30;
  param_1[0x1b] = param_31;
  param_1[0x18] = param_33;
  param_1[0x17] = param_32;
  param_1[0x1c] = param_34;
  FUN_005fcbb0(param_35);
  FUN_005fcbb0(param_36);
  FUN_005fcbb0(param_37);
  FUN_005fcbb0(param_38);
  FUN_005fcbb0(param_39);
  FUN_005fcbb0(param_40);
  FUN_005fcbb0(param_41);
  FUN_005fcbb0(param_42);
  FUN_005fcbb0(param_43);
  FUN_005fcbb0(param_44);
  FUN_005fcce0(param_45);
  FUN_005fcbb0(&param_46);
  FUN_005fcbb0(&stack0x000000c4);
  FUN_005fcbb0(&stack0x000000d4);
  FUN_005fcbb0(&stack0x000000e4);
  FUN_005fcbb0(&stack0x000000f4);
  FUN_005fcbb0(&stack0x00000104);
  FUN_005fcbb0(&stack0x00000114);
  FUN_005fcbb0(&stack0x00000124);
  FUN_005fcbb0(in_stack_00000134);
  *(undefined2 *)(param_1 + 0x1d) = in_stack_00000138;
  *(undefined2 *)((int)param_1 + 0x76) = in_stack_0000013c;
  *(undefined2 *)((int)param_1 + 0x7a) = in_stack_00000144;
  *(undefined2 *)(param_1 + 0x1e) = in_stack_00000140;
  FUN_005fcbb0(in_stack_00000148);
  FUN_005fcbb0(in_stack_0000014c);
  FUN_005fcbb0(in_stack_00000150);
  FUN_005fcbb0(in_stack_00000154);
  FUN_005fcbb0(in_stack_00000158);
  FUN_005fcbb0(in_stack_0000015c);
  FUN_005fcbb0(in_stack_00000160);
  FUN_005fcbb0(in_stack_00000164);
  *(undefined2 *)(param_1 + 0x8f) = in_stack_00000168;
  FUN_005fcbb0(&stack0x0000016c);
  FUN_005fcbb0(in_stack_0000017c);
  FUN_005fcbb0(in_stack_00000180);
  FUN_005fcbb0(in_stack_00000184);
  FUN_005fcbb0(in_stack_00000188);
  FUN_005fcbb0(in_stack_0000018c);
  FUN_005fcbb0(in_stack_00000190);
  if (param_47 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_47);
  }
  if (in_stack_000000c8 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(in_stack_000000c8);
  }
  if (in_stack_000000d8 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(in_stack_000000d8);
  }
  if (in_stack_000000e8 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(in_stack_000000e8);
  }
  if (in_stack_000000f8 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(in_stack_000000f8);
  }
  if (in_stack_00000108 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(in_stack_00000108);
  }
  if (in_stack_00000118 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(in_stack_00000118);
  }
  if (in_stack_00000128 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(in_stack_00000128);
  }
  if (in_stack_00000170 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(in_stack_00000170);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ae4e60 @ 00ae4e60 (1211 bytes) ---

void __fastcall FUN_00ae4e60(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cbf068;
  if (param_1[0xa9] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xa9]);
  }
  param_1[0xa9] = 0;
  param_1[0xaa] = 0;
  param_1[0xab] = 0;
  if (param_1[0xa5] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xa5]);
  }
  param_1[0xa5] = 0;
  param_1[0xa6] = 0;
  param_1[0xa7] = 0;
  if (param_1[0xa1] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xa1]);
  }
  param_1[0xa1] = 0;
  param_1[0xa2] = 0;
  param_1[0xa3] = 0;
  if (param_1[0x9d] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x9d]);
  }
  param_1[0x9d] = 0;
  param_1[0x9e] = 0;
  param_1[0x9f] = 0;
  if (param_1[0x99] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x99]);
  }
  param_1[0x99] = 0;
  param_1[0x9a] = 0;
  param_1[0x9b] = 0;
  if (param_1[0x95] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x95]);
  }
  param_1[0x95] = 0;
  param_1[0x96] = 0;
  param_1[0x97] = 0;
  if (param_1[0x91] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x91]);
  }
  param_1[0x91] = 0;
  param_1[0x92] = 0;
  param_1[0x93] = 0;
  if (param_1[0x8c] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x8c]);
  }
  param_1[0x8c] = 0;
  param_1[0x8d] = 0;
  param_1[0x8e] = 0;
  if (param_1[0x88] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x88]);
  }
  param_1[0x88] = 0;
  param_1[0x89] = 0;
  param_1[0x8a] = 0;
  if (param_1[0x84] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x84]);
  }
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  param_1[0x86] = 0;
  if (param_1[0x80] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x80]);
  }
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  param_1[0x82] = 0;
  if (param_1[0x7c] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x7c]);
  }
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  if (param_1[0x78] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x78]);
  }
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  if (param_1[0x74] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x74]);
  }
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  if (param_1[0x70] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x70]);
  }
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  if (param_1[0x6c] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x6c]);
  }
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  if (param_1[0x68] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x68]);
  }
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  if (param_1[100] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[100]);
  }
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  if (param_1[0x60] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x60]);
  }
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  if (param_1[0x5c] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x5c]);
  }
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  if (param_1[0x58] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x58]);
  }
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  if (param_1[0x54] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x54]);
  }
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  if (param_1[0x50] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x50]);
  }
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  if (param_1[0x4c] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x4c]);
  }
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  if (param_1[0x48] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x48]);
  }
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  if (param_1[0x44] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x44]);
  }
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  if (param_1[0x40] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x40]);
  }
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  if (param_1[0x3c] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x3c]);
  }
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  if (param_1[0x38] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x38]);
  }
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  if (param_1[0x34] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x34]);
  }
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  if (param_1[0x30] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x30]);
  }
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  if (param_1[0x2c] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x2c]);
  }
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  if (param_1[0x28] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x28]);
  }
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  if (param_1[0x24] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x24]);
  }
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  if (param_1[0x20] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x20]);
  }
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  *param_1 = lapis::CEvent::vftable;
  return;
}



// --- FUN_00ae5390 @ 00ae5390 (30 bytes) ---

undefined4 __thiscall FUN_00ae5390(undefined4 param_1,byte param_2)

{
  FUN_00ae4e60();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00ae53c0 @ 00ae53c0 (111 bytes) ---

undefined4 * __thiscall FUN_00ae53c0(undefined4 *param_1,undefined2 param_2,undefined4 param_3)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c29f93;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbf08c;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  local_8 = 1;
  *(undefined2 *)(param_1 + 4) = param_2;
  FUN_005fcbb0(param_3);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ae5430 @ 00ae5430 (71 bytes) ---

undefined4 * __thiscall FUN_00ae5430(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cbf08c;
  if (param_1[6] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[6]);
  }
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00ae5480 @ 00ae5480 (112 bytes) ---

undefined4 * __thiscall
FUN_00ae5480(undefined4 *param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c29f93;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  local_8 = 0;
  *param_1 = &PTR_FUN_00cbf0b0;
  *(undefined1 *)(param_1 + 4) = param_2;
  FUN_006ae890(param_3);
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_006ae890(param_4);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ae54f0 @ 00ae54f0 (85 bytes) ---

undefined4 * __thiscall FUN_00ae54f0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cbf0b0;
  if (param_1[10] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[10]);
  }
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  if (param_1[6] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[6]);
  }
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00ae5550 @ 00ae5550 (194 bytes) ---

int * __thiscall
FUN_00ae5550(int *param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4,
            undefined4 param_5,int param_6)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c29fe2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_6 != 0) {
    *param_1 = (int)&DAT_00cbf0f8;
    param_1[0xf] = 0;
    *(undefined1 *)(param_1 + 0x10) = 0;
    param_1[0xe] = (int)lapis::CNetEvent::vftable;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbf0d4;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x38;
  param_1[8] = 0xf;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 1) = param_2;
  local_8 = 2;
  *(undefined1 *)((int)param_1 + 5) = param_3;
  FUN_004095b0(param_4,0,0xffffffff);
  FUN_006706d0(param_5);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ae5640 @ 00ae5640 (86 bytes) ---

void __fastcall FUN_00ae5640(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x38) + 4) + -0x38 + param_1) = &PTR_LAB_00cbf0d4;
  iVar1 = *(int *)(*(int *)(param_1 + -0x38) + 4);
  *(int *)(iVar1 + -0x3c + param_1) = iVar1 + -0x38;
  if (*(int *)(param_1 + -0x10) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x10));
  }
  *(undefined4 *)(param_1 + -0x10) = 0;
  *(undefined4 *)(param_1 + -0xc) = 0;
  *(undefined4 *)(param_1 + -8) = 0;
  if (0xf < *(uint *)(param_1 + -0x18)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x2c));
  }
  *(undefined4 *)(param_1 + -0x1c) = 0;
  *(undefined4 *)(param_1 + -0x18) = 0xf;
  *(undefined1 *)(param_1 + -0x2c) = 0;
  return;
}



