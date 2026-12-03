// === GrandFantasia.exe FULL DECOMPILE batch_0329.c (funcs 13121..13160 / 52225) ===

// --- FUN_006ef790 @ 006ef790 (104 bytes) ---

undefined4 FUN_006ef790(undefined1 *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  if (((param_2 - 0x1389U < 8) && (param_3 == 3)) && (*(int *)(param_4 + 4) == 3)) {
    iVar1 = FUN_006ef700(param_2);
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = ___RTDynamicCast(param_4,0,&SDETAIL_TIPS::RTTI_Type_Descriptor,
                             &SDETAIL_TIPS_SPELL::RTTI_Type_Descriptor,0);
    *(int *)(iVar2 + 0x40) = iVar1;
    *param_1 = 1;
    return 1;
  }
  return 0;
}



// --- FUN_006ef800 @ 006ef800 (156 bytes) ---

undefined4 FUN_006ef800(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 *local_8;
  
  if (param_1 == 0) {
    FUN_004fe8f0(0,"ERROR : null drag source!","UI.log","..\\SpellViewWnd.cpp",0xc3);
  }
  else {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 4);
    if (iVar2 - 0x1389U < 8) {
      uVar1 = FUN_006ef700(iVar2);
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x30))(uVar1);
      if (iVar2 != 0) {
        if (*(int *)(iVar2 + 0x90) == 5) {
          local_10 = 2;
          local_c = 0x233d;
          local_8 = &DAT_00c4f132;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_10);
          return 0;
        }
        return 1;
      }
    }
  }
  return 0;
}



// --- FUN_006ef8a0 @ 006ef8a0 (277 bytes) ---

void __thiscall FUN_006ef8a0(int param_1,int param_2,char param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 local_2c [12];
  undefined1 local_20 [12];
  int local_14;
  int local_10;
  int local_c;
  undefined2 local_8;
  undefined2 local_6;
  
  uVar3 = 0;
  iVar1 = FUN_009d2a70();
  if (iVar1 != 0) {
    do {
      iVar1 = *(int *)(param_2 + 4);
      if (param_3 == '\0') {
        if ((iVar1 == 0) || ((uint)(*(int *)(param_2 + 8) - iVar1 >> 2) <= uVar3)) {
          FUN_004dd294();
        }
        iVar1 = *(int *)(param_2 + 4) + 2 + uVar3 * 4;
      }
      else {
        if ((iVar1 == 0) || ((uint)(*(int *)(param_2 + 8) - iVar1 >> 2) <= uVar3)) {
          FUN_004dd294();
        }
        iVar1 = *(int *)(param_2 + 4) + uVar3 * 4;
      }
      FUN_00688ea0(&local_10,iVar1);
      local_14 = *(int *)(param_1 + 0xdc);
      if ((local_10 == 0) || (local_10 != param_1 + 0xd8)) {
        FUN_004dd294();
      }
      if (local_c == local_14) {
        if ((*(int *)(param_2 + 4) == 0) ||
           ((uint)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2) <= uVar3)) {
          FUN_004dd294();
        }
        local_8 = *(undefined2 *)(*(int *)(param_2 + 4) + uVar3 * 4);
        local_6 = *(undefined2 *)(*(int *)(param_2 + 4) + uVar3 * 4 + 2);
        FUN_006f27a0(local_2c,&local_8);
      }
      else {
        FUN_0062aec0(local_20,local_10,local_c);
      }
      uVar3 = uVar3 + 1;
      uVar2 = FUN_009d2a70();
    } while (uVar3 < uVar2);
  }
  return;
}



// --- FUN_006ef9c0 @ 006ef9c0 (214 bytes) ---

undefined4 * __fastcall FUN_006ef9c0(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c01484;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  param_1[0x2f] = 0;
  *param_1 = CSpellViewWnd::vftable;
  *(undefined2 *)(param_1 + 0x29) = 0;
  *(undefined2 *)((int)param_1 + 0xa6) = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  iVar1 = FUN_006ced20();
  param_1[0x37] = iVar1;
  *(undefined1 *)(iVar1 + 0x11) = 1;
  *(undefined4 *)(param_1[0x37] + 4) = param_1[0x37];
  *(undefined4 *)param_1[0x37] = param_1[0x37];
  *(undefined4 *)(param_1[0x37] + 8) = param_1[0x37];
  param_1[0x38] = 0;
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_009c0290(0x21);
  FUN_009bf5a0();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006efaa0 @ 006efaa0 (172 bytes) ---

void __fastcall FUN_006efaa0(undefined4 *param_1)

{
  int *piVar1;
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c014b2;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = CSpellViewWnd::vftable;
  local_8 = 2;
  local_14 = param_1;
  FUN_009bfbd0("SPELLVIEW");
  if (param_1[0x30] != 0) {
    piVar1 = (int *)FUN_006cf980();
    (**(code **)(*piVar1 + 4))(param_1[0x30]);
    param_1[0x30] = 0;
  }
  if (param_1[0x31] != 0) {
    piVar1 = (int *)FUN_006cf980();
    (**(code **)(*piVar1 + 4))(param_1[0x31]);
    param_1[0x31] = 0;
  }
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_0062b4d0(local_1c,param_1 + 0x36,*(undefined4 *)param_1[0x37],param_1 + 0x36,
               (undefined4 *)param_1[0x37]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x37]);
}



// --- FUN_006efba0 @ 006efba0 (2095 bytes) ---

/* WARNING: Removing unreachable block (ram,0x006efc01) */

undefined4 __thiscall FUN_006efba0(int param_1,uint *param_2,char param_3)

{
  ushort *puVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint *puVar5;
  char cVar6;
  int iVar7;
  uint *puVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  ushort *puVar13;
  uint uVar14;
  undefined4 local_14;
  undefined4 local_10;
  uint *local_c;
  int local_8;
  
  puVar5 = param_2;
  iVar7 = FUN_00604210();
  if (param_2 == (uint *)0x0) {
    return 0;
  }
  puVar13 = *(ushort **)(iVar7 + 0x141c);
  local_8 = iVar7;
  if ((puVar13 == (ushort *)0x0) || (*(int *)(iVar7 + 0x1420) - (int)puVar13 >> 1 == 0)) {
    if ((param_2[0x26] & 0x400000) == 0) {
      uVar14 = 0;
      while( true ) {
        iVar7 = *(int *)(param_1 + 0xcc);
        if (iVar7 == 0) {
          return 0;
        }
        if ((uint)(*(int *)(param_1 + 0xd0) - iVar7 >> 2) <= uVar14) {
          return 0;
        }
        if ((iVar7 == 0) || ((uint)(*(int *)(param_1 + 0xd0) - iVar7 >> 2) <= uVar14)) {
          FUN_004dd294();
        }
        puVar8 = (uint *)FUN_006ef680(*(undefined4 *)(*(int *)(param_1 + 0xcc) + uVar14 * 4));
        if (*puVar8 == *param_2) break;
        uVar14 = uVar14 + 1;
      }
    }
    else {
      if (*(int *)(iVar7 + 0x49c) == 0) {
        return 0;
      }
      uVar9 = FUN_006bc060(0x73,0,&CFrameWnd::RTTI_Type_Descriptor,&CLoverWnd::RTTI_Type_Descriptor,
                           0);
      iVar7 = ___RTDynamicCast(uVar9);
      if (iVar7 == 0) {
        return 0;
      }
      cVar6 = FUN_0076cef0(*param_2);
      if (cVar6 == '\0') {
        return 0;
      }
    }
  }
  else {
    if (*(ushort **)(iVar7 + 0x1420) < puVar13) {
      FUN_004dd294();
    }
    while( true ) {
      puVar1 = *(ushort **)(iVar7 + 0x1420);
      if (puVar1 < *(ushort **)(iVar7 + 0x141c)) {
        FUN_004dd294();
      }
      if (puVar13 == puVar1) {
        return 0;
      }
      if (*(ushort **)(iVar7 + 0x1420) <= puVar13) {
        FUN_004dd294();
      }
      if ((uint)*puVar13 == *param_2) break;
      if (*(ushort **)(iVar7 + 0x1420) <= puVar13) {
        FUN_004dd294();
      }
      puVar13 = puVar13 + 1;
    }
  }
  uVar14 = param_2[0x24];
  if ((((uVar14 == 3) || (uVar14 == 8)) || (uVar14 == 9)) || (uVar14 == 4)) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_00603a70();
    cVar6 = FUN_0068ad00();
    if (cVar6 == '\0') {
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      iVar7 = FUN_00603a70();
      if (*(char *)(*(int *)(iVar7 + 0x1c) + 0x80) != '\0') {
        if (DAT_00d7574c == 0) {
          FUN_005ef300();
        }
        iVar7 = FUN_00603a70();
        if (*(char *)(*(int *)(iVar7 + 0x1c) + 0xa5) == '\0') goto LAB_006efd92;
      }
      goto LAB_006efe3e;
    }
LAB_006efd92:
    if (param_3 == '\0') {
      return 0;
    }
    local_10 = 0x233c;
LAB_006efda6:
    local_c = (uint *)&DAT_00c4f132;
LAB_006efdad:
    local_14 = 2;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_14);
    return 0;
  }
  if (((uVar14 == 1) || (uVar14 == 6)) || ((uVar14 == 7 || (uVar14 == 2)))) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_00603a70();
    cVar6 = FUN_0068ad20();
    if (cVar6 != '\0') goto LAB_006efd92;
    FUN_005ef690();
    iVar7 = FUN_00603a70();
    if (*(char *)(*(int *)(iVar7 + 0x1c) + 0x80) != '\0') {
      FUN_005ef690();
      iVar7 = FUN_00603a70();
      if (*(char *)(*(int *)(iVar7 + 0x1c) + 0xa5) != '\0') goto LAB_006efd92;
    }
  }
