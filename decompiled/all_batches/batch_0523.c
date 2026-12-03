// === GrandFantasia.exe FULL DECOMPILE batch_0523.c (funcs 20881..20920 / 52225) ===

// --- FUN_009c5e50 @ 009c5e50 (486 bytes) ---

void __thiscall FUN_009c5e50(int param_1,int param_2,int param_3,uint param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined1 local_44 [4];
  undefined4 local_40;
  uint local_2c;
  int local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar2 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1b1d5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_20 = param_1;
  FUN_005fa380();
  uVar7 = param_4;
  if (((*(uint *)(param_3 + 0x14) != 0) && (param_4 < *(uint *)(param_3 + 0x14))) &&
     (iVar5 = ___RTDynamicCast(*(undefined4 *)(param_1 + 8),0,&CWndAttribute::RTTI_Type_Descriptor,
                               &CEditAttribute::RTTI_Type_Descriptor,0), iVar5 != 0)) {
    uVar6 = FUN_006030b0(local_44,uVar7,0xffffffff);
    local_8 = 0;
    FUN_004095b0(uVar6,0,0xffffffff);
    local_8 = 0xffffffff;
    if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_40);
    }
    iVar1 = *(int *)(param_2 + 0x14);
    local_14 = 0;
    local_1c = 0;
    local_28 = iVar1;
    cVar4 = FUN_009be730(&local_14,&local_1c,iVar5,*(uint *)(iVar5 + 0x90) & 0xffffff01,
                         *(uint *)(iVar5 + 0x90) >> 1 & 0xffffff01,1);
    if (cVar4 != '\0') {
      if (*(char *)(local_20 + 0x61) == '\0') {
        local_20 = local_1c;
      }
      else {
        local_20 = local_14;
      }
      uVar7 = 0;
      param_2 = 0;
      local_24 = DAT_00d44060;
      if (0 < iVar1) {
        while( true ) {
          if (*(uint *)(iVar2 + 0x14) < uVar7) {
            FUN_004dd294();
          }
          if (*(uint *)(iVar2 + 0x18) < 0x10) {
            iVar5 = iVar2 + 4;
          }
          else {
            iVar5 = *(int *)(iVar2 + 4);
          }
          param_4 = 0;
          local_18 = FUN_004fe630(local_24,iVar5 + uVar7,&param_4);
          FUN_004c32b0(10);
          local_8 = 1;
          cVar4 = FUN_004c2fa0(&local_18,&param_3);
          local_8 = 0xffffffff;
          FUN_004c3490();
          uVar3 = param_4;
          if (cVar4 != '\0') break;
          iVar5 = FUN_009be780(local_18);
          uVar7 = uVar7 + uVar3;
          if (iVar5 != 0) {
            iVar5 = FUN_004dcc30();
            param_2 = param_2 + iVar5;
          }
          if (param_5 < param_2) {
            ExceptionList = local_10;
            return;
          }
          if (local_28 <= (int)uVar7) {
            ExceptionList = local_10;
            return;
          }
        }
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009c6040 @ 009c6040 (973 bytes) ---

void __thiscall FUN_009c6040(int param_1,uint param_2)

{
  char cVar1;
  short sVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 ******ppppppuVar7;
  int iVar8;
  uint uVar9;
  undefined1 local_74 [4];
  uint local_70;
  undefined4 local_60;
  uint local_5c;
  undefined1 local_58 [4];
  undefined4 *****local_54 [4];
  undefined4 local_44;
  uint local_40;
  int local_3c;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  undefined1 local_24 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1b1f7;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if ((((param_2 <= *(uint *)(param_1 + 0x50)) ||
       (ExceptionList = &local_10,
       cVar1 = FUN_004fe8f0(0,
                            "ERROR : Update Line over range!\nIgnore option: pass this error, but not update properly!"
                            ,"UI.log","..\\Edit.cpp",200), cVar1 == '\0')) &&
      (*(int *)(param_1 + 0x70) != 0)) &&
     (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70) >> 2 != 0)) {
    piVar3 = (int *)FUN_009cd680(*(int *)(param_1 + 0x58) + param_2);
    iVar8 = *piVar3;
    local_14 = iVar8;
    if (*(int *)(param_1 + 100) < (int)*(uint *)(param_1 + 0xac)) {
      if (*(uint *)(iVar8 + 0x14) < *(uint *)(param_1 + 0xac)) {
        *(uint *)(param_1 + 0xac) = *(uint *)(iVar8 + 0x14);
      }
      iVar4 = FUN_0060d750(*(undefined4 *)(param_1 + 0xac));
      if (*(uint *)(iVar8 + 0x18) < 0x10) {
        local_14 = iVar8 + 4;
      }
      else {
        local_14 = *(int *)(iVar8 + 4);
      }
      iVar5 = FUN_004fe6e0(DAT_00d44060,local_14,iVar4 - local_14);
      uVar9 = iVar4 - (iVar5 + local_14);
      if (uVar9 <= *(uint *)(param_1 + 0xac)) {
        *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) - uVar9;
      }
    }
    else {
      iVar4 = ___RTDynamicCast(*(undefined4 *)(param_1 + 8),0,&CWndAttribute::RTTI_Type_Descriptor,
                               &CEditAttribute::RTTI_Type_Descriptor,0);
      if (iVar4 == 0) {
        ExceptionList = local_10;
        return;
      }
      local_18 = 0;
      local_20 = 0;
      cVar1 = FUN_009be730(&local_18,&local_20,iVar4,*(uint *)(iVar4 + 0x90) & 0xffffff01,
                           *(uint *)(iVar4 + 0x90) >> 1 & 0xffffff01,1);
      if (cVar1 != '\0') {
        if (*(char *)(param_1 + 0x61) == '\0') {
          local_2c = local_20;
        }
        else {
          local_2c = local_18;
        }
        iVar4 = *(int *)(param_1 + 0xac);
        local_30 = 0;
        local_34 = FUN_0060d750(0);
        local_34 = local_34 + iVar4;
        local_3c = *(int *)(iVar8 + 0x14) - iVar4;
        iVar4 = 0;
        local_38 = DAT_00d44060;
        if (0 < local_3c) {
          do {
            local_28 = 0;
            local_1c = FUN_004fe630(local_38,local_34 + iVar4,&local_28);
            FUN_004c32b0(10);
            local_8 = 0;
            cVar1 = FUN_004c2fa0(&local_1c,local_24);
            local_8 = 0xffffffff;
            FUN_004c3490();
            iVar5 = local_28;
            iVar8 = local_14;
            if (cVar1 != '\0') break;
            FUN_009be780(local_1c);
            iVar4 = iVar4 + iVar5;
            sVar2 = FUN_004dcc30();
            sVar2 = (short)local_30 + sVar2;
            local_30 = CONCAT22(local_30._2_2_,sVar2);
            if (*(uint *)(param_1 + 0xa8) < (uint)(int)sVar2) {
              uVar9 = *(int *)(param_1 + 0xac) + iVar4;
              if (uVar9 < *(uint *)(param_1 + 100)) {
                *(uint *)(param_1 + 100) = uVar9;
              }
              FUN_009c5590(local_14,*(undefined4 *)(param_1 + 100));
              iVar8 = local_14;
              break;
            }
            iVar8 = local_14;
          } while (iVar4 < local_3c);
        }
      }
    }
    if (iVar8 == 0) {
      puVar6 = (undefined4 *)FUN_009d5630(param_2);
      (**(code **)(*(int *)*puVar6 + 0x4c))();
      FUN_009d5630(param_2);
      FUN_009cc2d0(*(undefined4 *)(param_1 + 0xb0));
    }
    else {
      local_40 = 0xf;
      local_44 = 0;
      local_54[0] = (undefined4 *****)((uint)local_54[0] & 0xffffff00);
      local_8 = 1;
      piVar3 = (int *)FUN_009d5630(param_2);
      piVar3 = (int *)*piVar3;
      if (*(char *)(param_1 + 0x60) == '\0') {
        FUN_009c5e50(local_58,iVar8,*(undefined4 *)(param_1 + 0xac),*(undefined4 *)(param_1 + 0xa8))
        ;
        *(undefined1 *)((int)piVar3 + 0x55) = 0;
        FUN_006d5370(local_58,*(undefined4 *)(iVar8 + 0x38),1);
        FUN_009cc2d0(*(undefined4 *)(param_1 + 0xb0));
      }
      else {
        iVar4 = *(int *)(iVar8 + 0x14);
        local_5c = 0xf;
        local_60 = 0;
        local_70 = local_70 & 0xffffff00;
        local_8 = CONCAT31(local_8._1_3_,2);
        for (; iVar4 != 0; iVar4 = iVar4 + -1) {
          FUN_00404210(&DAT_00c5f6b8,1);
        }
        FUN_009c5e50(local_58,local_74,*(undefined4 *)(param_1 + 0xac),
                     *(undefined4 *)(param_1 + 0xa8));
        ppppppuVar7 = (undefined4 ******)local_54[0];
        if (local_40 < 0x10) {
          ppppppuVar7 = local_54;
        }
        (**(code **)(*piVar3 + 0x48))(ppppppuVar7,*(undefined4 *)(iVar8 + 0x38),1);
        FUN_009cc2d0(*(undefined4 *)(param_1 + 0xb0));
        if (0xf < local_5c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_70);
        }
      }
      if (0xf < local_40) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_54[0]);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009c6430 @ 009c6430 (130 bytes) ---

void __thiscall FUN_009c6430(int param_1,undefined1 param_2,undefined4 param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  while( true ) {
    uVar2 = *(uint *)(param_1 + 0x80);
    if (uVar2 == 0) {
      return;
    }
    if ((uint)((int)(*(int *)(param_1 + 0x84) - uVar2) >> 2) <= uVar4) break;
    if ((uVar2 == 0) || ((uint)((int)(*(uint *)(param_1 + 0x84) - uVar2) >> 2) <= uVar4)) {
      FUN_006f2580();
      return;
    }
    if (*(uint *)(param_1 + 0x84) < uVar2) {
      FUN_004dd294();
    }
    piVar1 = (int *)(uVar2 + uVar4 * 4);
    if ((*(int **)(param_1 + 0x84) < piVar1) || (piVar1 < *(int **)(param_1 + 0x80))) {
      FUN_004dd294();
    }
    if (*(int **)(param_1 + 0x84) <= piVar1) {
      FUN_004dd294();
    }
    iVar3 = *piVar1;
    *(undefined1 *)(iVar3 + 0x50) = param_2;
    *(undefined4 *)(iVar3 + 0x4c) = param_3;
    uVar4 = uVar4 + 1;
  }
  return;
}



// --- FUN_009c64c0 @ 009c64c0 (57 bytes) ---

void __thiscall FUN_009c64c0(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  
  if ((*(int *)(param_1 + 0x80) != 0) &&
     (param_2 < (uint)(*(int *)(param_1 + 0x84) - *(int *)(param_1 + 0x80) >> 2))) {
    piVar2 = (int *)FUN_009cd680(param_2);
    iVar1 = *piVar2;
    if (iVar1 != 0) {
      *(undefined1 *)(iVar1 + 0x50) = 1;
      *(undefined4 *)(iVar1 + 0x4c) = param_3;
    }
  }
  return;
}



// --- FUN_009c6500 @ 009c6500 (112 bytes) ---

void __thiscall FUN_009c6500(int param_1,uint param_2,undefined4 param_3)

{
  int *piVar1;
  uint uVar2;
  
  if (((*(int *)(param_1 + 0x80) != 0) &&
      (param_2 < (uint)(*(int *)(param_1 + 0x84) - *(int *)(param_1 + 0x80) >> 2))) &&
     (piVar1 = (int *)FUN_009cd680(param_2), *piVar1 != 0)) {
    FUN_009cc260(param_3);
    if (*(int *)(param_1 + 0x70) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70) >> 2;
    }
    if (*(int *)(param_1 + 0x58) + param_2 < uVar2) {
      piVar1 = (int *)FUN_009cd680(*(int *)(param_1 + 0x58) + param_2);
      *(undefined4 *)(*piVar1 + 0x38) = param_3;
    }
  }
  return;
}



// --- FUN_009c6570 @ 009c6570 (245 bytes) ---

void __thiscall FUN_009c6570(int param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = 0;
  while( true ) {
    uVar2 = *(uint *)(param_1 + 0x80);
    if ((uVar2 == 0) || ((uint)((int)(*(int *)(param_1 + 0x84) - uVar2) >> 2) <= uVar3))
    goto LAB_009c65ed;
    if ((uVar2 == 0) || ((uint)((int)(*(uint *)(param_1 + 0x84) - uVar2) >> 2) <= uVar3)) break;
    if (*(uint *)(param_1 + 0x84) < uVar2) {
      FUN_004dd294();
    }
    piVar1 = (int *)(uVar2 + uVar3 * 4);
    if ((*(int **)(param_1 + 0x84) < piVar1) || (piVar1 < *(int **)(param_1 + 0x80))) {
      FUN_004dd294();
    }
    if (*(int **)(param_1 + 0x84) <= piVar1) {
      FUN_004dd294();
    }
    if (*piVar1 != 0) {
      FUN_009cc260(param_2);
    }
    uVar3 = uVar3 + 1;
  }
  FUN_006f2580();
LAB_009c65ed:
  uVar3 = 0;
  while( true ) {
    uVar2 = *(uint *)(param_1 + 0x70);
    if (uVar2 == 0) {
      return;
    }
    if ((uint)((int)(*(int *)(param_1 + 0x74) - uVar2) >> 2) <= uVar3) break;
    if ((uVar2 == 0) || ((uint)((int)(*(uint *)(param_1 + 0x74) - uVar2) >> 2) <= uVar3)) {
      FUN_006f2580();
      return;
    }
    if (*(uint *)(param_1 + 0x74) < uVar2) {
      FUN_004dd294();
    }
    piVar1 = (int *)(uVar2 + uVar3 * 4);
    if ((*(int **)(param_1 + 0x74) < piVar1) || (piVar1 < *(int **)(param_1 + 0x70))) {
      FUN_004dd294();
    }
    if (*(int **)(param_1 + 0x74) <= piVar1) {
      FUN_004dd294();
    }
    if (*piVar1 != 0) {
      *(undefined4 *)(*piVar1 + 0x38) = param_2;
    }
    uVar3 = uVar3 + 1;
  }
  return;
}



// --- FUN_009c6670 @ 009c6670 (128 bytes) ---

void __thiscall FUN_009c6670(int param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = 0;
  while( true ) {
    uVar2 = *(uint *)(param_1 + 0x80);
    if (uVar2 == 0) {
      return;
    }
    if ((uint)((int)(*(int *)(param_1 + 0x84) - uVar2) >> 2) <= uVar3) break;
    if ((uVar2 == 0) || ((uint)((int)(*(uint *)(param_1 + 0x84) - uVar2) >> 2) <= uVar3)) {
      FUN_006f2580();
      return;
    }
    if (*(uint *)(param_1 + 0x84) < uVar2) {
      FUN_004dd294();
    }
    piVar1 = (int *)(uVar2 + uVar3 * 4);
    if ((*(int **)(param_1 + 0x84) < piVar1) || (piVar1 < *(int **)(param_1 + 0x80))) {
      FUN_004dd294();
    }
    if (*(int **)(param_1 + 0x84) <= piVar1) {
      FUN_004dd294();
    }
    if (*piVar1 != 0) {
      *(undefined4 *)(*piVar1 + 0x44) = param_2;
    }
    uVar3 = uVar3 + 1;
  }
  return;
}



