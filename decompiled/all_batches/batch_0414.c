// === GrandFantasia.exe FULL DECOMPILE batch_0414.c (funcs 16521..16560 / 52225) ===

// --- FUN_0083b720 @ 0083b720 (61 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0083b720(int param_1,char param_2)

{
  float fVar1;
  
  fVar1 = _DAT_00d7136c;
  if (param_2 == '\0') {
    FUN_0083af90();
    *(undefined1 *)(param_1 + 0x148) = 0;
    return;
  }
  *(char *)(param_1 + 0x148) = param_2;
  *(float *)(param_1 + 0x98) = fVar1 + _DAT_00c46894;
  return;
}



// --- FUN_0083b760 @ 0083b760 (99 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0083b760(int param_1,undefined4 param_2)

{
  float fVar1;
  
  FUN_009bfd00(param_2);
  if (*(int *)(param_1 + 0x2cc) != 0) {
    (**(code **)(**(int **)(param_1 + 0x2cc) + 0x5c))(0);
  }
  fVar1 = _DAT_00d7136c;
  if ((char)param_2 == '\0') {
    FUN_0083af90();
    *(undefined1 *)(param_1 + 0x224) = 0;
    return;
  }
  *(char *)(param_1 + 0x224) = (char)param_2;
  *(float *)(param_1 + 0x174) = fVar1 + _DAT_00c46894;
  return;
}



// --- FUN_0083b7d0 @ 0083b7d0 (265 bytes) ---

char __thiscall FUN_0083b7d0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  undefined1 local_38 [4];
  uint local_34;
  undefined4 local_24;
  uint local_20;
  undefined1 local_1c [11];
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0d1a0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ecf20(0xd);
  local_20 = 0xf;
  local_24 = 0;
  local_34 = local_34 & 0xffffff00;
  FUN_004096a0("ComboBox.xml",0xc);
  local_8 = 0;
  cVar3 = FUN_009bc870(local_38,param_1,0);
  local_8 = 0xffffffff;
  local_11 = cVar3;
  if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_34);
  }
  FUN_009ecf70(DAT_00d4499c);
  if (cVar3 != '\0') {
    *(undefined1 *)(param_1 + 0x30) = 1;
    FUN_00992c30(param_4);
    (**(code **)(*param_1 + 0x18))(param_2,param_3,0);
    uVar1 = param_1[0x34];
    if (uVar1 < (uint)param_1[0x33]) {
      FUN_004dd294();
    }
    uVar2 = param_1[0x33];
    if ((uint)param_1[0x34] < uVar2) {
      FUN_004dd294();
    }
    FUN_00605470(local_1c,param_1 + 0x32,uVar2,param_1 + 0x32,uVar1);
    ExceptionList = local_10;
    return local_11;
  }
  ExceptionList = local_10;
  return '\0';
}



// --- FUN_0083b8e0 @ 0083b8e0 (439 bytes) ---

undefined4 * __thiscall
FUN_0083b8e0(undefined4 *param_1,int param_2,undefined2 param_3,undefined4 param_4,
            undefined4 param_5)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 local_38 [4];
  uint local_34;
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0d1ba;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  FUN_009ce420();
  param_1[0x35] = param_4;
  *(undefined2 *)(param_1 + 0x34) = param_3;
  param_1[0x36] = param_5;
  *param_1 = CTPCheckWnd::vftable;
  local_8 = 0;
  DAT_00d772c0 = param_1;
  (**(code **)(*DAT_00d7c4e4 + 100))(0x115);
  sVar2 = FUN_004dcc30();
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(0xa080);
  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2935);
  if (*(uint *)(iVar4 + 0x18) < 0x10) {
    pcVar6 = (char *)(iVar4 + 4);
  }
  else {
    pcVar6 = *(char **)(iVar4 + 4);
  }
  local_24 = 0;
  local_34 = local_34 & 0xffffff00;
  local_20 = 0xf;
  pcVar5 = pcVar6;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar6,(int)pcVar5 - (int)(pcVar6 + 1));
  local_8 = CONCAT31(local_8._1_3_,1);
  if (*(uint *)(iVar3 + 0xa0) < 0x10) {
    iVar3 = iVar3 + 0x8c;
  }
  else {
    iVar3 = *(int *)(iVar3 + 0x8c);
  }
  if (*(uint *)(param_2 + 0x18) < 0x10) {
    param_2 = param_2 + 4;
  }
  else {
    param_2 = *(int *)(param_2 + 4);
  }
  FUN_004ff500(local_38,"%s,%d,%s",param_2,(int)sVar2,iVar3);
  local_1c = 0;
  local_18 = 0;
  FUN_009d02a0(local_38,&local_1c,3,0,8,0,0,0);
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24f);
  if (*(uint *)(iVar3 + 0x18) < 0x10) {
    iVar3 = iVar3 + 4;
  }
  else {
    iVar3 = *(int *)(iVar3 + 4);
  }
  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
  if (*(uint *)(iVar4 + 0x18) < 0x10) {
    iVar4 = iVar4 + 4;
  }
  else {
    iVar4 = *(int *)(iVar4 + 4);
  }
  FUN_009ce5a0(iVar4,iVar3,0);
  FUN_009ce3e0(0xc);
  FUN_009ce170();
  if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_34);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0083baa0 @ 0083baa0 (459 bytes) ---

void __thiscall FUN_0083baa0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined1 local_58 [4];
  uint local_54;
  undefined4 local_44;
  uint local_40;
  undefined1 local_3c [4];
  uint local_38;
  undefined4 local_28;
  uint local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0d1d4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = FUN_004dcc30();
  local_20 = iVar3 + -6;
  local_14 = FUN_004dcc30();
  local_1c = local_14 + -6;
  local_18 = iVar3 + 6;
  local_14 = local_14 + 6;
  uVar8 = 0;
  do {
    iVar3 = *(int *)(param_1 + 0x13c);
    if ((iVar3 == 0) || ((uint)(*(int *)(param_1 + 0x140) - iVar3 >> 2) <= uVar8)) {
      if (*(int *)(param_4 + 0x14) != 0) {
        uVar8 = *(uint *)(param_4 + 0x14) - 1;
        if (*(uint *)(param_4 + 0x14) < uVar8) {
          FUN_004dd294();
        }
        if (*(uint *)(param_4 + 0x18) < 0x10) {
          param_4 = param_4 + 4;
        }
        else {
          param_4 = *(int *)(param_4 + 4);
        }
        *(undefined1 *)(param_4 + uVar8) = 0;
      }
      ExceptionList = local_10;
      return;
    }
    if ((iVar3 == 0) || ((uint)(*(int *)(param_1 + 0x140) - iVar3 >> 2) <= uVar8)) {
      FUN_004dd294();
    }
    iVar3 = *(int *)(*(int *)(param_1 + 0x13c) + uVar8 * 4);
    if (iVar3 != 0) {
      iVar4 = FUN_004dcc30();
      iVar5 = FUN_004dcc30();
      if ((((local_20 <= iVar5) && (iVar5 <= local_18)) && (local_1c <= iVar4)) &&
         (((iVar4 <= local_14 && (pcVar2 = *(char **)(iVar3 + 0x18), pcVar2 != (char *)0x0)) &&
          (*(short *)(pcVar2 + -4) != 0)))) {
        local_24 = 0xf;
        local_28 = 0;
        local_38 = local_38 & 0xffffff00;
        pcVar6 = pcVar2;
        do {
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar1 != '\0');
        FUN_004096a0(pcVar2,(int)pcVar6 - (int)(pcVar2 + 1));
        local_8 = 0;
        uVar7 = FUN_006829f0(local_58,local_3c,&DAT_00c455b4);
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_00404100(uVar7,0,0xffffffff);
        if (0xf < local_40) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_54);
        }
        local_40 = 0xf;
        local_44 = 0;
        local_54 = local_54 & 0xffffff00;
        local_8 = 0xffffffff;
        if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_38);
        }
      }
    }
    uVar8 = uVar8 + 1;
  } while( true );
}



// --- FUN_0083bc80 @ 0083bc80 (1012 bytes) ---

void __thiscall FUN_0083bc80(int param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  ushort uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  char *pcVar7;
  int *piVar8;
  char *pcVar9;
  uint uVar10;
  undefined4 *puVar11;
  int iVar12;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  int *local_1c;
  char *local_18;
  int local_14;
  int local_10;
  uint *local_c;
  int local_8;
  
  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x60))(*(undefined4 *)(param_1 + 0xc4));
  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x74))(iVar4 + 0x24);
  if (iVar4 != 0) {
    local_c = (uint *)(param_1 + 0x318);
    uVar10 = 0;
    *local_c = (uint)param_2;
    local_8 = iVar4;
    if (*(short *)(param_1 + 0x28e) != 0) {
      do {
        iVar2 = *(int *)(*(int *)(param_1 + 0x288) + uVar10 * 4);
        if (iVar2 != 0) {
          if (*(uint *)(iVar2 + 0x2c) < 0x10) {
            *(undefined4 *)(iVar2 + 0x2c) = 0xf;
            *(undefined4 *)(iVar2 + 0x28) = 0;
            *(undefined1 *)(iVar2 + 0x18) = 0;
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(iVar2);
          }
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(*(undefined4 *)(iVar2 + 0x18));
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < *(ushort *)(param_1 + 0x28e));
    }
    local_10 = param_1 + 0x284;
    uVar3 = 0;
    if (*(short *)(param_1 + 0x28e) != 0) {
      do {
        uVar10 = (uint)uVar3;
        uVar3 = uVar3 + 1;
        *(undefined4 *)(*(int *)(param_1 + 0x288) + uVar10 * 4) = 0;
      } while (uVar3 < *(ushort *)(param_1 + 0x28e));
    }
    *(undefined2 *)(param_1 + 0x28e) = 0;
    *(undefined2 *)(param_1 + 0x290) = 0;
    FUN_008453d0();
    uVar10 = *local_c;
    *(float *)(param_1 + 0xcc) = (float)*(int *)(iVar4 + 0x24);
    *(float *)(param_1 + 0xd0) = (float)*(int *)(iVar4 + 0x28);
    if ((uVar10 != 0) && (local_14 = (**(code **)(*DAT_00d7c4e4 + 0x10))(uVar10), local_14 != 0)) {
      piVar5 = (int *)FUN_007f2040(local_20,local_c);
      local_28 = *piVar5;
      iVar4 = piVar5[1];
      local_2c = *(int *)(param_1 + 0x2e0);
      if (param_1 + 0x2dc != local_28) {
        FUN_004dd294();
      }
      if (local_2c == iVar4) {
        local_24 = **(int **)(local_8 + 0xa8);
        local_28 = local_8 + 0xa4;
        while( true ) {
          iVar12 = local_24;
          iVar2 = local_28;
          iVar4 = *(int *)(local_8 + 0xa8);
          if ((local_28 == 0) || (local_28 != local_8 + 0xa4)) {
            FUN_004dd294();
          }
          if (iVar12 == iVar4) break;
          if (iVar2 == 0) {
            FUN_004dd294();
          }
          if (iVar12 == *(int *)(iVar2 + 4)) {
            FUN_004dd294();
          }
          if (*(uint *)(*(int *)(iVar12 + 0x10) + 4) == *local_c) {
            if (iVar12 == *(int *)(iVar2 + 4)) {
              FUN_004dd294();
            }
            iVar4 = local_8;
            param_2 = *(undefined4 **)(*(int *)(iVar12 + 0x10) + 8);
            iVar12 = local_8 + 0x98;
            FUN_006fb9a0(&local_30,&param_2);
            iVar2 = local_30;
            iVar4 = *(int *)(iVar4 + 0x9c);
            if ((local_30 == 0) || (local_30 != iVar12)) {
              FUN_004dd294();
            }
            iVar12 = local_2c;
            if (local_2c != iVar4) {
              if (iVar2 == 0) {
                FUN_004dd294();
              }
              if (iVar12 == *(int *)(iVar2 + 4)) {
                FUN_004dd294();
              }
              iVar4 = *(int *)(iVar12 + 0x10);
              uVar10 = 0;
              if (*(int *)(iVar4 + 8) == 0) {
                param_2 = (undefined4 *)0x0;
              }
              else {
                param_2 = (undefined4 *)(*(int *)(iVar4 + 0xc) - *(int *)(iVar4 + 8) >> 2);
              }
              if ((*(int *)(iVar4 + 0x14) == 0) || (*(int *)(iVar4 + 0x14) == 1)) {
                param_2 = (undefined4 *)0x1;
              }
              if (param_2 != (undefined4 *)0x0) {
                do {
                  piVar8 = (int *)FUN_00401370(0x34);
                  piVar5 = (int *)0x0;
                  if (piVar8 != (int *)0x0) {
                    piVar8[10] = 0;
                    piVar8[0xb] = 0xf;
                    *(undefined1 *)(piVar8 + 6) = 0;
                    piVar5 = piVar8;
                  }
                  local_1c = piVar5;
                  if (local_24 == *(int *)(local_28 + 4)) {
                    FUN_004dd294();
                  }
                  *piVar5 = **(int **)(local_24 + 0x10) * 100 + uVar10;
                  if ((*(int *)(iVar4 + 8) == 0) ||
                     ((uint)(*(int *)(iVar4 + 0xc) - *(int *)(iVar4 + 8) >> 2) <= uVar10)) {
                    FUN_004dd294();
                  }
                  piVar5[2] = **(int **)(*(int *)(iVar4 + 8) + uVar10 * 4);
                  if ((*(int *)(iVar4 + 8) == 0) ||
                     ((uint)(*(int *)(iVar4 + 0xc) - *(int *)(iVar4 + 8) >> 2) <= uVar10)) {
                    FUN_004dd294();
                  }
                  piVar5[3] = *(int *)(*(int *)(*(int *)(iVar4 + 8) + uVar10 * 4) + 4);
                  pcVar7 = (char *)FUN_006b90f0();
                  local_18 = pcVar7 + 1;
                  pcVar9 = pcVar7;
                  do {
                    cVar1 = *pcVar9;
                    pcVar9 = pcVar9 + 1;
                  } while (cVar1 != '\0');
                  FUN_004096a0(pcVar7,(int)pcVar9 - (int)local_18);
                  uVar3 = *(ushort *)(local_10 + 10);
                  if (*(ushort *)(local_10 + 8) <= uVar3) {
                    FUN_0045f970((uint)*(ushort *)(local_10 + 0xe) + (uint)uVar3);
                  }
                  FUN_00865de0(uVar3,&local_1c);
                  uVar10 = uVar10 + 1;
                } while (uVar10 < param_2);
              }
            }
          }
          FUN_00b36cd0();
        }
      }
      else {
        if (local_28 == 0) {
          FUN_004dd294();
        }
        if (iVar4 == *(int *)(local_28 + 4)) {
          FUN_004dd294();
        }
        piVar5 = (int *)**(int **)(iVar4 + 0x14);
        if (piVar5 == *(int **)(iVar4 + 0x14)) {
          FUN_004dd294();
        }
        if (*(int *)(param_1 + 0xc4) == piVar5[3]) {
          puVar6 = (undefined4 *)FUN_00401370(0x34);
          puVar11 = (undefined4 *)0x0;
          if (puVar6 != (undefined4 *)0x0) {
            puVar6[10] = 0;
            puVar6[0xb] = 0xf;
            *(undefined1 *)(puVar6 + 6) = 0;
            puVar11 = puVar6;
          }
          param_2 = puVar11;
          if (piVar5 == (int *)*(int *)(iVar4 + 0x14)) {
            FUN_004dd294();
          }
          *puVar11 = piVar5[3];
          if (piVar5 == (int *)*(int *)(iVar4 + 0x14)) {
            FUN_004dd294();
          }
          puVar11[2] = piVar5[4];
          if (piVar5 == (int *)*(int *)(iVar4 + 0x14)) {
            FUN_004dd294();
          }
          puVar11[3] = piVar5[5];
          if (*(uint *)(local_14 + 0x20) < 0x10) {
            pcVar9 = (char *)(local_14 + 0xc);
          }
          else {
            pcVar9 = *(char **)(local_14 + 0xc);
          }
          pcVar7 = pcVar9;
          do {
            cVar1 = *pcVar7;
            pcVar7 = pcVar7 + 1;
          } while (cVar1 != '\0');
          FUN_004096a0(pcVar9,(int)pcVar7 - (int)(pcVar9 + 1));
          FUN_00418230(&param_2);
        }
      }
    }
  }
  return;
}



// --- FUN_0083c090 @ 0083c090 (316 bytes) ---

undefined4 __thiscall FUN_0083c090(int param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  undefined1 local_2c [4];
  uint local_28;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0d1e6;
  local_10 = ExceptionList;
  if ((param_2 != 0x44c) && ((param_2 < 0xbb9 || (0xbc1 < param_2)))) {
    return 0;
  }
  ExceptionList = &local_10;
  if (DAT_00d7574c == 0) {
    ExceptionList = &local_10;
    FUN_005ef300();
  }
  FUN_00603a70();
  cVar1 = FUN_00624320();
  if (cVar1 == '\0') {
    *(undefined1 *)(param_1 + 0x24c) = 0;
    *param_3 = 1;
    local_14 = 0xf;
    local_18 = 0;
    local_28 = local_28 & 0xffffff00;
    FUN_004096a0(&DAT_00c4f132,0);
    local_8 = 0;
    FUN_0083baa0((float)DAT_00d77b5c,(float)DAT_00d77b60,local_2c);
    if (local_18 != 0) {
      iVar2 = FUN_00536100(local_2c);
      if (iVar2 != 0) {
        *(undefined1 *)(param_1 + 0x24c) = 1;
        FUN_004095b0(local_2c,0,0xffffffff);
      }
      if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_28);
      }
      ExceptionList = local_10;
      return 1;
    }
    if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28);
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_0083c1e0 @ 0083c1e0 (89 bytes) ---

undefined4 __thiscall
FUN_0083c1e0(int param_1,undefined1 *param_2,int param_3,int param_4,int param_5)

{
  if ((((param_3 == 0x44c) || (param_3 - 0xbb9U < 9)) && (param_4 == 1)) &&
     (*(int *)(param_5 + 4) == 1)) {
    FUN_004095b0(param_1 + 0x230,0,0xffffffff);
    if (*(char *)(param_1 + 0x24c) != '\0') {
      *param_2 = 1;
    }
    return 1;
  }
  return 0;
}



// --- FUN_0083c240 @ 0083c240 (529 bytes) ---

void __thiscall FUN_0083c240(int param_1,uint param_2,int param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  char *pcVar8;
  undefined4 *puVar9;
  
  if (*(char *)(*(int *)(param_1 + 0xa8) + 0x20) != '\0') {
    *(undefined4 *)(param_1 + 0xbc) = 0;
    if (param_2 == 0x2bc1) {
      piVar7 = (int *)(param_3 + 4);
      piVar2 = piVar7;
      if (0xf < *(uint *)(param_3 + 0x18)) {
        piVar2 = (int *)*piVar7;
      }
      iVar3 = FUN_00535f10(0,*(undefined4 *)(*(int *)(param_1 + 0xb0) + 0x6c),piVar2,
                           *(undefined4 *)(param_3 + 0x14));
      if (iVar3 != 0) {
        (**(code **)(**(int **)(param_1 + 0xac) + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
        *(undefined4 *)(param_1 + 0xc0) = 0;
      }
      if (0xf < *(uint *)(param_3 + 0x18)) {
        piVar7 = (int *)*piVar7;
      }
      (**(code **)(**(int **)(param_1 + 0xb0) + 0x48))(piVar7,DAT_00d44290,1);
      return;
    }
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x313b);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      pcVar8 = (char *)(iVar3 + 4);
    }
    else {
      pcVar8 = *(char **)(iVar3 + 4);
    }
    pcVar4 = pcVar8;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    iVar3 = FUN_00535f10(0,*(undefined4 *)(*(int *)(param_1 + 0xb0) + 0x6c),pcVar8,
                         (int)pcVar4 - (int)(pcVar8 + 1));
    if (iVar3 == 0) {
      if (*(short *)(param_1 + 0x25e) != 0) {
        uVar5 = 0;
        do {
          puVar9 = *(undefined4 **)(*(int *)(param_1 + 600) + uVar5 * 4);
          if (puVar9 != (undefined4 *)0x0) {
            if (*(uint *)(param_3 + 0x18) < 0x10) {
              iVar3 = param_3 + 4;
            }
            else {
              iVar3 = *(int *)(param_3 + 4);
            }
            iVar3 = FUN_00535f10(0,puVar9[10],iVar3,*(undefined4 *)(param_3 + 0x14));
            if (iVar3 == 0) {
              *(undefined4 **)(param_1 + 0xbc) = puVar9;
              uVar6 = FUN_0083b4f0(puVar9);
LAB_0083c429:
              if (*(uint *)(param_3 + 0x18) < 0x10) {
                param_3 = param_3 + 4;
              }
              else {
                param_3 = *(int *)(param_3 + 4);
              }
              (**(code **)(**(int **)(param_1 + 0xac) + 0x48))(param_3,uVar6,1);
              *(undefined4 *)(param_1 + 0xc0) = *puVar9;
              return;
            }
          }
          uVar5 = uVar5 + 1;
          if (*(ushort *)(param_1 + 0x25e) <= uVar5) {
            return;
          }
        } while( true );
      }
    }
    else {
      param_2 = 0;
      if (*(short *)(param_1 + 0x29e) != 0) {
        do {
          puVar9 = *(undefined4 **)(*(int *)(param_1 + 0x298) + param_2 * 4);
          if (puVar9 != (undefined4 *)0x0) {
            if (*(uint *)(param_3 + 0x18) < 0x10) {
              iVar3 = param_3 + 4;
            }
            else {
              iVar3 = *(int *)(param_3 + 4);
            }
            iVar3 = FUN_00535f10(0,puVar9[10],iVar3,*(undefined4 *)(param_3 + 0x14));
            if (iVar3 == 0) {
              FUN_0083bc80(*puVar9);
              *(undefined4 *)(param_1 + 0xbc) = 0;
              uVar6 = FUN_0083a6f0(puVar9);
              goto LAB_0083c429;
            }
          }
          param_2 = param_2 + 1;
          if (*(ushort *)(param_1 + 0x29e) <= param_2) {
            return;
          }
        } while( true );
      }
    }
  }
  return;
}



// --- FUN_0083c460 @ 0083c460 (324 bytes) ---

void __thiscall FUN_0083c460(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  char *pcVar8;
  int *piVar9;
  
  if ((*(char *)(*(int *)(param_1 + 0xa8) + 0x20) != '\0') &&
     (*(undefined4 *)(param_1 + 0xbc) = 0, param_2 != 0x2bc1)) {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x313b);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      pcVar8 = (char *)(iVar2 + 4);
    }
    else {
      pcVar8 = *(char **)(iVar2 + 4);
    }
    pcVar3 = pcVar8;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    iVar2 = FUN_00535f10(0,*(undefined4 *)(*(int *)(param_1 + 0xb0) + 0x6c),pcVar8,
                         (int)pcVar3 - (int)(pcVar8 + 1));
    if (iVar2 == 0) {
      if (*(short *)(param_1 + 0x25e) == 0) {
        return;
      }
      piVar6 = *(int **)(param_1 + 600);
      uVar4 = 0;
      while ((piVar9 = (int *)*piVar6, piVar9 == (int *)0x0 || (*piVar9 != param_3))) {
        uVar4 = uVar4 + 1;
        piVar6 = piVar6 + 1;
        if (*(ushort *)(param_1 + 0x25e) <= uVar4) {
          return;
        }
      }
      *(int **)(param_1 + 0xbc) = piVar9;
      uVar5 = FUN_0083b4f0(piVar9);
    }
    else {
      uVar4 = 0;
      if (*(short *)(param_1 + 0x29e) == 0) {
        return;
      }
      puVar7 = *(undefined4 **)(param_1 + 0x298);
      while ((piVar9 = (int *)*puVar7, piVar9 == (int *)0x0 || (*piVar9 != param_3))) {
        uVar4 = uVar4 + 1;
        puVar7 = puVar7 + 1;
        if (*(ushort *)(param_1 + 0x29e) <= uVar4) {
          return;
        }
      }
      FUN_0083bc80(*piVar9);
      *(undefined4 *)(param_1 + 0xbc) = 0;
      uVar5 = FUN_0083a6f0(piVar9);
    }
    if ((uint)piVar9[0xb] < 0x10) {
      piVar6 = piVar9 + 6;
    }
    else {
      piVar6 = (int *)piVar9[6];
    }
    (**(code **)(**(int **)(param_1 + 0xac) + 0x48))(piVar6,uVar5,1);
    *(int *)(param_1 + 0xc0) = *piVar9;
  }
  return;
}



// --- FUN_0083c5b0 @ 0083c5b0 (632 bytes) ---

int FUN_0083c5b0(int param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  undefined1 local_48 [8];
  undefined1 local_40 [8];
  undefined1 local_38 [8];
  undefined1 local_30 [8];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0d209;
  local_10 = ExceptionList;
  puVar1 = (undefined4 *)(param_1 + 4);
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)puVar1 = 0;
  uVar2 = *(uint *)(param_2 + 0x14);
  local_8 = 0;
  local_1c = 1;
  local_14 = 0;
  if (uVar2 != 0) {
    do {
      if (uVar2 < local_14) {
        FUN_004dd294();
      }
      if (*(uint *)(param_2 + 0x18) < 0x10) {
        iVar3 = param_2 + 4;
      }
      else {
        iVar3 = *(int *)(param_2 + 4);
      }
      local_18 = (undefined4 *)(param_2 + 4);
      if (*(char *)(iVar3 + local_14) < '\0') {
        if (*(uint *)(param_2 + 0x14) < local_14) {
          FUN_004dd294();
        }
        puVar4 = local_18;
        if (0xf < *(uint *)(param_2 + 0x18)) {
          puVar4 = (undefined4 *)*local_18;
        }
        uVar2 = *(uint *)(param_1 + 0x18);
        local_20 = CONCAT31(local_20._1_3_,*(undefined1 *)((int)puVar4 + local_14));
        puVar4 = puVar1;
        if (0xf < uVar2) {
          puVar4 = (undefined4 *)*puVar1;
        }
        puVar4 = (undefined4 *)(*(int *)(param_1 + 0x14) + (int)puVar4);
        if (puVar4 == (undefined4 *)0x0) {
LAB_0083c691:
          FUN_004dd294();
        }
        else {
          puVar5 = puVar1;
          if (0xf < uVar2) {
            puVar5 = (undefined4 *)*puVar1;
          }
          if (puVar4 < puVar5) goto LAB_0083c691;
          puVar5 = puVar1;
          if (0xf < uVar2) {
            puVar5 = (undefined4 *)*puVar1;
          }
          if ((undefined4 *)(*(int *)(param_1 + 0x14) + (int)puVar5) < puVar4) goto LAB_0083c691;
        }
        FUN_004fffb0(local_30,param_1,puVar4,local_20);
        local_14 = local_14 + 1;
        if (*(uint *)(param_2 + 0x14) < local_14) {
          FUN_004dd294();
        }
        if (*(uint *)(param_2 + 0x18) < 0x10) {
          iVar3 = param_2 + 4;
        }
        else {
          iVar3 = *(int *)(param_2 + 4);
        }
        uVar2 = *(uint *)(param_1 + 0x18);
        local_24 = CONCAT31(local_24._1_3_,*(undefined1 *)(iVar3 + local_14));
        puVar4 = puVar1;
        if (0xf < uVar2) {
          puVar4 = (undefined4 *)*puVar1;
        }
        puVar4 = (undefined4 *)(*(int *)(param_1 + 0x14) + (int)puVar4);
        if (puVar4 == (undefined4 *)0x0) {
LAB_0083c70f:
          FUN_004dd294();
        }
        else {
          puVar5 = puVar1;
          if (0xf < uVar2) {
            puVar5 = (undefined4 *)*puVar1;
          }
          if (puVar4 < puVar5) goto LAB_0083c70f;
          puVar5 = puVar1;
          if (0xf < uVar2) {
            puVar5 = (undefined4 *)*puVar1;
          }
          if ((undefined4 *)(*(int *)(param_1 + 0x14) + (int)puVar5) < puVar4) goto LAB_0083c70f;
        }
        puVar6 = local_38;
        uVar7 = local_24;
      }
      else {
        if (*(uint *)(param_2 + 0x14) < local_14) {
          FUN_004dd294();
        }
        puVar4 = local_18;
        if (0xf < *(uint *)(param_2 + 0x18)) {
          puVar4 = (undefined4 *)*local_18;
        }
        if (*(char *)((int)puVar4 + local_14) == '\n') {
          uVar2 = *(uint *)(param_1 + 0x18);
          puVar4 = puVar1;
          if (0xf < uVar2) {
            puVar4 = (undefined4 *)*puVar1;
          }
          puVar4 = (undefined4 *)(*(int *)(param_1 + 0x14) + (int)puVar4);
          if (puVar4 == (undefined4 *)0x0) {
LAB_0083c7e8:
            FUN_004dd294();
          }
          else {
            puVar5 = puVar1;
            if (0xf < uVar2) {
              puVar5 = (undefined4 *)*puVar1;
            }
            if (puVar4 < puVar5) goto LAB_0083c7e8;
            puVar5 = puVar1;
            if (0xf < uVar2) {
              puVar5 = (undefined4 *)*puVar1;
            }
            if ((undefined4 *)(*(int *)(param_1 + 0x14) + (int)puVar5) < puVar4) goto LAB_0083c7e8;
          }
          uVar7 = 0x20;
          puVar6 = local_48;
        }
        else {
          if (*(uint *)(param_2 + 0x14) < local_14) {
            FUN_004dd294();
          }
          puVar4 = local_18;
          if (0xf < *(uint *)(param_2 + 0x18)) {
            puVar4 = (undefined4 *)*local_18;
          }
          uVar2 = *(uint *)(param_1 + 0x18);
          local_28 = CONCAT31(local_28._1_3_,*(undefined1 *)((int)puVar4 + local_14));
          puVar4 = puVar1;
          if (0xf < uVar2) {
            puVar4 = (undefined4 *)*puVar1;
          }
          puVar4 = (undefined4 *)(*(int *)(param_1 + 0x14) + (int)puVar4);
          if (puVar4 == (undefined4 *)0x0) {
LAB_0083c79f:
            FUN_004dd294();
          }
          else {
            puVar5 = puVar1;
            if (0xf < uVar2) {
              puVar5 = (undefined4 *)*puVar1;
            }
            if (puVar4 < puVar5) goto LAB_0083c79f;
            puVar5 = puVar1;
            if (0xf < uVar2) {
              puVar5 = (undefined4 *)*puVar1;
            }
            if ((undefined4 *)(*(int *)(param_1 + 0x14) + (int)puVar5) < puVar4) goto LAB_0083c79f;
          }
          puVar6 = local_40;
          uVar7 = local_28;
        }
      }
      FUN_004fffb0(puVar6,param_1,puVar4,uVar7);
      uVar2 = *(uint *)(param_2 + 0x14);
      local_14 = local_14 + 1;
    } while (local_14 < uVar2);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0083c830 @ 0083c830 (113 bytes) ---

void __thiscall FUN_0083c830(int param_1,uint param_2)

{
  int iVar1;
  
  if (((*(int *)(param_1 + 0xcc) != 0) &&
      (param_2 < (uint)(*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc) >> 2))) &&
     (iVar1 = FUN_006bc060(0x11), iVar1 != 0)) {
    if ((*(int *)(param_1 + 0xcc) == 0) ||
       ((uint)(*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc) >> 2) <= param_2)) {
      FUN_004dd294();
    }
    FUN_0083c460(*(undefined4 *)(param_1 + 0xc4),
                 *(undefined4 *)(*(int *)(param_1 + 0xcc) + param_2 * 4));
  }
  return;
}



// --- FUN_0083c8b0 @ 0083c8b0 (69 bytes) ---

void __thiscall FUN_0083c8b0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_006bc060(0x11);
  if ((iVar1 != 0) &&
     ((*(int *)(param_1 + 0xcc) == 0 ||
      (*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc) >> 2 == 0)))) {
    FUN_0083c240(*(undefined4 *)(param_1 + 0xc4),param_2);
  }
  return;
}



// --- FUN_0083c900 @ 0083c900 (87 bytes) ---