LAB_006efe3e:
  if (*(int *)(local_8 + 0x1c) < (int)(uint)(byte)param_2[0x2a]) {
    if (param_3 == '\0') {
      return 0;
    }
    local_10 = 0x234a;
  }
  else {
    iVar7 = 3;
    puVar8 = param_2 + 0x31;
    do {
      if (*puVar8 != 0) {
        cVar6 = FUN_006a39c0(*(undefined4 *)(local_8 + 0xc0));
        if (cVar6 == '\0') {
          if (param_3 == '\0') {
            return 0;
          }
          local_10 = 0x23a7;
          goto LAB_006efe65;
        }
        break;
      }
      iVar7 = iVar7 + -1;
      puVar8 = puVar8 + -1;
    } while (-1 < iVar7);
    iVar7 = FUN_00604210();
    if (*(uint *)(iVar7 + 0xc) < param_2[0x39]) {
      if (param_3 == '\0') {
        return 0;
      }
      local_10 = 0x2338;
      goto LAB_006efda6;
    }
    iVar7 = FUN_00604210();
    uVar14 = *(uint *)(iVar7 + 8);
    uVar2 = param_2[0x3a];
    uVar3 = param_2[0x3b];
    iVar7 = FUN_00604210();
    if (uVar14 < (*(int *)(iVar7 + 0x4c) * uVar3) / 1000 + uVar2) {
      if (param_3 == '\0') {
        return 0;
      }
      local_10 = 0x3c7e;
    }
    else {
      iVar7 = FUN_00604210();
      if ((*(int *)(iVar7 + 200) == 0) &&
         (((puVar4 = (undefined1 *)param_2[0x24], puVar4 == (undefined1 *)0x2 ||
           (puVar4 == &DAT_00000004)) ||
          ((puVar4 == (undefined1 *)0x7 || (puVar4 == &DAT_00000009)))))) {
        if (param_3 == '\0') {
          return 0;
        }
        local_10 = 0x254d;
        goto LAB_006efda6;
      }
      if ((((undefined1 *)param_2[0x28] == (undefined1 *)0x5) ||
          ((undefined1 *)param_2[0x28] == &DAT_00000006)) && ((short)param_2[0x38] == 0)) {
        if (param_3 == '\0') {
          return 0;
        }
        local_10 = 0x241b;
      }
      else {
        iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x60))((int)*(short *)(local_8 + 0x200));
        if (iVar7 == 0) {
          return 0;
        }
        uVar14 = param_2[0x26];
        local_c = (uint *)param_2[0x27];
        if (((uVar14 & 2) != 0) && (*(int *)(iVar7 + 0x20) == 3)) {
          if (param_3 == '\0') {
            return 0;
          }
          if (param_2[0x23] < 0x10) {
            local_c = param_2 + 0x1e;
            local_10 = 0x243e;
          }
          else {
            local_c = (uint *)param_2[0x1e];
            local_10 = 0x243e;
          }
          goto LAB_006efdad;
        }
        if (((uVar14 & 4) != 0) && (*(int *)(iVar7 + 0x20) == 2)) {
          if (param_3 == '\0') {
            return 0;
          }
          if (param_2[0x23] < 0x10) {
            local_c = param_2 + 0x1e;
            local_10 = 0x243f;
          }
          else {
            local_c = (uint *)param_2[0x1e];
            local_10 = 0x243f;
          }
          goto LAB_006efe6c;
        }
        if (((uVar14 & 8) != 0) &&
           (((puVar4 = *(undefined1 **)(iVar7 + 0x20), puVar4 == &DAT_00000004 ||
             (puVar4 == &DAT_00000009)) ||
            ((puVar4 == &DAT_00000006 || (puVar4 == (undefined1 *)0x11)))))) {
          if (param_3 == '\0') {
            return 0;
          }
          if (param_2[0x23] < 0x10) {
            local_c = param_2 + 0x1e;
            local_10 = 0x2440;
          }
          else {
            local_c = (uint *)param_2[0x1e];
            local_10 = 0x2440;
          }
          goto LAB_006efdad;
        }
        if ((uVar14 & 1) != 0) {
          FUN_005ef690();
          iVar10 = FUN_00603a70();
          cVar6 = (**(code **)(**(int **)(iVar10 + 0x1c) + 0x20))();
          if (cVar6 != '\0') {
            if (param_3 == '\0') {
              return 0;
            }
            if (param_2[0x23] < 0x10) {
              local_c = param_2 + 0x1e;
              local_10 = 0x243d;
            }
            else {
              local_c = (uint *)param_2[0x1e];
              local_10 = 0x243d;
            }
            goto LAB_006efe6c;
          }
        }
        if (((param_2[0x26] & 0x200000) != 0) && (*(int *)(iVar7 + 0x20) == 1)) {
          if (param_3 == '\0') {
            return 0;
          }
          if (param_2[0x23] < 0x10) {
            local_c = param_2 + 0x1e;
            local_10 = 0x2693;
          }
          else {
            local_c = (uint *)param_2[0x1e];
            local_10 = 0x2693;
          }
          goto LAB_006efdad;
        }
        FUN_005ef690();
        iVar7 = FUN_00603a70();
        if ((*(uint *)(*(int *)(iVar7 + 0x1c) + 0x40) >> 5 & 1) != 0) {
          return 0;
        }
        if (param_2[0x29] != 0) {
          FUN_00604210();
          iVar7 = FUN_006929d0(0);
          if (iVar7 == 0) {
            return 0;
          }
          param_2 = (uint *)0x0;
          if (0 < DAT_00d3e9bc) {
            local_8 = iVar7 + 4;
            do {
              piVar11 = (int *)FUN_0060f2f0((int)*(short *)(&DAT_00d3e9b4 + (int)param_2 * 2));
              iVar7 = *piVar11;
              iVar10 = *(int *)(iVar7 + 0x5c);
              if (iVar10 != 0) {
                iVar12 = (**(code **)(*DAT_00d7c4e4 + 0x18))(iVar10);
                iVar10 = *(int *)(iVar12 + 0xa4);
                if ((((6 < iVar10) && (iVar10 < 0x12)) || ((0x35 < iVar10 && (iVar10 < 0x39)))) ||
                   ((0x3a < iVar10 && (iVar10 < 0x3d)))) {
                  if (iVar10 - 0x36U < 3) {
                    iVar10 = iVar10 + -0x23;
                  }
                  if (iVar10 - 0x3bU < 2) {
                    iVar10 = iVar10 + -0x25;
                  }
                  if ((puVar5[0x29] & 1 << ((char)iVar10 - 1U & 0x1f)) != 0) {
                    if (*(short *)(iVar7 + 0x6c) < 1) {
                      if (param_3 == '\0') {
                        return 0;
                      }
                      local_10 = 0x258f;
                      goto LAB_006efe65;
                    }
                    if ((int)param_2 < DAT_00d3e9bc) {
                      iVar7 = *(int *)(iVar12 + 0xa4);
                      if (((iVar7 != 0xd) && (iVar7 != 0xe)) && (iVar7 != 0x38)) goto LAB_006f035c;
                      piVar11 = (int *)FUN_0060f2f0(0xd);
                      if (*(int *)(*piVar11 + 0x5c) == 0) {
                        if (param_3 == '\0') {
                          return 0;
                        }
                        local_10 = 0x241c;
                        goto LAB_006efda6;
                      }
                      iVar10 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(int *)(*piVar11 + 0x5c));
                      iVar7 = *(int *)(iVar12 + 0xa4);
                      if ((((iVar7 != 0xd) || (*(int *)(iVar10 + 0xa4) == 0x13)) &&
                          ((iVar7 != 0x38 || (*(int *)(iVar10 + 0xa4) == 0x39)))) &&
                         ((iVar7 != 0xe || (*(int *)(iVar10 + 0xa4) == 0x14)))) goto LAB_006f035c;
                      if (param_3 == '\0') {
                        return 0;
                      }
                      local_10 = 0x241c;
                      goto LAB_006efe65;
                    }
                    break;
                  }
                }
              }
              param_2 = (uint *)((int)param_2 + 1);
            } while ((int)param_2 < DAT_00d3e9bc);
          }
          if (param_3 == '\0') {
            return 0;
          }
          local_10 = 0x2339;
          goto LAB_006efe65;
        }
LAB_006f035c:
        uVar14 = puVar5[0x33];
        if (uVar14 != 5) {
          iVar7 = FUN_00604210();
          if (uVar14 == 0) {
            if (*(int *)(iVar7 + 0xd0) != 0) {
LAB_006f0378:
              if (param_3 == '\0') {
                return 0;
              }
              local_10 = 0x2358;
              goto LAB_006efda6;
            }
          }
          else if ((*(uint *)(iVar7 + 0xd0) & 1 << ((byte)uVar14 & 0x1f)) == 0) goto LAB_006f0378;
        }
        if (((puVar5[0x26] & 0x40000) == 0) ||
           (iVar7 = FUN_00604210(), *(int *)(iVar7 + 0x164) != 0)) {
          return 1;
        }
        if (param_3 == '\0') {
          return 0;
        }
        local_10 = 0x2558;
      }
    }
  }
LAB_006efe65:
  local_c = (uint *)&DAT_00c4f132;
LAB_006efe6c:
  local_14 = 2;
  (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_14);
  return 0;
}



// --- FUN_006f03e0 @ 006f03e0 (424 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_006f03e0(int param_1)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  undefined4 local_10;
  int local_c;
  char local_5;
  
  local_c = 0x1389;
  do {
    iVar6 = local_c;
    if (*(int *)(param_1 + 4) != 0) {
      uVar11 = 0;
      pTVar10 = &CSlot::RTTI_Type_Descriptor;
      pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar8 = 0;
      uVar3 = FUN_009c0700(local_c);
      iVar4 = ___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
      if (iVar4 == 0) {
        FUN_009bfc70("..\\SpellViewWnd.cpp",iVar6);
      }
      else {
        iVar5 = FUN_006ef700(iVar6);
        if (iVar5 != 0) {
          local_10 = _DAT_00c468a0;
          cVar2 = (**(code **)(*DAT_00d76b9c + 0x44))(0,(int)(short)iVar5,&local_10);
          if (cVar2 == '\0') {
            if (*(int *)(iVar4 + 0x50) != 3) {
              FUN_009c35b0(_DAT_00c468a0);
            }
            iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x30))(iVar5);
            if (iVar5 != 0) {
              iVar6 = FUN_00604210();
              uVar1 = *(uint *)(iVar6 + 0xc);
              iVar6 = FUN_00604210();
              local_5 = uVar1 < *(uint *)(iVar5 + 0xe4);
              iVar6 = *(int *)(iVar6 + 200);
              iVar7 = FUN_00604210();
              if (*(uint *)(iVar7 + 8) < *(uint *)(iVar5 + 0xe8)) {
                local_5 = '\x01';
              }
              if ((iVar6 == 0) &&
                 ((((iVar6 = *(int *)(iVar5 + 0x90), iVar6 == 2 || (iVar6 == 7)) || (iVar6 == 9)) ||
                  (iVar6 == 4)))) {
                local_5 = '\x01';
              }
              cVar2 = FUN_006efba0(iVar5,0);
              if ((cVar2 == '\0') || (local_5 != '\0')) {
                if (*(int *)(iVar4 + 0x50) != 3) {
                  FUN_009c35b0(_DAT_00c468a0);
                }
                uVar3 = 1;
              }
              else {
                uVar3 = 0;
              }
              FUN_009c2280(uVar3,1);
              iVar6 = local_c;
            }
          }
          else {
            if (*(int *)(iVar4 + 0x50) == 3) {
              FUN_009c2110(0,0);
            }
            FUN_009c35b0(local_10);
          }
        }
      }
    }
    local_c = iVar6 + 1;
  } while (local_c < 0x1391);
  return;
}



