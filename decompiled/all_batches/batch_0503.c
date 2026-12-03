// === GrandFantasia.exe FULL DECOMPILE batch_0503.c (funcs 20081..20120 / 52225) ===

// --- FUN_0097ce00 @ 0097ce00 (344 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall FUN_0097ce00(int param_1,short param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = (int)param_2;
  if (iVar1 < 0x3e9) {
    if (iVar1 != 1000) {
      switch(iVar1) {
      case 2:
      case 3:
        FUN_009c5940();
        *(int *)(param_1 + 0xd0) = *(int *)(param_1 + 0xd0) + 1;
        iVar1 = FUN_005f96d0(0x245d);
        break;
      case 4:
      case 0x20:
      case 0x21:
      case 0x22:
      case 0x23:
      case 0x32:
        goto switchD_0097ce2f_caseD_4;
      case 5:
        iVar1 = FUN_005f96d0(0x245f);
        break;
      case 6:
        iVar1 = FUN_005f96d0(0x2460);
        break;
      case 7:
        iVar1 = FUN_005f96d0(0x3d2);
        break;
      case 8:
        iVar1 = FUN_005f96d0(0x3db);
        break;
      default:
        goto switchD_0097ce2f_caseD_9;
      case 0xb:
        iVar1 = FUN_005f96d0(0x2461);
        break;
      case 0xc:
        iVar1 = FUN_005f96d0(0x2462);
      }
      goto LAB_0097cf01;
    }
switchD_0097ce2f_caseD_4:
    uVar3 = 0x245e;
  }
  else {
switchD_0097ce2f_caseD_9:
    uVar3 = 0x2463;
  }
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(uVar3);
  if (*(uint *)(iVar1 + 0x18) < 0x10) {
    iVar1 = iVar1 + 4;
  }
  else {
    iVar1 = *(int *)(iVar1 + 4);
  }
LAB_0097cf01:
  if (2 < *(int *)(param_1 + 0xd0)) {
    *(undefined4 *)(param_1 + 0xd8) = _DAT_00d7136c;
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24f2);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    iVar1 = FUN_004fea80("%s%s%s",iVar1,&DAT_00c455b4,iVar2);
    return iVar1;
  }
  return iVar1;
}



// --- FUN_0097cfb0 @ 0097cfb0 (1190 bytes) ---

/* WARNING: Removing unreachable block (ram,0x0097d029) */
/* WARNING: Type propagation algorithm not settling */

void __fastcall FUN_0097cfb0(int param_1)

{
  char cVar1;
  char cVar2;
  undefined4 *******pppppppuVar3;
  int iVar4;
  BOOL BVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  bool bVar9;
  undefined4 uVar10;
  TypeDescriptor *pTVar11;
  TypeDescriptor *pTVar12;
  undefined1 *puVar13;
  undefined4 uVar14;
  undefined1 local_5c [4];
  undefined4 local_58;
  uint local_44;
  undefined1 local_40 [4];
  undefined4 *******local_3c [4];
  uint local_2c;
  uint local_28;
  undefined4 local_24;
  int local_20;
  UINT local_1c;
  undefined4 local_15;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c185e6;
  local_10 = ExceptionList;
  uVar8 = 0;
  if ((*(char *)(param_1 + 0xc9) == '\0') &&
     ((ExceptionList = &local_10, local_20 = param_1, *(char *)(param_1 + 0xdc) != '\0' ||
      (ExceptionList = &local_10, cVar1 = FUN_0060e4b0(), cVar1 != '\0')))) {
    FUN_009c6840(local_40,0);
    local_8._0_1_ = 0;
    local_8._1_3_ = 0;
    local_1c = DAT_00d44060;
    if (local_2c != 0) {
      do {
        pppppppuVar3 = local_3c[0];
        if (local_28 < 0x10) {
          pppppppuVar3 = local_3c;
        }
        cVar1 = *(char *)((int)pppppppuVar3 + uVar8);
        local_15 = CONCAT31(local_15._1_3_,cVar1);
        FUN_005ec360();
        cVar2 = FUN_005ec040(0x424);
        if (cVar2 == '\0') {
          FUN_005ec360();
          cVar2 = FUN_005ec040(0x200);
          if (cVar2 == '\0') {
            FUN_005ec360();
            cVar2 = FUN_005ec040(8);
            if (cVar2 == '\0') {
              FUN_005ec360();
              cVar2 = FUN_005ec040(0x41d0);
              if (cVar2 != '\0') goto LAB_0097d29e;
              cVar2 = FUN_0060e4b0();
              if (((cVar2 == '\0') || (cVar1 != '@')) &&
                 (((cVar1 < '0' || ('9' < cVar1)) &&
                  (((cVar1 < 'A' || ('Z' < cVar1)) && (0x19 < (byte)(cVar1 + 0x9fU)))))))
              goto LAB_0097d252;
            }
            else {
              puVar13 = local_5c;
              FUN_005ebe00(puVar13);
              iVar4 = FUN_00617a90(puVar13);
              local_8._0_1_ = 1;
              iVar4 = FUN_00535f10(0,*(undefined4 *)(iVar4 + 0x14),"baidu",5);
              local_11 = iVar4 == 0;
              local_8._0_1_ = 0;
              if (0xf < local_44) {
                    /* WARNING: Subroutine does not return */
                FUN_004013b0(local_58);
              }
              if ((bool)local_11) {
                BVar5 = IsDBCSLeadByteEx(local_1c,(BYTE)local_15);
                if (BVar5 == 0) {
                  bVar9 = cVar1 == '_';
LAB_0097d219:
                  if (!bVar9) goto LAB_0097d21f;
                }
                else {
                  uVar8 = uVar8 + 1;
                }
              }
              else {
                puVar13 = local_5c;
                FUN_005ebe00(puVar13);
                uVar6 = FUN_00617a90(puVar13);
                local_8._0_1_ = 2;
                local_11 = FUN_005ebf40(uVar6,&DAT_00cae3c0);
                local_8._0_1_ = 0;
                if (0xf < local_44) {
                    /* WARNING: Subroutine does not return */
                  FUN_004013b0(local_58);
                }
                if (local_11 == '\0') {
                  puVar13 = local_5c;
                  FUN_005ebe00(puVar13);
                  uVar6 = FUN_00617a90(puVar13);
                  local_8._0_1_ = 3;
                  local_11 = FUN_005ebf40(uVar6,"17173");
                  local_8._0_1_ = 0;
                  FUN_006703d0();
                  if (local_11 == '\0') {
LAB_0097d21f:
                    if ((((cVar1 < '0') || ('9' < cVar1)) && ((cVar1 < 'A' || ('Z' < cVar1)))) &&
                       (((cVar1 < 'a' || ('z' < cVar1)) && (cVar1 != '@')))) {
LAB_0097d252:
                      local_24 = 0x9d;
                      local_20 = 2;
                      (**(code **)(*DAT_00d76b9c + 0x10))(0x3a,&local_24);
                      FUN_006703d0();
                      ExceptionList = local_10;
                      return;
                    }
                  }
                  else if ((cVar1 != '_') && (cVar1 != '.')) {
                    bVar9 = cVar1 == '-';
                    goto LAB_0097d219;
                  }
                }
                else {
                  BVar5 = IsDBCSLeadByteEx(local_1c,(BYTE)local_15);
                  if (BVar5 == 0) {
                    if (((cVar1 != '_') && (cVar1 != '.')) && (cVar1 != '&')) goto LAB_0097d21f;
                  }
                  else {
                    uVar8 = uVar8 + 1;
                  }
                }
              }
            }
          }
          else {
LAB_0097d29e:
            if ((((cVar1 < '0') || ('9' < cVar1)) && ((cVar1 < 'A' || ('Z' < cVar1)))) &&
               (((((cVar1 < 'a' || ('z' < cVar1)) && (cVar1 != '.')) &&
                 ((cVar1 != '_' && (cVar1 != '-')))) && (cVar1 != ' ')))) {
              local_24 = 0x9d;
              local_20 = 2;
              (**(code **)(*DAT_00d76b9c + 0x10))(0x3a,&local_24);
              FUN_006703d0();
              ExceptionList = local_10;
              return;
            }
          }
        }
        else if (((cVar1 < '0') || ('9' < cVar1)) &&
                (((cVar1 < 'A' || ('Z' < cVar1)) &&
                 (((cVar1 < 'a' || ('z' < cVar1)) && (cVar1 != '@')))))) {
          local_24 = 0x9d;
          local_20 = 2;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x3a,&local_24);
          goto joined_r0x0097d0aa;
        }
        uVar8 = uVar8 + 1;
        param_1 = local_20;
      } while (uVar8 < local_2c);
    }
    uVar6 = FUN_009c6840(local_5c,0);
    local_8._0_1_ = 4;
    FUN_0060e740(uVar6);
    local_8._0_1_ = 0;
    if (0xf < local_44) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_58);
    }
    uVar6 = FUN_009c6840(local_5c,0);
    local_8._0_1_ = 5;
    FUN_0060e760(uVar6);
    local_8._0_1_ = 0;
    if (0xf < local_44) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_58);
    }
    cVar1 = FUN_0060e4d0();
    if (cVar1 != '\0') {
      *(undefined1 *)(param_1 + 0xc9) = 1;
      FUN_0097cbc0(3);
      (**(code **)(**(int **)(DAT_00d7b87c + 0x68) + 8))();
      if (*(int *)(param_1 + 4) != 0) {
        uVar14 = 0;
        pTVar12 = &CButton::RTTI_Type_Descriptor;
        pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar10 = 0;
        uVar6 = FUN_009c0700(0x386);
        piVar7 = (int *)___RTDynamicCast(uVar6,uVar10,pTVar11,pTVar12,uVar14);
        if (piVar7 == (int *)0x0) {
          FUN_009bfc70("..\\LoginWnd.cpp",0x386);
        }
        else {
          (**(code **)(*piVar7 + 0x38))(0);
        }
      }
    }
joined_r0x0097d0aa:
    if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_3c[0]);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0097d470 @ 0097d470 (994 bytes) ---

void __thiscall FUN_0097d470(int param_1,uint param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  bool bVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined1 *puVar10;
  undefined4 uVar11;
  undefined1 local_3c [4];
  undefined4 local_38;
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c18609;
  local_10 = ExceptionList;
  bVar6 = false;
  local_18 = 0;
  ExceptionList = &local_10;
  FUN_005ec360();
  cVar2 = FUN_005ec040(0x24);
  if (cVar2 == '\0') {
    puVar10 = local_3c;
    FUN_005ebe00(puVar10);
    iVar3 = FUN_00617a90(puVar10);
    local_8 = 0;
    bVar6 = true;
    local_18 = 1;
    iVar3 = FUN_00535f10(0,*(undefined4 *)(iVar3 + 0x14),&DAT_00c98fd8,4);
    if ((iVar3 == 0) || (cVar2 = FUN_0060e4b0(), cVar2 != '\0')) goto LAB_0097d4e4;
  }
  else {
LAB_0097d4e4:
    if (DAT_00d75734 == 0) {
      FUN_005ef100();
    }
    cVar2 = FUN_005f41f0("192.168.1.68");
    local_11 = '\x01';
    if (cVar2 == '\0') goto LAB_0097d50e;
  }
  local_11 = '\0';
LAB_0097d50e:
  local_8 = 0xffffffff;
  if ((bVar6) && (0xf < local_24)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_38);
  }
  if (local_11 != '\0') {
    param_2 = param_2 & 0xffffff00;
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar9 = &CPicture::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar4 = FUN_009c0700(100);
    piVar5 = (int *)___RTDynamicCast(uVar4,uVar7,pTVar8,pTVar9,uVar11);
    if (piVar5 == (int *)0x0) {
      FUN_009bfc70("..\\LoginWnd.cpp",100);
    }
    else {
      (**(code **)(*piVar5 + 0x38))(param_2);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar9 = &CPicture::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar4 = FUN_009c0700(200);
    piVar5 = (int *)___RTDynamicCast(uVar4,uVar7,pTVar8,pTVar9,uVar11);
    if (piVar5 == (int *)0x0) {
      FUN_009bfc70("..\\LoginWnd.cpp",200);
    }
    else {
      (**(code **)(*piVar5 + 0x38))(param_2);
    }
  }
  (**(code **)(**(int **)(param_1 + 0xb4) + 0x38))(param_2);
  (**(code **)(**(int **)(param_1 + 0xa4) + 0x38))(param_2);
  (**(code **)(**(int **)(param_1 + 0xa8) + 0x38))(param_2);
  (**(code **)(**(int **)(param_1 + 0xbc) + 0x38))(param_2);
  (**(code **)(**(int **)(param_1 + 0xc0) + 0x38))(param_2);
  local_18 = local_18 & 0xffffff00;
  FUN_005ec360();
  cVar2 = FUN_005ec040(0x20);
  if (cVar2 == '\0') {
    local_18 = CONCAT31(local_18._1_3_,(char)param_2);
  }
  uVar1 = local_18;
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar9 = &CPicture::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar4 = FUN_009c0700(700);
    piVar5 = (int *)___RTDynamicCast(uVar4,uVar7,pTVar8,pTVar9,uVar11);
    if (piVar5 == (int *)0x0) {
      FUN_009bfc70("..\\LoginWnd.cpp",700);
    }
    else {
      (**(code **)(*piVar5 + 0x38))(uVar1);
    }
  }
  (**(code **)(**(int **)(param_1 + 0xc4) + 0x38))(uVar1);
  FUN_009c0f00(0);
  (**(code **)(**(int **)(param_1 + 0xb8) + 0x38))(uVar1);
  local_20 = 0x3ea;
  local_1c = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x72,&local_20);
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar9 = &CPicture::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar4 = FUN_009c0700(0x385);
    piVar5 = (int *)___RTDynamicCast(uVar4,uVar7,pTVar8,pTVar9,uVar11);
    if (piVar5 == (int *)0x0) {
      FUN_009bfc70("..\\LoginWnd.cpp",0x385);
    }
    else {
      (**(code **)(*piVar5 + 0x38))(0);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar9 = &CButton::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar4 = FUN_009c0700(0x386);
    piVar5 = (int *)___RTDynamicCast(uVar4,uVar7,pTVar8,pTVar9,uVar11);
    if (piVar5 == (int *)0x0) {
      FUN_009bfc70("..\\LoginWnd.cpp",0x386);
    }
    else {
      (**(code **)(*piVar5 + 0x38))(0);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar9 = &CText::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar4 = FUN_009c0700(0x387);
    piVar5 = (int *)___RTDynamicCast(uVar4,uVar7,pTVar8,pTVar9,uVar11);
    if (piVar5 == (int *)0x0) {
      FUN_009bfc70("..\\LoginWnd.cpp",0x387);
    }
    else {
      (**(code **)(*piVar5 + 0x38))(0);
    }
  }
  *(char *)(param_1 + 200) = (char)param_2;
  if ((char)param_2 == '\0') {
    FUN_009bb530(0);
    FUN_009bb460(0);
    ExceptionList = local_10;
    return;
  }
  SetFocus(DAT_00d71348);
  FUN_009bb500(*(undefined4 *)(param_1 + 0xa4));
  FUN_009d2cd0(*(undefined4 *)(param_1 + 0xa4));
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x28) = *(undefined4 *)(param_1 + 0xa4);
  FUN_009bb460(param_1);
  ExceptionList = local_10;
  return;
}



