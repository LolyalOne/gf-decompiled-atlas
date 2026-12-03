// === GrandFantasia.exe FULL DECOMPILE batch_0340.c (funcs 13561..13600 / 52225) ===

// --- FUN_0072aaa0 @ 0072aaa0 (544 bytes) ---

undefined4 __thiscall FUN_0072aaa0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c04072;
  local_10 = ExceptionList;
  iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (iVar1 == 0x2ee1) {
    if (*(char *)(param_1 + 0xbc) == '\0') {
      ExceptionList = &local_10;
      cVar3 = FUN_006e3e40(param_1 + 0xb8,0x2ee1,"..\\ElfAttackWnd.cpp");
      if (cVar3 != '\0') {
        FUN_009c2110(3,0);
      }
      local_14 = 0xf;
      local_18 = 0;
      local_28 = local_28 & 0xffffff00;
      FUN_004096a0(&DAT_00c4f132,0);
      local_8 = 0;
      FUN_00639670(3,*(undefined4 *)(param_1 + 0xd4),0,0,local_2c);
      if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_28);
      }
    }
    else if (*(char *)(param_1 + 0xbc) == '\x02') {
      ExceptionList = &local_10;
      cVar3 = FUN_006e3e40(param_1 + 0xb8,0x2ee1,"..\\ElfAttackWnd.cpp");
      if (cVar3 != '\0') {
        FUN_009c2110(3,0);
      }
      uVar4 = FUN_00409840(&DAT_00c4f132);
      local_8 = 1;
      FUN_00639670(6,0,0,0,uVar4);
      if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_28);
      }
    }
  }
  else if (iVar1 - 11000U < 5) {
    if (*(char *)(param_1 + 0xbc) == '\0') {
      ExceptionList = &local_10;
      cVar3 = FUN_006e3e40(param_1 + 0xb8,iVar1,"..\\ElfAttackWnd.cpp");
      if (cVar3 != '\0') {
        FUN_009c2110(3,0);
      }
      uVar4 = FUN_00409840(&DAT_00c4f132);
      local_8 = 2;
      FUN_00639670(3,*(undefined4 *)(param_1 + -0xab20 + iVar1 * 4),0,0,uVar4);
    }
    else {
      if (*(char *)(param_1 + 0xbc) != '\x02') {
        return 1;
      }
      ExceptionList = &local_10;
      cVar3 = FUN_006e3e40((int *)(param_1 + 0xb8),iVar1,"..\\ElfAttackWnd.cpp");
      if (cVar3 == '\0') {
        ExceptionList = local_10;
        return 1;
      }
      iVar2 = *(int *)(*(int *)(param_1 + 0xb8) + 0x1c);
      if (iVar2 == 0) {
        ExceptionList = local_10;
        return 1;
      }
      cVar3 = (**(code **)(*DAT_00d76b9c + 0x38))(0,iVar2);
      if (cVar3 != '\0') {
        ExceptionList = local_10;
        return 1;
      }
      FUN_009c2110(3,0);
      uVar4 = FUN_00409840(&DAT_00c4f132);
      local_8 = 3;
      FUN_00639670(5,iVar1 + -11000,0,0,uVar4);
    }
    FUN_006703d0();
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_0072acf0 @ 0072acf0 (627 bytes) ---

bool __thiscall
FUN_0072acf0(int param_1,undefined1 *param_2,int param_3,undefined4 param_4,int param_5)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  
  iVar2 = param_3;
  if (param_3 == 12000) {
    cVar1 = *(char *)(param_1 + 0xbc);
    if (cVar1 == '\x01') {
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x33ca);
      if (*(uint *)(iVar2 + 0x18) < 0x10) {
        pcVar6 = (char *)(iVar2 + 4);
      }
      else {
        pcVar6 = *(char **)(iVar2 + 4);
      }
      pcVar3 = pcVar6;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar6,(int)pcVar3 - (int)(pcVar6 + 1));
      return true;
    }
    if (cVar1 == '\0') {
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x33cb);
      if (*(uint *)(iVar2 + 0x18) < 0x10) {
        pcVar6 = (char *)(iVar2 + 4);
      }
      else {
        pcVar6 = *(char **)(iVar2 + 4);
      }
      pcVar3 = pcVar6;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar6,(int)pcVar3 - (int)(pcVar6 + 1));
      return true;
    }
    if (cVar1 != '\x02') {
      return true;
    }
    iVar2 = 0x33cc;
  }
  else {
    if (param_3 != 0x2ee1) {
      if (param_3 - 11000U < 5) {
        cVar1 = *(char *)(param_1 + 0xbc);
        if (cVar1 == '\x01') {
          iVar2 = *(int *)(param_1 + -0xab20 + param_3 * 4);
          if (iVar2 != -1) {
            *(int *)(param_5 + 0x40) = iVar2;
            return iVar2 != 0;
          }
        }
        else if (cVar1 == '\0') {
          iVar2 = *(int *)(param_1 + -0xab20 + param_3 * 4);
          if (iVar2 != 0) {
            uVar4 = FUN_00729110(iVar2);
            FUN_00500040(uVar4);
            return true;
          }
        }
        else if (cVar1 == '\x02') {
          param_3 = 0;
          cVar1 = FUN_006e3e40(&param_3,iVar2,"..\\ElfAttackWnd.cpp");
          iVar2 = param_3;
          if ((cVar1 != '\0') && (*(int *)(param_3 + 0x1c) != 0)) {
            iVar5 = ___RTDynamicCast(param_5,0,&SDETAIL_TIPS::RTTI_Type_Descriptor,
                                     &SDETAIL_TIPS_SPELL::RTTI_Type_Descriptor,0);
            *(undefined4 *)(iVar5 + 0x40) = *(undefined4 *)(iVar2 + 0x1c);
            *param_2 = 1;
            return true;
          }
        }
      }
      else if (param_3 == 0x4e21) {
        iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x1a1);
        if (*(uint *)(iVar2 + 0x18) < 0x10) {
          FUN_005000d0(iVar2 + 4);
          return true;
        }
        FUN_005000d0(*(undefined4 *)(iVar2 + 4));
        return true;
      }
      return false;
    }
    cVar1 = *(char *)(param_1 + 0xbc);
    if (cVar1 == '\x01') {
      iVar2 = *(int *)(param_1 + 0xd4);
      *(int *)(param_5 + 0x40) = iVar2;
      return iVar2 != 0;
    }
    if (cVar1 == '\0') {
      uVar4 = FUN_00729110(*(undefined4 *)(param_1 + 0xd4));
      uVar4 = FUN_004095b0(uVar4,0,0xffffffff);
      cVar1 = FUN_00617a50(uVar4,&DAT_00c4f132);
      if (cVar1 == '\0') {
        return false;
      }
      return true;
    }
    if (cVar1 != '\x02') {
      return false;
    }
    iVar2 = 0x33d2 - (uint)(*(int *)(param_1 + 0x11c) != 0);
  }
  uVar4 = FUN_005f96d0(iVar2);
  FUN_005000d0(uVar4);
  return true;
}