// --- FUN_006f0590 @ 006f0590 (1418 bytes) ---

undefined4 __fastcall FUN_006f0590(int param_1)

{
  undefined2 *puVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  undefined1 *puVar9;
  uint uVar10;
  uint *puVar11;
  bool bVar12;
  bool bVar13;
  undefined1 local_4c [4];
  uint *local_48;
  uint *local_44;
  int local_40;
  undefined1 local_3c [8];
  uint local_34;
  uint *local_30;
  undefined1 local_2c [4];
  uint local_28;
  int local_24;
  uint local_20;
  uint local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c014c4;
  local_10 = ExceptionList;
  uVar10 = *(uint *)(param_1 + 0xd0);
  ExceptionList = &local_10;
  local_24 = param_1;
  if (uVar10 < *(uint *)(param_1 + 0xcc)) {
    ExceptionList = &local_10;
    FUN_004dd294();
  }
  uVar6 = *(uint *)(param_1 + 0xcc);
  if (*(uint *)(param_1 + 0xd0) < uVar6) {
    FUN_004dd294();
  }
  FUN_00754a00(&local_34,param_1 + 200,uVar6,param_1 + 200,uVar10);
  local_48 = (uint *)0x0;
  local_44 = (uint *)0x0;
  local_40 = 0;
  local_8 = 0;
  iVar4 = FUN_00604210();
  local_34 = iVar4 + 0x42c;
  local_30 = (uint *)**(undefined4 **)(iVar4 + 0x430);
  local_28 = local_34;
LAB_006f0610:
  uVar10 = local_34;
  puVar11 = *(uint **)(local_28 + 4);
  if ((local_34 == 0) || (local_34 != local_28)) {
    FUN_004dd294();
  }
  puVar8 = local_30;
  if (local_30 != puVar11) {
    local_20 = 0;
LAB_006f0640:
    do {
      puVar11 = local_30;
      if (uVar10 == 0) {
        FUN_004dd294();
      }
      if (puVar11 == *(uint **)(uVar10 + 4)) {
        FUN_004dd294();
      }
      if ((puVar8[5] == 0) || ((uint)((int)(puVar8[6] - puVar8[5]) >> 1) <= local_20))
      goto LAB_006f0750;
      if (puVar11 == *(uint **)(uVar10 + 4)) {
        FUN_004dd294();
      }
      uVar6 = puVar8[5];
      if ((uVar6 == 0) || ((uint)((int)(puVar8[6] - uVar6) >> 1) <= local_20)) {
        uVar5 = FUN_006f2580();
        return uVar5;
      }
      if (puVar8[6] < uVar6) {
        FUN_004dd294();
      }
      puVar1 = (undefined2 *)(uVar6 + local_20 * 2);
      local_18 = uVar6;
      if (((undefined2 *)puVar8[6] < puVar1) || (puVar1 < (undefined2 *)puVar8[5])) {
        FUN_004dd294();
        uVar10 = local_34;
      }
      if ((undefined2 *)puVar8[6] <= puVar1) {
        FUN_004dd294();
      }
      local_18 = (**(code **)(*DAT_00d7c4e4 + 0x30))(*puVar1);
      puVar11 = local_44;
      if ((local_18 != 0) && ((*(uint *)(local_18 + 0x98) & 0x400000) == 0)) {
        if ((local_48 != (uint *)0x0) &&
           ((uint)((int)local_44 - (int)local_48 >> 2) < (uint)(local_40 - (int)local_48 >> 2))) {
          *local_44 = local_18;
          local_44 = local_44 + 1;
          local_20 = local_20 + 1;
          uVar10 = local_34;
          goto LAB_006f0640;
        }
        if (local_44 < local_48) {
          FUN_004dd294();
        }
        FUN_00a0b610(local_3c,local_4c,puVar11,&local_18);
        uVar10 = local_34;
      }
      local_20 = local_20 + 1;
    } while( true );
  }
  if ((local_48 != (uint *)0x0) && ((int)local_44 - (int)local_48 >> 2 != 0)) {
    local_20 = 0;
    while( true ) {
      if (local_48 == (uint *)0x0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (int)local_44 - (int)local_48 >> 2;
      }
      if (iVar4 - 1U <= local_20) break;
      local_18 = local_20;
      if ((local_48 == (uint *)0x0) || ((uint)((int)local_44 - (int)local_48 >> 2) <= local_20)) {
        FUN_004dd294();
      }
      puVar8 = local_48;
      puVar11 = (uint *)local_48[local_20];
      uVar10 = local_20 + 1;
      local_30 = puVar11;
      local_28 = uVar10;
      uVar6 = FUN_009d2a70();
      if (uVar10 < uVar6) {
        do {
          if ((puVar8 == (uint *)0x0) || ((uint)((int)local_44 - (int)puVar8 >> 2) <= uVar10)) {
            FUN_004dd294();
            puVar8 = local_48;
          }
          puVar2 = (uint *)puVar8[uVar10];
          if ((puVar11 != (uint *)0x0) && (puVar2 != (uint *)0x0)) {
            if (puVar11[0x24] == 5) {
              if (puVar2[0x24] == 5) {
                bVar12 = (byte)puVar11[0x2a] < (byte)puVar2[0x2a];
                bVar13 = (byte)puVar11[0x2a] == (byte)puVar2[0x2a];
                if (bVar13) {
                  bVar12 = *puVar11 < *puVar2;
                  bVar13 = *puVar11 == *puVar2;
                }
                goto LAB_006f0840;
              }
LAB_006f0842:
              puVar11 = puVar2;
              local_18 = uVar10;
            }
            else if (puVar2[0x24] != 5) {
              bVar12 = (byte)puVar11[0x2a] < (byte)puVar2[0x2a];
              bVar13 = (byte)puVar11[0x2a] == (byte)puVar2[0x2a];
              if (bVar13) {
                bVar12 = *puVar11 < *puVar2;
                bVar13 = *puVar11 == *puVar2;
              }
LAB_006f0840:
              if (!bVar12 && !bVar13) goto LAB_006f0842;
            }
          }
          uVar10 = uVar10 + 1;
          uVar7 = FUN_009d2a70();
          uVar6 = local_18;
        } while (uVar10 < uVar7);
        if (local_18 != local_20) {
          if ((puVar8 == (uint *)0x0) || ((uint)((int)local_44 - (int)puVar8 >> 2) <= local_18)) {
            FUN_004dd294();
            puVar8 = local_48;
          }
          puVar8[uVar6] = (uint)local_30;
          puVar8 = local_48;
        }
      }
      if ((puVar8 == (uint *)0x0) || ((uint)((int)local_44 - (int)puVar8 >> 2) <= local_20)) {
        FUN_004dd294();
        puVar8 = local_48;
      }
      puVar8[local_20] = (uint)puVar11;
      local_20 = local_28;
    }
  }
  uVar10 = 0;
  puVar8 = local_44;
  puVar11 = local_48;
  do {
    while( true ) {
      local_18 = uVar10;
      if ((puVar11 == (uint *)0x0) || ((uint)((int)puVar8 - (int)puVar11 >> 2) <= uVar10)) {
        if (*(int *)(local_24 + 0xcc) == 0) {
          uVar10 = 0;
        }
        else {
          uVar10 = *(int *)(local_24 + 0xd0) - *(int *)(local_24 + 0xcc) >> 2;
        }
        uVar10 = uVar10 >> 3;
        *(short *)(local_24 + 0xa6) = (short)uVar10;
        if (*(int *)(local_24 + 0xcc) == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = *(int *)(local_24 + 0xd0) - *(int *)(local_24 + 0xcc) >> 2;
        }
        if ((uVar6 & 7) == 0) {
          uVar10 = uVar10 - 1;
          *(short *)(local_24 + 0xa6) = (short)uVar10;
        }
        if (puVar11 != (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(puVar11);
        }
        ExceptionList = local_10;
        return CONCAT31((int3)(uVar10 >> 8),1);
      }
      if (*(int *)(puVar11[uVar10] + 0x13c) == 0) break;
      local_11 = '\0';
      for (uVar10 = 0;
          (iVar4 = local_24, iVar3 = *(int *)(local_24 + 0xcc), iVar3 != 0 &&
          (uVar10 < (uint)(*(int *)(local_24 + 0xd0) - iVar3 >> 2))); uVar10 = uVar10 + 1) {
        if ((iVar3 == 0) || ((uint)(*(int *)(local_24 + 0xd0) - iVar3 >> 2) <= uVar10)) {
          FUN_004dd294();
          puVar8 = local_44;
          puVar11 = local_48;
        }
        local_30 = (uint *)**(undefined4 **)(*(int *)(iVar4 + 0xcc) + uVar10 * 4);
        if ((puVar11 == (uint *)0x0) || ((uint)((int)puVar8 - (int)puVar11 >> 2) <= local_18)) {
          FUN_004dd294();
          puVar8 = local_44;
          puVar11 = local_48;
        }
        if (local_30 == *(uint **)(puVar11[local_18] + 0x13c)) {
          if ((puVar11 == (uint *)0x0) || ((uint)((int)puVar8 - (int)puVar11 >> 2) <= local_18)) {
            FUN_004dd294();
            puVar11 = local_48;
          }
          puVar11 = puVar11 + local_18;
          if ((*(int *)(iVar4 + 0xcc) == 0) ||
             ((uint)(*(int *)(iVar4 + 0xd0) - *(int *)(iVar4 + 0xcc) >> 2) <= uVar10)) {
            FUN_004dd294();
          }
          *(uint *)(*(int *)(iVar4 + 0xcc) + uVar10 * 4) = *puVar11;
          local_11 = '\x01';
          puVar8 = local_44;
          puVar11 = local_48;
        }
      }
      if (local_11 == '\0') {
        if ((puVar11 == (uint *)0x0) || ((uint)((int)puVar8 - (int)puVar11 >> 2) <= local_18)) {
          FUN_004dd294();
          puVar11 = local_48;
        }
        puVar11 = puVar11 + local_18;
        uVar10 = *(uint *)(iVar4 + 0xcc);
        if ((uVar10 == 0) ||
           ((uint)((int)(*(int *)(iVar4 + 0xd4) - uVar10) >> 2) <=
            (uint)((int)(*(int *)(iVar4 + 0xd0) - uVar10) >> 2))) {
          uVar6 = *(uint *)(iVar4 + 0xd0);
          if (uVar6 < uVar10) {
            FUN_004dd294();
          }
          puVar9 = local_2c;
          goto LAB_006f0a99;
        }
        puVar8 = *(uint **)(iVar4 + 0xd0);
        *puVar8 = *puVar11;
        *(uint **)(iVar4 + 0xd0) = puVar8 + 1;
        uVar10 = local_18 + 1;
        puVar8 = local_44;
        puVar11 = local_48;
      }
      else {
LAB_006f0aaa:
        uVar10 = local_18 + 1;
      }
    }
    if ((puVar11 == (uint *)0x0) || ((uint)((int)puVar8 - (int)puVar11 >> 2) <= uVar10)) {
      FUN_004dd294();
      puVar11 = local_48;
    }
    iVar4 = local_24;
    puVar11 = puVar11 + uVar10;
    uVar10 = *(uint *)(local_24 + 0xcc);
    if ((uVar10 == 0) ||
       ((uint)((int)(*(int *)(local_24 + 0xd4) - uVar10) >> 2) <=
        (uint)((int)(*(int *)(local_24 + 0xd0) - uVar10) >> 2))) {
      uVar6 = *(uint *)(local_24 + 0xd0);
      if (uVar6 < uVar10) {
        FUN_004dd294();
      }
      puVar9 = local_3c;
LAB_006f0a99:
      FUN_00a0b610(puVar9,iVar4 + 200,uVar6,puVar11);
      puVar8 = local_44;
      puVar11 = local_48;
      goto LAB_006f0aaa;
    }
    puVar8 = *(uint **)(local_24 + 0xd0);
    *puVar8 = *puVar11;
    *(uint **)(local_24 + 0xd0) = puVar8 + 1;
    uVar10 = local_18 + 1;
    puVar8 = local_44;
    puVar11 = local_48;
  } while( true );
LAB_006f0750:
  FUN_006298d0();
  goto LAB_006f0610;
}



// --- FUN_006f0b30 @ 006f0b30 (1495 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_006f0b30(int param_1)

{
  int iVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 ****ppppuVar7;
  int *piVar8;
  short sVar9;
  uint uVar10;
  undefined4 uVar11;
  TypeDescriptor *pTVar12;
  TypeDescriptor *pTVar13;
  undefined4 uVar14;
  undefined1 local_94 [4];
  uint local_90;
  undefined4 local_80;
  uint local_7c;
  undefined1 local_78 [16];
  undefined1 local_68 [4];
  undefined4 ***local_64 [4];
  undefined4 local_54;
  uint local_50;
  undefined1 local_4c [4];
  undefined4 ***local_48 [4];
  uint local_38;
  uint local_34;
  int local_30;
  uint local_2c;
  int local_28;
  uint local_24;
  uint local_20;
  int *local_1c;
  int *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c014f9;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_006f0590();
  if (*(int *)(param_1 + 4) != 0) {
    uVar14 = 0;
    pTVar13 = &CButton::RTTI_Type_Descriptor;
    pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar11 = 0;
    uVar4 = FUN_009c0700(0x7f8);
    iVar5 = ___RTDynamicCast(uVar4,uVar11,pTVar12,pTVar13,uVar14);
    if (iVar5 == 0) {
      FUN_009bfc70("..\\SpellViewWnd.cpp",0x7f8);
    }
  }
  if (*(short *)(param_1 + 0xa4) < 1) {
    *(undefined2 *)(param_1 + 0xa4) = 0;
    uVar4 = 3;
  }
  else {
    uVar4 = 0;
  }
  FUN_009c0f00(uVar4);
  if (*(int *)(param_1 + 4) != 0) {
    uVar14 = 0;
    pTVar13 = &CButton::RTTI_Type_Descriptor;
    pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar11 = 0;
    uVar4 = FUN_009c0700(0x802);
    iVar5 = ___RTDynamicCast(uVar4,uVar11,pTVar12,pTVar13,uVar14);
    if (iVar5 == 0) {
      FUN_009bfc70("..\\SpellViewWnd.cpp",0x802);
    }
  }
  if (*(short *)(param_1 + 0xa4) < *(short *)(param_1 + 0xa6)) {
    uVar4 = 0;
  }
  else {
    *(short *)(param_1 + 0xa4) = *(short *)(param_1 + 0xa6);
    uVar4 = 3;
  }
  FUN_009c0f00(uVar4);
  if (*(int *)(param_1 + 4) != 0) {
    uVar14 = 0;
    pTVar13 = &CText::RTTI_Type_Descriptor;
    pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar11 = 0;
    uVar4 = FUN_009c0700(0xbc2);
    local_18 = (int *)___RTDynamicCast(uVar4,uVar11,pTVar12,pTVar13,uVar14);
    if (local_18 == (int *)0x0) {
      FUN_009bfc70("..\\SpellViewWnd.cpp",0xbc2);
    }
  }
  iVar5 = *local_18;
  uVar4 = FUN_004fea80("%hd/%hd",*(short *)(param_1 + 0xa4) + 1,*(short *)(param_1 + 0xa6) + 1,
                       DAT_00d44290,1);
  (**(code **)(iVar5 + 0x48))(uVar4);
  local_24 = 0;
  FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
  sVar3 = *(short *)(param_1 + 0xa4) * 8;
  local_8 = 0;
  sVar2 = sVar3 + 8;
  iVar5 = *(int *)(param_1 + 0xcc);
  if (iVar5 == 0) {
    sVar9 = 0;
  }
  else {
    sVar9 = (short)(*(int *)(param_1 + 0xd0) - iVar5 >> 2);
  }
  if (sVar9 < sVar2) {
    if (iVar5 == 0) {
      sVar2 = 0;
    }
    else {
      sVar2 = (short)(*(int *)(param_1 + 0xd0) - iVar5 >> 2);
    }
  }
  if (sVar3 < 0) {
    sVar3 = 0;
  }
  uVar10 = (uint)sVar3;
  piVar6 = (int *)((int)sVar2 - uVar10);
  local_18 = piVar6;
  if (0 < (int)piVar6) {
    local_14 = 0xfa1;
    do {
      local_2c = uVar10;
      if ((*(int *)(param_1 + 0xcc) == 0) ||
         ((uint)(*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc) >> 2) <= uVar10)) {
        FUN_004dd294();
      }
      local_20 = FUN_006ef680(*(undefined4 *)(*(int *)(param_1 + 0xcc) + uVar10 * 4));
      if (local_20 != 0) {
        if (*(int *)(param_1 + 4) != 0) {
          uVar14 = 0;
          pTVar13 = &CSlot::RTTI_Type_Descriptor;
          pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar11 = 0;
          iVar5 = local_14 + 1000;
          uVar4 = FUN_009c0700(iVar5);
          local_1c = (int *)___RTDynamicCast(uVar4,uVar11,pTVar12,pTVar13,uVar14);
          if (local_1c == (int *)0x0) {
            FUN_009bfc70("..\\SpellViewWnd.cpp",iVar5);
          }
          uVar10 = local_14;
          if (*(int *)(param_1 + 4) != 0) {
            uVar14 = 0;
            pTVar13 = &CText::RTTI_Type_Descriptor;
            pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar11 = 0;
            uVar4 = FUN_009c0700(local_14);
            piVar6 = (int *)___RTDynamicCast(uVar4,uVar11,pTVar12,pTVar13,uVar14);
            if (piVar6 == (int *)0x0) {
              FUN_009bfc70("..\\SpellViewWnd.cpp",uVar10);
            }
          }
        }
        if ((local_1c == (int *)0x0) || (piVar6 == (int *)0x0)) goto LAB_006f10f3;
        (**(code **)(*piVar6 + 0x4c))();
        uVar10 = local_20;
        local_34 = 0xf;
        local_38 = 0;
        local_48[0] = (undefined4 ***)((uint)local_48[0] & 0xffffff00);
        FUN_004095b0(local_20 + 0x74,0,0xffffffff);
        local_8._0_1_ = 1;
        if (0x10 < local_38) {
          local_7c = 0xf;
          local_80 = 0;
          local_90 = local_90 & 0xffffff00;
          FUN_004096a0(&DAT_00c5747c,3);
          local_8._0_1_ = 2;
          FUN_004ff130(local_4c,local_94,0x10);
          local_8._0_1_ = 1;
          if (0xf < local_7c) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_90);
          }
        }
        local_8._0_1_ = 1;
        ppppuVar7 = (undefined4 ****)local_48[0];
        if (local_34 < 0x10) {
          ppppuVar7 = local_48;
        }
        (**(code **)(*piVar6 + 0x48))(ppppuVar7,0xffffff,1);
        FUN_006829f0(local_68,uVar10 + 4,&DAT_00c74dd8);
        local_8._0_1_ = 3;
        FUN_009ecf20(0xf);
        ppppuVar7 = (undefined4 ****)local_64[0];
        if (local_50 < 0x10) {
          ppppuVar7 = local_64;
        }
        local_28 = FUN_00455150(ppppuVar7);
        local_8._0_1_ = 4;
        local_30 = FUN_009bbd10(&local_28,1);
        iVar5 = local_28;
        local_8 = CONCAT31(local_8._1_3_,3);
        if (local_28 != 0) {
          local_20 = (uint)*(ushort *)(local_28 + -2);
          piVar8 = (int *)(local_28 + -8);
          LOCK();
          iVar1 = *piVar8;
          *piVar8 = *piVar8 + -1;
          UNLOCK();
          if (iVar1 == 2) {
            FUN_00401000();
            FUN_00455030(iVar5,local_20);
            LOCK();
            DAT_00d5a270 = 0;
            UNLOCK();
          }
        }
        FUN_009ecf70(DAT_00d4499c);
        piVar8 = local_1c;
        if (local_30 != 0) {
          FUN_009c4920(local_30);
          (**(code **)(*piVar8 + 0x34))(local_78);
        }
        iVar5 = *piVar8;
        uVar4 = FUN_009bf150();
        (**(code **)(iVar5 + 0x38))(uVar4);
        iVar5 = *piVar6;
        uVar4 = FUN_009bf150();
        (**(code **)(iVar5 + 0x38))(uVar4);
        local_24 = local_24 + 1;
        if (0xf < local_50) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_64[0]);
        }
        local_50 = 0xf;
        local_54 = 0;
        local_64[0] = (undefined4 ***)((uint)local_64[0] & 0xffffff00);
        local_8 = local_8 & 0xffffff00;
        if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_48[0]);
        }
        local_34 = 0xf;
        local_38 = 0;
        local_48[0] = (undefined4 ***)((uint)local_48[0] & 0xffffff00);
        uVar10 = local_2c;
      }
      uVar10 = uVar10 + 1;
      iVar5 = local_14 - 4000;
      local_2c = uVar10;
      local_14 = local_14 + 1;
    } while (iVar5 < (int)local_18);
  }
  local_14 = local_24 & 0xffff;
  sVar3 = (short)local_24;
  piVar8 = local_1c;
  while (local_1c = piVar8, sVar3 < 8) {
    if (*(int *)(param_1 + 4) != 0) {
      uVar14 = 0;
      pTVar13 = &CSlot::RTTI_Type_Descriptor;
      pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar11 = 0;
      uVar4 = FUN_009c0700((short)local_14 + 0x1389);
      piVar8 = (int *)___RTDynamicCast(uVar4,uVar11,pTVar12,pTVar13,uVar14);
      local_1c = piVar8;
      if (piVar8 == (int *)0x0) {
        FUN_009bfc70("..\\SpellViewWnd.cpp",(short)local_14 + 0x1389);
      }
    }
    local_18 = (int *)((short)local_14 + 0xfa1);
    if (*(int *)(param_1 + 4) != 0) {
      uVar14 = 0;
      pTVar13 = &CText::RTTI_Type_Descriptor;
      pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar11 = 0;
      uVar4 = FUN_009c0700(local_18);
      piVar6 = (int *)___RTDynamicCast(uVar4,uVar11,pTVar12,pTVar13,uVar14);
      if (piVar6 == (int *)0x0) {
        FUN_009bfc70("..\\SpellViewWnd.cpp",local_18);
      }
    }
    if ((piVar8 == (int *)0x0) || (piVar6 == (int *)0x0)) break;
    (**(code **)(*piVar8 + 0x38))(0);
    (**(code **)(*piVar6 + 0x4c))();
    (**(code **)(*piVar6 + 0x38))(0);
    local_14 = local_14 + 1;
    piVar8 = local_1c;
    sVar3 = (short)local_14;
  }
