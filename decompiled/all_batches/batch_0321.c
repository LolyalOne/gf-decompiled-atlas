// === GrandFantasia.exe FULL DECOMPILE batch_0321.c (funcs 12801..12840 / 52225) ===

// --- FUN_006d49b0 @ 006d49b0 (1381 bytes) ---

void FUN_006d49b0(undefined4 param_1,undefined4 param_2,short param_3,undefined1 *param_4)

{
  char *pcVar1;
  undefined4 ***pppuVar2;
  char cVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  char acStackY_818c [32464];
  undefined1 local_290 [260];
  char local_18c [260];
  int local_88;
  undefined1 local_84 [4];
  undefined4 ***local_80 [4];
  uint local_70;
  uint local_6c;
  undefined1 local_68 [4];
  undefined4 local_64;
  uint local_50;
  undefined1 local_4c [4];
  uint local_48;
  undefined4 local_38;
  uint local_34;
  int local_30;
  undefined4 local_2c;
  int local_28;
  uint local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined4 ***local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c00930;
  local_10 = ExceptionList;
  iVar9 = 0;
  if ((param_4 != (undefined1 *)0x0) &&
     (ExceptionList = &local_10,
     local_1c = ___RTDynamicCast(*(undefined4 *)((int)param_4 + 8),0,
                                 &CWndAttribute::RTTI_Type_Descriptor,
                                 &CTextAttribute::RTTI_Type_Descriptor,0), local_1c != 0)) {
    iVar5 = FUN_00604210();
    iVar6 = (**(code **)(*DAT_00d7c4e4 + 0xc))
                      (*(undefined4 *)(iVar5 + 0xc0),*(undefined1 *)(iVar5 + 0x1c));
    if (iVar6 == 0) {
      param_4 = &DAT_00c4f132;
    }
    else if (*(uint *)(iVar6 + 0x1c) < 0x10) {
      param_4 = (undefined1 *)(iVar6 + 8);
    }
    else {
      param_4 = *(undefined1 **)(iVar6 + 8);
    }
    uVar7 = *(undefined4 *)(iVar5 + 0x110);
    local_6c = 0xf;
    local_70 = 0;
    local_80[0] = (undefined4 ***)((uint)local_80[0] & 0xffffff00);
    FUN_004095b0(param_1,0,0xffffffff);
    local_8 = 0;
    FUN_00409840(uVar7);
    local_8._0_1_ = 1;
    local_34 = 0xf;
    local_38 = 0;
    local_48 = local_48 & 0xffffff00;
    FUN_004096a0(&DAT_00c93ea4,3);
    local_8._0_1_ = 2;
    FUN_004fef10(local_84,local_4c,local_68);
    if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_48);
    }
    local_34 = 0xf;
    local_38 = 0;
    local_48 = local_48 & 0xffffff00;
    local_8._0_1_ = 0;
    if (0xf < local_50) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_64);
    }
    FUN_00409840(param_4);
    local_8._0_1_ = 3;
    local_34 = 0xf;
    local_38 = 0;
    local_48 = local_48 & 0xffffff00;
    FUN_004096a0(&DAT_00c93ea0,3);
    local_8._0_1_ = 4;
    FUN_004fef10(local_84,local_4c,local_68);
    if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_48);
    }
    local_34 = 0xf;
    local_38 = 0;
    local_48 = local_48 & 0xffffff00;
    local_8 = (uint)local_8._1_3_ << 8;
    if (0xf < local_50) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_64);
    }
    if (local_6c < 0x10) {
      local_14 = local_80;
    }
    else {
      local_14 = local_80[0];
    }
    local_30 = 0;
    local_28 = 0;
    cVar3 = FUN_009be730(&local_30,&local_28,local_1c,0,0,1);
    if (cVar3 == '\0') {
      if (0xf < local_6c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_80[0]);
      }
    }
    else if ((local_30 == 0) || (local_28 == 0)) {
      FUN_006703d0();
    }
    else {
      uVar8 = 0;
      param_4 = (undefined1 *)0x0;
      local_24 = local_70;
      local_18 = 0;
      local_20 = 0;
      local_2c = DAT_00d44060;
      if (local_70 != 0) {
        do {
          pcVar1 = (char *)(uVar8 + (int)local_14);
          local_88 = FUN_004fe6a0(local_2c,pcVar1);
          if (local_88 == 1) {
            if ((*pcVar1 != '\r') && (*pcVar1 != '\n')) {
              FUN_006d5240(local_2c,pcVar1);
              iVar5 = FUN_009be780(local_1c);
              if (iVar5 != 0) {
                FUN_006d5220();
                sVar4 = FUN_004dcc30();
                param_4 = (undefined1 *)(uint)(ushort)((short)param_4 + sVar4);
              }
              local_18c[(short)iVar9] = *pcVar1;
              iVar9 = iVar9 + 1;
              uVar8 = uVar8 + 1;
              FUN_005ec360();
              cVar3 = FUN_005ec040(0x47d0);
              if (cVar3 == '\0') {
                cVar3 = *(char *)(uVar8 + (int)local_14);
                if (((cVar3 < 'a') || ('z' < cVar3)) && ((cVar3 < 'A' || ('Z' < cVar3)))) {
                  local_20 = (int)(short)param_4;
                  local_18 = (int)(short)iVar9;
                }
              }
              else if (*(char *)(uVar8 + (int)local_14) == ' ') {
                local_20 = (int)(short)param_4;
                local_18 = (int)(short)iVar9;
              }
              goto LAB_006d4c70;
            }
            local_18c[(short)iVar9] = '\0';
            uVar7 = FUN_00409840(local_18c);
            local_8._0_1_ = 5;
            FUN_00500860(uVar7);
            local_8 = (uint)local_8._1_3_ << 8;
            FUN_006703d0();
            iVar9 = 0;
            param_4 = (undefined1 *)0x0;
            local_18 = 0;
            local_20 = 0;
            if (((uVar8 + 1 < local_24) && (*pcVar1 == '\r')) &&
               (*(char *)(uVar8 + 1 + (int)local_14) == '\n')) {
              uVar8 = uVar8 + 1;
            }
            uVar8 = uVar8 + 1;
LAB_006d4c77:
            if (param_3 + -6 <= (int)(short)param_4) goto LAB_006d4c8a;
          }
          else {
            FUN_006d5240(local_2c,pcVar1);
            iVar5 = FUN_009be780(local_1c);
            if (iVar5 != 0) {
              FUN_006d5220();
              sVar4 = FUN_004dcc30();
              param_4 = (undefined1 *)(uint)(ushort)((short)param_4 + sVar4);
            }
            iVar5 = local_88;
            if (0 < local_88) {
              do {
                if (uVar8 < local_24) {
                  sVar4 = (short)iVar9;
                  iVar9 = iVar9 + 1;
                  local_18c[sVar4] = *(char *)(uVar8 + (int)local_14);
                  uVar8 = uVar8 + 1;
                }
                iVar5 = iVar5 + -1;
              } while (iVar5 != 0);
            }
            local_20 = (int)(short)param_4;
            local_18 = (int)(short)iVar9;
LAB_006d4c70:
            if ((short)iVar9 < 0x103) goto LAB_006d4c77;
LAB_006d4c8a:
            pppuVar2 = local_14;
            if (local_18 == 0) {
              local_18c[(short)iVar9] = '\0';
              uVar7 = FUN_00409840(local_18c);
              local_8._0_1_ = 7;
              FUN_00500860(uVar7);
              local_8 = (uint)local_8._1_3_ << 8;
              if (0xf < local_50) {
                    /* WARNING: Subroutine does not return */
                FUN_004013b0(local_64);
              }
              iVar9 = 0;
              param_4 = (undefined1 *)0x0;
              if ((local_24 <= uVar8) || (*(char *)(uVar8 + (int)pppuVar2) != '\n')) {
                bVar10 = uVar8 + 1 < local_24;
                goto LAB_006d4ebc;
              }
              uVar8 = uVar8 + 1;
            }
            else {
              iVar9 = iVar9 - local_18;
              sVar4 = (short)iVar9;
              if (0 < sVar4) {
                _memcpy(local_290,local_18c + local_18,(int)sVar4);
              }
              local_18c[local_18] = '\0';
              uVar7 = FUN_00409840(local_18c);
              local_8._0_1_ = 6;
              FUN_00500860(uVar7);
              local_8 = (uint)local_8._1_3_ << 8;
              if (0xf < local_50) {
                    /* WARNING: Subroutine does not return */
                FUN_004013b0(local_64);
              }
              param_4 = (undefined1 *)((int)param_4 - local_20);
              if (0 < sVar4) {
                _memcpy(local_18c,local_290,(int)sVar4);
              }
              local_18c[sVar4] = '\0';
              if ((uVar8 < local_24) && (*(char *)(uVar8 + (int)pppuVar2) == '\n')) {
                uVar8 = uVar8 + 1;
              }
              else {
                bVar10 = uVar8 + 1 < local_24;
LAB_006d4ebc:
                if (((bVar10) && (*(char *)(uVar8 + (int)pppuVar2) == '\r')) &&
                   (*(char *)(uVar8 + 1 + (int)pppuVar2) == '\n')) {
                  uVar8 = uVar8 + 2;
                }
              }
            }
            local_18 = 0;
            local_20 = 0;
          }
        } while (uVar8 < local_24);
        if ((short)iVar9 != 0) {
          local_18c[(short)iVar9] = '\0';
          uVar7 = FUN_00409840(local_18c);
          local_8 = CONCAT31(local_8._1_3_,8);
          FUN_00500860(uVar7);
          FUN_006703d0();
        }
      }
      if (0xf < local_6c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_80[0]);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006d4f50 @ 006d4f50 (697 bytes) ---

void FUN_006d4f50(undefined4 param_1,undefined4 param_2,ushort param_3)

{
  char cVar1;
  char ****ppppcVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  short sVar8;
  char acStackY_8158 [32748];
  char local_158 [264];
  char ***local_50 [4];
  undefined4 local_40;
  uint local_3c;
  undefined4 local_38;
  undefined1 local_34 [4];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  uint local_18;
  char ***local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0095a;
  local_10 = ExceptionList;
  uVar7 = 0;
  local_3c = 0xf;
  local_40 = 0;
  local_50[0] = (char ***)((uint)local_50[0] & 0xffffff00);
  ExceptionList = &local_10;
  FUN_004095b0(param_1,0,0xffffffff);
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  if (local_3c < 0x10) {
    local_14 = (char ***)local_50;
  }
  else {
    local_14 = local_50[0];
  }
  sVar8 = 0;
  ppppcVar2 = (char ****)local_14;
  do {
    cVar1 = *(char *)ppppcVar2;
    ppppcVar2 = (char ****)((int)ppppcVar2 + 1);
  } while (cVar1 != '\0');
  local_18 = (int)ppppcVar2 - (int)((int)local_14 + 1);
  local_38 = DAT_00d44060;
  if (local_18 != 0) {
    do {
      pcVar4 = (char *)((int)local_14 + uVar7);
      iVar3 = FUN_004fe6a0(local_38,pcVar4);
      if (iVar3 == 1) {
        cVar1 = *pcVar4;
        if ((cVar1 != '\r') && (cVar1 != '\n')) {
          iVar3 = (int)sVar8;
          sVar8 = sVar8 + 1;
          local_158[iVar3] = cVar1;
          uVar7 = uVar7 + 1;
          goto LAB_006d5026;
        }
        iVar3 = (int)sVar8;
        sVar8 = 0;
        pcVar5 = local_158;
        local_158[iVar3] = '\0';
        local_1c = 0xf;
        local_20 = 0;
        local_30 = local_30 & 0xffffff00;
        do {
          cVar1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
        FUN_004096a0(local_158,(int)pcVar5 - (int)(local_158 + 1));
        local_8._0_1_ = 1;
        FUN_00500860(local_34);
        local_8._0_1_ = 0;
        if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_30);
        }
        if (((uVar7 + 1 < local_18) && (*pcVar4 == '\r')) &&
           (*(char *)((int)local_14 + uVar7 + 1) == '\n')) {
          uVar7 = uVar7 + 1;
        }
        uVar7 = uVar7 + 1;
LAB_006d502d:
        if ((int)(uint)param_3 <= (int)sVar8) goto LAB_006d503c;
      }
      else {
        iVar6 = (int)sVar8;
        sVar8 = sVar8 + 1;
        uVar7 = uVar7 + 1;
        local_158[iVar6] = *pcVar4;
        if (1 < iVar3) {
          iVar3 = iVar3 + -1;
          do {
            if (uVar7 < local_18) {
              iVar6 = (int)sVar8;
              sVar8 = sVar8 + 1;
              local_158[iVar6] = *(char *)((int)local_14 + uVar7);
              uVar7 = uVar7 + 1;
            }
            iVar3 = iVar3 + -1;
          } while (iVar3 != 0);
        }
LAB_006d5026:
        if (sVar8 < 0x103) goto LAB_006d502d;
LAB_006d503c:
        iVar3 = (int)sVar8;
        sVar8 = 0;
        pcVar4 = local_158;
        local_158[iVar3] = '\0';
        local_1c = 0xf;
        local_20 = 0;
        local_30 = local_30 & 0xffffff00;
        do {
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        FUN_004096a0(local_158,(int)pcVar4 - (int)(local_158 + 1));
        local_8._0_1_ = 2;
        FUN_00500860(local_34);
        local_8._0_1_ = 0;
        if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_30);
        }
        if ((uVar7 < local_18) && (*(char *)((int)local_14 + uVar7) == '\n')) {
          uVar7 = uVar7 + 1;
        }
        else if ((uVar7 + 1 < local_18) &&
                ((*(char *)((int)local_14 + uVar7) == '\r' &&
                 (*(char *)((int)local_14 + uVar7 + 1) == '\n')))) {
          uVar7 = uVar7 + 2;
        }
      }
    } while (uVar7 < local_18);
    if (sVar8 != 0) {
      local_158[sVar8] = '\0';
      pcVar4 = local_158;
      local_1c = 0xf;
      local_20 = 0;
      local_30 = local_30 & 0xffffff00;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(local_158,(int)pcVar4 - (int)(local_158 + 1));
      local_8._0_1_ = 3;
      FUN_00500860(local_34);
      if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_30);
      }
    }
  }
  if (local_3c < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_50[0]);
}