// --- FUN_009c66f0 @ 009c66f0 (128 bytes) ---

void __thiscall FUN_009c66f0(int param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = 0;
  while( true ) {
    uVar2 = *(uint *)(param_1 + 0x80);
    if (uVar2 == 0) {
      return;
    }
    if ((uint)((int)(*(int *)(param_1 + 0x84) - uVar2) >> 2) <= uVar3) break;
    if ((uVar2 == 0) || ((uint)((int)(*(uint *)(param_1 + 0x84) - uVar2) >> 2) <= uVar3)) {
      FUN_006f2580();
      return;
    }
    if (*(uint *)(param_1 + 0x84) < uVar2) {
      FUN_004dd294();
    }
    piVar1 = (int *)(uVar2 + uVar3 * 4);
    if ((*(int **)(param_1 + 0x84) < piVar1) || (piVar1 < *(int **)(param_1 + 0x80))) {
      FUN_004dd294();
    }
    if (*(int **)(param_1 + 0x84) <= piVar1) {
      FUN_004dd294();
    }
    if (*piVar1 != 0) {
      *(undefined4 *)(*piVar1 + 0x48) = param_2;
    }
    uVar3 = uVar3 + 1;
  }
  return;
}



// --- FUN_009c6770 @ 009c6770 (205 bytes) ---

void __thiscall FUN_009c6770(int param_1,undefined4 *param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 *puVar4;
  char *pcVar5;
  
  uVar2 = (uint)param_2;
  if (((*(int *)(param_1 + 0x5c) != 3) && (*(int *)(param_1 + 0x70) != 0)) &&
     (param_2 < (uint)(*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70) >> 2))) {
    if (*(uint *)(param_3 + 0x18) < 0x10) {
      pcVar5 = (char *)(param_3 + 4);
    }
    else {
      pcVar5 = *(char **)(param_3 + 4);
    }
    param_2 = (undefined4 *)(param_3 + 4);
    FUN_009cd680(uVar2);
    pcVar3 = pcVar5;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar5,(int)pcVar3 - (int)(pcVar5 + 1));
    if ((*(int *)(param_1 + 0x80) != 0) &&
       (uVar2 < (uint)(*(int *)(param_1 + 0x84) - *(int *)(param_1 + 0x80) >> 2))) {
      puVar4 = (undefined4 *)FUN_009d5630(uVar2);
      if (0xf < *(uint *)(param_3 + 0x18)) {
        param_2 = (undefined4 *)*param_2;
      }
      (**(code **)(*(int *)*puVar4 + 0x48))(param_2,DAT_00d44290,1);
      FUN_009c6040(uVar2);
    }
  }
  return;
}



// --- FUN_009c6840 @ 009c6840 (293 bytes) ---

int __thiscall FUN_009c6840(int param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1b209;
  local_10 = ExceptionList;
  local_14 = 0;
  if (*(int *)(param_1 + 0x5c) == 3) {
    local_18 = 0xf;
    local_1c = 0;
    local_2c = local_2c & 0xffffff00;
    local_8 = 0;
    ExceptionList = &local_10;
    for (uVar4 = 0;
        (iVar1 = *(int *)(param_1 + 0x70), iVar1 != 0 &&
        (uVar4 < (uint)(*(int *)(param_1 + 0x74) - iVar1 >> 2))); uVar4 = uVar4 + 1) {
      if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x74) - iVar1 >> 2) <= uVar4)) {
        FUN_004dd294();
      }
      FUN_00404100(*(undefined4 *)(*(int *)(param_1 + 0x70) + uVar4 * 4),0,0xffffffff);
    }
    *(undefined4 *)(param_2 + 0x18) = 0xf;
    *(undefined4 *)(param_2 + 0x14) = 0;
    *(undefined1 *)(param_2 + 4) = 0;
    FUN_004095b0(local_30,0,0xffffffff);
    if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_2c);
    }
  }
  else {
    if ((*(int *)(param_1 + 0x70) != 0) &&
       (param_3 < (uint)(*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70) >> 2))) {
      ExceptionList = &local_10;
      puVar3 = (undefined4 *)FUN_009cd680(param_3);
      uVar2 = *puVar3;
      *(undefined4 *)(param_2 + 0x18) = 0xf;
      *(undefined4 *)(param_2 + 0x14) = 0;
      *(undefined1 *)(param_2 + 4) = 0;
      FUN_004095b0(uVar2,0,0xffffffff);
      ExceptionList = local_10;
      return param_2;
    }
    ExceptionList = &local_10;
    FUN_00409840(&DAT_00c4f132);
  }
  ExceptionList = local_10;
  return param_2;
}



// --- FUN_009c6980 @ 009c6980 (123 bytes) ---

int __thiscall FUN_009c6980(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  
  if ((*(int *)(param_1 + 0x70) != 0) &&
     (param_3 < (uint)(*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70) >> 2))) {
    piVar2 = (int *)FUN_009cd680(param_3);
    iVar1 = *piVar2;
    *(undefined4 *)(param_2 + 0x18) = 0xf;
    *(undefined4 *)(param_2 + 0x14) = 0;
    *(undefined1 *)(param_2 + 4) = 0;
    FUN_004095b0(iVar1 + 0x1c,0,0xffffffff);
    return param_2;
  }
  *(undefined4 *)(param_2 + 0x18) = 0xf;
  *(undefined4 *)(param_2 + 0x14) = 0;
  *(undefined1 *)(param_2 + 4) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  return param_2;
}



// --- FUN_009c6a00 @ 009c6a00 (1630 bytes) ---

undefined1 __thiscall FUN_009c6a00(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  uint *puVar6;
  code *pcVar7;
  int *piVar8;
  uint uVar9;
  undefined4 uVar10;
  int *local_20;
  int *local_1c;
  int *local_18;
  int *local_14;
  int local_10;
  uint local_c;
  char local_6;
  undefined1 local_5;
  
  cVar2 = FUN_009c05e0(param_2,param_3);
  if (cVar2 != '\0') {
    return 1;
  }
  uVar9 = *(uint *)(param_1[2] + 8) & 0x1800000;
  local_5 = 0;
  local_c = uVar9;
  iVar3 = ___RTDynamicCast(param_1[3],0,&CWnd::RTTI_Type_Descriptor,
                           &CContainerWnd::RTTI_Type_Descriptor,0);
  local_14 = *(int **)(param_1[3] + 0x24);
  local_10 = iVar3;
  cVar2 = (**(code **)(*param_1 + 4))(param_2);
  if ((cVar2 != '\0') && (local_5 = 1, (char)param_3 != '\0')) {
    iVar4 = param_1[2];
    if (iVar4 == 0) {
      local_6 = '\0';
    }
    else {
      local_6 = *(char *)(iVar4 + 0x94);
    }
    local_18 = DAT_00d44060;
    if (iVar3 != 0) {
      if ((DAT_00d77b64 & 8) == 0) {
        if ((DAT_00d77b64 & 1) != 0) {
          if (local_6 == '\0') {
            FUN_009d2b70(0);
          }
          param_1[0x35] = 0;
LAB_009c6b40:
          if ((param_1[0x20] != 0) &&
             ((uint)param_1[0x35] < (uint)(param_1[0x21] - param_1[0x20] >> 2))) {
            piVar8 = (int *)FUN_009cd680(param_1[0x35]);
            piVar8 = (int *)*piVar8;
            param_1[0x34] = (int)piVar8;
            cVar2 = (**(code **)(*piVar8 + 4))(param_2);
            if (cVar2 == '\0') goto code_r0x009c6b7d;
            FUN_009cbc70(param_2);
            param_1[0x1a] = param_1[0x35];
            if (param_1[0x1c] == 0) {
              iVar3 = 0;
            }
            else {
              iVar3 = param_1[0x1d] - param_1[0x1c] >> 2;
            }
            iVar4 = param_1[0x16];
            if (iVar3 <= iVar4 + param_1[0x35]) {
              iVar3 = FUN_009d2a70();
              iVar3 = iVar3 - iVar4;
              param_1[0x1a] = iVar3;
              if (0 < iVar3) {
                param_1[0x1a] = iVar3 + -1;
              }
            }
            param_1[0x19] = param_1[0x2b];
            if ((param_1[0x1c] != 0) && (param_1[0x1d] - param_1[0x1c] >> 2 != 0)) {
              if (*(int *)(param_1[0x34] + 0x3c) < 0) {
                piVar8 = (int *)FUN_009cd680(param_1[0x1a] + iVar4);
                iVar3 = *(int *)(*piVar8 + 0x14);
                param_1[0x19] = iVar3;
                if ((0 < iVar3) && (pcVar5 = (char *)FUN_0060d750(iVar3 + -1), *pcVar5 == '\n')) {
                  param_1[0x19] = param_1[0x19] + -1;
                }
              }
              else {
                FUN_009cd680(param_1[0x1a] + iVar4);
                iVar3 = 0;
                if (-1 < *(int *)(param_1[0x34] + 0x3c)) {
                  do {
                    iVar4 = FUN_00403d50();
                    iVar4 = FUN_004fe6a0(local_18,iVar4 + param_1[0x19]);
                    param_1[0x19] = param_1[0x19] + iVar4;
                    iVar3 = iVar3 + 1;
                  } while (iVar3 <= *(int *)(param_1[0x34] + 0x3c));
                }
              }
            }
            if ((char)param_1[0x36] != '\0') {
              FUN_0070b760(&local_20);
              piVar8 = local_1c;
              while( true ) {
                local_18 = (int *)param_1[0x11];
                if (local_18 < (int *)param_1[0x10]) {
                  FUN_004dd294();
                }
                if ((local_20 == (int *)0x0) || (local_20 != param_1 + 0xf)) {
                  FUN_004dd294();
                }
                local_1c = piVar8;
                if (piVar8 == local_18) break;
                if (local_20 == (int *)0x0) {
                  FUN_004dd294();
                }
                if ((int *)local_20[2] <= piVar8) {
                  FUN_004dd294();
                }
                if (*piVar8 < param_1[0x19]) {
                  if (((int *)local_20[2] <= piVar8) &&
                     (FUN_004dd294(), (int *)local_20[2] <= piVar8)) {
                    FUN_004dd294();
                  }
                  if (param_1[0x19] < piVar8[1] + 2 + *piVar8) {
                    puVar6 = (uint *)FUN_00754880();
                    if (*puVar6 < (uint)param_1[0x2b]) {
                      piVar8 = (int *)FUN_00754880();
                      param_1[0x2b] = *piVar8;
                      FUN_009c6040(param_1[0x1a]);
                    }
                    piVar8 = (int *)FUN_00754880();
                    param_1[0x19] = *piVar8;
                    break;
                  }
                }
                if ((int *)local_20[2] <= piVar8) {
                  FUN_004dd294();
                }
                piVar8 = piVar8 + 2;
              }
            }
            FUN_009c0570(*(undefined4 *)(param_1[2] + 4),local_c,0xd);
          }
          if (local_6 == '\0') {
            FUN_009d2cd0(param_1);
            FUN_009bb500(param_1);
            if ((param_1[0x2d] == 0) && (param_1[0x17] != 1)) {
              uVar10 = 1;
LAB_009c6d8b:
              FUN_009d0c60(uVar10);
            }
            else if (param_1[0x2d] == 2) {
              uVar10 = 0;
              goto LAB_009c6d8b;
            }
            if (((param_1[3] != 0) &&
                (iVar3 = ___RTDynamicCast(param_1[3],0,&CWnd::RTTI_Type_Descriptor,
                                          &CContainerWnd::RTTI_Type_Descriptor,0), iVar3 != 0)) &&
               (*(int **)(iVar3 + 0x24) != (int *)0x0)) {
              (**(code **)(**(int **)(iVar3 + 0x24) + 0x2c))(param_1);
            }
          }
          (**(code **)(*local_14 + 0x30))(param_1);
          local_5 = 1;
          goto LAB_009c6fa2;
        }
        if ((DAT_00d77b64 & 0x20) != 0) {
          param_1[0x35] = 0;
LAB_009c6df0:
          if ((param_1[0x20] != 0) &&
             ((uint)param_1[0x35] < (uint)(param_1[0x21] - param_1[0x20] >> 2))) {
            piVar8 = (int *)FUN_009cd680(param_1[0x35]);
            piVar8 = (int *)*piVar8;
            param_1[0x34] = (int)piVar8;
            cVar2 = (**(code **)(*piVar8 + 4))(param_2);
            if (cVar2 == '\0') goto code_r0x009c6e30;
            FUN_009cbc70(param_2);
            param_1[0x1a] = param_1[0x35];
            if (param_1[0x1c] == 0) {
              iVar3 = 0;
            }
            else {
              iVar3 = param_1[0x1d] - param_1[0x1c] >> 2;
            }
            iVar4 = param_1[0x16];
            if (iVar3 <= iVar4 + param_1[0x35]) {
              iVar3 = FUN_009d2a70();
              iVar3 = iVar3 - iVar4;
              param_1[0x1a] = iVar3;
              if (0 < iVar3) {
                param_1[0x1a] = iVar3 + -1;
              }
            }
            param_1[0x19] = 0;
            if ((param_1[0x1c] != 0) && (param_1[0x1d] - param_1[0x1c] >> 2 != 0)) {
              if (*(int *)(param_1[0x34] + 0x3c) < 0) {
                piVar8 = (int *)FUN_009cd680(param_1[0x1a] + iVar4);
                iVar3 = *(int *)(*piVar8 + 0x14);
                param_1[0x19] = iVar3;
                if ((0 < iVar3) && (pcVar5 = (char *)FUN_0060d750(iVar3 + -1), *pcVar5 == '\n')) {
                  param_1[0x19] = param_1[0x19] + -1;
                }
              }
              else {
                FUN_009cd680(param_1[0x1a] + iVar4);
                iVar3 = 0;
                if (-1 < *(int *)(param_1[0x34] + 0x3c)) {
                  do {
                    iVar4 = FUN_00403d50();
                    iVar4 = FUN_004fe6a0(local_18,iVar4 + param_1[0x19]);
                    param_1[0x19] = param_1[0x19] + iVar4;
                    iVar3 = iVar3 + 1;
                  } while (iVar3 <= *(int *)(param_1[0x34] + 0x3c));
                }
              }
            }
            FUN_009c0570(*(undefined4 *)(param_1[2] + 4),local_c,0xd);
            uVar9 = local_c;
          }
          iVar3 = local_10;
          if ((param_1[0x34] == 0) || (param_1[0x35] == -1)) {
LAB_009c6f97:
            pcVar7 = *(code **)(*local_14 + 0x44);
            goto LAB_009c6f9f;
          }
          FUN_009c0570(*(undefined4 *)(param_1[2] + 4),uVar9,0xe);
          cVar2 = (**(code **)(**(int **)(iVar3 + 0x24) + 0x7c))(param_1,param_1[0x35]);
          *(undefined1 *)(param_1[0x34] + 0x52) = 1;
          param_1[0x34] = 0;
          param_1[0x35] = -1;
          if (cVar2 == '\0') goto LAB_009c6f97;
        }
      }
      else {
        if ((param_1[0x34] != 0) && (param_1[0x35] != -1)) {
          FUN_009c0570(*(undefined4 *)(iVar4 + 4),uVar9,0xe);
          (**(code **)(**(int **)(iVar3 + 0x24) + 0x7c))(param_1,param_1[0x35]);
          *(undefined1 *)(param_1[0x34] + 0x52) = 1;
          param_1[0x34] = 0;
          param_1[0x35] = -1;
        }
        pcVar7 = *(code **)(*local_14 + 0x34);
LAB_009c6f9f:
        (*pcVar7)(param_1);
      }
    }
LAB_009c6fa2:
    if (((DAT_00d77b64 & 8) != 0) && (local_6 == '\0')) {
      local_5 = 1;
    }
  }
  local_c = 0;
  while( true ) {
    piVar8 = (int *)param_1[0x20];
    if ((piVar8 == (int *)0x0) || ((uint)(param_1[0x21] - (int)piVar8 >> 2) <= local_c))
    goto LAB_009c7032;
    if ((piVar8 == (int *)0x0) || ((uint)(param_1[0x21] - (int)piVar8 >> 2) <= local_c)) break;
    if ((int *)param_1[0x21] < piVar8) {
      FUN_004dd294();
    }
    piVar1 = piVar8 + local_c;
    local_1c = piVar8;
    if (((int *)param_1[0x21] < piVar1) || (piVar1 < (int *)param_1[0x20])) {
      FUN_004dd294();
    }
    if ((int *)param_1[0x21] <= piVar1) {
      FUN_004dd294();
    }
    (**(code **)(*(int *)*piVar1 + 8))(param_2,param_3);
    local_c = local_c + 1;
  }
  FUN_006f2580();
LAB_009c7032:
  (**(code **)(*param_1 + 4))(param_2);
  if (((char)param_3 != '\0') && (piVar8 = (int *)FUN_009bb520(), param_1 == piVar8)) {
    local_5 = 1;
  }
  return local_5;
code_r0x009c6b7d:
  param_1[0x35] = param_1[0x35] + 1;
  param_1[0x34] = 0;
  goto LAB_009c6b40;
code_r0x009c6e30:
  param_1[0x35] = param_1[0x35] + 1;
  param_1[0x34] = 0;
  goto LAB_009c6df0;
}