// --- FUN_0097d860 @ 0097d860 (1770 bytes) ---

byte __thiscall FUN_0097d860(int *param_1,int *param_2)

{
  int iVar1;
  code *pcVar2;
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
  int iVar16;
  undefined4 uVar17;
  int *piVar18;
  int iVar19;
  undefined1 *puVar20;
  undefined1 local_70 [4];
  undefined4 local_6c;
  uint local_58;
  undefined1 local_54 [28];
  undefined1 local_38 [8];
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1862e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar3 = FUN_009c0090(param_2);
  if (cVar3 == '\0') {
    ExceptionList = local_10;
    return 0;
  }
  bVar4 = FUN_0070b390(param_1 + 0x29,1000,"..\\LoginWnd.cpp");
  bVar5 = FUN_0070b390(param_1 + 0x2a,2000,"..\\LoginWnd.cpp");
  bVar6 = FUN_006e3de0(param_1 + 0x2b,400,"..\\LoginWnd.cpp");
  bVar7 = FUN_006e3de0(param_1 + 0x2c,500,"..\\LoginWnd.cpp");
  bVar8 = FUN_006e3de0(param_1 + 0x2d,300,"..\\LoginWnd.cpp");
  bVar9 = FUN_006d6e20(param_1 + 0x2f,2,"..\\LoginWnd.cpp");
  bVar10 = FUN_006d6e20(param_1 + 0x30,3,"..\\LoginWnd.cpp");
  bVar11 = FUN_006d6e20(param_1 + 0x31,5,"..\\LoginWnd.cpp");
  bVar12 = FUN_006e3de0(param_1 + 0x2e,800,"..\\LoginWnd.cpp");
  bVar13 = FUN_006d6e80(param_1 + 0x38,10000,"..\\LoginWnd.cpp");
  bVar14 = FUN_006d6e80(param_1 + 0x39,50000,"..\\LoginWnd.cpp");
  bVar15 = FUN_006d36d0(param_1[1],20000,0x33cf,"..\\LoginWnd.cpp");
  bVar15 = bVar4 & 1 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 & bVar12 & bVar13 &
           bVar14 & bVar15;
  param_2 = (int *)FUN_00401370(0x30);
  local_8 = 0;
  if (param_2 == (int *)0x0) {
    iVar16 = 0;
  }
  else {
    iVar16 = *(int *)(param_1[0x38] + 8);
    iVar16 = FUN_009b7800(DAT_00d71344,*(int *)(iVar16 + 0x14) - *(int *)(iVar16 + 0xc),
                          *(int *)(iVar16 + 0x18) - *(int *)(iVar16 + 0x10));
  }
  local_8 = 0xffffffff;
  param_1[0x3a] = iVar16;
  if ((bVar15 != 0) && (iVar16 != 0)) {
    iVar16 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
    if (*(uint *)(iVar16 + 0x18) < 0x10) {
      iVar16 = iVar16 + 4;
    }
    else {
      iVar16 = *(int *)(iVar16 + 4);
    }
    FUN_009c15e0(iVar16);
    puVar20 = local_70;
    FUN_005ebe00(puVar20);
    uVar17 = FUN_00617a90(puVar20);
    local_8 = 1;
    cVar3 = FUN_005ebf40(uVar17,"17173");
    local_8 = 0xffffffff;
    param_2 = (int *)CONCAT13(cVar3,param_2._0_3_);
    if (0xf < local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_6c);
    }
    uVar17 = 0x32;
    if (cVar3 == '\0') {
      uVar17 = 0x14;
    }
    *(undefined4 *)(param_1[0x29] + 0xa0) = uVar17;
    *(undefined4 *)(param_1[0x2a] + 0xa0) = uVar17;
    iVar16 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x297);
    if (*(uint *)(iVar16 + 0x18) < 0x10) {
      iVar16 = iVar16 + 4;
    }
    else {
      iVar16 = *(int *)(iVar16 + 4);
    }
    FUN_009c15e0(iVar16);
    iVar16 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x298);
    if (*(uint *)(iVar16 + 0x18) < 0x10) {
      iVar16 = iVar16 + 4;
    }
    else {
      iVar16 = *(int *)(iVar16 + 4);
    }
    FUN_009c15e0(iVar16);
    iVar16 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x305);
    if (*(uint *)(iVar16 + 0x18) < 0x10) {
      iVar16 = iVar16 + 4;
    }
    else {
      iVar16 = *(int *)(iVar16 + 4);
    }
    (**(code **)(*(int *)param_1[0x2f] + 0x48))(iVar16,DAT_00d44290,1);
    iVar16 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x306);
    if (*(uint *)(iVar16 + 0x18) < 0x10) {
      iVar16 = iVar16 + 4;
    }
    else {
      iVar16 = *(int *)(iVar16 + 4);
    }
    (**(code **)(*(int *)param_1[0x30] + 0x48))(iVar16,DAT_00d44290,1);
    iVar16 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x27e1);
    if (*(uint *)(iVar16 + 0x18) < 0x10) {
      iVar16 = iVar16 + 4;
    }
    else {
      iVar16 = *(int *)(iVar16 + 4);
    }
    (**(code **)(*(int *)param_1[0x31] + 0x48))(iVar16,DAT_00d44290,1);
    piVar18 = (int *)(**(code **)(*param_1 + 0x20))();
    local_14 = 0;
    iVar16 = (*piVar18 - piVar18[2]) + DAT_00d71354;
    if (DAT_00d75734 == 0) {
      FUN_005ef100();
    }
    FUN_005f3840(local_38);
    local_2c = FUN_004dcc30();
    local_30 = iVar16 / 2;
    local_18 = local_2c;
    (**(code **)(*param_1 + 0x1c))(&local_30,0);
    piVar18 = (int *)param_1[0x2b];
    local_20 = (*(int *)(piVar18[2] + 0xc) - *(int *)(piVar18[2] + 0x14)) + -0xf + DAT_00d71354;
    local_1c = DAT_00d71358 + -0xc + (*(int *)(piVar18[2] + 0x10) - *(int *)(piVar18[2] + 0x18)) * 2
    ;
    (**(code **)(*piVar18 + 0x10))(&local_20);
    local_1c = *(int *)(*(int *)(param_1[0x2b] + 8) + 0x18) + 4;
    (**(code **)(*(int *)param_1[0x2c] + 0x10))(&local_20);
    local_28 = FUN_004dcc30();
    iVar16 = FUN_004dcc30();
    local_24 = ((*(int *)(*(int *)(param_1[0x39] + 8) + 0x10) -
                *(int *)(*(int *)(param_1[0x39] + 8) + 0x18)) - iVar16) + DAT_00d71358;
    param_2 = *(int **)(param_1[0x38] + 8);
    iVar16 = *(int *)((int)param_2 + 0x18);
    iVar1 = *(int *)((int)param_2 + 0x10);
    local_30 = *(int *)((int)param_2 + 0x14) - *(int *)((int)param_2 + 0xc);
    iVar19 = FUN_005ec360();
    if (*(uint *)(iVar19 + 0xec) < 0x10) {
      iVar19 = iVar19 + 0xd8;
    }
    else {
      iVar19 = *(int *)(iVar19 + 0xd8);
    }
    FUN_009b7650("login",iVar19,local_30,iVar16 - iVar1,*(undefined4 *)((int)param_2 + 0xc),
                 *(undefined4 *)((int)param_2 + 0x10),*(undefined1 *)((int)param_1 + 0xdd));
    (**(code **)(*(int *)param_1[0x39] + 0x10))(&local_28);
    param_2 = (int *)0x0;
    bVar4 = FUN_006d6e80(&param_2,600,"..\\LoginWnd.cpp");
    piVar18 = param_2;
    bVar15 = bVar15 & bVar4;
    if (bVar15 != 0) {
      local_20 = (*(int *)(*(int *)(param_1[0x2b] + 8) + 0xc) - *(int *)(param_2[2] + 0x14)) + -2 +
                 *(int *)(param_2[2] + 0xc);
      local_1c = (*(int *)(param_2[2] + 0x10) - *(int *)(param_2[2] + 0x18)) + -4 + DAT_00d71358;
      local_14 = local_1c;
      (**(code **)(*param_2 + 0x10))(&local_20);
    }
    FUN_005ec360();
    cVar3 = FUN_005ec040(8);
    if (cVar3 != '\0') {
      bVar4 = FUN_006d6e80(&param_2,0x259,"..\\LoginWnd.cpp");
      piVar18 = param_2;
      bVar15 = bVar15 & bVar4;
      if (bVar15 != 0) {
        local_20 = ((DAT_00d71354 - *(int *)(param_2[2] + 0x14)) + *(int *)(param_2[2] + 0xc)) / 2;
        iVar16 = *(int *)(param_2[2] + 0x10) - *(int *)(param_2[2] + 0x18);
        local_1c = iVar16 + -0x28;
        if (600 < DAT_00d71358) {
          local_1c = iVar16 + -0x3c;
        }
        local_1c = local_1c + DAT_00d71358;
        local_14 = local_1c;
        (**(code **)(*param_2 + 0x10))(&local_20);
      }
    }
    if (*(int *)(piVar18[2] + 0x10) <= *(int *)(*(int *)(param_1[0x2d] + 8) + 0x18)) {
      FUN_0097c990(local_18,local_14);
    }
    param_2 = (int *)0x0;
    cVar3 = FUN_006d6e20(&param_2,4,"..\\LoginWnd.cpp");
    piVar18 = param_2;
    if (cVar3 != '\0') {
      local_20 = 5;
      local_1c = (*(int *)(param_2[2] + 0x10) - *(int *)(param_2[2] + 0x18)) + -4 + DAT_00d71358;
      FUN_00409840("Ver: ");
      local_8 = 2;
      uVar17 = FUN_006d4720();
      FUN_005efb80(uVar17);
      FUN_006d5370(local_54,DAT_00d44290,1);
      (**(code **)(*piVar18 + 0x10))(&local_20);
      local_8 = 0xffffffff;
      FUN_006703d0();
    }
    FUN_009bf470(0,0);
    FUN_009bf470(1,0);
    pcVar2 = *(code **)(*param_1 + 0x5c);
    *(undefined1 *)((int)param_1 + 0xd) = 1;
    (*pcVar2)(0);
    ExceptionList = local_10;
    return bVar15;
  }
  FUN_004fe8f0(0,"Your\'s LoginWnd.xml is not correct file,Please Update First!","UI.log",
               "..\\LoginWnd.cpp",0xd7);
  ExceptionList = local_10;
  return 0;
}



// --- FUN_0097df50 @ 0097df50 (143 bytes) ---

uint __thiscall FUN_0097df50(int param_1,int param_2,char param_3)

{
  uint uVar1;
  
  if (param_2 == 0) {
    uVar1 = FUN_004fe8f0(0,"ERROR : Caller is null(CLoginWnd::KeyPressed)!","UI.log",
                         "..\\LoginWnd.cpp",0x1ae);
    return uVar1 & 0xffffff00;
  }
  uVar1 = FUN_009bf150();
  if ((char)uVar1 != '\0') {
    uVar1 = CONCAT31((int3)(uVar1 >> 8),param_3);
    if (param_3 == '\t') {
      uVar1 = FUN_0097c5f0();
    }
    else if (param_3 == '\r') {
      uVar1 = *(uint *)(param_1 + 0xcc);
      if ((uVar1 == 1000) || (uVar1 == 2000)) {
        uVar1 = FUN_0097cfb0();
        return uVar1 & 0xffffff00;
      }
    }
    else if (param_3 == '\x1b') {
      uVar1 = (**(code **)(**(int **)(DAT_00d7b87c + 0x68) + 4))();
      return uVar1 & 0xffffff00;
    }
  }
  return uVar1 & 0xffffff00;
}



// --- FUN_0097dfe0 @ 0097dfe0 (780 bytes) ---