undefined4 * __thiscall FUN_0083c900(undefined4 *param_1,undefined4 param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00c0d21b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00991a40();
  param_1[0x31] = param_2;
  *param_1 = CZoneMapFrameMenu::vftable;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0083c960 @ 0083c960 (240 bytes) ---

char __thiscall
FUN_0083c960(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0d22d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ecf20(0xd);
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  FUN_004096a0("ComboBox.xml",0xc);
  local_8 = 0;
  cVar1 = FUN_009bc870(local_2c,param_1,0);
  local_8 = 0xffffffff;
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  FUN_009ecf70(DAT_00d4499c);
  if (cVar1 != '\0') {
    *(undefined1 *)(param_1 + 0x30) = 1;
    FUN_00992160(param_4,param_6);
    (**(code **)(*param_1 + 0x18))(param_2,param_3,0);
    FUN_006706d0(param_5);
    *(undefined1 *)((int)param_1 + 0xc1) = 1;
  }
  ExceptionList = local_10;
  return cVar1;
}



// --- FUN_0083ca60 @ 0083ca60 (675 bytes) ---

undefined4 * __fastcall FUN_0083ca60(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0d49b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = NiTArray<struct_CZoneMapFrameWnd::CZoneMapInfo::SINFO_ELEMENT*,class_NiTMallocInterface<struct_CZoneMapFrameWnd::CZoneMapInfo::SINFO_ELEMENT*>_>
               ::vftable;
  param_1[3] = 0;
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  *(undefined2 *)(param_1 + 5) = 0;
  *(undefined2 *)((int)param_1 + 0x16) = 1;
  FUN_0045f970(0);
  param_1[2] = NiTPrimitiveArray<struct_CZoneMapFrameWnd::CZoneMapInfo::SINFO_ELEMENT*>::vftable;
  param_1[6] = 0;
  local_8 = 0;
  param_1[7] = NiTArray<struct_CZoneMapFrameWnd::CZoneMapInfo::SINFO_ELEMENT*,class_NiTMallocInterface<struct_CZoneMapFrameWnd::CZoneMapInfo::SINFO_ELEMENT*>_>
               ::vftable;
  param_1[8] = 0;
  *(undefined2 *)(param_1 + 9) = 0;
  *(undefined2 *)((int)param_1 + 0x26) = 0;
  *(undefined2 *)(param_1 + 10) = 0;
  *(undefined2 *)((int)param_1 + 0x2a) = 1;
  FUN_0045f970(0);
  param_1[7] = NiTPrimitiveArray<struct_CZoneMapFrameWnd::CZoneMapInfo::SINFO_ELEMENT*>::vftable;
  param_1[0xb] = 0;
  local_8._0_1_ = 1;
  param_1[0xc] = NiTArray<struct_CZoneMapFrameWnd::CZoneMapInfo::SINFO_ELEMENT*,class_NiTMallocInterface<struct_CZoneMapFrameWnd::CZoneMapInfo::SINFO_ELEMENT*>_>
                 ::vftable;
  param_1[0xd] = 0;
  *(undefined2 *)(param_1 + 0xe) = 0;
  *(undefined2 *)((int)param_1 + 0x3a) = 0;
  *(undefined2 *)(param_1 + 0xf) = 0;
  *(undefined2 *)((int)param_1 + 0x3e) = 1;
  FUN_0045f970(0);
  param_1[0xc] = NiTPrimitiveArray<struct_CZoneMapFrameWnd::CZoneMapInfo::SINFO_ELEMENT*>::vftable;
  param_1[0x10] = 0;
  local_8._0_1_ = 2;
  param_1[0x11] =
       NiTArray<struct_CZoneMapFrameWnd::CZoneMapInfo::SINFO_ELEMENT*,class_NiTMallocInterface<struct_CZoneMapFrameWnd::CZoneMapInfo::SINFO_ELEMENT*>_>
       ::vftable;
  param_1[0x12] = 0;
  *(undefined2 *)(param_1 + 0x13) = 0;
  *(undefined2 *)((int)param_1 + 0x4e) = 0;
  *(undefined2 *)(param_1 + 0x14) = 0;
  *(undefined2 *)((int)param_1 + 0x52) = 1;
  FUN_0045f970(0);
  param_1[0x11] = NiTPrimitiveArray<struct_CZoneMapFrameWnd::CZoneMapInfo::SINFO_ELEMENT*>::vftable;
  param_1[0x15] = 0;
  local_8._0_1_ = 3;
  param_1[0x16] =
       NiTArray<struct_CZoneMapFrameWnd::CZoneMapInfo::SINFO_ELEMENT*,class_NiTMallocInterface<struct_CZoneMapFrameWnd::CZoneMapInfo::SINFO_ELEMENT*>_>
       ::vftable;
  param_1[0x17] = 0;
  *(undefined2 *)(param_1 + 0x18) = 0;
  *(undefined2 *)((int)param_1 + 0x62) = 0;
  *(undefined2 *)(param_1 + 0x19) = 0;
  *(undefined2 *)((int)param_1 + 0x66) = 1;
  FUN_0045f970(0);
  param_1[0x16] = NiTPrimitiveArray<struct_CZoneMapFrameWnd::CZoneMapInfo::SINFO_ELEMENT*>::vftable;
  param_1[0x1a] = 0;
  local_8 = CONCAT31(local_8._1_3_,4);
  param_1[0x1b] =
       NiTArray<class_NiPointer<class_NiScreenElements>,class_NiTNewInterface<class_NiPointer<class_NiScreenElements>_>_>
       ::vftable;
  param_1[0x1c] = 0;
  *(undefined2 *)(param_1 + 0x1d) = 0;
  *(undefined2 *)((int)param_1 + 0x76) = 0;
  *(undefined2 *)(param_1 + 0x1e) = 0;
  *(undefined2 *)((int)param_1 + 0x7a) = 1;
  FUN_004fbdc0(0);
  param_1[0x1b] = NiTObjectArray<class_NiPointer<class_NiScreenElements>_>::vftable;
  param_1[0x21] = 0;
  param_1[0x1f] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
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
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  *(undefined1 *)((int)param_1 + 0x149) = 0;
  *(undefined1 *)(param_1 + 0x52) = 1;
  param_1[0x20] = 0x4301f;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0083cd10 @ 0083cd10 (7577 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0083cd10(int *param_1,float param_2,float param_3)

{
  uint *puVar1;
  ushort uVar2;
  undefined2 uVar3;
  int *piVar4;
  char cVar5;
  short sVar6;
  float fVar7;
  float *pfVar8;
  int iVar9;
  ushort *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  ushort *puVar16;
  int *piVar17;
  undefined4 *puVar18;
  float *pfVar19;
  undefined4 uVar20;
  int local_60;
  int *local_5c;
  int *local_58;
  undefined4 local_54;
  int *local_50;
  int *local_4c;
  int local_48;
  int *local_44;
  int *local_40 [2];
  int *local_38;
  float local_34;
  ushort *local_30;
  ushort *local_2c;
  ushort *local_28;
  int *local_20;
  float local_1c;
  float local_18;
  char local_12;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0d57d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[0x10] = 0;
  param_1[0x15] = 0;
  param_1[0xb] = 0;
  param_1[6] = 0;
  param_1[0x1a] = 0;
  local_20 = param_1;
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  fVar7 = (float)FUN_00603a70();
  local_18 = fVar7;
  pfVar8 = (float *)FUN_0062ed40();
  if (*(int *)((int)fVar7 + 8) == 0) {
    sVar6 = 0;
  }
  else {
    sVar6 = *(short *)(*(int *)((int)fVar7 + 8) + 0x200);
  }
  if ((int)sVar6 == param_1[1]) {
    local_2c = (ushort *)(*pfVar8 - param_2);
    local_28 = (ushort *)(pfVar8[1] - param_3);
    iVar9 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x1d5);
    if (*(uint *)(iVar9 + 0x18) < 0x10) {
      iVar9 = iVar9 + 4;
    }
    else {
      iVar9 = *(int *)(iVar9 + 4);
    }
    puVar10 = (ushort *)FUN_00455150(iVar9);
    local_34 = *(float *)((int)local_18 + 4);
    local_8 = 0;
    local_30 = puVar10;
    pfVar8 = (float *)FUN_0083a410(param_1 + 2,param_1 + 6);
    if (pfVar8 != (float *)0x0) {
      pfVar8[1] = (float)local_2c;
      pfVar8[2] = (float)local_28;
      *pfVar8 = local_34;
      pfVar8[3] = 1.12104e-44;
      FUN_00413100(&local_30);
      pfVar8[4] = 0.0;
    }
    local_8 = 0xffffffff;
    if (puVar10 != (ushort *)0x0) {
      uVar2 = puVar10[-1];
      puVar16 = puVar10 + -4;
      LOCK();
      iVar9 = *(int *)puVar16;
      *(int *)puVar16 = *(int *)puVar16 + -1;
      UNLOCK();
      if (iVar9 == 2) {
        FUN_00401000();
        FUN_00455030(puVar10,uVar2);
        LOCK();
        DAT_00d5a270 = (int *)0x0;
        UNLOCK();
      }
    }
    if (_DAT_00d7136c < (float)param_1[0x26] != (_DAT_00d7136c == (float)param_1[0x26])) {
      local_1c = (float)FUN_00455150(&DAT_00c4f132);
      uVar20 = *(undefined4 *)((int)local_18 + 4);
      local_8 = 1;
      puVar11 = (undefined4 *)FUN_0083a410(param_1 + 2,param_1 + 6);
      if (puVar11 != (undefined4 *)0x0) {
        puVar11[1] = local_2c;
        puVar11[2] = local_28;
        *puVar11 = uVar20;
        puVar11[3] = 8;
        FUN_00413100(&local_1c);
        puVar11[4] = 1;
      }
      local_8 = 0xffffffff;
      FUN_00401710();
    }
  }
  local_11 = '\0';
  uVar12 = FUN_0060e440();
  local_1c = (float)(uVar12 & 0xffff);
  if (*(int **)(DAT_00d7b87c + 0x68) != (int *)0x0) {
    uVar12 = (**(code **)(**(int **)(DAT_00d7b87c + 0x68) + 0x18))();
    local_1c = (float)(uVar12 & 0xffff);
  }
  local_28 = (ushort *)FUN_006bc060(0xc);
  if (local_28 != (ushort *)0x0) {
    local_4c = (int *)**(undefined4 **)((int)local_28 + 0xc0);
    local_50 = (int *)((int)local_28 + 0xbc);
    local_40[0] = local_50;
    while( true ) {
      piVar15 = local_4c;
      piVar14 = local_50;
      local_44 = (int *)local_40[0][1];
      if ((local_50 == (int *)0x0) || (local_50 != local_40[0])) {
        FUN_004dd294();
      }
      if (piVar15 == local_44) break;
      if (piVar14 == (int *)0x0) {
        FUN_004dd294();
      }
      if (piVar15 == (int *)piVar14[1]) {
        FUN_004dd294();
      }
      iVar9 = piVar15[4];
      iVar13 = FUN_00604210();
      if ((*(int *)(iVar13 + 0x49c) == 0) ||
         (iVar13 = FUN_00604210(), *(int *)(iVar9 + 4) != *(int *)(iVar13 + 0x4c8))) {
        if (((int)*(short *)(iVar9 + 0x34) == param_1[1]) &&
           (((*(int *)(iVar9 + 0x6c) == DAT_00d7ba08 &&
             (*(int *)(iVar9 + 4) != *(int *)((int)local_18 + 4))) &&
            (*(short *)(iVar9 + 0x68) == local_1c._0_2_)))) {
          if (DAT_00d7574c == 0) {
            FUN_005ef300();
          }
          uVar20 = *(undefined4 *)(iVar9 + 4);
          FUN_00603a70(uVar20);
          cVar5 = FUN_00625310(uVar20);
          if (cVar5 == '\0') {
            if (DAT_00d7574c == 0) {
              FUN_005ef300();
            }
            uVar20 = *(undefined4 *)(iVar9 + 4);
            FUN_00603a70(uVar20);
            cVar5 = FUN_00625410(uVar20);
            if (cVar5 != '\0') goto LAB_0083d075;
            FUN_004128c0(iVar9 + 8);
            local_34 = *(float *)(iVar9 + 0x38) - param_2;
            uVar20 = *(undefined4 *)(iVar9 + 4);
            local_30 = (ushort *)(*(float *)(iVar9 + 0x3c) - param_3);
            local_8 = 3;
            puVar11 = (undefined4 *)FUN_0083a410(param_1 + 7,param_1 + 0xb);
            if (puVar11 != (undefined4 *)0x0) {
              puVar11[1] = local_34;
              puVar11[2] = local_30;
              *puVar11 = uVar20;
              puVar11[3] = 0x10;
              FUN_00413100(&local_2c);
              puVar11[4] = 0;
            }
          }
          else {
LAB_0083d075:
            local_30 = (ushort *)FUN_00455150(iVar9 + 8);
            local_34 = *(float *)(iVar9 + 0x38) - param_2;
            uVar20 = *(undefined4 *)(iVar9 + 4);
            local_38 = (int *)(*(float *)(iVar9 + 0x3c) - param_3);
            local_8 = 2;
            puVar11 = (undefined4 *)FUN_0083a410(param_1 + 7,param_1 + 0xb);
            if (puVar11 != (undefined4 *)0x0) {
              puVar11[1] = local_34;
              puVar11[2] = local_38;
              *puVar11 = uVar20;
              puVar11[3] = 0x10;
              FUN_00413100(&local_30);
              puVar11[4] = 3;
            }
          }
          local_8 = 0xffffffff;
          FUN_00401710();
        }
      }
      else {
        local_11 = '\x01';
      }
      FUN_00b36cd0();
    }
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar9 = FUN_00603a70();
  if (*(int *)(iVar9 + 0x2f8) == 2) {
    local_48 = FUN_00604210();
    local_44 = (int *)**(undefined4 **)(local_48 + 0x3fc);
    local_48 = local_48 + 0x3f8;
    while( true ) {
      iVar9 = local_48;
      iVar13 = FUN_00604210();
      piVar14 = *(int **)(iVar13 + 0x3fc);
      if ((iVar9 == 0) || (iVar9 != iVar13 + 0x3f8)) {
        FUN_004dd294();
      }
      if (local_44 == piVar14) break;
      if (iVar9 == 0) {
        FUN_004dd294();
      }
      if (local_44 == *(int **)(iVar9 + 4)) {
        FUN_004dd294();
      }
      iVar9 = local_44[4];
      iVar13 = FUN_00604210();
      if ((*(int *)(iVar13 + 0x49c) == 0) ||
         (iVar13 = FUN_00604210(), *(int *)(iVar9 + 4) != *(int *)(iVar13 + 0x4c8))) {
        if (((((int)*(short *)(iVar9 + 0x34) == param_1[1]) &&
             (*(int *)(iVar9 + 0x60) == DAT_00d7ba08)) &&
            (*(int *)(iVar9 + 4) != *(int *)((int)local_18 + 4))) &&
           (((*(byte *)(param_1 + 0x20) & 0x10) != 0 && (*(short *)(iVar9 + 0x52) == local_1c._0_2_)
            ))) {
          if (DAT_00d7574c == 0) {
            FUN_005ef300();
          }
          uVar20 = *(undefined4 *)(iVar9 + 4);
          FUN_00603a70(uVar20);
          cVar5 = FUN_00625310(uVar20);
          if (cVar5 == '\0') {
            if (DAT_00d7574c == 0) {
              FUN_005ef300();
            }
            uVar20 = *(undefined4 *)(iVar9 + 4);
            FUN_00603a70(uVar20);
            cVar5 = FUN_00625410(uVar20);
            if (cVar5 != '\0') goto LAB_0083d2b7;
            FUN_004128c0(iVar9 + 8);
            local_40[0] = (int *)(*(float *)(iVar9 + 0x38) - param_2);
            uVar20 = *(undefined4 *)(iVar9 + 4);
            local_38 = (int *)(*(float *)(iVar9 + 0x3c) - param_3);
            local_8 = 5;
            puVar11 = (undefined4 *)FUN_0083a410(param_1 + 7,param_1 + 0xb);
            if (puVar11 != (undefined4 *)0x0) {
              puVar11[1] = local_40[0];
              puVar11[2] = local_38;
              *puVar11 = uVar20;
              puVar11[3] = 0x10;
              FUN_00413100(&local_30);
              puVar11[4] = 0;
            }
          }
          else {
LAB_0083d2b7:
            local_2c = (ushort *)FUN_00455150(iVar9 + 8);
            local_40[0] = (int *)(*(float *)(iVar9 + 0x38) - param_2);
            uVar20 = *(undefined4 *)(iVar9 + 4);
            local_38 = (int *)(*(float *)(iVar9 + 0x3c) - param_3);
            local_8 = 4;
            puVar11 = (undefined4 *)FUN_0083a410(param_1 + 7,param_1 + 0xb);
            if (puVar11 != (undefined4 *)0x0) {
              puVar11[1] = local_40[0];
              puVar11[2] = local_38;
              *puVar11 = uVar20;
              puVar11[3] = 0x10;
              FUN_00413100(&local_2c);
              puVar11[4] = 3;
            }
          }
          local_8 = 0xffffffff;
          FUN_00401710();
        }
        FUN_00b36cd0();
      }
      else {
        local_11 = '\x01';
        FUN_00b36cd0();
      }
    }
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  cVar5 = FUN_006242f0();
  if ((cVar5 != '\0') && (*(short *)(*(int *)((int)local_18 + 8) + 0x200) == (short)param_1[1])) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar9 = FUN_00603a70();
    local_50 = (int *)(iVar9 + 0x32c);
    local_4c = (int *)**(undefined4 **)(iVar9 + 0x330);
    local_40[0] = local_50;
    while( true ) {
      piVar15 = local_4c;
      piVar14 = local_50;
      local_44 = (int *)local_40[0][1];
      if ((local_50 == (int *)0x0) || (local_50 != local_40[0])) {
        FUN_004dd294();
      }
      if (piVar15 == local_44) break;
      if (piVar14 == (int *)0x0) {
        FUN_004dd294();
      }
      if (piVar15 == (int *)piVar14[1]) {
        FUN_004dd294();
      }
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      iVar9 = FUN_00603a70();
      if ((short)piVar15[0xc] == *(short *)(iVar9 + 0x2d2)) {
        if (piVar15 == (int *)piVar14[1]) {
          FUN_004dd294();
        }
        if (DAT_00d7574c == 0) {
          FUN_005ef300();
        }
        iVar9 = FUN_00603a70();
        if (piVar15[4] == *(int *)(iVar9 + 4)) goto LAB_0083d65b;
        if (local_28 != (ushort *)0x0) {
          if (piVar15 == (int *)piVar14[1]) {
            FUN_004dd294();
          }
          cVar5 = FUN_009871e0(piVar15[4]);
          if (cVar5 != '\0') goto LAB_0083d65b;
        }
        iVar9 = FUN_00604210();
        if (*(int *)(iVar9 + 0x49c) == 0) {
LAB_0083d4af:
          if (piVar15 == (int *)piVar14[1]) {
            FUN_004dd294();
          }
          if (0.0 < (float)piVar15[0xd] != NAN((float)piVar15[0xd])) {
            if (piVar15 == (int *)piVar14[1]) {
              FUN_004dd294();
            }
            if (0.0 < (float)piVar15[0xe] != NAN((float)piVar15[0xe])) {
              if (DAT_00d7574c == 0) {
                FUN_005ef300();
              }
              iVar9 = FUN_00603a70();
              if (*(short *)(iVar9 + 0x2d2) == 1) {
                if (piVar15 == (int *)piVar14[1]) {
                  FUN_004dd294();
                }
                if ((uint)piVar15[0xb] < 0x10) {
                  piVar17 = piVar15 + 6;
                }
                else {
                  piVar17 = (int *)piVar15[6];
                }
                local_30 = (ushort *)FUN_00455150(piVar17);
                local_8 = 6;
                if (((piVar15 == (int *)piVar14[1]) &&
                    (FUN_004dd294(), piVar15 == (int *)piVar14[1])) &&
                   (FUN_004dd294(), piVar15 == (int *)piVar14[1])) {
                  FUN_004dd294();
                }
                iVar9 = piVar15[4];
                local_38 = (int *)((float)piVar15[0xd] - param_2);
                local_34 = (float)piVar15[0xe] - param_3;
                piVar14 = (int *)FUN_0083a410(param_1 + 7,param_1 + 0xb);
                if (piVar14 != (int *)0x0) {
                  piVar14[1] = (int)local_38;
                  piVar14[2] = (int)local_34;
                  *piVar14 = iVar9;
                  piVar14[3] = 0x10;
                  FUN_00413100(&local_30);
                  piVar14[4] = 1;
                }
              }
              else {
                if (piVar15 == (int *)piVar14[1]) {
                  FUN_004dd294();
                }
                if ((uint)piVar15[0xb] < 0x10) {
                  piVar17 = piVar15 + 6;
                }
                else {
                  piVar17 = (int *)piVar15[6];
                }
                local_30 = (ushort *)FUN_00455150(piVar17);
                local_8 = 7;
                if (((piVar15 == (int *)piVar14[1]) &&
                    (FUN_004dd294(), piVar15 == (int *)piVar14[1])) &&
                   (FUN_004dd294(), piVar15 == (int *)piVar14[1])) {
                  FUN_004dd294();
                }
                iVar9 = piVar15[4];
                local_38 = (int *)((float)piVar15[0xd] - param_2);
                local_34 = (float)piVar15[0xe] - param_3;
                piVar14 = (int *)FUN_0083a410(param_1 + 7,param_1 + 0xb);
                if (piVar14 != (int *)0x0) {
                  piVar14[1] = (int)local_38;
                  piVar14[2] = (int)local_34;
                  *piVar14 = iVar9;
                  piVar14[3] = 0x10;
                  FUN_00413100(&local_30);
                  piVar14[4] = 2;
                }
              }
              local_8 = 0xffffffff;
              FUN_00401710();
            }
          }
          goto LAB_0083d65b;
        }
        if (piVar15 == (int *)piVar14[1]) {
          FUN_004dd294();
        }
        iVar9 = FUN_00604210();
        if (piVar15[4] != *(int *)(iVar9 + 0x4c8)) goto LAB_0083d4af;
        if (piVar15 == (int *)piVar14[1]) {
          FUN_004dd294();
        }
        if ((short)piVar15[0xc] == 3) goto LAB_0083d4af;
        local_11 = '\x01';
        FUN_006297f0();
      }
      else {
LAB_0083d65b:
        FUN_006297f0();
      }
    }
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  cVar5 = FUN_00624580();
  if (cVar5 != '\0') {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar9 = FUN_00603a70();
    local_50 = (int *)(iVar9 + 0x338);
    local_4c = (int *)**(undefined4 **)(iVar9 + 0x33c);
    local_40[0] = local_50;
LAB_0083d6c3:
    piVar15 = local_50;
    piVar14 = (int *)local_40[0][1];
    if ((local_50 == (int *)0x0) || (local_50 != local_40[0])) {
      FUN_004dd294();
    }
    if (local_4c != piVar14) {
      if (piVar15 == (int *)0x0) {
        FUN_004dd294();
      }
      if (local_4c == (int *)piVar15[1]) {
        FUN_004dd294();
      }
      piVar14 = (int *)local_4c[4];
      if ((piVar14 == (int *)0x0) || ((char)piVar14[8] == '\0')) {
LAB_0083dc75:
        FUN_00b36cd0();
        goto LAB_0083d6c3;
      }
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      iVar9 = FUN_00603a70();
      if ((*piVar14 == *(int *)(iVar9 + 4)) ||
         ((local_28 != (ushort *)0x0 && (cVar5 = FUN_009871e0(*piVar14), cVar5 != '\0'))))
      goto LAB_0083dc75;
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      iVar9 = *piVar14;
      FUN_00603a70(iVar9);
      iVar9 = FUN_00625000(iVar9);
      if (iVar9 != 0) goto LAB_0083dc75;
      iVar9 = FUN_00604210();
      if ((*(int *)(iVar9 + 0x49c) == 0) ||
         (iVar9 = FUN_00604210(), *piVar14 != *(int *)(iVar9 + 0x4c8))) {
        if ((0.0 < (float)piVar14[9] == NAN((float)piVar14[9])) ||
           (0.0 < (float)piVar14[10] == NAN((float)piVar14[10]))) goto LAB_0083dc75;
        if (DAT_00d7574c == 0) {
          FUN_005ef300();
        }
        iVar9 = FUN_00603a70();
        if (*(short *)(iVar9 + 0x2d6) == 1) {
          if ((char)piVar14[0xb] == '\0') {
            if ((uint)piVar14[7] < 0x10) {
              piVar15 = piVar14 + 2;
            }
            else {
              piVar15 = (int *)piVar14[2];
            }
            local_30 = (ushort *)FUN_00455150(piVar15);
            local_44 = (int *)((float)piVar14[9] - param_2);
            iVar9 = *piVar14;
            local_38 = (int *)((float)piVar14[10] - param_3);
            local_8 = 0xb;
            piVar14 = (int *)FUN_0083a410(param_1 + 7,param_1 + 0xb);
            if (piVar14 != (int *)0x0) {
              piVar14[1] = (int)local_44;
              piVar14[2] = (int)local_38;
              *piVar14 = iVar9;
              piVar14[3] = 0x10;
              FUN_00413100(&local_30);
              piVar14[4] = 1;
            }
            local_8 = 0xffffffff;
            FUN_00401710();
            FUN_00b36cd0();
            goto LAB_0083d6c3;
          }
          sVar6 = *(short *)((int)piVar14 + 0x2e);
          if (sVar6 != -1) {
            if (sVar6 == 0) {
              if ((uint)piVar14[7] < 0x10) {
                piVar15 = piVar14 + 2;
              }
              else {
                piVar15 = (int *)piVar14[2];
              }
              FUN_004128c0(piVar15);
              local_44 = (int *)((float)piVar14[9] - param_2);
              iVar9 = *piVar14;
              local_38 = (int *)((float)piVar14[10] - param_3);
              local_8 = 9;
              piVar14 = (int *)FUN_0083a410(param_1 + 7,param_1 + 0xb);
              if (piVar14 != (int *)0x0) {
                piVar14[1] = (int)local_44;
                piVar14[2] = (int)local_38;
                *piVar14 = iVar9;
                piVar14[3] = 0x10;
                FUN_00413100(&local_2c);
                piVar14[4] = 5;
              }
              local_8 = 0xffffffff;
              FUN_00401710();
              FUN_00b36cd0();
            }
            else {
              if (sVar6 != 1) goto LAB_0083dc75;
              if ((uint)piVar14[7] < 0x10) {
                piVar15 = piVar14 + 2;
              }
              else {
                piVar15 = (int *)piVar14[2];
              }
              FUN_004128c0(piVar15);
              local_44 = (int *)((float)piVar14[9] - param_2);
              iVar9 = *piVar14;
              local_38 = (int *)((float)piVar14[10] - param_3);
              local_8 = 10;
              piVar14 = (int *)FUN_0083a410(param_1 + 7,param_1 + 0xb);
              if (piVar14 != (int *)0x0) {
                piVar14[1] = (int)local_44;
                piVar14[2] = (int)local_38;
                *piVar14 = iVar9;
                piVar14[3] = 0x10;
                FUN_00413100(&local_1c);
                piVar14[4] = 6;
              }
              local_8 = 0xffffffff;
              FUN_00401710();
              FUN_00b36cd0();
            }
            goto LAB_0083d6c3;
          }
          if ((uint)piVar14[7] < 0x10) {
            piVar15 = piVar14 + 2;
          }
          else {
            piVar15 = (int *)piVar14[2];
          }
          local_30 = (ushort *)FUN_00455150(piVar15);
          local_38 = (int *)((float)piVar14[9] - param_2);
          iVar9 = *piVar14;
          local_44 = (int *)((float)piVar14[10] - param_3);
          local_8 = 8;
          piVar14 = (int *)FUN_0083a410(param_1 + 7,param_1 + 0xb);
          if (piVar14 != (int *)0x0) {
            piVar14[1] = (int)local_38;
            piVar15 = local_44;
LAB_0083d85b:
            piVar14[3] = 0x10;
            piVar14[2] = (int)piVar15;
            *piVar14 = iVar9;
            FUN_00413100(&local_30);
            piVar14[4] = 7;
          }
        }
        else if ((char)piVar14[0xb] == '\0') {
          if ((uint)piVar14[7] < 0x10) {
            piVar15 = piVar14 + 2;
          }
          else {
            piVar15 = (int *)piVar14[2];
          }
          local_30 = (ushort *)FUN_00455150(piVar15);
          local_44 = (int *)((float)piVar14[9] - param_2);
          iVar9 = *piVar14;
          local_38 = (int *)((float)piVar14[10] - param_3);
          local_8 = 0xf;
          piVar14 = (int *)FUN_0083a410(param_1 + 7,param_1 + 0xb);
          if (piVar14 != (int *)0x0) {
            piVar14[1] = (int)local_44;
            piVar14[2] = (int)local_38;
            *piVar14 = iVar9;
            piVar14[3] = 0x10;
            FUN_00413100(&local_30);
            piVar14[4] = 2;
          }
        }
        else {
          sVar6 = *(short *)((int)piVar14 + 0x2e);
          if (sVar6 != -1) {
            if (sVar6 == 0) {
              if ((uint)piVar14[7] < 0x10) {
                piVar15 = piVar14 + 2;
              }
              else {
                piVar15 = (int *)piVar14[2];
              }
              FUN_004128c0(piVar15);
              local_44 = (int *)((float)piVar14[9] - param_2);
              iVar9 = *piVar14;
              local_38 = (int *)((float)piVar14[10] - param_3);
              local_8 = 0xd;
              piVar14 = (int *)FUN_0083a410(param_1 + 7,param_1 + 0xb);
              if (piVar14 != (int *)0x0) {
                piVar14[1] = (int)local_44;
                piVar14[2] = (int)local_38;
                *piVar14 = iVar9;
                piVar14[3] = 0x10;
                FUN_00413100(&local_18);
                piVar14[4] = 5;
              }
              local_8 = 0xffffffff;
              FUN_00401710();
              FUN_00b36cd0();
            }
            else {
              if (sVar6 != 1) goto LAB_0083dc75;
              if ((uint)piVar14[7] < 0x10) {
                piVar15 = piVar14 + 2;
              }
              else {
                piVar15 = (int *)piVar14[2];
              }
              FUN_004128c0(piVar15);
              local_44 = (int *)((float)piVar14[9] - param_2);
              iVar9 = *piVar14;
              local_38 = (int *)((float)piVar14[10] - param_3);
              local_8 = 0xe;
              piVar14 = (int *)FUN_0083a410(param_1 + 7,param_1 + 0xb);
              if (piVar14 != (int *)0x0) {
                piVar14[1] = (int)local_44;
                piVar14[2] = (int)local_38;
                *piVar14 = iVar9;
                piVar14[3] = 0x10;
                FUN_00413100(&local_34);
                piVar14[4] = 6;
              }
              local_8 = 0xffffffff;
              FUN_00401710();
              FUN_00b36cd0();
            }
            goto LAB_0083d6c3;
          }
          if ((uint)piVar14[7] < 0x10) {
            piVar15 = piVar14 + 2;
          }
          else {
            piVar15 = (int *)piVar14[2];
          }
          local_30 = (ushort *)FUN_00455150(piVar15);
          local_44 = (int *)((float)piVar14[9] - param_2);
          iVar9 = *piVar14;
          local_38 = (int *)((float)piVar14[10] - param_3);
          local_8 = 0xc;
          piVar14 = (int *)FUN_0083a410(param_1 + 7,param_1 + 0xb);
          if (piVar14 != (int *)0x0) {
            piVar14[1] = (int)local_44;
            piVar15 = local_38;
            goto LAB_0083d85b;
          }
        }
        local_8 = 0xffffffff;
        FUN_00401710();
        FUN_00b36cd0();
        goto LAB_0083d6c3;
      }
      local_11 = '\x01';
      FUN_00b36cd0();
      goto LAB_0083d6c3;
    }
  }
  local_2c = (ushort *)(DAT_00d772c4 + 0x26e);
  local_34 = 0.0;
  if (*(short *)(DAT_00d772c4 + 0x26e) != 0) {
    local_44 = (int *)(DAT_00d772c4 + 0x268);
    do {
      puVar11 = *(undefined4 **)(*local_44 + (int)local_34 * 4);
      if (puVar11 != (undefined4 *)0x0) {
        if ((uint)puVar11[0xb] < 0x10) {
          puVar18 = puVar11 + 6;
        }
        else {
          puVar18 = (undefined4 *)puVar11[6];
        }
        fVar7 = (float)FUN_00455150(puVar18);
        local_38 = (int *)((float)puVar11[2] - param_2);
        local_40[0] = (int *)*puVar11;
        local_30 = (ushort *)((float)puVar11[3] - param_3);
        local_8 = 0x10;
        local_28 = (ushort *)fVar7;
        puVar11 = (undefined4 *)FUN_0083a410(param_1 + 0x11,param_1 + 0x15);
        if (puVar11 != (undefined4 *)0x0) {
          puVar11[1] = local_38;
          *puVar11 = local_40[0];
          puVar11[3] = 0x40000;
          puVar11[2] = local_30;
          if ((float)puVar11[6] != fVar7) {
            if (fVar7 != 0.0) {
              LOCK();
              *(int *)((int)fVar7 + -8) = *(int *)((int)fVar7 + -8) + 1;
              UNLOCK();
            }
            local_30 = (ushort *)puVar11[6];
            if (local_30 != (ushort *)0x0) {
              local_38 = (int *)(uint)local_30[-1];
              puVar10 = local_30 + -4;
              LOCK();
              iVar9 = *(int *)puVar10;
              *(int *)puVar10 = *(int *)puVar10 + -1;
              UNLOCK();
              if (iVar9 == 2) {
                local_40[0] = (int *)GetCurrentThreadId();
                do {
                  piVar14 = (int *)0x0;
                  LOCK();
                  piVar15 = local_40[0];
                  if (DAT_00d5a270 != (int *)0x0) {
                    piVar14 = DAT_00d5a270;
                    piVar15 = DAT_00d5a270;
                  }
                  DAT_00d5a270 = piVar15;
                  UNLOCK();
                } while (piVar14 != (int *)0x0);
                FUN_00455030(local_30,local_38);
                LOCK();
                DAT_00d5a270 = (int *)0x0;
                UNLOCK();
              }
            }
            puVar11[6] = fVar7;
          }
          puVar11[4] = 0;
        }
        local_8 = 0xffffffff;
        if (fVar7 != 0.0) {
          local_40[0] = (int *)(uint)*(ushort *)((int)fVar7 + -2);
          piVar14 = (int *)((int)fVar7 + -8);
          LOCK();
          iVar9 = *piVar14;
          *piVar14 = *piVar14 + -1;
          UNLOCK();
          if (iVar9 == 2) {
            piVar14 = (int *)GetCurrentThreadId();
            do {
              piVar15 = (int *)0x0;
              LOCK();
              piVar17 = piVar14;
              if (DAT_00d5a270 != (int *)0x0) {
                piVar15 = DAT_00d5a270;
                piVar17 = DAT_00d5a270;
              }
              DAT_00d5a270 = piVar17;
              UNLOCK();
            } while (piVar15 != (int *)0x0);
            FUN_00455030(fVar7,local_40[0]);
            LOCK();
            DAT_00d5a270 = (int *)0x0;
            UNLOCK();
          }
        }
      }
      local_34 = (float)((int)local_34 + 1);
    } while ((uint)local_34 < (uint)*local_2c);
  }
  local_5c = (int *)0x0;
  local_58 = (int *)0x0;
  local_54 = 0;
  local_8._0_1_ = 0x11;
  local_8._1_3_ = 0;
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603bd0(&local_60);
  if (local_58 < local_5c) {
    FUN_004dd294();
  }
  local_30 = (ushort *)(DAT_00d772c4 + 0x25e);
  local_2c = (ushort *)0x0;
  if (*(short *)(DAT_00d772c4 + 0x25e) != 0) {
    local_44 = (int *)(DAT_00d772c4 + 600);
    do {
      piVar15 = local_5c;
      piVar14 = *(int **)(*local_44 + (int)local_2c * 4);
      if (piVar14 != (int *)0x0) {
        if ((char)piVar14[0xc] != '\0') {
          local_12 = '\0';
          if (local_58 < local_5c) {
            FUN_004dd294();
          }
          local_50 = &local_60;
          while( true ) {
            piVar17 = local_58;
            if (local_58 < local_5c) {
              FUN_004dd294();
            }
            if ((local_50 == (int *)0x0) || (local_50 != &local_60)) {
              FUN_004dd294();
            }
            if (piVar15 == piVar17) break;
            if (local_50 == (int *)0x0) {
              FUN_004dd294();
            }
            if ((int *)local_50[2] <= piVar15) {
              FUN_004dd294();
            }
            if (*piVar14 == (-2000000000 - *(int *)(*piVar15 + 4)) % 100000) {
              local_12 = '\x01';
            }
            if ((int *)local_50[2] <= piVar15) {
              FUN_004dd294();
            }
            piVar15 = piVar15 + 1;
          }
          if (local_12 == '\0') goto LAB_0083e32c;
        }
        piVar15 = local_20;
        local_28 = (ushort *)((float)piVar14[2] - param_2);
        local_18 = (float)piVar14[3] - param_3;
        if ((((local_20[0x20] & 0x2000U) == 0) || (DAT_00d77360 == 0)) ||
           (sVar6 = FUN_0085fc30(*piVar14), sVar6 != 4)) {
          if ((((piVar15[0x20] & 0x1000U) == 0) || (DAT_00d77360 == 0)) ||
             (sVar6 = FUN_0085fb20(*piVar14), sVar6 != 2)) {
            if ((*(byte *)(piVar15 + 0x20) & 2) != 0) {
              if ((uint)piVar14[0xb] < 0x10) {
                piVar15 = piVar14 + 6;
              }
              else {
                piVar15 = (int *)piVar14[6];
              }
              local_1c = (float)FUN_00455150(piVar15);
              local_34 = (float)(int)(short)piVar14[1];
              local_38 = (int *)*piVar14;
              puVar1 = (uint *)(local_20 + 0x10);
              local_8 = CONCAT31(local_8._1_3_,0x14);
              if (*puVar1 == (uint)*(ushort *)((int)local_20 + 0x3a)) {
                piVar14 = (int *)FUN_00401370(0x1c);
                if (piVar14 == (int *)0x0) {
                  piVar14 = (int *)0x0;
                }
                else {
                  *piVar14 = 0;
                  piVar14[1] = 0;
                  piVar14[3] = 0;
                  piVar14[2] = 0;
                  piVar14[4] = 0;
                  piVar14[5] = -1;
                  piVar14[6] = 0;
                }
                local_40[0] = piVar14;
                if (piVar14 != (int *)0x0) {
                  FUN_0043d110(local_40);
                }
              }
              else {
                piVar14 = *(int **)(local_20[0xd] + *puVar1 * 4);
              }
              *puVar1 = *puVar1 + 1;
              if (piVar14 != (int *)0x0) {
                piVar14[1] = (int)local_28;
                *piVar14 = (int)local_38;
                piVar14[3] = 2;
                piVar14[2] = (int)local_18;
                if ((float)piVar14[6] != local_1c) {
                  if (local_1c != 0.0) {
                    LOCK();
                    *(int *)((int)local_1c + -8) = *(int *)((int)local_1c + -8) + 1;
                    UNLOCK();
                  }
                  iVar9 = piVar14[6];
                  if (iVar9 != 0) {
                    local_40[0] = (int *)(uint)*(ushort *)(iVar9 + -2);
                    piVar15 = (int *)(iVar9 + -8);
                    LOCK();
                    iVar13 = *piVar15;
                    *piVar15 = *piVar15 + -1;
                    UNLOCK();
                    if (iVar13 == 2) {
                      piVar15 = (int *)GetCurrentThreadId();
                      do {
                        piVar17 = (int *)0x0;
                        LOCK();
                        piVar4 = piVar15;
                        if (DAT_00d5a270 != (int *)0x0) {
                          piVar17 = DAT_00d5a270;
                          piVar4 = DAT_00d5a270;
                        }
                        DAT_00d5a270 = piVar4;
                        UNLOCK();
                      } while (piVar17 != (int *)0x0);
                      FUN_00455030(iVar9,local_40[0]);
                      LOCK();
                      DAT_00d5a270 = (int *)0x0;
                      UNLOCK();
                    }
                  }
                  piVar14[6] = (int)local_1c;
                }
                piVar14[4] = (int)local_34;
              }
              local_8._0_1_ = 0x11;
              if (local_1c != 0.0) {
                uVar3 = *(undefined2 *)((int)local_1c + -2);
                piVar14 = (int *)((int)local_1c + -8);
                LOCK();
                iVar9 = *piVar14;
                *piVar14 = *piVar14 + -1;
                UNLOCK();
                if (iVar9 == 2) {
                  piVar14 = (int *)GetCurrentThreadId();
                  do {
                    piVar15 = (int *)0x0;
                    LOCK();
                    piVar17 = piVar14;
                    if (DAT_00d5a270 != (int *)0x0) {
                      piVar15 = DAT_00d5a270;
                      piVar17 = DAT_00d5a270;
                    }
                    DAT_00d5a270 = piVar17;
                    UNLOCK();
                  } while (piVar15 != (int *)0x0);
                  FUN_00455030(local_1c,uVar3);
                  LOCK();
                  DAT_00d5a270 = (int *)0x0;
                  UNLOCK();
                }
              }
            }
          }
          else {
            if ((uint)piVar14[0xb] < 0x10) {
              piVar15 = piVar14 + 6;
            }
            else {
              piVar15 = (int *)piVar14[6];
            }
            fVar7 = (float)FUN_00455150(piVar15);
            iVar9 = *piVar14;
            local_8 = CONCAT31(local_8._1_3_,0x13);
            local_34 = fVar7;
            piVar14 = (int *)FUN_0083a410(local_20 + 0xc,local_20 + 0x10);
            if (piVar14 != (int *)0x0) {
              *piVar14 = iVar9;
              piVar14[1] = (int)local_28;
              piVar14[3] = 2;
              piVar14[2] = (int)local_18;
              if ((float)piVar14[6] != fVar7) {
                if (fVar7 != 0.0) {
                  LOCK();
                  *(int *)((int)fVar7 + -8) = *(int *)((int)fVar7 + -8) + 1;
                  UNLOCK();
                }
                iVar9 = piVar14[6];
                if (iVar9 != 0) {
                  local_38 = (int *)(uint)*(ushort *)(iVar9 + -2);
                  piVar15 = (int *)(iVar9 + -8);
                  LOCK();
                  iVar13 = *piVar15;
                  *piVar15 = *piVar15 + -1;
                  UNLOCK();
                  if (iVar13 == 2) {
                    local_40[0] = (int *)GetCurrentThreadId();
                    do {
                      piVar15 = (int *)0x0;
                      LOCK();
                      piVar17 = local_40[0];
                      if (DAT_00d5a270 != (int *)0x0) {
                        piVar15 = DAT_00d5a270;
                        piVar17 = DAT_00d5a270;
                      }
                      DAT_00d5a270 = piVar17;
                      UNLOCK();
                    } while (piVar15 != (int *)0x0);
                    FUN_00455030(iVar9,local_38);
                    LOCK();
                    DAT_00d5a270 = (int *)0x0;
                    UNLOCK();
                  }
                }
                piVar14[6] = (int)fVar7;
              }
              piVar14[4] = 100;
            }
            local_8._0_1_ = 0x11;
            if (fVar7 != 0.0) {
              uVar3 = *(undefined2 *)((int)fVar7 + -2);
              piVar14 = (int *)((int)fVar7 + -8);
              LOCK();
              iVar9 = *piVar14;
              *piVar14 = *piVar14 + -1;
              UNLOCK();
              if (iVar9 == 2) {
                piVar14 = (int *)GetCurrentThreadId();
                do {
                  piVar15 = (int *)0x0;
                  LOCK();
                  piVar17 = piVar14;
                  if (DAT_00d5a270 != (int *)0x0) {
                    piVar15 = DAT_00d5a270;
                    piVar17 = DAT_00d5a270;
                  }
                  DAT_00d5a270 = piVar17;
                  UNLOCK();
                } while (piVar15 != (int *)0x0);
                goto LAB_0083e061;
              }
            }
          }
        }
        else {
          if ((uint)piVar14[0xb] < 0x10) {
            piVar17 = piVar14 + 6;
          }
          else {
            piVar17 = (int *)piVar14[6];
          }
          fVar7 = (float)FUN_00455150(piVar17);
          iVar9 = *piVar14;
          local_8 = CONCAT31(local_8._1_3_,0x12);
          local_34 = fVar7;
          piVar14 = (int *)FUN_0083a410(piVar15 + 0xc,piVar15 + 0x10);
          if (piVar14 != (int *)0x0) {
            *piVar14 = iVar9;
            piVar14[1] = (int)local_28;
            piVar14[3] = 2;
            piVar14[2] = (int)local_18;
            if ((float)piVar14[6] != fVar7) {
              if (fVar7 != 0.0) {
                LOCK();
                *(int *)((int)fVar7 + -8) = *(int *)((int)fVar7 + -8) + 1;
                UNLOCK();
              }
              iVar9 = piVar14[6];
              if (iVar9 != 0) {
                local_38 = (int *)(uint)*(ushort *)(iVar9 + -2);
                piVar15 = (int *)(iVar9 + -8);
                LOCK();
                iVar13 = *piVar15;
                *piVar15 = *piVar15 + -1;
                UNLOCK();
                if (iVar13 == 2) {
                  local_40[0] = (int *)GetCurrentThreadId();
                  do {
                    piVar15 = (int *)0x0;
                    LOCK();
                    piVar17 = local_40[0];
                    if (DAT_00d5a270 != (int *)0x0) {
                      piVar15 = DAT_00d5a270;
                      piVar17 = DAT_00d5a270;
                    }
                    DAT_00d5a270 = piVar17;
                    UNLOCK();
                  } while (piVar15 != (int *)0x0);
                  FUN_00455030(iVar9,local_38);
                  LOCK();
                  DAT_00d5a270 = (int *)0x0;
                  UNLOCK();
                }
              }
              piVar14[6] = (int)fVar7;
            }
            piVar14[4] = 0x65;
          }
          local_8._0_1_ = 0x11;
          if (fVar7 != 0.0) {
            uVar3 = *(undefined2 *)((int)fVar7 + -2);
            piVar14 = (int *)((int)fVar7 + -8);
            LOCK();
            iVar9 = *piVar14;
            *piVar14 = *piVar14 + -1;
            UNLOCK();
            if (iVar9 == 2) {
              piVar14 = (int *)GetCurrentThreadId();
              do {
                piVar15 = (int *)0x0;
                LOCK();
                piVar17 = piVar14;
                if (DAT_00d5a270 != (int *)0x0) {
                  piVar15 = DAT_00d5a270;
                  piVar17 = DAT_00d5a270;
                }
                DAT_00d5a270 = piVar17;
                UNLOCK();
              } while (piVar15 != (int *)0x0);
LAB_0083e061:
              FUN_00455030(fVar7,uVar3);
              LOCK();
              DAT_00d5a270 = (int *)0x0;
              UNLOCK();
            }
          }
        }
      }
LAB_0083e32c:
      local_2c = (ushort *)((int)local_2c + 1);
      param_1 = local_20;
    } while (local_2c < (ushort *)(uint)*local_30);
  }
  local_28 = (ushort *)(DAT_00d772c4 + 0x27e);
  local_2c = (ushort *)0x0;
  if (*(short *)(DAT_00d772c4 + 0x27e) != 0) {
    local_44 = (int *)(DAT_00d772c4 + 0x278);
    do {
      puVar10 = *(ushort **)(*local_44 + (int)local_2c * 4);
      if (puVar10 != (ushort *)0x0) {
        local_30 = (ushort *)(*(float *)(puVar10 + 4) - param_2);
        local_40[0] = (int *)(uint)*puVar10;
        local_34 = 0.0;
        local_38 = (int *)(*(float *)(puVar10 + 6) - param_3);
        if (DAT_00d7574c == 0) {
          FUN_005ef300();
        }
        FUN_00603a70();
        FUN_00682540(&local_50,local_40);
        if (DAT_00d7574c == 0) {
          FUN_005ef300();
        }
        iVar9 = FUN_00603a70();
        piVar14 = local_50;
        local_20 = *(int **)(iVar9 + 0x324);
        if ((local_50 == (int *)0x0) || (local_50 != (int *)(iVar9 + 800))) {
          FUN_004dd294();
        }
        if (local_4c != local_20) {
          if (piVar14 == (int *)0x0) {
            FUN_004dd294();
          }
          if (local_4c == (int *)piVar14[1]) {
            FUN_004dd294();
          }
          local_34 = (float)(uint)*(ushort *)((int)local_4c + 0xe);
        }
        if (*(uint *)(puVar10 + 0x16) < 0x10) {
          puVar16 = puVar10 + 0xc;
        }
        else {
          puVar16 = *(ushort **)(puVar10 + 0xc);
        }
        piVar14 = (int *)FUN_00455150(puVar16);
        local_8._0_1_ = 0x15;
        local_40[0] = piVar14;
        FUN_0083a650(*(undefined4 *)puVar10,local_30,local_38,
                     (-(uint)(*(char *)((int)puVar10 + 0x31) != '\0') & 0x7ffc0) + 0x40,local_40,
                     (int)local_34._0_2_);
        local_8._0_1_ = 0x11;
        if (piVar14 != (int *)0x0) {
          local_40[0] = (int *)(uint)*(ushort *)((int)piVar14 + -2);
          piVar15 = piVar14 + -2;
          LOCK();
          iVar9 = *piVar15;
          *piVar15 = *piVar15 + -1;
          UNLOCK();
          if (iVar9 == 2) {
            piVar15 = (int *)GetCurrentThreadId();
            do {
              piVar17 = (int *)0x0;
              LOCK();
              piVar4 = piVar15;
              if (DAT_00d5a270 != (int *)0x0) {
                piVar17 = DAT_00d5a270;
                piVar4 = DAT_00d5a270;
              }
              DAT_00d5a270 = piVar4;
              UNLOCK();
            } while (piVar17 != (int *)0x0);
            FUN_00455030(piVar14,local_40[0]);
            LOCK();
            DAT_00d5a270 = (int *)0x0;
            UNLOCK();
          }
        }
      }
      local_2c = (ushort *)((int)local_2c + 1);
    } while (local_2c < (ushort *)(uint)*local_28);
  }
  local_28 = (ushort *)(DAT_00d772c4 + 0x28e);
  local_2c = (ushort *)0x0;
  if (*(short *)(DAT_00d772c4 + 0x28e) != 0) {
    local_44 = (int *)(DAT_00d772c4 + 0x288);
    do {
      puVar11 = *(undefined4 **)(*local_44 + (int)local_2c * 4);
      if (puVar11 != (undefined4 *)0x0) {
        local_38 = (int *)((float)puVar11[2] - param_2);
        local_34 = (float)puVar11[3] - param_3;
        if ((uint)puVar11[0xb] < 0x10) {
          puVar18 = puVar11 + 6;
        }
        else {
          puVar18 = (undefined4 *)puVar11[6];
        }
        puVar10 = (ushort *)FUN_00455150(puVar18);
        local_40[0] = (int *)*puVar11;
        local_8 = CONCAT31(local_8._1_3_,0x16);
        local_30 = puVar10;
        puVar11 = (undefined4 *)FUN_0083a410(param_1 + 0x16,param_1 + 0x1a);
        if (puVar11 != (undefined4 *)0x0) {
          puVar11[1] = local_38;
          puVar11[2] = local_34;
          *puVar11 = local_40[0];
          puVar11[3] = 4;
          FUN_00413100(&local_30);
          puVar11[4] = 0;
        }
        local_8._0_1_ = 0x11;
        if (puVar10 != (ushort *)0x0) {
          local_40[0] = (int *)(uint)puVar10[-1];
          puVar16 = puVar10 + -4;
          LOCK();
          iVar9 = *(int *)puVar16;
          *(int *)puVar16 = *(int *)puVar16 + -1;
          UNLOCK();
          if (iVar9 == 2) {
            piVar14 = (int *)GetCurrentThreadId();
            do {
              piVar15 = (int *)0x0;
              LOCK();
              piVar17 = piVar14;
              if (DAT_00d5a270 != (int *)0x0) {
                piVar15 = DAT_00d5a270;
                piVar17 = DAT_00d5a270;
              }
              DAT_00d5a270 = piVar17;
              UNLOCK();
            } while (piVar15 != (int *)0x0);
            FUN_00455030(puVar10,local_40[0]);
            LOCK();
            DAT_00d5a270 = (int *)0x0;
            UNLOCK();
          }
        }
      }
      local_2c = (ushort *)((int)local_2c + 1);
    } while (local_2c < (ushort *)(uint)*local_28);
  }
  piVar14 = *(int **)(DAT_00d772c4 + 0xbc);
  if (piVar14 != (int *)0x0) {
    local_40[0] = (int *)((float)piVar14[2] - param_2);
    local_38 = (int *)((float)piVar14[3] - param_3);
    if ((uint)piVar14[0xb] < 0x10) {
      piVar15 = piVar14 + 6;
    }
    else {
      piVar15 = (int *)piVar14[6];
    }
    fVar7 = (float)FUN_00455150(piVar15);
    local_44 = (int *)*piVar14;
    local_8 = CONCAT31(local_8._1_3_,0x17);
    local_34 = fVar7;
    piVar14 = (int *)FUN_0083a410(param_1 + 0x16,param_1 + 0x1a);
    if (piVar14 != (int *)0x0) {
      piVar14[1] = (int)local_40[0];
      piVar14[2] = (int)local_38;
      *piVar14 = (int)local_44;
      piVar14[3] = 4;
      FUN_00413100(&local_34);
      piVar14[4] = 0;
    }
    local_8._0_1_ = 0x11;
    if (fVar7 != 0.0) {
      local_44 = (int *)(uint)*(ushort *)((int)fVar7 + -2);
      piVar14 = (int *)((int)fVar7 + -8);
      LOCK();
      iVar9 = *piVar14;
      *piVar14 = *piVar14 + -1;
      UNLOCK();
      if (iVar9 == 2) {
        piVar14 = (int *)GetCurrentThreadId();
        do {
          piVar15 = (int *)0x0;
          LOCK();
          piVar17 = piVar14;
          if (DAT_00d5a270 != (int *)0x0) {
            piVar15 = DAT_00d5a270;
            piVar17 = DAT_00d5a270;
          }
          DAT_00d5a270 = piVar17;
          UNLOCK();
        } while (piVar15 != (int *)0x0);
        FUN_00455030(fVar7,local_44);
        LOCK();
        DAT_00d5a270 = (int *)0x0;
        UNLOCK();
      }
    }
  }
  iVar9 = FUN_00604210();
  if (*(int *)(iVar9 + 0x49c) != 0) {
    iVar9 = param_1[1];
    iVar13 = FUN_00604210();
    if (iVar9 == *(short *)(iVar13 + 0x4f4)) {
      if (local_11 == '\0') {
        iVar9 = (**(code **)(*DAT_00d7c4e4 + 0x60))(iVar9);
        if ((iVar9 == 0) ||
           (((iVar9 = *(int *)(iVar9 + 0x20), iVar9 != 1 && (iVar9 != 2)) && (iVar9 != 3))))
        goto LAB_0083e90e;
        iVar9 = FUN_00604210();
        if (*(uint *)(iVar9 + 0x4ec) < 0x10) {
          iVar9 = iVar9 + 0x4d8;
        }
        else {
          iVar9 = *(int *)(iVar9 + 0x4d8);
        }
        fVar7 = (float)FUN_00455150(iVar9);
        local_8 = CONCAT31(local_8._1_3_,0x19);
        local_34 = fVar7;
        iVar9 = FUN_00604210();
        local_44 = *(int **)(iVar9 + 0x4c8);
        iVar9 = FUN_00604210();
        local_40[0] = (int *)(*(float *)(iVar9 + 0x4f8) - param_2);
        iVar9 = FUN_00604210();
        local_38 = (int *)(*(float *)(iVar9 + 0x4fc) - param_3);
        piVar14 = (int *)FUN_0083a410(param_1 + 7,param_1 + 0xb);
        if (piVar14 != (int *)0x0) {
          piVar14[1] = (int)local_40[0];
          piVar14[2] = (int)local_38;
          *piVar14 = (int)local_44;
          piVar14[3] = 0x10;
          FUN_00413100(&local_34);
          piVar14[4] = 4;
        }
        local_8._0_1_ = 0x11;
        if (fVar7 == 0.0) goto LAB_0083e90e;
        local_44 = (int *)(uint)*(ushort *)((int)fVar7 + -2);
        piVar14 = (int *)((int)fVar7 + -8);
        LOCK();
        iVar9 = *piVar14;
        *piVar14 = *piVar14 + -1;
        UNLOCK();
        if (iVar9 != 2) goto LAB_0083e90e;
        piVar14 = (int *)GetCurrentThreadId();
        do {
          piVar15 = (int *)0x0;
          LOCK();
          piVar17 = piVar14;
          if (DAT_00d5a270 != (int *)0x0) {
            piVar15 = DAT_00d5a270;
            piVar17 = DAT_00d5a270;
          }
          DAT_00d5a270 = piVar17;
          UNLOCK();
        } while (piVar15 != (int *)0x0);
      }
      else {
        iVar9 = FUN_00604210();
        if (*(uint *)(iVar9 + 0x4ec) < 0x10) {
          iVar9 = iVar9 + 0x4d8;
        }
        else {
          iVar9 = *(int *)(iVar9 + 0x4d8);
        }
        fVar7 = (float)FUN_00455150(iVar9);
        local_8 = CONCAT31(local_8._1_3_,0x18);
        local_34 = fVar7;
        iVar9 = FUN_00604210();
        local_44 = *(int **)(iVar9 + 0x4c8);
        iVar9 = FUN_00604210();
        local_40[0] = (int *)(*(float *)(iVar9 + 0x4f8) - param_2);
        iVar9 = FUN_00604210();
        local_38 = (int *)(*(float *)(iVar9 + 0x4fc) - param_3);
        piVar14 = (int *)FUN_0083a410(param_1 + 7,param_1 + 0xb);
        if (piVar14 != (int *)0x0) {
          piVar14[1] = (int)local_40[0];
          piVar14[2] = (int)local_38;
          *piVar14 = (int)local_44;
          piVar14[3] = 0x10;
          FUN_00413100(&local_34);
          piVar14[4] = 4;
        }
        local_8._0_1_ = 0x11;
        if (fVar7 == 0.0) goto LAB_0083e90e;
        local_44 = (int *)(uint)*(ushort *)((int)fVar7 + -2);
        piVar14 = (int *)((int)fVar7 + -8);
        LOCK();
        iVar9 = *piVar14;
        *piVar14 = *piVar14 + -1;
        UNLOCK();
        if (iVar9 != 2) goto LAB_0083e90e;
        piVar14 = (int *)GetCurrentThreadId();
        do {
          piVar15 = (int *)0x0;
          LOCK();
          piVar17 = piVar14;
          if (DAT_00d5a270 != (int *)0x0) {
            piVar15 = DAT_00d5a270;
            piVar17 = DAT_00d5a270;
          }
          DAT_00d5a270 = piVar17;
          UNLOCK();
        } while (piVar15 != (int *)0x0);
      }
      FUN_00455030(fVar7,local_44);
      LOCK();
      DAT_00d5a270 = (int *)0x0;
      UNLOCK();
    }
  }
LAB_0083e90e:
  local_4c = (int *)**(int **)(DAT_00d772c4 + 0x324);
  local_50 = (int *)(DAT_00d772c4 + 800);
  local_40[0] = local_50;
  while( true ) {
    piVar15 = local_4c;
    piVar14 = local_50;
    local_38 = (int *)local_40[0][1];
    if ((local_50 == (int *)0x0) || (local_50 != local_40[0])) {
      FUN_004dd294();
    }
    if (piVar15 == local_38) break;
    if (piVar14 == (int *)0x0) {
      FUN_004dd294();
    }
    if (piVar15 == (int *)piVar14[1]) {
      FUN_004dd294();
    }
    pfVar8 = *(float **)((int)piVar15 + 0x10);
    if ((int)*(short *)(pfVar8 + 0x11) == param_1[1]) {
      local_18 = -param_2;
      local_1c = -param_3;
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      iVar9 = FUN_00603010(*pfVar8);
      if (iVar9 == 0) {
        local_18 = pfVar8[1] + local_18;
        fVar7 = pfVar8[2];
      }
      else {
        pfVar19 = (float *)FUN_0062ed40();
        local_18 = *pfVar19 + local_18;
        iVar9 = FUN_0062ed40();
        fVar7 = *(float *)(iVar9 + 4);
      }
      local_1c = fVar7 + local_1c;
      if ((uint)pfVar8[9] < 0x10) {
        pfVar19 = pfVar8 + 4;
      }
      else {
        pfVar19 = (float *)pfVar8[4];
      }
      piVar14 = (int *)FUN_00455150(pfVar19);
      local_34 = *pfVar8;
      local_8 = CONCAT31(local_8._1_3_,0x1a);
      local_44 = piVar14;
      pfVar8 = (float *)FUN_0083a410(param_1 + 0x16,param_1 + 0x1a);
      if (pfVar8 != (float *)0x0) {
        pfVar8[1] = local_18;
        pfVar8[2] = local_1c;
        *pfVar8 = local_34;
        pfVar8[3] = 5.60519e-45;
        FUN_00413100(&local_44);
        pfVar8[4] = local_34;
      }
      local_8._0_1_ = 0x11;
      if (piVar14 != (int *)0x0) {
        local_44 = (int *)(uint)*(ushort *)((int)piVar14 + -2);
        piVar15 = piVar14 + -2;
        LOCK();
        iVar9 = *piVar15;
        *piVar15 = *piVar15 + -1;
        UNLOCK();
        if (iVar9 == 2) {
          piVar15 = (int *)GetCurrentThreadId();
          do {
            piVar17 = (int *)0x0;
            LOCK();
            piVar4 = piVar15;
            if (DAT_00d5a270 != (int *)0x0) {
              piVar17 = DAT_00d5a270;
              piVar4 = DAT_00d5a270;
            }
            DAT_00d5a270 = piVar4;
            UNLOCK();
          } while (piVar17 != (int *)0x0);
          FUN_00455030(piVar14,local_44);
          LOCK();
          DAT_00d5a270 = (int *)0x0;
          UNLOCK();
        }
      }
    }
    FUN_00b36cd0();
  }
  if (local_5c == (int *)0x0) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_5c);
}



// --- FUN_0083eac0 @ 0083eac0 (1850 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __thiscall FUN_0083eac0(float *param_1,int *param_2,uint param_3,int *param_4)

{
  int *piVar1;
  float fVar2;
  byte bVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  float *pfVar11;
  undefined1 local_58 [8];
  int local_50;
  undefined4 local_4c;
  int local_48;
  int local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  uint local_28;
  int local_24;
  float local_20;
  int *local_1c;
  int *local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c0d597;
  local_10 = ExceptionList;
  local_18 = (int *)0x0;
  local_8 = 0;
  ExceptionList = &local_10;
  piVar5 = (int *)FUN_00604210();
  if ((short)piVar5[0x80] != 0x207) {
    local_28 = 0;
    if (param_3 != 0) {
      do {
        uVar9 = local_28;
        iVar6 = DAT_00d772c4;
        local_24 = *(int *)(param_2[1] + local_28 * 4);
        piVar5 = param_2;
        if (((local_24 != 0) && (piVar5 = *(int **)(local_24 + 0xc), piVar5 != (int *)0x0)) &&
           (piVar5 == param_4)) {
          local_11 = '\0';
          local_34 = param_1[0x21] + *(float *)(local_24 + 4) * *param_1;
          local_3c = param_1[0x22] - *(float *)(local_24 + 8) * *param_1;
          local_20 = 1.0;
          if (0x10 < (int)piVar5) {
            if (piVar5 == (int *)0x40) {
              switch(*(undefined4 *)(local_24 + 0x10)) {
              case 0:
                pfVar11 = param_1 + 0x3f;
                break;
              case 1:
                pfVar11 = param_1 + 0x40;
                break;
              case 2:
                pfVar11 = param_1 + 0x41;
                break;
              case 3:
                pfVar11 = param_1 + 0x42;
                break;
              default:
                goto switchD_0083ef1a_default;
              }
            }
            else if (piVar5 == (int *)0x40000) {
              pfVar11 = param_1 + 0x3e;
            }
            else {
              if (piVar5 != (int *)0x80000) {
LAB_0083eec5:
                if (local_18 != (int *)0x0) {
                  piVar5 = local_18 + 1;
                  LOCK();
                  iVar6 = *piVar5;
                  *piVar5 = iVar6 + -1;
                  UNLOCK();
                  if (iVar6 + -1 == 0) {
                    piVar5 = (int *)(**(code **)(*local_18 + 4))();
                  }
                  local_18 = (int *)0x0;
                }
                goto LAB_0083f1bf;
              }
              if (*(int *)(local_24 + 0x10) == 2) {
                pfVar11 = param_1 + 0x4c;
              }
              else {
                if (*(int *)(local_24 + 0x10) != 3) goto switchD_0083ef1a_default;
                pfVar11 = param_1 + 0x4d;
              }
            }
            goto LAB_0083ef42;
          }
          if (piVar5 == (int *)0x10) {
            switch(*(undefined4 *)(local_24 + 0x10)) {
            case 0:
              FUN_0047b4c0(param_1 + 0x3d);
              local_11 = '\x01';
              break;
            case 1:
              FUN_0047b4c0(param_1 + 0x43);
              local_11 = '\x01';
              break;
            case 2:
              FUN_0047b4c0(param_1 + 0x44);
              local_11 = '\x01';
              break;
            case 3:
              FUN_0047b4c0(param_1 + 0x45);
              local_11 = '\x01';
              break;
            case 4:
              FUN_0047b4c0(param_1 + 0x46);
              local_11 = '\x01';
              break;
            case 5:
              FUN_0047b4c0(param_1 + 0x48);
              local_11 = '\x01';
              break;
            case 6:
              FUN_0047b4c0(param_1 + 0x4a);
              local_11 = '\x01';
              break;
            case 7:
              FUN_0047b4c0(param_1 + 0x49);
            default:
              local_11 = '\x01';
            }
          }
          else if (piVar5 == (int *)0x2) {
            piVar5 = (int *)(*(int *)(local_24 + 0x10) + -1);
            switch(*(int *)(local_24 + 0x10)) {
            case 1:
              pfVar11 = param_1 + 0x2e;
              break;
            case 2:
              pfVar11 = param_1 + 0x29;
              break;
            case 3:
              pfVar11 = param_1 + 0x2a;
              break;
            case 4:
              pfVar11 = param_1 + 0x28;
              break;
            case 5:
              pfVar11 = param_1 + 0x2b;
              break;
            case 6:
              pfVar11 = param_1 + 0x2c;
              break;
            case 7:
              pfVar11 = param_1 + 0x2f;
              break;
            case 8:
              pfVar11 = param_1 + 0x30;
              break;
            case 9:
              pfVar11 = param_1 + 0x2d;
              break;
            case 10:
              pfVar11 = param_1 + 0x32;
              break;
            case 0xb:
              pfVar11 = param_1 + 0x33;
              break;
            case 0xc:
              pfVar11 = param_1 + 0x31;
              break;
            case 0xd:
              pfVar11 = param_1 + 0x34;
              break;
            case 0xe:
              pfVar11 = param_1 + 0x35;
              break;
            case 0xf:
              pfVar11 = param_1 + 0x36;
              break;
            case 0x10:
              pfVar11 = param_1 + 0x37;
              break;
            case 0x11:
              pfVar11 = param_1 + 0x38;
              break;
            default:
              if (local_18 != (int *)0x0) {
                piVar1 = local_18 + 1;
                LOCK();
                iVar6 = *piVar1;
                piVar5 = (int *)*piVar1;
                *piVar1 = iVar6 + -1;
                UNLOCK();
                if (iVar6 + -1 == 0) {
                  piVar5 = (int *)(**(code **)(*local_18 + 4))();
                }
                local_18 = (int *)0x0;
              }
              goto LAB_0083f1bf;
            case 0x1b:
              pfVar11 = param_1 + 0x39;
              break;
            case 0x1c:
              if (((uint)param_1[0x20] & 0x40000) == 0) goto switchD_0083ef1a_default;
              pfVar11 = param_1 + 0x3e;
              break;
            case 0x4a:
              pfVar11 = param_1 + 0x3c;
              break;
            case 100:
              pfVar11 = param_1 + 0x3a;
              break;
            case 0x65:
              pfVar11 = param_1 + 0x3b;
              break;
            case 200:
              pfVar11 = param_1 + 0x4b;
            }
LAB_0083ef42:
            FUN_0047b4c0(pfVar11);
          }
          else if (piVar5 == (int *)&DAT_00000004) {
            iVar10 = DAT_00d772c4 + 800;
            FUN_006fb9a0(local_58,local_24);
            local_4c = *(undefined4 *)(iVar6 + 0x324);
            local_50 = iVar10;
            cVar4 = FUN_009ef250(&local_50);
            if (cVar4 == '\0') {
              pfVar11 = param_1 + 0x47;
              goto LAB_0083ef42;
            }
            iVar6 = FUN_0087bd80();
            iVar6 = *(int *)(iVar6 + 4);
            if (*(uint *)(iVar6 + 0x40) < 0x10) {
              FUN_00839b90(&local_18,iVar6 + 0x2c);
            }
            else {
              FUN_00839b90(&local_18,*(undefined4 *)(iVar6 + 0x2c));
            }
          }
          else {
            piVar5 = piVar5 + -2;
            if (piVar5 != (int *)0x0) goto LAB_0083eec5;
            if (*(int *)(local_24 + 0x10) == 0) {
              FUN_0047b4c0(param_1 + 0x27);
              local_11 = '\x01';
            }
            else if (*(int *)(local_24 + 0x10) == 1) {
              FUN_0047b4c0(param_1 + 0x27);
              iVar6 = FUN_004dcc30();
              local_11 = '\x01';
              local_20 = (1.0 - (float)(iVar6 % 10) * (float)_DAT_00c8d2d0) + _DAT_00c4688c;
            }
          }
switchD_0083ef1a_default:
          piVar5 = local_18;
          if (local_18 != (int *)0x0) {
            if ((*(int *)local_18[9] == 0) ||
               (piVar5 = *(int **)(*(int *)local_18[9] + 8), piVar5 == (int *)0x0)) {
              piVar5 = (int *)0x0;
            }
            else {
              for (puVar7 = (undefined4 *)(**(code **)(*piVar5 + 8))(); puVar7 != (undefined4 *)0x0;
                  puVar7 = (undefined4 *)puVar7[1]) {
                if (puVar7 == &DAT_00d6fb84) {
                  bVar3 = 1;
                  goto LAB_0083ef94;
                }
              }
              bVar3 = 0;
LAB_0083ef94:
              piVar5 = (int *)(-(uint)bVar3 & (uint)piVar5);
            }
            if (piVar5[10] == 0) {
              FUN_00839b90(&local_18,piVar5[0xe]);
            }
            local_40 = (float)(**(code **)(*piVar5 + 0x48))();
            iVar6 = FUN_004dcc30();
            local_48 = iVar6;
            local_40 = (float)(**(code **)(*piVar5 + 0x4c))();
            local_44 = FUN_004dcc30();
            local_1c = (int *)0x0;
            local_30 = (float)local_48;
            local_38 = (float)local_48 * _DAT_00c468a4;
            local_2c = (float)local_44;
            local_40 = (float)local_44 * _DAT_00c468a4;
            local_8 = CONCAT31(local_8._1_3_,1);
            if (param_1[0x1f] == (float)(uint)*(ushort *)((int)param_1 + 0x76)) {
              uVar8 = FUN_009f4240(iVar6,local_44,1);
              FUN_0045c950(uVar8);
              piVar5 = local_1c;
              FUN_0045c070(local_18);
              FUN_0045c070(*(undefined4 *)(DAT_00d779cc + 0x14));
              LOCK();
              piVar5[1] = piVar5[1] + 1;
              UNLOCK();
              FUN_0047beb0();
              FUN_0060d850(&local_1c);
              FUN_004fc0f0();
              *(float *)(local_24 + 0x14) = param_1[0x1f];
              param_1[0x1f] = (float)(uint)*(ushort *)((int)param_1 + 0x76);
            }
            else {
              FUN_0047b4c0((int)param_1[0x1c] + (int)param_1[0x1f] * 4);
              piVar5 = local_1c;
              *(float *)(local_24 + 0x14) = param_1[0x1f];
              param_1[0x1f] = (float)((int)param_1[0x1f] + 1);
              iVar6 = FUN_0045b650(8);
              if (iVar6 != 0) {
                FUN_0060d7b0(iVar6);
              }
              FUN_0045c070(local_18);
              FUN_0046d0a0(0,0,0,local_30 / (float)DAT_00d71354,local_2c / (float)DAT_00d71358);
            }
            fVar2 = (float)DAT_00d779c8;
            piVar5[0x15] = (int)((local_34 - local_38) / (float)DAT_00d779c4);
            piVar5[0x16] = (int)((local_3c - local_40) / fVar2);
            piVar5[0x17] = 0;
            if (local_11 == '\0') {
              fVar2 = *(float *)(DAT_00d772c4 + 0x2b4);
            }
            else {
              fVar2 = _DAT_00c46894 - local_20;
            }
            FUN_009f3a40(piVar5,fVar2);
            FUN_0045b9f0();
            FUN_0045b550(0,1);
            LOCK();
            iVar6 = piVar5[1] + -1;
            piVar5[1] = iVar6;
            UNLOCK();
            if (iVar6 == 0) {
              (**(code **)(*piVar5 + 4))();
            }
            local_1c = (int *)0x0;
            piVar5 = (int *)FUN_0084c690(&local_24);
            local_8 = local_8 & 0xffffff00;
            uVar9 = local_28;
          }
        }
LAB_0083f1bf:
        local_28 = uVar9 + 1;
      } while (local_28 < param_3);
    }
    local_8 = 0xffffffff;
    if (local_18 != (int *)0x0) {
      piVar1 = local_18 + 1;
      LOCK();
      iVar6 = *piVar1;
      piVar5 = (int *)*piVar1;
      *piVar1 = iVar6 + -1;
      UNLOCK();
      if (iVar6 + -1 == 0) {
        piVar5 = (int *)(**(code **)(*local_18 + 4))();
      }
    }
  }
  ExceptionList = local_10;
  return piVar5;
}



// --- FUN_0083f360 @ 0083f360 (443 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_0083f360(int param_1,float param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  
  if ((*(char *)(param_1 + 0x148) != '\0') &&
     (((NAN(param_2) != (param_2 == 0.0) || (_DAT_00c468a4 <= param_2 - *(float *)(param_1 + 0x94)))
      || (param_2 < *(float *)(param_1 + 0x98) != (param_2 == *(float *)(param_1 + 0x98)))))) {
    *(undefined4 *)(param_1 + 0x84) = param_5;
    *(undefined4 *)(param_1 + 0x88) = param_6;
    *(undefined4 *)(param_1 + 0x8c) = param_3;
    *(undefined4 *)(param_1 + 0x90) = param_4;
    FUN_0083cd10(param_3,param_4);
    FUN_0083af90();
    FUN_009ecf20(0x10);
    if (*(char *)(param_1 + 0x149) == '\0') {
      if ((*(byte *)(param_1 + 0x80) & 2) != 0) {
        FUN_0083eac0(param_1 + 0x30,*(undefined4 *)(param_1 + 0x40),2);
      }
      if ((*(uint *)(param_1 + 0x80) & 0x1000) != 0) {
        FUN_0083eac0(param_1 + 0x30,*(undefined4 *)(param_1 + 0x40),0x1000);
      }
      if ((*(uint *)(param_1 + 0x80) & 0x2000) != 0) {
        FUN_0083eac0(param_1 + 0x30,*(undefined4 *)(param_1 + 0x40),0x2000);
      }
      if ((*(uint *)(param_1 + 0x80) & 0x40000) != 0) {
        FUN_0083eac0(param_1 + 0x44,*(undefined4 *)(param_1 + 0x54),0x40000);
      }
      iVar1 = param_1 + 0x58;
      FUN_0083eac0(iVar1,*(undefined4 *)(param_1 + 0x68),0x40);
      FUN_0083eac0(iVar1,*(undefined4 *)(param_1 + 0x68),0x80000);
      FUN_0083eac0(iVar1,*(undefined4 *)(param_1 + 0x68),4);
      if ((*(byte *)(param_1 + 0x80) & 0x10) != 0) {
        FUN_0083eac0(param_1 + 0x1c,*(undefined4 *)(param_1 + 0x2c),0x10);
      }
      if ((*(uint *)(param_1 + 0x80) & 0x40000) != 0) {
        FUN_0083eac0(param_1 + 8,*(undefined4 *)(param_1 + 0x18),0x40000);
      }
      if ((*(byte *)(param_1 + 0x80) & 8) != 0) {
        FUN_0083eac0(param_1 + 8,*(undefined4 *)(param_1 + 0x18),8);
      }
    }
    FUN_009ecf70(DAT_00d4499c);
    *(float *)(param_1 + 0x94) = param_2;
  }
  return;
}



// --- FUN_0083f520 @ 0083f520 (414 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0083f520(int param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_1c = *(undefined4 *)(param_1 + 0x2b4);
  local_18 = *(undefined4 *)(param_1 + 0x2b4);
  local_14 = *(undefined4 *)(param_1 + 0x2b4);
  local_10 = *(undefined4 *)(param_1 + 0x2b4);
  if (*(int *)(param_1 + 0x2cc) == 0) {
LAB_0083f561:
    FUN_0083f360(_DAT_00d7136c,_DAT_00c468a4 * *(float *)(param_1 + 0xcc),
                 *(float *)(param_1 + 0xd0) * _DAT_00c468a4,*(undefined4 *)(param_1 + 0xd4),
                 *(undefined4 *)(param_1 + 0xd8));
  }
  else {
    cVar2 = FUN_009bf150();
    if (cVar2 == '\0') goto LAB_0083f561;
  }
  if ((*(int *)(param_1 + 700) != 0) && (*(int *)(param_1 + 0x2c0) != 0)) {
    (**(code **)(**(int **)(param_1 + 700) + 0x20))(&local_1c);
    (**(code **)(**(int **)(param_1 + 0x2c0) + 0x20))(&local_1c);
  }
  if (*(int *)(param_1 + 0x2cc) == 0) {
LAB_0083f5f5:
    if (*(char *)(param_1 + 0x225) == '\0') {
      FUN_00839e10(&local_c);
      if (*(int *)(param_1 + 0xb4) != 0) {
        iVar1 = **(int **)(param_1 + 0xb4);
        uVar3 = FUN_004fea80(&DAT_00c48228,local_c,DAT_00d44290,1);
        (**(code **)(iVar1 + 0x48))(uVar3);
      }
      if (*(int *)(param_1 + 0xb8) != 0) {
        iVar1 = **(int **)(param_1 + 0xb8);
        uVar3 = FUN_004fea80(&DAT_00c48228,local_8,DAT_00d44290,1);
        (**(code **)(iVar1 + 0x48))(uVar3);
      }
      goto LAB_0083f6a5;
    }
  }
  else {
    cVar2 = FUN_009bf150();
    if (cVar2 == '\0') goto LAB_0083f5f5;
  }
  if (*(int *)(param_1 + 0xb4) != 0) {
    (**(code **)(**(int **)(param_1 + 0xb4) + 0x4c))();
  }
  if (*(int *)(param_1 + 0xb8) != 0) {
    (**(code **)(**(int **)(param_1 + 0xb8) + 0x4c))();
  }
LAB_0083f6a5:
  (**(code **)(**(int **)(param_1 + 0xa8) + 0x20))(&local_1c);
  return;
}



// --- FUN_0083f6c0 @ 0083f6c0 (234 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0083f6c0(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char cVar6;
  
  uVar5 = param_4;
  uVar4 = param_3;
  FUN_009bf650(param_2,param_3,param_4);
  param_4 = 0;
  param_3 = 0;
  FUN_00839a70(&param_4,&param_3);
  fVar3 = _DAT_00c468a4;
  iVar1 = *(int *)(*(int *)(param_1 + 0xa4) + 8);
  *(float *)(param_1 + 0xd4) =
       (float)param_4 +
       (float)*(int *)(iVar1 + 0xc) +
       (float)(*(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0xc)) * _DAT_00c468a4;
  iVar1 = *(int *)(*(int *)(param_1 + 0xa4) + 8);
  param_4 = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
  fVar2 = (float)param_4 * fVar3 + (float)*(int *)(iVar1 + 0x10) + (float)param_3;
  *(float *)(param_1 + 0xd8) = fVar2;
  FUN_0083f360(0,fVar3 * *(float *)(param_1 + 0xcc),*(float *)(param_1 + 0xd0) * fVar3,
               *(undefined4 *)(param_1 + 0xd4),fVar2);
  if (*(int *)(param_1 + 0x2cc) != 0) {
    cVar6 = FUN_009bf140();
    if (cVar6 != '\0') {
      (**(code **)(**(int **)(param_1 + 0x2cc) + 0x18))(param_2,uVar4,uVar5);
    }
  }
  return;
}