// --- FUN_009c7060 @ 009c7060 (392 bytes) ---

int * __thiscall FUN_009c7060(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  char *pcVar7;
  short sVar8;
  int iVar9;
  short sVar10;
  short sVar11;
  char local_114;
  undefined1 local_113 [259];
  undefined4 local_10;
  int local_c;
  char *local_8;
  
  iVar4 = *(int *)(*(int *)(param_1 + 8) + 0x10);
  iVar2 = *(int *)(param_1 + 0x4c);
  iVar9 = *(int *)(param_1 + 0x68);
  *param_2 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  param_2[1] = iVar4;
  iVar4 = *(int *)(param_1 + 0x70);
  param_2[1] = param_2[1] + iVar2 * iVar9;
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x74) - iVar4 >> 2;
  }
  iVar9 = *(int *)(param_1 + 0x58) + iVar9;
  if (iVar9 < iVar4) {
    piVar5 = (int *)FUN_009cd680(iVar9);
    iVar4 = *piVar5;
    if (iVar4 != 0) {
      local_114 = '\0';
      _memset(local_113,0,0x103);
      if (*(uint *)(iVar4 + 0x18) < 0x10) {
        pcVar6 = (char *)(iVar4 + 4);
      }
      else {
        pcVar6 = *(char **)(iVar4 + 4);
      }
      if (pcVar6 != (char *)0x0) {
        if (*(char *)(param_1 + 0x60) != '\0') {
          pcVar7 = pcVar6 + 1;
          do {
            cVar1 = *pcVar6;
            pcVar6 = pcVar6 + 1;
          } while (cVar1 != '\0');
          _memset(&local_114,0,0x104);
          if ((int)pcVar6 - (int)pcVar7 != 0) {
            _memset(&local_114,0x2a,(int)pcVar6 - (int)pcVar7);
          }
          pcVar6 = &local_114;
        }
        piVar5 = (int *)FUN_009cd680(*(undefined4 *)(param_1 + 0x68));
        local_c = *piVar5;
        pcVar7 = pcVar6;
        do {
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        if (((*piVar5 != 0) && (pcVar7 != pcVar6 + 1)) &&
           (*(uint *)(param_1 + 0xac) <= (uint)((int)pcVar7 - (int)(pcVar6 + 1)))) {
          local_8 = pcVar6 + *(uint *)(param_1 + 0xac);
          sVar8 = *(short *)(param_1 + 100) - *(short *)(param_1 + 0xac);
          sVar10 = 0;
          sVar11 = 0;
          local_10 = DAT_00d44060;
          if (0 < sVar8) {
            do {
              piVar5 = (int *)FUN_009cbb50((int)sVar11);
              if (piVar5 != (int *)0x0) {
                *param_2 = *param_2 + (piVar5[2] - *piVar5);
              }
              sVar3 = FUN_004fe6a0(local_10,local_8 + sVar10);
              sVar10 = sVar10 + sVar3;
              sVar11 = sVar11 + 1;
            } while (sVar10 < sVar8);
          }
        }
        return param_2;
      }
    }
  }
  return param_2;
}



// --- FUN_009c71f0 @ 009c71f0 (147 bytes) ---

void __thiscall FUN_009c71f0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  
  FUN_009c0890(param_2);
  uVar3 = 0;
  while( true ) {
    uVar2 = *(uint *)(param_1 + 0x80);
    if (uVar2 == 0) {
      return;
    }
    if ((uint)((int)(*(int *)(param_1 + 0x84) - uVar2) >> 2) <= uVar3) break;
    if ((uVar2 == 0) || ((uint)((int)(*(uint *)(param_1 + 0x84) - uVar2) >> 2) <= uVar3)) {
      FUN_006f2580();
      return;
    }
    if (*(uint *)(param_1 + 0x84) < uVar2) {
      FUN_004dd294();
    }
    puVar1 = (undefined4 *)(uVar2 + uVar3 * 4);
    if ((*(undefined4 **)(param_1 + 0x84) < puVar1) || (puVar1 < *(undefined4 **)(param_1 + 0x80)))
    {
      FUN_004dd294();
    }
    if (*(undefined4 **)(param_1 + 0x84) <= puVar1) {
      FUN_004dd294();
    }
    (**(code **)(*(int *)*puVar1 + 0x28))(param_2);
    uVar3 = uVar3 + 1;
  }
  return;
}



// --- FUN_009c7290 @ 009c7290 (172 bytes) ---

void __fastcall FUN_009c7290(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  int local_8;
  
  if (*(int *)(param_1 + 0x70) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70) >> 2;
  }
  iVar5 = *(int *)(param_1 + 0x68) + *(int *)(param_1 + 0x58);
  if (iVar5 < iVar2) {
    piVar3 = (int *)FUN_009cd680(iVar5);
    uVar1 = DAT_00d44060;
    iVar2 = *(int *)(*piVar3 + 0x14);
    if (iVar2 <= *(int *)(param_1 + 100)) {
      if ((0 < iVar2) && (pcVar4 = (char *)FUN_0060d750(iVar2 + -1), *pcVar4 == '\n')) {
        iVar2 = iVar2 + -1;
      }
      *(int *)(param_1 + 100) = iVar2;
      return;
    }
    local_8 = 0;
    if (0 < iVar2) {
      while( true ) {
        iVar5 = FUN_00403d50();
        iVar5 = FUN_004fe6a0(uVar1,iVar5 + local_8);
        iVar5 = local_8 + iVar5;
        if (*(int *)(param_1 + 100) < iVar5) break;
        local_8 = iVar5;
        if (iVar2 <= iVar5) {
          return;
        }
      }
      *(int *)(param_1 + 100) = local_8;
    }
  }
  return;
}



// --- FUN_009c7340 @ 009c7340 (638 bytes) ---

void __thiscall FUN_009c7340(int param_1,uint param_2,uint param_3,int param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 local_30;
  int local_2c;
  uint local_24;
  uint local_1c;
  uint local_18;
  int local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  uVar6 = param_2;
  if ((param_2 != param_3) && (0 < param_4)) {
    local_14 = param_1;
    if (((int)param_2 < 0) || (*(int *)(param_1 + 0x50) < (int)(param_2 + param_4))) {
      FUN_004fe8f0(0,"nFrom >= 0 && (nFrom + nCnt) <= (long)m_nMaxVisibleLines","UI.log",
                   "..\\Edit.cpp",0x993);
    }
    if (((int)param_3 < 0) || (*(int *)(param_1 + 0x50) < (int)(param_3 + param_4))) {
      FUN_004fe8f0(0,"nTo >= 0 && (nTo + nCnt) <= (long)m_nMaxVisibleLines","UI.log","..\\Edit.cpp",
                   0x994);
    }
    local_30 = 0;
    if ((int)param_2 < (int)param_3) {
      param_2 = param_3;
      param_3 = uVar6;
    }
    local_2c = (param_3 - param_2) * *(int *)(param_1 + 0x4c);
    iVar5 = 0;
    if (0 < param_4) {
      do {
        puVar2 = (undefined4 *)FUN_009cd680(iVar5 + param_2);
        (**(code **)(*(int *)*puVar2 + 0xc))(&local_30);
        iVar5 = iVar5 + 1;
      } while (iVar5 < param_4);
    }
    uVar6 = 0;
    iVar5 = param_1;
    if (0 < param_4) {
      local_10 = param_3 * 4;
      local_c = param_2 * 4;
      local_24 = param_2 - param_3;
      local_8 = param_3;
      do {
        uVar1 = *(uint *)(param_1 + 0x80);
        if (uVar1 == 0) goto LAB_009c750f;
        local_18 = local_24 + local_8;
        if ((uint)((int)(*(int *)(param_1 + 0x84) - uVar1) >> 2) <= local_18) goto LAB_009c750f;
        if (*(uint *)(param_1 + 0x84) < uVar1) {
          FUN_004dd294();
        }
        puVar2 = (undefined4 *)(uVar1 + local_c);
        local_1c = uVar1;
        if ((*(undefined4 **)(param_1 + 0x84) < puVar2) ||
           (puVar2 < *(undefined4 **)(param_1 + 0x80))) {
          FUN_004dd294();
        }
        if (*(undefined4 **)(param_1 + 0x84) <= puVar2) {
          FUN_004dd294();
        }
        local_1c = *puVar2;
        if ((*(int *)(param_1 + 0x80) == 0) ||
           ((uint)(*(int *)(param_1 + 0x84) - *(int *)(param_1 + 0x80) >> 2) <= local_8)) {
          FUN_004dd294();
        }
        puVar2 = (undefined4 *)(*(int *)(param_1 + 0x80) + local_10);
        if ((*(int *)(param_1 + 0x80) == 0) ||
           ((uint)(*(int *)(param_1 + 0x84) - *(int *)(param_1 + 0x80) >> 2) <= local_18)) {
          FUN_004dd294();
        }
        *(undefined4 *)(local_c + *(int *)(param_1 + 0x80)) = *puVar2;
        if ((*(int *)(param_1 + 0x80) == 0) ||
           ((uint)(*(int *)(param_1 + 0x84) - *(int *)(param_1 + 0x80) >> 2) <= local_8)) {
          FUN_004dd294();
        }
        local_c = local_c + 4;
        local_8 = local_8 + 1;
        *(uint *)(local_10 + *(int *)(param_1 + 0x80)) = local_1c;
        uVar6 = uVar6 + 1;
        local_10 = local_10 + 4;
        iVar5 = local_14;
      } while ((int)uVar6 < param_4);
    }
    do {
      uVar6 = uVar6 + param_3;
      iVar4 = param_2 + uVar6;
      iVar3 = ___RTDynamicCast(*(undefined4 *)(iVar5 + 8),0,&CWndAttribute::RTTI_Type_Descriptor,
                               &CEditAttribute::RTTI_Type_Descriptor,0);
      local_30 = *(undefined4 *)(iVar3 + 0xc);
      local_2c = *(int *)(iVar5 + 0x4c) * uVar6 + *(int *)(iVar3 + 0x10);
      while( true ) {
        if (iVar4 <= (int)uVar6) {
          return;
        }
        uVar1 = *(uint *)(iVar5 + 0x80);
        if ((uVar1 == 0) || ((uint)((int)(*(uint *)(iVar5 + 0x84) - uVar1) >> 2) <= uVar6)) break;
        if (*(uint *)(iVar5 + 0x84) < uVar1) {
          FUN_004dd294();
        }
        puVar2 = (undefined4 *)(uVar1 + uVar6 * 4);
        local_24 = uVar1;
        if ((*(undefined4 **)(iVar5 + 0x84) < puVar2) || (puVar2 < *(undefined4 **)(iVar5 + 0x80)))
        {
          FUN_004dd294();
        }
        if (*(undefined4 **)(iVar5 + 0x84) <= puVar2) {
          FUN_004dd294();
        }
        (**(code **)(*(int *)*puVar2 + 0x10))(&local_30);
        local_2c = local_2c + *(int *)(local_14 + 0x4c);
        uVar6 = uVar6 + 1;
      }
LAB_009c750f:
      FUN_006f2580();
      iVar5 = local_14;
    } while( true );
  }
  return;
}



// --- FUN_009c75c0 @ 009c75c0 (266 bytes) ---

undefined4 * __thiscall FUN_009c75c0(undefined4 *param_1,undefined4 param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00c1b23c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009c0d00(param_2);
  *param_1 = CEdit::vftable;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0x96;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)((int)param_1 + 0x61) = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x28] = 0x104;
  param_1[0x29] = 0x104;
  param_1[0x27] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  *(undefined1 *)(param_1 + 0x36) = 0;
  *(undefined1 *)((int)param_1 + 0xd9) = 0;
  *(undefined1 *)((int)param_1 + 0xda) = 0;
  param_1[0x35] = 0xffffffff;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009c76d0 @ 009c76d0 (223 bytes) ---