// --- FUN_0072af70 @ 0072af70 (1444 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __thiscall
FUN_0072af70(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  
  if ((((param_3 == 12000) || (param_3 == 0x2ee1)) || (param_3 == 0x2ee2)) ||
     (((param_3 == 0x2ee3 || (param_3 == 0x2ee4)) || ((param_3 == 0x2ee5 || (param_3 == 0x2ee6))))))
  {
    iVar2 = ___RTDynamicCast(param_5,0,&SDETAIL_TIPS::RTTI_Type_Descriptor,
                             &SDETAIL_TIPS_ITEM::RTTI_Type_Descriptor,0);
    if (iVar2 != 0) {
      cVar1 = FUN_006e3e40();
      if (cVar1 != '\0') {
        iVar3 = FUN_00604210();
        if (*(int *)(iVar3 + 0x208) == 0) {
          return false;
        }
        iVar3 = FUN_006948f0(0,*(undefined4 *)(*(int *)(param_1 + 0xb8) + 0x1c));
        *(int *)(iVar2 + 0x48) = iVar3;
        return iVar3 != 0;
      }
    }
    if (param_3 == 12000) {
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))();
      if (*(uint *)(iVar2 + 0x18) < 0x10) {
        pcVar4 = (char *)(iVar2 + 4);
      }
      else {
        pcVar4 = *(char **)(iVar2 + 4);
      }
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0();
      return true;
    }
    if (param_3 == 0x2ee1) {
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))();
      if (*(uint *)(iVar2 + 0x18) < 0x10) {
        pcVar4 = (char *)(iVar2 + 4);
      }
      else {
        pcVar4 = *(char **)(iVar2 + 4);
      }
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0();
      return true;
    }
    if (param_3 != 0x2ee2) {
      if (((param_3 == 0x2ee3) || (param_3 == 0x2ee4)) ||
         ((param_3 == 0x2ee5 || (param_3 == 0x2ee6)))) {
        FUN_005f96d0();
        FUN_005000d0();
      }
      return true;
    }
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))();
    if (0xf < *(uint *)(iVar2 + 0x18)) {
      FUN_005000d0(*(undefined4 *)(iVar2 + 4));
      return true;
    }
    FUN_005000d0(iVar2 + 4);
    return true;
  }
  if (((param_3 == 0x2f44) || (param_3 == 0x2f45)) || (param_3 == 0x2f46)) {
    iVar2 = ___RTDynamicCast(param_5,0,&SDETAIL_TIPS::RTTI_Type_Descriptor,
                             &SDETAIL_TIPS_SPELL::RTTI_Type_Descriptor,0);
    if (iVar2 != 0) {
      cVar1 = FUN_006e3e40();
      if ((cVar1 != '\0') &&
         (iVar2 = *(int *)(*(int *)(param_1 + 0xb8) + 0x1c), *(int *)(param_5 + 0x40) = iVar2,
         iVar2 != 0)) {
        return true;
      }
    }
    if (param_3 == 0x2f44) {
      FUN_005f96d0();
      FUN_005000d0();
      return true;
    }
    if (param_3 != 0x2f45) {
      if (param_3 != 0x2f46) {
        return true;
      }
      FUN_005f96d0();
      FUN_005000d0();
      return true;
    }
    FUN_005f96d0();
    FUN_005000d0();
    return true;
  }
  FUN_005ef690();
  FUN_00603a70();
  iVar2 = FUN_00624c70();
  if (iVar2 == 0) {
    return false;
  }
  if (param_3 == 22000) {
    if (*(short *)(iVar2 + 0x274) != 0) {
      FUN_004fea80();
      FUN_005000d0();
      return true;
    }
    iVar2 = (int)*(short *)(iVar2 + 0x290);
    goto LAB_0072b05e;
  }
  if (param_3 == 0x55f1) {
    if (*(short *)(iVar2 + 0x276) == 0) {
      FUN_004fea80(&DAT_00c9746c,(int)*(short *)(iVar2 + 0x292));
      FUN_005000d0();
      return true;
    }
    FUN_004fea80();
    goto LAB_0072b06b;
  }
  if (param_3 == 0x55f2) {
    if (*(short *)(iVar2 + 0x278) == 0) {
      FUN_004fea80(&DAT_00c9746c,(int)*(short *)(iVar2 + 0x294));
      FUN_005000d0();
      return true;
    }
    FUN_004fea80();
    goto LAB_0072b06b;
  }
  if (param_3 == 0x55f3) {
    if (*(int *)(iVar2 + 0x27c) != 0) {
      FUN_004fea80();
      goto LAB_0072b06b;
    }
    iVar2 = *(int *)(iVar2 + 0x298);
  }
  else if (param_3 == 0x55f4) {
    if (*(int *)(iVar2 + 0x280) != 0) {
      FUN_004fea80();
      goto LAB_0072b06b;
    }
    iVar2 = *(int *)(iVar2 + 0x29c);
  }
  else {
    if (param_3 != 0x55f5) {
      if (param_3 == 0x55f6) {
        iVar3 = *(int *)(iVar2 + 0x288);
        if (iVar3 == 0) {
LAB_0072b22c:
          FUN_004fea80();
          goto LAB_0072b06b;
        }
        iVar2 = *(int *)(iVar2 + 0x2a4);
      }
      else {
        if (param_3 != 0x55f7) {
          return false;
        }
        iVar3 = *(int *)(iVar2 + 0x28c);
        if (iVar3 == 0) goto LAB_0072b22c;
        iVar2 = *(int *)(iVar2 + 0x2a8);
      }
      FUN_004fea80("%.02f + %.02f",(double)(_DAT_00c48178 * (float)iVar2),
                   (double)((float)iVar3 * _DAT_00c48178));
      goto LAB_0072b06b;
    }
    if (*(int *)(iVar2 + 0x284) != 0) {
      FUN_004fea80();
      goto LAB_0072b06b;
    }
    iVar2 = *(int *)(iVar2 + 0x2a0);
  }
LAB_0072b05e:
  FUN_004fea80(&DAT_00c9746c,iVar2);
LAB_0072b06b:
  FUN_005000d0();
  return true;
}



// --- FUN_0072b520 @ 0072b520 (480 bytes) ---