LAB_006f10f3:
  local_8 = 0xffffffff;
  FUN_009d79a0();
  ExceptionList = local_10;
  return;
}



// --- FUN_006f1120 @ 006f1120 (60 bytes) ---

void __fastcall FUN_006f1120(int param_1)

{
  char cVar1;
  int iVar2;
  float10 extraout_ST0;
  
  cVar1 = FUN_009bf150();
  if ((cVar1 != '\0') && (iVar2 = FUN_004dcc30(), 0x1e < iVar2)) {
    *(float *)(param_1 + 0xbc) = (float)extraout_ST0;
    FUN_006f03e0();
    return;
  }
  return;
}



// --- FUN_006f1160 @ 006f1160 (912 bytes) ---

byte __thiscall FUN_006f1160(int *param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  undefined4 uVar8;
  bool bVar9;
  undefined4 uVar10;
  TypeDescriptor *pTVar11;
  TypeDescriptor *pTVar12;
  undefined4 uVar13;
  int local_8;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  param_2 = 0;
  bVar2 = FUN_006e3de0(&param_2,0x7ee,"..\\SpellViewWnd.cpp");
  bVar3 = FUN_006e3de0(&param_2,0x80c,"..\\SpellViewWnd.cpp");
  bVar4 = FUN_006e3de0(&param_2,0x7f8,"..\\SpellViewWnd.cpp");
  bVar5 = FUN_006e3de0(&param_2,0x802,"..\\SpellViewWnd.cpp");
  bVar6 = FUN_006e3de0(param_1 + 0x2a,0x816,"..\\SpellViewWnd.cpp");
  bVar6 = bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6;
  if (bVar6 != 0) {
    iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x12d);
    if (*(uint *)(iVar7 + 0x18) < 0x10) {
      iVar7 = iVar7 + 4;
    }
    else {
      iVar7 = *(int *)(iVar7 + 4);
    }
    FUN_009c15e0(iVar7);
    FUN_009c0f00(0);
    FUN_009c0fe0();
  }
  bVar2 = FUN_006e3de0(param_1 + 0x2c,0x7e4,"..\\SpellViewWnd.cpp");
  bVar6 = bVar6 & bVar2;
  if (bVar6 != 0) {
    iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x29f);
    if (*(uint *)(iVar7 + 0x18) < 0x10) {
      iVar7 = iVar7 + 4;
    }
    else {
      iVar7 = *(int *)(iVar7 + 4);
    }
    FUN_009c15e0(iVar7);
    FUN_009c0f00(0);
    FUN_009c0fe0();
  }
  bVar2 = FUN_006e3de0(param_1 + 0x2b,0x7da,"..\\SpellViewWnd.cpp");
  bVar6 = bVar6 & bVar2;
  if (bVar6 != 0) {
    iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x29e);
    if (*(uint *)(iVar7 + 0x18) < 0x10) {
      iVar7 = iVar7 + 4;
    }
    else {
      iVar7 = *(int *)(iVar7 + 4);
    }
    FUN_009c15e0(iVar7);
    FUN_009c0f00(1);
    FUN_009c0fe0();
  }
  bVar2 = FUN_006e3de0(param_1 + 0x2d,0x820,"..\\SpellViewWnd.cpp");
  bVar6 = bVar6 & bVar2;
  if (bVar6 != 0) {
    iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x267f);
    if (*(uint *)(iVar7 + 0x18) < 0x10) {
      iVar7 = iVar7 + 4;
    }
    else {
      iVar7 = *(int *)(iVar7 + 4);
    }
    FUN_009c15e0(iVar7);
    iVar7 = FUN_00604210();
    if (*(int *)(iVar7 + 0x1c) < 0x2d) {
      FUN_009c0f00(3);
    }
    else {
      FUN_009c0f00(1);
      FUN_009c0fe0();
    }
  }
  bVar2 = FUN_006d36d0(param_1[1],99999,0x3193,"..\\SpellViewWnd.cpp");
  bVar3 = FUN_006e3de0(param_1 + 0x2e,0x82a,"..\\SpellViewWnd.cpp");
  bVar3 = bVar6 & bVar2 & bVar3;
  if (bVar3 != 0) {
    iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2c45);
    if (*(uint *)(iVar7 + 0x18) < 0x10) {
      iVar7 = iVar7 + 4;
    }
    else {
      iVar7 = *(int *)(iVar7 + 4);
    }
    FUN_009c15e0(iVar7);
    FUN_009c0f00(1);
    FUN_009c0fe0();
  }
  bVar2 = FUN_006d36d0(param_1[1],3000,0x29e,"..\\SpellViewWnd.cpp");
  bVar4 = FUN_006d36d0(param_1[1],0x80c,0x128,"..\\SpellViewWnd.cpp");
  bVar4 = bVar3 & bVar2 & bVar4;
  param_2 = 0xfa1;
  local_8 = 8;
  do {
    if (param_1[1] == 0) {
      bVar9 = false;
    }
    else {
      uVar13 = 0;
      pTVar12 = &CText::RTTI_Type_Descriptor;
      pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar10 = 0;
      uVar8 = FUN_009c0700(param_2);
      iVar7 = ___RTDynamicCast(uVar8,uVar10,pTVar11,pTVar12,uVar13);
      if (iVar7 == 0) {
        FUN_009bfc70("..\\SpellViewWnd.cpp",param_2);
      }
      bVar9 = iVar7 != 0;
    }
    bVar4 = bVar4 & bVar9;
    param_2 = param_2 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  param_2 = 0x1389;
  local_8 = 8;
  do {
    if (param_1[1] == 0) {
      bVar9 = false;
    }
    else {
      uVar13 = 0;
      pTVar12 = &CSlot::RTTI_Type_Descriptor;
      pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar10 = 0;
      uVar8 = FUN_009c0700(param_2);
      iVar7 = ___RTDynamicCast(uVar8,uVar10,pTVar11,pTVar12,uVar13);
      if (iVar7 == 0) {
        FUN_009bfc70("..\\SpellViewWnd.cpp",param_2);
      }
      bVar9 = iVar7 != 0;
    }
    bVar4 = bVar4 & bVar9;
    param_2 = param_2 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  if (bVar4 != 0) {
    (**(code **)(*param_1 + 0x5c))(0);
    FUN_009bfcb0();
    FUN_009bfa80("SPELLVIEW",0);
    FUN_006f0590();
  }
  return bVar4;
}



// --- FUN_006f14f0 @ 006f14f0 (184 bytes) ---

void __thiscall FUN_006f14f0(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  float10 extraout_ST0;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  
  cVar1 = FUN_009bf150();
  if ((cVar1 != '\0') && (iVar2 = FUN_004dcc30(), 0x1e < iVar2)) {
    *(float *)(param_1 + 0xbc) = (float)extraout_ST0;
    FUN_006f03e0();
  }
  FUN_009bf140();
  iVar2 = 0x1389;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar8 = 0;
      pTVar7 = &CSlot::RTTI_Type_Descriptor;
      pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar5 = 0;
      uVar3 = FUN_009c0700(iVar2);
      piVar4 = (int *)___RTDynamicCast(uVar3,uVar5,pTVar6,pTVar7,uVar8);
      if (piVar4 == (int *)0x0) {
        FUN_009bfc70("..\\SpellViewWnd.cpp",iVar2);
      }
      else if (piVar4[0x14] == 3) {
        (**(code **)(*piVar4 + 8))(param_2,0);
      }
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x1391);
  return;
}