int __thiscall FUN_009c76d0(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 local_14 [8];
  int local_c;
  uint local_8;
  
  iVar2 = 0;
  if (*(int *)(param_1 + 0x70) == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70) >> 2;
  }
  if (param_2 < iVar5) {
    piVar3 = (int *)FUN_009cd680(param_2);
    iVar2 = *piVar3;
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  if ((char)param_3 != '\0') {
    param_3 = FUN_00401370(0x3c);
    if (param_3 == 0) {
      param_3 = 0;
    }
    else {
      *(undefined4 *)(param_3 + 0x18) = 0xf;
      *(undefined4 *)(param_3 + 0x14) = 0;
      *(undefined1 *)(param_3 + 4) = 0;
      *(undefined4 *)(param_3 + 0x34) = 0xf;
      *(undefined4 *)(param_3 + 0x30) = 0;
      *(undefined1 *)(param_3 + 0x20) = 0;
      *(undefined4 *)(param_3 + 0x38) = 0xffffff;
    }
    if (param_3 != 0) {
      *(undefined4 *)(param_1 + 100) = 0;
      *(undefined4 *)(param_3 + 0x38) = *(undefined4 *)(*(int *)(param_1 + 8) + 0x8c);
      uVar1 = *(uint *)(param_1 + 0x70);
      if (*(uint *)(param_1 + 0x74) < uVar1) {
        FUN_004dd294();
      }
      local_c = param_1 + 0x6c;
      local_8 = uVar1;
      puVar4 = (undefined4 *)FUN_009cacb0(local_14,param_2);
      FUN_00a0b610(&local_c,*puVar4,puVar4[1],&param_3);
      return param_3;
    }
    iVar2 = 0;
  }
  return iVar2;
}



// --- FUN_009c77b0 @ 009c77b0 (944 bytes) ---

void __thiscall FUN_009c77b0(int param_1,uint param_2)

{
  int *piVar1;
  void *pvVar2;
  uint uVar3;
  rsize_t rVar4;
  uint uVar5;
  uint *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  uint *puVar11;
  undefined1 local_1c [4];
  uint *local_18;
  undefined4 local_14;
  int local_10;
  uint *local_c;
  uint *local_8;
  
  puVar11 = (uint *)0x0;
  if ((param_2 == 0) || (iVar9 = *(int *)(param_1 + 0x58), iVar9 == 0)) {
    return;
  }
  uVar5 = iVar9 - param_2;
  iVar8 = param_2;
  param_2 = uVar5;
  if ((int)uVar5 < 0) {
    param_2 = 0;
    iVar8 = iVar9;
  }
  *(uint *)(param_1 + 0x58) = param_2;
  if (iVar8 < *(int *)(param_1 + 0x50)) {
    puVar6 = (uint *)(*(int *)(param_1 + 0x50) - iVar8);
    local_10 = *(int *)(param_1 + 0x4c) * iVar8;
    local_14 = 0;
    local_c = puVar6;
    if (puVar6 != (uint *)0x0) {
      do {
        puVar7 = (undefined4 *)FUN_009cd680(puVar11);
        (**(code **)(*(int *)*puVar7 + 0xc))(&local_14);
        puVar11 = (uint *)((int)puVar11 + 1);
      } while (puVar11 < puVar6);
    }
    local_10 = -(*(int *)(param_1 + 0x4c) * (int)puVar6);
    local_8 = puVar6;
    while( true ) {
      puVar11 = *(uint **)(param_1 + 0x80);
      if (puVar11 == (uint *)0x0) goto LAB_009c791b;
      if ((uint *)(*(int *)(param_1 + 0x84) - (int)puVar11 >> 2) <= local_8) goto LAB_009c791b;
      if ((puVar11 == (uint *)0x0) ||
         ((uint *)((int)*(uint **)(param_1 + 0x84) - (int)puVar11 >> 2) <= local_8)) break;
      if (*(uint **)(param_1 + 0x84) < puVar11) {
        FUN_004dd294();
      }
      puVar6 = puVar11 + (int)local_8;
      local_18 = puVar11;
      if ((*(uint **)(param_1 + 0x84) < puVar6) || (puVar6 < *(uint **)(param_1 + 0x80))) {
        FUN_004dd294();
      }
      if (*(uint **)(param_1 + 0x84) <= puVar6) {
        FUN_004dd294();
      }
      piVar1 = (int *)*puVar6;
      (**(code **)(*piVar1 + 0xc))(&local_14);
      if ((*(int *)(param_1 + 0x70) == 0) ||
         ((uint)(*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70) >> 2) <= param_2)) {
        FUN_004dd294();
      }
      iVar9 = *(int *)(*(int *)(param_1 + 0x70) + param_2 * 4);
      param_2 = param_2 + 1;
      if (*(uint *)(iVar9 + 0x18) < 0x10) {
        iVar8 = iVar9 + 4;
      }
      else {
        iVar8 = *(int *)(iVar9 + 4);
      }
      (**(code **)(*piVar1 + 0x48))(iVar8,*(undefined4 *)(iVar9 + 0x38),1);
      FUN_009cc2d0(*(undefined4 *)(param_1 + 0xb0));
      local_8 = (uint *)((int)local_8 + 1);
      puVar6 = local_c;
    }
    while( true ) {
      FUN_006f2580();
      puVar6 = puVar11;
LAB_009c791b:
      local_8 = (uint *)0x0;
      if (puVar6 == (uint *)0x0) break;
      while ((puVar11 = *(uint **)(param_1 + 0x80), puVar11 != (uint *)0x0 &&
             ((int)*(uint **)(param_1 + 0x84) - (int)puVar11 >> 2 != 0))) {
        if (*(uint **)(param_1 + 0x84) < puVar11) {
          FUN_004dd294();
        }
        if ((*(uint **)(param_1 + 0x84) < puVar11) || (puVar11 < *(uint **)(param_1 + 0x80))) {
          FUN_004dd294();
        }
        if (*(uint **)(param_1 + 0x84) <= puVar11) {
          FUN_004dd294();
        }
        param_2 = *puVar11;
        pvVar2 = *(void **)(param_1 + 0x80);
        if (*(void **)(param_1 + 0x84) < pvVar2) {
          FUN_004dd294();
        }
        iVar9 = *(int *)(param_1 + 0x84) - ((int)pvVar2 + 4) >> 2;
        if (0 < iVar9) {
          rVar4 = iVar9 * 4;
          _memmove_s(pvVar2,rVar4,(void *)((int)pvVar2 + 4),rVar4);
        }
        *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + -4;
        uVar5 = *(uint *)(param_1 + 0x80);
        if ((uVar5 == 0) ||
           ((uint)((int)(*(int *)(param_1 + 0x88) - uVar5) >> 2) <=
            (uint)((int)(*(int *)(param_1 + 0x84) - uVar5) >> 2))) {
          uVar3 = *(uint *)(param_1 + 0x84);
          if (uVar3 < uVar5) {
            FUN_004dd294();
          }
          FUN_00a0b610(local_1c,param_1 + 0x7c,uVar3,&param_2);
        }
        else {
          puVar11 = *(uint **)(param_1 + 0x84);
          *puVar11 = param_2;
          *(uint **)(param_1 + 0x84) = puVar11 + 1;
        }
        local_8 = (uint *)((int)local_8 + 1);
        if (local_c <= local_8) goto LAB_009c7a00;
      }
    }
  }
  else {
    for (uVar5 = 0;
        (*(int *)(param_1 + 0x80) != 0 &&
        (uVar5 < (uint)(*(int *)(param_1 + 0x84) - *(int *)(param_1 + 0x80) >> 2)));
        uVar5 = uVar5 + 1) {
      puVar7 = (undefined4 *)FUN_009cd680(uVar5);
      piVar1 = (int *)*puVar7;
      piVar10 = (int *)FUN_009cd680(param_2);
      iVar9 = *piVar10;
      param_2 = param_2 + 1;
      if (*(uint *)(iVar9 + 0x18) < 0x10) {
        iVar8 = iVar9 + 4;
      }
      else {
        iVar8 = *(int *)(iVar9 + 4);
      }
      (**(code **)(*piVar1 + 0x48))(iVar8,*(undefined4 *)(iVar9 + 0x38),1);
      FUN_009cc2d0(*(undefined4 *)(param_1 + 0xb0));
    }
  }
LAB_009c7a00:
  do {
    piVar1 = *(int **)(param_1 + 0x70);
    if (piVar1 == (int *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(int *)(param_1 + 0x74) - (int)piVar1 >> 2;
    }
    if (uVar5 <= *(uint *)(param_1 + 0x54)) {
LAB_009c7b59:
      if (*(int *)(param_1 + 0x5c) != 3) {
        return;
      }
      FUN_009c5320();
      return;
    }
    if ((piVar1 == (int *)0x0) || ((int)*(int **)(param_1 + 0x74) - (int)piVar1 >> 2 == 0)) {
      FUN_006f2580();
      goto LAB_009c7b59;
    }
    if (*(int **)(param_1 + 0x74) < piVar1) {
      FUN_004dd294();
    }
    if ((*(int **)(param_1 + 0x74) < piVar1) || (piVar1 < *(int **)(param_1 + 0x70))) {
      FUN_004dd294();
    }
    if (*(int **)(param_1 + 0x74) <= piVar1) {
      FUN_004dd294();
    }
    iVar9 = *piVar1;
    if (iVar9 != 0) {
      if (0xf < *(uint *)(iVar9 + 0x34)) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(iVar9 + 0x20));
      }
      *(undefined4 *)(iVar9 + 0x34) = 0xf;
      *(undefined4 *)(iVar9 + 0x30) = 0;
      *(undefined1 *)(iVar9 + 0x20) = 0;
      if (*(uint *)(iVar9 + 0x18) < 0x10) {
        *(undefined4 *)(iVar9 + 0x18) = 0xf;
        *(undefined4 *)(iVar9 + 0x14) = 0;
        *(undefined1 *)(iVar9 + 4) = 0;
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar9);
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*(undefined4 *)(iVar9 + 4));
    }
    pvVar2 = *(void **)(param_1 + 0x70);
    if (*(void **)(param_1 + 0x74) < pvVar2) {
      FUN_004dd294();
    }
    iVar9 = *(int *)(param_1 + 0x74) - ((int)pvVar2 + 4) >> 2;
    if (0 < iVar9) {
      rVar4 = iVar9 * 4;
      _memmove_s(pvVar2,rVar4,(void *)((int)pvVar2 + 4),rVar4);
    }
    *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + -4;
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + -1;
  } while( true );
}



// --- FUN_009c7b70 @ 009c7b70 (1060 bytes) ---

void __thiscall FUN_009c7b70(int param_1,uint param_2)