// --- FUN_0083f7b0 @ 0083f7b0 (1117 bytes) ---

void __thiscall FUN_0083f7b0(int param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 uVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puStack_b4;
  undefined1 *puStack_b0;
  int iStack_ac;
  undefined1 *puStack_a8;
  undefined4 *puStack_a4;
  undefined1 *puStack_a0;
  undefined4 *puStack_9c;
  undefined1 **ppuStack_98;
  int iStack_94;
  undefined1 local_84 [8];
  undefined4 local_7c;
  uint local_68;
  undefined1 local_64 [4];
  undefined1 *local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 local_44 [12];
  undefined1 local_38 [4];
  undefined4 *local_34;
  undefined1 local_2c [8];
  undefined1 *local_24;
  undefined4 *local_20;
  int local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0d5fc;
  local_10 = ExceptionList;
  if (*(char *)(*(int *)(param_1 + 0xa8) + 0x20) != '\0') {
    local_50 = 0;
    local_4c = 0;
    local_48 = 0;
    iVar5 = *(int *)(*(int *)(param_1 + 0xac) + 8);
    local_18 = *(undefined4 *)(iVar5 + 0x18);
    local_1c = *(int *)(iVar5 + 0xc) + -4;
    iStack_94 = 0xd8;
    local_8 = 0;
    ppuStack_98 = (undefined1 **)0x83f814;
    ExceptionList = &local_10;
    local_14 = (undefined1 *)FUN_00401370();
    local_8._0_1_ = 1;
    if (local_14 == (undefined1 *)0x0) {
      iVar5 = 0;
    }
    else {
      iStack_94 = param_2;
      ppuStack_98 = (undefined1 **)0x83f82d;
      iVar5 = FUN_0083c900();
    }
    *(int *)(param_1 + 0x2c8) = iVar5;
    local_60 = (undefined1 *)0x0;
    local_5c = 0;
    local_58 = 0;
    local_8._0_1_ = 2;
    uVar3 = (undefined1)local_8;
    local_8._0_1_ = 2;
    if (iVar5 == 0) {
      local_60 = (undefined1 *)0x0;
      local_5c = 0;
      local_58 = 0;
      iStack_94 = 0x83f85d;
      FUN_00846920();
      ExceptionList = local_10;
      return;
    }
    iStack_94 = 0x313b;
    if (param_2 != 0x2bc1) {
      ppuStack_98 = (undefined1 **)0x83f96c;
      local_8._0_1_ = uVar3;
      iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))();
      if (*(uint *)(iVar5 + 0x18) < 0x10) {
        ppuStack_98 = (undefined1 **)(iVar5 + 4);
      }
      else {
        ppuStack_98 = *(undefined1 ***)(iVar5 + 4);
      }
      puStack_9c = (undefined4 *)(*(int *)(param_1 + 0xb0) + 0x58);
      puStack_a0 = (undefined1 *)0x83f98a;
      cVar4 = FUN_005ebf40();
      if (cVar4 == '\0') {
        ppuStack_98 = (undefined1 **)0x83faad;
        FUN_006cee40();
        local_8._0_1_ = 8;
        param_2 = 0;
        if (*(short *)(param_1 + 0x29e) != 0) {
          do {
            puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x298) + param_2 * 4);
            if (puVar2 != (undefined4 *)0x0) {
              puStack_9c = (undefined4 *)local_2c;
              local_20 = local_34;
              puStack_a0 = (undefined1 *)0x83fae7;
              ppuStack_98 = (undefined1 **)puVar2;
              piVar6 = (int *)FUN_0062a180();
              if (((undefined1 *)*piVar6 == (undefined1 *)0x0) ||
                 ((undefined1 *)*piVar6 != local_38)) {
                ppuStack_98 = (undefined1 **)0x83fafb;
                FUN_004dd294();
              }
              if (((undefined4 *)piVar6[1] == local_20) && (puVar2[4] == 0)) {
                local_14 = (undefined1 *)&puStack_b0;
                puStack_b4 = puVar2 + 5;
                FUN_0083c5b0(&puStack_b0);
                local_8._0_1_ = 9;
                puStack_b4 = puVar2;
                puStack_b4 = (undefined4 *)FUN_0083a6f0();
                local_8._0_1_ = 8;
                ppuStack_98 = (undefined1 **)FUN_00845a90(local_84);
                local_8._0_1_ = 10;
                puStack_9c = (undefined4 *)0x83fb47;
                FUN_00846f80();
                local_8._0_1_ = 8;
                ppuStack_98 = (undefined1 **)0x83fb53;
                FUN_005fa060();
                puStack_9c = (undefined4 *)local_44;
                puStack_a0 = (undefined1 *)0x83fb60;
                ppuStack_98 = (undefined1 **)puVar2;
                FUN_0062b350();
                puStack_9c = (undefined4 *)0x83fb69;
                ppuStack_98 = (undefined1 **)puVar2;
                FUN_00ba9d20();
              }
            }
            param_2 = param_2 + 1;
          } while (param_2 < *(ushort *)(param_1 + 0x29e));
        }
        puStack_a0 = (undefined1 *)*local_34;
        ppuStack_98 = (undefined1 **)local_34;
        puStack_a4 = (undefined4 *)local_38;
        puStack_a8 = local_2c;
        local_8 = CONCAT31(local_8._1_3_,2);
        iStack_ac = 0x83fb9c;
        puStack_9c = puStack_a4;
        FUN_0062b4d0();
      }
      else {
        ppuStack_98 = (undefined1 **)0x83f99d;
        FUN_008469e0();
        local_8._0_1_ = 5;
        param_2 = 0;
        if (*(short *)(param_1 + 0x25e) != 0) {
          do {
            puVar2 = *(undefined4 **)(*(int *)(param_1 + 600) + param_2 * 4);
            if (puVar2 != (undefined4 *)0x0) {
              ppuStack_98 = (undefined1 **)*puVar2;
              puStack_9c = (undefined4 *)0x83f9d4;
              local_14 = (undefined1 *)(**(code **)(*DAT_00d7c4e4 + 0x48))();
              if (local_14 != (undefined1 *)0x0) {
                ppuStack_98 = &local_24;
                local_20 = local_34;
                puVar1 = puVar2 + 5;
                puStack_a0 = local_2c;
                local_24 = local_38;
                puStack_a4 = (undefined4 *)0x83f9fc;
                puStack_9c = puVar1;
                FUN_00845a10();
                puStack_9c = (undefined4 *)0x83fa03;
                cVar4 = FUN_00893b70();
                if ((((cVar4 != '\0') && (*(int *)(local_14 + 0x40) != 1)) &&
                    (*(int *)(local_14 + 0x68) != 0)) && (puVar2[4] == 0)) {
                  puStack_9c = (undefined4 *)local_44;
                  puStack_a0 = (undefined1 *)0x83fa29;
                  ppuStack_98 = (undefined1 **)puVar1;
                  FUN_00846480();
                  local_14 = (undefined1 *)&puStack_b0;
                  puStack_b4 = puVar1;
                  FUN_0083c5b0(&puStack_b0);
                  local_8._0_1_ = 6;
                  puStack_b4 = puVar2;
                  puStack_b4 = (undefined4 *)FUN_0083b4f0();
                  local_8._0_1_ = 5;
                  ppuStack_98 = (undefined1 **)FUN_00845a90(local_84);
                  local_8._0_1_ = 7;
                  puStack_9c = (undefined4 *)0x83fa64;
                  FUN_00846f80();
                  local_8._0_1_ = 5;
                  ppuStack_98 = (undefined1 **)0x83fa70;
                  FUN_005fa060();
                }
              }
            }
            param_2 = param_2 + 1;
          } while (param_2 < *(ushort *)(param_1 + 0x25e));
        }
        puStack_a0 = (undefined1 *)*local_34;
        ppuStack_98 = (undefined1 **)local_34;
        puStack_a4 = (undefined4 *)local_38;
        puStack_a8 = local_2c;
        local_8 = CONCAT31(local_8._1_3_,2);
        iStack_ac = 0x83faa3;
        puStack_9c = puStack_a4;
        FUN_00846620();
      }
      ppuStack_98 = (undefined1 **)local_34;
                    /* WARNING: Subroutine does not return */
      puStack_9c = (undefined4 *)&UNK_0083fba5;
      FUN_004013b0();
    }
    iVar5 = *(int *)(*(int *)(param_1 + 0xb0) + 8);
    local_18 = *(undefined4 *)(iVar5 + 0x18);
    local_1c = *(int *)(iVar5 + 0xc) + -3;
    ppuStack_98 = (undefined1 **)0x83f8a6;
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))();
    if (*(uint *)(iVar5 + 0x18) < 0x10) {
      puStack_b4 = (undefined4 *)(iVar5 + 4);
    }
    else {
      puStack_b4 = *(undefined4 **)(iVar5 + 4);
    }
    FUN_00409840();
    puStack_b4 = (undefined4 *)0xffffff;
    ppuStack_98 = (undefined1 **)FUN_00845a90(local_84);
    local_8._0_1_ = 3;
    puStack_9c = (undefined4 *)0x83f8e4;
    FUN_00846f80();
    local_8._0_1_ = 2;
    if (0xf < local_68) {
      ppuStack_98 = (undefined1 **)local_7c;
                    /* WARNING: Subroutine does not return */
      puStack_9c = (undefined4 *)&UNK_0083f8f6;
      FUN_004013b0();
    }
    ppuStack_98 = (undefined1 **)0x313c;
    puStack_9c = (undefined4 *)0x83f90b;
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))();
    if (*(uint *)(iVar5 + 0x18) < 0x10) {
      iVar5 = iVar5 + 4;
    }
    else {
      iVar5 = *(int *)(iVar5 + 4);
    }
    FUN_00409840(iVar5);
    puStack_9c = (undefined4 *)FUN_00845a90(local_84,0xffffff);
    local_8._0_1_ = 4;
    puStack_a0 = (undefined1 *)0x83f944;
    FUN_00846f80();
    local_8 = CONCAT31(local_8._1_3_,2);
    if (0xf < local_68) {
      puStack_9c = (undefined4 *)local_7c;
                    /* WARNING: Subroutine does not return */
      puStack_a0 = &UNK_0083f95a;
      FUN_004013b0();
    }
    puStack_9c = (undefined4 *)0x7;
    puStack_a0 = local_64;
    puStack_a4 = &local_54;
    puStack_a8 = (undefined1 *)local_18;
    iStack_ac = local_1c;
    puStack_b0 = (undefined1 *)0x83fbd0;
    (**(code **)(**(int **)(param_1 + 0x2c8) + 0xb8))();
    if (local_60 != (undefined1 *)0x0) {
      puStack_b0 = local_60;
                    /* WARNING: Subroutine does not return */
      puStack_b4 = (undefined4 *)&UNK_0083fbdf;
      FUN_004013b0();
    }
    local_60 = (undefined1 *)0x0;
    local_5c = 0;
    local_58 = 0;
    if (local_50 != 0) {
      puStack_b4 = &local_54;
      puStack_b0 = (undefined1 *)&puStack_b4;
      FUN_00845f30(local_50,local_4c);
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_50);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0083fc30 @ 0083fc30 (2002 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_0083fc30(int param_1,int param_2)

{
  char cVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 uVar12;
  TypeDescriptor *pTVar13;
  float fVar14;
  TypeDescriptor *pTVar15;
  float fVar16;
  undefined4 uVar17;
  float fVar18;
  undefined1 local_8c [4];
  undefined4 ******local_88 [5];
  uint local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined1 *local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined1 *local_5c;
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
  undefined4 local_2c;
  undefined4 ******local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  float local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0d61c;
  local_10 = ExceptionList;
  iVar7 = *(int *)(*(int *)(param_2 + 8) + 4);
  ExceptionList = &local_10;
  if (*(int *)(param_1 + 4) != 0) {
    uVar17 = 0;
    pTVar15 = &CPicture::RTTI_Type_Descriptor;
    pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar12 = 0;
    ExceptionList = &local_10;
    uVar5 = FUN_009c0700(0x44c);
    iVar6 = ___RTDynamicCast(uVar5,uVar12,pTVar13,pTVar15,uVar17);
    if (iVar6 == 0) {
      FUN_009bfc70("..\\ZoneMapFrameWnd.cpp",0x44c);
    }
    else if (((((iVar7 != 0x7f8) && (iVar7 != 0x2bc1)) && (iVar7 != 0x2b5c)) &&
             ((iVar7 != 11000 && (iVar7 != 0x2b5d)))) &&
            ((iVar7 != 0x2bc0 && (_DAT_00c46898 < _DAT_00d71370 - *(float *)(param_1 + 0x2a4))))) {
      local_1c = DAT_00d77b5c;
      local_18 = DAT_00d77b60;
      if (((*(int *)(param_1 + 0x2cc) == 0) || (cVar1 = FUN_009bf150(), cVar1 == '\0')) &&
         (cVar1 = FUN_006d6ee0(&local_1c), cVar1 != '\0')) {
        FUN_005ef690();
        FUN_00603a70();
        sVar2 = FUN_005f1dc0();
        if (*(int *)(param_1 + 0xc4) != (int)sVar2) {
          ExceptionList = local_10;
          return 1;
        }
        cVar1 = FUN_00623a30(1);
        if (cVar1 == '\0') {
          ExceptionList = local_10;
          return 1;
        }
        FUN_00839e10(&local_1c);
        if ((0 < local_1c) || (0 < local_18)) {
          fVar14 = (float)local_18;
          fVar16 = (float)local_1c;
          fVar18 = fVar14;
          local_14 = fVar16;
          FUN_005ef650(fVar16,fVar14);
          cVar1 = FUN_00600d10(fVar16,fVar18);
          if (cVar1 != '\0') {
            ExceptionList = local_10;
            return 1;
          }
          cVar1 = FUN_0083b630(0,local_14,fVar14);
          if (cVar1 != '\0') {
            ExceptionList = local_10;
            return 1;
          }
          iVar7 = FUN_005ef650();
          (**(code **)(**(int **)(iVar7 + 0x5c) + 4))();
          fVar16 = local_14;
          goto LAB_00840172;
        }
      }
    }
  }
  if (iVar7 < 0x2329) {
    if (iVar7 != 9000) {
      switch(iVar7) {
      case 0x7da:
      case 0x7ee:
        local_24 = 0x3ea;
        local_20 = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x11,&local_24);
        ExceptionList = local_10;
        return 1;
      default:
        ExceptionList = local_10;
        return 1;
      case 0x7e4:
        local_18 = 0x3ed;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x12,&local_18);
        ExceptionList = local_10;
        return 1;
      case 0x7f8:
        goto switchD_0083fe3b_caseD_7f8;
      }
    }
    if (*(int *)(param_1 + 0x2cc) != 0) {
      local_40 = 0xd8;
      local_3c = 0x11;
      local_38 = 0x20d4;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_40);
      ExceptionList = local_10;
      return 1;
    }
    local_4c = 0xd8;
    local_48 = 0x11;
    local_44 = 0x20d3;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_4c);
    ExceptionList = local_10;
    return 1;
  }
  switch(iVar7) {
  case 11000:
    local_58 = 0xd8;
    local_54 = 0x11;
    local_50 = 0x3131;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_58);
    ExceptionList = local_10;
    return 1;
  default:
    ExceptionList = local_10;
    return 1;
  case 0x2b5c:
    if (*(int *)(*(int *)(param_1 + 0xac) + 0x6c) == 0) {
      ExceptionList = local_10;
      return 1;
    }
    FUN_005ef690();
    FUN_00603a70();
    cVar1 = FUN_0067eb70();
    if (cVar1 != '\0') {
      ExceptionList = local_10;
      return 1;
    }
    FUN_005ef690();
    iVar7 = FUN_00603a70();
    cVar1 = (**(code **)(**(int **)(iVar7 + 0x1c) + 0x20))();
    if (cVar1 != '\0') {
      local_30 = FUN_005f96d0(0x250a);
      local_34 = 3;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_34);
      ExceptionList = local_10;
      return 1;
    }
    iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x60))(*(undefined4 *)(param_1 + 0xc4));
    if (iVar7 == 0) {
      ExceptionList = local_10;
      return 1;
    }
    if ((*(int *)(iVar7 + 0x20) != 3) && (*(int *)(iVar7 + 0x20) != 1)) {
      local_64 = 2;
      local_60 = 0x2950;
      local_5c = &DAT_00c4f132;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_64);
      ExceptionList = local_10;
      return 1;
    }
    iVar7 = *(int *)(param_1 + 0xb0);
    uVar5 = FUN_005f96d0(0x313b);
    cVar1 = FUN_005ebf40(iVar7 + 0x58,uVar5);
    uVar11 = 0;
    if (cVar1 == '\0') {
      if (*(short *)(param_1 + 0x29e) == 0) {
        ExceptionList = local_10;
        return 1;
      }
      puVar10 = *(undefined4 **)(param_1 + 0x298);
      while ((piVar8 = (int *)*puVar10, piVar8 == (int *)0x0 ||
             (*piVar8 != *(int *)(param_1 + 0xc0)))) {
        uVar11 = uVar11 + 1;
        puVar10 = puVar10 + 1;
        if (*(ushort *)(param_1 + 0x29e) <= uVar11) {
          ExceptionList = local_10;
          return 1;
        }
      }
    }
    else {
      if (*(short *)(param_1 + 0x25e) == 0) {
        ExceptionList = local_10;
        return 1;
      }
      piVar9 = *(int **)(param_1 + 600);
      while ((piVar8 = (int *)*piVar9, piVar8 == (int *)0x0 || (*piVar8 != *(int *)(param_1 + 0xc0))
             )) {
        uVar11 = uVar11 + 1;
        piVar9 = piVar9 + 1;
        if (*(ushort *)(param_1 + 0x25e) <= uVar11) {
          ExceptionList = local_10;
          return 1;
        }
      }
    }
    if (piVar8 == (int *)0x0) {
      ExceptionList = local_10;
      return 1;
    }
    iVar7 = FUN_00604210();
    if (*(int *)(iVar7 + 0x208) == 0) {
      ExceptionList = local_10;
      return 1;
    }
    sVar2 = FUN_006912d0(0,0xa080,0,0);
    sVar3 = FUN_006912d0(0,0xbf0b,0,0);
    (**(code **)(*DAT_00d7c4e4 + 100))(0x115);
    sVar4 = FUN_004dcc30();
    if ((short)(sVar2 + sVar3) < sVar4) {
      local_70 = 2;
      local_6c = 0x238f;
      local_68 = &DAT_00c4f132;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_70);
      ExceptionList = local_10;
      return 1;
    }
    if (DAT_00d772c0 != (int *)0x0) {
      ExceptionList = local_10;
      return 1;
    }
    iVar7 = FUN_00401370(0xe0);
    local_8 = 1;
    if (iVar7 == 0) {
      ExceptionList = local_10;
      return 1;
    }
    FUN_0083b8e0(piVar8 + 5,*(undefined2 *)(param_1 + 0xc4),piVar8[2],piVar8[3]);
    ExceptionList = local_10;
    return 1;
  case 0x2b5d:
    goto switchD_0083ff4d_caseD_2b5d;
  case 0x2bc0:
  case 0x2bc1:
    if (DAT_00d772c0 != (int *)0x0) {
      (**(code **)(*DAT_00d772c0 + 0xa4))();
    }
    FUN_0083f7b0(iVar7);
    ExceptionList = local_10;
    return 1;
  }