undefined4
FUN_0072b520(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 local_30 [28];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0408f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = FUN_00604210();
  if (*(int *)(iVar2 + 0x208) == 0) {
    ExceptionList = local_10;
    return 0;
  }
  uVar4 = param_2;
  uVar5 = param_3;
  if (((((param_1 == 0) || (uVar4 = param_5, uVar5 = param_6, param_4 == 0)) &&
       (iVar2 = FUN_00697b80(0,uVar4,uVar5), iVar2 != 0)) &&
      ((*(int *)(iVar2 + 0x5c) != 0 &&
       (iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(int *)(iVar2 + 0x5c)), iVar3 != 0)))) &&
     (((*(byte *)(iVar3 + 0xac) & 0x80) != 0 && ((*(byte *)(iVar2 + 0x91) & 8) == 0)))) {
    iVar2 = FUN_00401370(0xe8);
    local_8 = 0;
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_0071c590(param_1,param_2,param_3,param_4,param_5,param_6);
    }
    local_8 = 0xffffffff;
    *(int *)(local_14 + 0xc0) = iVar2;
    if (iVar2 != 0) {
      uVar4 = FUN_005f96d0(0x219);
      FUN_00409840(uVar4);
      local_8 = 1;
      if ((*(int *)(local_14 + 0xc0) != 0) &&
         (cVar1 = FUN_0071e3f0(local_30,0,0,3,0,1), cVar1 == '\x01')) {
        iVar2 = FUN_005f96d0(0x127);
        iVar3 = FUN_005f96d0(0x128);
        if ((iVar2 != 0) && (iVar3 != 0)) {
          FUN_009ce5a0(iVar2,iVar3,0);
        }
        FUN_006d1db0(*(undefined4 *)(local_14 + 0xc0));
        FUN_006703d0();
        ExceptionList = local_10;
        return 1;
      }
      if (*(int **)(local_14 + 0xc0) != (int *)0x0) {
        (**(code **)(**(int **)(local_14 + 0xc0) + 0x98))(1);
        *(undefined4 *)(local_14 + 0xc0) = 0;
      }
      *(undefined4 *)(local_14 + 0xc0) = 0;
      FUN_006703d0();
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_0072b700 @ 0072b700 (1627 bytes) ---

undefined4 FUN_0072b700(void)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  char cVar4;
  char cVar5;
  undefined2 uVar6;
  short sVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 extraout_ECX;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  uint uVar12;
  undefined4 uVar13;
  undefined1 local_50 [4];
  undefined4 ******local_4c [5];
  uint local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 *local_2c;
  uint local_28;
  undefined4 local_24;
  undefined4 ******local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c040a1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00d76c00 == 0) {
    ExceptionList = &local_10;
    FUN_006cf9f0();
  }
  iVar10 = *(int *)(DAT_00d76c00 + 8);
  if (iVar10 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  uVar11 = *(undefined4 *)(*(int *)(iVar10 + 8) + 4);
  iVar8 = FUN_00604210();
  local_14 = *(undefined4 *)(iVar8 + 0x208);
  if (DAT_00d779dc == DAT_00d779d4) {
    ExceptionList = local_10;
    return 1;
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  uVar13 = 0;
  FUN_00603a70(0);
  local_28 = FUN_00624c70(uVar13);
  if (local_28 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  if (*(int *)(local_28 + 0x390) == 0) {
    iVar8 = ___RTDynamicCast(local_20[1][10],0,&CWnd::RTTI_Type_Descriptor,
                             &CSlot::RTTI_Type_Descriptor,0);
    iVar8 = *(int *)(*(int *)(iVar8 + 8) + 4);
    if (((((iVar8 != 12000) && (iVar8 != 0x2ee1)) && (iVar8 != 0x2ee2)) &&
        ((iVar8 != 0x2ee3 && (iVar8 != 0x2ee4)))) && ((iVar8 != 0x2ee5 && (iVar8 != 0x2ee6)))) {
      ExceptionList = local_10;
      return 0;
    }
    iVar10 = ___RTDynamicCast(iVar10,0,&CWnd::RTTI_Type_Descriptor,
                              &CContainerWnd::RTTI_Type_Descriptor,0);
    iVar10 = *(int *)(*(int *)(iVar10 + 0x24) + 0x10);
    if (iVar10 != 4) {
      if (((iVar10 != 0x2b) && (iVar10 != 0x2c)) && (iVar10 != 0x2d)) {
        ExceptionList = local_10;
        return 0;
      }
      uVar12 = iVar10 - 0x2bU & 0xffff;
      sVar7 = FUN_0071c780();
      local_2c = (undefined1 *)(uint)(ushort)((short)uVar11 - sVar7);
      local_28 = FUN_00728a30(iVar8);
      local_28 = local_28 & 0xffff;
      iVar10 = FUN_006948f0(uVar12,extraout_ECX);
      if (iVar10 == 0) {
        ExceptionList = local_10;
        return 0;
      }
      if (*(int *)(iVar10 + 0x5c) == 0) {
        ExceptionList = local_10;
        return 0;
      }
      iVar8 = FUN_006948f0(0,local_28);
      if ((iVar8 != 0) && (*(int *)(iVar8 + 0x5c) != 0)) {
        iVar10 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar10 + 0x5c));
        iVar8 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar8 + 0x5c));
        if ((iVar8 != 0) && ((iVar10 != 0 && (*(int *)(iVar8 + 0xa4) != *(int *)(iVar10 + 0xa4)))))
        {
          iVar10 = *(int *)(iVar10 + 0xa8);
          if ((iVar10 != 7) && ((iVar10 != 9 && (iVar10 != 10)))) {
            ExceptionList = local_10;
            return 0;
          }
          iVar10 = *(int *)(iVar8 + 0xa8);
          if (((iVar10 != 7) && (iVar10 != 9)) && (iVar10 != 10)) {
            ExceptionList = local_10;
            return 0;
          }
        }
      }
      uVar3 = local_28;
      puVar2 = local_2c;
      cVar4 = FUN_0072b520(6,uVar12,local_2c,6,0,local_28);
      if (cVar4 != '\0') {
        ExceptionList = local_10;
        return 0;
      }
      FUN_00698920(6,puVar2,uVar12,6,uVar3,0);
      ExceptionList = local_10;
      return 0;
    }
    cVar4 = FUN_006d7640(uVar11);
    if (cVar4 == '\0') {
      ExceptionList = local_10;
      return 0;
    }
    uVar6 = FUN_006d7760(uVar11);
    local_18 = 0xffffffff;
    local_1c = 0xffffffff;
    cVar4 = FUN_00692230(0,uVar6,&local_18,&local_1c);
    if (cVar4 == '\0') {
      ExceptionList = local_10;
      return 0;
    }
    iVar10 = FUN_00694510(local_18,local_1c);
    local_2c = (undefined1 *)(**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar10 + 0x5c));
    if (local_2c == (undefined1 *)0x0) {
      ExceptionList = local_10;
      return 0;
    }
    if (*(int *)(local_28 + 0x390) != 0) goto LAB_0072b7b6;
    cVar4 = FUN_00694300(*(undefined4 *)(iVar10 + 0x5c),1,1);
    puVar2 = local_2c;
    if (cVar4 == '\0') goto LAB_0072b7e3;
    if (*(int *)(local_2c + 0xa8) != 0) {
      cVar4 = FUN_00729760(local_2c,1);
      if (cVar4 == '\0') {
        local_34 = 2;
        local_30 = 0x2499;
        local_2c = &DAT_00c4f132;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_34);
        goto LAB_0072b7e3;
      }
      if ((iVar8 == 0x2ee5) || (iVar8 == 0x2ee6)) {
        cVar4 = FUN_00728ac0(puVar2);
        iVar10 = extraout_EDX_01;
        if (cVar4 == '\0') {
          local_30 = 0x24cb;
          goto LAB_0072b941;
        }
      }
      else {
        iVar1 = *(int *)(puVar2 + 0xa4);
        if ((((iVar1 == 0x24) || (iVar1 == 0x25)) ||
            ((iVar1 == 0x26 || (((iVar1 == 0x27 || (iVar1 == 0x28)) || (iVar1 == 0x29)))))) ||
           ((((iVar10 = extraout_EDX, iVar1 != 0x1e && (iVar1 != 0x1f)) &&
             ((iVar1 != 6 &&
              (((((iVar1 != 7 && (iVar1 != 8)) &&
                 ((iVar1 != 9 &&
                  (((((iVar1 != 10 && (iVar1 != 0xb)) && (iVar1 != 0xc)) &&
                    ((iVar1 != 0xd && (iVar1 != 0xe)))) && (iVar1 != 0x10)))))) &&
                ((iVar1 != 0x12 && (iVar1 != 0x36)))) && (iVar1 != 0x37)))))) &&
            ((((iVar1 != 0x38 && (iVar1 != 0x3b)) && (iVar1 != 0x3c)) &&
             (cVar4 = FUN_00728ac0(puVar2), iVar10 = extraout_EDX_00, cVar4 == '\0')))))) {
          cVar4 = FUN_00728ac0(puVar2);
          local_34 = 2;
          local_2c = &DAT_00c4f132;
          if (cVar4 == '\0') {
            local_30 = 0x2329;
            (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_34);
            goto LAB_0072b7e3;
          }
          local_30 = 0x24ca;
          iVar10 = *DAT_00d76b9c;
          puVar9 = &local_34;
          goto LAB_0072b7db;
        }
      }
      uVar12 = local_28;
      if ((1 < *(short *)(local_28 + 0x26a)) || (iVar10 != 0x16)) {
        if ((iVar8 == 0x2ee5) || (iVar8 == 0x2ee6)) {
          cVar4 = (iVar10 == 8) + '\b';
        }
        else if (iVar10 == 0x15) {
          cVar4 = '\0';
        }
        else if (iVar10 == 0x16) {
          cVar4 = '\x01';
        }
        else if (((iVar10 == 7) || (iVar10 == 9)) || (iVar10 == 10)) {
          cVar4 = '\x05';
        }
        else if (iVar10 == 6) {
          cVar4 = '\x06';
        }
        else {
          if (iVar10 != 0xb) goto LAB_0072b7e3;
          cVar4 = '\a';
        }
        cVar5 = FUN_0072b520(0,local_18,local_1c,6,0,cVar4);
        if (cVar5 != '\0') {
          ExceptionList = local_10;
          return 0;
        }
        FUN_00698920(0,local_1c,local_18,6,cVar4,0);
        FUN_006369c0(0);
        ExceptionList = local_10;
        return 0;
      }
      uVar11 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2560);
      FUN_00409770(uVar11);
      local_8 = 0;
      if (*(uint *)(uVar12 + 0x238) < 0x10) {
        iVar10 = uVar12 + 0x224;
      }
      else {
        iVar10 = *(int *)(uVar12 + 0x224);
      }
      FUN_004ff500(local_50,&DAT_00c4f13c,iVar10);
      if (local_38 < 0x10) {
        local_4c[0] = local_4c;
      }
      local_24 = 3;
      local_20 = local_4c[0];
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_24);
      local_8 = 0xffffffff;
      FUN_006703d0();
      goto LAB_0072b7e3;
    }
    local_30 = 0x24c9;