{
  int *piVar1;
  void *pvVar2;
  rsize_t rVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined1 local_24 [4];
  uint local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_10;
  uint local_c;
  int local_8;
  
  if (param_2 != 0) {
    if (*(int *)(param_1 + 0x70) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70) >> 2;
    }
    uVar7 = *(uint *)(param_1 + 0x50);
    iVar4 = iVar4 - uVar7;
    if (0 < iVar4) {
      iVar9 = *(int *)(param_1 + 0x58) + param_2;
      if (iVar4 < iVar9) {
        param_2 = iVar4 - *(int *)(param_1 + 0x58);
        iVar9 = iVar4;
      }
      *(int *)(param_1 + 0x58) = iVar9;
      local_14 = iVar9;
      local_8 = param_1;
      if ((int)uVar7 <= (int)param_2) {
        uVar7 = 0;
        do {
          iVar4 = local_8;
          if (*(int *)(local_8 + 0x80) == 0) goto LAB_009c7e30;
          if ((uint)(*(int *)(local_8 + 0x84) - *(int *)(local_8 + 0x80) >> 2) <= uVar7)
          goto LAB_009c7e30;
          puVar5 = (undefined4 *)FUN_009cd680(uVar7);
          piVar1 = (int *)*puVar5;
          piVar8 = (int *)FUN_009cd680(iVar9);
          iVar4 = *piVar8;
          iVar9 = iVar9 + 1;
          if (*(uint *)(iVar4 + 0x18) < 0x10) {
            iVar10 = iVar4 + 4;
          }
          else {
            iVar10 = *(int *)(iVar4 + 4);
          }
          (**(code **)(*piVar1 + 0x48))(iVar10,*(undefined4 *)(iVar4 + 0x38),1);
          FUN_009cc2d0(*(undefined4 *)(local_8 + 0xb0));
          uVar7 = uVar7 + 1;
        } while( true );
      }
      local_10 = uVar7 - param_2;
      local_18 = -(*(int *)(param_1 + 0x4c) * param_2);
      local_1c = 0;
      uVar11 = param_2;
      if (param_2 < uVar7) {
        do {
          puVar5 = (undefined4 *)FUN_009cd680(uVar11);
          (**(code **)(*(int *)*puVar5 + 0xc))(&local_1c);
          uVar11 = uVar11 + 1;
        } while (uVar11 < *(uint *)(param_1 + 0x50));
      }
      local_18 = *(int *)(param_1 + 0x4c) * local_10;
      local_c = 0;
      if (0 < (int)param_2) {
        do {
          uVar7 = *(uint *)(param_1 + 0x80);
          if (uVar7 == 0) goto LAB_009c7d3e;
          if ((uint)((int)(*(uint *)(param_1 + 0x84) - uVar7) >> 2) <= local_c) goto LAB_009c7d3e;
          if (*(uint *)(param_1 + 0x84) < uVar7) {
            FUN_004dd294();
          }
          puVar5 = (undefined4 *)(uVar7 + local_c * 4);
          local_20 = uVar7;
          if ((*(undefined4 **)(param_1 + 0x84) < puVar5) ||
             (puVar5 < *(undefined4 **)(param_1 + 0x80))) {
            FUN_004dd294();
          }
          if (*(undefined4 **)(param_1 + 0x84) <= puVar5) {
            FUN_004dd294();
          }
          piVar1 = (int *)*puVar5;
          (**(code **)(*piVar1 + 0xc))(&local_1c);
          uVar7 = *(uint *)(local_8 + 0x70);
          uVar11 = local_c + local_10 + local_14;
          if (uVar7 == 0) goto LAB_009c7d43;
          if ((uint)((int)(*(uint *)(local_8 + 0x74) - uVar7) >> 2) <= uVar11) goto LAB_009c7d43;
          if (*(uint *)(local_8 + 0x74) < uVar7) {
            FUN_004dd294();
          }
          piVar8 = (int *)(uVar7 + uVar11 * 4);
          local_20 = uVar7;
          if ((*(int **)(local_8 + 0x74) < piVar8) || (piVar8 < *(int **)(local_8 + 0x70))) {
            FUN_004dd294();
          }
          if (*(int **)(local_8 + 0x74) <= piVar8) {
            FUN_004dd294();
          }
          iVar4 = *piVar8;
          if (*(uint *)(iVar4 + 0x18) < 0x10) {
            iVar9 = iVar4 + 4;
          }
          else {
            iVar9 = *(int *)(iVar4 + 4);
          }
          (**(code **)(*piVar1 + 0x48))(iVar9,*(undefined4 *)(iVar4 + 0x38),1);
          FUN_009cc2d0(*(undefined4 *)(local_8 + 0xb0));
          local_c = local_c + 1;
          param_1 = local_8;
        } while ((int)local_c < (int)param_2);
      }
LAB_009c7d48:
      iVar9 = local_8;
      local_14 = 0;
      iVar4 = local_8;
      if (0 < (int)param_2) {
        iVar10 = local_8 + 0x7c;
        do {
          piVar1 = *(int **)(iVar9 + 0x80);
          if ((piVar1 == (int *)0x0) || ((int)*(int **)(iVar9 + 0x84) - (int)piVar1 >> 2 == 0))
          goto LAB_009c7d3e;
          if (*(int **)(iVar9 + 0x84) < piVar1) {
            FUN_004dd294();
          }
          if ((*(int **)(iVar9 + 0x84) < piVar1) || (piVar1 < *(int **)(iVar9 + 0x80))) {
            FUN_004dd294();
          }
          if (*(int **)(iVar9 + 0x84) <= piVar1) {
            FUN_004dd294();
          }
          iVar4 = *piVar1;
          pvVar2 = *(void **)(iVar9 + 0x80);
          local_10 = iVar4;
          if (*(void **)(iVar9 + 0x84) < pvVar2) {
            FUN_004dd294();
          }
          iVar6 = *(int *)(iVar9 + 0x84) - ((int)pvVar2 + 4) >> 2;
          if (0 < iVar6) {
            rVar3 = iVar6 * 4;
            _memmove_s(pvVar2,rVar3,(void *)((int)pvVar2 + 4),rVar3);
          }
          *(int *)(iVar9 + 0x84) = *(int *)(iVar9 + 0x84) + -4;
          uVar7 = *(uint *)(iVar9 + 0x80);
          if ((uVar7 == 0) ||
             ((uint)((int)(*(int *)(iVar9 + 0x88) - uVar7) >> 2) <=
              (uint)((int)(*(int *)(iVar9 + 0x84) - uVar7) >> 2))) {
            uVar11 = *(uint *)(iVar9 + 0x84);
            if (uVar11 < uVar7) {
              FUN_004dd294();
            }
            FUN_00a0b610(local_24,iVar10,uVar11,&local_10);
          }
          else {
            piVar1 = *(int **)(iVar9 + 0x84);
            *piVar1 = iVar4;
            *(int **)(iVar9 + 0x84) = piVar1 + 1;
          }
          local_14 = local_14 + 1;
          iVar4 = local_8;
        } while (local_14 < (int)param_2);
      }
LAB_009c7e30:
      while( true ) {
        piVar1 = *(int **)(iVar4 + 0x70);
        if (piVar1 == (int *)0x0) {
          uVar7 = 0;
        }
        else {
          uVar7 = *(int *)(iVar4 + 0x74) - (int)piVar1 >> 2;
        }
        if (uVar7 <= *(uint *)(iVar4 + 0x54)) {
          if (*(int *)(iVar4 + 0x5c) != 3) {
            return;
          }
          FUN_009c5320();
          return;
        }
        if ((piVar1 == (int *)0x0) || ((int)*(int **)(iVar4 + 0x74) - (int)piVar1 >> 2 == 0)) break;
        if (*(int **)(iVar4 + 0x74) < piVar1) {
          FUN_004dd294();
        }
        if ((*(int **)(iVar4 + 0x74) < piVar1) || (piVar1 < *(int **)(iVar4 + 0x70))) {
          FUN_004dd294();
        }
        if (*(int **)(iVar4 + 0x74) <= piVar1) {
          FUN_004dd294();
        }
        iVar9 = *piVar1;
        if (iVar9 != 0) {
          if (0xf < *(uint *)(iVar9 + 0x34)) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(*(undefined4 *)(iVar9 + 0x20));
          }
          *(undefined4 *)(iVar9 + 0x34) = 0xf;
          *(undefined4 *)(iVar9 + 0x30) = 0;
          *(undefined1 *)(iVar9 + 0x20) = 0;
          if (*(uint *)(iVar9 + 0x18) < 0x10) {
            *(undefined4 *)(iVar9 + 0x18) = 0xf;
            *(undefined4 *)(iVar9 + 0x14) = 0;
            *(undefined1 *)(iVar9 + 4) = 0;
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(iVar9);
          }
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(*(undefined4 *)(iVar9 + 4));
        }
        pvVar2 = *(void **)(iVar4 + 0x70);
        if (*(void **)(iVar4 + 0x74) < pvVar2) {
          FUN_004dd294();
        }
        iVar9 = *(int *)(iVar4 + 0x74) - ((int)pvVar2 + 4) >> 2;
        if (0 < iVar9) {
          rVar3 = iVar9 * 4;
          _memmove_s(pvVar2,rVar3,(void *)((int)pvVar2 + 4),rVar3);
        }
        *(int *)(iVar4 + 0x74) = *(int *)(iVar4 + 0x74) + -4;
        *(int *)(iVar4 + 0x58) = *(int *)(iVar4 + 0x58) + -1;
      }
      goto LAB_009c7d43;
    }
  }
  return;
LAB_009c7d3e:
  FUN_006f2580();
LAB_009c7d43:
  FUN_006f2580();
  goto LAB_009c7d48;
}



// --- FUN_009c7fb0 @ 009c7fb0 (377 bytes) ---

void __thiscall FUN_009c7fb0(int param_1,byte *param_2)

{
  rsize_t rVar1;
  byte bVar2;
  void *_Dst;
  int iVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  int *piVar6;
  char *_Dst_00;
  byte *pbVar7;
  bool bVar8;
  char *local_8;
  
  iVar3 = *(int *)(param_1 + 0x90);
  if ((iVar3 != 0) && (*(int *)(param_1 + 0x94) - iVar3 >> 2 != 0)) {
    if (iVar3 != 0) {
      iVar3 = *(int *)(param_1 + 0x94) - iVar3 >> 2;
    }
    puVar4 = (undefined4 *)FUN_009cd680(iVar3 + -1);
    pbVar7 = (byte *)*puVar4;
    pbVar5 = param_2;
    do {
      bVar2 = *pbVar5;
      bVar8 = bVar2 < *pbVar7;
      if (bVar2 != *pbVar7) {
LAB_009c8015:
        iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_009c801a;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar5[1];
      bVar8 = bVar2 < pbVar7[1];
      if (bVar2 != pbVar7[1]) goto LAB_009c8015;
      pbVar5 = pbVar5 + 2;
      pbVar7 = pbVar7 + 2;
    } while (bVar2 != 0);
    iVar3 = 0;
LAB_009c801a:
    if (iVar3 == 0) {
      if (*(int *)(param_1 + 0x90) == 0) {
        *(undefined4 *)(param_1 + 0x9c) = 0;
        return;
      }
      *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x94) - *(int *)(param_1 + 0x90) >> 2;
      return;
    }
  }
  if ((*(int *)(param_1 + 0x90) != 0) &&
     (0x13 < (uint)(*(int *)(param_1 + 0x94) - *(int *)(param_1 + 0x90) >> 2))) {
    piVar6 = (int *)FUN_009cd680(0);
    if (*piVar6 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*piVar6);
    }
    _Dst = *(void **)(param_1 + 0x90);
    if (*(void **)(param_1 + 0x94) < _Dst) {
      FUN_004dd294();
    }
    iVar3 = *(int *)(param_1 + 0x94) - ((int)_Dst + 4) >> 2;
    if (0 < iVar3) {
      rVar1 = iVar3 * 4;
      _memmove_s(_Dst,rVar1,(void *)((int)_Dst + 4),rVar1);
    }
    *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + -4;
  }
  pbVar7 = param_2;
  do {
    bVar2 = *pbVar7;
    pbVar7 = pbVar7 + 1;
  } while (bVar2 != 0);
  rVar1 = ((int)pbVar7 - (int)(param_2 + 1)) + 1;
  _Dst_00 = (char *)FUN_004013f0(rVar1);
  if (_Dst_00 != (char *)0x0) {
    local_8 = _Dst_00;
    _memset(_Dst_00,0,rVar1);
    _strncpy_s(_Dst_00,rVar1,(char *)param_2,(int)pbVar7 - (int)(param_2 + 1));
    FUN_0084c690(&local_8);
    if (*(int *)(param_1 + 0x90) == 0) {
      *(undefined4 *)(param_1 + 0x9c) = 0;
      return;
    }
    *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x94) - *(int *)(param_1 + 0x90) >> 2;
  }
  return;
}



// --- FUN_009c8130 @ 009c8130 (279 bytes) ---

void __thiscall FUN_009c8130(int param_1,int param_2,char *param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  
  iVar3 = ___RTDynamicCast(*(undefined4 *)(param_1 + 0xc),0,&CWnd::RTTI_Type_Descriptor,
                           &CContainerWnd::RTTI_Type_Descriptor,0);
  if (iVar3 == 0) {
    FUN_004fe8f0(0,"ERROR : Parent window not found, OnKey serveNotify can\'t deilver!","UI.log",
                 "..\\Edit.cpp",0x457);
  }
  piVar1 = *(int **)(iVar3 + 0x24);
  if (piVar1 == (int *)0x0) {
    FUN_004fe8f0(0,"ERROR : Frame window don\'t exist! OnKey Notify don\'t process.","UI.log",
                 "..\\Edit.cpp",0x45a);
  }
  if (param_2 == 9) {
    if (*(int *)(param_1 + 0x5c) != 1) {
      (**(code **)(*piVar1 + 0x68))(param_1,9,param_3);
      return;
    }
  }
  else if (param_2 == 0xd) {
    if (*(int *)(param_1 + 0x5c) != 1) {
      pcVar4 = param_3;
      do {
        cVar2 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar2 != '\0');
      if (pcVar4 == param_3 + 1) {
        (**(code **)(*piVar1 + 0x68))(param_1,0xd,0);
        return;
      }
      cVar2 = (**(code **)(*piVar1 + 0x68))(param_1,0xd,param_3);
      if (cVar2 != '\0') {
        FUN_009c5940();
        FUN_009d2bb0(param_1);
        FUN_009c7fb0(param_3);
      }
    }
  }
  else if ((param_2 == 0x1b) && (*(int *)(param_1 + 0x5c) != 1)) {
    (**(code **)(*piVar1 + 0x68))(param_1,0x1b,param_3);
    return;
  }
  return;
}



// --- FUN_009c8250 @ 009c8250 (467 bytes) ---

void __thiscall FUN_009c8250(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  undefined1 local_48 [4];
  uint local_44;
  undefined4 local_34;
  uint local_30;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  int local_18;
  char *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1b24e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = ___RTDynamicCast(*(undefined4 *)(param_1 + 8),0,&CWndAttribute::RTTI_Type_Descriptor,
                           &CEditAttribute::RTTI_Type_Descriptor,0);
  iVar2 = *(int *)(param_1 + 0x70);
  if (iVar2 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(int *)(param_1 + 0x74) - iVar2 >> 2;
  }
  uVar6 = *(int *)(param_1 + 0x58) + param_2;
  if (uVar6 < uVar4) {
    if ((iVar2 == 0) || ((uint)(*(int *)(param_1 + 0x74) - iVar2 >> 2) <= uVar6)) {
      FUN_004dd294();
    }
    local_18 = *(int *)(*(int *)(param_1 + 0x70) + uVar6 * 4);
    if (local_18 != 0) {
      if (*(uint *)(local_18 + 0x18) < 0x10) {
        local_14 = (char *)(local_18 + 4);
      }
      else {
        local_14 = *(char **)(local_18 + 4);
      }
      goto LAB_009c82e7;
    }
  }
  else {
    local_18 = 0;
  }
  local_14 = "";
LAB_009c82e7:
  local_24 = *(undefined4 *)(iVar3 + 0x14);
  local_28 = *(int *)(param_1 + 0x4c) * param_2 + *(int *)(iVar3 + 0x10);
  local_20 = (param_2 + 1) * *(int *)(param_1 + 0x4c) + *(int *)(iVar3 + 0x10);
  local_2c = *(undefined4 *)(iVar3 + 0xc);
  if (local_18 == 0) {
    local_18 = *(undefined4 *)(iVar3 + 0x8c);
  }
  else {
    local_18 = *(undefined4 *)(local_18 + 0x38);
  }
  local_30 = 0xf;
  local_34 = 0;
  local_44 = local_44 & 0xffffff00;
  pcVar5 = local_14;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(local_14,(int)pcVar5 - (int)(local_14 + 1));
  local_8 = 0;
  local_1c = FUN_009cccb0(param_1,&local_2c,local_48,*(undefined4 *)(iVar3 + 0x90),local_18,
                          (int)*(short *)(iVar3 + 0x88),0);
  local_8 = 0xffffffff;
  if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_44);
  }
  local_30 = 0xf;
  local_34 = 0;
  local_44 = local_44 & 0xffffff00;
  if (local_1c != 0) {
    if (param_2 != 0) {
      if ((*(int *)(param_1 + 0x80) == 0) ||
         (*(int *)(param_1 + 0x84) - *(int *)(param_1 + 0x80) >> 2 == 0)) {
        FUN_004dd294();
      }
      if ((**(int **)(param_1 + 0x80) != 0) &&
         (iVar2 = *(int *)(**(int **)(param_1 + 0x80) + 8), iVar2 != 0)) {
        *(undefined4 *)(iVar3 + 0x8c) = *(undefined4 *)(iVar2 + 0x8c);
      }
    }
    FUN_0084c690(&local_1c);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009c8430 @ 009c8430 (359 bytes) ---

void __fastcall FUN_009c8430(int *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_c;
  int local_8;
  
  if ((param_1[0x20] == 0) || (uVar3 = param_1[0x21] - param_1[0x20] >> 2, uVar3 == 0)) {
    FUN_009c8250(0);
    if ((param_1[0x17] != 0) && (uVar3 = 1, 1 < (uint)param_1[0x14])) {
      do {
        FUN_009c8250(uVar3);
        uVar3 = uVar3 + 1;
      } while (uVar3 < (uint)param_1[0x14]);
      return;
    }
  }
  else {
    uVar1 = param_1[0x14];
    if (uVar3 < uVar1) {
      local_8 = (uVar1 - uVar3) * param_1[0x13];
      iVar2 = param_1[2];
      *(int *)(iVar2 + 0x14) =
           *(int *)(iVar2 + 0xc) + (*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0xc));
      *(int *)(iVar2 + 0x18) =
           *(int *)(iVar2 + 0x10) + (*(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10)) + local_8;
      local_8 = -local_8;
      local_c = 0;
      (**(code **)(*param_1 + 0xc))(&local_c);
      if (uVar3 < (uint)param_1[0x14]) {
        do {
          FUN_009c8250(uVar3);
          uVar3 = uVar3 + 1;
        } while (uVar3 < (uint)param_1[0x14]);
      }
      if (param_1[0x1c] == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = param_1[0x1d] - param_1[0x1c] >> 2;
      }
      uVar3 = param_1[0x16];
      uVar1 = (param_1[0x14] - iVar2) + uVar3;
      if ((uVar3 != 0) && (0 < (int)uVar1)) {
        if (uVar3 <= uVar1) {
          uVar1 = uVar3;
        }
        FUN_009c77b0(uVar1);
        return;
      }
    }
    else if (3 < uVar3) {
      iVar2 = param_1[2];
      local_8 = (uVar3 - uVar1) * param_1[0x13];
      *(int *)(iVar2 + 0x18) =
           (*(int *)(iVar2 + 0x10) - local_8) + (*(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10));
      *(int *)(iVar2 + 0x14) =
           *(int *)(iVar2 + 0xc) + (*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0xc));
      local_c = 0;
      (**(code **)(*param_1 + 0xc))(&local_c);
      uVar3 = uVar3 - 1;
      if ((uint)param_1[0x14] <= uVar3) {
        do {
          FUN_009c5820(uVar3);
          uVar3 = uVar3 - 1;
        } while ((uint)param_1[0x14] <= uVar3);
      }
    }
  }
  return;
}