switchD_0083fe3b_caseD_7f8:
  if ((*(int *)(param_1 + 0x2cc) != 0) && (cVar1 = FUN_009bf150(), cVar1 != '\0')) {
    ExceptionList = local_10;
    return 1;
  }
  if ((*(char *)(*(int *)(param_1 + 0xa8) + 0x20) != '\0') && (DAT_00d772c0 != (int *)0x0)) {
    (**(code **)(*DAT_00d772c0 + 0xa4))();
  }
  (**(code **)(**(int **)(param_1 + 0xa8) + 0x38))((char)(*(int **)(param_1 + 0xa8))[8] == '\0');
  ExceptionList = local_10;
  return 1;
switchD_0083ff4d_caseD_2b5d:
  uVar11 = 0;
  if (*(int *)(*(int *)(param_1 + 0xac) + 0x6c) == 0) {
    ExceptionList = local_10;
    return 1;
  }
  FUN_005ef690();
  FUN_00603a70();
  sVar2 = FUN_005f1dc0();
  if (*(int *)(param_1 + 0xc4) != (int)sVar2) {
    uVar5 = FUN_005f96d0(0x2933);
    FUN_00409840(uVar5);
    iVar7 = *(int *)(param_1 + 0xac);
    local_8 = 0;
    if (*(uint *)(iVar7 + 0x70) < 0x10) {
      iVar7 = iVar7 + 0x5c;
    }
    else {
      iVar7 = *(int *)(iVar7 + 0x5c);
    }
    FUN_004ff500(local_8c,iVar7);
    if (local_74 < 0x10) {
      local_88[0] = local_88;
    }
    local_2c = 3;
    local_28 = local_88[0];
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_2c);
    FUN_006703d0();
    ExceptionList = local_10;
    return 1;
  }
  FUN_005ef690();
  FUN_00603a70();
  cVar1 = FUN_0067eb70();
  if (cVar1 != '\0') {
    ExceptionList = local_10;
    return 1;
  }
  iVar7 = *(int *)(param_1 + 0xb0);
  uVar5 = FUN_005f96d0(0x313b);
  cVar1 = FUN_005ebf40(iVar7 + 0x58,uVar5);
  if (cVar1 == '\0') {
    if (*(short *)(param_1 + 0x29e) == 0) {
      ExceptionList = local_10;
      return 1;
    }
    do {
      piVar8 = *(int **)(*(int *)(param_1 + 0x298) + uVar11 * 4);
      if ((piVar8 != (int *)0x0) && (*piVar8 == *(int *)(param_1 + 0xc0))) {
        iVar7 = piVar8[3];
        iVar6 = piVar8[2];
        FUN_005ef650(iVar6,iVar7);
        cVar1 = FUN_00600cf0(iVar6,iVar7);
        if (cVar1 == '\0') goto LAB_0084011a;
      }
      uVar11 = uVar11 + 1;
      if (*(ushort *)(param_1 + 0x29e) <= uVar11) {
        ExceptionList = local_10;
        return 1;
      }
    } while( true );
  }
  uVar11 = 0;
  if (*(short *)(param_1 + 0x25e) == 0) {
    ExceptionList = local_10;
    return 1;
  }
  piVar9 = *(int **)(param_1 + 600);
  while ((piVar8 = (int *)*piVar9, piVar8 == (int *)0x0 || (*piVar8 != *(int *)(param_1 + 0xc0)))) {
    uVar11 = uVar11 + 1;
    piVar9 = piVar9 + 1;
    if (*(ushort *)(param_1 + 0x25e) <= uVar11) {
      ExceptionList = local_10;
      return 1;
    }
  }
LAB_0084011a:
  cVar1 = FUN_0083b630(0,piVar8[2],piVar8[3]);
  if (cVar1 != '\0') {
    ExceptionList = local_10;
    return 1;
  }
  iVar7 = FUN_005ef650();
  (**(code **)(**(int **)(iVar7 + 0x5c) + 4))();
  FUN_005ef690();
  FUN_00603a70();
  fVar14 = (float)piVar8[3];
  fVar16 = (float)piVar8[2];
LAB_00840172:
  FUN_0068b5a0(fVar16,fVar14,1,_DAT_00c46898);
  *(float *)(param_1 + 0x2a4) = _DAT_00d71370;
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00840520 @ 00840520 (4157 bytes) ---

/* WARNING: Type propagation algorithm not settling */

void FUN_00840520(void)