LAB_0072b941:
    local_34 = 2;
    local_2c = &DAT_00c4f132;
    iVar10 = *DAT_00d76b9c;
    puVar9 = &local_34;
  }
  else {
LAB_0072b7b6:
    local_2c = (undefined1 *)FUN_005f96d0(0x2552);
    local_30 = 3;
    iVar10 = *DAT_00d76b9c;
    puVar9 = &local_30;
  }
LAB_0072b7db:
  (**(code **)(iVar10 + 0x10))(7,puVar9);
LAB_0072b7e3:
  (**(code **)(*DAT_00d76b9c + 0x80))(2);
  ExceptionList = local_10;
  return 0;
}



// --- FUN_0072bd60 @ 0072bd60 (1169 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_0072bd60(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 ****ppppuVar5;
  int iVar6;
  int *piVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  TypeDescriptor *pTVar10;
  TypeDescriptor *pTVar11;
  undefined4 uVar12;
  undefined4 ***local_44 [4];
  undefined4 local_34;
  uint local_30;
  undefined1 local_2c [28];
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c040f3;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CSlot::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    ExceptionList = &local_10;
    uVar2 = FUN_009c0700(param_2);
    iVar3 = ___RTDynamicCast(uVar2,uVar9,pTVar10,pTVar11,uVar12);
    *(int *)(param_1 + 0xb8) = iVar3;
    if (iVar3 == 0) {
      FUN_009bfc70("..\\ElfAttackWnd.cpp",param_2);
    }
    if (*(int *)(param_1 + 0xb8) != 0) {
      local_30 = 0xf;
      local_34 = 0;
      local_44[0] = (undefined4 ***)((uint)local_44[0] & 0xffffff00);
      FUN_004096a0("Slot32.dds",10);
      local_8 = 0;
      iVar3 = FUN_00604210();
      iVar3 = *(int *)(iVar3 + 0x208);
      *(undefined4 *)(*(int *)(param_1 + 0xb8) + 0x1c) = 0xff;
      FUN_009c2280(0,1);
      if (iVar3 != 0) {
        iVar3 = FUN_006948f0(0,param_3);
        if (((iVar3 == 0) || (*(int *)(iVar3 + 0x5c) == 0)) && ((short)param_3 == 9)) {
          iVar3 = FUN_006948f0(0,8);
          if (iVar3 != 0) {
            puVar4 = (undefined4 *)
                     (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar3 + 0x5c));
            if ((puVar4 != (undefined4 *)0x0) && (puVar4[0x29] == 0x25)) {
              uVar2 = FUN_006829f0(local_2c,puVar4 + 1,&DAT_00c74dd8);
              local_8._0_1_ = 1;
              FUN_004095b0(uVar2,0,0xffffffff);
              local_8 = (uint)local_8._1_3_ << 8;
              FUN_006703d0();
              FUN_009c3c50(*puVar4,0,0);
              *(undefined4 *)(*(int *)(param_1 + 0xb8) + 0x1c) = 8;
              FUN_009c2280(1,0);
            }
          }
        }
        else if (iVar3 != 0) {
          puVar4 = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar3 + 0x5c));
          if (param_4 == 0xe) {
            if (puVar4 != (undefined4 *)0x0) {
              uVar2 = FUN_006829f0(local_2c,puVar4 + 1,&DAT_00c74dd8);
              local_8._0_1_ = 2;
              FUN_004095b0(uVar2,0,0xffffffff);
              local_8 = (uint)local_8._1_3_ << 8;
              FUN_006703d0();
              FUN_009c3c50(*puVar4,0,0);
              *(int *)(*(int *)(param_1 + 0xb8) + 0x1c) = (int)(short)param_3;
            }
          }
          else {
            if (puVar4 == (undefined4 *)0x0) {
              uVar8 = FUN_007289f0(param_3);
              uVar2 = (undefined4)uVar8;
              iVar3 = (**(code **)(*(int *)((ulonglong)uVar8 >> 0x20) + 0x30))(uVar2);
              if (iVar3 == 0) goto LAB_0072c028;
              uVar9 = FUN_006829f0(local_2c,iVar3 + 4,&DAT_00c74dd8);
              local_8._0_1_ = 4;
            }
            else {
              uVar2 = puVar4[0x85];
              iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x30))(uVar2);
              if (iVar3 == 0) {
                uVar8 = FUN_007289f0(param_3);
                uVar2 = (undefined4)uVar8;
                iVar3 = (**(code **)(*(int *)((ulonglong)uVar8 >> 0x20) + 0x30))(uVar2);
                if (iVar3 == 0) goto LAB_0072c028;
              }
              uVar9 = FUN_006829f0(local_2c,iVar3 + 4,&DAT_00c74dd8);
              local_8._0_1_ = 3;
            }
            FUN_004095b0(uVar9,0,0xffffffff);
            local_8 = (uint)local_8._1_3_ << 8;
            FUN_006703d0();
            *(undefined4 *)(*(int *)(param_1 + 0xb8) + 0x1c) = uVar2;
            FUN_009c1f20();
          }
        }
      }
