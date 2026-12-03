// === GrandFantasia.exe FULL DECOMPILE batch_0354.c (funcs 14121..14160 / 52225) ===

// --- FUN_0075a0c0 @ 0075a0c0 (1035 bytes) ---

undefined4 __thiscall FUN_0075a0c0(int *param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  short sVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 *local_40;
  undefined4 local_3c;
  undefined4 *local_38;
  undefined4 local_34;
  undefined4 *local_30;
  undefined4 local_2c;
  undefined4 *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (0xfa4 < uVar1) {
    if (uVar1 != 0xfa7) {
      if (uVar1 == 9000) {
        local_50 = 0xd8;
        local_4c = 0x45;
        local_48 = 0x20d9;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_50);
      }
      else if (uVar1 == 99999) {
        cVar2 = (**(code **)(*DAT_00d76b9c + 8))(0xca);
        if (cVar2 != '\0') {
          local_10 = 0x3e9;
          (**(code **)(*DAT_00d76b9c + 0x10))(0xca,&local_10);
        }
      }
      goto LAB_0075a417;
    }
    puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x20))();
    local_20 = puVar4[1];
    local_24 = *puVar4;
    local_40 = &local_24;
    local_44 = 0x48;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x4d,&local_44);
    puVar4 = &local_14;
    local_14 = 0x3e9;
    uVar6 = 0x4d;
    goto LAB_0075a3e9;
  }
  if (0xfa2 < uVar1) {
    (**(code **)(*param_1 + 0x5c))(0);
    goto LAB_0075a417;
  }
  if (0xfa1 < uVar1) {
    if (uVar1 == 0xfa2) {
      FUN_009c0f00(0);
      FUN_009c0fe0();
      FUN_009c0f00(0);
      FUN_009c0fe0();
      FUN_009c0f00(1);
      FUN_009c0fe0();
      FUN_009c0f00(0);
      FUN_009c0fe0();
      iVar5 = FUN_00604210();
      if (*(int *)(iVar5 + 0x1c) < 0x2d) {
        FUN_009c0f00(3);
      }
      else {
        FUN_009c0f00(0);
        FUN_009c0fe0();
      }
      if (param_1[0x32] != 0) {
        FUN_009c0f00(0);
        FUN_009c0fe0();
      }
    }
    goto LAB_0075a417;
  }
  if (uVar1 == 0xfa1) {
    puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x20))();
    local_20 = puVar4[1];
    local_24 = *puVar4;
    local_38 = &local_24;
    local_3c = 0x48;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x21,&local_3c);
    puVar4 = &local_c;
    local_c = 0x3e9;
    uVar6 = 0x21;
LAB_0075a3e9:
    (**(code **)(*DAT_00d76b9c + 0x10))(uVar6,puVar4);
  }
  else {
    if (uVar1 == 0x820) {
      puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x20))();
      local_20 = puVar4[1];
      local_24 = *puVar4;
      local_30 = &local_24;
      local_34 = 0x48;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x5d,&local_34);
      puVar4 = &local_8;
      local_8 = 0x3e9;
      uVar6 = 0x5d;
      goto LAB_0075a3e9;
    }
    if (uVar1 != 0x82a) goto LAB_0075a417;
    FUN_00604210();
    cVar2 = FUN_006f24e0();
    if (cVar2 == '\0') {
      local_18 = FUN_005f96d0(0x2c66);
      local_1c = 3;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_1c);
      FUN_009c0f00(0);
      return 0;
    }
    puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x20))();
    local_20 = puVar4[1];
    local_24 = *puVar4;
    cVar2 = (**(code **)(*DAT_00d76b9c + 8))(0x92);
    if (cVar2 != '\0') {
      local_28 = &local_24;
      local_2c = 0x48;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x92,&local_2c);
      puVar4 = &param_2;
      param_2 = 0x3e9;
      uVar6 = 0x92;
      goto LAB_0075a3e9;
    }
  }
  (**(code **)(*param_1 + 0x5c))(0);
  FUN_009c0570(*(undefined4 *)(*(int *)(param_1[1] + 8) + 4),0x10000,0);
LAB_0075a417:
  FUN_005ec360();
  cVar2 = FUN_005ec040(4);
  if (cVar2 != '\0') {
    if (uVar1 - 0x1389 < 0x18) {
      sVar3 = FUN_00759d90(uVar1);
      if (sVar3 != 0) {
        sVar3 = FUN_00759e70(sVar3);
        if (sVar3 == -1) {
          return 0;
        }
        param_2 = 0;
        cVar2 = FUN_006e3e40(&param_2,uVar1,"..\\SpellCardWnd.cpp");
        if (cVar2 != '\0') {
          FUN_00758d20(0xffffffff,0xffffffff,sVar3,*(undefined4 *)(param_2 + 0x1c));
          return 1;
        }
      }
    }
    else if (uVar1 - 0x7d1 < 8) {
      FUN_006340f0(0xffffffff,0xffffffff,uVar1 - 0x7d1,0);
    }
  }
  return 1;
}



// --- FUN_0075a4d0 @ 0075a4d0 (196 bytes) ---

undefined4 __thiscall FUN_0075a4d0(int param_1,uint param_2)

{
  ushort uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint local_c;
  int local_8;
  
  uVar1 = *(ushort *)(*(int *)(param_2 + 8) + 4);
  if (((5000 < uVar1) && (uVar1 < 0x13a1)) || ((ushort)(uVar1 - 0x7d1) < 8)) {
    param_2 = 0;
    cVar2 = FUN_006e3e40(&param_2,uVar1,"..\\SpellCardWnd.cpp");
    if ((cVar2 != '\0') && (0 < *(int *)(param_2 + 0x1c))) {
      param_2 = FUN_00759d90(uVar1);
      param_2 = param_2 & 0xffff;
      iVar3 = FUN_00604210();
      FUN_006a22c0(&local_c,&param_2);
      iVar4 = *(int *)(iVar3 + 0x1bc);
      if ((local_c == 0) || (local_c != iVar3 + 0x1b8U)) {
        FUN_004dd294();
      }
      if (local_8 != iVar4) {
        iVar4 = FUN_0087bd80();
        if (0 < *(int *)(iVar4 + 4)) {
          *(undefined1 *)(param_1 + 0xa4) = 1;
          return 1;
        }
      }
    }
  }
  return 0;
}



// --- FUN_0075a5a0 @ 0075a5a0 (212 bytes) ---

undefined4 __thiscall FUN_0075a5a0(int param_1,int param_2)

{
  ushort uVar1;
  char cVar2;
  short sVar3;
  uint uVar4;
  
  if (*(char *)(param_1 + 0xa4) != '\0') {
    return 1;
  }
  uVar1 = *(ushort *)(*(int *)(param_2 + 8) + 4);
  uVar4 = (uint)uVar1;
  FUN_005ec360();
  cVar2 = FUN_005ec040(4);
  if (cVar2 == '\0') {
    if ((ushort)(uVar1 + 0xec77) < 0x18) {
      sVar3 = FUN_00759d90(uVar4);
      if (sVar3 == 0) {
        return 1;
      }
      sVar3 = FUN_00759e70(sVar3);
      if (sVar3 != -1) {
        param_2 = 0;
        cVar2 = FUN_006e3e40(&param_2,uVar4,"..\\SpellCardWnd.cpp");
        if (cVar2 != '\0') {
          FUN_00758d20(0xffffffff,0xffffffff,sVar3,*(undefined4 *)(param_2 + 0x1c));
          return 0;
        }
      }
    }
    else if ((ushort)(uVar1 - 0x7d1) < 8) {
      FUN_006340f0(0xffffffff,0xffffffff,uVar4 - 0x7d1,0);
    }
  }
  return 0;
}



// --- FUN_0075a680 @ 0075a680 (350 bytes) ---

void __thiscall FUN_0075a680(int param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  DWORD DVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  DWORD DVar9;
  DWORD DVar10;
  int iVar11;
  undefined4 uVar12;
  TypeDescriptor *pTVar13;
  TypeDescriptor *pTVar14;
  undefined4 uVar15;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c05548;
  local_10 = ExceptionList;
  iVar11 = *param_2;
  ExceptionList = &local_10;
  if (iVar11 <= *param_3) {
    do {
      if (*(int *)(param_1 + 4) != 0) {
        uVar15 = 0;
        pTVar14 = &CSlot::RTTI_Type_Descriptor;
        pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar12 = 0;
        uVar6 = FUN_009c0700(iVar11);
        piVar7 = (int *)___RTDynamicCast(uVar6,uVar12,pTVar13,pTVar14,uVar15);
        if (piVar7 == (int *)0x0) {
          FUN_009bfc70("..\\SpellCardWnd.cpp",iVar11);
        }
        else {
          local_14 = FUN_00455150("uiobj01.dds");
          local_8 = 0;
          iVar8 = FUN_009bbd10(&local_14,1);
          iVar4 = local_14;
          local_8 = 0xffffffff;
          if (local_14 != 0) {
            uVar3 = *(undefined2 *)(local_14 + -2);
            piVar1 = (int *)(local_14 + -8);
            LOCK();
            iVar2 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (iVar2 == 2) {
              DVar9 = GetCurrentThreadId();
              do {
                DVar10 = 0;
                LOCK();
                DVar5 = DVar9;
                if (DAT_00d5a270 != 0) {
                  DVar10 = DAT_00d5a270;
                  DVar5 = DAT_00d5a270;
                }
                DAT_00d5a270 = DVar5;
                UNLOCK();
              } while (DVar10 != 0);
              FUN_00455030(iVar4,uVar3);
              LOCK();
              DAT_00d5a270 = 0;
              UNLOCK();
            }
          }
          if (iVar8 != 0) {
            FUN_009c4920(iVar8);
            (**(code **)(*piVar7 + 0x34))(param_4);
          }
          uVar6 = FUN_00759f70(iVar11);
          FUN_00758fd0(piVar7,uVar6);
        }
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 <= *param_3);
  }
  *param_2 = *param_2 + 3;
  *param_3 = *param_3 + 3;
  ExceptionList = local_10;
  return;
}



// --- FUN_0075a7f0 @ 0075a7f0 (757 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0075a7f0(void)

{
  undefined4 uVar1;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c05592;
  local_10 = ExceptionList;
  local_18 = 0x1389;
  local_14 = 0x138b;
  ExceptionList = &local_10;
  FUN_009ecf20(0xf);
  uVar1 = FUN_009d7950(_DAT_00c99aec,_DAT_00c99af0,_DAT_00c99af4,_DAT_00c99af8);
  local_8 = 0;
  FUN_0075a680(&local_18,&local_14,uVar1);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  uVar1 = FUN_009d7950(_DAT_00c99aec,_DAT_00c99ae4,_DAT_00c99af4,_DAT_00c99ae8);
  local_8 = 1;
  FUN_0075a680(&local_18,&local_14,uVar1);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  uVar1 = FUN_009d7950(_DAT_00c99aec,_DAT_00c93d78,_DAT_00c99af4,_DAT_00c99ae0);
  local_8 = 2;
  FUN_0075a680(&local_18,&local_14,uVar1);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  uVar1 = FUN_009d7950(_DAT_00c99aec,_DAT_00c99ad8,_DAT_00c99af4,_DAT_00c99adc);
  local_8 = 3;
  FUN_0075a680(&local_18,&local_14,uVar1);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  uVar1 = FUN_009d7950(_DAT_00c99aec,_DAT_00c99af0,_DAT_00c99af4,_DAT_00c99af8);
  local_8 = 4;
  FUN_0075a680(&local_18,&local_14,uVar1);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  uVar1 = FUN_009d7950(_DAT_00c99aec,_DAT_00c99ae4,_DAT_00c99af4,_DAT_00c99ae8);
  local_8 = 5;
  FUN_0075a680(&local_18,&local_14,uVar1);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  uVar1 = FUN_009d7950(_DAT_00c99aec,_DAT_00c93d78,_DAT_00c99af4,_DAT_00c99ae0);
  local_8 = 6;
  FUN_0075a680(&local_18,&local_14,uVar1);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  uVar1 = FUN_009d7950(_DAT_00c99aec,_DAT_00c99ad8,_DAT_00c99af4,_DAT_00c99adc);
  local_8 = 7;
  FUN_0075a680(&local_18,&local_14,uVar1);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  FUN_009ecf70(DAT_00d4499c);
  ExceptionList = local_10;
  return;
}



// --- FUN_0075aaf0 @ 0075aaf0 (619 bytes) ---

void FUN_0075aaf0(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  TypeDescriptor *pTVar11;
  TypeDescriptor *pTVar12;
  undefined4 uVar13;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  FUN_0075a7f0();
  local_14 = FUN_00604210();
  local_18 = **(int **)(local_14 + 0x1bc);
  local_1c = local_14 + 0x1b8;
  do {
    iVar1 = local_14;
    iVar8 = local_18;
    iVar4 = local_1c;
    iVar2 = *(int *)(local_14 + 0x1bc);
    if ((local_1c == 0) || (local_1c != local_14 + 0x1b8)) {
      FUN_004dd294();
    }
    if (iVar8 == iVar2) {
      return;
    }
    if (iVar4 == 0) {
      FUN_004dd294();
    }
    if (iVar8 == *(int *)(iVar4 + 4)) {
      FUN_004dd294();
    }
    local_10 = (uint)*(ushort *)(iVar8 + 0xc);
    if (iVar8 == *(int *)(iVar4 + 4)) {
      FUN_004dd294();
    }
    iVar2 = local_8;
    local_c = *(int *)(iVar8 + 0x10);
    iVar8 = local_8 + 0xcc;
    FUN_00760230(&local_24,iVar1 + 0xc0);
    iVar4 = local_24;
    iVar2 = *(int *)(iVar2 + 0xd0);
    if ((local_24 == 0) || (local_24 != iVar8)) {
      FUN_004dd294();
    }
    iVar8 = local_20;
    if (local_20 == iVar2) {
      FUN_004fe8f0(0,"Get Class spell type error","error.log","..\\SpellCardWnd.cpp",0x894);
    }
    else {
      if (iVar4 == 0) {
        FUN_004dd294();
      }
      if (iVar8 == *(int *)(iVar4 + 4)) {
        FUN_004dd294();
      }
      iVar2 = FUN_005f8e70();
      if (iVar2 != 0) {
        uVar9 = 0;
        do {
          if ((*(int *)(iVar8 + 0x14) == 0) ||
             ((uint)(*(int *)(iVar8 + 0x18) - *(int *)(iVar8 + 0x14) >> 1) <= uVar9)) {
            FUN_004dd294();
          }
          iVar2 = local_c;
          if (*(short *)(*(int *)(iVar8 + 0x14) + uVar9 * 2) == (short)local_10) {
            local_10 = uVar9 + 0x1389 & 0xffff;
            if ((short)(uVar9 + 0x1389) != 0) {
              iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))(local_c);
              if (iVar4 == 0) {
                FUN_004fe930(0,"error.log","..\\SpellCardWnd.cpp",0x8a2,"Get ItemData [%ld] fail",
                             iVar2);
              }
              else {
                puVar5 = (undefined4 *)
                         (**(code **)(*DAT_00d7c4e4 + 0x34))(*(undefined4 *)(iVar4 + 0x184));
                if (puVar5 == (undefined4 *)0x0) {
                  uVar6 = FUN_004fea80("Get EnchantData [%d] fail from item id %ld",
                                       *(undefined4 *)(iVar4 + 0x184),iVar2,"error.log",
                                       "..\\SpellCardWnd.cpp",0x8a7);
                  FUN_004fe8f0(0,uVar6);
                }
                else {
                  uVar9 = local_10 & 0xffff;
                  if (*(int *)(local_8 + 4) != 0) {
                    uVar13 = 0;
                    pTVar12 = &CSlot::RTTI_Type_Descriptor;
                    pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
                    uVar10 = 0;
                    uVar6 = FUN_009c0700(uVar9);
                    piVar7 = (int *)___RTDynamicCast(uVar6,uVar10,pTVar11,pTVar12,uVar13);
                    if (piVar7 == (int *)0x0) {
                      FUN_009bfc70("..\\SpellCardWnd.cpp",uVar9);
                    }
                    else {
                      FUN_006d4280(piVar7,*puVar5);
                      piVar7[7] = local_c;
                      FUN_009c18f0(1);
                      FUN_009c1a10(0x3f800000);
                      (**(code **)(*piVar7 + 0x20))(&DAT_00c99a4c);
                    }
                  }
                }
              }
            }
            break;
          }
          uVar9 = uVar9 + 1;
          uVar3 = FUN_005f8e70();
        } while (uVar9 < uVar3);
      }
    }
    FUN_00b36cd0();
  } while( true );
}



// --- FUN_0075ad60 @ 0075ad60 (771 bytes) ---

undefined4 FUN_0075ad60(undefined1 *param_1,int param_2,undefined4 param_3,uint param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 *puVar7;
  char *pcVar8;
  undefined4 uVar9;
  undefined1 local_14 [8];
  int local_c;
  undefined4 local_8;
  
  iVar4 = param_2;
  if (param_2 - 0x7d1U < 8) {
    iVar2 = FUN_00604210();
    if (((int)*(char *)(iVar2 + 0x1cc) & 1 << ((char)iVar4 + 0x2fU & 0x1f)) == 0) {
      iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2510);
      if (*(uint *)(iVar4 + 0x18) < 0x10) {
        pcVar8 = (char *)(iVar4 + 4);
      }
      else {
        pcVar8 = *(char **)(iVar4 + 4);
      }
      pcVar6 = pcVar8;
      do {
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar8,(int)pcVar6 - (int)(pcVar8 + 1));
      return 1;
    }
    *param_1 = 1;
    iVar2 = FUN_00604210();
    iVar2 = *(int *)(iVar2 + 0x218 + (short)((short)iVar4 + -0x7d1) * 4);
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(iVar2);
    if (iVar3 == 0) {
      return 0;
    }
    if (iVar2 < 1) {
      uVar5 = FUN_005f96d0(iVar4 + 0x1d6b);
      FUN_005000d0(uVar5);
      return 1;
    }
    iVar4 = ___RTDynamicCast(param_4,0,&SDETAIL_TIPS::RTTI_Type_Descriptor,
                             &SDETAIL_TIPS_ENCHANT::RTTI_Type_Descriptor,0);
    *(undefined4 *)(iVar4 + 0x40) = *(undefined4 *)(iVar3 + 0x184);
    return 1;
  }
  if (param_2 - 0x1389U < 0x18) {
    param_2 = 0;
    cVar1 = FUN_006e3e40(&param_2,iVar4,"..\\SpellCardWnd.cpp");
    if ((cVar1 != '\0') && (iVar2 = *(int *)(param_2 + 0x1c), 0 < iVar2)) {
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(iVar2);
      if (iVar3 != 0) {
        puVar7 = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x34))(*(undefined4 *)(iVar3 + 0x184));
        if (puVar7 != (undefined4 *)0x0) {
          *param_1 = 1;
          *(undefined4 *)(param_4 + 0x40) = *puVar7;
          param_4 = FUN_00759d90(iVar4);
          param_4 = param_4 & 0xffff;
          iVar4 = FUN_00604210();
          FUN_006a22c0(local_14,&param_4);
          local_8 = *(undefined4 *)(iVar4 + 0x1bc);
          local_c = iVar4 + 0x1b8;
          cVar1 = FUN_00629240(&local_c);
          if (cVar1 != '\0') {
            uVar5 = FUN_005f96d0(0x25fd);
            FUN_005000d0(uVar5);
          }
          return 1;
        }
        uVar5 = *(undefined4 *)(iVar3 + 0x184);
        uVar9 = 0x2c1;
        goto LAB_0075af21;
      }
      uVar5 = 700;
      goto LAB_0075aed3;
    }
  }
  if (iVar4 != 0x834) {
    return 0;
  }
  param_2 = 0;
  cVar1 = FUN_006e3e40(&param_2,0x834,"..\\SpellCardWnd.cpp");
  if (cVar1 == '\0') {
    return 0;
  }
  iVar2 = *(int *)(param_2 + 0x1c);
  if (iVar2 < 1) {
    return 0;
  }
  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))(iVar2);
  if (iVar4 != 0) {
    puVar7 = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x34))(*(undefined4 *)(iVar4 + 0x184));
    if (puVar7 != (undefined4 *)0x0) {
      *param_1 = 1;
      *(undefined4 *)(param_4 + 0x40) = *puVar7;
      return 1;
    }
    uVar5 = *(undefined4 *)(iVar4 + 0x184);
    uVar9 = 0x2e1;