undefined4 __thiscall FUN_0097dfe0(int param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  LPCSTR lpFile;
  undefined4 ****ppppuVar6;
  undefined1 *puVar7;
  CHAR local_294 [512];
  undefined1 local_94 [28];
  undefined1 local_78 [28];
  undefined1 local_5c [32];
  undefined4 ***local_3c [5];
  uint local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1867d;
  local_10 = ExceptionList;
  local_14 = 0;
  iVar4 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (800 < iVar4) {
    if (iVar4 == 1000) {
      ExceptionList = &local_10;
      *(undefined4 *)(param_1 + 0xcc) = 1000;
    }
    else {
      if (iVar4 != 2000) {
        return 1;
      }
      ExceptionList = &local_10;
      *(undefined4 *)(param_1 + 0xcc) = 2000;
    }
    SetFocus(DAT_00d71348);
    ExceptionList = local_10;
    return 1;
  }
  if (iVar4 == 800) {
    ExceptionList = &local_10;
    FUN_005ec360();
    cVar3 = FUN_005ec040(0x20);
    if (cVar3 != '\0') {
      ExceptionList = local_10;
      return 1;
    }
    if (*(int *)(*(int *)(param_1 + 0xb8) + 0x3c) == 1) {
      (**(code **)(*DAT_00d76b9c + 8))(0x72);
      local_1c = 0x10b;
      local_18 = 0x10;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x72,&local_1c);
      ExceptionList = local_10;
      return 1;
    }
    local_20 = 1;
    local_24 = 0x3ea;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x72,&local_24);
    ExceptionList = local_10;
    return 1;
  }
  if (iVar4 == 300) {
    ExceptionList = &local_10;
    FUN_0097cfb0();
    ExceptionList = local_10;
    return 1;
  }
  if (iVar4 != 400) {
    if (iVar4 != 500) {
      return 1;
    }
    ExceptionList = &local_10;
    (**(code **)(**(int **)(DAT_00d7b87c + 0x68) + 4))();
    ExceptionList = local_10;
    return 1;
  }
  ExceptionList = &local_10;
  FUN_005ec360();
  cVar3 = FUN_005ec040(8);
  if (cVar3 == '\0') {
    iVar4 = FUN_005ec360();
    if (*(uint *)(iVar4 + 0x28) < 0x10) {
      lpFile = (LPCSTR)(iVar4 + 0x14);
    }
    else {
      lpFile = *(LPCSTR *)(iVar4 + 0x14);
    }
    ShellExecuteA((HWND)0x0,"open",lpFile,(LPCSTR)0x0,(LPCSTR)0x0,5);
    ExceptionList = local_10;
    return 1;
  }
  FUN_00409840("gfyoyo");
  puVar7 = local_5c;
  local_8 = 0;
  FUN_005ebe00(puVar7);
  iVar4 = FUN_00617a90(puVar7);
  bVar1 = false;
  local_8 = CONCAT31(local_8._1_3_,1);
  local_14 = 1;
  if (*(int *)(iVar4 + 0x14) != 0) {
    puVar7 = local_94;
    FUN_005ebe00(puVar7);
    uVar5 = FUN_00617a90(puVar7);
    bVar1 = true;
    local_8 = 2;
    local_14 = 3;
    cVar3 = FUN_00617a50(uVar5,"Offical");
    bVar2 = true;
    if (cVar3 != '\0') goto LAB_0097e0e9;
  }
  bVar2 = false;
LAB_0097e0e9:
  if (bVar1) {
    FUN_006703d0();
  }
  local_8 = 0;
  FUN_006703d0();
  if (bVar2) {
    puVar7 = local_78;
    FUN_005ebe00(puVar7);
    uVar5 = FUN_00617a90(puVar7);
    local_8._0_1_ = 3;
    FUN_004095b0(uVar5,0,0xffffffff);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_006703d0();
  }
  ppppuVar6 = (undefined4 ****)local_3c[0];
  if (local_28 < 0x10) {
    ppppuVar6 = local_3c;
  }
  iVar4 = FUN_005ec360();
  if (*(uint *)(iVar4 + 0x28) < 0x10) {
    iVar4 = iVar4 + 0x14;
  }
  else {
    iVar4 = *(int *)(iVar4 + 0x14);
  }
  FUN_00749f30(local_294,"%s?gameID=%s",iVar4,ppppuVar6);
  ShellExecuteA((HWND)0x0,"open",local_294,(LPCSTR)0x0,(LPCSTR)0x0,5);
  FUN_006703d0();
  ExceptionList = local_10;
  return 1;
}



// --- FUN_0097e2f0 @ 0097e2f0 (682 bytes) ---

/* WARNING: Removing unreachable block (ram,0x0097e57e) */

void FUN_0097e2f0(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar5 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1869a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00d77940 != (int *)0x0) {
    if (param_2 == 4) {
      ExceptionList = &local_10;
      FUN_009ce2e0(3);
      FUN_009ce2c0();
      FUN_009cee10(param_1,0xffffff);
      ExceptionList = local_10;
      return;
    }
    ExceptionList = &local_10;
    (**(code **)(*DAT_00d77940 + 0xa4))();
  }
  if ((iVar5 == 1) || (iVar5 == 5)) {
    local_20 = 0xa5;
    local_1c = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x3d,&local_20);
    local_20 = 0xa5;
    local_1c = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x3c,&local_20);
    local_20 = 0xa5;
    local_1c = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x83,&local_20);
    FUN_009c5940();
    iVar5 = param_2;
  }
  local_14 = FUN_00401370(0xd8);
  iVar6 = 0;
  local_8 = 0;
  if (local_14 != 0) {
    iVar6 = FUN_0097c480(iVar5);
  }
  piVar2 = param_1;
  local_8 = 0xffffffff;
  if (iVar6 == 0) {
    ExceptionList = local_10;
    return;
  }
  FUN_004095b0(param_1,0,0xffffffff);
  local_8 = 1;
  FUN_0097d470(0);
  iVar5 = param_2;
  if ((param_2 == 6) || (uVar4 = 1, param_2 == 7)) {
    uVar4 = 8;
  }
  cVar3 = FUN_009d02a0(piVar2,&DAT_00d77abc,1,0,uVar4,0,0,0);
  if (cVar3 == '\0') {
    ExceptionList = local_10;
    return;
  }
  param_2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
  if (*(uint *)(param_2 + 0x18) < 0x10) {
    param_2 = param_2 + 4;
  }
  else {
    param_2 = *(int *)(param_2 + 4);
  }
  if (iVar5 == 6) {
    uVar4 = 0x29df;
  }
  else {
    if (iVar5 != 7) goto LAB_0097e53f;
    uVar4 = 0x2c68;
  }
  param_2 = FUN_005f96d0(uVar4);
  param_1 = (int *)0x0;
  cVar3 = FUN_006e3de0(&param_1,0x13b0,"..\\LoginWnd.cpp");
  piVar2 = param_1;
  if (cVar3 != '\0') {
    local_24 = 0;
    local_28 = 0xffffffe2;
    (**(code **)(*param_1 + 0xc))(&local_28);
    iVar1 = piVar2[2];
    local_14 = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
    local_18 = (*(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0xc)) * 2;
    (**(code **)(*piVar2 + 0x14))(&local_18);
    iVar1 = *(int *)(piVar2[0x10] + 8);
    local_14 = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
    local_18 = (*(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0xc)) * 2;
    (**(code **)(*(int *)piVar2[0x10] + 0x14))(&local_18);
  }
LAB_0097e53f:
  if (iVar5 == 4) {
    uVar4 = 3;
  }
  else {
    uVar4 = 0;
  }
  FUN_009ce2e0(uVar4);
  FUN_009ce5a0(param_2,0,0);
  *(undefined1 *)(iVar6 + 0xbe) = 0;
  FUN_009ce170();
  ExceptionList = local_10;
  return;
}



// --- FUN_0097e5a0 @ 0097e5a0 (446 bytes) ---

/* WARNING: Type propagation algorithm not settling */

void FUN_0097e5a0(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  char *******pppppppcVar4;
  undefined4 uVar5;
  undefined4 in_stack_00000018;
  uint in_stack_0000001c;
  undefined1 local_48 [28];
  undefined1 local_2c [4];
  char *******local_28 [4];
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c186c4;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  FUN_005ec360();
  cVar2 = FUN_005ec040(0x20);
  if (cVar2 != '\0') {
    if (in_stack_0000001c < 0x10) {
      ExceptionList = local_10;
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_2);
  }
  iVar3 = FUN_00535f10(0,in_stack_00000018,"RESET",5);
  if (iVar3 == 0) {
    FUN_009c5940();
    if (in_stack_0000001c < 0x10) {
      ExceptionList = local_10;
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_2);
  }
  iVar3 = FUN_00535f10(0,in_stack_00000018,"START",5);
  if (iVar3 == 0) {
    FUN_0097cfb0();
    if (in_stack_0000001c < 0x10) {
      ExceptionList = local_10;
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_2);
  }
  FUN_009c6840(local_2c,0);
  local_8._0_1_ = 1;
  cVar2 = FUN_005ebf40(&param_1,&DAT_00cab4f4);
  if (cVar2 == '\0') {
    if (0x13 < local_18) goto LAB_0097e77a;
    uVar5 = FUN_009c6840(local_48,0);
    local_8._0_1_ = 2;
    FUN_004095b0(uVar5,0,0xffffffff);
    local_8._0_1_ = 1;
    FUN_006703d0();
    FUN_00404100(&param_1,0,0xffffffff);
  }
  else {
    pppppppcVar4 = local_28[0];
    if (local_14 < 0x10) {
      pppppppcVar4 = (char *******)local_28;
    }
    pcVar1 = (char *)((int)pppppppcVar4 + 1);
    do {
      cVar2 = *(char *)pppppppcVar4;
      pppppppcVar4 = (char *******)((int)pppppppcVar4 + 1);
    } while (cVar2 != '\0');
    iVar3 = (int)pppppppcVar4 - (int)pcVar1;
    if (0 < iVar3) {
      FUN_00409310(iVar3 + -1,0xffffffff);
    }
  }
  if (local_14 < 0x10) {
    local_28[0] = (char *******)local_28;
  }
  FUN_00409840(local_28[0]);
  local_8._0_1_ = 3;
  FUN_009c98d0(local_48);
  FUN_006703d0();
LAB_0097e77a:
  FUN_006703d0();
  FUN_006703d0();
  ExceptionList = local_10;
  return;
}



// --- FUN_0097e7a0 @ 0097e7a0 (1983 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_0097e7a0(int *param_1,int *param_2)

{
  short sVar1;
  bool bVar2;
  char cVar3;
  LPCSTR lpFile;
  int iVar4;
  uint local_44;
  undefined1 local_40 [4];
  undefined1 local_3c;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c18765;
  local_10 = ExceptionList;
  local_14 = 0;
  iVar4 = *param_2;
  if (0x3e9 < iVar4) {
    if (iVar4 != 0x3ea) {
      return 1;
    }
    ExceptionList = &local_10;
    *(undefined1 *)((int)param_1 + 0xdd) = 0;
    FUN_009b7550();
    FUN_009bca80();
    ExceptionList = local_10;
    return 1;
  }
  if (iVar4 != 0x3e9) {
    switch(iVar4) {
    case 0x9d:
      goto switchD_0097e7f3_caseD_9d;
    case 0x9e:
      ExceptionList = &local_10;
      FUN_00409840();
      local_8 = 5;
      FUN_0097e2f0();
      FUN_006703d0();
      ExceptionList = local_10;
      return 1;
    case 0x9f:
      ExceptionList = &local_10;
      FUN_00409840();
      local_8 = 6;
      FUN_0097e2f0();
      FUN_006703d0();
      ExceptionList = local_10;
      return 1;
    default:
      return 1;
    case 0xa1:
      ExceptionList = &local_10;
      *(undefined1 *)((int)param_1 + 0xdd) = 0;
      (**(code **)(*(int *)param_1[0x39] + 0x38))();
      FUN_009b7520();
      FUN_0097d470();
      ExceptionList = local_10;
      return 1;
    case 0xa2:
      ExceptionList = &local_10;
      cVar3 = FUN_009bf150();
      if (cVar3 == '\0') {
        ExceptionList = local_10;
        return 1;
      }
      *(undefined1 *)((int)param_1 + 0xc9) = 0;
      FUN_0097cbc0();
      *(undefined1 *)((int)param_1 + 0xdd) = 1;
      FUN_0097d470();
      ExceptionList = local_10;
      return 1;
    case 0xa4:
      ExceptionList = &local_10;
      FUN_009d2b70();
      FUN_009bb500();
      FUN_009bb460();
      iVar4 = FUN_005ef630();
      *(undefined1 *)(iVar4 + 0x5c) = 0;
      (**(code **)(*param_1 + 0x5c))();
      ExceptionList = local_10;
      return 1;
    case 0xa5:
      ExceptionList = &local_10;
      FUN_0097cbc0();
      ExceptionList = local_10;
      return 1;
    case 0xa6:
      ExceptionList = &local_10;
      FUN_00409840();
      local_8 = 7;
      FUN_0097e2f0();
      FUN_006703d0();
      ExceptionList = local_10;
      return 1;
    case 0xa7:
      ExceptionList = &local_10;
      FUN_00409840();
      local_8 = 8;
      FUN_0097e2f0();
      FUN_006703d0();
      ExceptionList = local_10;
      return 1;
    case 0xa8:
      ExceptionList = &local_10;
      FUN_00409840();
      local_8 = 10;
      FUN_0097e2f0();
      FUN_006703d0();
      ExceptionList = local_10;
      return 1;
    case 0xa9:
      if (DAT_00d77940 == (int *)0x0) {
        return 1;
      }
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d77940 + 0xa4))();
      ExceptionList = local_10;
      return 1;
    case 0xaa:
      *(undefined1 *)((int)param_1 + 0xca) = 1;
      return 1;
    case 0xac:
      ExceptionList = &local_10;
      FUN_00409840();
      local_8 = 0xb;
      FUN_0097e2f0();
      FUN_006703d0();
      ExceptionList = local_10;
      return 1;
    case 0xad:
      ExceptionList = &local_10;
      FUN_0060e3b0();
      FUN_009c98d0();
      FUN_0060e3b0();
      FUN_009c98d0();
      FUN_0097cfb0();
      ExceptionList = local_10;
      return 1;
    case 0xb0:
      ExceptionList = &local_10;
      FUN_00409840();
      local_8 = 9;
      FUN_0097e2f0();
      FUN_006703d0();
      ExceptionList = local_10;
      return 1;
    case 0x10d:
      local_28 = 0xf;
      local_2c = 0;
      local_3c = 0;
      local_8 = 0xc;
      ExceptionList = &local_10;
      FUN_005000d0();
      FUN_00409770(local_40);
      FUN_0097e5a0();
      FUN_006703d0();
      ExceptionList = local_10;
      return 1;
    }
  }
  ExceptionList = &local_10;
  FUN_009b7550();
  *(undefined1 *)((int)param_1 + 0xdd) = 1;
  FUN_005ec360();
  FUN_009b7650();
  (**(code **)(*param_1 + 0x5c))();
  FUN_0097cbc0();
  FUN_005ec360();
  cVar3 = FUN_005ec040();
  if (cVar3 == '\0') {
    FUN_005ebe00();
    FUN_00617a90();
    local_8 = 0;
    local_14 = 1;
    cVar3 = FUN_005ebf40();
    if ((cVar3 != '\0') || (cVar3 = FUN_0060e4b0(), cVar3 != '\0')) goto LAB_0097ece5;
  }
  else {
LAB_0097ece5:
    if (DAT_00d75734 == 0) {
      FUN_005ef100();
    }
    cVar3 = FUN_005f41f0();
    if (cVar3 == '\0') {
      bVar2 = true;
      goto LAB_0097ed0c;
    }
  }
  bVar2 = false;