LAB_0072c028:
      iVar3 = FUN_00535f10(0,local_34,"Slot32.dds",10);
      if (iVar3 == 0) {
        FUN_009c1f20();
        param_4 = 0xd;
      }
      FUN_009ecf20(param_4);
      ppppuVar5 = (undefined4 ****)local_44[0];
      if (local_30 < 0x10) {
        ppppuVar5 = local_44;
      }
      param_3 = FUN_00455150(ppppuVar5);
      local_8._0_1_ = 5;
      iVar6 = FUN_009bbd10(&param_3,1);
      iVar3 = param_3;
      local_8._0_1_ = 0;
      if (param_3 != 0) {
        param_4 = (uint)*(ushort *)(param_3 + -2);
        piVar7 = (int *)(param_3 + -8);
        LOCK();
        iVar1 = *piVar7;
        *piVar7 = *piVar7 + -1;
        UNLOCK();
        if (iVar1 == 2) {
          FUN_00401000();
          FUN_00455030(iVar3,param_4);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      if (iVar6 == 0) {
        FUN_009ecf20(0xd);
        param_4 = FUN_00455150("Slot32.dds");
        local_8._0_1_ = 7;
        iVar3 = FUN_009bbd10(&param_4,1);
        param_3 = CONCAT13(iVar3 != 0,(undefined3)param_3);
        local_8._0_1_ = 0;
        FUN_00401710();
        if (param_3._3_1_ != '\0') {
          FUN_009c4920(iVar3);
          uVar2 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
          local_8._0_1_ = 8;
          (**(code **)(**(int **)(param_1 + 0xb8) + 0x34))(uVar2);
          local_8._0_1_ = 0;
          FUN_009d79a0();
        }
        FUN_009ecf70(DAT_00d4499c);
      }
      else {
        FUN_009c4920(iVar6);
        uVar2 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
        local_8._0_1_ = 6;
        (**(code **)(**(int **)(param_1 + 0xb8) + 0x34))(uVar2);
        local_8._0_1_ = 0;
        FUN_009d79a0();
      }
      FUN_009ecf70(DAT_00d4499c);
      if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_44[0]);
      }
      ExceptionList = local_10;
      return 1;
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_0072c200 @ 0072c200 (806 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0072c200(int param_1)

{
  int *piVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  undefined8 uVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  uVar8 = 0;
  FUN_00603a70(0);
  iVar4 = FUN_00624c70(uVar8);
  if (iVar4 == 0) {
    local_10 = 0x3ea;
    local_c = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xa3,&local_10);
    return;
  }
  piVar1 = (int *)(param_1 + 0xa8);
  cVar3 = FUN_006d6e20();
  if (cVar3 != '\0') {
    (**(code **)(*(int *)*piVar1 + 0x48))();
  }
  FUN_00729600();
  FUN_00729600();
  FUN_00729600();
  FUN_00729600();
  FUN_00729600();
  FUN_00729600();
  local_c = *(int *)(iVar4 + 0x288);
  local_8 = *(int *)(iVar4 + 0x2a4) + local_c;
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CText::RTTI_Type_Descriptor;
    uVar5 = 0xd3e25400000000;
    uVar8 = FUN_009c0700(0x55f6);
    iVar4 = ___RTDynamicCast(uVar8,uVar5,pTVar6,uVar7);
    *piVar1 = iVar4;
    if (iVar4 == 0) {
      FUN_009bfc70("..\\ElfAttackWnd.cpp",0x55f6);
    }
    if (*piVar1 != 0) {
      fVar2 = (float)local_8 * _DAT_00c48178;
      if (local_c < 0) {
        local_c = *(int *)*piVar1;
        FUN_004fea80("%.02f",(double)fVar2,0xff,1);
      }
      else {
        if (0 < local_c) {
          local_c = *(int *)*piVar1;
          FUN_004fea80("%.02f",(double)fVar2,0x40ff00,1);
          (**(code **)(local_c + 0x48))();
          goto LAB_0072c438;
        }
        local_c = *(int *)*piVar1;
        FUN_004fea80("%.02f",(double)fVar2,0xffffff,1);
      }
      (**(code **)(local_c + 0x48))();
    }
  }
LAB_0072c438:
  FUN_00729600();
  FUN_0072bd60();
  FUN_0072bd60();
  FUN_0072bd60();
  FUN_0072bd60();
  FUN_0072bd60();
  FUN_0072bd60();
  FUN_0072bd60();
  FUN_0072bd60();
  FUN_0072bd60();
  FUN_0072bd60();
  cVar3 = FUN_006d6e80();
  if (cVar3 != '\0') {
    (**(code **)(**(int **)(param_1 + 0xac) + 0x38))(*(undefined1 *)(param_1 + 0xbd));
  }
  return;
}



// --- FUN_0072c530 @ 0072c530 (496 bytes) ---

/* WARNING: Removing unreachable block (ram,0x0072c702) */

byte __thiscall FUN_0072c530(int param_1,undefined4 param_2)

{
  char cVar1;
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
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c04105;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 != '\0') {
    local_8 = 0;
    bVar2 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),20000,0x299,"..\\ElfAttackWnd.cpp");
    bVar3 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),21000,0x147,"..\\ElfAttackWnd.cpp");
    bVar4 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x5209,0x149,"..\\ElfAttackWnd.cpp");
    bVar5 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x520a,0x14b,"..\\ElfAttackWnd.cpp");
    bVar6 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x520b,0x14c,"..\\ElfAttackWnd.cpp");
    bVar7 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x520c,0x14d,"..\\ElfAttackWnd.cpp");
    bVar8 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x520d,0x14e,"..\\ElfAttackWnd.cpp");
    bVar9 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x520e,0x151,"..\\ElfAttackWnd.cpp");
    bVar10 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x520f,0x152,"..\\ElfAttackWnd.cpp");
    bVar11 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),31000,0x2d94,"..\\ElfAttackWnd.cpp");
    bVar12 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x7919,0x2d95,"..\\ElfAttackWnd.cpp");
    cVar1 = FUN_006e3de0(param_1 + 0xa4,31000,"..\\ElfAttackWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c0f00(0);
    }
    cVar1 = FUN_006e3de0(param_1 + 0xa4,0x7919,"..\\ElfAttackWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c0f00(1);
    }
    FUN_0072c200();
    FUN_009bfcb0();
    ExceptionList = local_10;
    return bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 &
           bVar12;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_0072c730 @ 0072c730 (48 bytes) ---

undefined4 __thiscall FUN_0072c730(undefined4 param_1,int *param_2)

{
  if (*param_2 == 0x3ea) {
    FUN_009bca80(param_1,0);
  }
  else if (*param_2 == 0x3ec) {
    FUN_0072c200();
    return 1;
  }
  return 1;
}