// --- FUN_006f15b0 @ 006f15b0 (1629 bytes) ---

void __thiscall FUN_006f15b0(int param_1,uint param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 *local_30;
  int local_2c;
  uint local_28;
  undefined4 local_24;
  undefined4 local_20;
  uint local_1c;
  int local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c01524;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = param_1;
  cVar2 = (**(code **)(*DAT_00d76b9c + 0x38))(0,(int)(short)param_2);
  if (cVar2 != '\0') {
    local_38 = 2;
    local_34 = 0x233a;
    local_30 = &DAT_00c4f132;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_38);
    ExceptionList = local_10;
    return;
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  cVar2 = FUN_0068e780();
  if ((cVar2 != '\0') || (iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x30))(param_2), iVar3 == 0)) {
    ExceptionList = local_10;
    return;
  }
  local_28 = **(uint **)(param_1 + 0xdc);
  local_11 = '\0';
  local_2c = param_1 + 0xd8;
  while( true ) {
    iVar4 = local_2c;
    local_1c = *(uint *)(param_1 + 0xdc);
    if ((local_2c == 0) || (local_2c != param_1 + 0xd8)) {
      FUN_004dd294();
    }
    if (local_28 == local_1c) goto LAB_006f16d7;
    if (iVar4 == 0) {
      FUN_004dd294();
    }
    if (local_28 == *(uint *)(iVar4 + 4)) {
      FUN_004dd294();
    }
    if (*(ushort *)(local_28 + 0xe) == param_2) break;
    FUN_006293d0();
  }
  local_11 = '\x01';