LAB_0097ed0c:
  local_8 = 0xffffffff;
  if (((local_14 & 1) != 0) && (0xf < local_44)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0();
  }
  if (bVar2) {
    FUN_0097d470();
  }
  FUN_005ec360();
  cVar3 = FUN_005ec040();
  if (cVar3 != '\0') {
    (**(code **)(*(int *)param_1[0x31] + 0x38))();
    (**(code **)(*(int *)param_1[0x2e] + 0x38))();
    cVar3 = FUN_006d6e80();
    if (cVar3 != '\0') {
      (**(code **)(iRam00000000 + 0x38))();
    }
  }
  cVar3 = FUN_0060e4b0();
  if (cVar3 == '\0') {
    FUN_0060aa80();
    cVar3 = FUN_006e3de0();
    if (cVar3 == '\0') {
      FUN_009c5940();
      FUN_009c5940();
      FUN_009bb500();
      FUN_009d2cd0();
      *(int *)(param_1[1] + 0x28) = param_1[0x29];
      FUN_009bb460();
      param_1[0x33] = 1000;
    }
    else {
      (**(code **)(iRam00000000 + 0x38))();
    }
    cVar3 = FUN_006d6e80();
    if (cVar3 != '\0') {
      (**(code **)(iRam00000000 + 0x38))();
    }
    cVar3 = FUN_006d6e20();
    if (cVar3 != '\0') {
      (**(code **)(iRam00000000 + 0x38))();
    }
  }
  else {
    FUN_0060e3b0();
    FUN_009c98d0();
    FUN_0060e3b0();
    FUN_009c98d0();
    if (DAT_00d7592c == 4) {
      FUN_0097cfb0();
    }
  }
  *(undefined1 *)((int)param_1 + 0xc9) = 0;
  param_1[0x35] = _DAT_00d7136c;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  if (DAT_00d75734 == 0) {
    FUN_005ef100();
  }
  FUN_005f3eb0();
  if (DAT_00d75734 == 0) {
    FUN_005ef100();
  }
  FUN_005f3580();
  (**(code **)(*(int *)param_1[1] + 0x20))();
  if (DAT_00d75734 == 0) {
    FUN_005ef100();
  }
  *(undefined1 *)(DAT_00d75734 + 0x5c) = 1;
  ExceptionList = local_10;
  return 1;
switchD_0097e7f3_caseD_9d:
  sVar1 = (short)param_2[1];
  if (sVar1 == 900) {
    ExceptionList = &local_10;
    FUN_005f96d0();
    FUN_00409840();
    local_8 = 1;
    FUN_0097e2f0();
    FUN_006703d0();
    ExceptionList = local_10;
    return 1;
  }
  if (sVar1 == 0x385) {
    ExceptionList = &local_10;
    FUN_005f96d0();
    FUN_00409840();
    local_8 = 2;
    FUN_0097e2f0();
    FUN_006703d0();
    ExceptionList = local_10;
    return 1;
  }
  ExceptionList = &local_10;
  if ((99 < sVar1) && (ExceptionList = &local_10, sVar1 < 200)) {
    ExceptionList = &local_10;
    FUN_0060e3b0();
    lpFile = (LPCSTR)FUN_004fea80();
    ShellExecuteA((HWND)0x0,"open",lpFile,(LPCSTR)0x0,(LPCSTR)0x0,1);
    *(undefined2 *)(param_2 + 1) = 2;
  }
  FUN_0097ce00();
  if (param_1[0x34] < 3) {
    FUN_005ec360();
    cVar3 = FUN_005ec040();
    if ((cVar3 == '\0') && (cVar3 = FUN_0060e4b0(), cVar3 == '\0')) {
      FUN_00409840();
      local_8 = 4;
      FUN_0097e2f0();
      FUN_006703d0();
      ExceptionList = local_10;
      return 1;
    }
  }
  FUN_00409840();
  local_8 = 3;
  FUN_0097e2f0();
  FUN_006703d0();
  ExceptionList = local_10;
  return 1;
}



// --- FUN_0097f020 @ 0097f020 (46 bytes) ---

undefined4 * __thiscall FUN_0097f020(undefined4 *param_1,byte param_2)

{
  *param_1 = CLoginDlg::vftable;
  DAT_00d77940 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0097f060 @ 0097f060 (30 bytes) ---

undefined4 __thiscall FUN_0097f060(undefined4 param_1,byte param_2)

{
  FUN_0097c900();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0097f090 @ 0097f090 (73 bytes) ---

void __fastcall FUN_0097f090(int *param_1)

{
  if (-1 < (short)param_1[0x3c] + -1) {
    *(short *)(param_1 + 0x3c) = (short)param_1[0x3c] + -1;
    (**(code **)(*param_1 + 0xa8))();
    FUN_009d3fb0((int)(short)param_1[0x3c]);
    FUN_009d42e0();
    return;
  }
  return;
}



// --- FUN_0097f0e0 @ 0097f0e0 (97 bytes) ---

void __thiscall FUN_0097f0e0(int *param_1,int param_2)

{
  short sVar1;
  
  sVar1 = (short)param_1[0x3c];
  if (-1 < sVar1 + -1) {
    if (sVar1 - param_2 < 0) {
      *(undefined2 *)(param_1 + 0x3c) = 0;
    }
    else {
      *(short *)(param_1 + 0x3c) = sVar1 - (short)param_2;
    }
    (**(code **)(*param_1 + 0xa8))();
    FUN_009d3fb0((int)(short)param_1[0x3c]);
    FUN_009d42e0();
  }
  return;
}



// --- FUN_0097f150 @ 0097f150 (198 bytes) ---

byte __thiscall FUN_0097f150(int param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  bVar2 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),5,0x1bd,"..\\FamilySetPrivilegeWnd.cpp");
  bVar3 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),100,0x127,"..\\FamilySetPrivilegeWnd.cpp");
  bVar4 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),300,0x128,"..\\FamilySetPrivilegeWnd.cpp");
  bVar5 = FUN_006e3de0(param_1 + 0xe4,0x1fa4,"..\\FamilySetPrivilegeWnd.cpp");
  bVar6 = FUN_006e3de0(param_1 + 0xe8,0x206c,"..\\FamilySetPrivilegeWnd.cpp");
  bVar7 = FUN_0070b400(param_1 + 0xec,0x2008,"..\\FamilySetPrivilegeWnd.cpp");
  bVar7 = bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7;
  if (bVar7 != 0) {
    FUN_009bfcb0();
  }
  return bVar7;
}



// --- FUN_0097f220 @ 0097f220 (101 bytes) ---

void __fastcall FUN_0097f220(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  
  if (*(short *)(param_1 + 0xf0) + -1 < 0) {
    uVar2 = 3;
  }
  else {
    uVar2 = 0;
  }
  FUN_009c0f00(uVar2);
  if (*(int *)(param_1 + 0x14c) == 0) {
    sVar1 = 0;
  }
  else {
    sVar1 = (short)(*(int *)(param_1 + 0x150) - *(int *)(param_1 + 0x14c) >> 5);
  }
  if ((int)(short)(sVar1 + -9) <= *(short *)(param_1 + 0xf0) + 1) {
    FUN_009c0f00(3);
    return;
  }
  FUN_009c0f00(0);
  return;
}



// --- FUN_0097f290 @ 0097f290 (106 bytes) ---

void __fastcall FUN_0097f290(int *param_1)

{
  code *pcVar1;
  short sVar2;
  
  if (param_1[0x53] == 0) {
    sVar2 = 0;
  }
  else {
    sVar2 = (short)(param_1[0x54] - param_1[0x53] >> 5);
  }
  if ((short)param_1[0x3c] + 1 < (int)(short)(sVar2 + -9)) {
    pcVar1 = *(code **)(*param_1 + 0xa8);
    *(short *)(param_1 + 0x3c) = (short)param_1[0x3c] + 1;
    (*pcVar1)();
    FUN_009d3fb0((int)(short)param_1[0x3c]);
    FUN_009d42e0();
    return;
  }
  return;
}



// --- FUN_0097f300 @ 0097f300 (205 bytes) ---

void __thiscall FUN_0097f300(int *param_1,int param_2)

{
  short sVar1;
  short sVar2;
  
  if (param_1[0x53] == 0) {
    sVar2 = 0;
  }
  else {
    sVar2 = (short)(param_1[0x54] - param_1[0x53] >> 5);
  }
  sVar1 = (short)param_1[0x3c];
  if (sVar1 + 1 <= (int)(short)(sVar2 + -10)) {
    if (param_1[0x53] == 0) {
      sVar2 = 0;
    }
    else {
      sVar2 = (short)(param_1[0x54] - param_1[0x53] >> 5);
    }
    if (sVar1 + param_2 < (int)(short)(sVar2 + -10)) {
      *(short *)(param_1 + 0x3c) = sVar1 + (short)param_2;
    }
    else if (param_1[0x53] == 0) {
      *(undefined2 *)(param_1 + 0x3c) = 0xfff6;
    }
    else {
      *(short *)(param_1 + 0x3c) = (short)(param_1[0x54] - param_1[0x53] >> 5) + -10;
    }
    (**(code **)(*param_1 + 0xa8))();
    FUN_009d3fb0((int)(short)param_1[0x3c]);
    FUN_009d42e0();
  }
  return;
}



// --- FUN_0097f3d0 @ 0097f3d0 (81 bytes) ---

undefined4 __thiscall FUN_0097f3d0(int param_1,int param_2)

{
  if (((*(int *)(param_1 + 0x14c) != 0) &&
      (*(int *)(param_1 + 0x150) - *(int *)(param_1 + 0x14c) >> 5 != 0)) &&
     (*(int *)(*(int *)(param_1 + 4) + 0x28) != 0)) {
    if (0 < param_2) {
      FUN_0097f0e0(param_2);
      return 1;
    }
    FUN_0097f300(-param_2);
    return 1;
  }
  return 0;
}



// --- FUN_0097f430 @ 0097f430 (114 bytes) ---

undefined4 __thiscall FUN_0097f430(int *param_1,undefined4 param_2,short param_3)

{
  code *pcVar1;
  short sVar2;
  
  if ((param_1[0x53] != 0) && (param_1[0x54] - param_1[0x53] >> 5 != 0)) {
    if (param_3 < 0) {
      param_3 = 0;
    }
    if (param_1[0x53] == 0) {
      sVar2 = 0;
    }
    else {
      sVar2 = (short)(param_1[0x54] - param_1[0x53] >> 5);
    }
    if ((short)(sVar2 + -10) < param_3) {
      param_3 = sVar2 + -10;
    }
    pcVar1 = *(code **)(*param_1 + 0xa8);
    *(short *)(param_1 + 0x3c) = param_3;
    (*pcVar1)();
    return 1;
  }
  return 0;
}



// --- FUN_0097f4b0 @ 0097f4b0 (256 bytes) ---

undefined4 __thiscall FUN_0097f4b0(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar2 = param_2;
  iVar1 = *param_2;
  if (iVar1 < 0x3eb) {
    if (iVar1 == 0x3ea) {
      FUN_009bca80(param_1,0);
      return 1;
    }
    if (iVar1 == 0x7b) {
      FUN_0082ac40();
      (**(code **)(*param_1 + 0xb8))(piVar2[1]);
    }
    else if (iVar1 == 0x3e9) {
      (**(code **)(*param_1 + 0x5c))(1);
      return 1;
    }
  }
  else if ((iVar1 == 0x3ed) && ((char)param_1[0x6b] == '\0')) {
    local_c = 0x3ea;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x24,&local_c);
    local_14 = 0x3ea;
    local_10 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x47,&local_14);
    param_2 = (int *)0x3e9;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x25,&param_2);
    (**(code **)(*param_1 + 0xb0))();
    (**(code **)(*param_1 + 0xa8))();
    *(undefined1 *)(param_1 + 0x6b) = 1;
    return 1;
  }
  return 1;
}



// --- FUN_0097f5b0 @ 0097f5b0 (747 bytes) ---