// --- FUN_0072c760 @ 0072c760 (46 bytes) ---

undefined4 * __thiscall FUN_0072c760(undefined4 *param_1,byte param_2)

{
  DAT_00d76e00 = 0;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0072c7a0 @ 0072c7a0 (46 bytes) ---

undefined4 * __thiscall FUN_0072c7a0(undefined4 *param_1,byte param_2)

{
  DAT_00d76e04 = 0;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0072c7e0 @ 0072c7e0 (130 bytes) ---

undefined4 * __thiscall FUN_0072c7e0(undefined4 *param_1,undefined2 param_2,undefined4 param_3)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c04118;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ce420();
  *param_1 = CElfDropAnswerWnd::vftable;
  *(undefined2 *)(param_1 + 0x34) = param_2;
  param_1[0x35] = param_3;
  local_8 = 0;
  if (DAT_00d76e18 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CElfDropAnswerWnd!","UI.log",
                 "..\\ElfInventoryWnd.cpp",0x51);
  }
  DAT_00d76e18 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0072c890 @ 0072c890 (168 bytes) ---

void __thiscall FUN_0072c890(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *local_8;
  
  local_8 = param_1;
  if (param_2 == 0) {
    iVar2 = FUN_00604210();
    if (*(int *)(iVar2 + 0x208) == 0) {
      return;
    }
    param_2 = 0;
    local_8 = (int *)0x0;
    if (param_1[0x35] == 8) {
      cVar1 = FUN_00692230(8,(short)param_1[0x34],&param_2,&local_8);
      if (cVar1 == '\0') {
        return;
      }
      if ((short)param_2 < 0) {
        return;
      }
      if ((short)local_8 < 0) {
        return;
      }
      iVar2 = param_1[0x35];
    }
    else {
      if (param_1[0x35] != 5) goto LAB_0072c924;
      local_8 = (int *)(uint)*(ushort *)(param_1 + 0x34);
      iVar2 = 5;
      param_2 = 8;
    }
    FUN_00695fa0(param_2,local_8,iVar2);
  }
LAB_0072c924:
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_0072c940 @ 0072c940 (76 bytes) ---

void __thiscall FUN_0072c940(int *param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_0063d220(param_1 + 0x34,param_1 + 0x38,param_1 + 0x3c);
    (**(code **)(*DAT_00d76b9c + 0x80))(4);
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_0072c990 @ 0072c990 (164 bytes) ---

undefined4 * __thiscall
FUN_0072c990(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4,
            undefined4 param_5,undefined2 param_6)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0412a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ce420();
  *(undefined2 *)(param_1 + 0x34) = param_2;
  *(undefined2 *)((int)param_1 + 0xd2) = param_3;
  *param_1 = CElfINVItemBindWnd::vftable;
  *(undefined2 *)(param_1 + 0x35) = param_6;
  param_1[0x36] = param_4;
  param_1[0x37] = param_5;
  local_8 = 0;
  if (DAT_00d76e2c != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CItemBindWnd!","UI.log",
                 "..\\ElfInventoryWnd.cpp",0x156);
  }
  DAT_00d76e2c = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0072ca60 @ 0072ca60 (5 bytes) ---

undefined1 FUN_0072ca60(void)

{
  return 1;
}



// --- FUN_0072ca70 @ 0072ca70 (67 bytes) ---

undefined4 __thiscall FUN_0072ca70(int param_1,int param_2,undefined4 *param_3)

{
  if ((2000 < param_2) && (param_2 <= *(int *)(param_1 + 0xb0))) {
    *param_3 = 2;
    return 1;
  }
  if (param_2 - 0xbb9U < 5) {
    *param_3 = 2;
    return 1;
  }
  return 0;
}



// --- FUN_0072cac0 @ 0072cac0 (207 bytes) ---

undefined4 __thiscall
FUN_0072cac0(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  char cVar2;
  int iVar3;
  
  iVar1 = param_6;
  if ((param_5 != 2) || (*(int *)(param_6 + 4) != 2)) {
    return 0;
  }
  iVar3 = FUN_00604210();
  if (*(int *)(iVar3 + 0x208) != 0) {
    if ((short)param_2 == 0) {
      param_5 = 0;
      param_2 = 0;
      cVar2 = FUN_00692230(8,param_4 + -0x7d1,&param_5,&param_2);
      if (cVar2 == '\0') {
        return 0;
      }
      iVar3 = FUN_00694560(param_5,param_2);
    }
    else {
      iVar3 = FUN_006948a0(8,param_4 + -3000);
    }
    if ((iVar3 != 0) && (*(int *)(iVar3 + 0x5c) != 0)) {
      *(int *)(iVar1 + 0x48) = iVar3;
      iVar3 = *(int *)(param_1 + 0xb8);
      *(undefined1 *)(iVar1 + 0x4d) = 0;
      if (iVar3 == 10) {
        *(undefined1 *)(iVar1 + 0x4c) = 1;
        return 1;
      }
      *(undefined1 *)(iVar1 + 0x4c) = 0;
      *(undefined1 *)(iVar1 + 0x4f) = 0;
      return 1;
    }
  }
  return 0;
}



// --- FUN_0072cbc0 @ 0072cbc0 (39 bytes) ---

undefined4 __thiscall FUN_0072cbc0(int param_1,ushort param_2)

{
  if ((2000 < param_2) && ((uint)param_2 <= *(uint *)(param_1 + 0xb0))) {
    return 1;
  }
  return 0;
}



// --- FUN_0072cbf0 @ 0072cbf0 (27 bytes) ---

bool FUN_0072cbf0(short param_1)

{
  return (ushort)(param_1 - 3000U) < 6;
}



// --- FUN_0072cc10 @ 0072cc10 (35 bytes) ---

short FUN_0072cc10(short param_1)

{
  if (5 < (ushort)(param_1 - 3000U)) {
    return -1;
  }
  return param_1 + -3000;
}



// --- FUN_0072cc40 @ 0072cc40 (5 bytes) ---

undefined2 FUN_0072cc40(void)

{
  return 0x7d1;
}



// --- FUN_0072cc50 @ 0072cc50 (106 bytes) ---

void FUN_0072cc50(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = FUN_00604210();
  if (*(int *)(iVar2 + 0x208) != 0) {
    cVar1 = FUN_00692230(8,param_1,&local_10,&local_14);
    if (cVar1 != '\0') {
      cVar1 = FUN_00692230(8,param_2,&local_8,&local_c);
      if (cVar1 != '\0') {
        FUN_00698920(8,local_14,local_10,8,local_c,local_8);
      }
    }
  }
  return;
}



// --- FUN_0072ccc0 @ 0072ccc0 (56 bytes) ---

void __thiscall FUN_0072ccc0(int param_1,char param_2)

{
  if (param_2 != '\0') {
    *(undefined4 *)(param_1 + 0x100) = 0;
    *(undefined2 *)(param_1 + 0xfa) = 0xffff;
    *(undefined2 *)(param_1 + 0xfc) = 0xffff;
  }
  if (*(int *)(param_1 + 0xe4) != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0xe4) + 4) = 0;
    *(undefined4 *)(param_1 + 0xe4) = 0;
  }
  return;
}