LAB_0075af21:
    uVar5 = FUN_004fea80("Get EnchantData [%d] fail from item id %ld",uVar5,iVar2,"error.log",
                         "..\\SpellCardWnd.cpp",uVar9);
    FUN_004fe8f0(0,uVar5);
    return 0;
  }
  uVar5 = 0x2dc;
LAB_0075aed3:
  FUN_004fe930(0,"error.log","..\\SpellCardWnd.cpp",uVar5,"Get ItemData [%ld] fail",iVar2);
  return 0;
}



// --- FUN_0075b070 @ 0075b070 (212 bytes) ---

void FUN_0075b070(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  undefined1 local_48 [4];
  uint local_44;
  undefined4 local_34;
  uint local_30;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c055ac;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00604210();
  if (param_3 == 0) {
    local_14 = 0xf;
    local_18 = 0;
    local_28 = local_28 & 0xffffff00;
    FUN_004096a0(&DAT_00c4f132,0);
    local_8 = 0;
    FUN_006980e0(0,param_1,param_2,0,local_2c,0,0,0);
    uVar1 = local_28;
    uVar2 = local_14;
  }
  else {
    if (param_3 != 8) {
      ExceptionList = local_10;
      return;
    }
    local_30 = 0xf;
    local_34 = 0;
    local_44 = local_44 & 0xffffff00;
    FUN_004096a0(&DAT_00c4f132,0);
    local_8 = 1;
    FUN_006980e0(8,param_1,param_2,0,local_48,0,0,0);
    uVar1 = local_44;
    uVar2 = local_30;
  }
  if (uVar2 < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(uVar1);
}



// --- FUN_0075b150 @ 0075b150 (954 bytes) ---

undefined4
FUN_0075b150(undefined4 *param_1,short param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  ushort uVar1;
  longlong lVar2;
  char cVar3;
  short sVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  ushort *puVar8;
  uint uVar9;
  uint uVar10;
  int local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_10;
  uint local_c;
  int local_8;
  
  if ((((param_1[0x29] != 0x1a) || (iVar5 = param_1[0x2a], iVar5 < 0xf)) || (0x21 < iVar5)) ||
     ((0x12 < iVar5 && (iVar5 < 0x1e)))) {
    (**(code **)(*DAT_00d76b9c + 0x80))(2);
    return 0;
  }
  iVar5 = FUN_00604210();
  if ((*(int *)(iVar5 + 0x1c) < (int)(uint)*(byte *)(param_1 + 0x2f)) ||
     ((*(byte *)((int)param_1 + 0xbd) != 0 &&
      ((int)(uint)*(byte *)((int)param_1 + 0xbd) < *(int *)(iVar5 + 0x1c))))) {
    local_1c = FUN_005f96d0(0x23a2);
    local_20 = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_20);
    (**(code **)(*DAT_00d76b9c + 0x80))(2);
    return 0;
  }
  local_10 = (**(code **)(*DAT_00d7c4e4 + 0x34))(param_1[0x61]);
  if (local_10 == 0) {
    FUN_004fe930(0,"error.log","..\\SpellCardWnd.cpp",0x3ab,"Get enchant data fail, Item Id:%ld",
                 *param_1);
    return 0;
  }
  uVar1 = *(ushort *)(local_10 + 0x80);
  local_c = (uint)uVar1;
  cVar3 = FUN_006a1c90();
  if (cVar3 != '\0') {
    cVar3 = FUN_006a39c0(*(undefined4 *)(iVar5 + 0xc0));
    if (cVar3 == '\0') {
      local_14 = FUN_005f96d0(0x250d);
      local_18 = 3;
      piVar6 = &local_18;
LAB_0075b3c3:
      (**(code **)(*DAT_00d76b9c + 0x10))(7,piVar6);
      (**(code **)(*DAT_00d76b9c + 0x80))(2);
      return 0;
    }
  }
  piVar6 = (int *)FUN_00760230(&local_20,(undefined4 *)(iVar5 + 0xc0));
  local_18 = *piVar6;
  local_14 = piVar6[1];
  local_1c = *(undefined4 *)(local_8 + 0xd0);
  local_20 = local_8 + 0xcc;
  cVar3 = FUN_00893b70(&local_20);
  if (cVar3 != '\0') {
    FUN_004fe930(0,"error.log","..\\SpellCardWnd.cpp",0x3be,
                 "Get spell card sets error class id: %ld",*(undefined4 *)(iVar5 + 0xc0));
    return 0;
  }
  FUN_0087bd80();
  uVar10 = 0;
  iVar7 = FUN_005f8e70();
  if (iVar7 != 0) {
    do {
      puVar8 = (ushort *)FUN_00629ac0(uVar10);
      if (uVar1 == *puVar8) {
        if (param_2 == -1) {
          sVar4 = FUN_00759ca0((uint)uVar1);
          lVar2 = (longlong)(sVar4 + -0x1389) * 0x55555556;
          sVar4 = (short)((ulonglong)lVar2 >> 0x20) - (short)(lVar2 >> 0x3f);
        }
        else {
          lVar2 = (longlong)(param_2 + -0x1389) * 0x55555556;
          sVar4 = (short)((ulonglong)lVar2 >> 0x20) - (short)(lVar2 >> 0x3f);
        }
        cVar3 = FUN_00758c80((int)sVar4);
        if (cVar3 != '\0') {
          FUN_006a22c0(&local_18,&local_c);
          local_1c = *(undefined4 *)(iVar5 + 0x1bc);
          local_20 = iVar5 + 0x1b8;
          cVar3 = FUN_006237b0(&local_20);
          if (cVar3 != '\0') {
            iVar5 = FUN_0087bd80();
            iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar5 + 4));
            if (iVar5 != 0) {
              iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x34))(*(undefined4 *)(iVar5 + 0x184));
              if ((iVar5 != 0) && (*(byte *)(local_10 + 0x82) <= *(byte *)(iVar5 + 0x82))) {
                local_1c = FUN_005f96d0(0x25a6);
                local_20 = 3;
                (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_20);
                return 0;
              }
            }
          }
          FUN_0075b070(param_3,param_4,param_5);
          return 1;
        }
        local_1c = FUN_005f96d0(0x25ba);
        local_20 = 3;
        piVar6 = &local_20;
        goto LAB_0075b3c3;
      }
      uVar10 = uVar10 + 1;
      uVar9 = FUN_005f8e70();
    } while (uVar10 < uVar9);
  }
  local_1c = FUN_005f96d0(0x250d);
  local_20 = 3;
  (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_20);
  (**(code **)(*DAT_00d76b9c + 0x80))(2);
  return 0;
}



// --- FUN_0075b510 @ 0075b510 (138 bytes) ---

void FUN_0075b510(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  iVar1 = FUN_00604210();
  if (*(int *)(iVar1 + 0x208) != 0) {
    FUN_00691f90(param_4,param_1,param_2);
    if (param_4 == 0) {
      iVar1 = FUN_00694510(param_1,param_2);
    }
    else {
      iVar1 = param_4;
      if (param_4 == 8) {
        iVar1 = FUN_00694560(param_1,param_2);
      }
    }
    if (((iVar1 != 0) && (*(int *)(iVar1 + 0x5c) != 0)) &&
       (iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(int *)(iVar1 + 0x5c)), iVar1 != 0)) {
      FUN_0075b150(iVar1,param_3,param_1,param_2,param_4);
    }
  }
  return;
}



// --- FUN_0075b5a0 @ 0075b5a0 (327 bytes) ---

uint FUN_0075b5a0(int *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  undefined1 local_34 [4];
  int local_30;
  int local_2c;
  undefined1 local_24 [4];
  int *local_20;
  int local_1c;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c055be;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x18))(param_1);
  uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x18))(param_2);
  uVar4 = 0;
  if ((iVar1 != 0) && (uVar2 != 0)) {
    FUN_00670820(local_24);
    local_8 = 0;
    FUN_00670820(local_34);
    local_14 = FUN_009d2a70();
    if (local_14 == 0) {
      uVar2 = 0;
      piVar3 = local_20;
    }
    else {
      uVar2 = FUN_009d2a70();
      param_1 = local_20;
      piVar3 = local_20;
      do {
        uVar5 = 0;
        if (uVar2 != 0) {
          do {
            if ((piVar3 == (int *)0x0) || ((uint)(local_1c - (int)piVar3 >> 2) <= uVar4)) {
              FUN_004dd294();
              piVar3 = local_20;
            }
            if ((local_30 == 0) || ((uint)(local_2c - local_30 >> 2) <= uVar5)) {
              FUN_004dd294();
              piVar3 = local_20;
            }
            if (*param_1 == *(int *)(local_30 + uVar5 * 4)) {
              if (local_30 != 0) {
                    /* WARNING: Subroutine does not return */
                FUN_004013b0(local_30);
              }
              if (piVar3 == (int *)0x0) {
                ExceptionList = local_10;
                return CONCAT31((int3)((uint)*param_1 >> 8),1);
              }
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(piVar3);
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 < uVar2);
        }
        param_1 = param_1 + 1;
        uVar4 = uVar4 + 1;
      } while (uVar4 < local_14);
    }
    if (local_30 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
    if (piVar3 != (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(piVar3);
    }
  }
  ExceptionList = local_10;
  return uVar2 & 0xffffff00;
}



// --- FUN_0075b700 @ 0075b700 (822 bytes) ---

undefined4 __fastcall FUN_0075b700(undefined4 ****param_1)

{
  uint uVar1;
  char cVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  ushort uVar7;
  ushort uVar8;
  undefined1 local_40 [4];
  undefined4 ****local_3c [5];
  uint local_28;
  undefined4 local_24;
  uint local_20;
  undefined4 ****local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c055d0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_1c = param_1;
  if (DAT_00d76c00 == 0) {
    ExceptionList = &local_10;
    FUN_006cf9f0();
  }
  iVar5 = *(int *)(DAT_00d76c00 + 8);
  if ((iVar5 != 0) && (DAT_00d779dc != DAT_00d779d4)) {
    iVar4 = ___RTDynamicCast(param_1[1][10],0,&CWnd::RTTI_Type_Descriptor,
                             &CSlot::RTTI_Type_Descriptor,0);
    uVar1 = *(uint *)(*(int *)(iVar5 + 8) + 4);
    iVar4 = *(int *)(*(int *)(iVar4 + 8) + 4);
    iVar5 = ___RTDynamicCast(iVar5,0,&CWnd::RTTI_Type_Descriptor,
                             &CContainerWnd::RTTI_Type_Descriptor,0);
    iVar5 = *(int *)(*(int *)(iVar5 + 0x24) + 0x10);
    if (iVar5 == 4) {
      FUN_00604210();
      local_18 = 0;
      local_14 = 0;
      if (DAT_00d76c38 != 0) {
        uVar3 = FUN_006d7760(uVar1);
        cVar2 = FUN_00692230(0,uVar3,&local_18,&local_14);
        if (cVar2 != '\0') {
          iVar5 = FUN_00697b80(0,local_18,local_14);
          if ((iVar5 != 0) && ((*(byte *)(iVar5 + 0x91) & 0x60) != 0)) {
            uVar6 = FUN_005f96d0(0x28ad);
            FUN_00409840(uVar6);
            local_8 = 0;
            iVar5 = FUN_006c3f30();
            if (*(uint *)(iVar5 + 0x18) < 0x10) {
              iVar5 = iVar5 + 4;
            }
            else {
              iVar5 = *(int *)(iVar5 + 4);
            }
            FUN_004ff500(local_40,&DAT_00c4f13c,iVar5);
            if (local_28 < 0x10) {
              local_3c[0] = local_3c;
            }
            local_20 = 3;
            local_1c = local_3c[0];
            (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_20);
            (**(code **)(*DAT_00d76b9c + 8))(0x71);
            local_1c = (undefined4 ****)(local_14 & 0xffff);
            local_20 = local_18 & 0xffff;
            local_24 = 0x12;
            (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_24);
            local_20 = 0xf5;
            local_1c = (undefined4 ****)0x0;
            (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_20);
            local_20 = 0x10b;
            local_1c = (undefined4 ****)0xd;
            (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_20);
            FUN_006703d0();
            ExceptionList = local_10;
            return 0;
          }
          FUN_0075b510(local_18,local_14,iVar4,0);
          ExceptionList = local_10;
          return 1;
        }
      }
    }
    else if (iVar5 == 0x45) {
      uVar8 = (ushort)uVar1;
      uVar7 = (ushort)iVar4;
      if ((uVar8 < 0x1389) || (0x13a0 < uVar8)) {
        if ((2000 < uVar8) && (((uVar8 < 0x7d9 && (5000 < uVar7)) && (uVar7 < 0x13a1)))) {
          FUN_006340f0(0xffffffff,0xffffffff,uVar1 - 0x7d1,0);
          ExceptionList = local_10;
          return 0;
        }
      }
      else if ((2000 < uVar7) && (uVar7 < 0x7d9)) {
        cVar2 = FUN_00758cc0(uVar1,iVar4);
        if (cVar2 != '\0') {
          local_1c = (undefined4 ****)0x0;
          cVar2 = FUN_006e3e40(&local_1c,uVar1 & 0xffff,"..\\SpellCardWnd.cpp");
          if (cVar2 != '\0') {
            FUN_00758d20(0xffffffff,0xffffffff,iVar4 + -0x7d1,local_1c[7]);
            ExceptionList = local_10;
            return 0;
          }
        }
      }
    }
    else {
      (**(code **)(*DAT_00d76b9c + 0x80))(2);
    }
    ExceptionList = local_10;
    return 0;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_0075ba40 @ 0075ba40 (175 bytes) ---

void __fastcall FUN_0075ba40(undefined4 *param_1)

{
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0560c;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = CSpellCardWnd::vftable;
  local_8 = 3;
  local_14 = param_1;
  FUN_00866260(*(undefined4 *)(param_1[0x34] + 4));
  *(undefined4 *)(param_1[0x34] + 4) = param_1[0x34];
  param_1[0x35] = 0;
  *(undefined4 *)param_1[0x34] = param_1[0x34];
  *(undefined4 *)(param_1[0x34] + 8) = param_1[0x34];
  FUN_0062c2c0(*(undefined4 *)(param_1[0x37] + 4));
  *(undefined4 *)(param_1[0x37] + 4) = param_1[0x37];
  param_1[0x38] = 0;
  *(undefined4 *)param_1[0x37] = param_1[0x37];
  *(undefined4 *)(param_1[0x37] + 8) = param_1[0x37];
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_0062cbd0(local_1c,param_1 + 0x36,*(undefined4 *)param_1[0x37],param_1 + 0x36,
               (undefined4 *)param_1[0x37]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x37]);
}



// --- FUN_0075bb80 @ 0075bb80 (251 bytes) ---

undefined4 * __fastcall FUN_0075bb80(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c05648;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CSpellCardWnd::vftable;
  *(undefined1 *)(param_1 + 0x29) = 0;
  param_1[0x2a] = 0;
  iVar1 = FUN_00b28680();
  param_1[0x2c] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0x2c] + 4) = param_1[0x2c];
  *(undefined4 *)param_1[0x2c] = param_1[0x2c];
  *(undefined4 *)(param_1[0x2c] + 8) = param_1[0x2c];
  param_1[0x2d] = 0;
  local_8._0_1_ = 1;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  iVar1 = FUN_007601f0();
  param_1[0x34] = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(undefined4 *)(param_1[0x34] + 4) = param_1[0x34];
  *(undefined4 *)param_1[0x34] = param_1[0x34];
  *(undefined4 *)(param_1[0x34] + 8) = param_1[0x34];
  param_1[0x35] = 0;
  local_8._0_1_ = 2;
  iVar1 = FUN_007601f0();
  param_1[0x37] = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(undefined4 *)(param_1[0x37] + 4) = param_1[0x37];
  *(undefined4 *)param_1[0x37] = param_1[0x37];
  *(undefined4 *)(param_1[0x37] + 8) = param_1[0x37];
  param_1[0x38] = 0;
  local_8 = CONCAT31(local_8._1_3_,3);
  FUN_009c0290(0x45);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0075bc80 @ 0075bc80 (1524 bytes) ---

void FUN_0075bc80(void)

{
  short *psVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  undefined4 uVar9;
  TypeDescriptor *pTVar10;
  TypeDescriptor *pTVar11;
  undefined4 uVar12;
  undefined1 local_e8 [4];
  int local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined1 local_d8 [4];
  int local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined1 local_c8 [4];
  int local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined1 local_b8 [4];
  int local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined1 local_a8 [4];
  int local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined1 local_98 [4];
  int local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined1 local_88 [4];
  int local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined1 local_78 [4];
  int local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined1 local_68 [4];
  int local_64 [5];
  undefined4 *local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 local_44 [4];
  undefined4 *local_40;
  int local_3c;
  undefined4 local_38;
  uint local_34;
  int *local_30;
  uint local_2c;
  undefined1 local_28 [4];
  undefined4 *local_24;
  undefined4 local_20;
  undefined1 *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c05662;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  local_24 = (undefined4 *)FUN_00b28680();
  *(undefined1 *)((int)local_24 + 0x15) = 1;
  local_24[1] = local_24;
  *local_24 = local_24;
  local_24[2] = local_24;
  local_20 = 0;
  local_8 = 0;
  iVar5 = FUN_00604210();
  local_30 = (int *)(iVar5 + 0x218);
  local_2c = 4;
  do {
    uVar8 = 0;
    if (0 < *local_30) {
      iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*local_30);
      if (iVar5 != 0) {
        FUN_00670820(local_44);
        local_8 = CONCAT31(local_8._1_3_,1);
        local_34 = FUN_009d2a70();
        if (local_34 != 0) {
          local_14 = local_40;
          do {
            if ((local_40 == (undefined4 *)0x0) || ((uint)(local_3c - (int)local_40 >> 2) <= uVar8))
            {
              FUN_004dd294();
            }
            FUN_00b4c080(&local_1c,local_14);
            puVar3 = local_1c;
            local_50 = local_24;
            if ((local_1c == (undefined1 *)0x0) || (local_1c != local_28)) {
              FUN_004dd294();
            }
            puVar2 = local_18;
            if (local_18 == local_50) {
              if ((local_40 == (undefined4 *)0x0) ||
                 ((uint)(local_3c - (int)local_40 >> 2) <= uVar8)) {
                FUN_004dd294();
              }
              local_4c = *local_14;
              local_48 = CONCAT22(local_48._2_2_,1);
              FUN_00b64a70(local_64,&local_4c);
            }
            else {
              if (puVar3 == (undefined1 *)0x0) {
                FUN_004dd294();
              }
              if (puVar2 == *(undefined4 **)(puVar3 + 4)) {
                FUN_004dd294();
              }
              psVar1 = (short *)(puVar2 + 4);
              *psVar1 = *psVar1 + 1;
            }
            local_14 = local_14 + 1;
            uVar8 = uVar8 + 1;
          } while (uVar8 < local_34);
        }
        local_8 = local_8 & 0xffffff00;
        if (local_40 != (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_40);
        }
        local_40 = (undefined4 *)0x0;
        local_3c = 0;
        local_38 = 0;
      }
    }
    local_30 = local_30 + 1;
    local_2c = local_2c + -1;
  } while (local_2c != 0);
  local_18 = (undefined4 *)*local_24;
  local_1c = local_28;
  local_30 = (int *)0x0;
  local_34 = 0;
  local_50 = (undefined4 *)0x0;
  local_2c = 0;
  do {
    puVar4 = local_18;
    puVar2 = local_24;
    if ((local_1c == (undefined1 *)0x0) || (local_1c != local_28)) {
      FUN_004dd294();
    }
    uVar8 = local_34;
    if (puVar4 == puVar2) {
      FUN_007592c0(local_34);
      if (*(int *)(local_64[3] + 4) != 0) {
        uVar12 = 0;
        pTVar11 = &CSlot::RTTI_Type_Descriptor;
        pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar9 = 0;
        uVar6 = FUN_009c0700(0x834);
        piVar7 = (int *)___RTDynamicCast(uVar6,uVar9,pTVar10,pTVar11,uVar12);
        if (piVar7 == (int *)0x0) {
          FUN_009bfc70("..\\SpellCardWnd.cpp",0x834);
        }
        else if (uVar8 == 0) {
          (**(code **)(*piVar7 + 0x38))(0);
          piVar7[7] = 0;
        }
        else {
          (**(code **)(*piVar7 + 0x38))(1);
          piVar7[7] = uVar8;
        }
      }
      local_8 = 0xffffffff;
      FUN_00b2a000(&local_1c,local_28,*local_24,local_28,local_24);
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_24);
    }
    if (local_1c == (undefined1 *)0x0) {
      FUN_004dd294();
    }
    if (puVar4 == *(undefined4 **)(local_1c + 4)) {
      FUN_004dd294();
    }
    piVar7 = DAT_00d7c4e4;
    local_2c = (uint)*(ushort *)(puVar4 + 4);
    if (puVar4 == *(undefined4 **)(local_1c + 4)) {
      FUN_004dd294();
    }
    local_48 = (**(code **)(*piVar7 + 0x2c))(puVar4[3]);
    local_14 = (undefined4 *)0x0;
    iVar5 = FUN_007608d0(local_44);
    if (*(int *)(iVar5 + 4) == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 2;
    }
    if (local_40 != (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_40);
    }
    local_40 = (undefined4 *)0x0;
    local_3c = 0;
    local_38 = 0;
    if (iVar5 != 0) {
      local_14 = (undefined4 *)&DAT_00000001;
    }
    iVar5 = FUN_00760900(local_68);
    if (*(int *)(iVar5 + 4) == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 2;
    }
    if (local_64[0] != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_64[0]);
    }
    local_64[0] = 0;
    local_64[1] = 0;
    local_64[2] = 0;
    if (iVar5 != 0) {
      local_14 = (undefined4 *)((int)local_14 + 1);
    }
    iVar5 = FUN_00760930(local_b8);
    if (*(int *)(iVar5 + 4) == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 2;
    }
    if (local_b4 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_b4);
    }
    local_b4 = 0;
    local_b0 = 0;
    local_ac = 0;
    if (iVar5 != 0) {
      local_14 = (undefined4 *)((int)local_14 + 1);
    }
    iVar5 = FUN_00760960(local_98);
    if (*(int *)(iVar5 + 4) == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 2;
    }
    if (local_94 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_94);
    }
    local_94 = 0;
    local_90 = 0;
    local_8c = 0;
    if (iVar5 != 0) {
      local_14 = (undefined4 *)((int)local_14 + 1);
    }
    iVar5 = FUN_00760990(local_d8);
    if (*(int *)(iVar5 + 4) == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 2;
    }
    if (local_d4 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_d4);
    }
    local_d4 = 0;
    local_d0 = 0;
    local_cc = 0;
    if (iVar5 != 0) {
      local_14 = (undefined4 *)((int)local_14 + 1);
    }
    iVar5 = FUN_007609c0(local_78);
    if (*(int *)(iVar5 + 4) == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 2;
    }
    if (local_74 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_74);
    }
    local_74 = 0;
    local_70 = 0;
    local_6c = 0;
    if (iVar5 != 0) {
      local_14 = (undefined4 *)((int)local_14 + 1);
    }
    iVar5 = FUN_007609f0(local_88);
    if (*(int *)(iVar5 + 4) == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 2;
    }
    if (local_84 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_84);
    }
    local_84 = 0;
    local_80 = 0;
    local_7c = 0;
    if (iVar5 != 0) {
      local_14 = (undefined4 *)((int)local_14 + 1);
    }
    iVar5 = FUN_00760a20(local_a8);
    if (*(int *)(iVar5 + 4) == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 2;
    }
    if (local_a4 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_a4);
    }
    local_a4 = 0;
    local_a0 = 0;
    local_9c = 0;
    if (iVar5 != 0) {
      local_14 = (undefined4 *)((int)local_14 + 1);
    }
    iVar5 = FUN_00760a50(local_c8);
    puVar2 = local_18;
    piVar7 = local_30;
    if (*(int *)(iVar5 + 4) == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 2;
    }
    if (local_c4 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_c4);
    }
    local_c4 = 0;
    local_c0 = 0;
    local_bc = 0;
    if (iVar5 != 0) {
      local_14 = (undefined4 *)((int)local_14 + 1);
    }
    if ((short)local_2c == (short)local_14) {
      if (local_30 != (int *)0x0) {
        if (local_18 == *(undefined4 **)(local_1c + 4)) {
          FUN_004dd294();
        }
        if (piVar7 <= (uint)puVar2[3]) goto LAB_0075c1ed;
      }
      uVar8 = local_2c;
      if ((ushort)local_50 < (ushort)local_2c) {
        if (puVar2 == *(undefined4 **)(local_1c + 4)) {
          FUN_004dd294();
        }
        local_30 = (int *)puVar2[3];
        local_50 = (undefined4 *)(uVar8 & 0xffff);
        iVar5 = FUN_00760a80(local_e8);
        uVar8 = (uVar8 & 0xffff) - 2;
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 2) <= uVar8)) {
          FUN_004dd294();
        }
        local_34 = *(int *)(*(int *)(iVar5 + 4) + uVar8 * 4);
        if (local_e4 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_e4);
        }
        local_e4 = 0;
        local_e0 = 0;
        local_dc = 0;
      }
    }