void __fastcall FUN_0097f5b0(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  DWORD DVar3;
  int iVar4;
  int *piVar5;
  DWORD DVar6;
  DWORD DVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  TypeDescriptor *pTVar11;
  TypeDescriptor *pTVar12;
  undefined4 uVar13;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c18780;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_1c = param_1;
  FUN_009ecf20(0xd);
  local_18 = 0;
  if (DAT_00d7729c != 1 && -1 < DAT_00d7729c + -1) {
    local_20 = param_1 + 0x108;
    local_14 = 200;
    do {
      local_24 = FUN_00455150("main.dds");
      local_8 = 0;
      iVar4 = FUN_009bbd10(&local_24,1);
      iVar9 = local_24;
      local_8 = 0xffffffff;
      if (local_24 != 0) {
        uVar2 = *(undefined2 *)(local_24 + -2);
        piVar5 = (int *)(local_24 + -8);
        LOCK();
        iVar1 = *piVar5;
        *piVar5 = *piVar5 + -1;
        UNLOCK();
        if (iVar1 == 2) {
          DVar6 = GetCurrentThreadId();
          do {
            DVar7 = 0;
            LOCK();
            DVar3 = DVar6;
            if (DAT_00d5a270 != 0) {
              DVar7 = DAT_00d5a270;
              DVar3 = DAT_00d5a270;
            }
            DAT_00d5a270 = DVar3;
            UNLOCK();
          } while (DVar7 != 0);
          FUN_00455030(iVar9,uVar2);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      if (*(int *)(local_1c + 4) != 0) {
        uVar13 = 0;
        pTVar12 = &CPicture::RTTI_Type_Descriptor;
        pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar10 = 0;
        uVar8 = FUN_009c0700(local_14);
        piVar5 = (int *)___RTDynamicCast(uVar8,uVar10,pTVar11,pTVar12,uVar13);
        if (piVar5 == (int *)0x0) {
          FUN_009bfc70("..\\FamilySetPrivilegeWnd.cpp",local_14);
        }
        else if (iVar4 != 0) {
          FUN_009c4920(iVar4);
          (**(code **)(*piVar5 + 0x34))(local_20);
          (**(code **)(*piVar5 + 0x38))(1);
        }
      }
      local_14 = local_14 + 1;
      local_20 = local_20 + 0x10;
      local_18 = local_18 + 1;
    } while (local_18 < DAT_00d7729c + -1);
  }
  local_20 = FUN_00455150("main.dds");
  local_8 = 1;
  iVar4 = FUN_009bbd10(&local_20,1);
  iVar9 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar2 = *(undefined2 *)(local_20 + -2);
    piVar5 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      DVar6 = GetCurrentThreadId();
      do {
        DVar7 = 0;
        LOCK();
        DVar3 = DVar6;
        if (DAT_00d5a270 != 0) {
          DVar7 = DAT_00d5a270;
          DVar3 = DAT_00d5a270;
        }
        DAT_00d5a270 = DVar3;
        UNLOCK();
      } while (DVar7 != 0);
      FUN_00455030(iVar9,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  iVar9 = local_18 + 200;
  if (*(int *)(local_1c + 4) != 0) {
    uVar13 = 0;
    pTVar12 = &CPicture::RTTI_Type_Descriptor;
    pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar10 = 0;
    uVar8 = FUN_009c0700(iVar9);
    piVar5 = (int *)___RTDynamicCast(uVar8,uVar10,pTVar11,pTVar12,uVar13);
    if (piVar5 == (int *)0x0) {
      FUN_009bfc70("..\\FamilySetPrivilegeWnd.cpp",iVar9);
    }
    else if (iVar4 != 0) {
      FUN_009c4920(iVar4);
      (**(code **)(*piVar5 + 0x34))(local_1c + 0xf8);
      (**(code **)(*piVar5 + 0x38))(1);
    }
  }
  iVar9 = local_18;
  iVar4 = local_18 + 1;
  FUN_009ecf70(DAT_00d4499c);
  if (iVar4 < 5) {
    iVar9 = iVar9 + 0xc9;
    iVar4 = 5 - iVar4;
    do {
      if (*(int *)(local_1c + 4) != 0) {
        uVar13 = 0;
        pTVar12 = &CPicture::RTTI_Type_Descriptor;
        pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar10 = 0;
        uVar8 = FUN_009c0700(iVar9);
        piVar5 = (int *)___RTDynamicCast(uVar8,uVar10,pTVar11,pTVar12,uVar13);
        if (piVar5 == (int *)0x0) {
          FUN_009bfc70("..\\FamilySetPrivilegeWnd.cpp",iVar9);
        }
        else {
          (**(code **)(*piVar5 + 0x38))(0);
        }
      }
      iVar9 = iVar9 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0097f8a0 @ 0097f8a0 (422 bytes) ---

void __fastcall FUN_0097f8a0(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  
  uVar6 = (uint)*(short *)(param_1 + 0xf0);
  iVar7 = *(int *)(param_1 + 0x14c);
  iVar3 = uVar6 + 9;
  if (iVar7 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x150) - iVar7 >> 5;
  }
  if (iVar2 <= iVar3) {
    if (iVar7 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(param_1 + 0x150) - iVar7 >> 5;
    }
    iVar3 = iVar3 + -1;
  }
  sVar1 = 0;
  if ((int)uVar6 <= iVar3) {
    iVar7 = uVar6 << 5;
    do {
      if ((*(int *)(param_1 + 0x14c) == 0) ||
         ((uint)(*(int *)(param_1 + 0x150) - *(int *)(param_1 + 0x14c) >> 5) <= uVar6)) {
        FUN_004dd294();
      }
      iVar2 = *(int *)(param_1 + 0x14c) + iVar7;
      if (*(int *)(param_1 + 4) != 0) {
        uVar11 = 0;
        pTVar10 = &CText::RTTI_Type_Descriptor;
        pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar8 = 0;
        uVar4 = FUN_009c0700(sVar1 + 0xb);
        piVar5 = (int *)___RTDynamicCast(uVar4,uVar8,pTVar9,pTVar10,uVar11);
        if (piVar5 == (int *)0x0) {
          FUN_009bfc70("..\\FamilySetPrivilegeWnd.cpp",sVar1 + 0xb);
        }
        else {
          if (*(uint *)(iVar2 + 0x18) < 0x10) {
            iVar2 = iVar2 + 4;
          }
          else {
            iVar2 = *(int *)(iVar2 + 4);
          }
          (**(code **)(*piVar5 + 0x48))(iVar2,DAT_00d44290,1);
          (**(code **)(*piVar5 + 0x38))(1);
        }
      }
      sVar1 = sVar1 + 1;
      iVar7 = iVar7 + 0x20;
      uVar6 = uVar6 + 1;
    } while ((int)uVar6 <= iVar3);
  }
  for (; iVar3 = sVar1 + 0xb, iVar3 < 0x15; sVar1 = sVar1 + 1) {
    if (*(int *)(param_1 + 4) != 0) {
      uVar11 = 0;
      pTVar10 = &CText::RTTI_Type_Descriptor;
      pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar8 = 0;
      uVar4 = FUN_009c0700(iVar3);
      piVar5 = (int *)___RTDynamicCast(uVar4,uVar8,pTVar9,pTVar10,uVar11);
      if (piVar5 == (int *)0x0) {
        FUN_009bfc70("..\\FamilySetPrivilegeWnd.cpp",iVar3);
      }
      else {
        (**(code **)(*piVar5 + 0x38))(0);
      }
    }
  }
  return;
}



// --- FUN_0097fa50 @ 0097fa50 (1135 bytes) ---

void __fastcall FUN_0097fa50(int *param_1)

{
  char cVar1;
  uint uVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  undefined4 uVar8;
  int *piVar9;
  short sVar10;
  uint uVar11;
  char *pcVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  TypeDescriptor *pTVar16;
  TypeDescriptor *pTVar17;
  undefined4 uVar18;
  uint local_20;
  int local_1c;
  uint local_18;
  int local_10;
  
  (**(code **)(*param_1 + 0xb4))();
  iVar13 = 1;
  local_10 = 1;
  if ('\x01' < DAT_00d7729c) {
    do {
      (**(code **)(*param_1 + 0xac))(iVar13);
      iVar13 = iVar13 + 1;
      local_10 = iVar13;
    } while (iVar13 < DAT_00d7729c);
  }
  local_18 = (uint)(short)param_1[0x3c];
  iVar5 = param_1[0x53];
  iVar13 = local_18 + 9;
  if (iVar5 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = param_1[0x54] - iVar5 >> 5;
  }
  if (iVar4 <= iVar13) {
    if (iVar5 == 0) {
      iVar13 = 0;
    }
    else {
      iVar13 = param_1[0x54] - iVar5 >> 5;
    }
    iVar13 = iVar13 + -1;
  }
  sVar3 = 0;
  sVar10 = 0;
  if ((int)local_18 <= iVar13) {
    local_1c = local_18 << 5;
    do {
      if ((param_1[0x53] == 0) || ((uint)(param_1[0x54] - param_1[0x53] >> 5) <= local_18)) {
        FUN_004dd294();
      }
      iVar5 = (int)sVar3 + (local_10 + 4) * 100;
      iVar14 = param_1[0x53] + local_1c;
      iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x1b0);
      if (*(uint *)(iVar4 + 0x18) < 0x10) {
        pcVar12 = (char *)(iVar4 + 4);
      }
      else {
        pcVar12 = *(char **)(iVar4 + 4);
      }
      pcVar6 = pcVar12;
      do {
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      uVar7 = (int)pcVar6 - (int)(pcVar12 + 1);
      uVar2 = *(uint *)(iVar14 + 0x14);
      uVar11 = uVar2;
      if (uVar7 <= uVar2) {
        uVar11 = uVar7;
      }
      if (*(uint *)(iVar14 + 0x18) < 0x10) {
        iVar4 = iVar14 + 4;
      }
      else {
        iVar4 = *(int *)(iVar14 + 4);
      }
      iVar4 = FUN_004fe2e0(iVar4,pcVar12,uVar11);
      if (((iVar4 == 0) && (uVar7 <= uVar2)) && (uVar2 == uVar7)) {
LAB_0097fce6:
        if (param_1[1] != 0) {
          uVar18 = 0;
          pTVar17 = &CButton::RTTI_Type_Descriptor;
          pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar15 = 0;
          uVar8 = FUN_009c0700(iVar5);
          piVar9 = (int *)___RTDynamicCast(uVar8,uVar15,pTVar16,pTVar17,uVar18);
          if (piVar9 == (int *)0x0) {
            FUN_009bfc70("..\\FamilySetPrivilegeWnd.cpp",iVar5);
          }
          else {
            uVar8 = 0;
LAB_0097fd2f:
            (**(code **)(*piVar9 + 0x38))(uVar8);
          }
        }
      }
      else {
        iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x1c1);
        if (*(uint *)(iVar4 + 0x18) < 0x10) {
          pcVar12 = (char *)(iVar4 + 4);
        }
        else {
          pcVar12 = *(char **)(iVar4 + 4);
        }
        pcVar6 = pcVar12;
        do {
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar1 != '\0');
        uVar7 = (int)pcVar6 - (int)(pcVar12 + 1);
        uVar2 = *(uint *)(iVar14 + 0x14);
        uVar11 = uVar2;
        if (uVar7 <= uVar2) {
          uVar11 = uVar7;
        }
        if (*(uint *)(iVar14 + 0x18) < 0x10) {
          iVar4 = iVar14 + 4;
        }
        else {
          iVar4 = *(int *)(iVar14 + 4);
        }
        iVar4 = FUN_004fe2e0(iVar4,pcVar12,uVar11);
        if (((iVar4 == 0) && (uVar7 <= uVar2)) && (uVar2 == uVar7)) goto LAB_0097fce6;
        iVar4 = param_1[1];
        if ((*(byte *)(iVar14 + 0x1c) & 0x80) != 0) {
          if (iVar4 == 0) goto LAB_0097fd38;
          uVar18 = 0;
          pTVar17 = &CButton::RTTI_Type_Descriptor;
          pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar15 = 0;
          uVar8 = FUN_009c0700(iVar5);
          piVar9 = (int *)___RTDynamicCast(uVar8,uVar15,pTVar16,pTVar17,uVar18);
          if (piVar9 == (int *)0x0) {
            FUN_009bfc70("..\\FamilySetPrivilegeWnd.cpp",iVar5);
            iVar4 = param_1[1];
            goto LAB_0097fc94;
          }
          FUN_009c0f00(1);
          uVar8 = 1;
          goto LAB_0097fd2f;
        }
LAB_0097fc94:
        if (iVar4 != 0) {
          uVar18 = 0;
          pTVar17 = &CButton::RTTI_Type_Descriptor;
          pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar15 = 0;
          uVar8 = FUN_009c0700(iVar5);
          piVar9 = (int *)___RTDynamicCast(uVar8,uVar15,pTVar16,pTVar17,uVar18);
          if (piVar9 != (int *)0x0) {
            FUN_009c0f00(0);
            uVar8 = 1;
            goto LAB_0097fd2f;
          }
          FUN_009bfc70("..\\FamilySetPrivilegeWnd.cpp",iVar5);
        }
      }
LAB_0097fd38:
      sVar3 = sVar3 + 1;
      local_1c = local_1c + 0x20;
      local_18 = local_18 + 1;
    } while ((int)local_18 <= iVar13);
    sVar10 = sVar3;
    if (9 < sVar3) goto LAB_0097fdd5;
  }
  iVar13 = (local_10 + 4) * 100 + (int)sVar10;
  local_20 = (uint)(ushort)(10 - sVar10);
  do {
    if (param_1[1] != 0) {
      uVar18 = 0;
      pTVar17 = &CButton::RTTI_Type_Descriptor;
      pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar15 = 0;
      uVar8 = FUN_009c0700(iVar13);
      piVar9 = (int *)___RTDynamicCast(uVar8,uVar15,pTVar16,pTVar17,uVar18);
      if (piVar9 == (int *)0x0) {
        FUN_009bfc70("..\\FamilySetPrivilegeWnd.cpp",iVar13);
      }
      else {
        (**(code **)(*piVar9 + 0x38))(0);
      }
    }
    iVar13 = iVar13 + 1;
    local_20 = local_20 - 1;
  } while (local_20 != 0);
LAB_0097fdd5:
  if (local_10 < 5) {
    local_1c = (local_10 + 5) * 100;
    do {
      local_20 = 10;
      iVar13 = local_1c;
      do {
        if (param_1[1] != 0) {
          uVar18 = 0;
          pTVar17 = &CButton::RTTI_Type_Descriptor;
          pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar15 = 0;
          uVar8 = FUN_009c0700(iVar13);
          piVar9 = (int *)___RTDynamicCast(uVar8,uVar15,pTVar16,pTVar17,uVar18);
          if (piVar9 == (int *)0x0) {
            FUN_009bfc70("..\\FamilySetPrivilegeWnd.cpp",iVar13);
          }
          else {
            (**(code **)(*piVar9 + 0x38))(0);
          }
        }
        iVar13 = iVar13 + 1;
        local_20 = local_20 + -1;
      } while (local_20 != 0);
      local_1c = local_1c + 100;
    } while (local_1c < 1000);
  }
  if ((short)param_1[0x3c] + -1 < 0) {
    uVar8 = 3;
  }
  else {
    uVar8 = 0;
  }
  FUN_009c0f00(uVar8);
  if (param_1[0x53] == 0) {
    sVar3 = 0;
  }
  else {
    sVar3 = (short)(param_1[0x54] - param_1[0x53] >> 5);
  }
  if ((int)(short)(sVar3 + -9) <= (short)param_1[0x3c] + 1) {
    FUN_009c0f00(3);
    return;
  }
  FUN_009c0f00(0);
  return;
}



// --- FUN_0097fed0 @ 0097fed0 (761 bytes) ---

void __thiscall FUN_0097fed0(int param_1,int param_2)

{
  char cVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  undefined4 uVar8;
  int *piVar9;
  uint uVar10;
  char *pcVar11;
  int iVar12;
  undefined4 uVar13;
  TypeDescriptor *pTVar14;
  TypeDescriptor *pTVar15;
  undefined4 uVar16;
  int local_18;
  uint local_10;
  
  uVar10 = (uint)*(short *)(param_1 + 0xf0);
  iVar12 = *(int *)(param_1 + 0x14c);
  iVar5 = uVar10 + 9;
  if (iVar12 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x150) - iVar12 >> 5;
  }
  if (iVar4 <= iVar5) {
    if (iVar12 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(param_1 + 0x150) - iVar12 >> 5;
    }
    iVar5 = iVar5 + -1;
  }
  sVar2 = 0;
  sVar3 = 0;
  if ((int)uVar10 <= iVar5) {
    local_18 = uVar10 << 5;
    do {
      if ((*(int *)(param_1 + 0x14c) == 0) ||
         ((uint)(*(int *)(param_1 + 0x150) - *(int *)(param_1 + 0x14c) >> 5) <= uVar10)) {
        FUN_004dd294();
      }
      iVar12 = *(int *)(param_1 + 0x14c) + local_18;
      local_10 = 0;
      switch(param_2) {
      case 1:
        local_10 = 1;
        break;
      case 2:
        local_10 = 2;
        break;
      case 3:
        local_10 = 4;
        break;
      case 4:
        local_10 = 8;
      }
      iVar4 = (int)sVar2 + (param_2 + 4) * 100;
      if (param_2 == 4) {
        iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x1c1);
        if (*(uint *)(iVar6 + 0x18) < 0x10) {
          pcVar11 = (char *)(iVar6 + 4);
        }
        else {
          pcVar11 = *(char **)(iVar6 + 4);
        }
        pcVar7 = pcVar11;
        do {
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        iVar6 = FUN_00535f10(0,*(undefined4 *)(iVar12 + 0x14),pcVar11,
                             (int)pcVar7 - (int)(pcVar11 + 1));
        if (iVar6 != 0) goto LAB_00980066;
        if (*(int *)(param_1 + 4) != 0) {
          pTVar15 = &CButton::RTTI_Type_Descriptor;
          pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
          iVar12 = iVar6;
          uVar8 = FUN_009c0700(iVar4);
          piVar9 = (int *)___RTDynamicCast(uVar8,iVar6,pTVar14,pTVar15,iVar12);
          if (piVar9 == (int *)0x0) {
            FUN_009bfc70("..\\FamilySetPrivilegeWnd.cpp",iVar4);
          }
          else {
            (**(code **)(*piVar9 + 0x38))(0);
          }
        }
      }
      else {
LAB_00980066:
        if ((*(uint *)(iVar12 + 0x1c) & local_10) == 0) {
          if (*(int *)(param_1 + 4) != 0) {
            uVar16 = 0;
            pTVar15 = &CButton::RTTI_Type_Descriptor;
            pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar13 = 0;
            uVar8 = FUN_009c0700(iVar4);
            piVar9 = (int *)___RTDynamicCast(uVar8,uVar13,pTVar14,pTVar15,uVar16);
            if (piVar9 == (int *)0x0) {
              FUN_009bfc70("..\\FamilySetPrivilegeWnd.cpp",iVar4);
            }
            else {
              FUN_009c0f00(0);
              (**(code **)(*piVar9 + 0x38))(1);
            }
          }
        }
        else if (*(int *)(param_1 + 4) != 0) {
          uVar16 = 0;
          pTVar15 = &CButton::RTTI_Type_Descriptor;
          pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar13 = 0;
          uVar8 = FUN_009c0700(iVar4);
          piVar9 = (int *)___RTDynamicCast(uVar8,uVar13,pTVar14,pTVar15,uVar16);
          if (piVar9 == (int *)0x0) {
            FUN_009bfc70("..\\FamilySetPrivilegeWnd.cpp",iVar4);
          }
          else if (param_2 == 1) {
            FUN_009c0f00(3);
          }
          else {
            FUN_009c0f00(1);
            (**(code **)(*piVar9 + 0x38))(1);
          }
        }
      }
      sVar2 = sVar2 + 1;
      local_18 = local_18 + 0x20;
      uVar10 = uVar10 + 1;
    } while ((int)uVar10 <= iVar5);
    sVar3 = sVar2;
    if (9 < sVar2) {
      return;
    }
  }
  iVar5 = (param_2 + 4) * 100 + (int)sVar3;
  uVar10 = (uint)(ushort)(10 - sVar3);
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar16 = 0;
      pTVar15 = &CButton::RTTI_Type_Descriptor;
      pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar13 = 0;
      uVar8 = FUN_009c0700(iVar5);
      piVar9 = (int *)___RTDynamicCast(uVar8,uVar13,pTVar14,pTVar15,uVar16);
      if (piVar9 == (int *)0x0) {
        FUN_009bfc70("..\\FamilySetPrivilegeWnd.cpp",iVar5);
      }
      else {
        (**(code **)(*piVar9 + 0x38))(0);
      }
    }
    iVar5 = iVar5 + 1;
    uVar10 = uVar10 - 1;
  } while (uVar10 != 0);
  return;
}



// --- FUN_009801e0 @ 009801e0 (264 bytes) ---

void __thiscall FUN_009801e0(int param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((*(int *)(param_1 + 0x14c) == 0) ||
     ((uint)(*(int *)(param_1 + 0x150) - *(int *)(param_1 + 0x14c) >> 5) <= param_2)) {
    FUN_004dd294();
  }
  iVar4 = *(int *)(param_1 + 0x14c) + param_2 * 0x20;
  if ((*(int *)(param_1 + 0x1b4) == 0) ||
     ((uint)(*(int *)(param_1 + 0x1b8) - *(int *)(param_1 + 0x1b4) >> 5) <= param_2)) {
    FUN_004dd294();
  }
  iVar2 = *(int *)(iVar4 + 0x1c);
  if (((iVar2 != *(int *)(*(int *)(param_1 + 0x1b4) + 0x1c + param_2 * 0x20)) && (0 < iVar2)) &&
     (iVar2 < 0x90)) {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2dbf);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    cVar1 = FUN_005ebf40(iVar4,iVar2);
    if (cVar1 != '\0') {
      FUN_0063a720(0xb,*(undefined4 *)(iVar4 + 0x1c));
      return;
    }
    uVar3 = FUN_005f96d0(0x371f);
    cVar1 = FUN_005ebf40(iVar4,uVar3);
    if (cVar1 != '\0') {
      FUN_0063a720(0xc,*(undefined4 *)(iVar4 + 0x1c));
      return;
    }
    FUN_0063a720(param_2,*(undefined4 *)(iVar4 + 0x1c));
  }
  return;
}