// --- FUN_0072cd00 @ 0072cd00 (21 bytes) ---

void FUN_0072cd00(void)

{
  if (DAT_00d76e28 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0072cd12. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*DAT_00d76e28 + 0xa4))();
    return;
  }
  return;
}



// --- FUN_0072cd20 @ 0072cd20 (165 bytes) ---

void __fastcall FUN_0072cd20(int param_1)

{
  if (*(int **)(param_1 + 0xbc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xbc) + 0xa4))();
    *(undefined4 *)(param_1 + 0xbc) = 0;
  }
  if (*(int **)(param_1 + 0xc0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc0) + 0xa4))();
    *(undefined4 *)(param_1 + 0xc0) = 0;
  }
  if (*(int **)(param_1 + 0xc4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc4) + 0xa4))();
    *(undefined4 *)(param_1 + 0xc4) = 0;
  }
  if (DAT_00d76c18 != (int *)0x0) {
    (**(code **)(*DAT_00d76c18 + 0xa4))();
    DAT_00d76c18 = (int *)0x0;
  }
  if (DAT_00d76e28 != (int *)0x0) {
    (**(code **)(*DAT_00d76e28 + 0xa4))();
    DAT_00d76e28 = (int *)0x0;
  }
  if (DAT_00d76c10 != (int *)0x0) {
    (**(code **)(*DAT_00d76c10 + 0xa4))();
    DAT_00d76c10 = (int *)0x0;
  }
  return;
}



// --- FUN_0072cdd0 @ 0072cdd0 (101 bytes) ---

void __thiscall FUN_0072cdd0(int param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  
  if ((((2000 < (ushort)param_2) && ((param_2 & 0xffff) <= *(uint *)(param_1 + 0xb0))) &&
      (iVar2 = FUN_00604210(), *(int *)(iVar2 + 0x208) != 0)) &&
     ((iVar2 = FUN_00694610(param_2 - 0x7d1), iVar2 != 0 && (*(int *)(iVar2 + 0x5c) != 0)))) {
    if ((DAT_00d76cd8 != 0) && (cVar1 = FUN_0070c670(iVar2), cVar1 != '\0')) {
      return;
    }
    FUN_00704b60(iVar2);
  }
  return;
}



// --- FUN_0072ce40 @ 0072ce40 (13 bytes) ---

bool __fastcall FUN_0072ce40(int param_1)

{
  return *(int *)(param_1 + 0x100) == 1;
}



// --- FUN_0072ce90 @ 0072ce90 (289 bytes) ---

void __thiscall FUN_0072ce90(int *param_1,int param_2)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_2 == 0) {
    FUN_00604210();
    FUN_006980e0((short)param_1[0x34],*(undefined2 *)((int)param_1 + 0xd2),(short)param_1[0x35],
                 param_1[0x37],param_1 + 0x38,*(undefined2 *)((int)param_1 + 0xd6),
                 (short)param_1[0x36],*(undefined2 *)((int)param_1 + 0xda));
    local_c = 0x88;
    local_8 = 2;
    (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_c);
    local_c = 0x88;
    local_8 = 2;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xf4,&local_c);
    param_2 = 0x87;
    (**(code **)(*DAT_00d76b9c + 0x10))(4,&param_2);
    param_2 = 0x87;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xc5,&param_2);
  }
  iVar1 = DAT_00d76e24;
  *(undefined2 *)(DAT_00d76e24 + 0xfa) = 0xffff;
  *(undefined2 *)(iVar1 + 0xfc) = 0xffff;
  *(undefined4 *)(iVar1 + 0x100) = 0;
  if (*(int *)(iVar1 + 0xe4) != 0) {
    *(undefined1 *)(*(int *)(iVar1 + 0xe4) + 4) = 0;
    *(undefined4 *)(iVar1 + 0xe4) = 0;
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_0072cfc0 @ 0072cfc0 (60 bytes) ---

void FUN_0072cfc0(void)

{
  if (DAT_00d76e24 != 0) {
    *(undefined4 *)(DAT_00d76e24 + 0xc4) = 0;
  }
  if (DAT_00d76c38 != 0) {
    FUN_006d76c0();
  }
  if (DAT_00d76dcc != 0) {
    FUN_007182f0();
  }
  FUN_009ce1f0();
  return;
}



// --- FUN_0072d000 @ 0072d000 (146 bytes) ---

void __fastcall FUN_0072d000(int param_1)

{
  int iVar1;
  
  if (DAT_00d76e24 != 0) {
    *(undefined4 *)(DAT_00d76e24 + 0xcc) = 0;
    iVar1 = *(int *)(param_1 + 0xd8);
    if (iVar1 == 0) {
      FUN_006d9840(*(short *)(param_1 + 0xd0) + 0x7d1);
      FUN_009ce1f0();
      return;
    }
    if ((iVar1 == 1) && (*(int *)(param_1 + 0xdc) == 0)) {
      FUN_006d9840(*(short *)(param_1 + 0xd2) + 0x7d1);
      FUN_009ce1f0();
      return;
    }
    if (iVar1 == 4) {
      FUN_007381c0(*(short *)(param_1 + 0xd0) + 0x7d1);
    }
  }
  FUN_009ce1f0();
  return;
}



// --- FUN_0072d0a0 @ 0072d0a0 (28 bytes) ---

undefined4 __thiscall FUN_0072d0a0(int param_1,int param_2)

{
  if (param_2 != 0) {
    *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(*(int *)(param_2 + 8) + 4);
  }
  return 1;
}



// --- FUN_0072d0c0 @ 0072d0c0 (88 bytes) ---

uint __thiscall
FUN_0072d0c0(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  uint in_EAX;
  uint uVar1;
  
  uVar1 = in_EAX & 0xffffff00;
  if ((2000 < param_3) && (param_3 <= *(int *)(param_1 + 0xb0))) {
    uVar1 = FUN_0072cac0(0,param_2,param_3,param_4,param_5);
  }
  if (param_3 - 3000U < 6) {
    uVar1 = FUN_0072cac0(1,param_2,param_3,param_4,param_5);
  }
  return uVar1;
}



// --- FUN_0072d120 @ 0072d120 (166 bytes) ---

uint FUN_0072d120(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar2 = (uint)*(ushort *)(*(int *)(param_1 + 8) + 4);
  uVar1 = FUN_006d7640(uVar2);
  if ((char)uVar1 != '\0') {
    uVar1 = FUN_00604210();
    if (*(int *)(uVar1 + 0x208) != 0) {
      uVar2 = FUN_006945b0(uVar2 - 0x7d1);
      uVar1 = uVar2;
      if ((uVar2 != 0) && (uVar1 = *(uint *)(uVar2 + 0x5c), uVar1 != 0)) {
        uVar1 = (**(code **)(*DAT_00d7c4e4 + 0x18))(uVar1);
        if (((uVar1 != 0) && ((*(byte *)(uVar1 + 0xac) & 0x20) == 0)) &&
           ((((uVar1 = *(uint *)(uVar1 + 0xa4), 0 < (int)uVar1 && ((int)uVar1 < 0x12)) ||
             ((0x35 < (int)uVar1 && ((int)uVar1 < 0x39)))) ||
            ((0x3a < (int)uVar1 && ((int)uVar1 < 0x3d)))))) {
          return CONCAT31((int3)(uVar1 >> 8),*(short *)(uVar2 + 0x6c) < *(short *)(uVar2 + 0x6e));
        }
      }
    }
  }
  return uVar1 & 0xffffff00;
}



// --- FUN_0072d1d0 @ 0072d1d0 (207 bytes) ---

void __thiscall FUN_0072d1d0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  uVar3 = 0x7d1;
  if (2000 < *(uint *)(param_1 + 0xb0)) {
    do {
      if (*(int *)(param_1 + 4) != 0) {
        uVar7 = 0;
        pTVar6 = &CSlot::RTTI_Type_Descriptor;
        pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar4 = 0;
        uVar1 = FUN_009c0700(uVar3);
        iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
        if (iVar2 == 0) {
          FUN_009bfc70("..\\ElfInventoryWnd.cpp",uVar3);
        }
        else {
          FUN_009c18f0(param_2);
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 <= *(uint *)(param_1 + 0xb0));
  }
  uVar3 = 0xbb9;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar7 = 0;
      pTVar6 = &CSlot::RTTI_Type_Descriptor;
      pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar4 = 0;
      uVar1 = FUN_009c0700(uVar3);
      iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
      if (iVar2 == 0) {
        FUN_009bfc70("..\\ElfInventoryWnd.cpp",uVar3);
      }
      else {
        FUN_009c18f0(param_2);
      }
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0xbbe);
  return;
}



// --- FUN_0072d2a0 @ 0072d2a0 (110 bytes) ---

void __thiscall FUN_0072d2a0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  uVar3 = 0xbb9;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar7 = 0;
      pTVar6 = &CSlot::RTTI_Type_Descriptor;
      pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar4 = 0;
      uVar1 = FUN_009c0700(uVar3);
      iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
      if (iVar2 == 0) {
        FUN_009bfc70("..\\ElfInventoryWnd.cpp",uVar3);
      }
      else {
        FUN_009c18f0(param_2);
      }
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0xbbe);
  return;
}