// --- FUN_006d5220 @ 006d5220 (27 bytes) ---

float10 __fastcall FUN_006d5220(int param_1)

{
  if (*(float *)(param_1 + 8) < *(float *)(param_1 + 0x10) !=
      (NAN(*(float *)(param_1 + 8)) || NAN(*(float *)(param_1 + 0x10)))) {
    return (float10)*(float *)(param_1 + 0x10) - (float10)*(float *)(param_1 + 8);
  }
  return (float10)*(float *)(param_1 + 8) - (float10)*(float *)(param_1 + 0x10);
}



// --- FUN_006d5240 @ 006d5240 (46 bytes) ---

undefined4 __thiscall FUN_006d5240(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_8;
  
  local_8 = 0;
  uVar1 = FUN_004fe630(param_2,param_3,&local_8);
  *param_1 = uVar1;
  return local_8;
}



// --- FUN_006d5270 @ 006d5270 (30 bytes) ---

void __thiscall FUN_006d5270(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  *param_2 = *(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0xc);
  param_2[1] = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
  return;
}



// --- FUN_006d5290 @ 006d5290 (21 bytes) ---

void FUN_006d5290(char param_1)

{
  FUN_009c0f00(param_1 != '\0');
  return;
}



// --- FUN_006d52b0 @ 006d52b0 (132 bytes) ---

int __thiscall FUN_006d52b0(int param_1,void *param_2,uint param_3,size_t param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  void *pvVar4;
  undefined4 *puVar5;
  char *pcVar6;
  
  if ((param_4 != 0) && (uVar1 = *(uint *)(param_1 + 0x14), param_3 < uVar1)) {
    puVar5 = (undefined4 *)(param_1 + 4);
    puVar2 = puVar5;
    if (0xf < *(uint *)(param_1 + 0x18)) {
      puVar2 = (undefined4 *)*puVar5;
    }
    puVar3 = puVar5;
    if (0xf < *(uint *)(param_1 + 0x18)) {
      puVar3 = (undefined4 *)*puVar5;
    }
    for (pcVar6 = (char *)((int)puVar3 + param_3); pcVar6 < (char *)(uVar1 + (int)puVar2);
        pcVar6 = pcVar6 + 1) {
      pvVar4 = _memchr(param_2,(int)*pcVar6,param_4);
      if (pvVar4 != (void *)0x0) {
        if (0xf < *(uint *)(param_1 + 0x18)) {
          puVar5 = (undefined4 *)*puVar5;
        }
        return (int)pcVar6 - (int)puVar5;
      }
    }
  }
  return -1;
}