LAB_006f16d7:
  iVar4 = FUN_00604210();
  local_28 = iVar4;
  if (((*(int *)(iVar4 + 0x141c) == 0) ||
      (*(int *)(iVar4 + 0x1420) - *(int *)(iVar4 + 0x141c) >> 1 == 0)) && (local_11 == '\0')) {
    local_1c = param_2 & 0xffff;
    piVar5 = (int *)FUN_00682340(&local_34,&local_1c);
    uVar1 = piVar5[1];
    local_1c = *(uint *)(iVar4 + 0x430);
    if ((*piVar5 == 0) || (*piVar5 != iVar4 + 0x42c)) {
      FUN_004dd294();
    }
    if (uVar1 == local_1c) {
      ExceptionList = local_10;
      return;
    }
  }
  iVar4 = local_18;
  cVar2 = FUN_006efba0(iVar3,1);
  if (cVar2 == '\0') {
    ExceptionList = local_10;
    return;
  }
  iVar6 = *(int *)(iVar3 + 0xa0);
  if (((iVar6 == 2) || (iVar6 == 4)) || ((iVar6 == 3 || (iVar6 == 1)))) {
    (**(code **)(*(int *)(DAT_00d75948 + 0x10) + 0x30))(param_2,0,0,0);
    ExceptionList = local_10;
    return;
  }
  if (iVar6 != 5) {
    if (iVar6 != 6) {
      ExceptionList = local_10;
      return;
    }
    if (*(int *)(iVar4 + 0xc0) != 0) {
      piVar5 = (int *)FUN_006cf980();
      (**(code **)(*piVar5 + 4))(*(undefined4 *)(iVar4 + 0xc0));
      *(undefined4 *)(iVar4 + 0xc0) = 0;
    }
    iVar3 = FUN_00401370(0x24);
    local_8 = 2;
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_006f2890(param_2);
    }
    local_8 = 0xffffffff;
    *(int *)(iVar4 + 0xc0) = iVar3;
    if (iVar3 == 0) {
      ExceptionList = local_10;
      return;
    }
    puVar9 = (undefined4 *)FUN_006cf980();
    (**(code **)*puVar9)(*(undefined4 *)(iVar4 + 0xc0));
    FUN_006cc760();
    ExceptionList = local_10;
    return;
  }
  local_30 = *(undefined1 **)(iVar3 + 0x9c);
  if ((*(uint *)(iVar3 + 0x98) & 0x400000) == 0) {
    iVar4 = *(int *)(DAT_00d75948 + 0x50);
  }
  else {
    iVar4 = FUN_00604210();
    iVar4 = *(int *)(iVar4 + 0x4c8);
    FUN_00611b40(iVar4);
  }
  piVar5 = (int *)FUN_00604250(iVar4);
  if (piVar5 != (int *)0x0) {
    local_30 = *(undefined1 **)(iVar3 + 0x9c);
    if (((*(uint *)(iVar3 + 0x98) & 0x400000) != 0) &&
       (iVar6 = FUN_00604210(), iVar4 != *(int *)(iVar6 + 0x4c8))) {
      if (*(uint *)(iVar3 + 0x8c) < 0x10) {
        local_30 = (undefined1 *)(iVar3 + 0x78);
      }
      else {
        local_30 = *(undefined1 **)(iVar3 + 0x78);
      }
      local_38 = 2;
      local_34 = 0x280d;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_38);
      ExceptionList = local_10;
      return;
    }
    iVar6 = FUN_0060aaf0(piVar5);
    if (iVar6 != 0) {
      local_30 = *(undefined1 **)(iVar3 + 0x9c);
      if ((*(uint *)(iVar3 + 0x98) & 0x10000) == 0) {
        if ((*(byte *)(piVar5[7] + 0x40) & 1) == 0) {
          if ((*(int *)(iVar3 + 0x94) == 2) || (*(int *)(iVar3 + 0x94) == 3)) {
            cVar2 = (**(code **)(*piVar5 + 100))();
          }
          else {
            cVar2 = (**(code **)(*piVar5 + 0x60))();
          }
          if (cVar2 != '\0') goto LAB_006f18d0;
        }
      }
      else if ((*(byte *)(piVar5[7] + 0x40) & 1) != 0) {
        FUN_006ca1f0(param_2,iVar4,0,0);
        ExceptionList = local_10;
        return;
      }
    }
    piVar7 = (int *)FUN_006299b0(piVar5);
    if (((piVar7 != (int *)0x0) && (cVar2 = (**(code **)(*piVar7 + 100))(), cVar2 != '\0')) &&
       (local_30 = *(undefined1 **)(iVar3 + 0x9c), (*(uint *)(iVar3 + 0x98) & 0x10000) == 0))
    goto LAB_006f1add;
  }
  iVar6 = local_18;
  local_30 = *(undefined1 **)(iVar3 + 0x9c);
  if ((*(uint *)(iVar3 + 0x98) & 0x400000) == 0) {
    iVar6 = FUN_0060aa80();
    if ((((*(byte *)(iVar6 + 0xd2) & 2) != 0) &&
        (local_30 = *(undefined1 **)(iVar3 + 0x9c), (*(uint *)(iVar3 + 0x98) & 0x10000) == 0)) &&
       ((*(int *)(iVar3 + 0x94) == 2 || (*(int *)(iVar3 + 0x94) == 3)))) {
      FUN_006ca1f0(param_2,*(undefined4 *)(local_28 + 0x114),0,0);
      ExceptionList = local_10;
      return;
    }
    if (piVar5 != (int *)0x0) {
      iVar6 = FUN_006b6ca0(piVar5);
      if (iVar6 == 0) {
LAB_006f1add:
        FUN_006ca1f0(param_2,iVar4,0,0);
        ExceptionList = local_10;
        return;
      }
      local_30 = *(undefined1 **)(iVar3 + 0x9c);
      if (((*(uint *)(iVar3 + 0x98) & 0x20) == 0) ||
         (((iVar6 = *(int *)(iVar6 + 0x44), iVar6 != 3 && (iVar6 != 6)) && (iVar6 != 10)))) {
LAB_006f18d0:
        FUN_006ca1f0(param_2,iVar4,0,0);
        ExceptionList = local_10;
        return;
      }
      if (*(uint *)(iVar3 + 0x8c) < 0x10) {
        local_1c = iVar3 + 0x78;
      }
      else {
        local_1c = *(uint *)(iVar3 + 0x78);
      }
      local_24 = 2;
      local_20 = 0x2441;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_24);
    }
    iVar6 = local_18;
    if (*(int *)(local_18 + 0xc4) != 0) {
      piVar5 = (int *)FUN_006cf980();
      (**(code **)(*piVar5 + 4))(*(undefined4 *)(iVar6 + 0xc4));
      *(undefined4 *)(iVar6 + 0xc4) = 0;
    }
    local_28 = FUN_00401370(0x20);
    local_8 = 1;
  }
  else {
    if (*(int *)(local_18 + 0xc4) != 0) {
      piVar5 = (int *)FUN_006cf980();
      (**(code **)(*piVar5 + 4))(*(undefined4 *)(iVar6 + 0xc4));
      *(undefined4 *)(iVar6 + 0xc4) = 0;
    }
    local_28 = FUN_00401370(0x20);
    local_8 = 0;
  }
  if (local_28 == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = FUN_006f29d0(param_2);
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(iVar6 + 0xc4) = uVar8;
  puVar9 = (undefined4 *)FUN_006cf980();
  (**(code **)*puVar9)(*(undefined4 *)(iVar6 + 0xc4));
  ExceptionList = local_10;
  return;
}



// --- FUN_006f1c10 @ 006f1c10 (672 bytes) ---