// --- FUN_009c85a0 @ 009c85a0 (382 bytes) ---

int __thiscall FUN_009c85a0(int param_1,int param_2,char *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int local_10;
  int local_c;
  int local_8;
  
  if (*(int *)(param_1 + 0x5c) == 1) {
    if (*(int *)(param_1 + 0x70) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70) >> 2;
    }
    iVar2 = iVar2 - *(int *)(param_1 + 0x58);
    iVar7 = *(int *)(param_1 + 0x50);
    if (*(int *)(param_1 + 0x70) == 0) {
      local_8 = 0;
    }
    else {
      local_8 = *(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70) >> 2;
    }
    local_c = param_1;
    iVar3 = FUN_00401370(0x3c);
    iVar8 = 0;
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 0x14) = 0;
      *(undefined4 *)(iVar3 + 0x18) = 0xf;
      *(undefined1 *)(iVar3 + 4) = 0;
      *(undefined4 *)(iVar3 + 0x30) = 0;
      *(undefined4 *)(iVar3 + 0x34) = 0xf;
      *(undefined1 *)(iVar3 + 0x20) = 0;
      *(undefined4 *)(iVar3 + 0x38) = 0xffffff;
      iVar8 = iVar3;
    }
    local_10 = iVar8;
    FUN_004095b0(param_2,0,0xffffffff);
    iVar3 = param_1;
    if (param_3 != (char *)0x0) {
      pcVar4 = param_3;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(param_3,(int)pcVar4 - (int)(param_3 + 1));
      iVar3 = local_c;
    }
    if (param_4 == DAT_00d44290) {
      *(undefined4 *)(iVar8 + 0x38) = *(undefined4 *)(*(int *)(iVar3 + 8) + 0x8c);
    }
    else {
      *(int *)(iVar8 + 0x38) = param_4;
    }
    FUN_0084c690(&local_10);
    if (*(int *)(param_1 + 0x70) == 0) {
      param_2 = 0;
    }
    else {
      param_2 = *(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70) >> 2;
    }
    if (0 < iVar7 - iVar2) {
      piVar5 = (int *)FUN_009cd680(iVar2);
      piVar5 = (int *)*piVar5;
      if (param_4 == 0xff00) {
        *(undefined4 *)(piVar5[2] + 0x8c) = 0xffffff;
      }
      else {
        *(int *)(piVar5[2] + 0x8c) = param_4;
      }
      piVar6 = (int *)FUN_009cd680(local_8);
      iVar2 = *piVar6;
      if (*(uint *)(iVar2 + 0x18) < 0x10) {
        iVar7 = iVar2 + 4;
      }
      else {
        iVar7 = *(int *)(iVar2 + 4);
      }
      (**(code **)(*piVar5 + 0x48))(iVar7,*(undefined4 *)(iVar2 + 0x38),1);
      FUN_009cc2d0(*(undefined4 *)(iVar3 + 0xb0));
    }
    return param_2;
  }
  return -1;
}



// --- FUN_009c8720 @ 009c8720 (2848 bytes) ---

void __thiscall FUN_009c8720(int param_1,int param_2,uint param_3,char param_4)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  char cStack0000000f;
  undefined1 local_8c [4];
  undefined4 local_88;
  uint local_74;
  int local_6c;
  undefined4 local_68;
  undefined4 local_64;
  int local_60;
  int local_5c;
  uint local_58;
  undefined1 local_54 [4];
  undefined1 local_50 [4];
  undefined1 local_4c [4];
  undefined1 local_48 [4];
  undefined1 local_44 [4];
  undefined1 local_40 [4];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  uint local_2c;
  uint local_28;
  int local_24;
  uint local_20;
  int local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1b379;
  local_10 = ExceptionList;
  local_14 = 0;
  ExceptionList = &local_10;
  iVar3 = ___RTDynamicCast(*(undefined4 *)(param_1 + 8),0,&CWndAttribute::RTTI_Type_Descriptor,
                           &CEditAttribute::RTTI_Type_Descriptor,0);
  if (iVar3 == 0) {
    ExceptionList = local_10;
    return;
  }
  local_34 = 0;
  local_3c = 0;
  cVar2 = FUN_009be730(&local_34,&local_3c,iVar3,*(uint *)(iVar3 + 0x90) & 0xffffff01,
                       *(uint *)(iVar3 + 0x90) >> 1 & 0xffffff01,1);
  if (cVar2 == '\0') {
    ExceptionList = local_10;
    return;
  }
  if (*(char *)(param_1 + 0x61) == '\0') {
    local_38 = local_3c;
  }
  else {
    local_38 = local_34;
  }
  local_1c = 0;
  local_24 = 0;
  local_20 = 0;
  if (param_4 != '\0') {
    if ((*(int *)(param_1 + 0x70) == 0) ||
       (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70) >> 2 == 0)) {
      *(undefined4 *)(param_1 + 100) = 0;
    }
    else {
      piVar4 = (int *)FUN_009d5630(*(int *)(param_1 + 0x68) + *(int *)(param_1 + 0x58));
      iVar3 = *piVar4;
      local_58 = *(uint *)(iVar3 + 0x14);
      uVar7 = 0;
      local_28 = 0;
      local_2c = 0;
      local_5c = DAT_00d44060;
      local_60 = iVar3;
      if (0 < (int)local_58) {
        do {
          if (*(uint *)(iVar3 + 0x14) < uVar7) {
            FUN_004dd294();
          }
          if (*(uint *)(iVar3 + 0x18) < 0x10) {
            iVar10 = iVar3 + 4;
          }
          else {
            iVar10 = *(int *)(iVar3 + 4);
          }
          local_30 = 0;
          local_18 = FUN_004fe630(local_5c,iVar10 + uVar7,&local_30);
          FUN_004c32b0(10);
          local_8 = 0;
          cVar2 = FUN_004c2fa0(&local_18,local_40);
          local_8 = 0xffffffff;
          FUN_004c3490();
          if (cVar2 == '\0') {
            if (local_30 == 1) {
              FUN_009be780(local_18);
            }
            else {
              FUN_009be780(local_18);
            }
            iVar10 = FUN_004dcc30();
            iVar3 = *(int *)(param_1 + 100);
            local_1c = local_1c + iVar10;
            if (iVar3 <= (int)(uVar7 - local_20)) break;
            if (*(int *)(param_1 + 0xa8) < local_1c) {
              if (local_2c == 0) {
                local_1c = FUN_004dcc30();
                iVar3 = (iVar3 - uVar7) + local_20;
                local_20 = uVar7;
              }
              else {
                local_1c = local_1c - local_24;
                iVar3 = (iVar3 - local_2c) + local_20;
                local_20 = local_2c;
              }
              *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
              *(int *)(param_1 + 100) = iVar3;
              if (*(int *)(param_1 + 0x50) <= *(int *)(param_1 + 0x68)) {
                local_28 = local_28 + 1;
                *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + -1;
              }
              local_2c = 0;
              local_24 = 0;
            }
            FUN_005ec360();
            cVar2 = FUN_005ec040(0x47d0);
            if (cVar2 == '\0') {
              FUN_004c32b0(0x61);
              local_14 = local_14 | 1;
              local_8 = 2;
              cVar2 = FUN_004c2fc0(&local_18,local_54);
              if (cVar2 == '\0') {
                FUN_004c32b0(0x7a);
                local_14 = local_14 | 2;
                local_8 = 3;
                cVar2 = FUN_004c2fe0(&local_18,local_50);
                if (cVar2 != '\0') goto LAB_009c8a29;
LAB_009c8a7b:
                cStack0000000f = '\0';
              }
              else {
LAB_009c8a29:
                FUN_004c32b0(0x41);
                local_14 = local_14 | 4;
                local_8 = 4;
                cVar2 = FUN_004c2fc0(&local_18,local_4c);
                if (cVar2 == '\0') {
                  FUN_004c32b0(0x5a);
                  local_14 = local_14 | 8;
                  local_8 = 5;
                  cVar2 = FUN_004c2fe0(&local_18,local_48);
                  if (cVar2 == '\0') goto LAB_009c8a7b;
                }
                cStack0000000f = '\x01';
              }
              local_8 = 4;
              if ((local_14 & 8) != 0) {
                local_14 = local_14 & 0xfffffff7;
                FUN_004c3490();
              }
              local_8 = 3;
              if ((local_14 & 4) != 0) {
                local_14 = local_14 & 0xfffffffb;
                FUN_004c3490();
              }
              local_8 = 2;
              if ((local_14 & 2) != 0) {
                local_14 = local_14 & 0xfffffffd;
                FUN_004c3490();
              }
              local_8 = 0xffffffff;
              if ((local_14 & 1) != 0) {
                local_14 = local_14 & 0xfffffffe;
                goto LAB_009c8ae0;
              }
            }
            else {
              FUN_004c32b0(0x20);
              local_8 = 1;
              cStack0000000f = FUN_004c2fa0(&local_18,local_44);
LAB_009c8ae0:
              local_8 = 0xffffffff;
              FUN_004c3490();
            }
            if (cStack0000000f != '\0') {
              local_2c = local_30 + uVar7;
              local_24 = local_1c;
            }
            uVar7 = uVar7 + local_30;
            iVar3 = local_60;
          }
          else {
            local_1c = 0;
            local_2c = 0;
            local_24 = 0;
            uVar7 = uVar7 + 1;
            piVar4 = (int *)(param_1 + 100);
            *piVar4 = *piVar4 + (local_20 - uVar7);
            if (*piVar4 < 0) {
              *(uint *)(param_1 + 100) = (uVar7 - local_20) + -1;
              break;
            }
            *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
            local_20 = uVar7;
            if (*(int *)(param_1 + 0x50) <= *(int *)(param_1 + 0x68)) {
              local_28 = local_28 + 1;
              *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + -1;
            }
          }
        } while ((int)uVar7 < (int)local_58);
      }
      uVar9 = local_28;
      if ((uVar7 == local_58) && ((int)(uVar7 - local_20) < *(int *)(param_1 + 100))) {
        *(uint *)(param_1 + 100) = uVar7 - local_20;
      }
      if (*(int *)(param_1 + 100) < 0) {
        *(undefined4 *)(param_1 + 100) = 0;
      }
      if (0 < (int)local_28) {
        FUN_009c7340(local_28,0,(*(int *)(param_1 + 0x68) - local_28) + 1);
        *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + uVar9;
      }
    }
  }
  uVar9 = 0;
  local_6c = 0;
  local_68 = 0;
  local_64 = 0;
  local_8 = 6;
  uVar7 = param_3;
  if (0 < (int)param_3) {
    do {
      if ((*(int *)(param_1 + 0x70) == 0) ||
         ((uint)(*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70) >> 2) <= uVar9)) {
        FUN_004dd294();
      }
      FUN_0084c690(*(int *)(param_1 + 0x70) + uVar9 * 4);
      uVar9 = uVar9 + 1;
    } while ((int)uVar9 < (int)param_3);
  }
  for (; (iVar3 = *(int *)(param_1 + 0x70), iVar3 != 0 &&
         (uVar7 < (uint)(*(int *)(param_1 + 0x74) - iVar3 >> 2))); uVar7 = uVar7 + 1) {
    if ((iVar3 == 0) || ((uint)(*(int *)(param_1 + 0x74) - iVar3 >> 2) <= uVar7)) {
      FUN_004dd294();
    }
    iVar3 = *(int *)(*(int *)(param_1 + 0x70) + uVar7 * 4);
    if (iVar3 != 0) {
      if (0xf < *(uint *)(iVar3 + 0x34)) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(iVar3 + 0x20));
      }
      *(undefined4 *)(iVar3 + 0x34) = 0xf;
      *(undefined4 *)(iVar3 + 0x30) = 0;
      *(undefined1 *)(iVar3 + 0x20) = 0;
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        *(undefined4 *)(iVar3 + 0x18) = 0xf;
        *(undefined4 *)(iVar3 + 0x14) = 0;
        *(undefined1 *)(iVar3 + 4) = 0;
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar3);
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*(undefined4 *)(iVar3 + 4));
    }
  }
  iVar3 = *(int *)(param_1 + 0x70);
  *(int *)(param_1 + 0x70) = local_6c;
  uVar6 = *(undefined4 *)(param_1 + 0x74);
  *(undefined4 *)(param_1 + 0x74) = local_68;
  uVar1 = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)(param_1 + 0x78) = local_64;
  local_6c = iVar3;
  local_68 = uVar6;
  local_64 = uVar1;
  for (uVar7 = param_3 - *(int *)(param_1 + 0x58);
      (iVar3 = *(int *)(param_1 + 0x80), iVar3 != 0 &&
      (uVar7 < (uint)(*(int *)(param_1 + 0x84) - iVar3 >> 2))); uVar7 = uVar7 + 1) {
    if ((iVar3 == 0) || ((uint)(*(int *)(param_1 + 0x84) - iVar3 >> 2) <= uVar7)) {
      FUN_004dd294();
    }
    (**(code **)(**(int **)(*(int *)(param_1 + 0x80) + uVar7 * 4) + 0x4c))();
  }
  local_5c = *(int *)(param_2 + 0x14);
  local_20 = 0;
  local_1c = 0;
  local_24 = 0;
  local_28 = 0;
  local_60 = DAT_00d44060;
  _param_4 = 0;
  if (local_5c < 1) {
LAB_009c9177:
    if (param_3 < *(uint *)(param_1 + 0x58)) goto LAB_009c9234;
  }
  else {
    do {
      uVar7 = _param_4;
      if (*(uint *)(param_2 + 0x14) < _param_4) {
        FUN_004dd294();
      }
      puVar5 = (undefined4 *)(param_2 + 4);
      if (0xf < *(uint *)(param_2 + 0x18)) {
        puVar5 = (undefined4 *)*puVar5;
      }
      local_30 = 0;
      local_18 = FUN_004fe630(local_60,(int)puVar5 + _param_4,&local_30);
      FUN_004c32b0(10);
      local_8._0_1_ = 8;
      cVar2 = FUN_004c2fa0(&local_18,&local_58);
      local_8._0_1_ = 6;
      FUN_004c3490();
      if (cVar2 == '\0') {
        FUN_009be780(local_18);
        iVar3 = FUN_004dcc30();
        local_1c = local_1c + iVar3;
        if (*(int *)(param_1 + 0xa8) < local_1c) {
          if (local_28 == 0) {
            local_1c = FUN_004dcc30();
            uVar6 = *(undefined4 *)(param_1 + 100);
            iVar3 = FUN_009c76d0(param_3,1);
            *(undefined4 *)(param_1 + 100) = uVar6;
            iVar10 = _param_4 - local_20;
            uVar6 = FUN_006030b0(local_8c,local_20,iVar10);
            local_8._0_1_ = 0xb;
            FUN_004095b0(uVar6,0,0xffffffff);
            local_8._0_1_ = 6;
            if (0xf < local_74) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_88);
            }
            if ((param_3 == *(uint *)(param_1 + 0x68)) && (iVar10 < *(int *)(param_1 + 100))) {
              *(int *)(param_1 + 100) = iVar10;
            }
            local_20 = _param_4;
          }
          else {
            local_1c = local_1c - local_24;
            uVar6 = *(undefined4 *)(param_1 + 100);
            iVar3 = FUN_009c76d0(param_3,1);
            *(undefined4 *)(param_1 + 100) = uVar6;
            iVar10 = local_28 - local_20;
            uVar6 = FUN_006030b0(local_8c,local_20,iVar10);
            local_8._0_1_ = 10;
            FUN_004095b0(uVar6,0,0xffffffff);
            local_8._0_1_ = 6;
            if (0xf < local_74) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_88);
            }
            if ((param_3 == *(uint *)(param_1 + 0x68)) && (iVar10 < *(int *)(param_1 + 100))) {
              *(int *)(param_1 + 100) = iVar10;
            }
            local_20 = local_28;
          }
          local_8._0_1_ = 6;
          uVar9 = param_3 - *(int *)(param_1 + 0x58);
          local_28 = 0;
          local_24 = 0;
          if (uVar9 < *(uint *)(param_1 + 0x50)) {
            if ((*(int *)(param_1 + 0x80) == 0) ||
               ((uint)(*(int *)(param_1 + 0x84) - *(int *)(param_1 + 0x80) >> 2) <= uVar9)) {
              FUN_004dd294();
            }
            if (*(uint *)(iVar3 + 0x18) < 0x10) {
              iVar10 = iVar3 + 4;
            }
            else {
              iVar10 = *(int *)(iVar3 + 4);
            }
            (**(code **)(**(int **)(*(int *)(param_1 + 0x80) + uVar9 * 4) + 0x48))
                      (iVar10,*(undefined4 *)(iVar3 + 0x38),1);
            FUN_009cc2d0(*(undefined4 *)(param_1 + 0xb0));
          }
          param_3 = param_3 + 1;
        }
        FUN_005ec360();
        cVar2 = FUN_005ec040(0x47d0);
        if (cVar2 == '\0') {
          FUN_004c32b0(0x61);
          uVar9 = local_14;
          uVar8 = local_14 | 0x10;
          local_8 = CONCAT31(local_8._1_3_,0xd);
          local_14 = uVar8;
          cVar2 = FUN_004c2fc0(&local_18,local_44);
          if (cVar2 == '\0') {
            FUN_004c32b0(0x7a);
            uVar9 = uVar9 | 0x30;
            local_8 = 0xe;
            local_14 = uVar9;
            cVar2 = FUN_004c2fe0(&local_18,local_48);
            uVar8 = uVar9;
            if (cVar2 != '\0') goto LAB_009c907e;
LAB_009c90d7:
            cStack0000000f = '\0';
          }
          else {
LAB_009c907e:
            FUN_004c32b0(0x41);
            uVar9 = uVar8 | 0x40;
            local_8 = 0xf;
            local_14 = uVar9;
            cVar2 = FUN_004c2fc0(&local_18,local_4c);
            if (cVar2 == '\0') {
              FUN_004c32b0(0x5a);
              uVar9 = uVar8 | 0xc0;
              local_8 = 0x10;
              local_14 = uVar9;
              cVar2 = FUN_004c2fe0(&local_18,local_50);
              if (cVar2 == '\0') goto LAB_009c90d7;
            }
            cStack0000000f = '\x01';
          }
          local_8 = 0xf;
          if ((char)uVar9 < '\0') {
            uVar9 = uVar9 & 0xffffff7f;
            local_14 = uVar9;
            FUN_004c3490();
          }
          local_8 = 0xe;
          if ((uVar9 & 0x40) != 0) {
            uVar9 = uVar9 & 0xffffffbf;
            local_14 = uVar9;
            FUN_004c3490();
          }
          local_8 = 0xd;
          if ((uVar9 & 0x20) != 0) {
            uVar9 = uVar9 & 0xffffffdf;
            local_14 = uVar9;
            FUN_004c3490();
          }
          local_8 = 6;
          if ((uVar9 & 0x10) != 0) {
            local_14 = uVar9 & 0xffffffef;
            FUN_004c3490();
          }
        }
        else {
          FUN_004c32b0(0x20);
          local_8._0_1_ = 0xc;
          cStack0000000f = FUN_004c2fa0(&local_18,local_54);
          local_8 = CONCAT31(local_8._1_3_,6);
          FUN_004c3490();
        }
        if (cStack0000000f != '\0') {
          local_28 = local_30 + uVar7;
          local_24 = local_1c;
        }
        _param_4 = uVar7 + local_30;
      }
      else {
        uVar6 = *(undefined4 *)(param_1 + 100);
        local_1c = 0;
        local_28 = 0;
        local_24 = 0;
        iVar3 = FUN_009c76d0(param_3,1);
        _param_4 = _param_4 + 1;
        *(undefined4 *)(param_1 + 100) = uVar6;
        uVar6 = FUN_006030b0(local_8c,local_20,_param_4 - local_20);
        local_8._0_1_ = 9;
        FUN_004095b0(uVar6,0,0xffffffff);
        local_8 = CONCAT31(local_8._1_3_,6);
        if (0xf < local_74) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_88);
        }
        uVar7 = param_3 - *(int *)(param_1 + 0x58);
        local_20 = _param_4;
        if (uVar7 < *(uint *)(param_1 + 0x50)) {
          if ((*(int *)(param_1 + 0x80) == 0) ||
             ((uint)(*(int *)(param_1 + 0x84) - *(int *)(param_1 + 0x80) >> 2) <= uVar7)) {
            FUN_004dd294();
          }
          if (*(uint *)(iVar3 + 0x18) < 0x10) {
            iVar10 = iVar3 + 4;
          }
          else {
            iVar10 = *(int *)(iVar3 + 4);
          }
          (**(code **)(**(int **)(*(int *)(param_1 + 0x80) + uVar7 * 4) + 0x48))
                    (iVar10,*(undefined4 *)(iVar3 + 0x38),1);
          FUN_009cc2d0(*(undefined4 *)(param_1 + 0xb0));
        }
        param_3 = param_3 + 1;
      }
    } while ((int)_param_4 < local_5c);
    if (local_1c < 1) goto LAB_009c9177;
  }
  uVar6 = *(undefined4 *)(param_1 + 100);
  iVar3 = FUN_009c76d0(param_3,1);
  *(undefined4 *)(param_1 + 100) = uVar6;
  uVar6 = FUN_006030b0(local_8c,local_20,0xffffffff);
  local_8._0_1_ = 0x11;
  FUN_004095b0(uVar6,0,0xffffffff);
  local_8 = CONCAT31(local_8._1_3_,6);
  if (0xf < local_74) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_88);
  }
  param_3 = param_3 - *(int *)(param_1 + 0x58);
  if (param_3 < *(uint *)(param_1 + 0x50)) {
    if ((*(int *)(param_1 + 0x80) == 0) ||
       ((uint)(*(int *)(param_1 + 0x84) - *(int *)(param_1 + 0x80) >> 2) <= param_3)) {
      FUN_004dd294();
    }
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      iVar10 = iVar3 + 4;
    }
    else {
      iVar10 = *(int *)(iVar3 + 4);
    }
    (**(code **)(**(int **)(*(int *)(param_1 + 0x80) + param_3 * 4) + 0x48))
              (iVar10,*(undefined4 *)(iVar3 + 0x38),1);
    FUN_009cc2d0(*(undefined4 *)(param_1 + 0xb0));
  }