{
  float fVar1;
  int *piVar2;
  undefined4 **ppuVar3;
  undefined1 *puVar4;
  short sVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  char *******pppppppcVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined4 *puVar13;
  uint uVar14;
  undefined4 *puVar15;
  undefined1 *puStack_1c0;
  undefined4 **ppuStack_1bc;
  undefined4 *local_1a8 [3];
  undefined1 local_19c [12];
  undefined1 local_190 [12];
  undefined1 local_184 [8];
  undefined4 *local_17c [3];
  undefined4 *local_170 [5];
  undefined1 local_15c [20];
  undefined4 *local_148;
  int local_140;
  undefined4 local_13c;
  undefined4 local_138;
  int *local_134;
  int local_12c;
  uint local_124;
  char *******local_11c [4];
  undefined4 local_10c;
  uint local_108;
  int local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  int *local_f4;
  int local_ec;
  undefined4 *local_e8;
  int local_e4;
  undefined1 local_e0 [8];
  undefined4 local_d8;
  int *local_d4;
  undefined4 local_d0;
  undefined1 local_cc [4];
  undefined4 *local_c8;
  undefined4 *local_c4;
  undefined1 local_c0 [4];
  uint local_bc;
  int local_ac;
  uint local_a8;
  uint local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined1 local_88 [16];
  undefined1 *local_78;
  undefined4 *local_74;
  uint local_70;
  undefined4 local_6c;
  undefined1 local_68 [4];
  undefined4 *local_64;
  int local_5c;
  int local_58;
  int local_54;
  uint local_50;
  int local_4c;
  int local_48;
  int local_44;
  uint local_40;
  undefined4 local_3c;
  undefined4 *local_38;
  undefined4 local_34;
  int local_30;
  undefined1 local_2c [4];
  int local_28;
  undefined4 local_24;
  undefined4 *local_20;
  undefined4 *local_1c;
  int *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0d6a8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_44 = FUN_00b242c0();
  local_40 = **(uint **)(local_44 + 4);
  local_30 = local_44;
  while( true ) {
    iVar8 = local_44;
    uVar14 = *(uint *)(local_30 + 4);
    if ((local_44 == 0) || (local_44 != local_30)) {
      FUN_004dd294();
    }
    piVar2 = DAT_00d7c4e4;
    if (local_40 == uVar14) break;
    if (iVar8 == 0) {
      FUN_004dd294();
    }
    if (local_40 == *(uint *)(iVar8 + 4)) {
      FUN_004dd294();
    }
    ppuStack_1bc = (undefined4 **)0x8405a8;
    local_14 = (**(code **)(*piVar2 + 0x74))();
    if (local_14 != 0) {
      local_38 = (undefined4 *)FUN_009ef620();
      *(undefined1 *)((int)local_38 + 0x19) = 1;
      local_38[1] = local_38;
      *local_38 = local_38;
      local_38[2] = local_38;
      local_34 = 0;
      local_58 = **(int **)(local_14 + 0xb4);
      local_5c = local_14 + 0xb0;
      local_8 = 0;
      while( true ) {
        iVar10 = local_58;
        iVar8 = local_5c;
        local_140 = *(int *)(local_14 + 0xb4);
        if ((local_5c == 0) || (local_5c != local_14 + 0xb0)) {
          FUN_004dd294();
        }
        if (iVar10 == local_140) break;
        local_18 = DAT_00d7c4e4;
        if (iVar8 == 0) {
          FUN_004dd294();
        }
        if (iVar10 == *(int *)(iVar8 + 4)) {
          FUN_004dd294();
        }
        ppuStack_1bc = (undefined4 **)0x84064a;
        local_18 = (int *)(**(code **)(*local_18 + 0x48))();
        if (local_18 != (int *)0x0) {
          iVar6 = FUN_005ec360();
          if ((local_18[0x20] == 0) || ((local_18[0x20] & *(uint *)(iVar6 + 4)) != 0)) {
            if (iVar10 == *(int *)(iVar8 + 4)) {
              FUN_004dd294();
            }
            local_18 = *(int **)(*(int *)(iVar10 + 0x10) + 4);
            ppuStack_1bc = &local_c8;
            puStack_1c0 = (undefined1 *)0x840698;
            FUN_008456a0();
            local_148 = local_38;
            if ((local_c8 == (undefined4 *)0x0) || (local_c8 != &local_3c)) {
              FUN_004dd294();
            }
            if (local_c4 == local_148) {
              if (iVar10 == *(int *)(iVar8 + 4)) {
                FUN_004dd294();
              }
              if (0.0 <= *(float *)(*(int *)(iVar10 + 0x10) + 8)) {
                if (iVar10 == *(int *)(iVar8 + 4)) {
                  FUN_004dd294();
                }
                fVar1 = *(float *)(*(int *)(iVar10 + 0x10) + 8);
                if ((float)*(int *)(local_14 + 0x24) < fVar1 ==
                    (NAN((float)*(int *)(local_14 + 0x24)) || NAN(fVar1))) {
                  if (iVar10 == *(int *)(iVar8 + 4)) {
                    FUN_004dd294();
                  }
                  if (0.0 <= *(float *)(*(int *)(iVar10 + 0x10) + 0xc)) {
                    if (iVar10 == *(int *)(iVar8 + 4)) {
                      FUN_004dd294();
                    }
                    fVar1 = *(float *)(*(int *)(iVar10 + 0x10) + 0xc);
                    if ((float)*(int *)(local_14 + 0x28) < fVar1 ==
                        (NAN((float)*(int *)(local_14 + 0x28)) || NAN(fVar1))) {
                      if (iVar10 == *(int *)(iVar8 + 4)) {
                        FUN_004dd294();
                      }
                      local_18 = *(int **)(*(int *)(iVar10 + 0x10) + 0xc);
                      if (iVar10 == *(int *)(iVar8 + 4)) {
                        FUN_004dd294();
                      }
                      local_d8 = *(undefined4 *)(*(int *)(iVar10 + 0x10) + 8);
                      local_d4 = local_18;
                      if (iVar10 == *(int *)(iVar8 + 4)) {
                        FUN_004dd294();
                      }
                      local_13c = *(undefined4 *)(*(int *)(iVar10 + 0x10) + 4);
                      local_138 = local_d8;
                      ppuStack_1bc = local_1a8;
                      local_134 = local_d4;
                      puStack_1c0 = (undefined1 *)0x8407b7;
                      FUN_00846110();
                    }
                  }
                }
              }
            }
          }
        }
        FUN_00b36cd0();
      }
      local_1c = (undefined4 *)*local_38;
      local_20 = &local_3c;
      while( true ) {
        puVar13 = local_20;
        puVar7 = local_38;
        if ((local_20 == (undefined4 *)0x0) || (local_20 != &local_3c)) {
          FUN_004dd294();
        }
        if (local_1c == puVar7) break;
        if (puVar13 == (undefined4 *)0x0) {
          FUN_004dd294();
        }
        if (local_1c == (undefined4 *)puVar13[1]) {
          FUN_004dd294();
        }
        puVar7 = local_1c;
        iVar8 = local_54;
        puVar15 = local_1c + 3;
        ppuStack_1bc = &local_74;
        puVar13 = (undefined4 *)(local_54 + 0x2d0);
        puStack_1c0 = (undefined1 *)0x840825;
        FUN_007f2040();
        local_124 = *(uint *)(iVar8 + 0x2d4);
        if ((local_74 == (undefined4 *)0x0) || (local_74 != puVar13)) {
          FUN_004dd294();
        }
        if (local_70 == local_124) {
          local_28 = FUN_009ef620();
          *(undefined1 *)(local_28 + 0x19) = 1;
          *(int *)(local_28 + 4) = local_28;
          *(int *)local_28 = local_28;
          *(int *)(local_28 + 8) = local_28;
          local_24 = 0;
          local_8 = CONCAT31(local_8._1_3_,1);
          if (local_1c == (undefined4 *)local_20[1]) {
            FUN_004dd294();
          }
          if (local_1c == (undefined4 *)local_20[1]) {
            FUN_004dd294();
          }
          local_94 = puVar7[5];
          local_98 = puVar7[4];
          if (local_40 == *(uint *)(local_44 + 4)) {
            FUN_004dd294();
          }
          local_104 = **(undefined4 **)(local_40 + 0x10);
          local_100 = local_98;
          ppuStack_1bc = (undefined4 **)local_19c;
          local_fc = local_94;
          puStack_1c0 = (undefined1 *)0x8408f1;
          FUN_00846110();
          local_78 = (undefined1 *)&puStack_1c0;
          FUN_008467d0(local_2c);
          if (local_1c == (undefined4 *)local_20[1]) {
            FUN_004dd294();
          }
          puVar7 = (undefined4 *)FUN_00846d30(local_88,*puVar15);
          local_6c = *puVar7;
          local_8._0_1_ = 2;
          ppuStack_1bc = (undefined4 **)0x840939;
          FUN_008467d0();
          ppuStack_1bc = (undefined4 **)local_190;
          local_8._0_1_ = 3;
          puStack_1c0 = (undefined1 *)0x84094f;
          FUN_00847360();
          puStack_1c0 = (undefined1 *)*local_64;
          ppuStack_1bc = (undefined4 **)local_68;
          local_8 = CONCAT31(local_8._1_3_,2);
          FUN_008349f0(local_184,ppuStack_1bc);
                    /* WARNING: Subroutine does not return */
          ppuStack_1bc = (undefined4 **)&UNK_00840976;
          FUN_004013b0();
        }
        if (local_1c == (undefined4 *)local_20[1]) {
          FUN_004dd294();
        }
        if (local_1c == (undefined4 *)local_20[1]) {
          FUN_004dd294();
        }
        local_90 = local_1c[4];
        local_8c = puVar7[5];
        if (local_40 == *(uint *)(local_44 + 4)) {
          FUN_004dd294();
        }
        local_a4 = **(undefined4 **)(local_40 + 0x10);
        local_a0 = local_90;
        local_9c = local_8c;
        if (local_74 == (undefined4 *)0x0) {
          FUN_004dd294();
        }
        if (local_70 == local_74[1]) {
          FUN_004dd294();
        }
        ppuStack_1bc = local_170;
        puStack_1c0 = (undefined1 *)0x840a8e;
        FUN_00846110();
        FUN_00629860();
      }
      local_48 = **(int **)(local_14 + 0xa8);
      local_50 = local_14 + 0xa4;
      local_4c = local_50;
      while( true ) {
        iVar10 = local_48;
        iVar8 = local_4c;
        local_12c = *(int *)(local_50 + 4);
        if ((local_4c == 0) || (local_4c != local_50)) {
          FUN_004dd294();
        }
        if (iVar10 == local_12c) break;
        local_18 = DAT_00d7c4e4;
        if (iVar8 == 0) {
          FUN_004dd294();
        }
        if (iVar10 == *(int *)(iVar8 + 4)) {
          FUN_004dd294();
        }
        ppuStack_1bc = (undefined4 **)0x840b0f;
        iVar8 = (**(code **)(*local_18 + 0x10))();
        if (iVar8 != 0) {
          iVar6 = FUN_005ec360();
          if ((*(uint *)(iVar8 + 0x14c) == 0) ||
             ((*(uint *)(iVar8 + 0x14c) & *(uint *)(iVar6 + 4)) != 0)) {
            if (iVar10 == *(int *)(local_4c + 4)) {
              FUN_004dd294();
            }
            iVar8 = local_54;
            local_18 = (int *)**(int **)(iVar10 + 0x10);
            ppuStack_1bc = &local_e8;
            puVar7 = (undefined4 *)(local_54 + 0x300);
            puStack_1c0 = (undefined1 *)0x840b63;
            FUN_006fb9a0();
            local_ec = *(int *)(iVar8 + 0x304);
            if ((local_e8 == (undefined4 *)0x0) || (local_e8 != puVar7)) {
              FUN_004dd294();
            }
            if (local_e4 == local_ec) {
              if (local_40 == *(uint *)(local_44 + 4)) {
                FUN_004dd294();
              }
              local_18 = (int *)**(int **)(local_40 + 0x10);
              if (iVar10 == *(int *)(local_4c + 4)) {
                FUN_004dd294();
              }
              local_f8 = *(undefined4 *)(*(int *)(iVar10 + 0x10) + 4);
              ppuStack_1bc = local_17c;
              local_f4 = local_18;
              puStack_1c0 = (undefined1 *)0x840bdf;
              FUN_00b57430();
            }
          }
        }
        FUN_00b36cd0();
      }
      puStack_1c0 = (undefined1 *)*local_38;
      ppuStack_1bc = (undefined4 **)&local_3c;
      local_8 = 0xffffffff;
      FUN_008349f0(local_15c,ppuStack_1bc);
                    /* WARNING: Subroutine does not return */
      ppuStack_1bc = (undefined4 **)&UNK_00840c21;
      FUN_004013b0();
    }
    FUN_00b36cd0();
  }
  local_4c = FUN_00b241b0();
  local_48 = **(int **)(local_4c + 4);
LAB_00840c50:
  do {
    iVar10 = local_48;
    iVar8 = local_4c;
    iVar6 = FUN_00b241b0();
    local_ec = *(int *)(iVar6 + 4);
    if ((iVar8 == 0) || (iVar8 != iVar6)) {
      FUN_004dd294();
    }
    if (iVar10 == local_ec) {
      local_4c = FUN_00b241e0();
      local_48 = **(int **)(local_4c + 4);
      do {
        iVar10 = local_4c;
        iVar6 = FUN_00b241e0();
        iVar8 = *(int *)(iVar6 + 4);
        if ((iVar10 == 0) || (iVar10 != iVar6)) {
          FUN_004dd294();
        }
        piVar2 = DAT_00d7c4e4;
        if (local_48 == iVar8) {
          ExceptionList = local_10;
          return;
        }
        if (iVar10 == 0) {
          FUN_004dd294();
        }
        if (local_48 == *(int *)(iVar10 + 4)) {
          FUN_004dd294();
        }
        ppuStack_1bc = (undefined4 **)0x84148b;
        local_78 = (undefined1 *)(**(code **)(*piVar2 + 0x50))();
        local_30 = 0;
        for (local_18 = (int *)0x0;
            (puVar4 = local_78, iVar8 = *(int *)((int)local_78 + 0x108), iVar8 != 0 &&
            (local_18 < (int *)(*(int *)((int)local_78 + 0x10c) - iVar8 >> 4)));
            local_18 = (int *)((int)local_18 + 1)) {
          if ((iVar8 == 0) || ((int *)(*(int *)((int)local_78 + 0x10c) - iVar8 >> 4) <= local_18)) {
            FUN_004dd294();
          }
          ppuVar3 = *(undefined4 ***)(local_30 + *(int *)((int)puVar4 + 0x108));
          puVar4 = *(undefined1 **)(local_30 + 4 + *(int *)((int)puVar4 + 0x108));
          puStack_1c0 = (undefined1 *)0x8414ea;
          ppuStack_1bc = ppuVar3;
          local_50 = FUN_00b3fde0();
          local_50 = local_50 & 0xffff;
          puStack_1c0 = puVar4;
          sVar5 = FUN_00b3fda0(ppuVar3);
          uVar14 = local_50;
          if (sVar5 == 0x23) {
            ppuStack_1bc = (undefined4 **)0x84150d;
            uVar12 = FUN_00b3fb30();
            ppuStack_1bc = (undefined4 **)uVar14;
            puStack_1c0 = (undefined1 *)0x841516;
            local_40 = FUN_00b3fb50();
            local_40 = local_40 & 0xffff;
            ppuStack_1bc = (undefined4 **)0x841533;
            local_1c = (undefined4 *)(uVar12 & 0xffff);
            iVar8 = (**(code **)(*DAT_00d7c4e4 + 0x60))();
            if (iVar8 != 0) {
              ppuStack_1bc = (undefined4 **)0x84154c;
              local_14 = (**(code **)(*DAT_00d7c4e4 + 0x74))();
              if (local_14 != 0) {
                local_58 = **(int **)(local_14 + 0x3c);
                local_5c = local_14 + 0x38;
                while( true ) {
                  iVar10 = local_58;
                  iVar8 = local_5c;
                  local_ec = *(int *)(local_14 + 0x3c);
                  if ((local_5c == 0) || (local_5c != local_14 + 0x38)) {
                    FUN_004dd294();
                  }
                  if (iVar10 == local_ec) goto LAB_0084179b;
                  if (iVar8 == 0) {
                    FUN_004dd294();
                  }
                  if (iVar10 == *(int *)(iVar8 + 4)) {
                    FUN_004dd294();
                  }
                  if (*(uint *)(*(int *)(iVar10 + 0x10) + 0xc) == (local_40 & 0xffff)) break;
                  FUN_00b36cd0();
                }
                if (iVar10 == *(int *)(iVar8 + 4)) {
                  FUN_004dd294();
                }
                uVar14 = local_14;
                local_40 = *(uint *)(*(int *)(iVar10 + 0x10) + 4);
                if (local_40 != 0) {
                  ppuStack_1bc = &local_74;
                  puVar7 = (undefined4 *)(local_14 + 0x50);
                  puStack_1c0 = (undefined1 *)0x8415f0;
                  FUN_0067d110();
                  uVar14 = *(uint *)(uVar14 + 0x54);
                  if ((local_74 == (undefined4 *)0x0) || (local_74 != puVar7)) {
                    FUN_004dd294();
                  }
                  if (local_70 != uVar14) {
                    local_28 = FUN_009ef620();
                    puVar7 = local_74;
                    *(undefined1 *)(local_28 + 0x19) = 1;
                    *(int *)(local_28 + 4) = local_28;
                    *(int *)local_28 = local_28;
                    *(int *)(local_28 + 8) = local_28;
                    local_24 = 0;
                    local_8 = 0xb;
                    if (local_74 == (undefined4 *)0x0) {
                      FUN_004dd294();
                    }
                    if (local_70 == puVar7[1]) {
                      FUN_004dd294();
                    }
                    iVar8 = *(int *)(local_70 + 0x10);
                    if (local_70 == local_74[1]) {
                      FUN_004dd294();
                    }
                    local_9c = *(undefined4 *)(iVar8 + 8);
                    local_a0 = *(undefined4 *)(*(int *)(local_70 + 0x10) + 4);
                    local_a4 = (uint)local_1c;
                    ppuStack_1bc = local_17c;
                    puStack_1c0 = (undefined1 *)0x8416b0;
                    local_90 = local_a0;
                    local_8c = local_9c;
                    FUN_00846110();
                    local_1c = &puStack_1c0;
                    FUN_008467d0(local_2c);
                    puVar7 = (undefined4 *)FUN_00846d30(local_88,local_50);
                    local_6c = *puVar7;
                    local_8._0_1_ = 0xc;
                    ppuStack_1bc = (undefined4 **)0x8416e9;
                    FUN_008467d0();
                    ppuStack_1bc = local_170;
                    local_8._0_1_ = 0xd;
                    puStack_1c0 = (undefined1 *)0x841706;
                    FUN_00847360();
                    puStack_1c0 = (undefined1 *)*local_64;
                    ppuStack_1bc = (undefined4 **)local_68;
                    local_8 = CONCAT31(local_8._1_3_,0xc);
                    FUN_008349f0(local_15c,ppuStack_1bc);
                    /* WARNING: Subroutine does not return */
                    ppuStack_1bc = (undefined4 **)&UNK_0084172d;
                    FUN_004013b0();
                  }
                }
              }
            }
          }
LAB_0084179b:
          local_30 = local_30 + 0x10;
        }
        FUN_00b36cd0();
      } while( true );
    }
    if (iVar8 == 0) {
      FUN_004dd294();
    }
    if (iVar10 == *(int *)(iVar8 + 4)) {
      FUN_004dd294();
    }
    local_50 = *(uint *)(iVar10 + 0x10);
    puStack_1c0 = (undefined1 *)(local_50 + 0x1a8);
    ppuStack_1bc = (undefined4 **)0x0;
    local_a8 = 0xf;
    local_ac = 0;
    local_bc = local_bc & 0xffffff00;
    FUN_004095b0();
    local_8 = 4;
    if (local_ac != 0) {
      ppuStack_1bc = (undefined4 **)0x0;
      puStack_1c0 = &DAT_00c56e9c;
      iVar8 = FUN_006d52b0();
      if ((iVar8 != -1) && (local_ac != iVar8)) {
        ppuStack_1bc = (undefined4 **)0x0;
        puStack_1c0 = local_c0;
        local_108 = 0xf;
        local_10c = 0;
        local_11c[0] = (char *******)((uint)local_11c[0] & 0xffffff00);
        FUN_004095b0();
        pppppppcVar9 = local_11c[0];
        if (local_108 < 0x10) {
          pppppppcVar9 = (char *******)local_11c;
        }
        ppuStack_1bc = (undefined4 **)0x840d40;
        local_30 = _atol((char *)pppppppcVar9);
        if (0xf < local_108) {
                    /* WARNING: Subroutine does not return */
          ppuStack_1bc = (undefined4 **)&UNK_00840d5a;
          FUN_004013b0();
        }
        ppuStack_1bc = (undefined4 **)(iVar8 + 1);
        puStack_1c0 = local_c0;
        local_108 = 0xf;
        local_10c = 0;
        local_11c[0] = (char *******)((uint)local_11c[0] & 0xffffff00);
        FUN_004095b0();
        pppppppcVar9 = local_11c[0];
        if (local_108 < 0x10) {
          pppppppcVar9 = (char *******)local_11c;
        }
        ppuStack_1bc = (undefined4 **)0x840da5;
        local_18 = (int *)_atol((char *)pppppppcVar9);
        if (0xf < local_108) {
                    /* WARNING: Subroutine does not return */
          ppuStack_1bc = (undefined4 **)&UNK_00840dbf;
          FUN_004013b0();
        }
        ppuStack_1bc = (undefined4 **)0x840dd3;
        iVar8 = (**(code **)(*DAT_00d7c4e4 + 0x60))();
        if (iVar8 != 0) {
          ppuStack_1bc = (undefined4 **)0x840e07;
          local_14 = (**(code **)(*DAT_00d7c4e4 + 0x74))();
          if (local_14 != 0) {
            local_58 = **(int **)(local_14 + 0x3c);
            local_5c = local_14 + 0x38;
            while( true ) {
              iVar10 = local_58;
              iVar8 = local_5c;
              local_12c = *(int *)(local_14 + 0x3c);
              if ((local_5c == 0) || (local_5c != local_14 + 0x38)) {
                FUN_004dd294();
              }
              if (iVar10 == local_12c) goto joined_r0x00840de4;
              if (iVar8 == 0) {
                FUN_004dd294();
              }
              if (iVar10 == *(int *)(iVar8 + 4)) {
                FUN_004dd294();
              }
              if (*(int **)(*(int *)(iVar10 + 0x10) + 0xc) == local_18) break;
              FUN_00b36cd0();
            }
            if (iVar10 == *(int *)(iVar8 + 4)) {
              FUN_004dd294();
            }
            uVar14 = local_14;
            local_18 = *(int **)(*(int *)(iVar10 + 0x10) + 4);
            if (local_18 != (int *)0x0) {
              ppuStack_1bc = &local_20;
              puVar13 = (undefined4 *)(local_14 + 0x50);
              puStack_1c0 = (undefined1 *)0x840ede;
              FUN_0067d110();
              puVar7 = local_20;
              local_124 = *(uint *)(uVar14 + 0x54);
              if ((local_20 == (undefined4 *)0x0) || (local_20 != puVar13)) {
                FUN_004dd294();
              }
              if (local_1c != (undefined4 *)local_124) {
                ppuStack_1bc = (undefined4 **)0x840f1d;
                iVar8 = (**(code **)(*DAT_00d7c4e4 + 0x34))();
                if (iVar8 == 0) {
                  ppuStack_1bc = (undefined4 **)0x841182;
                  iVar8 = (**(code **)(*DAT_00d7c4e4 + 0x20))();
                  if (iVar8 != 0) {
                    local_14 = iVar8 + 0x4c;
                    if (local_14 == 0) {
                      local_8 = 0xffffffff;
                      FUN_006703d0();
                      FUN_00b36cd0();
                      goto LAB_00840c50;
                    }
                    iVar10 = **(int **)(iVar8 + 0x50);
                    if (*(int *)(iVar8 + 0x50) != iVar10) {
                      local_38 = (undefined4 *)FUN_009ef620();
                      *(undefined1 *)((int)local_38 + 0x19) = 1;
                      *(undefined4 **)((int)local_38 + 4) = local_38;
                      *local_38 = local_38;
                      *(undefined4 **)((int)local_38 + 8) = local_38;
                      local_34 = 0;
                      local_8 = CONCAT31(local_8._1_3_,8);
                      if (puVar7 == (undefined4 *)0x0) {
                        FUN_004dd294();
                      }
                      if (local_1c == (undefined4 *)puVar7[1]) {
                        FUN_004dd294();
                      }
                      iVar8 = *(int *)((int)local_1c + 0x10);
                      if (local_1c == (undefined4 *)local_20[1]) {
                        FUN_004dd294();
                      }
                      local_fc = *(undefined4 *)(iVar8 + 8);
                      local_100 = *(undefined4 *)(*(int *)((int)local_1c + 0x10) + 4);
                      local_104 = local_30;
                      ppuStack_1bc = (undefined4 **)local_19c;
                      puStack_1c0 = (undefined1 *)0x84128a;
                      local_98 = local_100;
                      local_94 = local_fc;
                      FUN_00846110();
                      local_78 = (undefined1 *)&puStack_1c0;
                      FUN_008467d0(&local_3c);
                      if (iVar10 == *(int *)(local_14 + 4)) {
                        FUN_004dd294();
                      }
                      puVar7 = (undefined4 *)FUN_00846d30(local_e0,*(undefined4 *)(iVar10 + 8));
                      local_d0 = *puVar7;
                      local_8._0_1_ = 9;
                      ppuStack_1bc = (undefined4 **)0x8412d6;
                      FUN_008467d0();
                      ppuStack_1bc = local_1a8;
                      local_8._0_1_ = 10;
                      puStack_1c0 = (undefined1 *)0x8412f6;
                      FUN_00847360();
                      puStack_1c0 = (undefined1 *)*local_c8;
                      ppuStack_1bc = (undefined4 **)local_cc;
                      local_8 = CONCAT31(local_8._1_3_,9);
                      FUN_008349f0(local_184,ppuStack_1bc);
                    /* WARNING: Subroutine does not return */
                      ppuStack_1bc = (undefined4 **)&UNK_00841328;
                      FUN_004013b0();
                    }
                  }
                }
                else {
                  local_18 = (int *)(iVar8 + 0x6c);
                  if ((*(int *)(iVar8 + 0x70) != 0) &&
                     (*(int *)(iVar8 + 0x74) - *(int *)(iVar8 + 0x70) >> 2 != 0)) {
                    local_14 = 0;
                    iVar10 = FUN_009d2a70();
                    uVar14 = 0;
                    if (iVar10 != 0) {
                      do {
                        if ((*(int *)(iVar8 + 0x70) == 0) ||
                           ((uint)(*(int *)(iVar8 + 0x74) - *(int *)(iVar8 + 0x70) >> 2) <= uVar14))
                        {
                          FUN_004dd294();
                        }
                        piVar2 = *(int **)(*(int *)(iVar8 + 0x70) + local_14 * 4);
                        if ((piVar2 != (int *)0x0) && (*piVar2 == 0x433)) {
                          local_28 = FUN_009ef620();
                          puVar7 = local_20;
                          *(undefined1 *)(local_28 + 0x19) = 1;
                          *(int *)(local_28 + 4) = local_28;
                          *(int *)local_28 = local_28;
                          *(int *)(local_28 + 8) = local_28;
                          local_24 = 0;
                          local_8 = CONCAT31(local_8._1_3_,5);
                          if (local_20 == (undefined4 *)0x0) {
                            FUN_004dd294();
                          }
                          if (local_1c == (undefined4 *)puVar7[1]) {
                            FUN_004dd294();
                          }
                          iVar8 = *(int *)((int)local_1c + 0x10);
                          if (local_1c == (undefined4 *)local_20[1]) {
                            FUN_004dd294();
                          }
                          local_9c = *(undefined4 *)(iVar8 + 8);
                          local_a0 = *(undefined4 *)(*(int *)((int)local_1c + 0x10) + 4);
                          local_a4 = local_30;
                          ppuStack_1bc = local_17c;
                          puStack_1c0 = (undefined1 *)0x841035;
                          local_90 = local_a0;
                          local_8c = local_9c;
                          FUN_00846110();
                          local_78 = (undefined1 *)&puStack_1c0;
                          FUN_008467d0(local_2c);
                          uVar11 = FUN_004dcc30();
                          puVar7 = (undefined4 *)FUN_00846d30(local_88,uVar11);
                          local_6c = *puVar7;
                          local_8._0_1_ = 6;
                          ppuStack_1bc = (undefined4 **)0x841073;
                          FUN_008467d0();
                          ppuStack_1bc = local_170;
                          local_8._0_1_ = 7;
                          puStack_1c0 = (undefined1 *)0x841090;
                          FUN_00847360();
                          puStack_1c0 = (undefined1 *)*local_64;
                          ppuStack_1bc = (undefined4 **)local_68;
                          local_8 = CONCAT31(local_8._1_3_,6);
                          FUN_008349f0(local_15c,ppuStack_1bc);
                    /* WARNING: Subroutine does not return */
                          ppuStack_1bc = (undefined4 **)&UNK_008410b9;
                          FUN_004013b0();
                        }
                        uVar14 = local_14 + 1;
                        local_14 = uVar14;
                        uVar12 = FUN_009d2a70();
                      } while (uVar14 < uVar12);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
joined_r0x00840de4:
    if (0xf < local_a8) {
      local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
      ppuStack_1bc = (undefined4 **)&UNK_00841419;
      FUN_004013b0();
    }
    local_8 = 0xffffffff;
    FUN_00b36cd0();
  } while( true );
}



// --- FUN_008417d0 @ 008417d0 (840 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte __thiscall FUN_008417d0(int *param_1,int *param_2)

{
  code *pcVar1;
  float fVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  int iVar17;
  
  *(undefined2 *)(param_1 + 0xcb) = 0;
  cVar3 = FUN_009c0090(param_2);
  if (cVar3 == '\0') {
    return 0;
  }
  bVar4 = FUN_006d6e80(param_1 + 0x29,0x44c,"..\\ZoneMapFrameWnd.cpp");
  bVar5 = FUN_006d6e20(param_1 + 0x2d,0x2364,"..\\ZoneMapFrameWnd.cpp");
  bVar6 = FUN_006d6e20(param_1 + 0x2e,0x236e,"..\\ZoneMapFrameWnd.cpp");
  bVar7 = FUN_006e3de0(param_1 + 0xaf,0x7da,"..\\ZoneMapFrameWnd.cpp");
  bVar7 = bVar4 & 1 & bVar5 & bVar6 & bVar7;
  if (bVar7 != 0) {
    iVar17 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x128);
    if (*(uint *)(iVar17 + 0x18) < 0x10) {
      iVar17 = iVar17 + 4;
    }
    else {
      iVar17 = *(int *)(iVar17 + 4);
    }
    FUN_009c15e0(iVar17);
  }
  bVar4 = FUN_006e3de0(param_1 + 0xb0,0x7e4,"..\\ZoneMapFrameWnd.cpp");
  bVar7 = bVar7 & bVar4;
  if (bVar7 != 0) {
    iVar17 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x183);
    if (*(uint *)(iVar17 + 0x18) < 0x10) {
      iVar17 = iVar17 + 4;
    }
    else {
      iVar17 = *(int *)(iVar17 + 4);
    }
    FUN_009c15e0(iVar17);
  }
  bVar4 = FUN_0070b400(param_1 + 0xae,0x2332,"..\\ZoneMapFrameWnd.cpp");
  bVar7 = bVar7 & bVar4;
  if (bVar7 != 0) {
    FUN_009d3f30(0x3c);
    FUN_009d3f70(0);
    FUN_009d3fb0(0);
    FUN_009d42e0();
  }
  bVar4 = FUN_006d36d0(param_1[1],3000,0x181,"..\\ZoneMapFrameWnd.cpp");
  bVar5 = FUN_006d36d0(param_1[1],0x233c,0x230,"..\\ZoneMapFrameWnd.cpp");
  bVar6 = FUN_006d36d0(param_1[1],0x2350,0x3b0,"..\\ZoneMapFrameWnd.cpp");
  bVar8 = FUN_006d36d0(param_1[1],0x235a,0x3b1,"..\\ZoneMapFrameWnd.cpp");
  bVar9 = FUN_006d6e80(param_1 + 0x2a,10000,"..\\ZoneMapFrameWnd.cpp");
  bVar10 = FUN_006d6e20(param_1 + 0x2b,12000,"..\\ZoneMapFrameWnd.cpp");
  bVar11 = FUN_006d6e20(param_1 + 0x2c,0x2ee1,"..\\ZoneMapFrameWnd.cpp");
  bVar12 = FUN_006d36d0(param_1[1],0x7f8,0x311b,"..\\ZoneMapFrameWnd.cpp");
  bVar13 = FUN_006d36d0(param_1[1],0x2b5d,0x3139,"..\\ZoneMapFrameWnd.cpp");
  bVar14 = FUN_006d36d0(param_1[1],0x2b5c,0x313a,"..\\ZoneMapFrameWnd.cpp");
  bVar15 = FUN_006d36d0(param_1[1],0x2ee1,0x313b,"..\\ZoneMapFrameWnd.cpp");
  param_2 = (int *)0x0;
  bVar16 = FUN_006d6e20(&param_2,0x5dc,"..\\ZoneMapFrameWnd.cpp");
  bVar16 = bVar7 & bVar4 & bVar5 & bVar6 & bVar8 & bVar9 & bVar10 & bVar11 & bVar12 & bVar13 &
           bVar14 & bVar15 & bVar16;
  if (bVar16 != 0) {
    iVar17 = FUN_0060e4a0();
    if (*(uint *)(iVar17 + 0x18) < 0x10) {
      iVar17 = iVar17 + 4;
    }
    else {
      iVar17 = *(int *)(iVar17 + 4);
    }
    (**(code **)(*param_2 + 0x48))(iVar17,DAT_00d44290,1);
    param_1[199] = 1;
    fVar2 = _DAT_00c468a4;
    iVar17 = *(int *)(param_1[0x29] + 8);
    param_1[0x35] =
         (int)((float)*(int *)(iVar17 + 0xc) +
              (float)(*(int *)(iVar17 + 0x14) - *(int *)(iVar17 + 0xc)) * _DAT_00c468a4);
    iVar17 = *(int *)(param_1[0x29] + 8);
    param_2 = (int *)(*(int *)(iVar17 + 0x18) - *(int *)(iVar17 + 0x10));
    fVar2 = fVar2 * (float)(int)param_2 + (float)*(int *)(iVar17 + 0x10);
    param_1[0x36] = (int)fVar2;
    FUN_00839ec0(param_1[0x32],param_1[0x35],fVar2);
    pcVar1 = *(code **)(*param_1 + 0x5c);
    param_1[0x57] = 0x4001a;
    (*pcVar1)(0);
    FUN_009bfcb0();
    FUN_00840520();
  }
  return bVar16;
}



// --- FUN_00841b20 @ 00841b20 (341 bytes) ---

void __fastcall FUN_00841b20(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined1 local_28 [4];
  int local_24;
  undefined4 *local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0d78c;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = CZoneMapFrameWnd::vftable;
  local_8 = 0xf;
  local_20 = param_1;
  FUN_0083afe0();
  DAT_00d772c4 = 0;
  puVar1 = param_1 + 200;
  param_1[0x94] = 0;
  local_18 = *(undefined4 **)param_1[0xc9];
  local_1c = puVar1;
  while( true ) {
    local_24 = param_1[0xc9];
    if ((local_1c == (undefined4 *)0x0) || (local_1c != puVar1)) {
      FUN_004dd294();
    }
    if (local_18 == (undefined4 *)local_24) {
      local_18 = *(undefined4 **)(param_1[0xc9] + 4);
      local_14 = local_18;
      if (*(char *)((int)local_18 + 0x15) == '\0') {
        FUN_00b3a590(local_18[2]);
        local_14 = (undefined4 *)*local_14;
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_18);
      }
      *(undefined4 *)(param_1[0xc9] + 4) = param_1[0xc9];
      param_1[0xca] = 0;
      *(undefined4 *)param_1[0xc9] = param_1[0xc9];
      *(undefined4 *)(param_1[0xc9] + 8) = param_1[0xc9];
      local_8 = CONCAT31(local_8._1_3_,0xe);
      FUN_00b2a000(local_28,puVar1,*(undefined4 *)param_1[0xc9],puVar1,(undefined4 *)param_1[0xc9]);
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(param_1[0xc9]);
    }
    if (local_1c == (undefined4 *)0x0) {
      FUN_004dd294();
    }
    if (local_18 == (undefined4 *)local_1c[1]) {
      FUN_004dd294();
    }
    local_14 = *(undefined4 **)((int)local_18 + 0x10);
    if (local_14 != (undefined4 *)0x0) break;
    FUN_00b36cd0();
  }
  if (0xf < *(uint *)((int)local_14 + 0x40)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)((int)local_14 + 0x2c));
  }
  *(undefined4 *)((int)local_14 + 0x40) = 0xf;
  *(undefined4 *)((int)local_14 + 0x3c) = 0;
  *(undefined1 *)((int)local_14 + 0x2c) = 0;
  if (0xf < *(uint *)((int)local_14 + 0x24)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)((int)local_14 + 0x10));
  }
  *(undefined4 *)((int)local_14 + 0x24) = 0xf;
  *(undefined4 *)((int)local_14 + 0x20) = 0;
  *(undefined1 *)((int)local_14 + 0x10) = 0;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_14);
}



// --- FUN_00841ee0 @ 00841ee0 (952 bytes) ---

undefined4 * __fastcall FUN_00841ee0(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0d870;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  local_8 = 0;
  param_1[0x35] = 0;
  *param_1 = CZoneMapFrameWnd::vftable;
  param_1[0x36] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x31] = 0;
  FUN_0083ca60();
  param_1[0x8a] = 0;
  param_1[0x8b] = 0;
  param_1[0x92] = 0xf;
  param_1[0x91] = 0;
  local_8._0_1_ = 1;
  *(undefined1 *)(param_1 + 0x8d) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  *(undefined1 *)(param_1 + 0x93) = 0;
  param_1[0x94] = 0;
  local_8._0_1_ = 2;
  param_1[0x95] =
       NiTArray<struct_CZoneMapFrameWnd::SScenePoint*,class_NiTMallocInterface<struct_CZoneMapFrameWnd::SScenePoint*>_>
       ::vftable;
  param_1[0x96] = 0;
  *(undefined2 *)(param_1 + 0x97) = 0;
  *(undefined2 *)((int)param_1 + 0x25e) = 0;
  *(undefined2 *)(param_1 + 0x98) = 0;
  *(undefined2 *)((int)param_1 + 0x262) = 1;
  FUN_0045f970(0);
  param_1[0x95] = NiTPrimitiveArray<struct_CZoneMapFrameWnd::SScenePoint*>::vftable;
  local_8._0_1_ = 3;
  param_1[0x99] =
       NiTArray<struct_CZoneMapFrameWnd::SScenePoint*,class_NiTMallocInterface<struct_CZoneMapFrameWnd::SScenePoint*>_>
       ::vftable;
  param_1[0x9a] = 0;
  *(undefined2 *)(param_1 + 0x9b) = 0;
  *(undefined2 *)((int)param_1 + 0x26e) = 0;
  *(undefined2 *)(param_1 + 0x9c) = 0;
  *(undefined2 *)((int)param_1 + 0x272) = 1;
  FUN_0045f970(0);
  param_1[0x99] = NiTPrimitiveArray<struct_CZoneMapFrameWnd::SScenePoint*>::vftable;
  local_8._0_1_ = 4;
  param_1[0x9d] =
       NiTArray<struct_CZoneMapFrameWnd::SScenePoint*,class_NiTMallocInterface<struct_CZoneMapFrameWnd::SScenePoint*>_>
       ::vftable;
  param_1[0x9e] = 0;
  *(undefined2 *)(param_1 + 0x9f) = 0;
  *(undefined2 *)((int)param_1 + 0x27e) = 0;
  *(undefined2 *)(param_1 + 0xa0) = 0;
  *(undefined2 *)((int)param_1 + 0x282) = 1;
  FUN_0045f970(0);
  param_1[0x9d] = NiTPrimitiveArray<struct_CZoneMapFrameWnd::SScenePoint*>::vftable;
  local_8._0_1_ = 5;
  param_1[0xa1] =
       NiTArray<struct_CZoneMapFrameWnd::SScenePoint*,class_NiTMallocInterface<struct_CZoneMapFrameWnd::SScenePoint*>_>
       ::vftable;
  param_1[0xa2] = 0;
  *(undefined2 *)(param_1 + 0xa3) = 0;
  *(undefined2 *)((int)param_1 + 0x28e) = 0;
  *(undefined2 *)(param_1 + 0xa4) = 0;
  *(undefined2 *)((int)param_1 + 0x292) = 1;
  FUN_0045f970(0);
  param_1[0xa1] = NiTPrimitiveArray<struct_CZoneMapFrameWnd::SScenePoint*>::vftable;
  local_8._0_1_ = 6;
  param_1[0xa5] =
       NiTArray<struct_CZoneMapFrameWnd::SScenePoint*,class_NiTMallocInterface<struct_CZoneMapFrameWnd::SScenePoint*>_>
       ::vftable;
  param_1[0xa6] = 0;
  *(undefined2 *)(param_1 + 0xa7) = 0;
  *(undefined2 *)((int)param_1 + 0x29e) = 0;
  *(undefined2 *)(param_1 + 0xa8) = 0;
  *(undefined2 *)((int)param_1 + 0x2a2) = 1;
  FUN_0045f970(0);
  param_1[0xa5] = NiTPrimitiveArray<struct_CZoneMapFrameWnd::SScenePoint*>::vftable;
  param_1[0xa9] = 0;
  local_8._0_1_ = 7;
  iVar1 = FUN_006ced20();
  param_1[0xab] = iVar1;
  *(undefined1 *)(iVar1 + 0x11) = 1;
  *(undefined4 *)(param_1[0xab] + 4) = param_1[0xab];
  *(undefined4 *)param_1[0xab] = param_1[0xab];
  *(undefined4 *)(param_1[0xab] + 8) = param_1[0xab];
  param_1[0xac] = 0;
  param_1[0xad] = 0x3f800000;
  local_8._0_1_ = 8;
  param_1[0xae] = 0;
  param_1[0xaf] = 0;
  param_1[0xb0] = 0;
  *(undefined1 *)(param_1 + 0xb1) = 1;
  param_1[0xb2] = 0;
  param_1[0xb3] = 0;
  iVar1 = FUN_00893c20();
  param_1[0xb5] = iVar1;
  *(undefined1 *)(iVar1 + 0x1d) = 1;
  *(undefined4 *)(param_1[0xb5] + 4) = param_1[0xb5];
  *(undefined4 *)param_1[0xb5] = param_1[0xb5];
  *(undefined4 *)(param_1[0xb5] + 8) = param_1[0xb5];
  param_1[0xb6] = 0;
  local_8._0_1_ = 9;
  iVar1 = FUN_00893c20();
  param_1[0xb8] = iVar1;
  *(undefined1 *)(iVar1 + 0x1d) = 1;
  *(undefined4 *)(param_1[0xb8] + 4) = param_1[0xb8];
  *(undefined4 *)param_1[0xb8] = param_1[0xb8];
  *(undefined4 *)(param_1[0xb8] + 8) = param_1[0xb8];
  param_1[0xb9] = 0;
  local_8._0_1_ = 10;
  iVar1 = FUN_00893c20();
  param_1[0xbb] = iVar1;
  *(undefined1 *)(iVar1 + 0x1d) = 1;
  *(undefined4 *)(param_1[0xbb] + 4) = param_1[0xbb];
  *(undefined4 *)param_1[0xbb] = param_1[0xbb];
  *(undefined4 *)(param_1[0xbb] + 8) = param_1[0xbb];
  param_1[0xbc] = 0;
  local_8._0_1_ = 0xb;
  iVar1 = FUN_00893c20();
  param_1[0xbe] = iVar1;
  *(undefined1 *)(iVar1 + 0x1d) = 1;
  *(undefined4 *)(param_1[0xbe] + 4) = param_1[0xbe];
  *(undefined4 *)param_1[0xbe] = param_1[0xbe];
  *(undefined4 *)(param_1[0xbe] + 8) = param_1[0xbe];
  param_1[0xbf] = 0;
  local_8._0_1_ = 0xc;
  iVar1 = FUN_00b28680();
  param_1[0xc1] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0xc1] + 4) = param_1[0xc1];
  *(undefined4 *)param_1[0xc1] = param_1[0xc1];
  *(undefined4 *)(param_1[0xc1] + 8) = param_1[0xc1];
  param_1[0xc2] = 0;
  local_8._0_1_ = 0xd;
  iVar1 = FUN_00b28680();
  param_1[0xc4] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0xc4] + 4) = param_1[0xc4];
  *(undefined4 *)param_1[0xc4] = param_1[0xc4];
  *(undefined4 *)(param_1[0xc4] + 8) = param_1[0xc4];
  param_1[0xc5] = 0;
  local_8._0_1_ = 0xe;
  param_1[0xc6] = 0;
  iVar1 = FUN_00b28680();
  param_1[0xc9] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0xc9] + 4) = param_1[0xc9];
  *(undefined4 *)param_1[0xc9] = param_1[0xc9];
  *(undefined4 *)(param_1[0xc9] + 8) = param_1[0xc9];
  param_1[0xca] = 0;
  local_8 = CONCAT31(local_8._1_3_,0xf);
  if (DAT_00d772c4 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CZoneMapFrameWnd!","UI.log",
                 "..\\ZoneMapFrameWnd.cpp",0x439);
  }
  FUN_009c0290(0x11);
  FUN_009bf5a0();
  DAT_00d772c4 = param_1;
  param_1[0x30] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008422a0 @ 008422a0 (6709 bytes) ---