LAB_0075c1ed:
    FUN_00b36cd0();
  } while( true );
}



// --- FUN_0075c2b0 @ 0075c2b0 (989 bytes) ---

void __fastcall FUN_0075c2b0(int param_1)

{
  byte bVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  byte bVar8;
  undefined4 uVar9;
  TypeDescriptor *pTVar10;
  TypeDescriptor *pTVar11;
  undefined4 uVar12;
  
  cVar3 = FUN_009bf150();
  if (cVar3 != '\0') {
    FUN_0075aaf0();
    iVar4 = FUN_00604210();
    bVar1 = *(byte *)(iVar4 + 0x1cc);
    bVar8 = 0;
    iVar7 = 0x7d1;
    iVar4 = 8;
    do {
      if (((int)(char)bVar1 & 1 << (bVar8 & 0x1f)) == 0) {
        FUN_00759180(iVar7);
      }
      else {
        FUN_007590d0(iVar7);
      }
      bVar8 = bVar8 + 1;
      iVar7 = iVar7 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    if (((bVar1 & 1) != 0) && ((bVar1 & 0x10) == 0)) {
      iVar4 = 0x1395;
      do {
        if (*(int *)(param_1 + 4) != 0) {
          uVar12 = 0;
          pTVar11 = &CSlot::RTTI_Type_Descriptor;
          pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar9 = 0;
          uVar5 = FUN_009c0700(iVar4);
          piVar6 = (int *)___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
          if (piVar6 == (int *)0x0) {
            FUN_009bfc70("..\\SpellCardWnd.cpp",iVar4);
          }
          else {
            iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x18))(0);
            if ((iVar7 == 0) || (*(int *)(iVar7 + 0x184) < 1)) {
              FUN_006d1a90(piVar6,"e9998.dds",0xf);
            }
            else {
              FUN_006d4280(piVar6,*(int *)(iVar7 + 0x184));
            }
            FUN_009c18f0(0);
            FUN_009c1a10(0x3f800000);
            (**(code **)(*piVar6 + 0x20))(&DAT_00c99a3c);
            pcVar2 = *(code **)(*piVar6 + 0x38);
            piVar6[7] = 0;
            (*pcVar2)(1);
          }
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < 0x1398);
    }
    if (((bVar1 & 2) != 0) && ((bVar1 & 0x20) == 0)) {
      iVar4 = 0x1398;
      do {
        if (*(int *)(param_1 + 4) != 0) {
          uVar12 = 0;
          pTVar11 = &CSlot::RTTI_Type_Descriptor;
          pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar9 = 0;
          uVar5 = FUN_009c0700(iVar4);
          piVar6 = (int *)___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
          if (piVar6 == (int *)0x0) {
            FUN_009bfc70("..\\SpellCardWnd.cpp",iVar4);
          }
          else {
            iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x18))(0);
            if ((iVar7 == 0) || (*(int *)(iVar7 + 0x184) < 1)) {
              FUN_006d1a90(piVar6,"e9998.dds",0xf);
            }
            else {
              FUN_006d4280(piVar6,*(int *)(iVar7 + 0x184));
            }
            FUN_009c18f0(0);
            FUN_009c1a10(0x3f800000);
            (**(code **)(*piVar6 + 0x20))(&DAT_00c99a3c);
            pcVar2 = *(code **)(*piVar6 + 0x38);
            piVar6[7] = 0;
            (*pcVar2)(1);
          }
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < 0x139b);
    }
    if (((bVar1 & 4) != 0) && ((bVar1 & 0x40) == 0)) {
      iVar4 = 0x139b;
      do {
        if (*(int *)(param_1 + 4) != 0) {
          uVar12 = 0;
          pTVar11 = &CSlot::RTTI_Type_Descriptor;
          pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar9 = 0;
          uVar5 = FUN_009c0700(iVar4);
          piVar6 = (int *)___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
          if (piVar6 == (int *)0x0) {
            FUN_009bfc70("..\\SpellCardWnd.cpp",iVar4);
          }
          else {
            iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x18))(0);
            if ((iVar7 == 0) || (*(int *)(iVar7 + 0x184) < 1)) {
              FUN_006d1a90(piVar6,"e9998.dds",0xf);
            }
            else {
              FUN_006d4280(piVar6,*(int *)(iVar7 + 0x184));
            }
            FUN_009c18f0(0);
            FUN_009c1a10(0x3f800000);
            (**(code **)(*piVar6 + 0x20))(&DAT_00c99a3c);
            pcVar2 = *(code **)(*piVar6 + 0x38);
            piVar6[7] = 0;
            (*pcVar2)(1);
          }
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < 0x139e);
    }
    if (((bVar1 & 8) != 0) && (-1 < (char)bVar1)) {
      iVar4 = 0x139e;
      do {
        if (*(int *)(param_1 + 4) != 0) {
          uVar12 = 0;
          pTVar11 = &CSlot::RTTI_Type_Descriptor;
          pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar9 = 0;
          uVar5 = FUN_009c0700(iVar4);
          piVar6 = (int *)___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
          if (piVar6 == (int *)0x0) {
            FUN_009bfc70("..\\SpellCardWnd.cpp",iVar4);
          }
          else {
            iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x18))(0);
            if ((iVar7 == 0) || (*(int *)(iVar7 + 0x184) < 1)) {
              FUN_006d1a90(piVar6,"e9998.dds",0xf);
            }
            else {
              FUN_006d4280(piVar6,*(int *)(iVar7 + 0x184));
            }
            FUN_009c18f0(0);
            FUN_009c1a10(0x3f800000);
            (**(code **)(*piVar6 + 0x20))(&DAT_00c99a3c);
            pcVar2 = *(code **)(*piVar6 + 0x38);
            piVar6[7] = 0;
            (*pcVar2)(1);
          }
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < 0x13a1);
    }
    FUN_0075bc80();
  }
  return;
}



// --- FUN_0075c690 @ 0075c690 (10375 bytes) ---