// --- FUN_0072d310 @ 0072d310 (41 bytes) ---

int __thiscall FUN_0072d310(int param_1,ushort param_2)

{
  undefined4 in_EAX;
  uint uVar1;
  
  uVar1 = CONCAT22((short)((uint)in_EAX >> 0x10),param_2);
  if ((2000 < param_2) && (uVar1 = (uint)param_2, uVar1 <= *(uint *)(param_1 + 0xb0))) {
    return uVar1 - 0x7d1;
  }
  return CONCAT22((short)(uVar1 >> 0x10),0xffff);
}



// --- FUN_0072d340 @ 0072d340 (401 bytes) ---

void __fastcall FUN_0072d340(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  int local_14;
  int local_10;
  int *local_c;
  uint local_8;
  
  local_c = (int *)(**(code **)(*param_1 + 0x20))();
  for (uVar5 = param_1[0x2d]; 0x7e8 < uVar5; uVar5 = uVar5 - 1) {
    if (param_1[1] != 0) {
      uVar9 = 0;
      pTVar8 = &CSlot::RTTI_Type_Descriptor;
      pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar6 = 0;
      uVar1 = FUN_009c0700(uVar5);
      iVar2 = ___RTDynamicCast(uVar1,uVar6,pTVar7,pTVar8,uVar9);
      if (iVar2 == 0) {
        FUN_009bfc70("..\\ElfInventoryWnd.cpp",uVar5);
      }
      else {
        FUN_009c0a70(iVar2);
      }
    }
  }
  iVar2 = (int)(short)param_1[0x3e];
  while( true ) {
    iVar2 = iVar2 + -1;
    if (iVar2 < 0) {
      if (param_1[1] != 0) {
        uVar9 = 0;
        pTVar8 = &CPicture::RTTI_Type_Descriptor;
        pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar6 = 0;
        uVar1 = FUN_009c0700(0x3ea);
        piVar4 = (int *)___RTDynamicCast(uVar1,uVar6,pTVar7,pTVar8,uVar9);
        if (piVar4 == (int *)0x0) {
          FUN_009bfc70("..\\ElfInventoryWnd.cpp",0x3ea);
        }
        else {
          local_14 = *local_c;
          local_10 = local_c[1] + 0x84;
          (**(code **)(*piVar4 + 0x10))(&local_14);
        }
      }
      return;
    }
    local_8 = iVar2 * 10 + 0x3f3U & 0xffff;
    if (param_1[1] != 0) {
      uVar9 = 0;
      pTVar8 = &CPicture::RTTI_Type_Descriptor;
      pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar6 = 0;
      uVar1 = FUN_009c0700(local_8);
      iVar3 = ___RTDynamicCast(uVar1,uVar6,pTVar7,pTVar8,uVar9);
      if (iVar3 == 0) {
        FUN_009bfc70("..\\ElfInventoryWnd.cpp",local_8);
      }
      else {
        FUN_009c0a70(iVar3);
      }
    }
    piVar4 = (int *)param_1[1];
    if (piVar4 == (int *)0x0) break;
    iVar3 = piVar4[2];
    local_14 = *(int *)(iVar3 + 0x14) - *(int *)(iVar3 + 0xc);
    local_10 = (*(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10)) + -0x22;
    (**(code **)(*piVar4 + 0x14))(&local_14);
  }
  return;
}



// --- FUN_0072d4e0 @ 0072d4e0 (105 bytes) ---

void __fastcall FUN_0072d4e0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  uVar3 = 0x7d1;
  if (2000 < *(uint *)(param_1 + 0xb0)) {
    do {
      if (*(int *)(param_1 + 4) != 0) {
        uVar7 = 0;
        pTVar6 = &CSlot::RTTI_Type_Descriptor;
        pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar4 = 0;
        uVar1 = FUN_009c0700(uVar3);
        iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
        if (iVar2 == 0) {
          FUN_009bfc70("..\\ElfInventoryWnd.cpp",uVar3);
        }
        else {
          FUN_009c1790();
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 <= *(uint *)(param_1 + 0xb0));
  }
  return;
}



// --- FUN_0072d550 @ 0072d550 (177 bytes) ---

bool __thiscall FUN_0072d550(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  short sVar2;
  int iVar3;
  
  iVar3 = FUN_00604210();
  if (*(int *)(iVar3 + 0x208) == 0) {
    return false;
  }
  cVar1 = FUN_009bf150();
  iVar3 = param_2;
  if (cVar1 != '\0') {
    sVar2 = FUN_00691f90(8,param_2,param_3);
    if (sVar2 == -1) {
      return false;
    }
    param_2 = 0;
    if (((uint)(int)(short)(sVar2 + 0x7d1) <= *(uint *)(param_1 + 0xb0)) &&
       (cVar1 = FUN_006e3e40(&param_2,(int)(short)(sVar2 + 0x7d1),"..\\ElfInventoryWnd.cpp"),
       cVar1 != '\0')) {
      return *(char *)(param_2 + 0x6d) == '\0';
    }
  }
  iVar3 = FUN_00694560(iVar3,param_3);
  if ((iVar3 != 0) && (*(int *)(iVar3 + 0x5c) != 0)) {
    return *(char *)(iVar3 + 0xa4) != '\0';
  }
  return false;
}