/* WARNING: Type propagation algorithm not settling */

void __fastcall FUN_008422a0(int param_1)

{
  ushort uVar1;
  int ******ppppppiVar2;
  int *******pppppppiVar3;
  int *******pppppppiVar4;
  int ****ppppiVar5;
  int ***pppiVar6;
  int **ppiVar7;
  char cVar8;
  uint uVar9;
  int iVar10;
  int *******pppppppiVar11;
  int *******pppppppiVar12;
  long lVar13;
  int *piVar14;
  uint uVar15;
  int *piVar16;
  undefined4 *puVar17;
  int *****pppppiVar18;
  char *pcVar19;
  int iVar20;
  int *piVar21;
  int **ppiVar22;
  int iVar23;
  int *******pppppppiStack_1ac;
  int *******pppppppiStack_1a8;
  undefined1 local_188 [136];
  undefined1 local_100 [8];
  int *****local_f8;
  uint local_f4;
  undefined4 local_e4;
  uint local_e0;
  undefined1 local_dc [4];
  uint local_d8;
  undefined4 local_c8;
  uint local_c4;
  uint local_bc;
  undefined4 local_b4;
  undefined1 local_b0 [4];
  undefined4 *local_ac;
  uint local_a8;
  int *******local_a0 [2];
  undefined1 local_98 [8];
  int local_90;
  uint local_8c;
  int **local_88 [2];
  undefined1 local_80 [4];
  int **local_7c;
  int ******local_78;
  undefined4 local_74;
  int **local_70;
  int *******local_6c;
  int *local_68;
  int *******local_64;
  int *******local_5c;
  char local_58 [4];
  int *******local_54;
  int *******local_50;
  undefined4 local_4c;
  int *local_48;
  int *******local_44;
  uint local_40;
  int *******local_3c;
  int *******local_38;
  int local_34;
  int *******local_30;
  undefined4 local_2c;
  int local_28;
  char local_24 [4];
  int *******local_20;
  int *local_1c;
  int *local_18;
  int *******local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0d900;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_28 = param_1;
  local_38 = (int *******)(**(code **)(*DAT_00d7c4e4 + 0x60))();
  uVar9 = (**(code **)(*DAT_00d7c4e4 + 0x74))();
  if (uVar9 == 0) {
    ExceptionList = local_10;
    return;
  }
  local_40 = uVar9;
  (**(code **)(**(int **)(param_1 + 0xac) + 0x4c))();
  *(undefined4 *)(param_1 + 0xbc) = 0;
  iVar10 = **(int **)(param_1 + 0xa8);
  FUN_009bf150();
  (**(code **)(iVar10 + 0x38))();
  local_18 = (int *)(uVar9 + 0x38);
  *(float *)(param_1 + 0xcc) = (float)*(int *)(uVar9 + 0x24);
  *(float *)(param_1 + 0xd0) = (float)*(int *)(uVar9 + 0x28);
  local_14 = (int *******)**(undefined4 **)(uVar9 + 0x3c);
  while( true ) {
    pppppppiVar12 = local_14;
    piVar16 = local_18;
    local_6c = *(int ********)(uVar9 + 0x3c);
    if ((local_18 == (int *)0x0) || (local_18 != (int *)(uVar9 + 0x38))) {
      FUN_004dd294();
    }
    if (pppppppiVar12 == local_6c) break;
    if (piVar16 == (int *)0x0) {
      FUN_004dd294();
    }
    if (pppppppiVar12 == (int *******)piVar16[1]) {
      FUN_004dd294();
    }
    local_20 = (int *******)pppppppiVar12[4][1];
    pppppppiStack_1a8 = (int *******)&local_68;
    pppppppiStack_1ac = (int *******)0x84239e;
    FUN_0067d110();
    iVar10 = *(int *)(uVar9 + 0x54);
    if ((local_68 == (int *)0x0) || (local_68 != (int *)(uVar9 + 0x50))) {
      FUN_004dd294();
    }
    if (local_64 != (int *******)iVar10) {
      if (local_14 == (int *******)piVar16[1]) {
        FUN_004dd294();
      }
      pppppppiStack_1a8 = (int *******)0x8423d4;
      local_20 = (int *******)FUN_007cf860();
      uVar9 = local_40;
      pppppppiStack_1a8 = (int *******)&local_48;
      piVar21 = (int *)(local_40 + 200);
      pppppppiStack_1ac = (int *******)0x8423ef;
      FUN_0067d110();
      piVar14 = local_48;
      piVar16 = *(int **)(uVar9 + 0xcc);
      if ((local_48 == (int *)0x0) || (local_48 != piVar21)) {
        FUN_004dd294();
      }
      pppppppiVar12 = local_44;
      if (local_44 != (int *******)piVar16) {
        local_24[0] = '\0';
        local_5c = (int *******)0x0;
        if (piVar14 == (int *)0x0) {
          FUN_004dd294();
        }
        if (pppppppiVar12 == (int *******)piVar14[1]) {
          FUN_004dd294();
        }
        iVar10 = (int)pppppppiVar12[4];
        for (uVar9 = 0;
            (*(int *)(iVar10 + 8) != 0 &&
            (uVar9 < (uint)(*(int *)(iVar10 + 0xc) - *(int *)(iVar10 + 8) >> 2))); uVar9 = uVar9 + 1
            ) {
          local_1c = (int *)0x0;
          while( true ) {
            if ((*(int *)(iVar10 + 8) == 0) ||
               ((uint)(*(int *)(iVar10 + 0xc) - *(int *)(iVar10 + 8) >> 2) <= uVar9)) {
              FUN_004dd294();
            }
            iVar20 = *(int *)(*(int *)(iVar10 + 8) + uVar9 * 4);
            iVar23 = *(int *)(iVar20 + 0x14);
            if ((iVar23 == 0) || ((int *)(*(int *)(iVar20 + 0x18) - iVar23 >> 2) <= local_1c))
            break;
            if ((*(int *)(iVar10 + 8) == 0) ||
               ((uint)(*(int *)(iVar10 + 0xc) - *(int *)(iVar10 + 8) >> 2) <= uVar9)) {
              FUN_004dd294();
            }
            iVar20 = *(int *)(*(int *)(iVar10 + 8) + uVar9 * 4);
            if ((*(int *)(iVar20 + 0x14) == 0) ||
               ((int *)(*(int *)(iVar20 + 0x18) - *(int *)(iVar20 + 0x14) >> 2) <= local_1c)) {
              FUN_004dd294();
            }
            if (**(int **)(*(int *)(iVar20 + 0x14) + (int)local_1c * 4) == 1) {
              if ((*(int *)(iVar10 + 8) == 0) ||
                 ((uint)(*(int *)(iVar10 + 0xc) - *(int *)(iVar10 + 8) >> 2) <= uVar9)) {
                FUN_004dd294();
              }
              iVar20 = *(int *)(*(int *)(iVar10 + 8) + uVar9 * 4);
              if ((*(int *)(iVar20 + 0x14) == 0) ||
                 ((int *)(*(int *)(iVar20 + 0x18) - *(int *)(iVar20 + 0x14) >> 2) <= local_1c)) {
                FUN_004dd294();
              }
              local_5c = *(int ********)(*(int *)(*(int *)(iVar20 + 0x14) + (int)local_1c * 4) + 4);
              local_24[0] = '\x01';
            }
            local_1c = (int *)((int)local_1c + 1);
          }
        }
        if (local_24[0] != '\0') {
          pppppppiStack_1a8 = (int *******)0x842551;
          iVar10 = (**(code **)(*DAT_00d7c4e4 + 0x38))();
          if (*(uint *)(iVar10 + 0x18) < 0x10) {
            local_1c = (int *)(iVar10 + 4);
          }
          else {
            local_1c = *(int **)(iVar10 + 4);
          }
          if (local_1c != (int *)0x0) {
            pppppppiStack_1a8 = (int *******)0x842580;
            local_20 = (int *******)(**(code **)(*DAT_00d7c4e4 + 0x60))();
            pppppppiStack_1a8 = (int *******)0x84258a;
            pppppppiVar11 = (int *******)FUN_00401370();
            pppppppiVar12 = local_14;
            if (pppppppiVar11 == (int *******)0x0) {
              pppppppiVar11 = (int *******)0x0;
            }
            else {
              pppppppiVar11[0xb] = (int ******)0xf;
              pppppppiVar11[10] = (int ******)0x0;
              *(char *)(pppppppiVar11 + 6) = '\0';
            }
            local_5c = pppppppiVar11;
            if (pppppppiVar11 != (int *******)0x0) {
              if (local_14 == (int *******)local_18[1]) {
                FUN_004dd294();
              }
              piVar16 = local_68;
              *pppppppiVar11 = (int ******)*pppppppiVar12[4];
              if (local_68 == (int *)0x0) {
                FUN_004dd294();
              }
              pppppppiVar12 = local_64;
              if (local_64 == (int *******)piVar16[1]) {
                FUN_004dd294();
              }
              pppppppiVar11[2] = *(int *******)(*(int *)((int)pppppppiVar12 + 0x10) + 4);
              if (pppppppiVar12 == (int *******)piVar16[1]) {
                FUN_004dd294();
              }
              pppppppiVar11[3] = *(int *******)(*(int *)((int)pppppppiVar12 + 0x10) + 8);
              pppppppiStack_1a8 = (int *******)local_1c;
              pppppppiStack_1ac = (int *******)&local_f8;
              pppppppiStack_1ac = (int *******)FUN_006184a0();
              pppppppiStack_1a8 = (int *******)0x0;
              local_8 = 0;
              FUN_004095b0();
              local_8 = 0xffffffff;
              if (0xf < local_e0) {
                    /* WARNING: Subroutine does not return */
                pppppppiStack_1a8 = (int *******)&UNK_0084264a;
                FUN_004013b0();
              }
              uVar1 = *(ushort *)(local_28 + 0x26e);
              if (*(ushort *)(local_28 + 0x26c) <= uVar1) {
                pppppppiStack_1a8 = (int *******)0x842674;
                FUN_0045f970();
              }
              pppppppiStack_1a8 = (int *******)(uint)uVar1;
              pppppppiStack_1ac = (int *******)0x842683;
              FUN_00865de0();
            }
          }
        }
      }
    }
    FUN_00b36cd0();
    uVar9 = local_40;
  }
  local_54 = (int *******)0x0;
  local_50 = (int *******)0x0;
  local_4c = 0;
  local_14 = (int *******)**(undefined4 **)(local_40 + 0xb4);
  local_64 = (int *******)(local_40 + 0xb0);
  local_8 = 1;
  local_18 = (int *)local_64;
  while( true ) {
    pppppppiVar11 = local_14;
    piVar16 = local_18;
    pppppppiVar12 = (int *******)local_64[1];
    if ((local_18 == (int *)0x0) || ((int *******)local_18 != local_64)) {
      FUN_004dd294();
    }
    piVar14 = DAT_00d7c4e4;
    if (pppppppiVar11 == pppppppiVar12) break;
    if (piVar16 == (int *)0x0) {
      FUN_004dd294();
    }
    if (pppppppiVar11 == (int *******)piVar16[1]) {
      FUN_004dd294();
    }
    pppppppiStack_1a8 = (int *******)0x842707;
    pppppppiVar12 = (int *******)(**(code **)(*piVar14 + 0x48))();
    local_5c = pppppppiVar12;
    if (pppppppiVar12 != (int *******)0x0) {
      iVar10 = FUN_005ec360();
      if ((pppppppiVar12[0x20] == (int ******)0x0) ||
         (((uint)pppppppiVar12[0x20] & *(uint *)(iVar10 + 4)) != 0)) {
        pppppppiStack_1a8 = (int *******)0x842735;
        local_1c = (int *)FUN_00401370();
        pppppppiVar12 = local_5c;
        if (local_1c == (int *)0x0) {
          local_1c = (int *)0x0;
        }
        else {
          local_1c[0xb] = 0xf;
          local_1c[10] = 0;
          *(undefined1 *)(local_1c + 6) = 0;
        }
        piVar16 = local_1c;
        *local_1c = (int)*local_5c;
        local_44 = (int *******)local_1c;
        if (pppppppiVar11 == (int *******)local_18[1]) {
          FUN_004dd294();
        }
        piVar16[2] = (int)pppppppiVar11[4][2];
        if (pppppppiVar11 == (int *******)local_18[1]) {
          FUN_004dd294();
        }
        piVar16[3] = (int)pppppppiVar11[4][3];
        if (pppppppiVar12[8] < (int ******)0x10) {
          pppppppiStack_1a8 = pppppppiVar12 + 3;
        }
        else {
          pppppppiStack_1a8 = (int *******)pppppppiVar12[3];
        }
        local_a8 = 0xf;
        local_ac = (undefined4 *)0x0;
        local_bc = local_bc & 0xffffff00;
        pppppppiVar12 = pppppppiStack_1a8;
        do {
          cVar8 = *(char *)pppppppiVar12;
          pppppppiVar12 = (int *******)((int)pppppppiVar12 + 1);
        } while (cVar8 != '\0');
        pppppppiStack_1ac = (int *******)0x8427d8;
        FUN_004096a0();
        pppppppiStack_1a8 = (int *******)local_dc;
        local_8._0_1_ = 2;
        pppppppiStack_1ac = (int *******)0x8427f2;
        pppppppiStack_1ac = (int *******)FUN_0083c5b0();
        pppppppiStack_1a8 = (int *******)0x0;
        local_8._0_1_ = 3;
        FUN_004095b0();
        piVar14 = local_18;
        if (0xf < local_c4) {
                    /* WARNING: Subroutine does not return */
          pppppppiStack_1a8 = (int *******)&UNK_00842818;
          FUN_004013b0();
        }
        local_c4 = 0xf;
        local_c8 = 0;
        local_d8 = local_d8 & 0xffffff00;
        local_8 = CONCAT31(local_8._1_3_,1);
        if (0xf < local_a8) {
                    /* WARNING: Subroutine does not return */
          pppppppiStack_1a8 = (int *******)&UNK_0084284f;
          FUN_004013b0();
        }
        if (pppppppiVar11 == (int *******)local_18[1]) {
          FUN_004dd294();
        }
        piVar16[4] = (int)pppppppiVar11[4][0x13];
        if (pppppppiVar11 == (int *******)piVar14[1]) {
          FUN_004dd294();
        }
        *(bool *)(piVar16 + 0xc) = pppppppiVar11[4][0x13] != (int *****)0x0;
        pppppppiStack_1ac = local_5c + 0x15;
        pppppppiStack_1a8 = (int *******)0x0;
        local_8c = 0xf;
        local_90 = 0;
        local_a0[0] = (int *******)((uint)local_a0[0] & 0xffffff00);
        FUN_004095b0();
        pppppppiVar12 = local_50;
        local_8 = CONCAT31(local_8._1_3_,4);
        if (local_50 < local_54) {
          FUN_004dd294();
        }
        pppppppiVar11 = local_54;
        local_20 = local_54;
        if (local_50 < local_54) {
          FUN_004dd294();
        }
        pppppppiVar4 = local_50;
        if (pppppppiVar11 != pppppppiVar12) {
          local_6c = local_20 + (((int)local_50 - (int)pppppppiVar12) / 0x1c) * 7;
          if (pppppppiVar12 != local_50) {
            local_20 = (int *******)((int)local_20 - (int)pppppppiVar12);
            do {
              pppppppiStack_1a8 = (int *******)0x0;
              pppppppiStack_1ac = pppppppiVar12;
              FUN_004095b0();
              pppppppiVar12 = pppppppiVar12 + 7;
            } while (pppppppiVar12 != pppppppiVar4);
          }
          pppppppiVar12 = local_6c;
          pppppppiStack_1a8 = (int *******)local_58;
          pppppppiStack_1ac = local_50;
          FUN_004fd590(local_6c);
          local_50 = pppppppiVar12;
          piVar16 = local_1c;
        }
        pppppppiStack_1ac = local_a0[0];
        if (local_8c < 0x10) {
          pppppppiStack_1ac = (int *******)local_a0;
        }
        pppppppiStack_1a8 = (int *******)0x23;
        FUN_004ff6b0();
        if ((local_54 == (int *******)0x0) ||
           (uVar9 = ((int)local_50 - (int)local_54) / 0x1c, uVar9 < 2)) {
          *(undefined2 *)(piVar16 + 1) = 0;
        }
        else {
          if (uVar9 < 2) {
            FUN_004dd294();
          }
          if (local_54[0xd] < (int ******)0x10) {
            pppppppiVar12 = local_54 + 8;
          }
          else {
            pppppppiVar12 = (int *******)local_54[8];
          }
          pppppppiStack_1a8 = (int *******)0x8429be;
          lVar13 = _atol((char *)pppppppiVar12);
          *(short *)(piVar16 + 1) = (short)lVar13;
        }
        if ((short)piVar16[1] == 0) {
          local_20 = local_5c + 0x1c;
          local_5c = (int *******)0x0;
          do {
            pppppppiVar12 = local_50;
            if (local_50 < local_54) {
              FUN_004dd294();
            }
            pppppppiVar11 = local_54;
            local_6c = local_54;
            if (local_50 < local_54) {
              FUN_004dd294();
            }
            pppppppiVar4 = local_50;
            if (pppppppiVar11 != pppppppiVar12) {
              pppppppiVar11 = local_6c + (((int)local_50 - (int)pppppppiVar12) / 0x1c) * 7;
              for (; local_6c = pppppppiVar11, pppppppiVar12 != pppppppiVar4;
                  pppppppiVar12 = pppppppiVar12 + 7) {
                pppppppiStack_1a8 = (int *******)0x0;
                pppppppiStack_1ac = pppppppiVar12;
                FUN_004095b0();
                pppppppiVar11 = local_6c;
              }
              pppppppiStack_1a8 = (int *******)local_58;
              pppppppiStack_1ac = local_50;
              FUN_004fd590(pppppppiVar11);
              local_50 = pppppppiVar11;
            }
            if (local_14 == (int *******)local_18[1]) {
              FUN_004dd294();
            }
            if (local_14[4][1] + -0x3f45 < (int *****)0x4) {
              *(ushort *)(local_1c + 1) =
                   -(ushort)(((int)*(short *)(local_28 + 0x32c) &
                             1 << ((char)local_14[4][1] - 0x14U & 0x1f)) == 0) & 200;
            }
            pppppppiStack_1a8 = (int *******)0x842ac8;
            pppppppiStack_1ac = (int *******)FUN_008384f0();
            pppppppiStack_1a8 = (int *******)0x0;
            FUN_004095b0();
            if (local_90 == 0) break;
            pppppppiStack_1ac = local_a0[0];
            if (local_8c < 0x10) {
              pppppppiStack_1ac = (int *******)local_a0;
            }
            pppppppiStack_1a8 = (int *******)0x23;
            FUN_004ff6b0();
            local_7c = (int **)0x0;
            local_78 = (int ******)0x0;
            local_74 = 0;
            local_8._0_1_ = 5;
            if ((local_54 == (int *******)0x0) ||
               (uVar9 = ((int)local_50 - (int)local_54) / 0x1c, uVar9 < 4)) {
LAB_00842d69:
              local_8 = CONCAT31(local_8._1_3_,4);
              if (local_7c != (int **)0x0) {
                pppppppiStack_1a8 = (int *******)local_80;
                pppppppiStack_1ac = (int *******)local_78;
                FUN_004fd590(local_7c);
LAB_00842d8a:
                    /* WARNING: Subroutine does not return */
                FUN_004013b0(local_7c);
              }
LAB_00842d92:
              local_74 = 0;
              local_78 = (int ******)0x0;
              local_7c = (int **)0x0;
              break;
            }
            if (uVar9 < 2) {
              FUN_004dd294();
            }
            if (local_54[0xc] == (int ******)0x0) goto LAB_00842d69;
            if ((uint)(((int)local_50 - (int)local_54) / 0x1c) < 2) {
              FUN_004dd294();
            }
            if (local_54[0xd] < (int ******)0x10) {
              pppppppiStack_1ac = local_54 + 8;
            }
            else {
              pppppppiStack_1ac = (int *******)local_54[8];
            }
            pppppppiStack_1a8 = (int *******)0x20;
            FUN_004ff6b0();
            if (local_7c == (int **)0x0) {
LAB_00842d4c:
              local_8 = CONCAT31(local_8._1_3_,4);
              if (local_7c != (int **)0x0) {
                pppppppiStack_1a8 = (int *******)local_80;
                pppppppiStack_1ac = (int *******)local_78;
                FUN_004fd590(local_7c);
                goto LAB_00842d8a;
              }
              goto LAB_00842d92;
            }
            iVar10 = (int)local_78 - (int)local_7c >> 0x1f;
            iVar20 = ((int)local_78 - (int)local_7c) / 0x1c + iVar10;
            if (iVar20 == iVar10) goto LAB_00842d4c;
            if (iVar20 == iVar10) {
              FUN_004dd294();
            }
            pppppppiStack_1ac = (int *******)local_7c[5];
            pppppppiStack_1a8 = (int *******)0xca223c;
            iVar10 = FUN_00535f10(0);
            piVar16 = local_1c;
            if (iVar10 == 0) {
              if ((local_7c != (int **)0x0) && (2 < (uint)(((int)local_78 - (int)local_7c) / 0x1c)))
              {
                if ((short)local_1c[1] != 200) {
                  pppppppiStack_1a8 = (int *******)0x842c30;
                  iVar10 = FUN_004fb4e0();
                  if (*(uint *)(iVar10 + 0x18) < 0x10) {
                    pppppppiStack_1a8 = (int *******)0x842c54;
                    lVar13 = _atol((char *)(iVar10 + 4));
                    *(short *)(piVar16 + 1) = (short)lVar13;
                  }
                  else {
                    pppppppiStack_1a8 = (int *******)0x842c3f;
                    lVar13 = _atol(*(char **)(iVar10 + 4));
                    *(short *)(piVar16 + 1) = (short)lVar13;
                  }
                }
                goto LAB_00842cf2;
              }
LAB_00842cc3:
              local_8 = CONCAT31(local_8._1_3_,4);
              FUN_004fdc20();
              break;
            }
            pppppppiStack_1a8 = (int *******)0x842c6a;
            FUN_004fb4e0();
            pppppppiStack_1a8 = (int *******)0x0;
            pppppppiStack_1ac = (int *******)0xca2230;
            iVar10 = FUN_004ff830();
            pppppppiVar12 = local_14;
            if (iVar10 == -1) {
              pppppppiStack_1a8 = (int *******)0x842cde;
              FUN_004fb4e0();
              pppppppiStack_1a8 = (int *******)0x0;
              pppppppiStack_1ac = (int *******)&DAT_00ca2228;
              iVar10 = FUN_004ff830();
              if (iVar10 != -1) {
                *(undefined2 *)(local_1c + 1) = 0x1c;
                local_8 = CONCAT31(local_8._1_3_,4);
                FUN_004fdc20();
                break;
              }
            }
            else {
              if (local_14 == (int *******)local_18[1]) {
                FUN_004dd294();
              }
              if (pppppppiVar12[4][1] != (int *****)0xfa2f) {
                *(undefined2 *)(local_1c + 1) = 0x1b;
                local_8 = CONCAT31(local_8._1_3_,4);
                FUN_004fdc20();
                break;
              }
              pppppppiStack_1a8 = (int *******)&DAT_00ca2228;
              pppppppiStack_1ac = (int *******)0x3;
              FUN_004fb4e0();
              pppppppiStack_1ac = (int *******)0x842cb5;
              iVar10 = FUN_0070b5e0();
              if (iVar10 != -1) {
                *(undefined2 *)(local_1c + 1) = 0x1c;
                goto LAB_00842cc3;
              }
            }
LAB_00842cf2:
            if ((short)local_1c[1] != 0) goto LAB_00842cc3;
            local_8 = CONCAT31(local_8._1_3_,4);
            FUN_004fdc20();
            local_5c = (int *******)((int)local_5c + 1);
          } while (local_5c < (int *******)0x8);
        }
        uVar1 = *(ushort *)(local_28 + 0x25e);
        if (*(ushort *)(local_28 + 0x25c) <= uVar1) {
          pppppppiStack_1a8 = (int *******)0x842dc2;
          FUN_0045f970();
        }
        pppppppiStack_1a8 = (int *******)(uint)uVar1;
        pppppppiStack_1ac = (int *******)0x842dd1;
        FUN_00865de0();
        local_8 = CONCAT31(local_8._1_3_,1);
        if (0xf < local_8c) {
                    /* WARNING: Subroutine does not return */
          pppppppiStack_1a8 = (int *******)&UNK_00842dea;
          FUN_004013b0();
        }
      }
    }
    FUN_00b36cd0();
  }
  local_44 = (int *******)**(int **)(local_40 + 0xa8);
  local_48 = (int *)(local_40 + 0xa4);
  local_1c = local_48;
  while( true ) {
    pppppppiVar12 = local_44;
    piVar16 = local_48;
    iVar10 = local_1c[1];
    if ((local_48 == (int *)0x0) || (local_48 != local_1c)) {
      FUN_004dd294();
    }
    piVar14 = DAT_00d7c4e4;
    if (pppppppiVar12 == (int *******)iVar10) break;
    if (piVar16 == (int *)0x0) {
      FUN_004dd294();
    }
    if (pppppppiVar12 == (int *******)piVar16[1]) {
      FUN_004dd294();
    }
    pppppppiStack_1a8 = (int *******)0x842e61;
    local_20 = (int *******)(**(code **)(*piVar14 + 0x10))();
    if (((local_20 != (int *******)0x0) && (100 < (int)local_20[0x11])) &&
       ((int)local_20[0x11] < 0x6c)) {
      if (pppppppiVar12 == (int *******)piVar16[1]) {
        FUN_004dd294();
      }
      if (*(int *)(*(int *)((int)pppppppiVar12 + 0x10) + 0x80) == 0) {
        pppppppiStack_1a8 = (int *******)0x842ea4;
        piVar14 = (int *)FUN_00401370();
        if (piVar14 == (int *)0x0) {
          piVar14 = (int *)0x0;
        }
        else {
          piVar14[0xb] = 0xf;
          piVar14[10] = 0;
          *(undefined1 *)(piVar14 + 6) = 0;
        }
        local_64 = (int *******)piVar14;
        if (pppppppiVar12 == (int *******)piVar16[1]) {
          FUN_004dd294();
        }
        *piVar14 = **(int **)((int)pppppppiVar12 + 0x10);
        if (pppppppiVar12 == (int *******)piVar16[1]) {
          FUN_004dd294();
        }
        piVar14[2] = *(int *)(*(int *)((int)pppppppiVar12 + 0x10) + 0x14);
        if (pppppppiVar12 == (int *******)piVar16[1]) {
          FUN_004dd294();
        }
        piVar14[3] = *(int *)(*(int *)((int)pppppppiVar12 + 0x10) + 0x18);
        *(undefined1 *)((int)piVar14 + 0x31) = 0;
        if (local_38[8] == (int ******)0x5) {
          pppppppiStack_1a8 = (int *******)0x842f21;
          pppppppiStack_1ac = (int *******)(**(code **)(*DAT_00d7c4e4 + 0x38))();
          pppppppiStack_1a8 = (int *******)0x0;
          FUN_004095b0();
        }
        else if (local_38[8] == (int ******)0x8) {
          if (local_20[0x11] != (int ******)0x69) {
            if (local_20[0x11] != (int ******)0x6a) {
              if (*local_20 == (int ******)0xc507) {
                iVar10 = *DAT_00d7c4e4;
              }
              else {
                iVar10 = *DAT_00d7c4e4;
                if (*local_20 != (int ******)0xc508) {
                  pppppppiStack_1a8 = (int *******)0x842f94;
                  pppppppiStack_1ac = (int *******)(**(code **)(iVar10 + 0x38))();
                  pppppppiStack_1a8 = (int *******)0x0;
                  FUN_004095b0();
                  goto LAB_00842fd5;
                }
              }
              pppppppiStack_1a8 = (int *******)0x842f77;
              pppppppiStack_1ac = (int *******)(**(code **)(iVar10 + 0x38))();
              pppppppiStack_1a8 = (int *******)0x0;
              FUN_004095b0();
              goto LAB_00842fd5;
            }
            *(undefined1 *)((int)piVar14 + 0x31) = 1;
          }
          if (local_20[8] < (int ******)0x10) {
            pppppppiVar12 = local_20 + 3;
            pppppppiStack_1a8 = pppppppiVar12;
          }
          else {
            pppppppiVar12 = (int *******)local_20[3];
            pppppppiStack_1a8 = pppppppiVar12;
          }
          do {
            cVar8 = *(char *)pppppppiVar12;
            pppppppiVar12 = (int *******)((int)pppppppiVar12 + 1);
          } while (cVar8 != '\0');
          pppppppiStack_1ac = (int *******)0x842fd5;
          FUN_004096a0();
        }
LAB_00842fd5:
        uVar1 = *(ushort *)(local_28 + 0x27e);
        if (*(ushort *)(local_28 + 0x27c) <= uVar1) {
          pppppppiStack_1a8 = (int *******)0x842ffc;
          FUN_0045f970();
        }
        pppppppiStack_1a8 = (int *******)(uint)uVar1;
        pppppppiStack_1ac = (int *******)0x84300b;
        FUN_00865de0();
      }
    }
    FUN_00b36cd0();
  }
  local_30 = (int *******)FUN_00893c20();
  *(char *)((int)local_30 + 0x1d) = '\x01';
  local_30[1] = (int ******)local_30;
  *local_30 = (int ******)local_30;
  local_30[2] = (int ******)local_30;
  local_2c = 0;
  local_8._0_1_ = 6;
  pppppppiStack_1a8 = (int *******)0x843059;
  FUN_009fcfe0();
  pppppppiStack_1a8 = (int *******)0x0;
  pppppppiStack_1ac = (int *******)local_24;
  local_8._0_1_ = 7;
  local_24[0] = '.';
  FUN_004ff830();
  pppppppiStack_1a8 = (int *******)0x0;
  pppppppiStack_1ac = (int *******)&local_f8;
  FUN_006030b0();
  local_8._0_1_ = 8;
  pppppppiStack_1a8 = (int *******)0x8430a9;
  FUN_009fd430();
  local_8 = CONCAT31(local_8._1_3_,7);
  if (0xf < local_e0) {
                    /* WARNING: Subroutine does not return */
    pppppppiStack_1a8 = (int *******)&UNK_008430c1;
    FUN_004013b0();
  }
  local_44 = *(int ********)local_1c[1];
  local_48 = local_1c;
  while( true ) {
    piVar16 = local_1c;
    pppppppiVar11 = local_44;
    pppppppiVar12 = (int *******)local_1c[1];
    if ((local_48 == (int *)0x0) || (local_48 != local_1c)) {
      FUN_004dd294();
    }
    piVar21 = local_48;
    piVar14 = DAT_00d7c4e4;
    if (pppppppiVar11 == pppppppiVar12) break;
    if (local_48 == (int *)0x0) {
      FUN_004dd294();
    }
    if (pppppppiVar11 == (int *******)piVar21[1]) {
      FUN_004dd294();
    }
    pppppppiStack_1a8 = (int *******)0x843118;
    local_20 = (int *******)(**(code **)(*piVar14 + 0x10))();
    if ((((local_20 != (int *******)0x0) && (ppppppiVar2 = local_20[0x11], 0 < (int)ppppppiVar2)) &&
        ((int)ppppppiVar2 < 7)) && (ppppppiVar2 != (int ******)0x4)) {
      if (pppppppiVar11 == (int *******)piVar21[1]) {
        FUN_004dd294();
      }
      uVar9 = local_40;
      local_38 = (int *******)pppppppiVar11[4][2];
      pppppppiStack_1a8 = (int *******)&local_70;
      ppiVar22 = (int **)(local_40 + 0x98);
      pppppppiStack_1ac = (int *******)0x84316c;
      FUN_006fb9a0();
      ppiVar7 = local_70;
      pppppppiVar12 = *(int ********)(uVar9 + 0x9c);
      if ((local_70 == (int **)0x0) || (local_70 != ppiVar22)) {
        FUN_004dd294();
      }
      pppppppiVar11 = local_6c;
      if (local_6c != pppppppiVar12) {
        if (ppiVar7 == (int **)0x0) {
          FUN_004dd294();
        }
        if (pppppppiVar11 == (int *******)ppiVar7[1]) {
          FUN_004dd294();
        }
        ppppppiVar2 = pppppppiVar11[4];
        uVar9 = 0;
        iVar10 = FUN_009d2a70();
        if (iVar10 != 0) {
LAB_008431b4:
          if ((ppppppiVar2[2] == (int *****)0x0) ||
             ((uint)((int)ppppppiVar2[3] - (int)ppppppiVar2[2] >> 2) <= uVar9)) {
            FUN_004dd294();
          }
          if ((ppppppiVar2[2] == (int *****)0x0) ||
             ((uint)((int)ppppppiVar2[3] - (int)ppppppiVar2[2] >> 2) <= uVar9)) {
            FUN_004dd294();
          }
          pppppppiStack_1a8 = (int *******)*ppppppiVar2[2][uVar9];
          pppppppiStack_1ac = (int *******)0x84320f;
          cVar8 = FUN_009faa20();
          if (cVar8 != '\0') goto code_r0x00843213;
          pppppppiStack_1a8 = (int *******)0x84322d;
          piVar16 = (int *)FUN_00401370();
          if (piVar16 == (int *)0x0) {
            piVar16 = (int *)0x0;
          }
          else {
            piVar16[0xb] = 0xf;
            piVar16[10] = 0;
            *(undefined1 *)(piVar16 + 6) = 0;
          }
          local_64 = (int *******)piVar16;
          if (local_44 == (int *******)local_48[1]) {
            FUN_004dd294();
          }
          *piVar16 = (int)local_44[4][1];
          if ((ppppppiVar2[2] == (int *****)0x0) ||
             ((uint)((int)ppppppiVar2[3] - (int)ppppppiVar2[2] >> 2) <= uVar9)) {
            FUN_004dd294();
          }
          piVar16[2] = (int)*ppppppiVar2[2][uVar9];
          if ((ppppppiVar2[2] == (int *****)0x0) ||
             ((uint)((int)ppppppiVar2[3] - (int)ppppppiVar2[2] >> 2) <= uVar9)) {
            FUN_004dd294();
          }
          piVar16[3] = (int)ppppppiVar2[2][uVar9][1];
          *(short *)(piVar16 + 1) = (short)local_20[0x11];
          if (local_20[8] < (int ******)0x10) {
            pppppppiStack_1a8 = local_20 + 3;
          }
          else {
            pppppppiStack_1a8 = (int *******)local_20[3];
          }
          local_c4 = 0xf;
          local_c8 = 0;
          local_d8 = local_d8 & 0xffffff00;
          pppppppiVar12 = pppppppiStack_1a8;
          do {
            cVar8 = *(char *)pppppppiVar12;
            pppppppiVar12 = (int *******)((int)pppppppiVar12 + 1);
          } while (cVar8 != '\0');
          pppppppiStack_1ac = (int *******)0x843308;
          FUN_004096a0();
          pppppppiStack_1a8 = (int *******)&local_f8;
          local_8._0_1_ = 9;
          pppppppiStack_1ac = (int *******)0x843322;
          pppppppiStack_1ac = (int *******)FUN_0083c5b0();
          pppppppiStack_1a8 = (int *******)0x0;
          local_8._0_1_ = 10;
          FUN_004095b0();
          pppppppiVar12 = local_44;
          if (0xf < local_e0) {
                    /* WARNING: Subroutine does not return */
            pppppppiStack_1a8 = (int *******)&UNK_0084334d;
            FUN_004013b0();
          }
          local_e0 = 0xf;
          local_e4 = 0;
          local_f4 = local_f4 & 0xffffff00;
          local_8 = CONCAT31(local_8._1_3_,7);
          if (0xf < local_c4) {
                    /* WARNING: Subroutine does not return */
            pppppppiStack_1a8 = (int *******)&UNK_0084337f;
            FUN_004013b0();
          }
          if (local_44 == (int *******)local_48[1]) {
            FUN_004dd294();
          }
          pppppppiVar11 = local_20;
          piVar16[4] = (int)pppppppiVar12[4][0x20];
          local_38 = (int *******)(uint)*(byte *)(local_20 + 0x10);
          pppppppiStack_1a8 = (int *******)&local_18;
          pppppppiStack_1ac = (int *******)0x8433b8;
          FUN_007f2040();
          piVar16 = local_18;
          local_5c = local_30;
          if ((local_18 == (int *)0x0) || (local_18 != &local_34)) {
            FUN_004dd294();
          }
          if (local_14 == local_5c) {
            local_38 = (int *******)&pppppppiStack_1ac;
            pppppppiStack_1a8 = (int *******)FUN_006ced20();
            *(undefined1 *)((int)pppppppiStack_1a8 + 0x11) = 1;
            *(int ********)((int)pppppppiStack_1a8 + 4) = pppppppiStack_1a8;
            *pppppppiStack_1a8 = (int ******)pppppppiStack_1a8;
            *(int ********)((int)pppppppiStack_1a8 + 8) = pppppppiStack_1a8;
            puVar17 = (undefined4 *)FUN_00846cb0(local_98,*(char *)(pppppppiVar11 + 0x10));
            local_b4 = *puVar17;
            local_8._0_1_ = 0xb;
            pppppppiStack_1a8 = (int *******)0x843436;
            FUN_008466f0();
            pppppppiStack_1a8 = (int *******)local_188;
            local_8._0_1_ = 0xc;
            pppppppiStack_1ac = (int *******)0x843450;
            FUN_00847410();
            pppppppiStack_1ac = (int *******)*local_ac;
            pppppppiStack_1a8 = (int *******)local_b0;
            local_8 = CONCAT31(local_8._1_3_,0xb);
            FUN_0092c360(local_100,pppppppiStack_1a8);
                    /* WARNING: Subroutine does not return */
            pppppppiStack_1a8 = (int *******)&UNK_00843482;
            FUN_004013b0();
          }
          if (piVar16 == (int *)0x0) {
            FUN_004dd294();
          }
          if (local_14 == (int *******)piVar16[1]) {
            FUN_004dd294();
          }
          pppppppiStack_1a8 = (int *******)&local_7c;
          pppppppiStack_1ac = (int *******)0x84351e;
          FUN_00846060();
        }
      }
    }
LAB_0084351e:
    FUN_00b36cd0();
  }
  local_14 = (int *******)*local_30;
  local_18 = &local_34;
  while( true ) {
    pppppppiVar12 = local_14;
    piVar14 = local_18;
    local_64 = local_30;
    if ((local_18 == (int *)0x0) || (local_18 != &local_34)) {
      FUN_004dd294();
    }
    if (pppppppiVar12 == local_64) break;
    if (piVar14 == (int *)0x0) {
      FUN_004dd294();
    }
    if (pppppppiVar12 == (int *******)piVar14[1]) {
      FUN_004dd294();
    }
    local_38 = (int *******)*pppppppiVar12[5];
    local_3c = pppppppiVar12 + 4;
    while( true ) {
      pppppppiVar4 = local_38;
      pppppppiVar11 = local_3c;
      if (pppppppiVar12 == (int *******)local_18[1]) {
        FUN_004dd294();
      }
      pppppppiVar3 = (int *******)pppppppiVar12[5];
      if ((pppppppiVar11 == (int *******)0x0) || (pppppppiVar11 != pppppppiVar12 + 4)) {
        FUN_004dd294();
      }
      if (pppppppiVar4 == pppppppiVar3) break;
      if (pppppppiVar11 == (int *******)0x0) {
        FUN_004dd294();
      }
      if (pppppppiVar4 == (int *******)pppppppiVar11[1]) {
        FUN_004dd294();
      }
      uVar1 = *(ushort *)(local_28 + 0x29e);
      if (*(ushort *)(local_28 + 0x29c) <= uVar1) {
        pppppppiStack_1a8 = (int *******)0x8435e3;
        FUN_0045f970();
      }
      pppppppiStack_1a8 = (int *******)(uint)uVar1;
      pppppppiStack_1ac = (int *******)0x8435ef;
      FUN_00865de0();
      FUN_006293d0();
      pppppppiVar12 = local_14;
    }
    FUN_008452b0();
    piVar16 = local_1c;
  }
  FUN_009fa9b0();
  if (*(int *)(local_28 + 0x318) != 0) {
    pppppppiStack_1a8 = (int *******)0x843648;
    local_20 = (int *******)(**(code **)(*DAT_00d7c4e4 + 0x10))();
    iVar10 = local_28;
    if (local_20 != (int *******)0x0) {
      pppppppiStack_1a8 = (int *******)local_88;
      iVar23 = local_28 + 0x2dc;
      pppppppiStack_1ac = (int *******)0x84366b;
      piVar14 = (int *)FUN_007f2040();
      iVar20 = *piVar14;
      local_14 = (int *******)piVar14[1];
      local_38 = *(int ********)(iVar10 + 0x2e0);
      if (iVar23 != iVar20) {
        FUN_004dd294();
      }
      pppppppiVar12 = local_14;
      if (local_38 != local_14) {
        if (iVar20 == 0) {
          FUN_004dd294();
        }
        if (pppppppiVar12 == *(int ********)(iVar20 + 4)) {
          FUN_004dd294();
        }
        ppppppiVar2 = (int ******)*local_14[5];
        if (ppppppiVar2 == local_14[5]) {
          FUN_004dd294();
        }
        if (*(int ******)(local_28 + 0xc4) != ppppppiVar2[3]) {
          local_8._0_1_ = 6;
          FUN_009fd0c0();
          pppppppiStack_1ac = (int *******)*local_30;
          pppppppiStack_1a8 = (int *******)&local_34;
          local_8 = CONCAT31(local_8._1_3_,1);
          FUN_00847c30(local_88,pppppppiStack_1a8);
                    /* WARNING: Subroutine does not return */
          pppppppiStack_1a8 = (int *******)&UNK_008436f8;
          FUN_004013b0();
        }
        pppppppiStack_1a8 = (int *******)0x843742;
        pppppppiVar11 = (int *******)FUN_00401370();
        pppppppiVar12 = local_14;
        if (pppppppiVar11 == (int *******)0x0) {
          pppppppiVar11 = (int *******)0x0;
        }
        else {
          pppppppiVar11[0xb] = (int ******)0xf;
          pppppppiVar11[10] = (int ******)0x0;
          *(char *)(pppppppiVar11 + 6) = '\0';
        }
        local_38 = pppppppiVar11;
        if (ppppppiVar2 == local_14[5]) {
          FUN_004dd294();
        }
        *pppppppiVar11 = (int ******)ppppppiVar2[3];
        if (ppppppiVar2 == pppppppiVar12[5]) {
          FUN_004dd294();
        }
        pppppppiVar11[2] = (int ******)ppppppiVar2[4];
        if (ppppppiVar2 == pppppppiVar12[5]) {
          FUN_004dd294();
        }
        pppppppiVar11[3] = (int ******)ppppppiVar2[5];
        if (local_20[8] < (int ******)0x10) {
          pppppppiVar12 = local_20 + 3;
          pppppppiStack_1a8 = pppppppiVar12;
        }
        else {
          pppppppiVar12 = (int *******)local_20[3];
          pppppppiStack_1a8 = pppppppiVar12;
        }
        do {
          cVar8 = *(char *)pppppppiVar12;
          pppppppiVar12 = (int *******)((int)pppppppiVar12 + 1);
        } while (cVar8 != '\0');
        pppppppiStack_1ac = (int *******)0x8437c4;
        FUN_004096a0();
        uVar1 = *(ushort *)(local_28 + 0x28e);
        if (*(ushort *)(local_28 + 0x28c) <= uVar1) {
          pppppppiStack_1a8 = (int *******)0x8437eb;
          FUN_0045f970();
        }
        pppppppiStack_1a8 = (int *******)(uint)uVar1;
        pppppppiStack_1ac = (int *******)0x8437fa;
        FUN_00865de0();
        local_8 = CONCAT31(local_8._1_3_,6);
        FUN_009fd0c0();
        pppppppiStack_1ac = (int *******)*local_30;
        goto LAB_00843817;
      }
      local_14 = *(int ********)piVar16[1];
      local_18 = piVar16;
      while( true ) {
        pppppppiVar12 = local_14;
        piVar14 = local_18;
        local_6c = (int *******)piVar16[1];
        if ((local_18 == (int *)0x0) || (local_18 != piVar16)) {
          FUN_004dd294();
        }
        if (pppppppiVar12 == local_6c) break;
        if (piVar14 == (int *)0x0) {
          FUN_004dd294();
        }
        if (pppppppiVar12 == (int *******)piVar14[1]) {
          FUN_004dd294();
        }
        pppppppiVar11 = local_14;
        if (pppppppiVar12[4][1] == *(int ******)(local_28 + 0x318)) {
          if (local_14 == (int *******)local_18[1]) {
            FUN_004dd294();
          }
          uVar9 = local_40;
          local_38 = (int *******)pppppppiVar11[4][2];
          pppppppiStack_1a8 = (int *******)&local_48;
          piVar14 = (int *)(local_40 + 0x98);
          pppppppiStack_1ac = (int *******)0x8438cb;
          FUN_006fb9a0();
          piVar16 = local_48;
          pppppppiVar12 = *(int ********)(uVar9 + 0x9c);
          if ((local_48 == (int *)0x0) || (local_48 != piVar14)) {
            FUN_004dd294();
          }
          pppppppiVar11 = local_44;
          if (local_44 != pppppppiVar12) {
            if (piVar16 == (int *)0x0) {
              FUN_004dd294();
            }
            if (pppppppiVar11 == (int *******)piVar16[1]) {
              FUN_004dd294();
            }
            ppppppiVar2 = pppppppiVar11[4];
            if (ppppppiVar2[2] == (int *****)0x0) {
              local_5c = (int *******)0x0;
            }
            else {
              local_5c = (int *******)((int)ppppppiVar2[3] - (int)ppppppiVar2[2] >> 2);
            }
            if ((ppppppiVar2[5] == (int *****)0x0) || (ppppppiVar2[5] == (int *****)0x1)) {
              local_5c = (int *******)&DAT_00000001;
            }
            pppppppiVar12 = (int *******)0x0;
            if (local_5c != (int *******)0x0) {
              do {
                pppppppiStack_1a8 = (int *******)0x84393a;
                pppppppiVar11 = (int *******)FUN_00401370();
                if (pppppppiVar11 == (int *******)0x0) {
                  pppppppiVar11 = (int *******)0x0;
                }
                else {
                  pppppppiVar11[0xb] = (int ******)0xf;
                  pppppppiVar11[10] = (int ******)0x0;
                  *(char *)(pppppppiVar11 + 6) = '\0';
                }
                local_64 = pppppppiVar11;
                if (local_14 == (int *******)local_18[1]) {
                  FUN_004dd294();
                }
                *pppppppiVar11 = (int ******)(pppppppiVar12 + (int)*local_14[4] * 0x19);
                if ((ppppppiVar2[2] == (int *****)0x0) ||
                   ((int *******)((int)ppppppiVar2[3] - (int)ppppppiVar2[2] >> 2) <= pppppppiVar12))
                {
                  FUN_004dd294();
                }
                pppppppiVar11[2] = (int ******)*ppppppiVar2[2][(int)pppppppiVar12];
                if ((ppppppiVar2[2] == (int *****)0x0) ||
                   ((int *******)((int)ppppppiVar2[3] - (int)ppppppiVar2[2] >> 2) <= pppppppiVar12))
                {
                  FUN_004dd294();
                }
                pppppppiVar11[3] = (int ******)ppppppiVar2[2][(int)pppppppiVar12][1];
                pppppppiStack_1a8 = (int *******)FUN_006b90f0();
                local_38 = (int *******)((int)pppppppiStack_1a8 + 1);
                pcVar19 = (char *)pppppppiStack_1a8;
                do {
                  cVar8 = *pcVar19;
                  pcVar19 = pcVar19 + 1;
                } while (cVar8 != '\0');
                pppppppiStack_1ac = (int *******)0x8439e8;
                FUN_004096a0();
                uVar1 = *(ushort *)(local_28 + 0x28e);
                if (*(ushort *)(local_28 + 0x28c) <= uVar1) {
                  pppppppiStack_1a8 = (int *******)0x843a18;
                  FUN_0045f970();
                }
                pppppppiStack_1ac = (int *******)0x843a2e;
                pppppppiStack_1a8 = (int *******)(uint)uVar1;
                FUN_00865de0();
                pppppppiVar12 = (int *******)((int)pppppppiVar12 + 1);
              } while (pppppppiVar12 < local_5c);
            }
          }
        }
        FUN_00b36cd0();
        piVar16 = local_1c;
      }
    }
    iVar10 = local_28;
    pppppppiVar12 = (int *******)(local_28 + 0x2e8);
    pppppppiStack_1a8 = (int *******)local_88;
    pppppppiStack_1ac = (int *******)0x843a6d;
    puVar17 = (undefined4 *)FUN_007f2040();
    pppppppiVar11 = (int *******)*puVar17;
    pppppppiVar4 = (int *******)puVar17[1];
    local_14 = *(int ********)(iVar10 + 0x2ec);
    local_3c = pppppppiVar11;
    if (pppppppiVar12 != pppppppiVar11) {
      FUN_004dd294();
    }
    if (local_14 != pppppppiVar4) {
      if (pppppppiVar11 == (int *******)0x0) {
        FUN_004dd294();
      }
      if (pppppppiVar4 == (int *******)pppppppiVar11[1]) {
        FUN_004dd294();
      }
      ppppppiVar2 = (int ******)*pppppppiVar4[5];
      if (ppppppiVar2 == pppppppiVar4[5]) {
        FUN_004dd294();
      }
      if (*(int ******)(local_28 + 0xc4) != ppppppiVar2[3]) {
        local_8 = CONCAT31(local_8._1_3_,6);
        FUN_009fd0c0();
        pppppppiStack_1ac = (int *******)*local_30;
LAB_00843817:
        pppppppiStack_1a8 = (int *******)&local_34;
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_00847c30(local_88,&local_34);
                    /* WARNING: Subroutine does not return */
        pppppppiStack_1a8 = (int *******)&UNK_00843833;
        FUN_004013b0();
      }
      pppppppiStack_1a8 = (int *******)0x843ae5;
      local_5c = (int *******)FUN_00401370();
      if (local_5c == (int *******)0x0) {
        local_5c = (int *******)0x0;
      }
      else {
        local_5c[0xb] = (int ******)0xf;
        local_5c[10] = (int ******)0x0;
        *(char *)(local_5c + 6) = '\0';
      }
      pppppppiVar12 = local_5c;
      local_64 = local_5c;
      if (ppppppiVar2 == pppppppiVar4[5]) {
        FUN_004dd294();
      }
      *pppppppiVar12 = (int ******)ppppppiVar2[3];
      if (ppppppiVar2 == pppppppiVar4[5]) {
        FUN_004dd294();
      }
      pppppppiVar12[2] = (int ******)ppppppiVar2[4];
      if (ppppppiVar2 == pppppppiVar4[5]) {
        FUN_004dd294();
      }
      pppppppiVar12[3] = (int ******)ppppppiVar2[5];
      if (pppppppiVar4 == (int *******)local_3c[1]) {
        FUN_004dd294();
      }
      uVar9 = local_40;
      pppppppiStack_1a8 = (int *******)0x843b6d;
      local_38 = (int *******)FUN_007cfa20();
      local_14 = (int *******)**(undefined4 **)(uVar9 + 0xcc);
      local_18 = (int *)(uVar9 + 200);
      while( true ) {
        pppppppiVar12 = local_14;
        piVar16 = local_18;
        local_44 = *(int ********)(uVar9 + 0xcc);
        if ((local_18 == (int *)0x0) || (local_18 != (int *)(uVar9 + 200))) {
          FUN_004dd294();
        }
        if (pppppppiVar12 == local_44) {
          local_8._0_1_ = 6;
          FUN_009fd0c0();
          pppppppiStack_1ac = (int *******)*local_30;
          pppppppiStack_1a8 = (int *******)&local_34;
          local_8 = CONCAT31(local_8._1_3_,1);
          FUN_00847c30(local_88,pppppppiStack_1a8);
          goto LAB_00843da2;
        }
        if (piVar16 == (int *)0x0) {
          FUN_004dd294();
        }
        if (pppppppiVar12 == (int *******)piVar16[1]) {
          FUN_004dd294();
        }
        ppppppiVar2 = pppppppiVar12[4];
        pppppppiStack_1a8 = (int *******)0x843bbb;
        pppppiVar18 = (int *****)FUN_007cf860();
        if (*ppppppiVar2 == pppppiVar18) break;
        FUN_00b36cd0();
      }
      local_20 = (int *******)0x0;
      local_40 = 0;
      while ((pppppiVar18 = ppppppiVar2[2], pppppiVar18 != (int *****)0x0 &&
             (local_40 < (uint)((int)ppppppiVar2[3] - (int)pppppiVar18 >> 2)))) {
        if ((pppppiVar18 == (int *****)0x0) ||
           ((uint)((int)ppppppiVar2[3] - (int)pppppiVar18 >> 2) <= local_40)) {
          FUN_004dd294();
        }
        ppppiVar5 = ppppppiVar2[2][local_40];
        iVar10 = FUN_009d2a70();
        if (iVar10 == 0) {
LAB_00843cbe:
          local_40 = local_40 + 1;
        }
        else {
          uVar9 = 0;
          do {
            if ((ppppiVar5[5] == (int ***)0x0) ||
               ((uint)((int)ppppiVar5[6] - (int)ppppiVar5[5] >> 2) <= uVar9)) {
              FUN_004dd294();
            }
            pppiVar6 = ppppiVar5[5];
            if (*pppiVar6[uVar9] == (int *)0x2) {
              if ((pppiVar6 == (int ***)0x0) ||
                 ((uint)((int)ppppiVar5[6] - (int)pppiVar6 >> 2) <= uVar9)) {
                FUN_004dd294();
              }
              local_20 = (int *******)ppppiVar5[5][uVar9][1];
              goto LAB_00843cbe;
            }
            uVar9 = uVar9 + 1;
            uVar15 = FUN_009d2a70();
          } while (uVar9 < uVar15);
          local_40 = local_40 + 1;
        }
      }
      pppppppiStack_1a8 = (int *******)0x843cdb;
      iVar10 = (**(code **)(*DAT_00d7c4e4 + 0x38))();
      if (*(uint *)(iVar10 + 0x18) < 0x10) {
        pcVar19 = (char *)(iVar10 + 4);
        pppppppiStack_1a8 = (int *******)pcVar19;
      }
      else {
        pcVar19 = *(char **)(iVar10 + 4);
        pppppppiStack_1a8 = (int *******)pcVar19;
      }
      do {
        cVar8 = *pcVar19;
        pcVar19 = pcVar19 + 1;
      } while (cVar8 != '\0');
      pppppppiStack_1ac = (int *******)0x843d06;
      FUN_004096a0();
      uVar1 = *(ushort *)(local_28 + 0x28e);
      if (*(ushort *)(local_28 + 0x28c) <= uVar1) {
        pppppppiStack_1a8 = (int *******)0x843d2d;
        FUN_0045f970();
      }
      pppppppiStack_1a8 = (int *******)(uint)uVar1;
      pppppppiStack_1ac = (int *******)0x843d3c;
      FUN_00865de0();
      local_8._0_1_ = 6;
      FUN_009fd0c0();
      pppppppiStack_1ac = (int *******)*local_30;
      pppppppiStack_1a8 = (int *******)&local_34;
      local_8 = CONCAT31(local_8._1_3_,1);
      FUN_00847c30(local_88,pppppppiStack_1a8);
      goto LAB_00843da2;
    }
  }
  local_8._0_1_ = 6;
  FUN_009fd0c0();
  pppppppiStack_1ac = (int *******)*local_30;
  pppppppiStack_1a8 = (int *******)&local_34;
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_00847c30(local_88,pppppppiStack_1a8);
LAB_00843da2:
                    /* WARNING: Subroutine does not return */
  pppppppiStack_1a8 = (int *******)&UNK_00843da7;
  FUN_004013b0();
code_r0x00843213:
  uVar9 = uVar9 + 1;
  uVar15 = FUN_009d2a70();
  if (uVar15 <= uVar9) goto LAB_0084351e;
  goto LAB_008431b4;
}