undefined4 FUN_0075c690(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined1 **ppuVar5;
  int iVar6;
  undefined1 *puStack_90;
  undefined1 *puStack_8c;
  undefined4 *puStack_88;
  undefined1 **ppuStack_84;
  undefined1 local_74 [8];
  int local_6c;
  undefined4 local_60 [2];
  int local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined1 local_4c [4];
  undefined2 *local_48;
  undefined2 *local_44;
  int local_40;
  undefined1 local_3c [4];
  undefined4 *local_38;
  undefined4 *local_34;
  int local_30;
  undefined1 local_2c [4];
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined1 *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0569c;
  local_10 = ExceptionList;
  local_48 = (undefined2 *)0x0;
  local_44 = (undefined2 *)0x0;
  local_40 = 0;
  local_38 = (undefined4 *)0x0;
  local_34 = (undefined4 *)0x0;
  local_30 = 0;
  local_8 = 1;
  switch(param_1) {
  case 0:
    local_18 = (undefined1 *)0x0;
    local_14 = (undefined1 *)0x0;
    iVar6 = 0x18;
    ExceptionList = &local_10;
    do {
      ppuStack_84 = &local_18;
      puStack_88 = (undefined4 *)0x75c6fc;
      FUN_005fda40();
      ppuStack_84 = &local_14;
      puStack_88 = (undefined4 *)0x75c708;
      FUN_00ba9d20();
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    break;
  case 1:
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1f5;
    puStack_88 = (undefined4 *)0x75c725;
    ExceptionList = &local_10;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1f8;
    puStack_88 = (undefined4 *)0x75c738;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1f9;
    puStack_88 = (undefined4 *)0x75c74b;
    FUN_005fda40();
    ppuStack_84 = (undefined1 **)0x1f5;
    puStack_88 = (undefined4 *)0x75c757;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75c766;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x1f8;
    puStack_88 = (undefined4 *)0x75c772;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75c781;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x1f9;
    puStack_88 = (undefined4 *)0x75c78d;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75c79c;
    FUN_00ba9d20();
    local_18 = (undefined1 *)0x0;
    local_14 = (undefined1 *)0x0;
    iVar6 = 0x15;
    do {
      ppuStack_84 = &local_18;
      puStack_88 = (undefined4 *)0x75c7b3;
      FUN_005fda40();
      ppuStack_84 = &local_14;
      puStack_88 = (undefined4 *)0x75c7bf;
      FUN_00ba9d20();
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    break;
  case 2:
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1f5;
    puStack_88 = (undefined4 *)0x75c7dc;
    ExceptionList = &local_10;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1f8;
    puStack_88 = (undefined4 *)0x75c7ef;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1f9;
    puStack_88 = (undefined4 *)0x75c802;
    FUN_005fda40();
    ppuStack_84 = (undefined1 **)0x1f5;
    puStack_88 = (undefined4 *)0x75c80e;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75c81d;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x1f8;
    puStack_88 = (undefined4 *)0x75c829;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75c838;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x1f9;
    puStack_88 = (undefined4 *)0x75c844;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75c853;
    FUN_00ba9d20();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1fd;
    puStack_88 = (undefined4 *)0x75c866;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1fe;
    puStack_88 = (undefined4 *)0x75c879;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1ff;
    puStack_88 = (undefined4 *)0x75c88c;
    FUN_005fda40();
    ppuStack_84 = (undefined1 **)0x1fd;
    puStack_88 = (undefined4 *)0x75c898;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75c8a7;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x1fe;
    puStack_88 = (undefined4 *)0x75c8b3;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75c8c2;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x1ff;
    puStack_88 = (undefined4 *)0x75c8ce;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75c8dd;
    FUN_00ba9d20();
    local_18 = (undefined1 *)0x0;
    local_14 = (undefined1 *)0x0;
    iVar6 = 0x12;
    do {
      ppuStack_84 = &local_18;
      puStack_88 = (undefined4 *)0x75c8f4;
      FUN_005fda40();
      ppuStack_84 = &local_14;
      puStack_88 = (undefined4 *)0x75c900;
      FUN_00ba9d20();
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    break;
  case 3:
  case 0x11:
  case 0x20:
  case 0x28:
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1f5;
    puStack_88 = (undefined4 *)0x75c91d;
    ExceptionList = &local_10;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1f8;
    puStack_88 = (undefined4 *)0x75c930;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1f9;
    puStack_88 = (undefined4 *)0x75c943;
    FUN_005fda40();
    ppuStack_84 = (undefined1 **)0x1f5;
    puStack_88 = (undefined4 *)0x75c94f;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75c95e;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x1f8;
    puStack_88 = (undefined4 *)0x75c96a;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75c979;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x1f9;
    puStack_88 = (undefined4 *)0x75c985;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75c994;
    FUN_00ba9d20();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1fd;
    puStack_88 = (undefined4 *)0x75c9a7;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1fe;
    puStack_88 = (undefined4 *)0x75c9ba;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1ff;
    puStack_88 = (undefined4 *)0x75c9cd;
    FUN_005fda40();
    ppuStack_84 = (undefined1 **)0x1fd;
    puStack_88 = (undefined4 *)0x75c9d9;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75c9e8;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x1fe;
    puStack_88 = (undefined4 *)0x75c9f4;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75ca03;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x1ff;
    puStack_88 = (undefined4 *)0x75ca0f;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75ca1e;
    FUN_00ba9d20();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x207;
    puStack_88 = (undefined4 *)0x75ca31;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x208;
    puStack_88 = (undefined4 *)0x75ca44;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x209;
    puStack_88 = (undefined4 *)0x75ca57;
    FUN_005fda40();
    ppuStack_84 = (undefined1 **)0x207;
    puStack_88 = (undefined4 *)0x75ca63;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75ca72;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x208;
    puStack_88 = (undefined4 *)0x75ca7e;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75ca8d;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x209;
    puStack_88 = (undefined4 *)0x75ca99;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75caa8;
    FUN_00ba9d20();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x219;
    puStack_88 = (undefined4 *)0x75cabb;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x21a;
    puStack_88 = (undefined4 *)0x75cace;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x21b;
    puStack_88 = (undefined4 *)0x75cae1;
    FUN_005fda40();
    ppuStack_84 = (undefined1 **)0x219;
    puStack_88 = (undefined4 *)0x75caed;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75cafc;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x21a;
    puStack_88 = (undefined4 *)0x75cb08;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75cb17;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x21b;
    puStack_88 = (undefined4 *)0x75cb23;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75cb32;
    FUN_00ba9d20();
    iVar6 = 0;
    do {
      local_18 = (undefined1 *)(iVar6 + 0x239U & 0xffff);
      ppuStack_84 = &local_18;
      puStack_88 = (undefined4 *)0x75cb4c;
      FUN_005fda40();
      puStack_88 = (undefined4 *)0x75cb54;
      ppuStack_84 = (undefined1 **)(iVar6 + 0x239U);
      local_18 = (undefined1 *)FUN_00759b30();
      ppuStack_84 = &local_18;
      puStack_88 = (undefined4 *)0x75cb63;
      FUN_00ba9d20();
      iVar6 = iVar6 + 1;
    } while (iVar6 < 0xc);
    break;
  case 4:
  case 0x12:
  case 0x21:
  case 0x29:
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1f5;
    puStack_88 = (undefined4 *)0x75cb83;
    ExceptionList = &local_10;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1f8;
    puStack_88 = (undefined4 *)0x75cb96;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1f9;
    puStack_88 = (undefined4 *)0x75cba9;
    FUN_005fda40();
    ppuStack_84 = (undefined1 **)0x1f5;
    puStack_88 = (undefined4 *)0x75cbb5;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75cbc4;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x1f8;
    puStack_88 = (undefined4 *)0x75cbd0;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75cbdf;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x1f9;
    puStack_88 = (undefined4 *)0x75cbeb;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75cbfa;
    FUN_00ba9d20();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1fd;
    puStack_88 = (undefined4 *)0x75cc0d;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1fe;
    puStack_88 = (undefined4 *)0x75cc20;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1ff;
    puStack_88 = (undefined4 *)0x75cc33;
    FUN_005fda40();
    ppuStack_84 = (undefined1 **)0x1fd;
    puStack_88 = (undefined4 *)0x75cc3f;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75cc4e;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x1fe;
    puStack_88 = (undefined4 *)0x75cc5a;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75cc69;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x1ff;
    puStack_88 = (undefined4 *)0x75cc75;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75cc84;
    FUN_00ba9d20();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x206;
    puStack_88 = (undefined4 *)0x75cc97;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x207;
    puStack_88 = (undefined4 *)0x75ccaa;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x208;
    puStack_88 = (undefined4 *)0x75ccbd;
    FUN_005fda40();
    ppuStack_84 = (undefined1 **)0x206;
    puStack_88 = (undefined4 *)0x75ccc9;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75ccd8;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x207;
    puStack_88 = (undefined4 *)0x75cce4;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75ccf3;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x208;
    puStack_88 = (undefined4 *)0x75ccff;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75cd0e;
    FUN_00ba9d20();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x217;
    puStack_88 = (undefined4 *)0x75cd21;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x218;
    puStack_88 = (undefined4 *)0x75cd34;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x219;
    puStack_88 = (undefined4 *)0x75cd47;
    FUN_005fda40();
    ppuStack_84 = (undefined1 **)0x217;
    puStack_88 = (undefined4 *)0x75cd53;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75cd62;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x218;
    puStack_88 = (undefined4 *)0x75cd6e;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75cd7d;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x219;
    puStack_88 = (undefined4 *)0x75cd89;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75cd98;
    FUN_00ba9d20();
    iVar6 = 0;
    do {
      local_18 = (undefined1 *)(iVar6 + 0x22dU & 0xffff);
      ppuStack_84 = &local_18;
      puStack_88 = (undefined4 *)0x75cdb8;
      FUN_005fda40();
      puStack_88 = (undefined4 *)0x75cdc0;
      ppuStack_84 = (undefined1 **)(iVar6 + 0x22dU);
      local_18 = (undefined1 *)FUN_00759b30();
      ppuStack_84 = &local_18;
      puStack_88 = (undefined4 *)0x75cdcf;
      FUN_00ba9d20();
      iVar6 = iVar6 + 1;
    } while (iVar6 < 0xc);
    break;
  case 5:
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1f5;
    puStack_88 = (undefined4 *)0x75cdef;
    ExceptionList = &local_10;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1f6;
    puStack_88 = (undefined4 *)0x75ce02;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1f7;
    puStack_88 = (undefined4 *)0x75ce15;
    FUN_005fda40();
    ppuStack_84 = (undefined1 **)0x1f5;
    puStack_88 = (undefined4 *)0x75ce21;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75ce30;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x1f6;
    puStack_88 = (undefined4 *)0x75ce3c;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75ce4b;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x1f7;
    puStack_88 = (undefined4 *)0x75ce57;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75ce66;
    FUN_00ba9d20();
    local_18 = (undefined1 *)0x0;
    local_14 = (undefined1 *)0x0;
    iVar6 = 0x15;
    do {
      ppuStack_84 = &local_18;
      puStack_88 = (undefined4 *)0x75ce7d;
      FUN_005fda40();
      ppuStack_84 = &local_14;
      puStack_88 = (undefined4 *)0x75ce89;
      FUN_00ba9d20();
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    break;
  case 6:
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1f5;
    puStack_88 = (undefined4 *)0x75cea6;
    ExceptionList = &local_10;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1f6;
    puStack_88 = (undefined4 *)0x75ceb9;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1f7;
    puStack_88 = (undefined4 *)0x75cecc;
    FUN_005fda40();
    ppuStack_84 = (undefined1 **)0x1f5;
    puStack_88 = (undefined4 *)0x75ced8;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75cee7;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x1f6;
    puStack_88 = (undefined4 *)0x75cef3;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75cf02;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x1f7;
    puStack_88 = (undefined4 *)0x75cf0e;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75cf1d;
    FUN_00ba9d20();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x200;
    puStack_88 = (undefined4 *)0x75cf30;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x201;
    puStack_88 = (undefined4 *)0x75cf43;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x202;
    puStack_88 = (undefined4 *)0x75cf56;
    FUN_005fda40();
    ppuStack_84 = (undefined1 **)0x200;
    puStack_88 = (undefined4 *)0x75cf62;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75cf71;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x201;
    puStack_88 = (undefined4 *)0x75cf7d;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75cf8c;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x202;
    puStack_88 = (undefined4 *)0x75cf98;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75cfa7;
    FUN_00ba9d20();
    local_18 = (undefined1 *)0x0;
    local_14 = (undefined1 *)0x0;
    iVar6 = 0x12;
    do {
      ppuStack_84 = &local_18;
      puStack_88 = (undefined4 *)0x75cfbe;
      FUN_005fda40();
      ppuStack_84 = &local_14;
      puStack_88 = (undefined4 *)0x75cfca;
      FUN_00ba9d20();
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    break;
  case 7:
  case 0x13:
  case 0x22:
  case 0x2a:
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1f5;
    puStack_88 = (undefined4 *)0x75cfe7;
    ExceptionList = &local_10;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1f6;
    puStack_88 = (undefined4 *)0x75cffa;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1f7;
    puStack_88 = (undefined4 *)0x75d00d;
    FUN_005fda40();
    ppuStack_84 = (undefined1 **)0x1f5;
    puStack_88 = (undefined4 *)0x75d019;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75d028;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x1f6;
    puStack_88 = (undefined4 *)0x75d034;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75d043;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x1f7;
    puStack_88 = (undefined4 *)0x75d04f;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75d05e;
    FUN_00ba9d20();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x200;
    puStack_88 = (undefined4 *)0x75d071;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x201;
    puStack_88 = (undefined4 *)0x75d084;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x202;
    puStack_88 = (undefined4 *)0x75d097;
    FUN_005fda40();
    ppuStack_84 = (undefined1 **)0x200;
    puStack_88 = (undefined4 *)0x75d0a3;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75d0b2;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x201;
    puStack_88 = (undefined4 *)0x75d0be;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75d0cd;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x202;
    puStack_88 = (undefined4 *)0x75d0d9;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75d0e8;
    FUN_00ba9d20();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x20a;
    puStack_88 = (undefined4 *)0x75d0fb;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x20c;
    puStack_88 = (undefined4 *)0x75d10e;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x20e;
    puStack_88 = (undefined4 *)0x75d121;
    FUN_005fda40();
    ppuStack_84 = (undefined1 **)0x20a;
    puStack_88 = (undefined4 *)0x75d12d;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75d13c;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x20c;
    puStack_88 = (undefined4 *)0x75d148;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75d157;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x20e;
    puStack_88 = (undefined4 *)0x75d163;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75d172;
    FUN_00ba9d20();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x21e;
    puStack_88 = (undefined4 *)0x75d185;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x21f;
    puStack_88 = (undefined4 *)0x75d198;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x220;
    puStack_88 = (undefined4 *)0x75d1ab;
    FUN_005fda40();
    ppuStack_84 = (undefined1 **)0x21e;
    puStack_88 = (undefined4 *)0x75d1b7;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75d1c6;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x21f;
    puStack_88 = (undefined4 *)0x75d1d2;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75d1e1;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x220;
    puStack_88 = (undefined4 *)0x75d1ed;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75d1fc;
    FUN_00ba9d20();
    iVar6 = 0;
    do {
      local_18 = (undefined1 *)(iVar6 + 0x245U & 0xffff);
      ppuStack_84 = &local_18;
      puStack_88 = (undefined4 *)0x75d218;
      FUN_005fda40();
      puStack_88 = (undefined4 *)0x75d220;
      ppuStack_84 = (undefined1 **)(iVar6 + 0x245U);
      local_18 = (undefined1 *)FUN_00759b30();
      ppuStack_84 = &local_18;
      puStack_88 = (undefined4 *)0x75d22f;
      FUN_00ba9d20();
      iVar6 = iVar6 + 1;
    } while (iVar6 < 0xc);
    break;
  case 8:
  case 0x14:
  case 0x23:
  case 0x2b:
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1f5;
    puStack_88 = (undefined4 *)0x75d24f;
    ExceptionList = &local_10;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1f6;
    puStack_88 = (undefined4 *)0x75d262;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1f7;
    puStack_88 = (undefined4 *)0x75d275;
    FUN_005fda40();
    ppuStack_84 = (undefined1 **)0x1f5;
    puStack_88 = (undefined4 *)0x75d281;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75d290;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x1f6;
    puStack_88 = (undefined4 *)0x75d29c;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75d2ab;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x1f7;
    puStack_88 = (undefined4 *)0x75d2b7;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75d2c6;
    FUN_00ba9d20();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x200;
    puStack_88 = (undefined4 *)0x75d2d9;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x201;
    puStack_88 = (undefined4 *)0x75d2ec;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x202;
    puStack_88 = (undefined4 *)0x75d2ff;
    FUN_005fda40();
    ppuStack_84 = (undefined1 **)0x200;
    puStack_88 = (undefined4 *)0x75d30b;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75d31a;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x201;
    puStack_88 = (undefined4 *)0x75d326;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75d335;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x202;
    puStack_88 = (undefined4 *)0x75d341;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75d350;
    FUN_00ba9d20();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x20a;
    puStack_88 = (undefined4 *)0x75d363;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x20b;
    puStack_88 = (undefined4 *)0x75d376;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x20d;
    puStack_88 = (undefined4 *)0x75d389;
    FUN_005fda40();
    ppuStack_84 = (undefined1 **)0x20a;
    puStack_88 = (undefined4 *)0x75d395;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75d3a4;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x20b;
    puStack_88 = (undefined4 *)0x75d3b0;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75d3bf;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x20d;
    puStack_88 = (undefined4 *)0x75d3cb;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75d3da;
    FUN_00ba9d20();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x21c;
    puStack_88 = (undefined4 *)0x75d3ed;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x21d;
    puStack_88 = (undefined4 *)0x75d400;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x21e;
    puStack_88 = (undefined4 *)0x75d413;
    FUN_005fda40();
    ppuStack_84 = (undefined1 **)0x21c;
    puStack_88 = (undefined4 *)0x75d41f;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75d42e;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x21d;
    puStack_88 = (undefined4 *)0x75d43a;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75d449;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x21e;
    puStack_88 = (undefined4 *)0x75d455;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75d464;
    FUN_00ba9d20();
    iVar6 = 0;
    do {
      local_18 = (undefined1 *)(iVar6 + 0x251U & 0xffff);
      ppuStack_84 = &local_18;
      puStack_88 = (undefined4 *)0x75d488;
      FUN_005fda40();
      puStack_88 = (undefined4 *)0x75d490;
      ppuStack_84 = (undefined1 **)(iVar6 + 0x251U);
      local_18 = (undefined1 *)FUN_00759b30();
      ppuStack_84 = &local_18;
      puStack_88 = (undefined4 *)0x75d49f;
      FUN_00ba9d20();
      iVar6 = iVar6 + 1;
    } while (iVar6 < 0xc);
    break;
  case 9:
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1f9;
    puStack_88 = (undefined4 *)0x75d4bf;
    ExceptionList = &local_10;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1fb;
    puStack_88 = (undefined4 *)0x75d4d2;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1fc;
    puStack_88 = (undefined4 *)0x75d4e5;
    FUN_005fda40();
    ppuStack_84 = (undefined1 **)0x1f9;
    puStack_88 = (undefined4 *)0x75d4f1;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75d500;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x1fb;
    puStack_88 = (undefined4 *)0x75d50c;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75d51b;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x1fc;
    puStack_88 = (undefined4 *)0x75d527;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75d536;
    FUN_00ba9d20();
    local_18 = (undefined1 *)0x0;
    local_14 = (undefined1 *)0x0;
    iVar6 = 0x15;
    do {
      ppuStack_84 = &local_18;
      puStack_88 = (undefined4 *)0x75d54d;
      FUN_005fda40();
      ppuStack_84 = &local_14;
      puStack_88 = (undefined4 *)0x75d559;
      FUN_00ba9d20();
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    break;
  case 10:
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1f9;
    puStack_88 = (undefined4 *)0x75d576;
    ExceptionList = &local_10;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1fb;
    puStack_88 = (undefined4 *)0x75d589;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1fc;
    puStack_88 = (undefined4 *)0x75d59c;
    FUN_005fda40();
    ppuStack_84 = (undefined1 **)0x1f9;
    puStack_88 = (undefined4 *)0x75d5a8;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75d5b7;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x1fb;
    puStack_88 = (undefined4 *)0x75d5c3;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75d5d2;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x1fc;
    puStack_88 = (undefined4 *)0x75d5de;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75d5ed;
    FUN_00ba9d20();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1fd;
    puStack_88 = (undefined4 *)0x75d600;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x203;
    puStack_88 = (undefined4 *)0x75d613;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x205;
    puStack_88 = (undefined4 *)0x75d626;
    FUN_005fda40();
    ppuStack_84 = (undefined1 **)0x1fd;
    puStack_88 = (undefined4 *)0x75d632;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75d641;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x203;
    puStack_88 = (undefined4 *)0x75d64d;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75d65c;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x205;
    puStack_88 = (undefined4 *)0x75d668;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75d677;
    FUN_00ba9d20();
    local_18 = (undefined1 *)0x0;
    local_14 = (undefined1 *)0x0;
    iVar6 = 0x12;
    do {
      ppuStack_84 = &local_18;
      puStack_88 = (undefined4 *)0x75d68e;
      FUN_005fda40();
      ppuStack_84 = &local_14;
      puStack_88 = (undefined4 *)0x75d69a;
      FUN_00ba9d20();
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    break;
  case 0xb:
  case 0x15:
  case 0x24:
  case 0x2c:
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1f9;
    puStack_88 = (undefined4 *)0x75d6b7;
    ExceptionList = &local_10;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1fb;
    puStack_88 = (undefined4 *)0x75d6ca;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1fc;
    puStack_88 = (undefined4 *)0x75d6dd;
    FUN_005fda40();
    ppuStack_84 = (undefined1 **)0x1f9;
    puStack_88 = (undefined4 *)0x75d6e9;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75d6f8;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x1fb;
    puStack_88 = (undefined4 *)0x75d704;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75d713;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x1fc;
    puStack_88 = (undefined4 *)0x75d71f;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75d72e;
    FUN_00ba9d20();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1fd;
    puStack_88 = (undefined4 *)0x75d741;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x203;
    puStack_88 = (undefined4 *)0x75d754;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x205;
    puStack_88 = (undefined4 *)0x75d767;
    FUN_005fda40();
    ppuStack_84 = (undefined1 **)0x1fd;
    puStack_88 = (undefined4 *)0x75d773;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75d782;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x203;
    puStack_88 = (undefined4 *)0x75d78e;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75d79d;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x205;
    puStack_88 = (undefined4 *)0x75d7a9;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75d7b8;
    FUN_00ba9d20();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x206;
    puStack_88 = (undefined4 *)0x75d7cb;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x20f;
    puStack_88 = (undefined4 *)0x75d7de;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x210;
    puStack_88 = (undefined4 *)0x75d7f1;
    FUN_005fda40();
    ppuStack_84 = (undefined1 **)0x206;
    puStack_88 = (undefined4 *)0x75d7fd;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75d80c;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x20f;
    puStack_88 = (undefined4 *)0x75d818;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75d827;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x210;
    puStack_88 = (undefined4 *)0x75d833;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75d842;
    FUN_00ba9d20();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x221;
    puStack_88 = (undefined4 *)0x75d855;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x222;
    puStack_88 = (undefined4 *)0x75d868;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x223;
    puStack_88 = (undefined4 *)0x75d87b;
    FUN_005fda40();
    ppuStack_84 = (undefined1 **)0x221;
    puStack_88 = (undefined4 *)0x75d887;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75d896;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x222;
    puStack_88 = (undefined4 *)0x75d8a2;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75d8b1;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x223;
    puStack_88 = (undefined4 *)0x75d8bd;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75d8cc;
    FUN_00ba9d20();
    iVar6 = 0;
    do {
      local_18 = (undefined1 *)(iVar6 + 0x25dU & 0xffff);
      ppuStack_84 = &local_18;
      puStack_88 = (undefined4 *)0x75d8e8;
      FUN_005fda40();
      puStack_88 = (undefined4 *)0x75d8f0;
      ppuStack_84 = (undefined1 **)(iVar6 + 0x25dU);
      local_18 = (undefined1 *)FUN_00759b30();
      ppuStack_84 = &local_18;
      puStack_88 = (undefined4 *)0x75d8ff;
      FUN_00ba9d20();
      iVar6 = iVar6 + 1;
    } while (iVar6 < 0xc);
    break;
  case 0xc:
  case 0x16:
  case 0x25:
  case 0x2d:
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1f9;
    puStack_88 = (undefined4 *)0x75d91f;
    ExceptionList = &local_10;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1fb;
    puStack_88 = (undefined4 *)0x75d932;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1fc;
    puStack_88 = (undefined4 *)0x75d945;
    FUN_005fda40();
    ppuStack_84 = (undefined1 **)0x1f9;
    puStack_88 = (undefined4 *)0x75d951;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75d960;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x1fb;
    puStack_88 = (undefined4 *)0x75d96c;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75d97b;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x1fc;
    puStack_88 = (undefined4 *)0x75d987;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75d996;
    FUN_00ba9d20();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1fd;
    puStack_88 = (undefined4 *)0x75d9a9;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x203;
    puStack_88 = (undefined4 *)0x75d9bc;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x205;
    puStack_88 = (undefined4 *)0x75d9cf;
    FUN_005fda40();
    ppuStack_84 = (undefined1 **)0x1fd;
    puStack_88 = (undefined4 *)0x75d9db;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75d9ea;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x203;
    puStack_88 = (undefined4 *)0x75d9f6;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75da05;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x205;
    puStack_88 = (undefined4 *)0x75da11;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75da20;
    FUN_00ba9d20();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x211;
    puStack_88 = (undefined4 *)0x75da33;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x212;
    puStack_88 = (undefined4 *)0x75da46;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x213;
    puStack_88 = (undefined4 *)0x75da59;
    FUN_005fda40();
    ppuStack_84 = (undefined1 **)0x211;
    puStack_88 = (undefined4 *)0x75da65;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75da74;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x212;
    puStack_88 = (undefined4 *)0x75da80;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75da8f;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x213;
    puStack_88 = (undefined4 *)0x75da9b;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75daaa;
    FUN_00ba9d20();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x224;
    puStack_88 = (undefined4 *)0x75dabd;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x225;
    puStack_88 = (undefined4 *)0x75dad0;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x226;
    puStack_88 = (undefined4 *)0x75dae3;
    FUN_005fda40();
    ppuStack_84 = (undefined1 **)0x224;
    puStack_88 = (undefined4 *)0x75daef;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75dafe;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x225;
    puStack_88 = (undefined4 *)0x75db0a;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75db19;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x226;
    puStack_88 = (undefined4 *)0x75db25;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75db34;
    FUN_00ba9d20();
    iVar6 = 0;
    do {
      local_18 = (undefined1 *)(iVar6 + 0x269U & 0xffff);
      ppuStack_84 = &local_18;
      puStack_88 = (undefined4 *)0x75db58;
      FUN_005fda40();
      puStack_88 = (undefined4 *)0x75db60;
      ppuStack_84 = (undefined1 **)(iVar6 + 0x269U);
      local_18 = (undefined1 *)FUN_00759b30();
      ppuStack_84 = &local_18;
      puStack_88 = (undefined4 *)0x75db6f;
      FUN_00ba9d20();
      iVar6 = iVar6 + 1;
    } while (iVar6 < 0xc);
    break;
  case 0xd:
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1fa;
    puStack_88 = (undefined4 *)0x75db8f;
    ExceptionList = &local_10;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1fb;
    puStack_88 = (undefined4 *)0x75dba2;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1fc;
    puStack_88 = (undefined4 *)0x75dbb5;
    FUN_005fda40();
    ppuStack_84 = (undefined1 **)0x1fa;
    puStack_88 = (undefined4 *)0x75dbc1;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75dbd0;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x1fb;
    puStack_88 = (undefined4 *)0x75dbdc;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75dbeb;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x1fc;
    puStack_88 = (undefined4 *)0x75dbf7;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75dc06;
    FUN_00ba9d20();
    local_18 = (undefined1 *)0x0;
    local_14 = (undefined1 *)0x0;
    iVar6 = 0x15;
    do {
      ppuStack_84 = &local_18;
      puStack_88 = (undefined4 *)0x75dc1d;
      FUN_005fda40();
      ppuStack_84 = &local_14;
      puStack_88 = (undefined4 *)0x75dc29;
      FUN_00ba9d20();
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    break;
  case 0xe:
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1fa;
    puStack_88 = (undefined4 *)0x75dc46;
    ExceptionList = &local_10;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1fb;
    puStack_88 = (undefined4 *)0x75dc59;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1fc;
    puStack_88 = (undefined4 *)0x75dc6c;
    FUN_005fda40();
    ppuStack_84 = (undefined1 **)0x1fa;
    puStack_88 = (undefined4 *)0x75dc78;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75dc87;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x1fb;
    puStack_88 = (undefined4 *)0x75dc93;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75dca2;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x1fc;
    puStack_88 = (undefined4 *)0x75dcae;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75dcbd;
    FUN_00ba9d20();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x203;
    puStack_88 = (undefined4 *)0x75dcd0;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x204;
    puStack_88 = (undefined4 *)0x75dce3;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x205;
    puStack_88 = (undefined4 *)0x75dcf6;
    FUN_005fda40();
    ppuStack_84 = (undefined1 **)0x203;
    puStack_88 = (undefined4 *)0x75dd02;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75dd11;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x204;
    puStack_88 = (undefined4 *)0x75dd1d;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75dd2c;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x205;
    puStack_88 = (undefined4 *)0x75dd38;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75dd47;
    FUN_00ba9d20();
    local_18 = (undefined1 *)0x0;
    local_14 = (undefined1 *)0x0;
    iVar6 = 0x12;
    do {
      ppuStack_84 = &local_18;
      puStack_88 = (undefined4 *)0x75dd5e;
      FUN_005fda40();
      ppuStack_84 = &local_14;
      puStack_88 = (undefined4 *)0x75dd6a;
      FUN_00ba9d20();
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    break;
  case 0xf:
  case 0x17:
  case 0x26:
  case 0x2e:
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1fa;
    puStack_88 = (undefined4 *)0x75dd87;
    ExceptionList = &local_10;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1fb;
    puStack_88 = (undefined4 *)0x75dd9a;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1fc;
    puStack_88 = (undefined4 *)0x75ddad;
    FUN_005fda40();
    ppuStack_84 = (undefined1 **)0x1fa;
    puStack_88 = (undefined4 *)0x75ddb9;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75ddc8;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x1fb;
    puStack_88 = (undefined4 *)0x75ddd4;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75dde3;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x1fc;
    puStack_88 = (undefined4 *)0x75ddef;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75ddfe;
    FUN_00ba9d20();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x203;
    puStack_88 = (undefined4 *)0x75de11;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x204;
    puStack_88 = (undefined4 *)0x75de24;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x205;
    puStack_88 = (undefined4 *)0x75de37;
    FUN_005fda40();
    ppuStack_84 = (undefined1 **)0x203;
    puStack_88 = (undefined4 *)0x75de43;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75de52;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x204;
    puStack_88 = (undefined4 *)0x75de5e;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75de6d;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x205;
    puStack_88 = (undefined4 *)0x75de79;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75de88;
    FUN_00ba9d20();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x213;
    puStack_88 = (undefined4 *)0x75de9b;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x214;
    puStack_88 = (undefined4 *)0x75deae;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x215;
    puStack_88 = (undefined4 *)0x75dec1;
    FUN_005fda40();
    ppuStack_84 = (undefined1 **)0x213;
    puStack_88 = (undefined4 *)0x75decd;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75dedc;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x214;
    puStack_88 = (undefined4 *)0x75dee8;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75def7;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x215;
    puStack_88 = (undefined4 *)0x75df03;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75df12;
    FUN_00ba9d20();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x227;
    puStack_88 = (undefined4 *)0x75df25;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x228;
    puStack_88 = (undefined4 *)0x75df38;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x229;
    puStack_88 = (undefined4 *)0x75df4b;
    FUN_005fda40();
    ppuStack_84 = (undefined1 **)0x227;
    puStack_88 = (undefined4 *)0x75df57;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75df66;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x228;
    puStack_88 = (undefined4 *)0x75df72;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75df81;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x229;
    puStack_88 = (undefined4 *)0x75df8d;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75df9c;
    FUN_00ba9d20();
    iVar6 = 0;
    do {
      local_18 = (undefined1 *)(iVar6 + 0x275U & 0xffff);
      ppuStack_84 = &local_18;
      puStack_88 = (undefined4 *)0x75dfb8;
      FUN_005fda40();
      puStack_88 = (undefined4 *)0x75dfc0;
      ppuStack_84 = (undefined1 **)(iVar6 + 0x275U);
      local_18 = (undefined1 *)FUN_00759b30();
      ppuStack_84 = &local_18;
      puStack_88 = (undefined4 *)0x75dfcf;
      FUN_00ba9d20();
      iVar6 = iVar6 + 1;
    } while (iVar6 < 0xc);
    break;
  case 0x10:
  case 0x18:
  case 0x27:
  case 0x2f:
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1fa;
    puStack_88 = (undefined4 *)0x75dfef;
    ExceptionList = &local_10;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1fb;
    puStack_88 = (undefined4 *)0x75e002;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1fc;
    puStack_88 = (undefined4 *)0x75e015;
    FUN_005fda40();
    ppuStack_84 = (undefined1 **)0x1fa;
    puStack_88 = (undefined4 *)0x75e021;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75e030;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x1fb;
    puStack_88 = (undefined4 *)0x75e03c;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75e04b;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x1fc;
    puStack_88 = (undefined4 *)0x75e057;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75e066;
    FUN_00ba9d20();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x203;
    puStack_88 = (undefined4 *)0x75e079;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x204;
    puStack_88 = (undefined4 *)0x75e08c;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x205;
    puStack_88 = (undefined4 *)0x75e09f;
    FUN_005fda40();
    ppuStack_84 = (undefined1 **)0x203;
    puStack_88 = (undefined4 *)0x75e0ab;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75e0ba;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x204;
    puStack_88 = (undefined4 *)0x75e0c6;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75e0d5;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x205;
    puStack_88 = (undefined4 *)0x75e0e1;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75e0f0;
    FUN_00ba9d20();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x213;
    puStack_88 = (undefined4 *)0x75e103;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x215;
    puStack_88 = (undefined4 *)0x75e116;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x216;
    puStack_88 = (undefined4 *)0x75e129;
    FUN_005fda40();
    ppuStack_84 = (undefined1 **)0x213;
    puStack_88 = (undefined4 *)0x75e135;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75e144;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x215;
    puStack_88 = (undefined4 *)0x75e150;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75e15f;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x216;
    puStack_88 = (undefined4 *)0x75e16b;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75e17a;
    FUN_00ba9d20();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x22a;
    puStack_88 = (undefined4 *)0x75e18d;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x22b;
    puStack_88 = (undefined4 *)0x75e1a0;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x22c;
    puStack_88 = (undefined4 *)0x75e1b3;
    FUN_005fda40();
    ppuStack_84 = (undefined1 **)0x22a;
    puStack_88 = (undefined4 *)0x75e1bf;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75e1ce;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x22b;
    puStack_88 = (undefined4 *)0x75e1da;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75e1e9;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x22c;
    puStack_88 = (undefined4 *)0x75e1f5;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75e204;
    FUN_00ba9d20();
    iVar6 = 0;
    do {
      local_18 = (undefined1 *)(iVar6 + 0x281U & 0xffff);
      ppuStack_84 = &local_18;
      puStack_88 = (undefined4 *)0x75e228;
      FUN_005fda40();
      puStack_88 = (undefined4 *)0x75e230;
      ppuStack_84 = (undefined1 **)(iVar6 + 0x281U);
      local_18 = (undefined1 *)FUN_00759b30();
      ppuStack_84 = &local_18;
      puStack_88 = (undefined4 *)0x75e23f;
      FUN_00ba9d20();
      iVar6 = iVar6 + 1;
    } while (iVar6 < 0xc);
    break;
  case 0x19:
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1cb;
    puStack_88 = (undefined4 *)0x75e25f;
    ExceptionList = &local_10;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1cc;
    puStack_88 = (undefined4 *)0x75e272;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1cd;
    puStack_88 = (undefined4 *)0x75e285;
    FUN_005fda40();
    ppuStack_84 = (undefined1 **)0x1cb;
    puStack_88 = (undefined4 *)0x75e291;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75e2a0;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x1cc;
    puStack_88 = (undefined4 *)0x75e2ac;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75e2bb;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x1cd;
    puStack_88 = (undefined4 *)0x75e2c7;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75e2d6;
    FUN_00ba9d20();
    local_18 = (undefined1 *)0x0;
    local_14 = (undefined1 *)0x0;
    iVar6 = 0x15;
    do {
      ppuStack_84 = &local_18;
      puStack_88 = (undefined4 *)0x75e2ed;
      FUN_005fda40();
      ppuStack_84 = &local_14;
      puStack_88 = (undefined4 *)0x75e2f9;
      FUN_00ba9d20();
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    break;
  case 0x1a:
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1cb;
    puStack_88 = (undefined4 *)0x75e316;
    ExceptionList = &local_10;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1cc;
    puStack_88 = (undefined4 *)0x75e329;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1cd;
    puStack_88 = (undefined4 *)0x75e33c;
    FUN_005fda40();
    ppuStack_84 = (undefined1 **)0x1cb;
    puStack_88 = (undefined4 *)0x75e348;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75e357;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x1cc;
    puStack_88 = (undefined4 *)0x75e363;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75e372;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x1cd;
    puStack_88 = (undefined4 *)0x75e37e;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75e38d;
    FUN_00ba9d20();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1ce;
    puStack_88 = (undefined4 *)0x75e3a0;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1cf;
    puStack_88 = (undefined4 *)0x75e3b3;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1d0;
    puStack_88 = (undefined4 *)0x75e3c6;
    FUN_005fda40();
    ppuStack_84 = (undefined1 **)0x1ce;
    puStack_88 = (undefined4 *)0x75e3d2;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75e3e1;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x1cf;
    puStack_88 = (undefined4 *)0x75e3ed;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75e3fc;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x1d0;
    puStack_88 = (undefined4 *)0x75e408;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75e417;
    FUN_00ba9d20();
    local_18 = (undefined1 *)0x0;
    local_14 = (undefined1 *)0x0;
    iVar6 = 0x12;
    do {
      ppuStack_84 = &local_18;
      puStack_88 = (undefined4 *)0x75e42e;
      FUN_005fda40();
      ppuStack_84 = &local_14;
      puStack_88 = (undefined4 *)0x75e43a;
      FUN_00ba9d20();
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    break;
  case 0x1b:
  case 0x1d:
  case 0x30:
  case 0x32:
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1cb;
    puStack_88 = (undefined4 *)0x75e457;
    ExceptionList = &local_10;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1cc;
    puStack_88 = (undefined4 *)0x75e46a;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1cd;
    puStack_88 = (undefined4 *)0x75e47d;
    FUN_005fda40();
    ppuStack_84 = (undefined1 **)0x1cb;
    puStack_88 = (undefined4 *)0x75e489;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75e498;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x1cc;
    puStack_88 = (undefined4 *)0x75e4a4;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75e4b3;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x1cd;
    puStack_88 = (undefined4 *)0x75e4bf;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75e4ce;
    FUN_00ba9d20();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1ce;
    puStack_88 = (undefined4 *)0x75e4e1;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1cf;
    puStack_88 = (undefined4 *)0x75e4f4;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1d0;
    puStack_88 = (undefined4 *)0x75e507;
    FUN_005fda40();
    ppuStack_84 = (undefined1 **)0x1ce;
    puStack_88 = (undefined4 *)0x75e513;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75e522;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x1cf;
    puStack_88 = (undefined4 *)0x75e52e;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75e53d;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x1d0;
    puStack_88 = (undefined4 *)0x75e549;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75e558;
    FUN_00ba9d20();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1d4;
    puStack_88 = (undefined4 *)0x75e56b;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1d5;
    puStack_88 = (undefined4 *)0x75e57e;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1d6;
    puStack_88 = (undefined4 *)0x75e591;
    FUN_005fda40();
    ppuStack_84 = (undefined1 **)0x1d4;
    puStack_88 = (undefined4 *)0x75e59d;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75e5ac;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x1d5;
    puStack_88 = (undefined4 *)0x75e5b8;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75e5c7;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x1d6;
    puStack_88 = (undefined4 *)0x75e5d3;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75e5e2;
    FUN_00ba9d20();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1da;
    puStack_88 = (undefined4 *)0x75e5f5;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1db;
    puStack_88 = (undefined4 *)0x75e608;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1dc;
    puStack_88 = (undefined4 *)0x75e61b;
    FUN_005fda40();
    ppuStack_84 = (undefined1 **)0x1da;
    puStack_88 = (undefined4 *)0x75e627;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75e636;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x1db;
    puStack_88 = (undefined4 *)0x75e642;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75e651;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x1dc;
    puStack_88 = (undefined4 *)0x75e65d;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75e66c;
    FUN_00ba9d20();
    iVar6 = 0;
    do {
      local_18 = (undefined1 *)(iVar6 + 0x1ddU & 0xffff);
      ppuStack_84 = &local_18;
      puStack_88 = (undefined4 *)0x75e688;
      FUN_005fda40();
      puStack_88 = (undefined4 *)0x75e690;
      ppuStack_84 = (undefined1 **)(iVar6 + 0x1ddU);
      local_18 = (undefined1 *)FUN_00759b30();
      ppuStack_84 = &local_18;
      puStack_88 = (undefined4 *)0x75e69f;
      FUN_00ba9d20();
      iVar6 = iVar6 + 1;
    } while (iVar6 < 0xc);
    break;
  case 0x1c:
  case 0x1e:
  case 0x31:
  case 0x33:
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1cb;
    puStack_88 = (undefined4 *)0x75e6bf;
    ExceptionList = &local_10;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1cc;
    puStack_88 = (undefined4 *)0x75e6d2;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1cd;
    puStack_88 = (undefined4 *)0x75e6e5;
    FUN_005fda40();
    ppuStack_84 = (undefined1 **)0x1cb;
    puStack_88 = (undefined4 *)0x75e6f1;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75e700;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x1cc;
    puStack_88 = (undefined4 *)0x75e70c;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75e71b;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x1cd;
    puStack_88 = (undefined4 *)0x75e727;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75e736;
    FUN_00ba9d20();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1ce;
    puStack_88 = (undefined4 *)0x75e749;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1cf;
    puStack_88 = (undefined4 *)0x75e75c;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1d0;
    puStack_88 = (undefined4 *)0x75e76f;
    FUN_005fda40();
    ppuStack_84 = (undefined1 **)0x1ce;
    puStack_88 = (undefined4 *)0x75e77b;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75e78a;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x1cf;
    puStack_88 = (undefined4 *)0x75e796;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75e7a5;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x1d0;
    puStack_88 = (undefined4 *)0x75e7b1;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75e7c0;
    FUN_00ba9d20();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1d1;
    puStack_88 = (undefined4 *)0x75e7d3;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1d2;
    puStack_88 = (undefined4 *)0x75e7e6;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1d3;
    puStack_88 = (undefined4 *)0x75e7f9;
    FUN_005fda40();
    ppuStack_84 = (undefined1 **)0x1d1;
    puStack_88 = (undefined4 *)0x75e805;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75e814;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x1d2;
    puStack_88 = (undefined4 *)0x75e820;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75e82f;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x1d3;
    puStack_88 = (undefined4 *)0x75e83b;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75e84a;
    FUN_00ba9d20();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1d7;
    puStack_88 = (undefined4 *)0x75e85d;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1d8;
    puStack_88 = (undefined4 *)0x75e870;
    FUN_005fda40();
    ppuStack_84 = &local_18;
    local_18 = (undefined1 *)0x1d9;
    puStack_88 = (undefined4 *)0x75e883;
    FUN_005fda40();
    ppuStack_84 = (undefined1 **)0x1d7;
    puStack_88 = (undefined4 *)0x75e88f;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75e89e;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x1d8;
    puStack_88 = (undefined4 *)0x75e8aa;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75e8b9;
    FUN_00ba9d20();
    ppuStack_84 = (undefined1 **)0x1d9;
    puStack_88 = (undefined4 *)0x75e8c5;
    local_18 = (undefined1 *)FUN_00759b30();
    ppuStack_84 = &local_18;
    puStack_88 = (undefined4 *)0x75e8d4;
    FUN_00ba9d20();
    iVar6 = 0;
    do {
      local_18 = (undefined1 *)(iVar6 + 0x1e9U & 0xffff);
      ppuStack_84 = &local_18;
      puStack_88 = (undefined4 *)0x75e8f8;
      FUN_005fda40();
      puStack_88 = (undefined4 *)0x75e900;
      ppuStack_84 = (undefined1 **)(iVar6 + 0x1e9U);
      local_18 = (undefined1 *)FUN_00759b30();
      ppuStack_84 = &local_18;
      puStack_88 = (undefined4 *)0x75e90f;
      FUN_00ba9d20();
      iVar6 = iVar6 + 1;
    } while (iVar6 < 0xc);
    break;
  default:
    return 0;
  case 0x34:
    iVar6 = 0;
    ExceptionList = &local_10;
    do {
      local_18 = (undefined1 *)(iVar6 + 0x2d0U & 0xffff);
      ppuStack_84 = &local_18;
      puStack_88 = (undefined4 *)0x75e938;
      FUN_005fda40();
      ppuStack_84 = (undefined1 **)(iVar6 + 0x2d0);
      puStack_88 = (undefined4 *)0x75e946;
      local_18 = (undefined1 *)FUN_00759b30();
      ppuStack_84 = &local_18;
      puStack_88 = (undefined4 *)0x75e955;
      FUN_00ba9d20();
      iVar6 = iVar6 + 1;
    } while (iVar6 != 3);
    local_18 = (undefined1 *)0x0;
    local_14 = (undefined1 *)0x0;
    iVar6 = 0x15;
    do {
      ppuStack_84 = &local_18;
      puStack_88 = (undefined4 *)0x75e974;
      FUN_005fda40();
      ppuStack_84 = &local_14;
      puStack_88 = (undefined4 *)0x75e980;
      FUN_00ba9d20();
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    break;
  case 0x35:
    iVar6 = 0;
    ExceptionList = &local_10;
    do {
      local_18 = (undefined1 *)(iVar6 + 0x2d0U & 0xffff);
      ppuStack_84 = &local_18;
      puStack_88 = (undefined4 *)0x75e9a8;
      FUN_005fda40();
      ppuStack_84 = (undefined1 **)(iVar6 + 0x2d0);
      puStack_88 = (undefined4 *)0x75e9b6;
      local_18 = (undefined1 *)FUN_00759b30();
      ppuStack_84 = &local_18;
      puStack_88 = (undefined4 *)0x75e9c5;
      FUN_00ba9d20();
      iVar6 = iVar6 + 1;
    } while (iVar6 != 6);
    local_18 = (undefined1 *)0x0;
    local_14 = (undefined1 *)0x0;
    iVar6 = 0x12;
    do {
      ppuStack_84 = &local_18;
      puStack_88 = (undefined4 *)0x75e9e4;
      FUN_005fda40();
      ppuStack_84 = &local_14;
      puStack_88 = (undefined4 *)0x75e9f0;
      FUN_00ba9d20();
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    break;
  case 0x36:
  case 0x38:
  case 0x3a:
  case 0x3c:
    iVar6 = 0;
    ExceptionList = &local_10;
    do {
      local_18 = (undefined1 *)(iVar6 + 0x2d0U & 0xffff);
      ppuStack_84 = &local_18;
      puStack_88 = (undefined4 *)0x75ea18;
      FUN_005fda40();
      ppuStack_84 = (undefined1 **)(iVar6 + 0x2d0);
      puStack_88 = (undefined4 *)0x75ea26;
      local_18 = (undefined1 *)FUN_00759b30();
      ppuStack_84 = &local_18;
      puStack_88 = (undefined4 *)0x75ea35;
      FUN_00ba9d20();
      iVar6 = iVar6 + 1;
    } while (iVar6 != 6);
    iVar6 = 0;
    do {
      local_18 = (undefined1 *)(iVar6 + 0x2d6U & 0xffff);
      ppuStack_84 = &local_18;
      puStack_88 = (undefined4 *)0x75ea58;
      FUN_005fda40();
      puStack_88 = (undefined4 *)0x75ea60;
      ppuStack_84 = (undefined1 **)(iVar6 + 0x2d6U);
      local_18 = (undefined1 *)FUN_00759b30();
      ppuStack_84 = &local_18;
      puStack_88 = (undefined4 *)0x75ea6f;
      FUN_00ba9d20();
      iVar6 = iVar6 + 1;
    } while (iVar6 != 3);
    local_14 = (undefined1 *)0x0;
    do {
      puVar1 = local_44;
      puVar4 = local_14 + 0x2dc;
      puVar2 = (undefined1 *)((uint)puVar4 & 0xffff);
      local_18 = puVar2;
      if ((local_48 == (undefined2 *)0x0) ||
         ((uint)(local_40 - (int)local_48 >> 1) <= (uint)((int)local_44 - (int)local_48 >> 1))) {
        if (local_44 < local_48) {
          ppuStack_84 = (undefined1 **)0x75eac2;
          FUN_004dd294();
        }
        ppuStack_84 = &local_18;
        puStack_88 = (undefined4 *)puVar1;
        puStack_8c = local_4c;
        puStack_90 = local_20;
        FUN_005fce90();
      }
      else {
        local_18._0_2_ = SUB42(puVar4,0);
        *local_44 = local_18._0_2_;
        local_44 = local_44 + 1;
      }
      puStack_88 = (undefined4 *)0x75eadf;
      ppuStack_84 = (undefined1 **)puVar4;
      local_18 = (undefined1 *)FUN_00759b30();
      puVar3 = local_34;
      if ((local_38 == (undefined4 *)0x0) ||
         ((uint)(local_30 - (int)local_38 >> 2) <= (uint)((int)local_34 - (int)local_38 >> 2))) {
        if (local_34 < local_38) {
          ppuStack_84 = (undefined1 **)0x75eb16;
          FUN_004dd294();
        }
        ppuStack_84 = &local_18;
        puStack_8c = local_3c;
        puStack_88 = puVar3;
        puStack_90 = local_28;
        FUN_006c7090();
      }
      else {
        *local_34 = local_18;
        local_34 = local_34 + 1;
      }
      local_14 = local_14 + 1;
    } while (local_14 != (undefined1 *)0x3);
    local_14 = (undefined1 *)0x0;
    do {
      puVar1 = local_44;
      ppuVar5 = (undefined1 **)(local_14 + 0x2e2);
      puVar2 = (undefined1 *)((uint)ppuVar5 & 0xffff);
      local_18 = puVar2;
      if ((local_48 == (undefined2 *)0x0) ||
         ((uint)(local_40 - (int)local_48 >> 1) <= (uint)((int)local_44 - (int)local_48 >> 1))) {
        if (local_44 < local_48) {
          ppuStack_84 = (undefined1 **)0x75eb85;
          FUN_004dd294();
        }
        ppuStack_84 = &local_18;
        puStack_88 = (undefined4 *)puVar1;
        puStack_8c = local_4c;
        puStack_90 = local_28;
        FUN_005fce90();
      }
      else {
        local_18._0_2_ = SUB42(ppuVar5,0);
        *local_44 = local_18._0_2_;
        local_44 = local_44 + 1;
      }
      puStack_88 = (undefined4 *)0x75eba2;
      ppuStack_84 = ppuVar5;
      local_18 = (undefined1 *)FUN_00759b30();
      puVar3 = local_34;
      if ((local_38 == (undefined4 *)0x0) ||
         ((uint)(local_30 - (int)local_38 >> 2) <= (uint)((int)local_34 - (int)local_38 >> 2))) {
        if (local_34 < local_38) {
          ppuStack_84 = (undefined1 **)0x75ebd9;
          FUN_004dd294();
        }
        ppuStack_84 = &local_18;
        puStack_8c = local_3c;
        puStack_88 = puVar3;
        puStack_90 = local_20;
        FUN_006c7090();
      }
      else {
        *local_34 = local_18;
        local_34 = local_34 + 1;
      }
      local_14 = local_14 + 1;
    } while (local_14 != (undefined1 *)0xc);
    local_14 = (undefined1 *)0xc;
    break;
  case 0x37:
  case 0x39:
  case 0x3b:
  case 0x3d:
    iVar6 = 0;
    ExceptionList = &local_10;
    do {
      local_18 = (undefined1 *)(iVar6 + 0x2d0U & 0xffff);
      ppuStack_84 = &local_18;
      puStack_88 = (undefined4 *)0x75ec28;
      FUN_005fda40();
      puStack_88 = (undefined4 *)0x75ec30;
      ppuStack_84 = (undefined1 **)(iVar6 + 0x2d0U);
      local_18 = (undefined1 *)FUN_00759b30();
      ppuStack_84 = &local_18;
      puStack_88 = (undefined4 *)0x75ec3f;
      FUN_00ba9d20();
      iVar6 = iVar6 + 1;
    } while (iVar6 != 6);
    iVar6 = 0;
    do {
      local_18 = (undefined1 *)(iVar6 + 0x2d9U & 0xffff);
      ppuStack_84 = &local_18;
      puStack_88 = (undefined4 *)0x75ec68;
      FUN_005fda40();
      puStack_88 = (undefined4 *)0x75ec70;
      ppuStack_84 = (undefined1 **)(iVar6 + 0x2d9U);
      local_18 = (undefined1 *)FUN_00759b30();
      ppuStack_84 = &local_18;
      puStack_88 = (undefined4 *)0x75ec7f;
      FUN_00ba9d20();
      iVar6 = iVar6 + 1;
    } while (iVar6 != 3);
    local_14 = (undefined1 *)0x0;
    do {
      puVar1 = local_44;
      puVar4 = local_14 + 0x2df;
      puVar2 = (undefined1 *)((uint)puVar4 & 0xffff);
      local_18 = puVar2;
      if ((local_48 == (undefined2 *)0x0) ||
         ((uint)(local_40 - (int)local_48 >> 1) <= (uint)((int)local_44 - (int)local_48 >> 1))) {
        if (local_44 < local_48) {
          ppuStack_84 = (undefined1 **)0x75ecd2;
          FUN_004dd294();
        }
        ppuStack_84 = &local_18;
        puStack_88 = (undefined4 *)puVar1;
        puStack_8c = local_4c;
        puStack_90 = local_28;
        FUN_005fce90();
      }
      else {
        local_18._0_2_ = SUB42(puVar4,0);
        *local_44 = local_18._0_2_;
        local_44 = local_44 + 1;
      }
      puStack_88 = (undefined4 *)0x75ecef;
      ppuStack_84 = (undefined1 **)puVar4;
      local_18 = (undefined1 *)FUN_00759b30();
      puVar3 = local_34;
      if ((local_38 == (undefined4 *)0x0) ||
         ((uint)(local_30 - (int)local_38 >> 2) <= (uint)((int)local_34 - (int)local_38 >> 2))) {
        if (local_34 < local_38) {
          ppuStack_84 = (undefined1 **)0x75ed26;
          FUN_004dd294();
        }
        ppuStack_84 = &local_18;
        puStack_8c = local_3c;
        puStack_88 = puVar3;
        puStack_90 = local_20;
        FUN_006c7090();
      }
      else {
        *local_34 = local_18;
        local_34 = local_34 + 1;
      }
      local_14 = local_14 + 1;
    } while (local_14 != (undefined1 *)0x3);
    local_14 = (undefined1 *)0x0;
    do {
      puVar1 = local_44;
      ppuVar5 = (undefined1 **)(local_14 + 0x2ee);
      puVar2 = (undefined1 *)((uint)ppuVar5 & 0xffff);
      local_18 = puVar2;
      if ((local_48 == (undefined2 *)0x0) ||
         ((uint)(local_40 - (int)local_48 >> 1) <= (uint)((int)local_44 - (int)local_48 >> 1))) {
        if (local_44 < local_48) {
          ppuStack_84 = (undefined1 **)0x75ed95;
          FUN_004dd294();
        }
        ppuStack_84 = &local_18;
        puStack_88 = (undefined4 *)puVar1;
        puStack_8c = local_4c;
        puStack_90 = local_28;
        FUN_005fce90();
      }
      else {
        local_18._0_2_ = SUB42(ppuVar5,0);
        *local_44 = local_18._0_2_;
        local_44 = local_44 + 1;
      }
      puStack_88 = (undefined4 *)0x75edb2;
      ppuStack_84 = ppuVar5;
      local_18 = (undefined1 *)FUN_00759b30();
      puVar3 = local_34;
      if ((local_38 == (undefined4 *)0x0) ||
         ((uint)(local_30 - (int)local_38 >> 2) <= (uint)((int)local_34 - (int)local_38 >> 2))) {
        if (local_34 < local_38) {
          ppuStack_84 = (undefined1 **)0x75ede9;
          FUN_004dd294();
        }
        ppuStack_84 = &local_18;
        puStack_8c = local_3c;
        puStack_88 = puVar3;
        puStack_90 = local_20;
        FUN_006c7090();
      }
      else {
        *local_34 = local_18;
        local_34 = local_34 + 1;
      }
      local_14 = local_14 + 1;
    } while (local_14 != (undefined1 *)0xc);
  }
  local_18 = (undefined1 *)&puStack_90;
  FUN_0062b5e0(local_4c);
  puVar3 = (undefined4 *)FUN_00760d50(local_74,param_1);
  local_60[0] = *puVar3;
  ppuStack_84 = (undefined1 **)(puVar3 + 1);
  local_8._0_1_ = 2;
  puStack_88 = (undefined4 *)0x75ee45;
  FUN_0062b5e0();
  ppuStack_84 = (undefined1 **)local_60;
  puStack_88 = (undefined4 *)local_2c;
  local_8._0_1_ = 3;
  puStack_8c = (undefined1 *)0x75ee5c;
  FUN_00761440();
  if (local_58 != 0) {
    ppuStack_84 = (undefined1 **)local_58;
                    /* WARNING: Subroutine does not return */
    puStack_88 = (undefined4 *)&UNK_0075ee6b;
    FUN_004013b0();
  }
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  local_8._0_1_ = 1;
  if (local_6c != 0) {
    ppuStack_84 = (undefined1 **)local_6c;
                    /* WARNING: Subroutine does not return */
    puStack_88 = (undefined4 *)&UNK_0075ee88;
    FUN_004013b0();
  }
  FUN_006ae890(local_3c);
  puVar3 = (undefined4 *)FUN_00760db0(local_74,param_1);
  local_60[0] = *puVar3;
  ppuStack_84 = (undefined1 **)(puVar3 + 1);
  local_8._0_1_ = 4;
  puStack_88 = (undefined4 *)0x75eebe;
  FUN_006ae890();
  ppuStack_84 = (undefined1 **)local_60;
  puStack_88 = (undefined4 *)local_2c;
  local_8 = CONCAT31(local_8._1_3_,5);
  puStack_8c = (undefined1 *)0x75eed5;
  FUN_006aebd0();
  if (local_58 == 0) {
    local_58 = 0;
    local_54 = 0;
    local_50 = 0;
    if (local_6c != 0) {
      ppuStack_84 = (undefined1 **)local_6c;
                    /* WARNING: Subroutine does not return */
      puStack_88 = (undefined4 *)&UNK_0075eefb;
      FUN_004013b0();
    }
    if (local_38 == (undefined4 *)0x0) {
      local_38 = (undefined4 *)0x0;
      local_34 = (undefined4 *)0x0;
      local_30 = 0;
      if (local_48 == (undefined2 *)0x0) {
        ExceptionList = local_10;
        return 1;
      }
      ppuStack_84 = (undefined1 **)local_48;
                    /* WARNING: Subroutine does not return */
      puStack_88 = (undefined4 *)&UNK_0075ef24;
      FUN_004013b0();
    }
    ppuStack_84 = (undefined1 **)local_38;
                    /* WARNING: Subroutine does not return */
    puStack_88 = (undefined4 *)&UNK_0075ef0b;
    FUN_004013b0();
  }
  ppuStack_84 = (undefined1 **)local_58;
                    /* WARNING: Subroutine does not return */
  puStack_88 = (undefined4 *)&UNK_0075eee2;
  FUN_004013b0();
}



// --- FUN_0075f000 @ 0075f000 (530 bytes) ---

void __fastcall FUN_0075f000(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  undefined4 uVar8;
  
  iVar3 = FUN_00604210();
  if (*(int *)(param_1 + 0xa8) != *(int *)(iVar3 + 0xc0)) {
    *(int *)(param_1 + 0xa8) = *(int *)(iVar3 + 0xc0);
    iVar3 = **(int **)(param_1 + 0xb0);
    while( true ) {
      iVar1 = *(int *)(param_1 + 0xb0);
      if (param_1 == -0xac) {
        FUN_004dd294();
      }
      if (iVar3 == iVar1) break;
      if (param_1 == -0xac) {
        FUN_004dd294();
      }
      if (iVar3 == *(int *)(param_1 + 0xb0)) {
        FUN_004dd294();
      }
      if (*(int *)(iVar3 + 0x10) == *(int *)(param_1 + 0xa8)) break;
      FUN_00b36cd0();
    }
    iVar1 = *(int *)(param_1 + 0xb0);
    if (param_1 == -0xac) {
      FUN_004dd294();
    }
    if (iVar3 != iVar1) {
      iVar1 = **(int **)(param_1 + 0xb0);
      while( true ) {
        iVar2 = *(int *)(param_1 + 0xb0);
        if (param_1 == -0xac) {
          FUN_004dd294();
        }
        if (iVar1 == iVar2) break;
        if (param_1 == -0xac) {
          FUN_004dd294();
        }
        if (iVar1 == *(int *)(param_1 + 0xb0)) {
          FUN_004dd294();
        }
        puVar7 = (uint *)(iVar1 + 0xc);
        if (param_1 == -0xac) {
          FUN_004dd294();
        }
        if (iVar3 == *(int *)(param_1 + 0xb0)) {
          FUN_004dd294();
        }
        if ((int)*puVar7 / 100 == *(int *)(iVar3 + 0xc) / 100) {
          if (iVar1 == *(int *)(param_1 + 0xb0)) {
            FUN_004dd294();
          }
          if (iVar3 == *(int *)(param_1 + 0xb0)) {
            FUN_004dd294();
          }
          if ((int)*puVar7 <= *(int *)(iVar3 + 0xc)) {
            if (iVar1 == *(int *)(param_1 + 0xb0)) {
              FUN_004dd294();
            }
            if ((int)*puVar7 % 10 < 2) {
              if (iVar1 == *(int *)(param_1 + 0xb0)) {
                FUN_004dd294();
              }
              puVar4 = (undefined4 *)FUN_00760c80(puVar7);
              uVar8 = *puVar4;
            }
            else {
              if (iVar1 == *(int *)(param_1 + 0xb0)) {
                FUN_004dd294();
              }
              if (iVar3 == *(int *)(param_1 + 0xb0)) {
                FUN_004dd294();
              }
              uVar6 = *puVar7 & 0x80000001;
              if ((int)uVar6 < 0) {
                uVar6 = (uVar6 - 1 | 0xfffffffe) + 1;
              }
              uVar5 = *(uint *)(iVar3 + 0xc) & 0x80000001;
              if ((int)uVar5 < 0) {
                uVar5 = (uVar5 - 1 | 0xfffffffe) + 1;
              }
              if (uVar6 != uVar5) goto LAB_0075f1f8;
              if (iVar1 == *(int *)(param_1 + 0xb0)) {
                FUN_004dd294();
              }
              puVar4 = (undefined4 *)FUN_00760c80(puVar7);
              uVar8 = *puVar4;
            }
            FUN_0075c690(uVar8);
          }
        }
LAB_0075f1f8:
        FUN_00b36cd0();
      }
    }
  }
  return;
}



// --- FUN_0075f220 @ 0075f220 (2275 bytes) ---

byte __thiscall FUN_0075f220(int *param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  int iVar9;
  undefined4 *puVar10;
  
  FUN_00604210();
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  bVar2 = FUN_006d36d0(param_1[1],0xbb9,0x29e,"..\\SpellCardWnd.cpp");
  bVar3 = FUN_006e3de0(param_1 + 0x2e,0xfa7,"..\\SpellCardWnd.cpp");
  bVar3 = bVar2 & 1 & bVar3;
  if (bVar3 != 0) {
    iVar9 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x12d);
    if (*(uint *)(iVar9 + 0x18) < 0x10) {
      iVar9 = iVar9 + 4;
    }
    else {
      iVar9 = *(int *)(iVar9 + 4);
    }
    FUN_009c15e0(iVar9);
    FUN_009c0f00(0);
    FUN_009c0fe0();
  }
  bVar2 = FUN_006e3de0(param_1 + 0x30,0xfa1,"..\\SpellCardWnd.cpp");
  bVar3 = bVar3 & bVar2;
  if (bVar3 != 0) {
    iVar9 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x29e);
    if (*(uint *)(iVar9 + 0x18) < 0x10) {
      iVar9 = iVar9 + 4;
    }
    else {
      iVar9 = *(int *)(iVar9 + 4);
    }
    FUN_009c15e0(iVar9);
    FUN_009c0f00(0);
    FUN_009c0fe0();
  }
  bVar2 = FUN_006e3de0(param_1 + 0x2f,0xfa2,"..\\SpellCardWnd.cpp");
  bVar3 = bVar3 & bVar2;
  if (bVar3 != 0) {
    iVar9 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x29f);
    if (*(uint *)(iVar9 + 0x18) < 0x10) {
      iVar9 = iVar9 + 4;
    }
    else {
      iVar9 = *(int *)(iVar9 + 4);
    }
    FUN_009c15e0(iVar9);
    FUN_009c0f00(1);
    FUN_009c0fe0();
  }
  bVar2 = FUN_006e3de0(param_1 + 0x31,0x820,"..\\SpellCardWnd.cpp");
  bVar3 = bVar3 & bVar2;
  if (bVar3 != 0) {
    iVar9 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x267f);
    if (*(uint *)(iVar9 + 0x18) < 0x10) {
      iVar9 = iVar9 + 4;
    }
    else {
      iVar9 = *(int *)(iVar9 + 4);
    }
    FUN_009c15e0(iVar9);
    iVar9 = FUN_00604210();
    if (*(int *)(iVar9 + 0x1c) < 0x2d) {
      FUN_009c0f00(3);
    }
    else {
      FUN_009c0f00(1);
      FUN_009c0fe0();
    }
  }
  bVar2 = FUN_006d36d0(param_1[1],99999,0x3193,"..\\SpellCardWnd.cpp");
  bVar4 = FUN_006e3de0(param_1 + 0x32,0x82a,"..\\SpellCardWnd.cpp");
  bVar4 = bVar3 & bVar2 & bVar4;
  if (bVar4 != 0) {
    iVar9 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2c45);
    if (*(uint *)(iVar9 + 0x18) < 0x10) {
      iVar9 = iVar9 + 4;
    }
    else {
      iVar9 = *(int *)(iVar9 + 4);
    }
    FUN_009c15e0(iVar9);
    FUN_009c0f00(0);
    FUN_009c0fe0();
  }
  bVar2 = FUN_006d36d0(param_1[1],0xfa3,0x128,"..\\SpellCardWnd.cpp");
  bVar3 = FUN_006d36d0(param_1[1],0x1771,0x21b,"..\\SpellCardWnd.cpp");
  bVar5 = FUN_006d36d0(param_1[1],0x1772,0x21c,"..\\SpellCardWnd.cpp");
  bVar6 = FUN_006d36d0(param_1[1],0x1773,0x21d,"..\\SpellCardWnd.cpp");
  bVar7 = FUN_006d36d0(param_1[1],0x1774,0x21e,"..\\SpellCardWnd.cpp");
  FUN_009bb5d0(&DAT_00d44068,"SC UI OK");
  FUN_009bb5f0();
  FUN_009bb5b0();
  FUN_009bb5c0();
  param_2 = 0;
  puVar10 = (undefined4 *)FUN_00760c80(&param_2);
  *puVar10 = 0;
  param_2 = 100;
  puVar10 = (undefined4 *)FUN_00760c80(&param_2);
  *puVar10 = 1;
  param_2 = 0x65;
  puVar10 = (undefined4 *)FUN_00760c80(&param_2);
  *puVar10 = 2;
  param_2 = 0x66;
  puVar10 = (undefined4 *)FUN_00760c80(&param_2);
  *puVar10 = 3;
  param_2 = 0x67;
  puVar10 = (undefined4 *)FUN_00760c80(&param_2);
  *puVar10 = 4;
  param_2 = 0x68;
  puVar10 = (undefined4 *)FUN_00760c80(&param_2);
  *puVar10 = 0x11;
  param_2 = 0x69;
  puVar10 = (undefined4 *)FUN_00760c80(&param_2);
  *puVar10 = 0x12;
  param_2 = 0x6a;
  puVar10 = (undefined4 *)FUN_00760c80(&param_2);
  *puVar10 = 0x20;
  param_2 = 0x6b;
  puVar10 = (undefined4 *)FUN_00760c80(&param_2);
  *puVar10 = 0x21;
  param_2 = 0x6c;
  puVar10 = (undefined4 *)FUN_00760c80(&param_2);
  *puVar10 = 0x28;
  param_2 = 0x6d;
  puVar10 = (undefined4 *)FUN_00760c80(&param_2);
  *puVar10 = 0x29;
  param_2 = 200;
  puVar10 = (undefined4 *)FUN_00760c80(&param_2);
  *puVar10 = 5;
  param_2 = 0xc9;
  puVar10 = (undefined4 *)FUN_00760c80(&param_2);
  *puVar10 = 6;
  param_2 = 0xca;
  puVar10 = (undefined4 *)FUN_00760c80(&param_2);
  *puVar10 = 7;
  param_2 = 0xcb;
  puVar10 = (undefined4 *)FUN_00760c80(&param_2);
  *puVar10 = 8;
  param_2 = 0xcc;
  puVar10 = (undefined4 *)FUN_00760c80(&param_2);
  *puVar10 = 0x13;
  param_2 = 0xcd;
  puVar10 = (undefined4 *)FUN_00760c80(&param_2);
  *puVar10 = 0x14;
  param_2 = 0xce;
  puVar10 = (undefined4 *)FUN_00760c80(&param_2);
  *puVar10 = 0x22;
  param_2 = 0xcf;
  puVar10 = (undefined4 *)FUN_00760c80(&param_2);
  *puVar10 = 0x23;
  param_2 = 0xd0;
  puVar10 = (undefined4 *)FUN_00760c80(&param_2);
  *puVar10 = 0x2a;
  param_2 = 0xd1;
  puVar10 = (undefined4 *)FUN_00760c80(&param_2);
  *puVar10 = 0x2b;
  param_2 = 300;
  puVar10 = (undefined4 *)FUN_00760c80(&param_2);
  *puVar10 = 9;
  param_2 = 0x12d;
  puVar10 = (undefined4 *)FUN_00760c80(&param_2);
  *puVar10 = 10;
  param_2 = 0x12e;
  puVar10 = (undefined4 *)FUN_00760c80(&param_2);
  *puVar10 = 0xb;
  param_2 = 0x12f;
  puVar10 = (undefined4 *)FUN_00760c80(&param_2);
  *puVar10 = 0xc;
  param_2 = 0x130;
  puVar10 = (undefined4 *)FUN_00760c80(&param_2);
  *puVar10 = 0x15;
  param_2 = 0x131;
  puVar10 = (undefined4 *)FUN_00760c80(&param_2);
  *puVar10 = 0x16;
  param_2 = 0x132;
  puVar10 = (undefined4 *)FUN_00760c80(&param_2);
  *puVar10 = 0x24;
  param_2 = 0x133;
  puVar10 = (undefined4 *)FUN_00760c80(&param_2);
  *puVar10 = 0x25;
  param_2 = 0x134;
  puVar10 = (undefined4 *)FUN_00760c80(&param_2);
  *puVar10 = 0x2c;
  param_2 = 0x135;
  puVar10 = (undefined4 *)FUN_00760c80(&param_2);
  *puVar10 = 0x2d;
  param_2 = 400;
  puVar10 = (undefined4 *)FUN_00760c80(&param_2);
  *puVar10 = 0xd;
  param_2 = 0x191;
  puVar10 = (undefined4 *)FUN_00760c80(&param_2);
  *puVar10 = 0xe;
  param_2 = 0x192;
  puVar10 = (undefined4 *)FUN_00760c80(&param_2);
  *puVar10 = 0xf;
  param_2 = 0x193;
  puVar10 = (undefined4 *)FUN_00760c80(&param_2);
  *puVar10 = 0x10;
  param_2 = 0x194;
  puVar10 = (undefined4 *)FUN_00760c80(&param_2);
  *puVar10 = 0x17;
  param_2 = 0x195;
  puVar10 = (undefined4 *)FUN_00760c80(&param_2);
  *puVar10 = 0x18;
  param_2 = 0x196;
  puVar10 = (undefined4 *)FUN_00760c80(&param_2);
  *puVar10 = 0x26;
  param_2 = 0x197;
  puVar10 = (undefined4 *)FUN_00760c80(&param_2);
  *puVar10 = 0x27;
  param_2 = 0x198;
  puVar10 = (undefined4 *)FUN_00760c80(&param_2);
  *puVar10 = 0x2e;
  param_2 = 0x199;
  puVar10 = (undefined4 *)FUN_00760c80(&param_2);
  *puVar10 = 0x2f;
  param_2 = 500;
  puVar10 = (undefined4 *)FUN_00760c80(&param_2);
  *puVar10 = 0x19;
  param_2 = 0x1f5;
  puVar10 = (undefined4 *)FUN_00760c80(&param_2);
  *puVar10 = 0x1a;
  param_2 = 0x1f6;
  puVar10 = (undefined4 *)FUN_00760c80(&param_2);
  *puVar10 = 0x1b;
  param_2 = 0x1f7;
  puVar10 = (undefined4 *)FUN_00760c80(&param_2);
  *puVar10 = 0x1c;
  param_2 = 0x1f8;
  puVar10 = (undefined4 *)FUN_00760c80(&param_2);
  *puVar10 = 0x1d;
  param_2 = 0x1f9;
  puVar10 = (undefined4 *)FUN_00760c80(&param_2);
  *puVar10 = 0x1e;
  param_2 = 0x1fa;
  puVar10 = (undefined4 *)FUN_00760c80(&param_2);
  *puVar10 = 0x30;
  param_2 = 0x1fb;
  puVar10 = (undefined4 *)FUN_00760c80(&param_2);
  *puVar10 = 0x31;
  param_2 = 0x1fc;
  puVar10 = (undefined4 *)FUN_00760c80(&param_2);
  *puVar10 = 0x32;
  param_2 = 0x1fd;
  puVar10 = (undefined4 *)FUN_00760c80(&param_2);
  *puVar10 = 0x33;
  param_2 = 600;
  puVar10 = (undefined4 *)FUN_00760c80(&param_2);
  *puVar10 = 0x34;
  param_2 = 0x259;
  puVar10 = (undefined4 *)FUN_00760c80(&param_2);
  *puVar10 = 0x35;
  param_2 = 0x25a;
  puVar10 = (undefined4 *)FUN_00760c80(&param_2);
  *puVar10 = 0x36;
  param_2 = 0x25b;
  puVar10 = (undefined4 *)FUN_00760c80(&param_2);
  *puVar10 = 0x37;
  param_2 = 0x25c;
  puVar10 = (undefined4 *)FUN_00760c80(&param_2);
  *puVar10 = 0x38;
  param_2 = 0x25d;
  puVar10 = (undefined4 *)FUN_00760c80(&param_2);
  *puVar10 = 0x39;
  param_2 = 0x25e;
  puVar10 = (undefined4 *)FUN_00760c80(&param_2);
  *puVar10 = 0x3a;
  param_2 = 0x25f;
  puVar10 = (undefined4 *)FUN_00760c80(&param_2);
  *puVar10 = 0x3b;
  param_2 = 0x260;
  puVar10 = (undefined4 *)FUN_00760c80(&param_2);
  *puVar10 = 0x3c;
  param_2 = 0x261;
  puVar10 = (undefined4 *)FUN_00760c80(&param_2);
  *puVar10 = 0x3d;
  bVar8 = FUN_0075c690(0);
  bVar8 = bVar4 & bVar2 & bVar3 & bVar5 & bVar6 & bVar7 & bVar8;
  FUN_009bb5d0(&DAT_00d44068,"SpellCardWnd InitSpellCardSet EClass");
  FUN_009bb5f0();
  FUN_009bb5b0();
  FUN_009bb5c0();
  if (bVar8 != 0) {
    FUN_009bfcb0();
    (**(code **)(*param_1 + 0x5c))(0);
  }
  return bVar8;
}



// --- FUN_0075fb10 @ 0075fb10 (303 bytes) ---

undefined4 __thiscall FUN_0075fb10(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = *param_2;
  if (iVar2 < 0x3eb) {
    if (iVar2 == 0x3ea) {
      (**(code **)(*param_1 + 0x5c))(0);
      return 1;
    }
    if (iVar2 == 0x48) {
      local_8 = ((undefined4 *)param_2[1])[1];
      local_c = *(undefined4 *)param_2[1];
      (**(code **)(*param_1 + 0x1c))(&local_c,0);
      return 1;
    }
    if (iVar2 == 0x3e9) {
      FUN_0075f000();
      if (param_1[0x2e] != 0) {
        FUN_009c0f00(0);
      }
      if (param_1[0x30] != 0) {
        FUN_009c0f00(0);
      }
      if (param_1[0x2f] != 0) {
        FUN_009c0f00(1);
      }
      iVar2 = FUN_00604210();
      if (*(int *)(iVar2 + 0x1c) < 0x2d) {
        FUN_009c0f00(3);
      }
      else {
        FUN_009c0f00(0);
        FUN_009c0fe0();
      }
      if (param_1[0x32] != 0) {
        FUN_009c0f00(0);
      }
      cVar1 = FUN_009bf710();
      if (cVar1 != '\0') {
        FUN_009bfcb0();
      }
      (**(code **)(*param_1 + 0x5c))(1);
      FUN_0075c2b0();
      return 1;
    }
  }
  else if (iVar2 == 0x3ec) {
    FUN_0075f000();
    FUN_0075c2b0();
  }
  return 1;
}



// --- FUN_0075fc40 @ 0075fc40 (1221 bytes) ---

uint FUN_0075fc40(int param_1,undefined4 param_2,short *param_3)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  undefined1 local_98 [4];
  int local_94;
  undefined4 local_90;
  undefined4 local_8c;
  int *local_88;
  undefined1 local_84 [4];
  int *local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined1 local_74 [4];
  int local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined1 local_64 [4];
  int local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined1 local_54 [4];
  uint local_50;
  undefined4 local_40;
  uint local_3c;
  undefined1 *local_38;
  undefined1 local_34;
  int local_2c;
  int local_28;
  int *local_24;
  int local_20;
  int *local_1c;
  uint local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c056de;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_28 = (**(code **)(*DAT_00d7c4e4 + 0x18))(param_1);
  if (local_28 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  iVar3 = FUN_00604210();
  local_1c = (int *)(iVar3 + 0x218);
  local_14 = (int *)0xffffffff;
  uVar8 = 0;
  piVar7 = local_1c;
  do {
    if (*piVar7 == param_1) {
      local_14 = (int *)(uVar8 & 0xffff);
    }
    uVar8 = uVar8 + 1;
    piVar7 = piVar7 + 1;
  } while ((int)uVar8 < 8);
  if ((short)local_14 != -1) {
    local_2c = param_1;
    local_18 = 8;
    local_88 = local_1c;
    do {
      iVar3 = *local_1c;
      if ((0 < iVar3) && (cVar2 = FUN_0075b5a0(param_1,iVar3), cVar2 != '\0')) {
        local_24 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x18))(iVar3);
        iVar3 = FUN_00670820(local_64);
        local_8 = 0;
        iVar4 = FUN_00670820(local_74);
        local_8._0_1_ = 1;
        local_20 = FUN_00670820(local_84);
        local_8 = CONCAT31(local_8._1_3_,2);
        iVar5 = FUN_00670820(local_98);
        if (*(int *)(iVar3 + 4) == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = *(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> 2;
        }
        if ((*(int *)(iVar4 + 4) == 0) ||
           ((uint)(*(int *)(iVar4 + 8) - *(int *)(iVar4 + 4) >> 2) <= iVar3 - 1U)) {
          FUN_004dd294();
        }
        iVar4 = *(int *)(iVar4 + 4);
        if (*(int *)(local_20 + 4) == 0) {
          iVar6 = 0;
        }
        else {
          iVar6 = *(int *)(local_20 + 8) - *(int *)(local_20 + 4) >> 2;
        }
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 2) <= iVar6 - 1U)) {
          FUN_004dd294();
        }
        if (local_94 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_94);
        }
        local_94 = 0;
        local_90 = 0;
        local_8c = 0;
        if (local_80 != (int *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_80);
        }
        local_80 = (int *)0x0;
        local_7c = 0;
        local_78 = 0;
        if (local_70 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_70);
        }
        local_70 = 0;
        local_6c = 0;
        local_68 = 0;
        local_8 = 0xffffffff;
        if (local_60 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_60);
        }
        local_60 = 0;
        local_5c = 0;
        local_58 = 0;
        if (*(uint *)(*(int *)(iVar5 + 4) + (iVar6 - 1U) * 4) < *(uint *)(iVar4 + (iVar3 - 1U) * 4))
        {
          local_2c = *local_24;
        }
      }
      local_1c = local_1c + 1;
      local_18 = local_18 + -1;
    } while (local_18 != 0);
    FUN_00670820(local_84);
    local_8._0_1_ = 3;
    local_8._1_3_ = 0;
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(local_2c);
    piVar7 = DAT_00d7c4e4;
    if (iVar3 != 0) {
      iVar3 = FUN_00670820(local_74);
      local_8._0_1_ = 4;
      iVar4 = FUN_00670820(local_64);
      local_8._0_1_ = 5;
      if (*(int *)(iVar3 + 4) == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> 2;
      }
      if ((*(int *)(iVar4 + 4) == 0) ||
         ((uint)(*(int *)(iVar4 + 8) - *(int *)(iVar4 + 4) >> 2) <= iVar3 - 1U)) {
        FUN_004dd294();
      }
      local_20 = (**(code **)(*piVar7 + 0x2c))
                           (*(undefined4 *)(*(int *)(iVar4 + 4) + (iVar3 - 1U) * 4));
      if (local_60 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_60);
      }
      local_60 = 0;
      local_5c = 0;
      local_58 = 0;
      local_8._0_1_ = 3;
      uVar1 = (undefined1)local_8;
      local_8._0_1_ = 3;
      if (local_70 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_70);
      }
      local_70 = 0;
      local_6c = 0;
      local_68 = 0;
      local_8._0_1_ = uVar1;
      if (((local_20 != 0) && (*(int *)(local_20 + 0xd8) != 0)) &&
         (*(int *)(local_20 + 0xdc) - *(int *)(local_20 + 0xd8) >> 4 == 4)) {
        local_24 = (int *)(int)(short)local_14;
        local_18 = 0;
        local_1c = (int *)0x0;
        local_14 = local_88;
        do {
          local_3c = 0xf;
          local_40 = 0;
          local_50 = local_50 & 0xffffff00;
          local_38 = (undefined1 *)0x0;
          local_34 = 0;
          local_8._0_1_ = 6;
          uVar1 = (undefined1)local_8;
          local_8._0_1_ = 6;
          if ((int *)local_18 == local_24) {
            *param_3 = *param_3 + 1;
            iVar3 = local_28;
LAB_0075ffbd:
            local_34 = 1;
            FUN_004095b0(iVar3 + 0x88,0,0xffffffff);
            local_38 = (undefined1 *)0xec14fc;
            FUN_007615a0(local_54);
          }
          else {
            iVar3 = *local_14;
            local_8._0_1_ = uVar1;
            if ((0 < iVar3) && (cVar2 = FUN_0075b5a0(param_1,iVar3), cVar2 != '\0')) {
              *param_3 = *param_3 + 1;
              iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(iVar3);
              if (iVar3 != 0) goto LAB_0075ffbd;
            }
            iVar3 = local_20;
            piVar7 = DAT_00d7c4e4;
            local_34 = 1;
            if ((*(int *)(local_20 + 0xd8) == 0) ||
               ((uint)(*(int *)(local_20 + 0xdc) - *(int *)(local_20 + 0xd8) >> 4) <= local_18)) {
              FUN_004dd294();
            }
            iVar3 = *(int *)(iVar3 + 0xd8) + (int)local_1c;
            if ((*(int *)(iVar3 + 4) == 0) || (*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> 2 == 0))
            {
              FUN_004dd294();
            }
            iVar3 = (**(code **)(*piVar7 + 0x18))(**(undefined4 **)(iVar3 + 4));
            FUN_004095b0(iVar3 + 0x88,0,0xffffffff);
            local_38 = &LAB_00898eaa;
            FUN_007615a0(local_54);
          }
          if (0xf < local_3c) {
            local_8._0_1_ = 3;
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_50);
          }
          local_8._0_1_ = 3;
          local_18 = local_18 + 1;
          local_14 = local_14 + 1;
          local_1c = (int *)((int)local_1c + 0x10);
          if (0x7f < (int)local_1c) {
            if (local_80 != (int *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_80);
            }
            ExceptionList = local_10;
            return 1;
          }
        } while( true );
      }
    }
    piVar7 = local_80;
    if (local_80 != (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_80);
    }
  }
  ExceptionList = local_10;
  return (uint)piVar7 & 0xffffff00;
}