// --- FUN_006d5340 @ 006d5340 (44 bytes) ---

void FUN_006d5340(char *param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_006d52b0(param_1,param_2,(int)pcVar2 - (int)(param_1 + 1));
  return;
}



// --- FUN_006d5370 @ 006d5370 (42 bytes) ---

void __thiscall FUN_006d5370(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(uint *)(param_2 + 0x18) < 0x10) {
    param_2 = param_2 + 4;
  }
  else {
    param_2 = *(int *)(param_2 + 4);
  }
  (**(code **)(*param_1 + 0x48))(param_2,param_3,param_4);
  return;
}



// --- FUN_006d53a0 @ 006d53a0 (48 bytes) ---

bool FUN_006d53a0(int param_1,int param_2)

{
  int iVar1;
  
  if (*(uint *)(param_2 + 0x18) < 0x10) {
    iVar1 = param_2 + 4;
  }
  else {
    iVar1 = *(int *)(param_2 + 4);
  }
  iVar1 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),iVar1,*(undefined4 *)(param_2 + 0x14));
  return iVar1 == 0;
}



// --- FUN_006d53d0 @ 006d53d0 (18 bytes) ---

void FUN_006d53d0(undefined4 param_1)

{
  FUN_0065b4a0(1,param_1);
  return;
}



// --- FUN_006d53f0 @ 006d53f0 (53 bytes) ---

char __thiscall FUN_006d53f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = FUN_009bf750(param_2,param_3);
  if (cVar1 != '\0') {
    piVar2 = (int *)FUN_006cf980();
    (**(code **)(*piVar2 + 0x10))(param_1,0);
  }
  return cVar1;
}



// --- FUN_006d5430 @ 006d5430 (32 bytes) ---

undefined4 __thiscall FUN_006d5430(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_006cf980();
  (**(code **)(*piVar1 + 0x2c))(param_1,param_2);
  return 1;
}



// --- FUN_006d5450 @ 006d5450 (32 bytes) ---

undefined4 __thiscall FUN_006d5450(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_006cf980();
  (**(code **)(*piVar1 + 0x30))(param_1,param_2);
  return 1;
}



// --- FUN_006d5470 @ 006d5470 (11 bytes) ---

void __fastcall FUN_006d5470(undefined4 *param_1)

{
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  return;
}



// --- FUN_006d5480 @ 006d5480 (16 bytes) ---

void __thiscall FUN_006d5480(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x114) = param_2;
  return;
}



// --- FUN_006d5490 @ 006d5490 (99 bytes) ---

void __thiscall
FUN_006d5490(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8)

{
  void *_Src;
  void *_Dst;
  
  _Src = (void *)(*(int *)(param_1 + 0xa8) + (param_6 * 0x40 + param_5) * 4);
  _Dst = (void *)(param_2 + (param_4 * 0x100 + param_3) * 4);
  if (0 < param_8) {
    do {
      _memmove(_Dst,_Src,param_7 * 4);
      _Src = (void *)((int)_Src + 0x100);
      _Dst = (void *)((int)_Dst + 0x400);
      param_8 = param_8 + -1;
    } while (param_8 != 0);
  }
  return;
}



// --- FUN_006d5500 @ 006d5500 (172 bytes) ---

void __fastcall FUN_006d5500(int param_1)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  int local_c;
  int *local_8;
  
  fVar1 = *(float *)(param_1 + 0x138);
  if (!NAN(fVar1) && 0.0 < fVar1 != (fVar1 == 0.0)) {
    (**(code **)**(undefined4 **)(param_1 + 0xdc))();
  }
  local_8 = (int *)(param_1 + 0x120);
  iVar2 = 0;
  puVar3 = (undefined4 *)(param_1 + 0xe4);
  local_c = 3;
  do {
    if (*local_8 != 0) {
      (*(code *)**(undefined4 **)*puVar3)();
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    local_8 = local_8 + 1;
    local_c = local_c + -1;
  } while (local_c != 0);
  if (NAN(*(float *)(param_1 + 0x158)) == (*(float *)(param_1 + 0x158) == 0.0)) {
    puVar3 = *(undefined4 **)(param_1 + 0x100 + iVar2 * 4);
  }
  else {
    if (*(int *)(param_1 + 0x118) == 0) goto LAB_006d5590;
    puVar3 = *(undefined4 **)(param_1 + 0xf0 + iVar2 * 4);
  }
  (**(code **)*puVar3)();
LAB_006d5590:
  if (*(int *)(param_1 + 0x11c) != 0) {
    (**(code **)**(undefined4 **)(param_1 + 0x110))();
  }
  return;
}



// --- FUN_006d55b0 @ 006d55b0 (625 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_006d55b0(int param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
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
  int iVar16;
  undefined4 *puVar17;
  
  bVar1 = FUN_009c0090(param_2);
  if (bVar1 == 0) {
    return 0;
  }
  bVar2 = FUN_006d6dc0((undefined4 *)(param_1 + 0xdc),1000,"..\\HIDUIWnd.cpp");
  bVar3 = FUN_006d6dc0(param_1 + 0xe0,0x3e9,"..\\HIDUIWnd.cpp");
  bVar4 = FUN_006d6e20(param_1 + 0xe4,0x3f2,"..\\HIDUIWnd.cpp");
  bVar5 = FUN_006d6e20(param_1 + 0xe8,0x3f3,"..\\HIDUIWnd.cpp");
  bVar6 = FUN_006d6e20(param_1 + 0xec,0x3f4,"..\\HIDUIWnd.cpp");
  bVar7 = FUN_006d6e80(param_1 + 0xf0,0x3fc,"..\\HIDUIWnd.cpp");
  bVar8 = FUN_006d6e80(param_1 + 0xf4,0x3fd,"..\\HIDUIWnd.cpp");
  bVar9 = FUN_006d6e80(param_1 + 0xf8,0x3fe,"..\\HIDUIWnd.cpp");
  bVar10 = FUN_006d6e80(param_1 + 0xfc,0x3ff,"..\\HIDUIWnd.cpp");
  bVar11 = FUN_006d6e80(param_1 + 0x100,0x406,"..\\HIDUIWnd.cpp");
  bVar12 = FUN_006d6e80(param_1 + 0x104,0x407,"..\\HIDUIWnd.cpp");
  bVar13 = FUN_006d6e80(param_1 + 0x108,0x408,"..\\HIDUIWnd.cpp");
  bVar14 = FUN_006d6e80(param_1 + 0x10c,0x409,"..\\HIDUIWnd.cpp");
  bVar15 = FUN_006d6e80(param_1 + 0x110,0x410,"..\\HIDUIWnd.cpp");
  if ((bVar1 & bVar2 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 &
       bVar12 & bVar13 & bVar14 & bVar15) == 0) {
    return 0;
  }
  FUN_009cd840(0);
  FUN_009cd770(0x400);
  (**(code **)(**(int **)(param_1 + 0xdc) + 0x38))(0);
  FUN_009cd840(0);
  FUN_009cd770(0x400);
  (**(code **)(**(int **)(param_1 + 0xe0) + 0x38))(0);
  puVar17 = (undefined4 *)(param_1 + 0xe4);
  iVar16 = 3;
  do {
    (**(code **)(*(int *)*puVar17 + 0x38))(0);
    puVar17 = puVar17 + 1;
    iVar16 = iVar16 + -1;
  } while (iVar16 != 0);
  puVar17 = (undefined4 *)(param_1 + 0xf0);
  iVar16 = 4;
  do {
    (**(code **)(*(int *)*puVar17 + 0x38))(0);
    puVar17 = puVar17 + 1;
    iVar16 = iVar16 + -1;
  } while (iVar16 != 0);
  puVar17 = (undefined4 *)(param_1 + 0x100);
  iVar16 = 4;
  do {
    (**(code **)(*(int *)*puVar17 + 0x38))(0);
    puVar17 = puVar17 + 1;
    iVar16 = iVar16 + -1;
  } while (iVar16 != 0);
  (**(code **)(**(int **)(param_1 + 0x110) + 0x38))(0);
  *(float *)(param_1 + 0x154) = _DAT_00d7136c + _DAT_00c468a4;
  return 1;
}