// --- FUN_00843dd0 @ 00843dd0 (1569 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00843dd0(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  short sVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 ******ppppppuVar9;
  undefined4 uVar10;
  TypeDescriptor *pTVar11;
  TypeDescriptor *pTVar12;
  undefined4 uVar13;
  undefined1 local_a4 [16];
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined1 local_74 [4];
  undefined4 *****local_70 [4];
  undefined4 local_60;
  uint local_5c;
  undefined4 *****local_54 [4];
  undefined4 local_44;
  uint local_40;
  int local_3c;
  int local_38;
  int local_34;
  int *local_30;
  int local_2c;
  int *local_28;
  undefined1 local_24 [4];
  undefined4 *local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  iVar8 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0d93d;
  local_10 = ExceptionList;
  if (0 < param_2) {
    ExceptionList = &local_10;
    if (DAT_00d7574c == 0) {
      ExceptionList = &local_10;
      FUN_005ef300();
    }
    iVar5 = FUN_00603a70();
    local_34 = iVar8;
    if ((((iVar8 == 1) && (*(int *)(iVar5 + 8) != 0)) &&
        (sVar4 = *(short *)(*(int *)(iVar5 + 8) + 0x200), 500 < sVar4)) && (sVar4 < 0x1fd)) {
      local_34 = (int)sVar4;
    }
    local_40 = 0xf;
    local_44 = 0;
    local_54[0] = (undefined4 *****)((uint)local_54[0] & 0xffffff00);
    FUN_004096a0(&DAT_00c4f132,0);
    local_8 = 0;
    piVar6 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x60))(local_34);
    local_30 = piVar6;
    if ((piVar6 != (int *)0x0) && (*piVar6 != -1)) {
      if (piVar6[0x1c] == 0) {
        *(undefined1 *)(param_1 + 0x225) = 1;
        FUN_005000d0("S999M.dds");
      }
      else {
        *(undefined1 *)(param_1 + 0x225) = 0;
        uVar7 = FUN_006829f0(local_74,piVar6 + 0x10,&DAT_00c74dd8);
        local_8._0_1_ = 1;
        FUN_004095b0(uVar7,0,0xffffffff);
        local_8 = (uint)local_8._1_3_ << 8;
        FUN_006703d0();
      }
      FUN_009ecf20(0x12);
      ppppppuVar9 = (undefined4 ******)local_54[0];
      if (local_40 < 0x10) {
        ppppppuVar9 = local_54;
      }
      local_14 = FUN_00455150(ppppppuVar9);
      local_8._0_1_ = 2;
      uVar7 = FUN_009bbd10(&local_14,1);
      *(undefined4 *)(param_1 + 0x250) = uVar7;
      local_8._0_1_ = 0;
      FUN_00401710();
      FUN_009ecf70(DAT_00d4499c);
      iVar8 = *(int *)(*(int *)(param_1 + 0xa4) + 8);
      local_14 = *(int *)(iVar8 + 0x18) - *(int *)(iVar8 + 0x10);
      local_2c = *(int *)(iVar8 + 0x14) - *(int *)(iVar8 + 0xc);
      FUN_009d7950(0,0,(float)local_2c,(float)local_14);
      local_8._0_1_ = 3;
      FUN_009c4920(*(undefined4 *)(param_1 + 0x250));
      (**(code **)(**(int **)(param_1 + 0xa4) + 0x34))(local_a4);
      FUN_0083a490(piVar6);
      FUN_0062c630();
      local_14 = **(int **)(param_1 + 0x324);
      local_8 = CONCAT31(local_8._1_3_,4);
      local_18 = param_1 + 800;
      while( true ) {
        iVar8 = local_18;
        local_38 = *(int *)(param_1 + 0x324);
        if ((local_18 == 0) || (local_18 != param_1 + 800)) {
          FUN_004dd294();
        }
        if (local_14 == local_38) break;
        if (iVar8 == 0) {
          FUN_004dd294();
        }
        if (local_14 == *(int *)(iVar8 + 4)) {
          FUN_004dd294();
        }
        piVar6 = *(int **)(local_14 + 0x10);
        if (DAT_00d7574c == 0) {
          FUN_005ef300();
        }
        iVar8 = FUN_00603a70();
        if (*(int *)(iVar8 + 8) == 0) {
          sVar4 = 0;
        }
        else {
          sVar4 = *(short *)(*(int *)(iVar8 + 8) + 0x200);
        }
        if ((short)piVar6[0x11] == sVar4) {
          local_2c = *piVar6;
          local_28 = piVar6;
          FUN_00b57430(&local_80,&local_2c);
          FUN_00b36cd0();
        }
        else {
          FUN_008459b0(1);
          FUN_00b36cd0();
        }
      }
      puVar1 = *(undefined4 **)(param_1 + 0x324);
      *(undefined4 **)(param_1 + 0x324) = local_20;
      uVar7 = *(undefined4 *)(param_1 + 0x328);
      *(undefined4 *)(param_1 + 0x328) = local_1c;
      local_20 = puVar1;
      local_1c = uVar7;
      if (*(int *)(param_1 + 4) != 0) {
        uVar13 = 0;
        pTVar12 = &CText::RTTI_Type_Descriptor;
        pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar10 = 0;
        uVar7 = FUN_009c0700(3000);
        piVar6 = (int *)___RTDynamicCast(uVar7,uVar10,pTVar11,pTVar12,uVar13);
        if (piVar6 == (int *)0x0) {
          FUN_009bfc70("..\\ZoneMapFrameWnd.cpp",3000);
        }
        else {
          uVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x181);
          local_5c = 0xf;
          local_60 = 0;
          local_70[0] = (undefined4 *****)((uint)local_70[0] & 0xffffff00);
          FUN_004095b0(uVar7,0,0xffffffff);
          local_8._0_1_ = 6;
          FUN_00404210(&DAT_00ca224c,3);
          FUN_00404100(local_30 + 1,0,0xffffffff);
          ppppppuVar9 = (undefined4 ******)local_70[0];
          if (local_5c < 0x10) {
            ppppppuVar9 = local_70;
          }
          (**(code **)(*piVar6 + 0x48))(ppppppuVar9,DAT_00d44290,1);
          local_84 = *(undefined4 *)(param_1 + 0x2b4);
          local_80 = *(undefined4 *)(param_1 + 0x2b4);
          local_7c = *(undefined4 *)(param_1 + 0x2b4);
          local_78 = *(undefined4 *)(param_1 + 0x2b4);
          (**(code **)(*piVar6 + 0x20))(&local_84);
          local_8 = CONCAT31(local_8._1_3_,4);
          if (0xf < local_5c) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_70[0]);
          }
        }
      }
      if ((*(int *)(param_1 + 0xc4) != local_34) || ((char)param_3 != '\0')) {
        *(int *)(param_1 + 0xc4) = param_2;
        FUN_0083afe0();
        FUN_008422a0();
        param_3 = 0;
        param_2 = 0;
        FUN_00839a70(&param_3,&param_2);
        iVar8 = *(int *)(param_1 + 0xa4);
        iVar5 = *(int *)(iVar8 + 8);
        local_30 = (int *)(*(int *)(iVar5 + 0x18) - *(int *)(iVar5 + 0x10));
        fVar2 = (float)(int)local_30 / *(float *)(param_1 + 0xd0);
        fVar3 = (float)(*(int *)(iVar5 + 0x14) - *(int *)(iVar5 + 0xc)) / *(float *)(param_1 + 0xcc)
        ;
        if (fVar3 < fVar2 != (fVar3 == fVar2)) {
          fVar2 = fVar3;
        }
        *(float *)(param_1 + 200) = fVar2;
        if (*(int *)(param_1 + 0xc4) == 0x66) {
          *(float *)(param_1 + 200) = fVar2 * _DAT_00ca2248;
        }
        fVar2 = _DAT_00c468a4;
        local_3c = *(int *)(*(int *)(iVar8 + 8) + 0x14) - *(int *)(*(int *)(iVar8 + 8) + 0xc);
        *(float *)(param_1 + 0xd4) =
             (float)*(int *)(*(int *)(iVar8 + 8) + 0xc) +
             (float)param_3 + (float)local_3c * _DAT_00c468a4;
        param_3 = *(int *)(*(int *)(iVar8 + 8) + 0x18) - *(int *)(*(int *)(iVar8 + 8) + 0x10);
        *(float *)(param_1 + 0xd8) =
             (float)param_3 * fVar2 + (float)*(int *)(*(int *)(iVar8 + 8) + 0x10) + (float)param_2;
        *(float *)(param_1 + 0x168) = *(float *)(param_1 + 0xcc) * fVar2;
        *(float *)(param_1 + 0x16c) = *(float *)(param_1 + 0xd0) * fVar2;
        *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(param_1 + 0xc4);
        *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(param_1 + 200);
        FUN_0083f360(0,fVar2 * *(float *)(param_1 + 0xcc),*(float *)(param_1 + 0xd0) * fVar2,
                     *(undefined4 *)(param_1 + 0xd4),*(undefined4 *)(param_1 + 0xd8));
        if (*(int **)(param_1 + 0xa4) != (int *)0x0) {
          (**(code **)(**(int **)(param_1 + 0xa4) + 0x38))(1);
        }
        local_2c = 0x3ea;
        local_28 = (int *)0x1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_2c);
        local_94 = *(undefined4 *)(param_1 + 0x2b4);
        local_90 = *(undefined4 *)(param_1 + 0x2b4);
        local_8c = *(undefined4 *)(param_1 + 0x2b4);
        local_88 = *(undefined4 *)(param_1 + 0x2b4);
        (**(code **)(**(int **)(param_1 + 4) + 0x20))(&local_94);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_00b2a000(&local_3c,local_24,*local_20,local_24,local_20);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_20);
      }
      if (*(int **)(param_1 + 0xa4) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0xa4) + 0x38))(1);
      }
      local_8._0_1_ = 3;
      FUN_00b3baa0();
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_009d79a0();
    }
    if (0xf < local_40) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_54[0]);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00844420 @ 00844420 (1744 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00844420(int *param_1,int param_2)

{
  float fVar1;
  undefined4 ******ppppppuVar2;
  char cVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  int **ppiVar9;
  float *pfVar10;
  undefined1 local_50 [4];
  undefined4 ******local_4c [5];
  uint local_38;
  int *local_34;
  undefined4 ******local_30;
  float local_28;
  int local_24;
  float local_20;
  int *local_1c;
  float local_18;
  float local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0d95f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[0xc6] = 0;
  cVar3 = FUN_009bf150();
  if (cVar3 == '\0') {
    param_1[0x31] = 0;
  }
  else {
    FUN_00843dd0(param_1[0x31],1);
  }
  iVar5 = param_2;
  if (param_2 - 0xc351U < 10000) {
    FUN_006fb9a0(&local_34,&param_2);
    local_28 = (float)param_1[0xc1];
    if ((local_34 == (int *)0x0) || (local_34 != param_1 + 0xc0)) {
      FUN_004dd294();
    }
    ppppppuVar2 = local_30;
    if (local_30 != (undefined4 ******)local_28) {
      param_1[0xc6] = param_2;
      param_1[0x31] = 0;
      if (local_34 == (int *)0x0) {
        FUN_004dd294();
      }
      if (ppppppuVar2 == (undefined4 ******)local_34[1]) {
        FUN_004dd294();
      }
      iVar5 = *(int *)((int)ppppppuVar2 + 0x10);
LAB_00844acb:
      FUN_00843dd0(iVar5,0);
      (**(code **)(*param_1 + 0x5c))(1);
      ExceptionList = local_10;
      return;
    }
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x10))(param_2);
    if (iVar5 == 0) {
      ExceptionList = local_10;
      return;
    }
    uVar6 = FUN_005f96d0(0x2988);
    FUN_00409840(uVar6);
    local_8 = 0;
    if (*(uint *)(iVar5 + 0x3c) < 0x10) {
      iVar5 = iVar5 + 0x28;
    }
    else {
      iVar5 = *(int *)(iVar5 + 0x28);
    }
  }
  else if (param_2 - 0xea61U < 0x159f) {
    FUN_007f2040(&local_1c,&param_2);
    local_30 = (undefined4 ******)param_1[0xb5];
    if ((local_1c == (int *)0x0) || (local_1c != param_1 + 0xb4)) {
      FUN_004dd294();
    }
    if ((undefined4 ******)local_18 == local_30) {
      ExceptionList = local_10;
      return;
    }
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    local_28 = (float)FUN_00603a70();
    if (*(int *)((int)local_28 + 8) == 0) {
      sVar4 = 0;
    }
    else {
      sVar4 = *(short *)(*(int *)((int)local_28 + 8) + 0x200);
    }
    local_20 = (float)(int)sVar4;
    if (local_1c == (int *)0x0) {
      FUN_004dd294();
    }
    if (local_18 == (float)local_1c[1]) {
      FUN_004dd294();
    }
    FUN_008456a0(&local_34,&local_20);
    if (local_18 == (float)local_1c[1]) {
      FUN_004dd294();
    }
    local_20 = *(float *)((int)local_18 + 0x14);
    local_24 = (int)local_18 + 0x10;
    cVar3 = FUN_00893b70(&local_24);
    if (cVar3 == '\0') {
      iVar5 = FUN_0087bd80();
      local_14 = *(float *)(iVar5 + 4);
      iVar5 = FUN_0087bd80();
      ppppppuVar2 = local_30;
      if ((0.0 < local_14 == NAN(local_14)) &&
         (0.0 < *(float *)(iVar5 + 8) == NAN(*(float *)(iVar5 + 8)))) {
        ExceptionList = local_10;
        return;
      }
      local_18 = 0.0;
      do {
        local_18 = (float)((int)local_18 + 1);
        uVar7 = _rand();
        local_20 = (float)(uVar7 & 0x80000003);
        if ((int)local_20 < 0) {
          local_20 = (float)(((int)local_20 - 1U | 0xfffffffc) + 1);
        }
        local_14 = (float)(int)local_20 - _DAT_00c46894;
        uVar7 = _rand();
        uVar7 = uVar7 & 0x80000003;
        if ((int)uVar7 < 0) {
          uVar7 = (uVar7 - 1 | 0xfffffffc) + 1;
        }
        local_20 = (float)(int)uVar7 - _DAT_00c46894;
        if (local_34 == (int *)0x0) {
          FUN_004dd294();
        }
        if (ppppppuVar2 == (undefined4 ******)local_34[1]) {
          FUN_004dd294();
        }
        local_14 = *(float *)((int)ppppppuVar2 + 0x10) + local_14;
        if (ppppppuVar2 == (undefined4 ******)local_34[1]) {
          FUN_004dd294();
        }
        local_20 = *(float *)((int)ppppppuVar2 + 0x14) + local_20;
        if (DAT_00d75748 == 0) {
          FUN_005ef200();
        }
        cVar3 = FUN_00600d10(local_14,local_20);
      } while ((cVar3 != '\0') && (local_18._0_2_ < 10));
      cVar3 = FUN_0083b630(param_2,0,0);
      if (cVar3 != '\0') {
        ExceptionList = local_10;
        return;
      }
      iVar5 = FUN_005ef650();
      (**(code **)(**(int **)(iVar5 + 0x5c) + 4))();
      fVar1 = local_20;
LAB_008447dc:
      FUN_0068b5a0(local_14,fVar1,1,_DAT_00c46898);
      param_1[0xa9] = _DAT_00d71370;
      ExceptionList = local_10;
      return;
    }
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x48))(iVar5);
    if (iVar5 == 0) {
      ExceptionList = local_10;
      return;
    }
    uVar6 = FUN_005f96d0(0x2933);
    FUN_00409840(uVar6);
    local_8 = 1;
    if (*(uint *)(iVar5 + 0x3c) < 0x10) {
      iVar5 = iVar5 + 0x28;
    }
    else {
      iVar5 = *(int *)(iVar5 + 0x28);
    }
  }
  else {
    if (19999 < param_2 - 0x4e21U) {
      piVar8 = (int *)FUN_007f2040(&local_24,&param_2);
      local_30 = (undefined4 ******)piVar8[1];
      local_28 = (float)param_1[0xbb];
      if (param_1 + 0xba != (int *)*piVar8) {
        FUN_004dd294();
      }
      if ((undefined4 ******)local_28 == local_30) {
        ExceptionList = local_10;
        return;
      }
      param_1[0xc6] = iVar5;
      iVar5 = iVar5 % 1000;
      param_1[0x31] = 0;
      goto LAB_00844acb;
    }
    FUN_007f2040(&local_1c,&param_2);
    local_30 = (undefined4 ******)param_1[0xbe];
    if (param_1 + 0xbd != local_1c) {
      FUN_004dd294();
    }
    if (local_30 == (undefined4 ******)local_18) {
      ExceptionList = local_10;
      return;
    }
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    local_28 = (float)FUN_00603a70();
    if (*(int *)((int)local_28 + 8) == 0) {
      sVar4 = 0;
    }
    else {
      sVar4 = *(short *)(*(int *)((int)local_28 + 8) + 0x200);
    }
    local_20 = (float)(int)sVar4;
    pfVar10 = &local_20;
    ppiVar9 = &local_34;
    FUN_0087bd80(ppiVar9,pfVar10);
    FUN_008456a0(ppiVar9,pfVar10);
    local_24 = FUN_0087bd80();
    local_20 = *(float *)(local_24 + 8);
    local_24 = local_24 + 4;
    cVar3 = FUN_00893b70(&local_34);
    if (cVar3 == '\0') {
      iVar5 = FUN_0087bd80();
      local_14 = *(float *)(iVar5 + 4);
      iVar5 = FUN_0087bd80();
      ppppppuVar2 = local_30;
      if ((0.0 < local_14 == NAN(local_14)) &&
         (0.0 < *(float *)(iVar5 + 8) == NAN(*(float *)(iVar5 + 8)))) {
        ExceptionList = local_10;
        return;
      }
      local_20 = 0.0;
      do {
        local_20 = (float)((int)local_20 + 1);
        uVar7 = _rand();
        local_18 = (float)(uVar7 & 0x80000003);
        if ((int)local_18 < 0) {
          local_18 = (float)(((int)local_18 - 1U | 0xfffffffc) + 1);
        }
        local_14 = (float)(int)local_18 - _DAT_00c46894;
        uVar7 = _rand();
        uVar7 = uVar7 & 0x80000003;
        if ((int)uVar7 < 0) {
          uVar7 = (uVar7 - 1 | 0xfffffffc) + 1;
        }
        local_18 = (float)(int)uVar7 - _DAT_00c46894;
        if (local_34 == (int *)0x0) {
          FUN_004dd294();
        }
        if (ppppppuVar2 == (undefined4 ******)local_34[1]) {
          FUN_004dd294();
        }
        local_14 = local_14 + *(float *)((int)ppppppuVar2 + 0x10);
        if (ppppppuVar2 == (undefined4 ******)local_34[1]) {
          FUN_004dd294();
        }
        local_18 = local_18 + *(float *)((int)ppppppuVar2 + 0x14);
        if (DAT_00d75748 == 0) {
          FUN_005ef200();
        }
        cVar3 = FUN_00600d10(local_14,local_18);
      } while ((cVar3 != '\0') && (local_20._0_2_ < 10));
      cVar3 = FUN_0083b630(param_2,0,0);
      if (cVar3 != '\0') {
        ExceptionList = local_10;
        return;
      }
      iVar5 = FUN_005ef650();
      (**(code **)(**(int **)(iVar5 + 0x5c) + 4))();
      fVar1 = local_18;
      goto LAB_008447dc;
    }
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x18))(iVar5);
    if (iVar5 == 0) {
      ExceptionList = local_10;
      return;
    }
    uVar6 = FUN_005f96d0(0x2933);
    FUN_00409840(uVar6);
    local_8 = 2;
    if (*(uint *)(iVar5 + 0xa0) < 0x10) {
      iVar5 = iVar5 + 0x8c;
    }
    else {
      iVar5 = *(int *)(iVar5 + 0x8c);
    }
  }
  FUN_004ff500(local_50,iVar5);
  if (local_38 < 0x10) {
    local_4c[0] = local_4c;
  }
  local_34 = (int *)0x3;
  local_30 = local_4c[0];
  (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_34);
  FUN_006703d0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00844af0 @ 00844af0 (857 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00844af0(int param_1)

{
  float10 fVar1;
  float fVar2;
  int *piVar3;
  char cVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  code *pcVar12;
  undefined4 local_18;
  int local_14;
  float local_10;
  int *local_c;
  float local_8;
  
  iVar7 = FUN_00604210();
  sVar5 = 0;
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  local_14 = FUN_00603a70();
  if (*(short *)(iVar7 + 0x200) == *(short *)(param_1 + 0x104)) {
    fVar1 = (float10)0;
    if ((fVar1 < (float10)*(int *)(param_1 + 0x108) ==
         (NAN(fVar1) || NAN((float10)*(int *)(param_1 + 0x108)))) &&
       ((float10)*(int *)(param_1 + 0x10c) <= fVar1)) {
      return;
    }
    do {
      sVar5 = sVar5 + 1;
      uVar8 = _rand();
      uVar8 = uVar8 & 0x80000003;
      if ((int)uVar8 < 0) {
        uVar8 = (uVar8 - 1 | 0xfffffffc) + 1;
      }
      local_10 = (float)(int)uVar8 - _DAT_00c46894;
      uVar8 = _rand();
      uVar8 = uVar8 & 0x80000003;
      if ((int)uVar8 < 0) {
        uVar8 = (uVar8 - 1 | 0xfffffffc) + 1;
      }
      local_8 = (float)*(int *)(param_1 + 0x108) + local_10;
      fVar2 = ((float)(int)uVar8 - _DAT_00c46894) + (float)*(int *)(param_1 + 0x10c);
      if (DAT_00d75748 == 0) {
        FUN_005ef200();
      }
      cVar4 = FUN_00600d10(local_8,fVar2);
    } while ((cVar4 != '\0') && (sVar5 < 10));
    if ((*(int *)(iVar7 + 0x124) == 0) &&
       ((*(int *)(iVar7 + 0xe34) != 0 && (*(int *)(iVar7 + 0x100c) != 0)))) {
      local_10 = (float)((int)*(uint *)(iVar7 + 0xe38) >> 0xc & 0xffff);
      uVar8 = *(uint *)(iVar7 + 0xe38) & 0xfff;
      iVar9 = FUN_006bc060(4);
      iVar10 = FUN_00694510(uVar8,local_10);
      if ((iVar10 != 0) && ((iVar9 != 0 && (*(int *)(iVar10 + 0x5c) == *(int *)(iVar7 + 0x100c)))))
      {
        sVar5 = FUN_00691f90(0,uVar8,local_10);
        sVar6 = FUN_006d7620();
        cVar4 = FUN_006e1fb0(sVar5 + sVar6);
        if (cVar4 != '\0') {
          *(float *)(iVar7 + 0x150c) = local_8;
          *(float *)(iVar7 + 0x1510) = fVar2;
          return;
        }
      }
    }
    if (DAT_00d75748 == 0) {
      FUN_005ef200();
    }
    (**(code **)(**(int **)(DAT_00d75748 + 0x5c) + 4))();
    FUN_0068b5a0(local_8,fVar2,1,_DAT_00c46898);
    local_c[0xa9] = _DAT_00d71370;
    return;
  }
  iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x60))((int)*(short *)(param_1 + 0x104));
  piVar3 = local_c;
  if (*(int *)(iVar7 + 0x70) == 0) {
    local_14 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x4308);
    if (*(uint *)(local_14 + 0x18) < 0x10) {
      local_14 = local_14 + 4;
    }
    else {
      local_14 = *(int *)(local_14 + 4);
    }
    local_18 = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
    return;
  }
  FUN_00843dd0((int)*(short *)(param_1 + 0x104),0);
  (**(code **)(*piVar3 + 0x5c))(1);
  puVar11 = (undefined4 *)FUN_00401370(0x34);
  if (puVar11 == (undefined4 *)0x0) {
    puVar11 = (undefined4 *)0x0;
  }
  else {
    puVar11[0xb] = 0xf;
    puVar11[10] = 0;
    *(undefined1 *)(puVar11 + 6) = 0;
  }
  *puVar11 = *(undefined4 *)(param_1 + 0x100);
  *(undefined2 *)(puVar11 + 1) = 0;
  puVar11[2] = (float)*(int *)(param_1 + 0x108);
  iVar7 = *(int *)(param_1 + 0x10c);
  puVar11[4] = 0;
  *(undefined1 *)(puVar11 + 0xc) = 0;
  *(undefined1 *)((int)puVar11 + 0x31) = 0;
  puVar11[3] = (float)iVar7;
  if ((*(int *)(param_1 + 0x100) < 0xc351) || (iVar7 = *(int *)(param_1 + 0x100), 60000 < iVar7)) {
    iVar7 = *(int *)(param_1 + 0x100);
    if ((iVar7 < 0xea61) || (0xffff < iVar7)) goto LAB_00844e37;
    pcVar12 = *(code **)(*DAT_00d7c4e4 + 0x48);
  }
  else {
    pcVar12 = *(code **)(*DAT_00d7c4e4 + 0x10);
  }
  iVar7 = (*pcVar12)(iVar7);
  if (*(uint *)(iVar7 + 0x3c) < 0x10) {
    iVar7 = iVar7 + 0x28;
  }
  else {
    iVar7 = *(int *)(iVar7 + 0x28);
  }
  FUN_005000d0(iVar7);