// --- FUN_00760130 @ 00760130 (88 bytes) ---

void FUN_00760130(char *param_1)

{
  code *pcVar1;
  char *pcVar2;
  undefined **local_10 [3];
  
  if (param_1 == (char *)0x0) {
    pcVar2 = (char *)0x0;
  }
  else {
    pcVar2 = param_1;
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 0x24) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_10,&param_1);
      local_10[0] = std::bad_alloc::vftable;
      __CxxThrowException_8(local_10,&DAT_00cdaf84);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  FUN_00401370((int)pcVar2 * 0x24);
  return;
}



// --- FUN_00760190 @ 00760190 (83 bytes) ---

void __thiscall FUN_00760190(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)(param_2 + 8);
  *(int *)(param_2 + 8) = *piVar1;
  if (*(char *)(*piVar1 + 0x21) == '\0') {
    *(int *)(*piVar1 + 4) = param_2;
  }
  piVar1[1] = *(int *)(param_2 + 4);
  if (param_2 == *(int *)(*(int *)(param_1 + 4) + 4)) {
    *(int **)(*(int *)(param_1 + 4) + 4) = piVar1;
    *piVar1 = param_2;
    *(int **)(param_2 + 4) = piVar1;
    return;
  }
  piVar2 = *(int **)(param_2 + 4);
  if (param_2 == *piVar2) {
    *piVar2 = (int)piVar1;
    *piVar1 = param_2;
    *(int **)(param_2 + 4) = piVar1;
    return;
  }
  piVar2[2] = (int)piVar1;
  *piVar1 = param_2;
  *(int **)(param_2 + 4) = piVar1;
  return;
}