// --- FUN_009802f0 @ 009802f0 (551 bytes) ---

undefined4 __thiscall FUN_009802f0(int param_1,uint param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  undefined4 local_18;
  uint local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  iVar4 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (iVar4 < 0x1fa5) {
    if (iVar4 == 0x1fa4) {
      FUN_0097f090();
      goto LAB_009803ae;
    }
    if (iVar4 == 100) {
      for (uVar5 = 0;
          (*(int *)(param_1 + 0x14c) != 0 &&
          (uVar5 < (uint)(*(int *)(param_1 + 0x150) - *(int *)(param_1 + 0x14c) >> 5)));
          uVar5 = uVar5 + 1) {
        FUN_009801e0(uVar5);
      }
      local_18 = 0x3ea;
      local_14 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x25,&local_18);
      goto LAB_009803ae;
    }
    if (iVar4 != 300) goto LAB_009803ae;
  }
  else {
    if (iVar4 == 0x206c) {
      FUN_0097f290();
      goto LAB_009803ae;
    }
    if (iVar4 != 9000) goto LAB_009803ae;
  }
  local_10 = 0x3ea;
  local_c = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x25,&local_10);
LAB_009803ae:
  if (iVar4 - 500U < 0x19a) {
    param_2 = 0;
    cVar1 = FUN_006e3de0(&param_2,iVar4,"..\\FamilySetPrivilegeWnd.cpp");
    if (cVar1 != '\0') {
      param_2 = 1;
      local_8 = 1;
      local_14 = (uint)(ushort)((short)((int)(iVar4 - 500U) % 100) + *(short *)(param_1 + 0xf0));
      if ('\x01' < DAT_00d7729c) {
        local_c = (int)(short)(iVar4 % 100);
        do {
          iVar4 = (local_8 + 5) * 100 + local_c;
          if (*(int *)(param_1 + 4) == 0) {
            return 1;
          }
          uVar9 = 0;
          pTVar8 = &CButton::RTTI_Type_Descriptor;
          pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar6 = 0;
          uVar2 = FUN_009c0700(iVar4);
          iVar3 = ___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
          if (iVar3 == 0) {
            FUN_009bfc70("..\\FamilySetPrivilegeWnd.cpp",iVar4);
            return 1;
          }
          if (local_8 == DAT_00d7729c + -1) {
            if (*(int *)(iVar3 + 0x3c) == 1) {
              param_2 = param_2 | 0x80;
            }
          }
          else if (*(int *)(iVar3 + 0x3c) == 1) {
            if (local_8 == 1) {
              param_2 = param_2 | 2;
            }
            else if (local_8 == 2) {
              param_2 = param_2 | 4;
            }
            else if (local_8 == 3) {
              param_2 = param_2 | 8;
            }
          }
          local_8 = local_8 + 1;
        } while (local_8 < DAT_00d7729c);
      }
      uVar5 = (uint)(short)local_14;
      if ((*(int *)(param_1 + 0x14c) == 0) ||
         ((uint)(*(int *)(param_1 + 0x150) - *(int *)(param_1 + 0x14c) >> 5) <= uVar5)) {
        FUN_004dd294();
      }
      *(uint *)(uVar5 * 0x20 + 0x1c + *(int *)(param_1 + 0x14c)) = param_2;
    }
  }
  return 1;
}



// --- FUN_00980520 @ 00980520 (90 bytes) ---

undefined4 * __fastcall FUN_00980520(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00c18792;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0082e110(0x25);
  *(undefined1 *)(param_1 + 0x6b) = 0;
  *param_1 = CSetPrivilegeWnd::vftable;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  DAT_00d77298 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00980580 @ 00980580 (83 bytes) ---

void __fastcall FUN_00980580(undefined4 *param_1)

{
  *param_1 = CSetPrivilegeWnd::vftable;
  DAT_00d77298 = 0;
  if (param_1[0x6d] != 0) {
    FUN_00a348f0(param_1[0x6d],param_1[0x6e],param_1 + 0x6c,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x6d]);
  }
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  FUN_0082e2f0();
  return;
}



// --- FUN_009805e0 @ 009805e0 (2517 bytes) ---