undefined4 __thiscall FUN_006f1c10(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = *param_2;
  if (iVar2 < 0x189) {
    if (iVar2 == 0x188) {
      FUN_006ef8a0(param_2[1] + 0x14,*(undefined1 *)(param_2[1] + 0x10));
LAB_006f1ce2:
      FUN_006f0b30();
      return 1;
    }
    switch(iVar2) {
    case 0x48:
      local_8 = ((undefined4 *)param_2[1])[1];
      local_c = *(undefined4 *)param_2[1];
      (**(code **)(*param_1 + 0x1c))(&local_c,0);
      return 1;
    case 0x68:
      if (param_1[0x30] != 0) {
        param_1[0x30] = 0;
      }
      if (param_1[0x31] != 0) {
        param_1[0x31] = 0;
        return 1;
      }
      break;
    case 0x86:
      FUN_006f15b0(param_2[1]);
      return 1;
    case 0x87:
      FUN_006ef600();
      return 1;
    }
  }
  else {
    switch(iVar2 + -0x3e9) {
    case 0:
      local_1c = 0x3ea;
      local_18 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x4d,&local_1c);
      local_24 = 0x3ea;
      local_20 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x45,&local_24);
      local_2c = 0x3ea;
      local_28 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x5d,&local_2c);
      cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0x92);
      if (cVar1 != '\0') {
        local_34 = 0x3ea;
        local_30 = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x92,&local_34);
      }
      cVar1 = FUN_009bf710();
      if (cVar1 != '\0') {
        FUN_009bfcb0();
      }
      (**(code **)(*param_1 + 0x5c))(1);
      *(undefined2 *)(param_1 + 0x29) = 0;
      FUN_006f0b30();
      if (param_1[0x2b] != 0) {
        FUN_009c0f00(1);
      }
      if (param_1[0x2c] != 0) {
        FUN_009c0f00(0);
      }
      if (param_1[0x2a] != 0) {
        FUN_009c0f00(0);
      }
      iVar2 = FUN_00604210();
      if (*(int *)(iVar2 + 0x1c) < 0x2d) {
        FUN_009c0f00(3);
      }
      else {
        FUN_009c0f00(0);
        FUN_009c0fe0();
      }
      if (param_1[0x2e] != 0) {
        FUN_009c0f00(0);
        return 1;
      }
      break;
    case 1:
      (**(code **)(*param_1 + 0x5c))(0);
      break;
    case 3:
      cVar1 = FUN_009bf150();
      if (cVar1 == '\0') {
        FUN_006f0590();
        return 1;
      }
      goto LAB_006f1ce2;
    case 4:
      cVar1 = FUN_009bf150();
      if (cVar1 == '\0') {
        param_2 = (int *)0x3e9;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x21,&param_2);
        return 1;
      }
      local_14 = 0x3ea;
      local_10 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x21,&local_14);
      return 1;
    }
  }
  return 1;
}



// --- FUN_006f1f20 @ 006f1f20 (1006 bytes) ---

undefined4 __thiscall FUN_006f1f20(int *param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 *local_50;
  undefined4 local_4c;
  undefined4 *local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 *local_38;
  undefined4 local_34;
  undefined4 *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar4 = param_2;
  if (param_2 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\SpellViewWnd.cpp",0x1cf);
  }
  uVar1 = *(uint *)(*(int *)(iVar4 + 8) + 4);
  if (0x80c < uVar1) {
    if (0x82a < uVar1) {
      if (uVar1 == 9000) {
        local_58 = 0xd8;
        local_54 = 0x21;
        local_50 = (undefined1 *)0x20d8;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_58);
      }
      else if ((uVar1 == 99999) && (cVar2 = (**(code **)(*DAT_00d76b9c + 8))(0xca), cVar2 != '\0'))
      {
        local_14 = 0x3e9;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xca,&local_14);
      }
      goto switchD_006f1f7c_caseD_7db;
    }
    if (uVar1 == 0x82a) {
      FUN_00604210();
      cVar2 = FUN_006f24e0();
      if (cVar2 == '\0') {
        local_40 = FUN_005f96d0(0x2c66);
        local_44 = 3;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_44);
        FUN_009c0f00(0);
        return 0;
      }
      puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x20))();
      local_18 = puVar3[1];
      local_1c = *puVar3;
      cVar2 = (**(code **)(*DAT_00d76b9c + 8))(0x92);
      if (cVar2 != '\0') {
        local_48 = &local_1c;
        local_4c = 0x48;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x92,&local_4c);
        puVar3 = &local_10;
        local_10 = 0x3e9;
        uVar6 = 0x92;
        goto LAB_006f20fc;
      }
    }
    else {
      if (uVar1 == 0x816) {
        puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x20))();
        local_18 = puVar3[1];
        local_1c = *puVar3;
        local_38 = &local_1c;
        local_3c = 0x48;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x4d,&local_3c);
        puVar3 = &local_c;
        local_c = 0x3e9;
        uVar6 = 0x4d;
      }
      else {
        if (uVar1 != 0x820) goto switchD_006f1f7c_caseD_7db;
        puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x20))();
        local_18 = puVar3[1];
        local_1c = *puVar3;
        local_30 = &local_1c;
        local_34 = 0x48;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x5d,&local_34);
        puVar3 = &local_8;
        local_8 = 0x3e9;
        uVar6 = 0x5d;
      }
LAB_006f20fc:
      (**(code **)(*DAT_00d76b9c + 0x10))(uVar6,puVar3);
    }
    (**(code **)(*param_1 + 0x5c))(0);
LAB_006f2114:
    FUN_009c0570(*(undefined4 *)(*(int *)(param_1[1] + 8) + 4),0x10000,0);
    goto switchD_006f1f7c_caseD_7db;
  }
  if (uVar1 == 0x80c) {
switchD_006f1f7c_caseD_7ee:
    local_2c = 0x3ea;
    local_28 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x21,&local_2c);
  }
  else {
    switch(uVar1) {
    case 0x7da:
      if (*(int *)(param_1[0x2b] + 0x3c) == 1) break;
      FUN_009c0f00(1);
      FUN_009c0fe0();
      FUN_009c0fe0();
      FUN_009c0fe0();
      goto LAB_006f2114;
    case 0x7e4:
      puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x20))();
      local_18 = puVar3[1];
      local_1c = *puVar3;
      local_20 = &local_1c;
      local_24 = 0x48;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x45,&local_24);
      puVar3 = &param_2;
      param_2 = 0x3e9;
      uVar6 = 0x45;
      goto LAB_006f20fc;
    case 0x7ee:
      goto switchD_006f1f7c_caseD_7ee;
    case 0x7f8:
      *(short *)(param_1 + 0x29) = (short)param_1[0x29] + -1;
      FUN_006f0b30();
      break;
    case 0x802:
      *(short *)(param_1 + 0x29) = (short)param_1[0x29] + 1;
      FUN_006f0b30();
    }
  }
switchD_006f1f7c_caseD_7db:
  FUN_005ec360();
  cVar2 = FUN_005ec040(4);
  if ((cVar2 != '\0') && (uVar1 - 0x1389 < 8)) {
    param_2 = 0;
    cVar2 = FUN_006e3e40(&param_2,uVar1,"..\\SpellViewWnd.cpp");
    if ((cVar2 != '\0') &&
       ((*(int *)(param_2 + 0x50) != 3 && (iVar4 = FUN_006ef700(uVar1), iVar4 != 0)))) {
      iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x30))(iVar4);
      if ((iVar5 != 0) && (*(int *)(iVar5 + 0x90) == 5)) {
        local_58 = 2;
        local_54 = 0x233d;
        local_50 = &DAT_00c4f132;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_58);
        return 1;
      }
      FUN_006f15b0(iVar4);
    }
  }
  return 1;
}



// --- FUN_006f2360 @ 006f2360 (203 bytes) ---

undefined4 FUN_006f2360(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 *local_8;
  
  iVar2 = *(int *)(*(int *)(param_1 + 8) + 4);
  FUN_005ec360();
  cVar1 = FUN_005ec040(4);
  if ((cVar1 == '\0') && (iVar2 - 0x1389U < 8)) {
    param_1 = 0;
    cVar1 = FUN_006e3e40(&param_1,iVar2,"..\\SpellViewWnd.cpp");
    if ((cVar1 != '\0') && (*(int *)(param_1 + 0x50) != 3)) {
      iVar2 = FUN_006ef700(iVar2);
      if (iVar2 != 0) {
        iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x30))(iVar2);
        if ((iVar3 != 0) && (*(int *)(iVar3 + 0x90) == 5)) {
          local_10 = 2;
          local_c = 0x233d;
          local_8 = &DAT_00c4f132;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_10);
          return 1;
        }
        FUN_006f15b0(iVar2);
      }
    }
  }
  return 1;
}



// --- FUN_006f2430 @ 006f2430 (51 bytes) ---

void * FUN_006f2430(void *param_1,int param_2,void *param_3)

{
  rsize_t _DstSize;
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  _DstSize = iVar1 * 4;
  if (0 < iVar1) {
    _memmove_s(param_3,_DstSize,param_1,_DstSize);
  }
  return (void *)(_DstSize + (int)param_3);
}



// --- FUN_006f2470 @ 006f2470 (110 bytes) ---

void __thiscall FUN_006f2470(int param_1,int *param_2,ushort *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int local_14;
  undefined4 *local_10;
  int local_c;
  undefined4 *local_8;
  
  local_8 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)local_8[1] + 0x11) == '\0') {
    puVar2 = (undefined4 *)local_8[1];
    do {
      if (*(ushort *)(puVar2 + 3) < *param_3) {
        puVar3 = (undefined4 *)puVar2[2];
      }
      else {
        puVar3 = (undefined4 *)*puVar2;
        local_8 = puVar2;
      }
      puVar2 = puVar3;
    } while (*(char *)((int)puVar3 + 0x11) == '\0');
  }
  local_c = param_1;
  if ((local_8 == *(undefined4 **)(param_1 + 4)) || (*param_3 < *(ushort *)(local_8 + 3))) {
    local_14 = param_1;
    local_10 = *(undefined4 **)(param_1 + 4);
    piVar4 = &local_14;
  }
  else {
    piVar4 = &local_c;
  }
  iVar1 = piVar4[1];
  *param_2 = *piVar4;
  param_2[1] = iVar1;
  return;
}



// --- FUN_006f24e0 @ 006f24e0 (155 bytes) ---

undefined4 __fastcall FUN_006f24e0(int param_1)

{
  int iVar1;
  int iVar2;
  uint local_10;
  int local_c;
  int local_8;
  
  local_8 = 0xf628;
  while( true ) {
    iVar2 = local_8;
    FUN_006fb9a0(&local_10,&local_8);
    iVar1 = *(int *)(param_1 + 0x448);
    if ((local_10 == 0) || (local_10 != param_1 + 0x444U)) {
      FUN_004dd294();
    }
    if (local_c != iVar1) break;
    local_8 = iVar2 + 1;
    if (0xf63a < local_8) {
      local_8 = 0xfde9;
      while( true ) {
        iVar2 = local_8;
        FUN_006fb9a0(&local_10,&local_8);
        iVar1 = *(int *)(param_1 + 0x448);
        if ((local_10 == 0) || (local_10 != param_1 + 0x444U)) {
          FUN_004dd294();
        }
        if (local_c != iVar1) break;
        local_8 = iVar2 + 1;
        if (0xfe4b < local_8) {
          return 0;
        }
      }
      return 1;
    }
  }
  return 1;
}



// --- FUN_006f2580 @ 006f2580 (101 bytes) ---