LAB_009c9234:
  FUN_009c5320();
  if (local_6c == 0) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_6c);
}



// --- FUN_009c9260 @ 009c9260 (532 bytes) ---

void __thiscall FUN_009c9260(int param_1,undefined4 param_2)

{
  void **ppvVar1;
  int iVar2;
  undefined4 *****pppppuVar3;
  undefined4 *****pppppuVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined1 local_3c [4];
  undefined4 ****local_38 [4];
  uint local_28;
  uint local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 ****local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1b38b;
  local_10 = ExceptionList;
  uVar6 = 0;
  local_24 = 0xf;
  local_28 = 0;
  local_38[0] = (undefined4 ****)((uint)local_38[0] & 0xffffff00);
  uVar5 = 0;
  local_8 = 0;
  local_14 = 0;
  ExceptionList = &local_10;
  ppvVar1 = &local_10;
  if (0 < *(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x68)) {
    do {
      if ((*(int *)(param_1 + 0x70) == 0) ||
         ((uint)(*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70) >> 2) <= uVar6)) {
        FUN_004dd294();
      }
      local_14 = local_14 + *(int *)(*(int *)(*(int *)(param_1 + 0x70) + uVar6 * 4) + 0x14);
      uVar6 = uVar6 + 1;
      ppvVar1 = (void **)ExceptionList;
    } while ((int)uVar6 < *(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x68));
  }
  ExceptionList = ppvVar1;
  for (uVar6 = *(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x68);
      (iVar2 = *(int *)(param_1 + 0x70), iVar2 != 0 &&
      (uVar6 < (uint)(*(int *)(param_1 + 0x74) - iVar2 >> 2))); uVar6 = uVar6 + 1) {
    if ((iVar2 == 0) || ((uint)(*(int *)(param_1 + 0x74) - iVar2 >> 2) <= uVar6)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(param_1 + 0x70);
    uVar5 = uVar5 + *(int *)(*(int *)(iVar2 + uVar6 * 4) + 0x14);
    if ((iVar2 == 0) || ((uint)(*(int *)(param_1 + 0x74) - iVar2 >> 2) <= uVar6)) {
      FUN_004dd294();
    }
    FUN_00404100(*(undefined4 *)(*(int *)(param_1 + 0x70) + uVar6 * 4),0,0xffffffff);
    if (*(int *)(param_1 + 0xa0) < (int)(uVar5 + local_14)) break;
  }
  iVar2 = (uVar5 - *(int *)(param_1 + 0xa0)) + local_14;
  local_20 = DAT_00d44060;
  do {
    if (iVar2 < 1) {
      if ((int)uVar5 < *(int *)(param_1 + 100)) {
        *(uint *)(param_1 + 100) = uVar5;
      }
      FUN_009c8720(local_3c,*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x68),param_2);
      if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_38[0]);
      }
      ExceptionList = local_10;
      return;
    }
    if (local_28 < uVar5) {
      FUN_004dd294();
    }
    pppppuVar3 = (undefined4 *****)local_38[0];
    if (local_24 < 0x10) {
      pppppuVar3 = local_38;
    }
    local_1c = (int)pppppuVar3 + uVar5;
    if (local_24 < 0x10) {
      pppppuVar3 = local_38;
LAB_009c93a1:
      pppppuVar4 = (undefined4 *****)local_38[0];
      if (local_24 < 0x10) {
        pppppuVar4 = local_38;
      }
      local_18 = pppppuVar3;
      if (pppppuVar3 < pppppuVar4) goto LAB_009c93c5;
      pppppuVar4 = (undefined4 *****)local_38[0];
      if (local_24 < 0x10) {
        pppppuVar4 = local_38;
      }
      if ((undefined4 *****)((int)pppppuVar4 + local_28) < pppppuVar3) goto LAB_009c93c5;
    }
    else {
      local_18 = local_38[0];
      pppppuVar3 = (undefined4 *****)local_38[0];
      if ((undefined4 *****)local_38[0] != (undefined4 *****)0x0) goto LAB_009c93a1;
LAB_009c93c5:
      pppppuVar3 = (undefined4 *****)local_18;
      FUN_004dd294();
    }
    if (&stack0x00000000 != (undefined1 *)0x3a) {
      pppppuVar4 = (undefined4 *****)local_38[0];
      if (local_24 < 0x10) {
        pppppuVar4 = local_38;
      }
      if ((undefined4 *****)((int)pppppuVar4 + local_28) <= pppppuVar3) {
        FUN_004dd294();
      }
    }
    iVar7 = local_1c - (int)local_18;
    iVar2 = FUN_004fe6e0(local_20,local_18,iVar7);
    iVar7 = iVar7 - iVar2;
    uVar5 = uVar5 - iVar7;
    FUN_00409310(uVar5,iVar7);
    iVar2 = (uVar5 - *(int *)(param_1 + 0xa0)) + local_14;
  } while( true );
}



// --- FUN_009c9480 @ 009c9480 (147 bytes) ---

undefined1 __thiscall FUN_009c9480(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  
  uVar3 = FUN_009c3f30(param_2);
  iVar4 = ___RTDynamicCast(param_2,0,&CWndAttribute::RTTI_Type_Descriptor,
                           &CSingleLineEditAttribute::RTTI_Type_Descriptor,0);
  if (iVar4 == 0) {
    *(undefined4 *)(param_1 + 0xb4) = 0;
    *(undefined1 *)(param_1 + 0x60) = 0;
  }
  else {
    uVar1 = *(undefined4 *)(iVar4 + 0x98);
    *(undefined4 *)(param_1 + 0xb4) = uVar1;
    *(byte *)(param_1 + 0x60) = (byte)uVar1 & 1;
  }
  FUN_009c50b0();
  FUN_009c8430();
  iVar4 = *(int *)(param_2 + 0x14);
  iVar2 = *(int *)(param_2 + 0xc);
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(int *)(param_1 + 0xa8) = iVar4 - iVar2;
  *(undefined4 *)(param_1 + 0xb8) = 0x7fffffff;
  return uVar3;
}



// --- FUN_009c9520 @ 009c9520 (42 bytes) ---

undefined4 __thiscall FUN_009c9520(int param_1,int param_2)

{
  uint uVar1;
  
  if ((*(int *)(param_1 + 0x5c) == 1) && (uVar1 = *(int *)(param_1 + 0x50) + param_2, uVar1 < 0x29))
  {
    *(uint *)(param_1 + 0x50) = uVar1;
    FUN_009c8430();
    return 1;
  }
  return 0;
}



// --- FUN_009c9550 @ 009c9550 (40 bytes) ---

undefined4 __thiscall FUN_009c9550(int param_1,int param_2)

{
  uint uVar1;
  
  if ((*(int *)(param_1 + 0x5c) == 1) && (uVar1 = *(int *)(param_1 + 0x50) - param_2, 2 < uVar1)) {
    *(uint *)(param_1 + 0x50) = uVar1;
    FUN_009c8430();
    return 1;
  }
  return 0;
}