// --- FUN_007601f0 @ 007601f0 (55 bytes) ---

void FUN_007601f0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00401370(0x24);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
  }
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = 0;
  }
  *(undefined1 *)(puVar1 + 8) = 1;
  *(undefined1 *)((int)puVar1 + 0x21) = 0;
  return;
}



// --- FUN_00760230 @ 00760230 (107 bytes) ---

void __thiscall FUN_00760230(int param_1,int *param_2,int *param_3)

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
  if (*(char *)((int)local_8[1] + 0x21) == '\0') {
    puVar2 = (undefined4 *)local_8[1];
    do {
      if ((int)puVar2[3] < *param_3) {
        puVar3 = (undefined4 *)puVar2[2];
      }
      else {
        puVar3 = (undefined4 *)*puVar2;
        local_8 = puVar2;
      }
      puVar2 = puVar3;
    } while (*(char *)((int)puVar3 + 0x21) == '\0');
  }
  local_c = param_1;
  if ((local_8 == *(undefined4 **)(param_1 + 4)) || (*param_3 < (int)local_8[3])) {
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



// --- FUN_007602a0 @ 007602a0 (664 bytes) ---

void FUN_007602a0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined **local_60 [10];
  undefined1 local_38 [4];
  undefined1 local_34;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int *local_18;
  int local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0aa18;
  pvStack_10 = ExceptionList;
  piVar2 = param_3;
  ExceptionList = &pvStack_10;
  if (*(char *)((int)param_3 + 0x21) != '\0') {
    local_20 = 0xf;
    local_24 = 0;
    local_34 = 0;
    ExceptionList = &pvStack_10;
    FUN_004096a0("invalid map/set<T> iterator",0x1b);
    local_8 = 0;
    FUN_004097a0(local_38);
    local_60[0] = std::out_of_range::vftable;
    piVar2 = (int *)__CxxThrowException_8(local_60,&DAT_00cdbb2c);
  }
  local_18 = piVar2;
  FUN_006298d0();
  piVar5 = (int *)*piVar2;
  if (*(char *)((int)piVar5 + 0x21) == '\0') {
    piVar7 = piVar5;
    if ((*(char *)(piVar2[2] + 0x21) == '\0') && (piVar7 = (int *)param_3[2], param_3 != piVar2)) {
      piVar5[1] = (int)param_3;
      *param_3 = *piVar2;
      piVar5 = param_3;
      if (param_3 != (int *)piVar2[2]) {
        piVar5 = (int *)param_3[1];
        if (*(char *)((int)piVar7 + 0x21) == '\0') {
          piVar7[1] = (int)piVar5;
        }
        *piVar5 = (int)piVar7;
        param_3[2] = piVar2[2];
        *(int **)(piVar2[2] + 4) = param_3;
      }
      if (*(int **)(*(int *)(local_14 + 4) + 4) == piVar2) {
        *(int **)(*(int *)(local_14 + 4) + 4) = param_3;
      }
      else {
        puVar1 = (undefined4 *)piVar2[1];
        if ((int *)*puVar1 == piVar2) {
          *puVar1 = param_3;
        }
        else {
          puVar1[2] = param_3;
        }
      }
      param_3[1] = piVar2[1];
      iVar6 = param_3[8];
      *(char *)(param_3 + 8) = (char)piVar2[8];
      *(char *)(piVar2 + 8) = (char)iVar6;
      goto LAB_0076040a;
    }
  }
  else {
    piVar7 = (int *)piVar2[2];
  }
  piVar5 = (int *)piVar2[1];
  if (*(char *)((int)piVar7 + 0x21) == '\0') {
    piVar7[1] = (int)piVar5;
  }
  if (*(int **)(*(int *)(local_14 + 4) + 4) == piVar2) {
    *(int **)(*(int *)(local_14 + 4) + 4) = piVar7;
  }
  else if ((int *)*piVar5 == piVar2) {
    *piVar5 = (int)piVar7;
  }
  else {
    piVar5[2] = (int)piVar7;
  }
  if ((int *)**(undefined4 **)(local_14 + 4) == piVar2) {
    piVar3 = piVar5;
    if (*(char *)((int)piVar7 + 0x21) == '\0') {
      piVar3 = (int *)FUN_00b280f0(piVar7);
    }
    **(undefined4 **)(local_14 + 4) = piVar3;
  }
  local_1c = *(int *)(local_14 + 4);
  if (*(int **)(local_1c + 8) == piVar2) {
    if (*(char *)((int)piVar7 + 0x21) == '\0') {
      uVar4 = FUN_00b28230(piVar7);
      *(undefined4 *)(local_1c + 8) = uVar4;
    }
    else {
      *(int **)(local_1c + 8) = piVar5;
    }
  }
LAB_0076040a:
  if ((char)local_18[8] == '\x01') {
    iVar6 = local_14;
    if (piVar7 != *(int **)(*(int *)(local_14 + 4) + 4)) {
      do {
        piVar2 = piVar5;
        if ((char)piVar7[8] != '\x01') break;
        piVar5 = (int *)*piVar2;
        if (piVar7 == piVar5) {
          piVar5 = (int *)piVar2[2];
          if ((char)piVar5[8] == '\0') {
            *(undefined1 *)(piVar5 + 8) = 1;
            *(undefined1 *)(piVar2 + 8) = 0;
            FUN_00760190(piVar2);
            piVar5 = (int *)piVar2[2];
            iVar6 = local_14;
          }
          if (*(char *)((int)piVar5 + 0x21) == '\0') {
            if ((*(char *)(*piVar5 + 0x20) != '\x01') || (*(char *)(piVar5[2] + 0x20) != '\x01')) {
              if (*(char *)(piVar5[2] + 0x20) == '\x01') {
                *(undefined1 *)(*piVar5 + 0x20) = 1;
                *(undefined1 *)(piVar5 + 8) = 0;
                FUN_008eff70(piVar5);
                piVar5 = (int *)piVar2[2];
              }
              *(char *)(piVar5 + 8) = (char)piVar2[8];
              *(undefined1 *)(piVar2 + 8) = 1;
              *(undefined1 *)(piVar5[2] + 0x20) = 1;
              FUN_00760190(piVar2);
              break;
            }
LAB_007604c8:
            *(undefined1 *)(piVar5 + 8) = 0;
          }
        }
        else {
          if ((char)piVar5[8] == '\0') {
            *(undefined1 *)(piVar5 + 8) = 1;
            *(undefined1 *)(piVar2 + 8) = 0;
            FUN_008eff70(piVar2);
            piVar5 = (int *)*piVar2;
            iVar6 = local_14;
          }
          if (*(char *)((int)piVar5 + 0x21) == '\0') {
            if ((*(char *)(piVar5[2] + 0x20) == '\x01') && (*(char *)(*piVar5 + 0x20) == '\x01'))
            goto LAB_007604c8;
            if (*(char *)(*piVar5 + 0x20) == '\x01') {
              *(undefined1 *)(piVar5[2] + 0x20) = 1;
              *(undefined1 *)(piVar5 + 8) = 0;
              FUN_00760190(piVar5);
              piVar5 = (int *)*piVar2;
            }
            *(char *)(piVar5 + 8) = (char)piVar2[8];
            *(undefined1 *)(piVar2 + 8) = 1;
            *(undefined1 *)(*piVar5 + 0x20) = 1;
            FUN_008eff70(piVar2);
            break;
          }
        }
        piVar5 = (int *)piVar2[1];
        piVar7 = piVar2;
      } while (piVar2 != *(int **)(*(int *)(iVar6 + 4) + 4));
    }
    *(undefined1 *)(piVar7 + 8) = 1;
  }
  if (local_18[5] == 0) {
    local_18[5] = 0;
    local_18[6] = 0;
    local_18[7] = 0;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_18);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_18[5]);
}