void FUN_006f2580(void)

{
  code *pcVar1;
  undefined **local_54 [10];
  undefined1 local_2c [4];
  undefined1 local_28;
  undefined4 local_18;
  undefined4 local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16c58;
  pvStack_10 = ExceptionList;
  local_14 = 0xf;
  local_18 = 0;
  local_28 = 0;
  ExceptionList = &pvStack_10;
  FUN_004096a0("invalid vector<T> subscript",0x1b);
  local_8 = 0;
  FUN_004097a0(local_2c);
  local_54[0] = std::out_of_range::vftable;
  __CxxThrowException_8(local_54,&DAT_00cdbb2c);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_006f25f0 @ 006f25f0 (431 bytes) ---

void __thiscall
FUN_006f25f0(int param_1,int *param_2,char param_3,undefined4 *param_4,undefined4 param_5)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined **local_54 [10];
  undefined1 local_2c [4];
  undefined1 local_28;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16c58;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (0x3ffffffd < *(uint *)(param_1 + 8)) {
    local_14 = 0xf;
    local_18 = 0;
    local_28 = 0;
    ExceptionList = &local_10;
    FUN_004096a0("map/set<T> too long",0x13);
    local_8 = 0;
    FUN_004097a0(local_2c);
    local_54[0] = std::length_error::vftable;
    __CxxThrowException_8(local_54,&DAT_00cdb1f0);
  }
  piVar5 = (int *)FUN_00629d60(*(undefined4 *)(param_1 + 4),param_4,*(undefined4 *)(param_1 + 4),
                               param_5,0);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  if (param_4 == *(undefined4 **)(param_1 + 4)) {
    (*(undefined4 **)(param_1 + 4))[1] = piVar5;
    **(undefined4 **)(param_1 + 4) = piVar5;
    *(int **)(*(int *)(param_1 + 4) + 8) = piVar5;
  }
  else if (param_3 == '\0') {
    param_4[2] = piVar5;
    if (param_4 == *(undefined4 **)(*(int *)(param_1 + 4) + 8)) {
      *(int **)(*(int *)(param_1 + 4) + 8) = piVar5;
    }
  }
  else {
    *param_4 = piVar5;
    if (param_4 == (undefined4 *)**(int **)(param_1 + 4)) {
      **(int **)(param_1 + 4) = (int)piVar5;
    }
  }
  cVar1 = *(char *)(piVar5[1] + 0x10);
  piVar7 = piVar5;
  while (cVar1 == '\0') {
    piVar6 = piVar7 + 1;
    piVar2 = (int *)*piVar6;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar4 = piVar3[2];
      if (*(char *)(iVar4 + 0x10) == '\0') {
        *(undefined1 *)(piVar2 + 4) = 1;
        *(undefined1 *)(iVar4 + 0x10) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x10) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          FUN_00629af0(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x10) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x10) = 0;
        FUN_00629370(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar4 = *piVar3;
      if (*(char *)(iVar4 + 0x10) == '\0') {
        *(undefined1 *)(piVar2 + 4) = 1;
        *(undefined1 *)(iVar4 + 0x10) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x10) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)*piVar2) {
          FUN_00629370(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x10) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x10) = 0;
        FUN_00629af0(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    cVar1 = *(char *)(piVar7[1] + 0x10);
  }
  iVar4 = *(int *)(*(int *)(param_1 + 4) + 4);
  *param_2 = param_1;
  param_2[1] = (int)piVar5;
  *(undefined1 *)(iVar4 + 0x10) = 1;
  ExceptionList = local_10;
  return;
}



// --- FUN_006f27a0 @ 006f27a0 (178 bytes) ---

void __thiscall FUN_006f27a0(int param_1,int *param_2,ushort *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  bool bVar5;
  undefined4 uVar6;
  int local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  puVar4 = *(undefined4 **)(param_1 + 4);
  bVar5 = true;
  local_8 = CONCAT31(local_8._1_3_,1);
  if (*(char *)((int)puVar4[1] + 0x11) == '\0') {
    puVar2 = (undefined4 *)puVar4[1];
    do {
      puVar4 = puVar2;
      bVar5 = *param_3 < *(ushort *)(puVar4 + 3);
      local_8 = CONCAT31(local_8._1_3_,bVar5);
      if (bVar5) {
        puVar2 = (undefined4 *)*puVar4;
      }
      else {
        puVar2 = (undefined4 *)puVar4[2];
      }
    } while (*(char *)((int)puVar2 + 0x11) == '\0');
  }
  local_10 = param_1;
  local_c = puVar4;
  if (bVar5) {
    if (puVar4 == (undefined4 *)**(int **)(param_1 + 4)) {
      uVar6 = 1;
      goto LAB_006f27fa;
    }
    FUN_006e40e0();
  }
  uVar6 = local_8;
  if (*param_3 <= *(ushort *)(local_c + 3)) {
    *param_2 = local_10;
    param_2[1] = (int)local_c;
    *(undefined1 *)(param_2 + 2) = 0;
    return;
  }
LAB_006f27fa:
  piVar3 = (int *)FUN_006f25f0(&local_10,uVar6,puVar4,param_3);
  iVar1 = piVar3[1];
  *param_2 = *piVar3;
  param_2[1] = iVar1;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- FUN_006f2860 @ 006f2860 (30 bytes) ---

undefined4 __thiscall FUN_006f2860(undefined4 param_1,byte param_2)

{
  FUN_006efaa0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006f2890 @ 006f2890 (130 bytes) ---

undefined4 * __thiscall FUN_006f2890(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c01538;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined1 *)(param_1 + 1) = 1;
  param_1[2] = 0;
  param_1[3] = 5;
  local_8 = 0;
  *param_1 = CCursorUseSpellAtGround::vftable;
  iVar1 = FUN_006ced20();
  param_1[5] = iVar1;
  *(undefined1 *)(iVar1 + 0x11) = 1;
  *(undefined4 *)(param_1[5] + 4) = param_1[5];
  *(undefined4 *)param_1[5] = param_1[5];
  *(undefined4 *)(param_1[5] + 8) = param_1[5];
  param_1[6] = 0;
  param_1[7] = param_2;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006f2920 @ 006f2920 (79 bytes) ---

void __fastcall FUN_006f2920(undefined4 *param_1)

{
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c01538;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = CCursorUseSpellAtGround::vftable;
  local_8 = 0;
  local_14 = param_1;
  FUN_0092c360(local_1c,param_1 + 4,*(undefined4 *)param_1[5],param_1 + 4,(undefined4 *)param_1[5]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[5]);
}



// --- FUN_006f29a0 @ 006f29a0 (30 bytes) ---

undefined4 __thiscall FUN_006f29a0(undefined4 param_1,byte param_2)

{
  FUN_006f2920();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006f29d0 @ 006f29d0 (130 bytes) ---

undefined4 * __thiscall FUN_006f29d0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c01538;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined1 *)(param_1 + 1) = 1;
  param_1[2] = 0;
  param_1[3] = 6;
  local_8 = 0;
  *param_1 = CCursorUseSpellToLE::vftable;
  iVar1 = FUN_006ced20();
  param_1[5] = iVar1;
  *(undefined1 *)(iVar1 + 0x11) = 1;
  *(undefined4 *)(param_1[5] + 4) = param_1[5];
  *(undefined4 *)param_1[5] = param_1[5];
  *(undefined4 *)(param_1[5] + 8) = param_1[5];
  param_1[6] = 0;
  param_1[7] = param_2;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006f2a60 @ 006f2a60 (79 bytes) ---

void __fastcall FUN_006f2a60(undefined4 *param_1)

{
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c01538;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = CCursorUseSpellToLE::vftable;
  local_8 = 0;
  local_14 = param_1;
  FUN_0092c360(local_1c,param_1 + 4,*(undefined4 *)param_1[5],param_1 + 4,(undefined4 *)param_1[5]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[5]);
}



// --- FUN_006f2ae0 @ 006f2ae0 (30 bytes) ---

undefined4 __thiscall FUN_006f2ae0(undefined4 param_1,byte param_2)

{
  FUN_006f2a60();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006f2b10 @ 006f2b10 (95 bytes) ---

void __fastcall FUN_006f2b10(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0155b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(4);
  local_8 = 0;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_006c9dd0();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(param_1 + 0x30) = uVar2;
  FUN_006c9f40();
  ExceptionList = local_10;
  return;
}



// --- FUN_006f2b70 @ 006f2b70 (35 bytes) ---

void __fastcall FUN_006f2b70(int *param_1)

{
  if ((undefined4 *)param_1[0xc] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0xc])(1);
    param_1[0xc] = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x006f2b91. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 100))();
  return;
}



// --- FUN_006f2ba0 @ 006f2ba0 (13 bytes) ---

void __fastcall FUN_006f2ba0(int param_1)

{
  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_006c9d00();
    return;
  }
  return;
}



// --- FUN_006f2bb0 @ 006f2bb0 (13 bytes) ---

void __fastcall FUN_006f2bb0(int param_1)

{
  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_006c9db0();
    return;
  }
  return;
}



// --- FUN_006f2be0 @ 006f2be0 (34 bytes) ---

void FUN_006f2be0(void)

{
  FUN_009bbee0();
  FUN_009bb460(0);
  if (DAT_00d76c50 != 0) {
    FUN_00771350();
    return;
  }
  return;
}



// --- FUN_006f2c10 @ 006f2c10 (15 bytes) ---

void FUN_006f2c10(void)

{
  FUN_00771520();
  return;
}



// --- FUN_006f2c20 @ 006f2c20 (15 bytes) ---

void FUN_006f2c20(void)

{
  FUN_007711a0();
  return;
}



// --- FUN_006f2c30 @ 006f2c30 (27 bytes) ---

void FUN_006f2c30(short param_1,undefined4 param_2)

{
  FUN_007710c0((int)param_1,param_2);
  return;
}



// --- FUN_006f2c50 @ 006f2c50 (11 bytes) ---

void FUN_006f2c50(void)

{
  FUN_00771350();
  return;
}



// --- FUN_006f2c60 @ 006f2c60 (31 bytes) ---

void FUN_006f2c60(short param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00771040((int)param_1,param_2,param_3);
  return;
}



// --- FUN_006f2c80 @ 006f2c80 (15 bytes) ---

void FUN_006f2c80(void)

{
  FUN_00771640();
  return;
}