// --- FUN_009c9580 @ 009c9580 (59 bytes) ---

void __thiscall
FUN_009c9580(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,char param_5)

{
  int iVar1;
  
  iVar1 = FUN_009c85a0(param_2,param_4,param_3);
  if (param_5 != '\0') {
    iVar1 = (iVar1 - *(int *)(param_1 + 0x68)) + 1;
    if (*(int *)(param_1 + 0x50) < iVar1) {
      FUN_009c7b70(iVar1 - *(int *)(param_1 + 0x50));
    }
  }
  return;
}



// --- FUN_009c95c0 @ 009c95c0 (435 bytes) ---

/* WARNING: Removing unreachable block (ram,0x009c9634) */

void __fastcall FUN_009c95c0(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int local_8;
  
  local_8 = *(int *)(param_1 + 100);
  if (*(int *)(param_1 + 0x70) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70) >> 2;
  }
  iVar4 = *(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x68);
  if (iVar4 < iVar2) {
    piVar3 = (int *)FUN_009cd680(iVar4);
    iVar2 = *piVar3;
    if (*(char *)(param_1 + 0xd8) != '\0') {
      piVar3 = *(int **)(param_1 + 0x40);
      if (*(int **)(param_1 + 0x44) < piVar3) {
        FUN_004dd294();
      }
      while( true ) {
        piVar1 = *(int **)(param_1 + 0x44);
        if (piVar1 < *(int **)(param_1 + 0x40)) {
          FUN_004dd294();
        }
        if (piVar3 == piVar1) break;
        if (*(int **)(param_1 + 0x44) <= piVar3) {
          FUN_004dd294();
        }
        if (*(int *)(param_1 + 100) == *piVar3) {
          if (*(int **)(param_1 + 0x44) <= piVar3) {
            FUN_004dd294();
          }
          FUN_00409310(*(undefined4 *)(param_1 + 100),piVar3[1] + 2);
          FUN_009c6040(*(undefined4 *)(param_1 + 0x68));
          if (*(int **)(param_1 + 0x44) <= piVar3) {
            FUN_004dd294();
          }
          FUN_009c58c0(piVar3[1] + 2 + local_8);
          FUN_009d2cd0(param_1);
          iVar2 = ___RTDynamicCast(*(undefined4 *)(param_1 + 0xc),0,&CWnd::RTTI_Type_Descriptor,
                                   &CContainerWnd::RTTI_Type_Descriptor,0);
          (**(code **)(**(int **)(iVar2 + 0x24) + 0x68))(param_1,0x2e,0);
          return;
        }
        if (*(int **)(param_1 + 0x44) <= piVar3) {
          FUN_004dd294();
        }
        piVar3 = piVar3 + 2;
      }
    }
    if (*(int *)(param_1 + 100) < *(int *)(iVar2 + 0x14)) {
      if (*(uint *)(iVar2 + 0x18) < 0x10) {
        iVar2 = iVar2 + 4;
      }
      else {
        iVar2 = *(int *)(iVar2 + 4);
      }
      iVar2 = FUN_004fe6a0(DAT_00d44060,*(int *)(param_1 + 100) + iVar2);
      FUN_00409310(*(undefined4 *)(param_1 + 100),iVar2);
      if (*(int *)(param_1 + 0x5c) == 0) {
        FUN_009c6040(*(undefined4 *)(param_1 + 0x68));
      }
      else {
        FUN_009c9260(1);
      }
      local_8 = local_8 + iVar2;
    }
  }
  FUN_009c58c0(local_8);
  FUN_009d2cd0(param_1);
  iVar2 = ___RTDynamicCast(*(undefined4 *)(param_1 + 0xc),0,&CWnd::RTTI_Type_Descriptor,
                           &CContainerWnd::RTTI_Type_Descriptor,0);
  (**(code **)(**(int **)(iVar2 + 0x24) + 0x68))(param_1,0x2e,0);
  return;
}



// --- FUN_009c9780 @ 009c9780 (61 bytes) ---

void __fastcall FUN_009c9780(int param_1)

{
  if (0 < *(int *)(param_1 + 100)) {
    *(undefined4 *)(param_1 + 100) = 0;
    *(undefined4 *)(param_1 + 0xac) = 0;
    if (*(int *)(param_1 + 0x5c) != 0) {
      FUN_009c9260(0);
      FUN_009d2cd0(param_1);
      return;
    }
    FUN_009c6040(*(undefined4 *)(param_1 + 0x68));
    FUN_009d2cd0(param_1);
  }
  return;
}



// --- FUN_009c97c0 @ 009c97c0 (153 bytes) ---

void __fastcall FUN_009c97c0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  if (*(int *)(param_1 + 0x70) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70) >> 2;
  }
  iVar3 = *(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x68);
  if (iVar3 < iVar1) {
    piVar2 = (int *)FUN_009cd680(iVar3);
    iVar1 = *piVar2;
    uVar4 = *(uint *)(iVar1 + 0x14);
    if (*(int *)(param_1 + 100) < (int)uVar4) {
      if (uVar4 < uVar4 - 1) {
        FUN_004dd294();
      }
      if (*(uint *)(iVar1 + 0x18) < 0x10) {
        iVar3 = iVar1 + 4;
      }
      else {
        iVar3 = *(int *)(iVar1 + 4);
      }
      if (*(char *)(iVar3 + -1 + uVar4) == '\n') {
        uVar4 = uVar4 - 1;
      }
      *(uint *)(param_1 + 100) = uVar4;
      FUN_009c5590(iVar1,uVar4);
      if (*(int *)(param_1 + 0x5c) != 0) {
        FUN_009c9260(0);
        FUN_009d2cd0(param_1);
        return;
      }
      FUN_009c6040(*(undefined4 *)(param_1 + 0x68));
      FUN_009d2cd0(param_1);
    }
  }
  return;
}



// --- FUN_009c9860 @ 009c9860 (61 bytes) ---

void __fastcall FUN_009c9860(int param_1)

{
  if (0 < *(int *)(param_1 + 100)) {
    *(undefined4 *)(param_1 + 100) = 0;
    *(undefined4 *)(param_1 + 0xac) = 0;
    if (*(int *)(param_1 + 0x5c) != 0) {
      FUN_009c9260(0);
      FUN_009d2cd0(param_1);
      return;
    }
    FUN_009c6040(*(undefined4 *)(param_1 + 0x68));
    FUN_009d2cd0(param_1);
  }
  return;
}



// --- FUN_009c98a0 @ 009c98a0 (48 bytes) ---

undefined4 * __thiscall FUN_009c98a0(int param_1,undefined4 *param_2)

{
  FUN_009c7060(param_2);
  if (*(int *)(param_1 + 0xb0) == 2) {
    *param_2 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x14);
    FUN_009c97c0();
  }
  return param_2;
}



// --- FUN_009c98d0 @ 009c98d0 (171 bytes) ---

void __thiscall FUN_009c98d0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x5c);
  iVar2 = 0;
  if (iVar1 != 0) {
    if ((iVar1 == 3) || (iVar1 == 1)) {
      *(undefined4 *)(param_1 + 0x58) = 0;
      *(undefined4 *)(param_1 + 100) = 0;
      *(undefined4 *)(param_1 + 0x68) = 0;
      FUN_009c8720(param_2,0,0);
      FUN_009c8430();
    }
    return;
  }
  FUN_009c76d0(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x68),1);
  FUN_004095b0(param_2,0,0xffffffff);
  *(undefined4 *)(param_1 + 100) = 0;
  FUN_009c6040(*(undefined4 *)(param_1 + 0x68));
  if (DAT_00d77aa8 != 0) {
    iVar2 = *(int *)(DAT_00d77aa8 + 0x28);
  }
  if (*(int *)(param_2 + 0x14) == 0) {
    FUN_009c9780();
  }
  else {
    FUN_009c97c0();
  }
  if (iVar2 != 0) {
    FUN_009d2cd0(iVar2);
    return;
  }
  FUN_009d2b70(param_1);
  return;
}



// --- FUN_009c9980 @ 009c9980 (403 bytes) ---

/* WARNING: Removing unreachable block (ram,0x009c9a29) */

void __fastcall FUN_009c9980(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  
  if (*(int *)(param_1 + 100) < 1) {
    iVar2 = *(int *)(param_1 + 0x68);
    if (*(int *)(param_1 + 0x58) + iVar2 == 0) {
      return;
    }
    if (iVar2 == 0) {
      FUN_009c77b0(1);
    }
    else {
      *(int *)(param_1 + 0x68) = iVar2 + -1;
    }
    if (*(int *)(param_1 + 0x70) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70) >> 2;
    }
    iVar6 = *(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x68);
    if (iVar6 < iVar2) {
      piVar3 = (int *)FUN_009cd680(iVar6);
      *(undefined4 *)(param_1 + 100) = *(undefined4 *)(*piVar3 + 0x14);
    }
  }
  piVar3 = (int *)FUN_009cd680(*(int *)(param_1 + 0x68) + *(int *)(param_1 + 0x58));
  iVar2 = *piVar3;
  if (*(char *)(param_1 + 0xd8) != '\0') {
    piVar3 = *(int **)(param_1 + 0x40);
    if (*(int **)(param_1 + 0x44) < piVar3) {
      FUN_004dd294();
    }
    while( true ) {
      piVar1 = *(int **)(param_1 + 0x44);
      if (piVar1 < *(int **)(param_1 + 0x40)) {
        FUN_004dd294();
      }
      if (piVar3 == piVar1) break;
      if ((*(int **)(param_1 + 0x44) <= piVar3) &&
         (FUN_004dd294(), *(int **)(param_1 + 0x44) <= piVar3)) {
        FUN_004dd294();
      }
      if (*(int *)(param_1 + 100) == piVar3[1] + 2 + *piVar3) {
        if (*(int **)(param_1 + 0x44) <= piVar3) {
          FUN_004dd294();
        }
        *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + (-2 - piVar3[1]);
        FUN_009c95c0();
        return;
      }
      if (*(int **)(param_1 + 0x44) <= piVar3) {
        FUN_004dd294();
      }
      piVar3 = piVar3 + 2;
    }
  }
  if (*(int *)(iVar2 + 0x14) != 0) {
    puVar4 = (undefined4 *)(iVar2 + 4);
    puVar5 = puVar4;
    if (0xf < *(uint *)(iVar2 + 0x18)) {
      puVar5 = (undefined4 *)*puVar4;
    }
    if (0xf < *(uint *)(iVar2 + 0x18)) {
      puVar4 = (undefined4 *)*puVar4;
    }
    iVar7 = (int)puVar5 + (*(int *)(param_1 + 100) - (int)puVar4);
    iVar6 = FUN_004fe6e0(DAT_00d44060,puVar4,iVar7);
    piVar3 = (int *)(param_1 + 100);
    *piVar3 = *piVar3 - (iVar7 - iVar6);
    if (*piVar3 < 0) {
      *(undefined4 *)(param_1 + 100) = 0;
    }
    if (*(int *)(iVar2 + 0x14) < *(int *)(param_1 + 100)) {
      *(int *)(param_1 + 100) = *(int *)(iVar2 + 0x14);
    }
    FUN_009c95c0();
    iVar2 = ___RTDynamicCast(*(undefined4 *)(param_1 + 0xc),0,&CWnd::RTTI_Type_Descriptor,
                             &CContainerWnd::RTTI_Type_Descriptor,0);
    (**(code **)(**(int **)(iVar2 + 0x24) + 0x68))(param_1,8,0);
  }
  return;
}



// --- FUN_009c9b20 @ 009c9b20 (249 bytes) ---

void __fastcall FUN_009c9b20(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1b39d;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0x5c) == 0) {
    if (*(int *)(param_1 + 0x90) == 0) {
      return;
    }
    iVar2 = *(int *)(param_1 + 0x94) - *(int *)(param_1 + 0x90) >> 2;
    if (iVar2 == 0) {
      return;
    }
    if (*(int *)(param_1 + 0x9c) == 0) {
      ExceptionList = &local_10;
      *(int *)(param_1 + 0x9c) = iVar2 + -1;
    }
    else {
      ExceptionList = &local_10;
      *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + -1;
    }
    puVar3 = (undefined4 *)FUN_009cd680(*(undefined4 *)(param_1 + 0x9c));
    uVar1 = *puVar3;
    *(undefined4 *)(param_1 + 0xac) = 0;
    FUN_00409840(uVar1);
    local_8 = 0;
    FUN_009c98d0(local_2c);
    local_8 = 0xffffffff;
    if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28);
    }
    local_14 = 0xf;
    local_18 = 0;
    local_28 = local_28 & 0xffffff00;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x68);
    ExceptionList = &local_10;
    if (*(int *)(param_1 + 0x58) + iVar2 != 0) {
      if (iVar2 == 0) {
        ExceptionList = &local_10;
        FUN_009c77b0(1);
      }
      else {
        ExceptionList = &local_10;
        *(int *)(param_1 + 0x68) = iVar2 + -1;
      }
    }
    FUN_009c7290();
  }
  FUN_009d2cd0(param_1);
  ExceptionList = local_10;
  return;
}



// --- FUN_009c9c20 @ 009c9c20 (283 bytes) ---

void __fastcall FUN_009c9c20(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1b3af;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0x5c) == 0) {
    if (*(int *)(param_1 + 0x90) == 0) {
      return;
    }
    iVar3 = *(int *)(param_1 + 0x94) - *(int *)(param_1 + 0x90) >> 2;
    if (iVar3 == 0) {
      return;
    }
    iVar1 = *(int *)(param_1 + 0x9c);
    if ((iVar1 == iVar3) || (iVar1 == iVar3 + -1)) {
      ExceptionList = &local_10;
      *(undefined4 *)(param_1 + 0x9c) = 0;
    }
    else {
      ExceptionList = &local_10;
      *(int *)(param_1 + 0x9c) = iVar1 + 1;
    }
    puVar4 = (undefined4 *)FUN_009cd680(*(undefined4 *)(param_1 + 0x9c));
    uVar2 = *puVar4;
    *(undefined4 *)(param_1 + 0xac) = 0;
    FUN_00409840(uVar2);
    local_8 = 0;
    FUN_009c98d0(local_2c);
    local_8 = 0xffffffff;
    if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28);
    }
    local_14 = 0xf;
    local_18 = 0;
    local_28 = local_28 & 0xffffff00;
  }
  else {
    if (*(int *)(param_1 + 0x70) == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70) >> 2;
    }
    iVar1 = *(int *)(param_1 + 0x68);
    if (iVar3 + -1 <= *(int *)(param_1 + 0x58) + iVar1) {
      return;
    }
    if (iVar1 < *(int *)(param_1 + 0x50) + -1) {
      ExceptionList = &local_10;
      *(int *)(param_1 + 0x68) = iVar1 + 1;
    }
    else {
      ExceptionList = &local_10;
      FUN_009c7b70(1);
    }
    FUN_009c7290();
  }
  FUN_009d2cd0(param_1);
  ExceptionList = local_10;
  return;
}