LAB_00844e37:
  local_c[0x2f] = (int)puVar11;
  return;
}



// --- FUN_00844e50 @ 00844e50 (1043 bytes) ---

undefined4 __thiscall FUN_00844e50(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  char cVar2;
  ushort uVar3;
  undefined2 uVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int iVar10;
  undefined1 local_54 [28];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 *local_2c;
  undefined1 local_28 [4];
  int *local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0d971;
  local_10 = ExceptionList;
  iVar10 = *param_2;
  if (iVar10 < 0x146) {
    if (iVar10 == 0x145) {
      iVar10 = param_2[1];
      if (iVar10 == 0) {
        return 0;
      }
      if (*(short *)(iVar10 + 0x1a) == 1) {
        ExceptionList = &local_10;
        FUN_006fb9a0(&local_18,iVar10 + 0x14);
        local_20 = param_1[0xc9];
        local_24 = param_1 + 200;
        cVar2 = FUN_009ef250(&local_24);
        if (cVar2 != '\0') {
          iVar10 = FUN_0087bd80();
          if (*(int *)(iVar10 + 4) != 0) {
            FUN_008459b0(1);
          }
          FUN_00b299c0(&local_30,local_18,local_14);
        }
      }
      else {
        ExceptionList = &local_10;
        iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x10))(*(undefined2 *)(iVar10 + 0x18));
        if (iVar6 == 0) {
          ExceptionList = local_10;
          return 0;
        }
        if (*(int *)(iVar6 + 0x144) == 0) {
          ExceptionList = local_10;
          return 0;
        }
        puVar1 = (undefined4 *)(iVar10 + 0x14);
        local_14 = param_1 + 200;
        FUN_006fb9a0(&local_30,puVar1);
        local_20 = param_1[0xc9];
        local_24 = param_1 + 200;
        cVar2 = FUN_009ef250(&local_24);
        if (cVar2 == '\0') {
          iVar7 = FUN_00401370(0x48);
          if (iVar7 == 0) {
            puVar8 = (undefined4 *)0x0;
          }
          else {
            puVar8 = (undefined4 *)FUN_00865f40();
          }
          *puVar8 = *puVar1;
          puVar8[1] = *(undefined4 *)(iVar10 + 0x1c);
          puVar8[2] = *(undefined4 *)(iVar10 + 0x20);
          FUN_005ef690();
          FUN_00603a70();
          uVar4 = FUN_005f1dc0();
          *(undefined2 *)(puVar8 + 0x11) = uVar4;
          if (*(uint *)(iVar6 + 0x20) < 0x10) {
            iVar10 = iVar6 + 0xc;
          }
          else {
            iVar10 = *(int *)(iVar6 + 0xc);
          }
          FUN_005000d0(iVar10);
          uVar9 = FUN_006829f0(local_54,iVar6 + 0x130,&DAT_00c74dd8);
          local_8 = 0;
          FUN_00500040(uVar9);
          local_8 = 0xffffffff;
          FUN_006703d0();
          local_30 = *puVar1;
          local_2c = puVar8;
          FUN_00b57430(local_28,&local_30);
        }
        else {
          iVar6 = FUN_0087bd80();
          iVar6 = *(int *)(iVar6 + 4);
          *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(iVar10 + 0x1c);
          *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar10 + 0x20);
        }
      }
    }
    else if (iVar10 < 0xdc) {
      if (iVar10 == 0xdb) {
        ExceptionList = &local_10;
        FUN_00844420(param_2[1]);
      }
      else if (iVar10 == 2) {
        uVar3 = (ushort)(1 << ((byte)(short)param_2[1] & 0x1f));
        if ((short)param_2[2] == 0) {
          ExceptionList = &local_10;
          *(ushort *)(param_1 + 0xcb) = (*(ushort *)(param_1 + 0xcb) | uVar3) ^ uVar3;
          FUN_0083afe0();
          FUN_008422a0();
        }
        else {
          ExceptionList = &local_10;
          *(ushort *)(param_1 + 0xcb) = *(ushort *)(param_1 + 0xcb) | uVar3;
          FUN_0083afe0();
          FUN_008422a0();
        }
      }
      else if (((iVar10 == 0xda) && (param_1[0xb3] != 0)) &&
              (ExceptionList = &local_10, cVar2 = FUN_009bf150(), cVar2 != '\0')) {
        FUN_008b7c50();
      }
    }
    else if (iVar10 == 0x140) {
      iVar10 = (int)(short)param_2[1];
      if (param_1[199] != iVar10) {
        ExceptionList = &local_10;
        (**(code **)(*DAT_00d76b9c + 0xc))(param_1[199] + 0xfb,0);
        if (param_1[0xb3] != 0) {
          param_1[0xb3] = 0;
        }
        param_1[199] = iVar10;
        (**(code **)(*DAT_00d76b9c + 8))(iVar10 + 0xfb);
      }
    }
  }
  else if (iVar10 < 0x3eb) {
    if (iVar10 == 0x3ea) {
      ExceptionList = &local_10;
      cVar2 = FUN_009bf150();
      if (cVar2 != '\0') {
        (**(code **)(*param_1 + 0x5c))(0);
      }
      if ((param_1[0xb2] != 0) && (cVar2 = FUN_009bca80(param_1[0xb2],0), cVar2 != '\0')) {
        param_1[0xb2] = 0;
      }
      if ((param_1[0xb3] != 0) && (cVar2 = FUN_009bf150(), cVar2 != '\0')) {
        (**(code **)(*(int *)param_1[0xb3] + 0x5c))(0);
      }
    }
    else if (iVar10 == 0x1b5) {
      ExceptionList = &local_10;
      FUN_00844af0(param_2[1]);
    }
    else if (iVar10 == 0x3e9) {
      ExceptionList = &local_10;
      FUN_005ef690();
      FUN_00603a70();
      uVar9 = 0;
      sVar5 = FUN_005f1dc0(0);
      FUN_00843dd0((int)sVar5,uVar9);
      (**(code **)(*param_1 + 0x5c))(1);
    }
  }
  else if (iVar10 == 0x3ed) {
    ExceptionList = &local_10;
    cVar2 = FUN_009bf150();
    if (cVar2 == '\0') {
      local_1c = 0x3e9;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x11,&local_1c);
    }
    else {
      local_38 = 0x3ea;
      local_34 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x11,&local_38);
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00845270 @ 00845270 (19 bytes) ---

int __fastcall FUN_00845270(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  return *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 5;
}



// --- FUN_00845290 @ 00845290 (28 bytes) ---

void FUN_00845290(int *param_1)

{
  char cVar1;
  
  param_1 = (int *)*param_1;
  cVar1 = *(char *)((int)param_1 + 0x29);
  while (cVar1 == '\0') {
    param_1 = (int *)*param_1;
    cVar1 = *(char *)((int)param_1 + 0x29);
  }
  return;
}



// --- FUN_008452b0 @ 008452b0 (99 bytes) ---

void __fastcall FUN_008452b0(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  if (*param_1 == 0) {
    FUN_004dd294();
  }
  iVar2 = param_1[1];
  if (*(char *)(iVar2 + 0x1d) == '\0') {
    piVar3 = *(int **)(iVar2 + 8);
    if (*(char *)((int)piVar3 + 0x1d) != '\0') {
      iVar2 = *(int *)(iVar2 + 4);
      cVar1 = *(char *)(iVar2 + 0x1d);
      while ((cVar1 == '\0' && (param_1[1] == *(int *)(iVar2 + 8)))) {
        param_1[1] = iVar2;
        iVar2 = *(int *)(iVar2 + 4);
        cVar1 = *(char *)(iVar2 + 0x1d);
      }
      param_1[1] = iVar2;
      return;
    }
    cVar1 = *(char *)(*piVar3 + 0x1d);
    piVar4 = (int *)*piVar3;
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*piVar4 + 0x1d);
      piVar3 = piVar4;
      piVar4 = (int *)*piVar4;
    }
    param_1[1] = (int)piVar3;
    return;
  }
  FUN_004dd294();
  return;
}



// --- FUN_00845320 @ 00845320 (101 bytes) ---

uint __thiscall FUN_00845320(int param_1,int *param_2)

{
  ushort uVar1;
  uint uVar2;
  
  if ((*param_2 != 0) && (uVar1 = 0, *(short *)(param_1 + 10) != 0)) {
    do {
      if (*(int *)(*(int *)(param_1 + 4) + (uint)uVar1 * 4) == *param_2) {
        uVar2 = (uint)uVar1;
        *(undefined4 *)(*(int *)(param_1 + 4) + uVar2 * 4) = 0;
        *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + -1;
        if (uVar2 != *(ushort *)(param_1 + 10) - 1) {
          return uVar2;
        }
        *(ushort *)(param_1 + 10) = *(ushort *)(param_1 + 10) - 1;
        return uVar2;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(ushort *)(param_1 + 10));
  }
  return 0xffffffff;
}



// --- FUN_00845390 @ 00845390 (46 bytes) ---

undefined4 * __thiscall FUN_00845390(undefined4 *param_1,byte param_2)

{
  *param_1 = CTPCheckWnd::vftable;
  DAT_00d772c0 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008453d0 @ 008453d0 (205 bytes) ---

void __fastcall FUN_008453d0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  ushort uVar5;
  uint local_8;
  
  if (*(short *)(param_1 + 0xc) != *(short *)(param_1 + 10)) {
    uVar5 = 0;
    if ((*(short *)(param_1 + 0xc) != 0) && (local_8 = 0, *(short *)(param_1 + 10) != 0)) {
      do {
        iVar1 = *(int *)(param_1 + 4);
        iVar2 = *(int *)(iVar1 + (uint)uVar5 * 4);
        if (iVar2 != 0) {
          if (*(int *)(iVar1 + (local_8 & 0xffff) * 4) != iVar2) {
            *(int *)(iVar1 + (local_8 & 0xffff) * 4) = iVar2;
          }
          local_8 = local_8 + 1;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(ushort *)(param_1 + 10));
    }
    uVar5 = *(ushort *)(param_1 + 0xc);
    iVar1 = *(int *)(param_1 + 4);
    *(ushort *)(param_1 + 10) = uVar5;
    *(ushort *)(param_1 + 8) = uVar5;
    if (uVar5 == 0) {
      *(undefined4 *)(param_1 + 4) = 0;
    }
    else {
      uVar3 = FUN_004d9830((uint)uVar5 * 4);
      uVar5 = 0;
      *(undefined4 *)(param_1 + 4) = uVar3;
      if (*(short *)(param_1 + 10) != 0) {
        do {
          uVar4 = (uint)uVar5;
          uVar5 = uVar5 + 1;
          *(undefined4 *)(uVar4 * 4 + *(int *)(param_1 + 4)) = *(undefined4 *)(uVar4 * 4 + iVar1);
        } while (uVar5 < *(ushort *)(param_1 + 10));
        FUN_004d98b0(iVar1);
        return;
      }
    }
    FUN_004d98b0(iVar1);
  }
  return;
}



// --- FUN_008454a0 @ 008454a0 (17 bytes) ---

void __fastcall FUN_008454a0(undefined4 *param_1)

{
  *param_1 = NiTArray<struct_CZoneMapFrameWnd::CZoneMapInfo::SINFO_ELEMENT*,class_NiTMallocInterface<struct_CZoneMapFrameWnd::CZoneMapInfo::SINFO_ELEMENT*>_>
             ::vftable;
  FUN_004d98b0(param_1[1]);
  return;
}



// --- FUN_008454c0 @ 008454c0 (17 bytes) ---

void __fastcall FUN_008454c0(undefined4 *param_1)

{
  *param_1 = NiTArray<struct_CZoneMapFrameWnd::SScenePoint*,class_NiTMallocInterface<struct_CZoneMapFrameWnd::SScenePoint*>_>
             ::vftable;
  FUN_004d98b0(param_1[1]);
  return;
}