// --- FUN_006d5830 @ 006d5830 (948 bytes) ---

void __thiscall FUN_006d5830(int param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  void *pvVar5;
  undefined1 local_28 [4];
  int local_24;
  void *local_20;
  void *local_1c;
  void *local_18;
  int local_14;
  int *local_10;
  int local_c;
  int local_8;
  
  piVar3 = (int *)(param_1 + 0xa8);
  local_10 = piVar3;
  if (*(int *)(param_1 + 0xa8) == 0) {
    uVar1 = FUN_009ecf20(0xd);
    FUN_009f3460("dialog.dds",piVar3,local_28);
    FUN_009ecf70(uVar1);
  }
  local_14 = param_3[1] + -8;
  iVar2 = param_3[1] + -0x26;
  local_8 = (uint)((*param_3 + -0x1e) % 0xf != 0) + (*param_3 + -0x1e) / 0xf;
  iVar2 = (uint)(iVar2 % 0xf != 0) + iVar2 / 0xf;
  local_c = iVar2;
  if (0 < iVar2) {
    local_1c = (void *)(param_2 + 0x3c3c);
    local_24 = iVar2;
    do {
      if (0 < local_8) {
        local_18 = local_1c;
        local_20 = (void *)local_8;
        do {
          pvVar4 = (void *)(*piVar3 + 0xf3c);
          iVar2 = 0xf;
          pvVar5 = local_18;
          do {
            _memmove(pvVar5,pvVar4,0x3c);
            pvVar4 = (void *)((int)pvVar4 + 0x100);
            pvVar5 = (void *)((int)pvVar5 + 0x400);
            iVar2 = iVar2 + -1;
          } while (iVar2 != 0);
          local_18 = (void *)((int)local_18 + 0x3c);
          local_20 = (void *)((int)local_20 + -1);
          piVar3 = local_10;
        } while (local_20 != (void *)0x0);
        local_20 = (void *)0x0;
        iVar2 = local_c;
      }
      local_1c = (void *)((int)local_1c + 0x3c00);
      local_24 = local_24 + -1;
    } while (local_24 != 0);
  }
  if (0 < local_8) {
    local_1c = (void *)(param_2 + 0x43c);
    local_20 = (void *)local_8;
    do {
      pvVar4 = (void *)(*piVar3 + 0x3c);
      local_24 = 0xf;
      pvVar5 = local_1c;
      do {
        _memmove(pvVar5,pvVar4,0x3c);
        pvVar4 = (void *)((int)pvVar4 + 0x100);
        pvVar5 = (void *)((int)pvVar5 + 0x400);
        local_24 = local_24 + -1;
      } while (local_24 != 0);
      local_1c = (void *)((int)local_1c + 0x3c);
      local_20 = (void *)((int)local_20 + -1);
    } while (local_20 != (void *)0x0);
    local_20 = (void *)0x0;
    iVar2 = local_c;
    if (0 < local_8) {
      local_1c = (void *)(local_14 * 0x400 + -0x3fc4 + param_2);
      local_20 = (void *)local_8;
      do {
        pvVar4 = (void *)(*piVar3 + 0x1e3c);
        local_24 = 0xf;
        pvVar5 = local_1c;
        do {
          _memmove(pvVar5,pvVar4,0x3c);
          pvVar4 = (void *)((int)pvVar4 + 0x100);
          pvVar5 = (void *)((int)pvVar5 + 0x400);
          local_24 = local_24 + -1;
        } while (local_24 != 0);
        local_1c = (void *)((int)local_1c + 0x3c);
        local_20 = (void *)((int)local_20 + -1);
      } while (local_20 != (void *)0x0);
      local_20 = (void *)0x0;
      iVar2 = local_c;
    }
  }
  if (0 < iVar2) {
    local_1c = (void *)(param_2 + 0x3c04);
    local_20 = (void *)iVar2;
    do {
      pvVar4 = (void *)(*piVar3 + 0xf00);
      local_24 = 0xf;
      pvVar5 = local_1c;
      do {
        _memmove(pvVar5,pvVar4,0x3c);
        pvVar4 = (void *)((int)pvVar4 + 0x100);
        pvVar5 = (void *)((int)pvVar5 + 0x400);
        local_24 = local_24 + -1;
      } while (local_24 != 0);
      local_1c = (void *)((int)local_1c + 0x3c00);
      local_20 = (void *)((int)local_20 + -1);
    } while (local_20 != (void *)0x0);
    local_20 = (void *)0x0;
    if (0 < local_c) {
      local_1c = (void *)0xf00;
      local_24 = local_c;
      do {
        pvVar4 = (void *)(*piVar3 + 0xf78);
        iVar2 = 0xf;
        pvVar5 = (void *)(param_2 + -0x40 + (*param_3 + (int)local_1c) * 4);
        do {
          _memmove(pvVar5,pvVar4,0x3c);
          pvVar4 = (void *)((int)pvVar4 + 0x100);
          pvVar5 = (void *)((int)pvVar5 + 0x400);
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
        local_1c = (void *)((int)local_1c + 0xf00);
        local_24 = local_24 + -1;
        piVar3 = local_10;
      } while (local_24 != 0);
    }
  }
  pvVar5 = (void *)*piVar3;
  pvVar4 = (void *)(param_2 + 0x404);
  local_24 = 0xf;
  do {
    _memmove(pvVar4,pvVar5,0x3c);
    pvVar5 = (void *)((int)pvVar5 + 0x100);
    pvVar4 = (void *)((int)pvVar4 + 0x400);
    local_24 = local_24 + -1;
  } while (local_24 != 0);
  pvVar4 = (void *)(*piVar3 + 0x78);
  pvVar5 = (void *)(param_2 + 0x3c0 + *param_3 * 4);
  local_24 = 0xf;
  do {
    _memmove(pvVar5,pvVar4,0x3c);
    pvVar4 = (void *)((int)pvVar4 + 0x100);
    pvVar5 = (void *)((int)pvVar5 + 0x400);
    local_24 = local_24 + -1;
  } while (local_24 != 0);
  local_20 = (void *)(local_14 * 0x400 + param_2);
  pvVar5 = (void *)(*piVar3 + 0x1e00);
  pvVar4 = (void *)((int)local_20 + -0x3ffc);
  local_24 = 0xf;
  do {
    _memmove(pvVar4,pvVar5,0x3c);
    pvVar5 = (void *)((int)pvVar5 + 0x100);
    pvVar4 = (void *)((int)pvVar4 + 0x400);
    local_24 = local_24 + -1;
  } while (local_24 != 0);
  local_1c = (void *)(local_14 * 0x100);
  pvVar4 = (void *)(*piVar3 + 0x1e78);
  pvVar5 = (void *)(param_2 + -0x4040 + (*param_3 + (int)local_1c) * 4);
  local_24 = 0xf;
  do {
    _memmove(pvVar5,pvVar4,0x3c);
    pvVar4 = (void *)((int)pvVar4 + 0x100);
    pvVar5 = (void *)((int)pvVar5 + 0x400);
    local_24 = local_24 + -1;
  } while (local_24 != 0);
  _memset(local_20,0,0x2000);
  pvVar4 = (void *)(*piVar3 + 0xbc);
  iVar2 = 8;
  pvVar5 = (void *)(param_2 + ((*param_3 + -0x10) / 2 + (int)local_1c) * 4);
  do {
    _memmove(pvVar5,pvVar4,0x3c);
    pvVar4 = (void *)((int)pvVar4 + 0x100);
    pvVar5 = (void *)((int)pvVar5 + 0x400);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



// --- FUN_006d5bf0 @ 006d5bf0 (233 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_006d5bf0(int param_1)

{
  int iVar1;
  undefined1 uVar2;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (*(float *)(param_1 + 0x14c) < _DAT_00d7136c) {
    iVar1 = *(int *)(param_1 + 0x114);
    local_1c = *(float *)(iVar1 + 0x88);
    local_18 = *(float *)(iVar1 + 0x8c);
    local_14 = *(float *)(iVar1 + 0x90);
    iVar1 = *(int *)(DAT_00d71340 + 0x18);
    local_10 = *(float *)(iVar1 + 0x88);
    local_c = *(float *)(iVar1 + 0x8c);
    local_28 = local_1c - local_10;
    local_8 = *(float *)(iVar1 + 0x90);
    local_24 = local_18 - local_c;
    local_20 = local_14 - local_8;
    uVar2 = FUN_00607b40(&local_10,&local_28,
                         SQRT((local_c - local_18) * (local_c - local_18) +
                              (local_8 - local_14) * (local_8 - local_14) +
                              (local_10 - local_1c) * (local_10 - local_1c)));
    *(undefined1 *)(param_1 + 0x150) = uVar2;
    *(undefined1 *)(param_1 + 0x151) = 0;
    *(float *)(param_1 + 0x14c) = _DAT_00d7136c + _DAT_00c468a4;
  }
  return;
}



// --- FUN_006d5ce0 @ 006d5ce0 (599 bytes) ---

void __fastcall FUN_006d5ce0(int param_1)

{
  float fVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined4 *puVar6;
  int local_c;
  int local_8;
  
  fVar1 = *(float *)(param_1 + 0x138);
  if (!NAN(fVar1) && 0.0 < fVar1 != (fVar1 == 0.0)) {
    (**(code **)(**(int **)(param_1 + 0xdc) + 0x1c))();
    uVar2 = FUN_004dcc30();
    FUN_009cdd40(uVar2);
  }
  fVar1 = *(float *)(param_1 + 0x13c);
  if (!NAN(fVar1) && 0.0 < fVar1 != (fVar1 == 0.0)) {
    (**(code **)(**(int **)(param_1 + 0xe0) + 0x1c))();
    uVar2 = FUN_004dcc30();
    FUN_009cdd40(uVar2);
  }
  iVar4 = 0;
  local_8 = 0;
  puVar5 = (uint *)(param_1 + 0x120);
  puVar6 = (undefined4 *)(param_1 + 0xe4);
  local_c = 3;
  do {
    if (*puVar5 != 0) {
      (**(code **)(*(int *)*puVar6 + 0x1c))();
      (**(code **)(*(int *)*puVar6 + 0x48))(*puVar5,puVar5[3],1);
      if ((local_8 == 0) || (local_8 == 1)) {
        FUN_009cc260(puVar5[3]);
      }
      iVar4 = local_8 + 1;
      puVar6 = puVar6 + 1;
      local_8 = iVar4;
    }
    uVar3 = *puVar5;
    if (uVar3 != 0) {
      uVar3 = (uint)*(ushort *)(uVar3 - 4);
    }
    puVar5[8] = uVar3 * 6;
    puVar5 = puVar5 + 1;
    local_c = local_c + -1;
  } while (local_c != 0);
  if (iVar4 < 3) {
    puVar6 = (undefined4 *)(param_1 + 0xe4 + iVar4 * 4);
    iVar4 = 3 - iVar4;
    do {
      (**(code **)(*(int *)*puVar6 + 0x4c))();
      puVar6 = puVar6 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  puVar6 = (undefined4 *)(param_1 + 0xf0);
  iVar4 = 4;
  do {
    (**(code **)(*(int *)*puVar6 + 0x1c))();
    FUN_009c4920(0);
    (**(code **)(*(int *)*puVar6 + 0x38))(0);
    puVar6 = puVar6 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  if (*(int *)(param_1 + 0x118) != 0) {
    uVar2 = FUN_009ecf20(0x10);
    iVar4 = FUN_006c96d0(param_1 + 0x118,1);
    if (iVar4 != 0) {
      FUN_009c4920(iVar4);
    }
    FUN_009ecf70(uVar2);
  }
  (**(code **)(**(int **)(param_1 + 0x110) + 0x1c))();
  FUN_009c4920(0);
  (**(code **)(**(int **)(param_1 + 0x110) + 0x38))(0);
  if (*(int *)(param_1 + 0x11c) != 0) {
    uVar2 = FUN_009ecf20(0x10);
    iVar4 = FUN_006c96d0(param_1 + 0x11c,1);
    if (iVar4 != 0) {
      FUN_009c4920(iVar4);
    }
    FUN_009ecf70(uVar2);
  }
  puVar6 = (undefined4 *)(param_1 + 0x100);
  iVar4 = 4;
  do {
    (**(code **)(*(int *)*puVar6 + 0x1c))();
    FUN_009c4920(0);
    (**(code **)(*(int *)*puVar6 + 0x38))(0);
    puVar6 = puVar6 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  if (NAN(*(float *)(param_1 + 0x158)) == (*(float *)(param_1 + 0x158) == 0.0)) {
    FUN_009c4920(*(undefined4 *)(param_1 + 200));
    (**(code **)(**(int **)(param_1 + 0xf0 + local_8 * 4) + 0x38))(0);
  }
  return;
}



// --- FUN_006d5f40 @ 006d5f40 (475 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_006d5f40(int *param_1)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  undefined1 local_24 [4];
  undefined1 local_20 [4];
  int local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  uint *local_c;
  int local_8;
  
  iVar6 = param_1[0x45];
  local_38 = *(undefined4 *)(iVar6 + 0x88);
  local_34 = *(undefined4 *)(iVar6 + 0x8c);
  local_30 = *(undefined4 *)(iVar6 + 0x90);
  cVar3 = FUN_00481d80(&local_38,local_24,local_20,_DAT_00c49edc);
  if (cVar3 == '\0') {
    *(undefined1 *)(param_1 + 0x54) = 1;
  }
  else {
    piVar4 = (int *)(**(code **)(*param_1 + 0x20))();
    iVar5 = FUN_0060aa80();
    local_14 = *(undefined4 *)(iVar5 + 0x18);
    iVar6 = piVar4[2];
    iVar1 = *piVar4;
    local_10 = -*(int *)(iVar5 + 0x1c);
    local_28 = (piVar4[3] - piVar4[1]) + -0x10 + local_10;
    iVar5 = FUN_004dcc30();
    iVar5 = iVar5 - (iVar6 - iVar1) / 2;
    local_1c = iVar5;
    iVar6 = FUN_004dcc30();
    iVar6 = iVar6 - local_28;
    local_2c = DAT_00d77b5c;
    local_28 = DAT_00d77b60;
    local_c = (uint *)(param_1 + 0x50);
    local_10 = 0;
    local_8 = 0;
    local_18 = iVar6;
    do {
      uVar2 = *local_c;
      if (uVar2 != 0) {
        if (((uint)(((int)uVar2 / 2 - iVar5) + -0x80 + local_2c) < uVar2) &&
           ((uint)((local_8 - iVar6) + -0x100 + local_28) < 0x10)) {
          *(undefined1 *)(param_1 + 0x57) = 1;
          if (*(char *)((int)param_1 + 0x15d) != '\0') {
            FUN_009cc260(0xffffffff);
            iVar6 = local_18;
            iVar5 = local_1c;
          }
          break;
        }
        if (*(char *)((int)param_1 + 0x15d) != '\0') {
          FUN_009cc260(param_1[0x4b]);
          iVar6 = local_18;
          iVar5 = local_1c;
        }
        local_8 = local_8 + 0x10;
        *(undefined1 *)((int)param_1 + 0x15d) = 0;
      }
      local_c = local_c + 1;
      local_10 = local_10 + 1;
    } while (local_10 < 3);
    if ((param_1[0x35] != iVar5) || (param_1[0x36] != iVar6)) {
      (**(code **)(*param_1 + 0x1c))(&local_1c,0);
      param_1[0x35] = local_1c;
      param_1[0x36] = local_18;
    }
  }
  iVar6 = FUN_0060aa80();
  if ((*(int *)(iVar6 + 0x18) != param_1[0x33]) || (*(int *)(iVar6 + 0x1c) != param_1[0x34])) {
    param_1[0x33] = *(int *)(iVar6 + 0x18);
    param_1[0x34] = *(int *)(iVar6 + 0x1c);
    FUN_006d5ce0();
  }
  return;
}



// --- FUN_006d6120 @ 006d6120 (361 bytes) ---

void FUN_006d6120(undefined4 param_1,undefined4 *param_2,LPCSTR param_3,undefined4 *param_4,
                 int param_5)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 *puVar3;
  LPCSTR pCVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int local_64 [17];
  int local_20;
  HDC local_1c;
  undefined4 local_18;
  undefined4 local_14;
  tagSIZE local_10;
  int local_8;
  
  puVar3 = (undefined4 *)FUN_00605ab0();
  pCVar4 = param_3;
  do {
    cVar2 = *pCVar4;
    pCVar4 = pCVar4 + 1;
  } while (cVar2 != '\0');
  local_1c = (HDC)0x0;
  local_18 = 0;
  local_14 = 0;
  FUN_009e2920(*puVar3,*(undefined4 *)(local_8 + 0xa4));
  GetTextExtentPoint32A(local_1c,param_3,(int)pCVar4 - (int)(param_3 + 1),&local_10);
  FUN_009e29d0(0);
  local_64[0xe] = 1;
  local_64[0xf] = 1;
  local_64[0x10] = param_5 + 1;
  local_20 = (param_2[1] - param_4[1]) + 1;
  local_64[0] = 0;
  local_64[1] = 0;
  local_64[2] = 0;
  local_64[3] = 0;
  local_64[4] = 0;
  local_64[5] = 0;
  local_64[6] = 0;
  local_64[7] = 0;
  local_64[8] = 0;
  local_64[9] = 0;
  local_64[10] = 0;
  local_64[0xb] = 0;
  local_64[0xc] = 0;
  local_64[0xd] = 0;
  uVar5 = FUN_009e3100(local_1c,local_64,0x38,param_3,param_5);
  uVar7 = 0;
  if (uVar5 != 0) {
    do {
      FUN_009e2eb0(local_1c,local_64[uVar7 * 2],local_64[uVar7 * 2 + 1],local_64 + 0xe,0xffffff,0);
      local_64[0xf] = local_64[0xf] + 0xe;
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar5);
  }
  GdiFlush();
  FUN_009e2960();
  cVar2 = FUN_00605ef0(param_1);
  uVar1 = DAT_00d44668;
  if (cVar2 != '\0') {
    uVar6 = FUN_0046fec0(*param_4,param_4[1],0,0);
    FUN_009e2c90(uVar6,*param_2,(param_2[1] - param_4[1]) + -1,uVar1);
    if (uVar5 != 0) {
      *(int *)(uVar5 + 0x68) = *(int *)(uVar5 + 0x68) + 1;
    }
  }
  return;
}



// --- FUN_006d6290 @ 006d6290 (415 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_006d6290(int param_1,uint param_2)

{
  float fVar1;
  undefined4 in_EAX;
  undefined2 uVar5;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  uint3 uVar4;
  undefined2 extraout_var_01;
  undefined4 uVar2;
  uint uVar3;
  char cVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  int local_c;
  int *local_8;
  
  *(undefined1 *)(param_1 + 0x15c) = 0;
  uVar5 = (undefined2)((uint)in_EAX >> 0x10);
  if (_DAT_00d7136c < *(float *)(param_1 + 0x154) != (_DAT_00d7136c == *(float *)(param_1 + 0x154)))
  {
    return;
  }
  if ((char)param_2 == '\0') {
LAB_006d62e7:
    cVar6 = '\0';
    param_2 = param_2 & 0xffffff00;
    *(float *)(param_1 + 0x154) = _DAT_00d7136c + _DAT_00c468a4;
  }
  else {
    if (*(char *)(param_1 + 0x151) != '\0') {
      FUN_006d5bf0();
      uVar5 = extraout_var;
    }
    if ((*(char *)(param_1 + 0x150) != '\0') ||
       (FUN_006d5f40(), cVar6 = (char)param_2, uVar5 = extraout_var_00,
       *(char *)(param_1 + 0x150) != '\0')) goto LAB_006d62e7;
  }
  fVar1 = *(float *)(param_1 + 0x138);
  uVar4 = (uint3)(CONCAT22(uVar5,(ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                                 (ushort)(fVar1 == 0.0) << 0xe) >> 8);
  if (NAN(fVar1) || 0.0 < fVar1 == (fVar1 == 0.0)) {
    iVar8 = (uint)uVar4 << 8;
  }
  else {
    iVar8 = CONCAT31(uVar4,cVar6);
  }
  (**(code **)(**(int **)(param_1 + 0xdc) + 0x38))(iVar8);
  fVar1 = *(float *)(param_1 + 0x13c);
  uVar4 = (uint3)(CONCAT22(extraout_var_01,
                           (ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                           (ushort)(fVar1 == 0.0) << 0xe) >> 8);
  if (NAN(fVar1) || 0.0 < fVar1 == (fVar1 == 0.0)) {
    iVar8 = (uint)uVar4 << 8;
  }
  else {
    iVar8 = CONCAT31(uVar4,cVar6);
  }
  uVar2 = (**(code **)(**(int **)(param_1 + 0xe0) + 0x38))(iVar8);
  local_8 = (int *)(param_1 + 0x120);
  iVar8 = 0;
  puVar7 = (undefined4 *)(param_1 + 0xe4);
  local_c = 3;
  do {
    if (*local_8 != 0) {
      piVar9 = (int *)*puVar7;
      iVar8 = iVar8 + 1;
      puVar7 = puVar7 + 1;
      uVar2 = (**(code **)(*piVar9 + 0x38))(param_2);
    }
    local_8 = local_8 + 1;
    local_c = local_c + -1;
  } while (local_c != 0);
  if (_DAT_00d7136c < *(float *)(param_1 + 0x158) == (_DAT_00d7136c == *(float *)(param_1 + 0x158)))
  {
    fVar1 = *(float *)(param_1 + 0x158);
    if (NAN(fVar1) == (fVar1 == 0.0)) {
      FUN_009c4920(0);
      uVar2 = (**(code **)(**(int **)(param_1 + 0x100 + iVar8 * 4) + 0x38))(0);
      *(undefined4 *)(param_1 + 0x158) = 0;
      goto LAB_006d6402;
    }
    piVar9 = *(int **)(param_1 + 0xf0 + iVar8 * 4);
    uVar3 = CONCAT31((int3)(CONCAT22((short)((uint)uVar2 >> 0x10),
                                     (ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                                     (ushort)(fVar1 == 0.0) << 0xe) >> 8),
                     (*(int *)(param_1 + 0x118) == 0) + -1) & param_2;
  }
  else {
    piVar9 = *(int **)(param_1 + 0x100 + iVar8 * 4);
    uVar3 = param_2;
  }
  uVar2 = (**(code **)(*piVar9 + 0x38))(uVar3);
LAB_006d6402:
  (**(code **)(**(int **)(param_1 + 0x110) + 0x38))
            (CONCAT31((int3)((uint)uVar2 >> 8),(*(int *)(param_1 + 0x11c) == 0) + -1) & param_2);
  return;
}



// --- FUN_006d6430 @ 006d6430 (199 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_006d6430(int param_1,int param_2,float *param_3)

{
  undefined2 uVar1;
  undefined3 uVar2;
  undefined1 local_8;
  
  if ((param_2 != 2) && (param_2 < 6)) {
    local_8 = (undefined1)(int)ROUND(param_3[1] * _DAT_00c4b5b8);
    uVar1 = CONCAT11(local_8,(char)(int)ROUND(*param_3 * _DAT_00c4b5b8));
    local_8 = (undefined1)(int)ROUND(param_3[2] * _DAT_00c4b5b8);
    uVar2 = CONCAT12(local_8,uVar1);
    local_8 = (undefined1)(int)ROUND(_DAT_00c4b5b8 * param_3[3]);
    *(uint *)(param_1 + 0x120 + param_2 * 4) = CONCAT13(local_8,uVar2);
  }
  FUN_006d5ce0();
  return;
}



// --- FUN_006d6500 @ 006d6500 (501 bytes) ---

uint __thiscall FUN_006d6500(int param_1,int param_2,int param_3,float param_4)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  uint uVar4;
  bool bVar5;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00c00988;
  local_10 = ExceptionList;
  local_8 = 0;
  if (param_2 == 2) {
    ExceptionList = &local_10;
    if (((NAN(param_4) || NAN(*(float *)(param_1 + 0x138))) ==
         (param_4 == *(float *)(param_1 + 0x138))) &&
       (ExceptionList = &local_10, *(float *)(param_1 + 0x138) = param_4,
       !NAN(param_4) && 0.0 < param_4 != (param_4 == 0.0))) {
      uVar2 = FUN_004dcc30();
      FUN_009cdd40(uVar2);
    }
    goto LAB_006d66d2;
  }
  if (param_2 == 1) {
    ExceptionList = &local_10;
    if (((NAN(param_4) || NAN(*(float *)(param_1 + 0x13c))) ==
         (param_4 == *(float *)(param_1 + 0x13c))) &&
       (ExceptionList = &local_10, *(float *)(param_1 + 0x13c) = param_4,
       !NAN(param_4) && 0.0 < param_4 != (param_4 == 0.0))) {
      uVar2 = FUN_004dcc30();
      FUN_009cdd40(uVar2);
    }
    goto LAB_006d66d2;
  }
  if (param_2 < 6) {
    ExceptionList = &local_10;
    if (*(int *)(param_1 + 0x114 + param_2 * 4) == param_3) goto LAB_006d66d2;
    ExceptionList = &local_10;
    FUN_00413100(&param_3);
  }
  else {
    if (param_2 == 6) {
      ExceptionList = &local_10;
      cVar1 = FUN_0046d9f0("Approval0_4");
      if (cVar1 == '\0') {
        cVar1 = FUN_0046d9f0("Approval5_9");
        if (cVar1 == '\0') {
          cVar1 = FUN_0046d9f0("Approval10_");
          if (cVar1 == '\0') {
            cVar1 = FUN_0046d9f0("OnGoing");
            if (cVar1 == '\0') {
              cVar1 = FUN_0046d9f0("OnReward");
              pcVar3 = (char *)(-(uint)(cVar1 != '\0') & 0xc93fa4);
            }
            else {
              pcVar3 = "mission06.dds";
            }
          }
          else {
            pcVar3 = "mission02.dds";
          }
        }
        else {
          pcVar3 = "mission03.dds";
        }
      }
      else {
        pcVar3 = "mission04.dds";
      }
      param_4 = (float)FUN_00455150(pcVar3);
      bVar5 = *(float *)(param_1 + 0x118) == param_4;
      local_8._0_1_ = 1;
    }
    else {
      ExceptionList = &local_10;
      if (param_2 != 7) goto LAB_006d66cb;
      ExceptionList = &local_10;
      cVar1 = FUN_0046d9f0("ElfRacing");
      FUN_004128c0(-(uint)(cVar1 != '\0') & 0xc93f88);
      bVar5 = *(float *)(param_1 + 0x11c) == param_4;
      local_8._0_1_ = 2;
    }
    if (bVar5) {
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_00401710();
      goto LAB_006d66d2;
    }
    FUN_00413100(&param_4);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_00401710();
  }
LAB_006d66cb:
  FUN_006d5ce0();
LAB_006d66d2:
  local_8 = 0xffffffff;
  uVar4 = FUN_00401710();
  ExceptionList = local_10;
  return uVar4 & 0xffffff00;
}



// --- FUN_006d6700 @ 006d6700 (380 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_006d6700(undefined4 *param_1,int param_2)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  DWORD DVar4;
  int iVar5;
  DWORD DVar6;
  DWORD DVar7;
  undefined4 uVar8;
  int *piVar9;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c009dc;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CHIDUIWnd::vftable;
  param_1[0x2a] = 0;
  param_1[0x31] = 0xf;
  param_1[0x30] = 0;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x45] = param_2;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  piVar9 = param_1 + 0x48;
  local_8._0_1_ = 3;
  local_8._1_3_ = 0;
  _eh_vector_constructor_iterator_(piVar9,4,3,(_func_void_void_ptr *)&LAB_004128b0,FUN_00401710);
  uVar8 = _DAT_00c468a0;
  param_1[0x4e] = _DAT_00c468a0;
  local_8 = CONCAT31(local_8._1_3_,4);
  param_1[0x4f] = uVar8;
  *(undefined1 *)(param_1 + 0x54) = 0;
  *(undefined1 *)((int)param_1 + 0x151) = 0;
  param_1[0x53] = 0;
  param_2 = 3;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  do {
    iVar3 = *piVar9;
    if (iVar3 != 0) {
      iVar5 = FUN_00455150(0);
      *piVar9 = iVar5;
      if (iVar3 != 0) {
        uVar2 = *(undefined2 *)(iVar3 + -2);
        piVar1 = (int *)(iVar3 + -8);
        LOCK();
        iVar5 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar5 == 2) {
          DVar6 = GetCurrentThreadId();
          do {
            DVar7 = 0;
            LOCK();
            DVar4 = DVar6;
            if (DAT_00d5a270 != 0) {
              DVar7 = DAT_00d5a270;
              DVar4 = DAT_00d5a270;
            }
            DAT_00d5a270 = DVar4;
            UNLOCK();
          } while (DVar7 != 0);
          FUN_00455030(iVar3,uVar2);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
    }
    piVar9[3] = -1;
    piVar9[8] = 0;
    piVar9 = piVar9 + 1;
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  uVar8 = FUN_009f6dc0(3);
  param_1[0x29] = uVar8;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006d6880 @ 006d6880 (400 bytes) ---

void __fastcall FUN_006d6880(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  DWORD DVar4;
  DWORD DVar5;
  DWORD DVar6;
  int iVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c00a30;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CHIDUIWnd::vftable;
  iVar7 = 4;
  local_8 = 4;
  if (param_1[0x2a] != 0) {
    FUN_00401430(param_1[0x2a]);
    param_1[0x2a] = 0;
  }
  do {
    FUN_009c4920(0);
    FUN_009c4920(0);
    FUN_009c4920(0);
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  local_8._0_1_ = 3;
  _eh_vector_destructor_iterator_(param_1 + 0x48,4,3,FUN_00401710);
  iVar7 = param_1[0x47];
  local_8._0_1_ = 2;
  if (iVar7 != 0) {
    uVar3 = *(undefined2 *)(iVar7 + -2);
    piVar1 = (int *)(iVar7 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      DVar5 = GetCurrentThreadId();
      do {
        DVar6 = 0;
        LOCK();
        DVar4 = DVar5;
        if (DAT_00d5a270 != 0) {
          DVar6 = DAT_00d5a270;
          DVar4 = DAT_00d5a270;
        }
        DAT_00d5a270 = DVar4;
        UNLOCK();
      } while (DVar6 != 0);
      FUN_00455030(iVar7,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  iVar7 = param_1[0x46];
  local_8 = CONCAT31(local_8._1_3_,1);
  if (iVar7 != 0) {
    uVar3 = *(undefined2 *)(iVar7 + -2);
    piVar1 = (int *)(iVar7 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      DVar5 = GetCurrentThreadId();
      do {
        DVar6 = 0;
        LOCK();
        DVar4 = DVar5;
        if (DAT_00d5a270 != 0) {
          DVar6 = DAT_00d5a270;
          DVar4 = DAT_00d5a270;
        }
        DAT_00d5a270 = DVar4;
        UNLOCK();
      } while (DVar6 != 0);
      FUN_00455030(iVar7,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if ((uint)param_1[0x31] < 0x10) {
    param_1[0x31] = 0xf;
    param_1[0x30] = 0;
    *(undefined1 *)(param_1 + 0x2c) = 0;
    local_8 = 0xffffffff;
    *param_1 = CCursorFrameWnd::vftable;
    FUN_009c01e0();
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x2c]);
}



// --- FUN_006d6a20 @ 006d6a20 (187 bytes) ---

char * __thiscall FUN_006d6a20(int param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c00a42;
  local_10 = ExceptionList;
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  if (0x106 < (uint)((int)pcVar2 - (int)(param_2 + 1))) {
    local_14 = 0xf;
    local_18 = 0;
    local_28 = local_28 & 0xffffff00;
    ExceptionList = &local_10;
    FUN_004096a0(&DAT_00c5747c,3);
    local_8 = 0;
    FUN_004ff130(param_1 + 0xac,local_2c,0x106);
    if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28);
    }
    if (0xf < *(uint *)(param_1 + 0xc4)) {
      ExceptionList = local_10;
      return *(char **)(param_1 + 0xb0);
    }
    param_2 = (char *)(param_1 + 0xb0);
  }
  ExceptionList = local_10;
  return param_2;
}



// --- FUN_006d6ae0 @ 006d6ae0 (717 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_006d6ae0(int param_1,undefined4 *param_2)

{
  int *piVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  void *_Dst;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c00a54;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar3 = FUN_006d6a20(*param_2);
  local_20 = 8;
  local_1c = 8;
  local_28 = 0x100;
  local_24 = 0x80;
  iVar4 = FUN_009f32a0(*(undefined4 *)(param_1 + 0xa4),uVar3);
  if (iVar4 < 0xd) {
    local_18 = 0x1e;
  }
  else if (iVar4 < 0x92) {
    local_18 = iVar4 + 0x12;
  }
  else if (iVar4 < 0x3f2) {
    local_18 = 0xa3;
  }
  else if (iVar4 < 0x63e) {
    local_18 = (iVar4 / 7 - (iVar4 / 7) % 0xc) + 0x1f;
  }
  else {
    local_18 = 0xf7;
  }
  if (iVar4 < 0x92) {
    local_14 = 0x26;
  }
  else if (iVar4 < 0x122) {
    local_14 = 0x34;
  }
  else if (iVar4 < 0x1b2) {
    local_14 = 0x42;
  }
  else if (iVar4 < 0x242) {
    local_14 = 0x50;
  }
  else if (iVar4 < 0x2d2) {
    local_14 = 0x5e;
  }
  else {
    local_14 = ((0x361 < iVar4) - 1 & 0xfffffff2) + 0x7a;
  }
  if (*(int *)(param_1 + 200) == 0) {
    uVar5 = FUN_009f3360(0x100,0x80,1);
    *(undefined4 *)(param_1 + 200) = uVar5;
  }
  iVar4 = **(int **)(*(int *)(param_1 + 200) + 0x24);
  if ((iVar4 == 0) || (piVar1 = *(int **)(iVar4 + 8), piVar1 == (int *)0x0)) {
    uVar6 = 0;
  }
  else {
    for (puVar7 = (undefined4 *)(**(code **)(*piVar1 + 8))(); puVar7 != (undefined4 *)0x0;
        puVar7 = (undefined4 *)puVar7[1]) {
      if (puVar7 == &DAT_00d6fb84) {
        bVar2 = 1;
        goto LAB_006d6c74;
      }
    }
    bVar2 = 0;
LAB_006d6c74:
    uVar6 = -(uint)bVar2 & (uint)piVar1;
  }
  iVar4 = *(int *)(uVar6 + 0x44);
  *(undefined1 *)(uVar6 + 0x48) = 0;
  _Dst = (void *)FUN_0046fec0(0,0,0,0);
  _memset(_Dst,0,*(size_t *)(*(int *)(iVar4 + 0x5c) + *(int *)(iVar4 + 0x60) * 4));
  FUN_006d5830(_Dst,&local_18);
  iVar4 = local_18;
  FUN_006d6120(*(undefined4 *)(param_1 + 200),&local_28,uVar3,&local_20,local_18 + -0x10);
  FUN_009d7930();
  local_38 = (float)(iVar4 + -0x100) * _DAT_00c468a4;
  local_8 = 0;
  local_34 = (float)(local_14 + -0x80);
  local_30 = local_38 + _DAT_00c940a4;
  local_2c = (float)(local_14 + -0x80) + _DAT_00c8d29c;
  uVar6 = (uint)(*(int *)(param_1 + 0x120) != 0);
  if (*(int *)(param_1 + 0x124) != 0) {
    uVar6 = uVar6 + 1;
  }
  if (*(int *)(param_1 + 0x128) != 0) {
    uVar6 = uVar6 + 1;
  }
  FUN_009c4920(*(undefined4 *)(param_1 + 200));
  (**(code **)(**(int **)(param_1 + 0x100 + uVar6 * 4) + 0x34))(&local_38);
  (**(code **)(**(int **)(param_1 + 0xf0 + uVar6 * 4) + 0x38))(0);
  local_8 = 0xffffffff;
  *(float *)(param_1 + 0x158) = _DAT_00d7136c + _DAT_00c8b788;
  FUN_009d79a0();
  ExceptionList = local_10;
  return;
}



// --- FUN_006d6dc0 @ 006d6dc0 (85 bytes) ---

uint __thiscall FUN_006d6dc0(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  uint in_EAX;
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  if (*(int *)(param_1 + 4) == 0) {
    return in_EAX & 0xffffff00;
  }
  uVar6 = 0;
  pTVar5 = &CProgressBar::RTTI_Type_Descriptor;
  pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
  uVar3 = 0;
  uVar1 = FUN_009c0700(param_3);
  iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
  *param_2 = iVar2;
  if (iVar2 == 0) {
    FUN_009bfc70(param_4,param_3);
  }
  return (uint)(*param_2 != 0);
}



// --- FUN_006d6e20 @ 006d6e20 (85 bytes) ---

uint __thiscall FUN_006d6e20(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  uint in_EAX;
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  if (*(int *)(param_1 + 4) == 0) {
    return in_EAX & 0xffffff00;
  }
  uVar6 = 0;
  pTVar5 = &CText::RTTI_Type_Descriptor;
  pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
  uVar3 = 0;
  uVar1 = FUN_009c0700(param_3);
  iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
  *param_2 = iVar2;
  if (iVar2 == 0) {
    FUN_009bfc70(param_4,param_3);
  }
  return (uint)(*param_2 != 0);
}



// --- FUN_006d6e80 @ 006d6e80 (85 bytes) ---

uint __thiscall FUN_006d6e80(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  uint in_EAX;
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  if (*(int *)(param_1 + 4) == 0) {
    return in_EAX & 0xffffff00;
  }
  uVar6 = 0;
  pTVar5 = &CPicture::RTTI_Type_Descriptor;
  pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
  uVar3 = 0;
  uVar1 = FUN_009c0700(param_3);
  iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
  *param_2 = iVar2;
  if (iVar2 == 0) {
    FUN_009bfc70(param_4,param_3);
  }
  return (uint)(*param_2 != 0);
}



// --- FUN_006d6ee0 @ 006d6ee0 (51 bytes) ---

undefined4 __thiscall FUN_006d6ee0(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if ((((*(int *)(iVar1 + 0xc) <= *param_2) && (*param_2 <= *(int *)(iVar1 + 0x14))) &&
      (*(int *)(iVar1 + 0x10) <= param_2[1])) && (param_2[1] <= *(int *)(iVar1 + 0x18))) {
    return 1;
  }
  return 0;
}



// --- FUN_006d6f20 @ 006d6f20 (5 bytes) ---

undefined1 FUN_006d6f20(void)

{
  return 0;
}



// --- FUN_006d6f30 @ 006d6f30 (14 bytes) ---

void __fastcall FUN_006d6f30(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x006d6f3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 4) + 4))();
  return;
}



// --- FUN_006d6f40 @ 006d6f40 (54 bytes) ---

undefined4 __thiscall FUN_006d6f40(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 8);
  if ((((*(int *)(iVar1 + 0xc) <= *param_2) && (*param_2 <= *(int *)(iVar1 + 0x14))) &&
      (*(int *)(iVar1 + 0x10) <= param_2[1])) && (param_2[1] <= *(int *)(iVar1 + 0x18))) {
    return 1;
  }
  return 0;
}



// --- FUN_006d6f80 @ 006d6f80 (10 bytes) ---

int __fastcall FUN_006d6f80(int param_1)

{
  return *(int *)(*(int *)(param_1 + 4) + 8) + 0xc;
}



// --- FUN_006d6f90 @ 006d6f90 (14 bytes) ---

void __fastcall FUN_006d6f90(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x006d6f9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 4) + 0x14))();
  return;
}