void __thiscall FUN_009805e0(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  undefined1 local_fc [8];
  undefined1 local_f4 [4];
  uint local_f0;
  undefined4 local_e0;
  uint local_dc;
  undefined4 local_d8;
  undefined1 local_d4 [4];
  uint local_d0;
  undefined4 local_c0;
  uint local_bc;
  undefined4 local_b8;
  undefined1 local_b4 [4];
  uint local_b0;
  undefined4 local_a0;
  uint local_9c;
  undefined4 local_98;
  undefined1 local_94 [4];
  uint local_90;
  undefined4 local_80;
  uint local_7c;
  undefined4 local_78;
  undefined1 local_74 [4];
  uint local_70;
  undefined4 local_60;
  uint local_5c;
  undefined4 local_58;
  undefined1 local_54 [4];
  uint local_50;
  undefined4 local_40;
  uint local_3c;
  undefined4 local_38;
  undefined1 local_34 [4];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c18810;
  local_10 = ExceptionList;
  local_14 = param_1;
  if ((*(int *)(param_2 + 4) == 0) || (*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2 == 0)) {
    ExceptionList = &local_10;
    FUN_004fe8f0(0,"ERROR!!Privilege Value is Zero","UI.log","..\\FamilySetPrivilegeWnd.cpp",0x1f5);
    ExceptionList = local_10;
    return;
  }
  uVar2 = *(uint *)(param_1 + 0x150);
  ExceptionList = &local_10;
  if (uVar2 < *(uint *)(param_1 + 0x14c)) {
    ExceptionList = &local_10;
    FUN_004dd294();
  }
  uVar3 = *(uint *)(local_14 + 0x14c);
  if (*(uint *)(local_14 + 0x150) < uVar3) {
    FUN_004dd294();
  }
  FUN_0082fe00(local_fc,local_14 + 0x148,uVar3,local_14 + 0x148,uVar2);
  local_dc = 0xf;
  local_e0 = 0;
  local_f0 = local_f0 & 0xffffff00;
  local_d8 = 0;
  local_8 = 0;
  iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x1be);
  if (*(uint *)(iVar5 + 0x18) < 0x10) {
    pcVar7 = (char *)(iVar5 + 4);
  }
  else {
    pcVar7 = *(char **)(iVar5 + 4);
  }
  pcVar6 = pcVar7;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar7,(int)pcVar6 - (int)(pcVar7 + 1));
  if ((*(int *)(param_2 + 4) == 0) || (*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2 == 0)) {
    FUN_004dd294();
  }
  local_d8 = **(undefined4 **)(param_2 + 4);
  FUN_0087f7b0(local_f4);
  local_7c = 0xf;
  local_80 = 0;
  local_90 = local_90 & 0xffffff00;
  local_78 = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x1bf);
  if (*(uint *)(iVar5 + 0x18) < 0x10) {
    pcVar7 = (char *)(iVar5 + 4);
  }
  else {
    pcVar7 = *(char **)(iVar5 + 4);
  }
  pcVar6 = pcVar7;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar7,(int)pcVar6 - (int)(pcVar7 + 1));
  if ((*(int *)(param_2 + 4) == 0) ||
     ((uint)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2) < 2)) {
    FUN_004dd294();
  }
  local_78 = *(undefined4 *)(*(int *)(param_2 + 4) + 4);
  FUN_0087f7b0(local_94);
  local_9c = 0xf;
  local_a0 = 0;
  local_b0 = local_b0 & 0xffffff00;
  local_98 = 0;
  local_8 = CONCAT31(local_8._1_3_,2);
  iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x1af);
  if (*(uint *)(iVar5 + 0x18) < 0x10) {
    pcVar7 = (char *)(iVar5 + 4);
  }
  else {
    pcVar7 = *(char **)(iVar5 + 4);
  }
  pcVar6 = pcVar7;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar7,(int)pcVar6 - (int)(pcVar7 + 1));
  if ((*(int *)(param_2 + 4) == 0) ||
     ((uint)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2) < 3)) {
    FUN_004dd294();
  }
  local_98 = *(undefined4 *)(*(int *)(param_2 + 4) + 8);
  FUN_0087f7b0(local_b4);
  local_5c = 0xf;
  local_60 = 0;
  local_70 = local_70 & 0xffffff00;
  local_58 = 0;
  local_8 = CONCAT31(local_8._1_3_,3);
  iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x1b0);
  if (*(uint *)(iVar5 + 0x18) < 0x10) {
    pcVar7 = (char *)(iVar5 + 4);
  }
  else {
    pcVar7 = *(char **)(iVar5 + 4);
  }
  pcVar6 = pcVar7;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar7,(int)pcVar6 - (int)(pcVar7 + 1));
  if ((*(int *)(param_2 + 4) == 0) ||
     ((uint)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2) < 4)) {
    FUN_004dd294();
  }
  local_58 = *(undefined4 *)(*(int *)(param_2 + 4) + 0xc);
  FUN_0087f7b0(local_74);
  if (1 < DAT_00d772a0) {
    local_3c = 0xf;
    local_40 = 0;
    local_50 = local_50 & 0xffffff00;
    local_38 = 0;
    local_8 = CONCAT31(local_8._1_3_,4);
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x1c1);
    if (*(uint *)(iVar5 + 0x18) < 0x10) {
      pcVar7 = (char *)(iVar5 + 4);
    }
    else {
      pcVar7 = *(char **)(iVar5 + 4);
    }
    pcVar6 = pcVar7;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar7,(int)pcVar6 - (int)(pcVar7 + 1));
    if ((*(int *)(param_2 + 4) == 0) ||
       ((uint)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2) < 5)) {
      FUN_004dd294();
    }
    local_38 = *(undefined4 *)(*(int *)(param_2 + 4) + 0x10);
    FUN_0087f7b0(local_54);
    if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_50);
    }
  }
  if (3 < DAT_00d772a0) {
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    local_18 = 0;
    local_8 = CONCAT31(local_8._1_3_,5);
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x1c5);
    if (*(uint *)(iVar5 + 0x18) < 0x10) {
      pcVar7 = (char *)(iVar5 + 4);
    }
    else {
      pcVar7 = *(char **)(iVar5 + 4);
    }
    pcVar6 = pcVar7;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar7,(int)pcVar6 - (int)(pcVar7 + 1));
    if ((*(int *)(param_2 + 4) == 0) ||
       ((uint)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2) < 6)) {
      FUN_004dd294();
    }
    local_18 = *(undefined4 *)(*(int *)(param_2 + 4) + 0x14);
    FUN_0087f7b0(local_34);
    local_3c = 0xf;
    local_40 = 0;
    local_50 = local_50 & 0xffffff00;
    local_38 = 0;
    local_8 = CONCAT31(local_8._1_3_,6);
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x26ae);
    if (*(uint *)(iVar5 + 0x18) < 0x10) {
      pcVar7 = (char *)(iVar5 + 4);
    }
    else {
      pcVar7 = *(char **)(iVar5 + 4);
    }
    pcVar6 = pcVar7;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar7,(int)pcVar6 - (int)(pcVar7 + 1));
    if ((*(int *)(param_2 + 4) == 0) ||
       ((uint)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2) < 7)) {
      FUN_004dd294();
    }
    local_38 = *(undefined4 *)(*(int *)(param_2 + 4) + 0x18);
    FUN_0087f7b0(local_54);
    if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_50);
    }
    local_3c = 0xf;
    local_40 = 0;
    local_50 = local_50 & 0xffffff00;
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
  }
  if (4 < DAT_00d772a0) {
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    local_18 = 0;
    local_8 = CONCAT31(local_8._1_3_,7);
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2746);
    if (*(uint *)(iVar5 + 0x18) < 0x10) {
      pcVar7 = (char *)(iVar5 + 4);
    }
    else {
      pcVar7 = *(char **)(iVar5 + 4);
    }
    pcVar6 = pcVar7;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar7,(int)pcVar6 - (int)(pcVar7 + 1));
    if ((*(int *)(param_2 + 4) == 0) ||
       ((uint)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2) < 8)) {
      FUN_004dd294();
    }
    local_18 = *(undefined4 *)(*(int *)(param_2 + 4) + 0x1c);
    FUN_0087f7b0(local_34);
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
  }
  if (5 < DAT_00d772a0) {
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    local_18 = 0;
    local_8 = CONCAT31(local_8._1_3_,8);
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2888);
    if (*(uint *)(iVar5 + 0x18) < 0x10) {
      pcVar7 = (char *)(iVar5 + 4);
    }
    else {
      pcVar7 = *(char **)(iVar5 + 4);
    }
    pcVar6 = pcVar7;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar7,(int)pcVar6 - (int)(pcVar7 + 1));
    if ((*(int *)(param_2 + 4) == 0) ||
       ((uint)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2) < 9)) {
      FUN_004dd294();
    }
    local_18 = *(undefined4 *)(*(int *)(param_2 + 4) + 0x20);
    FUN_0087f7b0(local_34);
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
  }
  if (7 < DAT_00d772a0) {
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    local_18 = 0;
    local_8 = CONCAT31(local_8._1_3_,9);
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2889);
    if (*(uint *)(iVar5 + 0x18) < 0x10) {
      pcVar7 = (char *)(iVar5 + 4);
    }
    else {
      pcVar7 = *(char **)(iVar5 + 4);
    }
    pcVar6 = pcVar7;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar7,(int)pcVar6 - (int)(pcVar7 + 1));
    if ((*(int *)(param_2 + 4) == 0) ||
       ((uint)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2) < 10)) {
      FUN_004dd294();
    }
    local_18 = *(undefined4 *)(*(int *)(param_2 + 4) + 0x24);
    FUN_0087f7b0(local_34);
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
  }
  if (9 < DAT_00d772a0) {
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    local_18 = 0;
    local_8 = CONCAT31(local_8._1_3_,10);
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x288a);
    if (*(uint *)(iVar5 + 0x18) < 0x10) {
      pcVar7 = (char *)(iVar5 + 4);
    }
    else {
      pcVar7 = *(char **)(iVar5 + 4);
    }
    pcVar6 = pcVar7;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar7,(int)pcVar6 - (int)(pcVar7 + 1));
    if ((*(int *)(param_2 + 4) == 0) ||
       ((uint)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2) < 0xb)) {
      FUN_004dd294();
    }
    local_18 = *(undefined4 *)(*(int *)(param_2 + 4) + 0x28);
    FUN_0087f7b0(local_34);
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
  }
  if (5 < DAT_00d772a0) {
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    local_18 = 0;
    local_8 = CONCAT31(local_8._1_3_,0xb);
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2dbf);
    if (*(uint *)(iVar5 + 0x18) < 0x10) {
      pcVar7 = (char *)(iVar5 + 4);
    }
    else {
      pcVar7 = *(char **)(iVar5 + 4);
    }
    pcVar6 = pcVar7;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar7,(int)pcVar6 - (int)(pcVar7 + 1));
    if ((*(int *)(param_2 + 4) == 0) ||
       ((uint)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2) < 0xc)) {
      FUN_004dd294();
    }
    local_18 = *(undefined4 *)(*(int *)(param_2 + 4) + 0x2c);
    FUN_0087f7b0(local_34);
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
  }
  local_bc = 0xf;
  local_c0 = 0;
  local_d0 = local_d0 & 0xffffff00;
  local_b8 = 0;
  local_8 = CONCAT31(local_8._1_3_,0xc);
  iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x371f);
  if (*(uint *)(iVar5 + 0x18) < 0x10) {
    pcVar7 = (char *)(iVar5 + 4);
  }
  else {
    pcVar7 = *(char **)(iVar5 + 4);
  }
  pcVar6 = pcVar7;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar7,(int)pcVar6 - (int)(pcVar7 + 1));
  if ((*(int *)(param_2 + 4) == 0) ||
     ((uint)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2) < 0xd)) {
    FUN_004dd294();
  }
  iVar4 = local_14;
  local_b8 = *(undefined4 *)(*(int *)(param_2 + 4) + 0x30);
  iVar5 = local_14 + 0x148;
  FUN_0087f7b0(local_d4);
  FUN_0087f570(iVar5);
  if (*(int *)(iVar4 + 0xec) == 0) goto LAB_00980f1c;
  *(undefined2 *)(iVar4 + 0xf0) = 0;
  FUN_009d3f70(0);
  if (*(int *)(iVar4 + 0x14c) == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(iVar4 + 0x150) - *(int *)(iVar4 + 0x14c) >> 5;
  }
  FUN_009d3f30(iVar5);
  iVar5 = *(int *)(iVar4 + 0x14c);
  if (iVar5 == 0) {
LAB_00980ed8:
    iVar5 = 0;
  }
  else if ((uint)(*(int *)(iVar4 + 0x150) - iVar5 >> 5) < 0xb) {
    if (iVar5 == 0) goto LAB_00980ed8;
    iVar5 = *(int *)(iVar4 + 0x150) - iVar5 >> 5;
  }
  else {
    iVar5 = 10;
  }
  FUN_009d4070(iVar5);
  FUN_009d3fb0((int)*(short *)(iVar4 + 0xf0));
  FUN_009d42e0();
  FUN_0097f220();
LAB_00980f1c:
  if (0xf < local_bc) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_d0);
  }
  local_bc = 0xf;
  local_c0 = 0;
  local_d0 = local_d0 & 0xffffff00;
  if (0xf < local_5c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_70);
  }
  local_5c = 0xf;
  local_60 = 0;
  local_70 = local_70 & 0xffffff00;
  if (0xf < local_9c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_b0);
  }
  local_9c = 0xf;
  local_a0 = 0;
  local_b0 = local_b0 & 0xffffff00;
  if (0xf < local_7c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_90);
  }
  local_7c = 0xf;
  local_80 = 0;
  local_90 = local_90 & 0xffffff00;
  if (0xf < local_dc) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_f0);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00980fe0 @ 00980fe0 (30 bytes) ---

undefined4 __thiscall FUN_00980fe0(undefined4 param_1,byte param_2)