// --- FUN_00760570 @ 00760570 (58 bytes) ---

void FUN_00760570(int param_1,int param_2)

{
  if (param_1 != param_2) {
    do {
      if (0xf < *(uint *)(param_1 + 0x18)) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(param_1 + 4));
      }
      *(undefined4 *)(param_1 + 0x18) = 0xf;
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined1 *)(param_1 + 4) = 0;
      param_1 = param_1 + 0x24;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_007605b0 @ 007605b0 (67 bytes) ---

int FUN_007605b0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x24;
    iVar2 = param_3 + -0x24;
    FUN_004095b0(iVar1,0,0xffffffff);
    *(undefined4 *)(param_3 + -8) = *(undefined4 *)(param_2 + -8);
    *(undefined1 *)(param_3 + -4) = *(undefined1 *)(param_2 + -4);
    param_2 = iVar1;
    param_3 = iVar2;
  } while (iVar1 != param_1);
  return iVar2;
}



// --- FUN_00760600 @ 00760600 (117 bytes) ---

int FUN_00760600(int param_1,int param_2,int param_3)

{
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c05701;
  pvStack_10 = ExceptionList;
  uStack_7 = 0;
  ExceptionList = &pvStack_10;
  for (; param_1 != param_2; param_1 = param_1 + 0x24) {
    local_8 = 1;
    if (param_3 != 0) {
      *(undefined4 *)(param_3 + 0x18) = 0xf;
      *(undefined4 *)(param_3 + 0x14) = 0;
      *(undefined1 *)(param_3 + 4) = 0;
      FUN_004095b0(param_1,0,0xffffffff);
      *(undefined4 *)(param_3 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
      *(undefined1 *)(param_3 + 0x20) = *(undefined1 *)(param_1 + 0x20);
    }
    param_3 = param_3 + 0x24;
  }
  ExceptionList = pvStack_10;
  return param_3;
}



// --- Catch_All@00760675 @ 00760675 (56 bytes) ---

int Catch_All_00760675(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x24) {
    FUN_0087ec90(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return iVar2;
}



// --- FUN_007606b0 @ 007606b0 (198 bytes) ---

void __thiscall
FUN_007606b0(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  undefined1 local_c [4];
  int local_8;
  
  local_8 = **(int **)(param_1 + 4);
  if ((param_3 == 0) || (param_3 != param_1)) {
    FUN_004dd294();
  }
  if (param_4 == local_8) {
    local_8 = *(int *)(param_1 + 4);
    if ((param_5 == 0) || (param_5 != param_1)) {
      FUN_004dd294();
    }
    if (param_6 == local_8) {
      FUN_00866260(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
      *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
      *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
      iVar1 = **(int **)(param_1 + 4);
      *param_2 = param_1;
      param_2[1] = iVar1;
      return;
    }
  }
  while( true ) {
    if ((param_3 == 0) || (param_3 != param_5)) {
      FUN_004dd294();
    }
    if (param_4 == param_6) break;
    FUN_006298d0();
    FUN_007602a0(local_c,param_3,param_4);
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_00760780 @ 00760780 (118 bytes) ---

void FUN_00760780(int param_1,int param_2,int param_3)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c05721;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  uStack_7 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_8 = 1;
    if (param_1 != 0) {
      *(undefined4 *)(param_1 + 0x18) = 0xf;
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined1 *)(param_1 + 4) = 0;
      FUN_004095b0(param_3,0,0xffffffff);
      *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_3 + 0x1c);
      *(undefined1 *)(param_1 + 0x20) = *(undefined1 *)(param_3 + 0x20);
    }
    param_1 = param_1 + 0x24;
  }
  *unaff_FS_OFFSET = uStack_10;
  return;
}



// --- Catch_All@007607f6 @ 007607f6 (54 bytes) ---

void Catch_All_007607f6(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 8);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x24) {
    FUN_0087ec90(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_00760830 @ 00760830 (55 bytes) ---

void FUN_00760830(int param_1,int param_2,int param_3)

{
  if (param_1 != param_2) {
    do {
      FUN_004095b0(param_3,0,0xffffffff);
      *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_3 + 0x1c);
      *(undefined1 *)(param_1 + 0x20) = *(undefined1 *)(param_3 + 0x20);
      param_1 = param_1 + 0x24;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_00760870 @ 00760870 (88 bytes) ---

int FUN_00760870(int param_1,int param_2,int param_3)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = local_c & 0xffffff00;
  local_8 = local_8 & 0xffffff00;
  FUN_007605b0(param_1,param_2,param_3,param_3,local_c,local_8);
  return param_3 + ((param_2 - param_1) / 0x24) * -0x24;
}



// --- FUN_007608d0 @ 007608d0 (35 bytes) ---

undefined4 __thiscall FUN_007608d0(int param_1,undefined4 param_2)

{
  FUN_006ae890(param_1 + 0x34);
  return param_2;
}



// --- FUN_00760900 @ 00760900 (35 bytes) ---

undefined4 __thiscall FUN_00760900(int param_1,undefined4 param_2)

{
  FUN_006ae890(param_1 + 0x44);
  return param_2;
}



// --- FUN_00760930 @ 00760930 (35 bytes) ---

undefined4 __thiscall FUN_00760930(int param_1,undefined4 param_2)

{
  FUN_006ae890(param_1 + 0x54);
  return param_2;
}



// --- FUN_00760960 @ 00760960 (35 bytes) ---

undefined4 __thiscall FUN_00760960(int param_1,undefined4 param_2)

{
  FUN_006ae890(param_1 + 100);
  return param_2;
}



// --- FUN_00760990 @ 00760990 (35 bytes) ---

undefined4 __thiscall FUN_00760990(int param_1,undefined4 param_2)

{
  FUN_006ae890(param_1 + 0x74);
  return param_2;
}