{
  FUN_00980580();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00981010 @ 00981010 (43 bytes) ---

void __thiscall FUN_00981010(int param_1,int param_2)

{
  FUN_009bb490(param_2);
  *(int *)(*(int *)(param_1 + 4) + 0x28) = param_2;
  *(undefined4 *)(param_1 + 0x1cc) = *(undefined4 *)(*(int *)(param_2 + 8) + 4);
  return;
}



// --- FUN_00981040 @ 00981040 (585 bytes) ---

void FUN_00981040(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c18828;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ecf20(0xd);
  local_1c = FUN_00455150("main.dds");
  local_8 = 0;
  iVar2 = FUN_009bbd10(&local_1c,1);
  iVar6 = local_1c;
  local_8 = 0xffffffff;
  if (local_1c != 0) {
    uVar1 = *(undefined2 *)(local_1c + -2);
    piVar4 = (int *)(local_1c + -8);
    LOCK();
    iVar5 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar5 == 2) {
      FUN_00401000();
      FUN_00455030(iVar6,uVar1);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_009ecf70(DAT_00d4499c);
  iVar6 = 0;
  if (iVar2 != 0) {
    if (DAT_00d7729c != 1 && -1 < DAT_00d7729c + -1) {
      local_18 = local_14 + 0x108;
      iVar5 = 300;
      iVar6 = 0;
      do {
        if (*(int *)(local_14 + 4) != 0) {
          uVar10 = 0;
          pTVar9 = &CPicture::RTTI_Type_Descriptor;
          pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar7 = 0;
          uVar3 = FUN_009c0700(iVar5);
          piVar4 = (int *)___RTDynamicCast(uVar3,uVar7,pTVar8,pTVar9,uVar10);
          if (piVar4 == (int *)0x0) {
            FUN_009bfc70("..\\FamilySetCadreWnd.cpp",iVar5);
          }
          else {
            FUN_009c4920(iVar2);
            (**(code **)(*piVar4 + 0x34))(local_18);
            (**(code **)(*piVar4 + 0x38))(1);
          }
        }
        local_18 = local_18 + 0x10;
        iVar6 = iVar6 + 1;
        iVar5 = iVar5 + 1;
      } while (iVar6 < DAT_00d7729c + -1);
    }
    if (*(int *)(local_14 + 4) != 0) {
      uVar10 = 0;
      pTVar9 = &CPicture::RTTI_Type_Descriptor;
      pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar7 = 0;
      uVar3 = FUN_009c0700(iVar6 + 300);
      piVar4 = (int *)___RTDynamicCast(uVar3,uVar7,pTVar8,pTVar9,uVar10);
      if (piVar4 == (int *)0x0) {
        FUN_009bfc70("..\\FamilySetCadreWnd.cpp",iVar6 + 300);
      }
      else {
        FUN_009c4920(iVar2);
        (**(code **)(*piVar4 + 0x34))(local_14 + 0xf8);
        (**(code **)(*piVar4 + 0x38))(1);
      }
    }
    iVar6 = iVar6 + 1;
    if (4 < iVar6) {
      ExceptionList = local_10;
      return;
    }
  }
  local_20 = 5 - iVar6;
  iVar6 = iVar6 + 300;
  do {
    if (*(int *)(local_14 + 4) != 0) {
      uVar10 = 0;
      pTVar9 = &CPicture::RTTI_Type_Descriptor;
      pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar7 = 0;
      uVar3 = FUN_009c0700(iVar6);
      piVar4 = (int *)___RTDynamicCast(uVar3,uVar7,pTVar8,pTVar9,uVar10);
      if (piVar4 == (int *)0x0) {
        FUN_009bfc70("..\\FamilySetCadreWnd.cpp",iVar6);
      }
      else {
        (**(code **)(*piVar4 + 0x38))(0);
      }
    }
    iVar6 = iVar6 + 1;
    local_20 = local_20 + -1;
  } while (local_20 != 0);
  ExceptionList = local_10;
  return;
}



// --- FUN_00981290 @ 00981290 (570 bytes) ---

void __fastcall FUN_00981290(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  int local_8;
  
  local_8 = 0x3e9;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x24,&local_8);
  iVar2 = param_1[0x6d];
  FUN_009bb490(iVar2);
  *(int *)(param_1[1] + 0x28) = iVar2;
  param_1[0x73] = *(int *)(*(int *)(iVar2 + 8) + 4);
  local_8 = 0x1c;
  for (uVar5 = 1; (param_1[0x79] != 0 && (uVar5 < (uint)((param_1[0x7a] - param_1[0x79]) / 0x1c)));
      uVar5 = uVar5 + 1) {
    if (param_1[1] != 0) {
      uVar9 = 0;
      pTVar8 = &CEdit::RTTI_Type_Descriptor;
      pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar6 = 0;
      uVar1 = FUN_009c0700(uVar5 + 499);
      iVar2 = ___RTDynamicCast(uVar1,uVar6,pTVar7,pTVar8,uVar9);
      if (iVar2 == 0) {
        FUN_009bfc70("..\\FamilySetCadreWnd.cpp",uVar5 + 499);
      }
      else {
        *(undefined4 *)(iVar2 + 0xa0) = 0xc;
        if ((param_1[0x79] == 0) || ((uint)((param_1[0x7a] - param_1[0x79]) / 0x1c) <= uVar5)) {
          FUN_004dd294();
        }
        FUN_009c98d0(param_1[0x79] + local_8);
      }
    }
    local_8 = local_8 + 0x1c;
  }
  if (uVar5 < 6) {
    if (param_1[1] != 0) {
      uVar9 = 0;
      pTVar8 = &CEdit::RTTI_Type_Descriptor;
      pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar6 = 0;
      uVar1 = FUN_009c0700(uVar5 + 499);
      iVar2 = ___RTDynamicCast(uVar1,uVar6,pTVar7,pTVar8,uVar9);
      if (iVar2 == 0) {
        FUN_009bfc70("..\\FamilySetCadreWnd.cpp",uVar5 + 499);
      }
      else {
        *(undefined4 *)(iVar2 + 0xa0) = 0xc;
        if ((param_1[0x79] == 0) ||
           (iVar4 = param_1[0x7a] - param_1[0x79], iVar2 = iVar4 >> 0x1f,
           iVar4 / 0x1c + iVar2 == iVar2)) {
          FUN_004dd294();
        }
        FUN_009c98d0(param_1[0x79]);
      }
    }
    if (uVar5 < 5) {
      uVar5 = uVar5 + 500;
      do {
        if (param_1[1] != 0) {
          uVar9 = 0;
          pTVar8 = &CEdit::RTTI_Type_Descriptor;
          pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar6 = 0;
          uVar1 = FUN_009c0700(uVar5);
          piVar3 = (int *)___RTDynamicCast(uVar1,uVar6,pTVar7,pTVar8,uVar9);
          if (piVar3 == (int *)0x0) {
            FUN_009bfc70("..\\FamilySetCadreWnd.cpp",uVar5);
          }
          else {
            (**(code **)(*piVar3 + 0x38))(0);
            uVar5 = uVar5 + 1;
          }
        }
      } while (uVar5 < 0x1f9);
    }
  }
  (**(code **)(*param_1 + 0xb0))();
  return;
}



// --- FUN_009814d0 @ 009814d0 (156 bytes) ---

void __fastcall FUN_009814d0(int param_1)

{
  int iVar1;
  
  switch(*(undefined4 *)(param_1 + 0x1cc)) {
  case 500:
    FUN_009d2b70(0);
    iVar1 = *(int *)(param_1 + 0x1b8);
    goto LAB_0098154a;
  case 0x1f5:
    FUN_009d2b70(0);
    iVar1 = *(int *)(param_1 + 0x1bc);
    break;
  case 0x1f6:
    FUN_009d2b70(0);
    iVar1 = *(int *)(param_1 + 0x1c0);
    break;
  case 0x1f7:
    FUN_009d2b70(0);
    iVar1 = *(int *)(param_1 + 0x1c4);
    break;
  case 0x1f8:
    FUN_009d2b70(0);
    iVar1 = *(int *)(param_1 + 0x1b4);
    goto LAB_0098154a;
  default:
    goto switchD_009814e8_default;
  }
  if (*(char *)(iVar1 + 0x20) == '\0') {
    iVar1 = *(int *)(param_1 + 0x1b4);
  }
LAB_0098154a:
  if (iVar1 != 0) {
    FUN_009bb490(iVar1);
    *(int *)(*(int *)(param_1 + 4) + 0x28) = iVar1;
    *(undefined4 *)(param_1 + 0x1cc) = *(undefined4 *)(*(int *)(iVar1 + 8) + 4);
  }
switchD_009814e8_default:
  return;
}



// --- FUN_00981580 @ 00981580 (83 bytes) ---

undefined1 FUN_00981580(int param_1,char param_2)

{
  char cVar1;
  
  if (param_1 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null(CSetCadreWnd::KeyPressed)!","UI.log",
                 "..\\FamilySetCadreWnd.cpp",0x153);
    return 0;
  }
  cVar1 = FUN_009bf150();
  if ((cVar1 != '\0') && ((param_2 == '\t' || (param_2 == '\r')))) {
    FUN_009814d0();
  }
  return 0;
}



// --- FUN_009815e0 @ 009815e0 (242 bytes) ---

uint __thiscall FUN_009815e0(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0;
  local_8 = 0;
  while( true ) {
    uVar3 = *(uint *)(param_1 + 0x1e4);
    if ((uVar3 == 0) || (uVar3 = (int)(*(int *)(param_1 + 0x1e8) - uVar3) / 0x1c, uVar3 <= local_c))
    {
      return uVar3 & 0xffffff00;
    }
    if ((*(int *)(param_1 + 0x1e4) == 0) ||
       ((uint)((*(int *)(param_1 + 0x1e8) - *(int *)(param_1 + 0x1e4)) / 0x1c) <= local_c)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(param_1 + 0x1e4) + local_8;
    uVar3 = *(uint *)(param_2 + 0x14);
    if (*(uint *)(param_2 + 0x18) < 0x10) {
      iVar5 = param_2 + 4;
    }
    else {
      iVar5 = *(int *)(param_2 + 4);
    }
    uVar1 = *(uint *)(iVar2 + 0x14);
    uVar4 = uVar1;
    if (uVar3 <= uVar1) {
      uVar4 = uVar3;
    }
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    iVar2 = FUN_004fe2e0(iVar2,iVar5,uVar4);
    if (((iVar2 == 0) && (uVar3 <= uVar1)) && (uVar1 == uVar3)) break;
    local_c = local_c + 1;
    local_8 = local_8 + 0x1c;
  }
  return 1;
}



// --- FUN_009816e0 @ 009816e0 (190 bytes) ---

uint __thiscall FUN_009816e0(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 local_8;
  
  uVar3 = 0;
  local_8 = 0;
  while (uVar2 = *(uint *)(param_1 + 0x1d4), uVar2 != 0) {
    uVar2 = (int)(*(int *)(param_1 + 0x1d8) - uVar2) / 0x1c;
    if (uVar2 <= uVar3) break;
    if (uVar3 != param_3) {
      if ((*(int *)(param_1 + 0x1d4) == 0) ||
         ((uint)((*(int *)(param_1 + 0x1d8) - *(int *)(param_1 + 0x1d4)) / 0x1c) <= uVar3)) {
        FUN_004dd294();
      }
      if (*(uint *)(param_2 + 0x18) < 0x10) {
        iVar1 = param_2 + 4;
      }
      else {
        iVar1 = *(int *)(param_2 + 4);
      }
      iVar1 = FUN_00535f10(0,*(undefined4 *)(*(int *)(param_1 + 0x1d4) + local_8 + 0x14),iVar1,
                           *(undefined4 *)(param_2 + 0x14));
      if (iVar1 == 0) {
        return 1;
      }
    }
    uVar3 = uVar3 + 1;
    local_8 = local_8 + 0x1c;
  }
  return uVar2 & 0xffffff00;
}



// --- FUN_009817a0 @ 009817a0 (368 bytes) ---

undefined4 __fastcall FUN_009817a0(int param_1)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int local_c;
  int local_8;
  
  uVar6 = 0;
  local_8 = 0;
  do {
    if ((*(int *)(param_1 + 0x1e4) == 0) ||
       ((uint)((*(int *)(param_1 + 0x1e8) - *(int *)(param_1 + 0x1e4)) / 0x1c) <= uVar6)) {
      return 0;
    }
    if ((*(int *)(param_1 + 0x1d4) == 0) ||
       ((uint)((*(int *)(param_1 + 0x1d8) - *(int *)(param_1 + 0x1d4)) / 0x1c) <= uVar6)) {
      FUN_004dd294();
    }
    local_c = *(int *)(param_1 + 0x1d4) + local_8;
    if ((*(int *)(param_1 + 0x1e4) == 0) ||
       ((uint)((*(int *)(param_1 + 0x1e8) - *(int *)(param_1 + 0x1e4)) / 0x1c) <= uVar6)) {
      FUN_004dd294();
    }
    iVar4 = *(int *)(param_1 + 0x1e4) + local_8;
    uVar1 = *(uint *)(local_c + 0x14);
    if (*(uint *)(local_c + 0x18) < 0x10) {
      local_c = local_c + 4;
    }
    else {
      local_c = *(int *)(local_c + 4);
    }
    uVar2 = *(uint *)(iVar4 + 0x14);
    uVar5 = uVar2;
    if (uVar1 <= uVar2) {
      uVar5 = uVar1;
    }
    if (*(uint *)(iVar4 + 0x18) < 0x10) {
      iVar4 = iVar4 + 4;
    }
    else {
      iVar4 = *(int *)(iVar4 + 4);
    }
    iVar4 = FUN_004fe2e0(iVar4,local_c,uVar5);
    if (((iVar4 != 0) || (uVar2 < uVar1)) || (uVar2 != uVar1)) {
      if ((*(int *)(param_1 + 0x1d4) == 0) ||
         ((uint)((*(int *)(param_1 + 0x1d8) - *(int *)(param_1 + 0x1d4)) / 0x1c) <= uVar6)) {
        FUN_004dd294();
      }
      cVar3 = FUN_009816e0(*(int *)(param_1 + 0x1d4) + local_8,uVar6);
      if (cVar3 != '\0') {
        return 1;
      }
    }
    uVar6 = uVar6 + 1;
    local_8 = local_8 + 0x1c;
  } while( true );
}



// --- FUN_00981910 @ 00981910 (150 bytes) ---

undefined4 * __fastcall FUN_00981910(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00c18848;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0082e110(0x24);
  *param_1 = CSetCadreWnd::vftable;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  *(undefined1 *)(param_1 + 0x72) = 0;
  param_1[0x73] = 0;
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  param_1[0x7b] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009819b0 @ 009819b0 (126 bytes) ---

void __fastcall FUN_009819b0(undefined4 *param_1)

{
  *param_1 = CSetCadreWnd::vftable;
  if (param_1[0x79] != 0) {
    FUN_004fd590(param_1[0x79],param_1[0x7a],param_1 + 0x78,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x79]);
  }
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  param_1[0x7b] = 0;
  if (param_1[0x75] != 0) {
    FUN_004fd590(param_1[0x75],param_1[0x76],param_1 + 0x74,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x75]);
  }
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  FUN_0082e2f0();
  return;
}



