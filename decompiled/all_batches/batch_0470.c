// === GrandFantasia.exe FULL DECOMPILE batch_0470.c (funcs 18761..18800 / 52225) ===

// --- FUN_008fb920 @ 008fb920 (315 bytes) ---

void __thiscall
FUN_008fb920(int param_1,undefined2 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  int local_c;
  int local_8;
  
  iVar3 = (int)(short)param_2;
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CSlot::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(iVar3);
    iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\KusoCombineWnd.cpp",iVar3);
    }
    else {
      FUN_008a7e30(&local_c,&param_2);
      iVar3 = *(int *)(param_1 + 0xb0);
      if ((local_c == 0) || (local_c != param_1 + 0xac)) {
        FUN_004dd294();
      }
      if (local_8 != iVar3) {
        if (local_c == 0) {
          FUN_004dd294();
        }
        if (local_8 == *(int *)(local_c + 4)) {
          FUN_004dd294();
        }
        param_2 = *(undefined2 **)(local_8 + 0x10);
        if ((param_2 != (undefined2 *)0x0) || (DAT_00000004 != '\0')) {
          FUN_00604210();
          uVar1 = param_4;
          iVar3 = FUN_00694510(param_3,param_4);
          if (iVar3 != 0) {
            *(undefined4 *)(iVar2 + 0x1c) = *(undefined4 *)(iVar3 + 0x5c);
            if (*(int *)(iVar3 + 0x5c) != 0) {
              FUN_009c3c50(*(int *)(iVar3 + 0x5c),0,0);
              FUN_006d40c0(iVar2,*(undefined4 *)(iVar3 + 0x5c));
              uVar4 = param_5;
              if ((short)param_5 == 0) {
                uVar4 = 0;
              }
              FUN_009c39f0(uVar4,0xffffff,0);
            }
            *param_2 = (short)param_3;
            param_2[1] = (short)uVar1;
            FUN_006deaf0(param_3,uVar1,1);
          }
        }
      }
    }
  }
  return;
}



// --- FUN_008fba60 @ 008fba60 (422 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_008fba60(int param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  undefined1 local_28 [12];
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c14750;
  local_10 = ExceptionList;
  iVar4 = (int)(short)param_2;
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CSlot::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    ExceptionList = &local_10;
    uVar2 = FUN_009c0700(iVar4);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\KusoCombineWnd.cpp",iVar4);
    }
    else {
      FUN_008a7e30(&local_18,&param_2);
      local_1c = *(int *)(param_1 + 0xb0);
      if ((local_18 == 0) || (local_18 != param_1 + 0xac)) {
        FUN_004dd294();
      }
      if (local_14 != local_1c) {
        if (local_18 == 0) {
          FUN_004dd294();
        }
        if (local_14 == *(int *)(local_18 + 4)) {
          FUN_004dd294();
        }
        puVar1 = *(undefined2 **)(local_14 + 0x10);
        if ((puVar1 != (undefined2 *)0x0) || (DAT_00000004 != '\0')) {
          FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
          local_8 = 0;
          piVar3[7] = 0;
          FUN_009c1f20();
          FUN_009ecf20(0xe);
          param_2 = FUN_00455150("Slot32.dds");
          local_8._0_1_ = 1;
          iVar4 = FUN_009bbd10(&param_2,1);
          local_8 = (uint)local_8._1_3_ << 8;
          FUN_00401710();
          FUN_009ecf70(DAT_00d4499c);
          if (iVar4 != 0) {
            FUN_009c4920(iVar4);
            (**(code **)(*piVar3 + 0x34))(local_28);
          }
          FUN_006deaf0(*puVar1,puVar1[1],0);
          FUN_009c39f0(0,0xffffff,0);
          *puVar1 = 0xffff;
          puVar1[1] = 0xffff;
          local_8 = 0xffffffff;
          FUN_009d79a0();
        }
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008fbc10 @ 008fbc10 (59 bytes) ---

undefined4 __thiscall FUN_008fbc10(int param_1,int param_2)

{
  short *psVar1;
  
  psVar1 = (short *)FUN_008fb8b0(*(undefined4 *)(*(int *)(param_2 + 8) + 4));
  if (((psVar1 != (short *)0x0) && (*psVar1 != -1)) && ((char)psVar1[2] != '\0')) {
    *(undefined1 *)(param_1 + 200) = 1;
    return 1;
  }
  return 0;
}



// --- FUN_008fbc50 @ 008fbc50 (113 bytes) ---

undefined4 FUN_008fbc50(int param_1,int *param_2)

{
  short *psVar1;
  
  if ((((param_1 == 4000) || (param_1 == 0xfa1)) || (param_1 == 0xfa2)) || (param_1 - 0x1005U < 6))
  {
    psVar1 = (short *)FUN_008fb8b0(param_1);
    if ((psVar1 != (short *)0x0) && ((char)psVar1[2] != '\0')) {
      *param_2 = (*psVar1 != -1) + 1;
      return 1;
    }
  }
  if (param_1 == 5000) {
    *param_2 = 8;
    return 1;
  }
  return 0;
}



// --- FUN_008fbcd0 @ 008fbcd0 (551 bytes) ---

undefined4 __thiscall
FUN_008fbcd0(int param_1,undefined1 *param_2,int param_3,undefined4 param_4,int param_5)

{
  int *piVar1;
  short sVar2;
  short *psVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (((((param_3 == 4000) || (param_3 == 0xfa1)) || (param_3 == 0xfa2)) || (param_3 - 0x1005U < 6))
     && ((psVar3 = (short *)FUN_008fb8b0(param_3), psVar3 != (short *)0x0 &&
         ((char)psVar3[2] != '\0')))) {
    if (*psVar3 == -1) {
      uVar4 = 0x3010;
      if (param_3 == 4000) {
        uVar4 = 0x300e;
      }
      else if (param_3 == 0xfa1) {
        uVar4 = 0x300f;
      }
      else if (param_3 == 0xfa2) {
        uVar4 = 0x30b;
      }
      iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(uVar4);
      if (0xf < *(uint *)(iVar5 + 0x18)) {
        FUN_005000d0(*(undefined4 *)(iVar5 + 4));
        *param_2 = 1;
        return 1;
      }
      FUN_005000d0(iVar5 + 4);
      *param_2 = 1;
      return 1;
    }
    FUN_00604210();
    iVar5 = FUN_00694510(*psVar3,psVar3[1]);
    if ((iVar5 != 0) && (*(int *)(iVar5 + 0x5c) != 0)) {
      if (param_5 != 0) {
        *(int *)(param_5 + 0x48) = iVar5;
      }
      *param_2 = 1;
      return 1;
    }
  }
  else if (param_3 == 5000) {
    ___RTDynamicCast(param_5,0,&SDETAIL_TIPS::RTTI_Type_Descriptor,
                     &SDETAIL_TIPS_UI::RTTI_Type_Descriptor,0);
    uVar7 = 0;
    if (*(int *)(*(int *)(param_1 + 0xa4) + 0x50) != 0) {
      do {
        iVar5 = *(int *)(param_1 + 0xa4);
        iVar6 = *(int *)(iVar5 + 0x58) + uVar7;
        if (*(int *)(iVar5 + 0x70) == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(iVar5 + 0x74) - *(int *)(iVar5 + 0x70) >> 2;
        }
        if (iVar5 <= iVar6) {
          return 0;
        }
        FUN_009c5230(&local_14,uVar7);
        piVar1 = DAT_00d7c4e4;
        if (((local_14 < DAT_00d77b5c) && (DAT_00d77b5c < local_c)) &&
           ((local_10 < DAT_00d77b60 && (DAT_00d77b60 < local_8)))) {
          if (*(int *)(param_1 + 0xbc) == 0) {
            sVar2 = 0;
          }
          else {
            sVar2 = (short)(*(int *)(param_1 + 0xc0) - *(int *)(param_1 + 0xbc) >> 1);
          }
          if (sVar2 <= iVar6) {
            return 0;
          }
          psVar3 = (short *)FUN_00629ac0(iVar6);
          iVar5 = (**(code **)(*piVar1 + 0x24))((int)*psVar3);
          if (iVar5 == 0) {
            return 0;
          }
          if (param_5 != 0) {
            psVar3 = (short *)FUN_00629ac0(iVar6);
            *(int *)(param_5 + 0x48) = (int)*psVar3;
            *param_2 = 1;
          }
          return 1;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(uint *)(*(int *)(param_1 + 0xa4) + 0x50));
    }
  }
  return 0;
}



// --- FUN_008fbf00 @ 008fbf00 (411 bytes) ---

/* WARNING: Type propagation algorithm not settling */

void FUN_008fbf00(void)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  undefined4 *******pppppppuVar6;
  int iVar7;
  char *pcVar8;
  undefined1 local_50 [4];
  undefined4 local_4c;
  uint local_38;
  undefined4 *******local_30 [4];
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c14775;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x302b);
  if (*(uint *)(iVar3 + 0x18) < 0x10) {
    pcVar8 = (char *)(iVar3 + 4);
  }
  else {
    pcVar8 = *(char **)(iVar3 + 4);
  }
  local_1c = 0xf;
  local_20 = 0;
  local_30[0] = (undefined4 *******)((uint)local_30[0] & 0xffffff00);
  pcVar4 = pcVar8;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar8,(int)pcVar4 - (int)(pcVar8 + 1));
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  if (DAT_00d7775c == (int *)0x0) {
    piVar5 = (int *)FUN_00401370(0xd0);
    local_8._0_1_ = 1;
    local_14 = piVar5;
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      FUN_009ce420();
      *piVar5 = (int)CCheckToKusoCombineDlg::vftable;
      DAT_00d7775c = piVar5;
    }
    local_8._0_1_ = 0;
    uVar2 = (undefined1)local_8;
    local_8._0_1_ = 0;
    if (piVar5 != (int *)0x0) {
      local_18 = 0;
      local_14 = (int *)0x0;
      pppppppuVar6 = local_30[0];
      if (local_1c < 0x10) {
        pppppppuVar6 = local_30;
      }
      FUN_00409840(pppppppuVar6);
      local_8._0_1_ = 2;
      FUN_009d02a0(local_50,&local_18,3,0,8,0,0,0);
      local_8._0_1_ = 0;
      if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_4c);
      }
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24f);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        iVar3 = iVar3 + 4;
      }
      else {
        iVar3 = *(int *)(iVar3 + 4);
      }
      iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
      if (*(uint *)(iVar7 + 0x18) < 0x10) {
        iVar7 = iVar7 + 4;
      }
      else {
        iVar7 = *(int *)(iVar7 + 4);
      }
      FUN_009ce5a0(iVar7,iVar3,0);
      FUN_009ce170();
      *(undefined1 *)((int)piVar5 + 0xbe) = 1;
      uVar2 = (undefined1)local_8;
    }
  }
  else {
    (**(code **)(*DAT_00d7775c + 0x5c))(1);
    FUN_009ce170();
    uVar2 = (undefined1)local_8;
  }
  local_8._0_1_ = uVar2;
  if (local_1c < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_30[0]);
}



// --- FUN_008fc0b0 @ 008fc0b0 (280 bytes) ---

void FUN_008fc0b0(void)

{
  int iVar1;
  undefined1 local_18 [12];
  undefined2 local_c [2];
  undefined2 *local_8;
  
  local_8 = (undefined2 *)FUN_00401370(6);
  if (local_8 == (undefined2 *)0x0) {
    local_8 = (undefined2 *)0x0;
  }
  else {
    *local_8 = 0xffff;
    local_8[1] = 0xffff;
    *(undefined1 *)(local_8 + 2) = 0;
  }
  *(undefined1 *)(local_8 + 2) = 1;
  local_c[0] = 4000;
  FUN_0084c410(local_18,local_c);
  local_8 = (undefined2 *)FUN_00401370(6);
  if (local_8 == (undefined2 *)0x0) {
    local_8 = (undefined2 *)0x0;
  }
  else {
    *local_8 = 0xffff;
    local_8[1] = 0xffff;
    *(undefined1 *)(local_8 + 2) = 0;
  }
  *(undefined1 *)(local_8 + 2) = 1;
  local_c[0] = 0xfa1;
  FUN_0084c410(local_18,local_c);
  local_8 = (undefined2 *)FUN_00401370(6);
  if (local_8 == (undefined2 *)0x0) {
    local_8 = (undefined2 *)0x0;
  }
  else {
    *local_8 = 0xffff;
    local_8[1] = 0xffff;
    *(undefined1 *)(local_8 + 2) = 0;
  }
  *(undefined1 *)(local_8 + 2) = 1;
  local_c[0] = 0xfa2;
  FUN_0084c410(local_18,local_c);
  iVar1 = 0x1005;
  do {
    local_8 = (undefined2 *)FUN_00401370(6);
    if (local_8 == (undefined2 *)0x0) {
      local_8 = (undefined2 *)0x0;
    }
    else {
      *local_8 = 0xffff;
      local_8[1] = 0xffff;
      *(undefined1 *)(local_8 + 2) = 0;
    }
    local_c[0] = (undefined2)iVar1;
    FUN_0084c410(local_18,local_c);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x100b);
  return;
}



// --- FUN_008fc1d0 @ 008fc1d0 (505 bytes) ---

undefined4 __thiscall FUN_008fc1d0(int *param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 local_14;
  int *local_10;
  int local_c;
  int local_8;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 1;
  }
  FUN_006d36d0(param_1[1],0xbb9,0x2fc8,"..\\KusoCombineWnd.cpp");
  FUN_006d36d0(param_1[1],0xbba,0x2fc9,"..\\KusoCombineWnd.cpp");
  FUN_006d36d0(param_1[1],0xbbb,0x2fc7,"..\\KusoCombineWnd.cpp");
  FUN_006d36d0(param_1[1],0xbbc,0x2fca,"..\\KusoCombineWnd.cpp");
  FUN_006d36d0(param_1[1],0xbbd,0x2fcb,"..\\KusoCombineWnd.cpp");
  FUN_006d36d0(param_1[1],0xbbe,0x3081,"..\\KusoCombineWnd.cpp");
  FUN_006d36d0(param_1[1],0x44e,0x127,"..\\KusoCombineWnd.cpp");
  FUN_006d36d0(param_1[1],0x44f,0x128,"..\\KusoCombineWnd.cpp");
  FUN_0070b390(param_1 + 0x29,5000,"..\\KusoCombineWnd.cpp");
  FUN_0070b400(param_1 + 0x2a,2000,"..\\KusoCombineWnd.cpp");
  FUN_009c4d60(500);
  FUN_008fc0b0();
  FUN_009bfcb0();
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))();
  local_c = (DAT_00d71354 / 2 - piVar2[2]) + *piVar2;
  local_8 = ((DAT_00d71358 - piVar2[3]) + piVar2[1]) / 2;
  (**(code **)(*param_1 + 0x1c))(&local_c,0);
  FUN_009bfa80("KUSOCOMBINE",0);
  param_2 = 0x3e9;
  (**(code **)(*DAT_00d76b9c + 0x10))(4,&param_2);
  uVar3 = (**(code **)(*DAT_00d76c38 + 0x20))();
  cVar1 = FUN_009bf160(uVar3);
  if ((cVar1 == '\0') && (cVar1 = FUN_009bf710(), cVar1 == '\0')) {
    return 1;
  }
  local_c = piVar2[2];
  local_8 = piVar2[1];
  local_10 = &local_c;
  local_14 = 0x48;
  (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_14);
  return 1;
}



// --- FUN_008fc3d0 @ 008fc3d0 (844 bytes) ---

void __fastcall FUN_008fc3d0(int param_1)

{
  ushort *puVar1;
  int iVar2;
  char cVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ushort *puVar8;
  undefined1 local_58 [32];
  int local_38;
  int local_34;
  int local_30;
  uint local_2c;
  int local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1478f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_28 = param_1;
  FUN_009c5940();
  FUN_005f9fb0();
  *(undefined1 *)(param_1 + 0xc9) = 0;
  puVar4 = (undefined2 *)FUN_008fb8b0(4000);
  if (puVar4 != (undefined2 *)0x0) {
    iVar5 = FUN_00604210();
    local_2c = *(uint *)(iVar5 + 0x208);
    iVar5 = FUN_00694510(*puVar4,puVar4[1]);
    if (((iVar5 != 0) && (*(int *)(iVar5 + 0x5c) != 0)) &&
       (local_24 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(int *)(iVar5 + 0x5c)), local_24 != 0)) {
      local_1c = 0xffffff;
      local_18 = 0x1ce16f;
      local_20 = 1;
      local_14 = 2;
      if (*(short *)(iVar5 + 0x96) != 0) {
        iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x24))(*(short *)(iVar5 + 0x96));
        if (iVar5 == 0) {
          ExceptionList = local_10;
          return;
        }
        local_20 = *(int *)(iVar5 + 0x50);
      }
      switch(local_20) {
      case 2:
        local_1c = 0x1ce16f;
        local_18 = 0xe6f405;
        local_14 = 3;
        break;
      case 3:
        local_1c = 0xe6f405;
        local_18 = 0xffff;
        local_14 = 5;
        break;
      case 5:
        local_1c = 0xffff;
        local_14 = 5;
        local_18 = local_1c;
        break;
      case 6:
        local_1c = 0xec14fc;
        local_14 = 6;
        local_18 = local_1c;
        break;
      case 7:
        local_1c = 0xff;
        local_14 = 7;
        local_18 = local_1c;
      }
      local_24 = FUN_006908f0(local_24);
      if (local_24 != 0) {
        *(undefined1 *)(param_1 + 0xc9) = 1;
        local_34 = FUN_00b24250();
        local_30 = **(int **)(local_34 + 4);
        while( true ) {
          iVar2 = local_30;
          iVar5 = local_34;
          iVar6 = FUN_00b24250();
          local_38 = *(int *)(iVar6 + 4);
          if ((iVar5 == 0) || (iVar5 != iVar6)) {
            FUN_004dd294();
          }
          if (iVar2 == local_38) break;
          if (iVar5 == 0) {
            FUN_004dd294();
          }
          if (iVar2 == *(int *)(iVar5 + 4)) {
            FUN_004dd294();
          }
          puVar1 = *(ushort **)(iVar2 + 0x10);
          if (((puVar1 != (ushort *)0x0) && (*(int *)(puVar1 + 0x28) == local_14)) &&
             (cVar3 = FUN_006a39c0(local_24), cVar3 != '\0')) {
            if (*(uint *)(puVar1 + 0x1c) < 0x10) {
              puVar8 = puVar1 + 0x12;
            }
            else {
              puVar8 = *(ushort **)(puVar1 + 0x12);
            }
            FUN_00409840(puVar8);
            local_8 = 0;
            FUN_009c9580(local_58,local_18,0,0);
            local_8 = 0xffffffff;
            FUN_006703d0();
            local_2c = (uint)*puVar1;
            FUN_005fda40(&local_2c);
            *(undefined1 *)(param_1 + 0xc9) = 0;
          }
          FUN_00b36cd0();
        }
        if (local_14 == local_20) {
          *(undefined1 *)(param_1 + 0xc9) = 1;
        }
        else {
          local_34 = FUN_00b24250();
          local_30 = **(int **)(local_34 + 4);
          while( true ) {
            iVar6 = local_30;
            iVar2 = local_34;
            iVar7 = FUN_00b24250();
            iVar5 = *(int *)(iVar7 + 4);
            if ((iVar2 == 0) || (iVar2 != iVar7)) {
              FUN_004dd294();
            }
            if (iVar6 == iVar5) break;
            if (iVar2 == 0) {
              FUN_004dd294();
            }
            if (iVar6 == *(int *)(iVar2 + 4)) {
              FUN_004dd294();
            }
            puVar1 = *(ushort **)(iVar6 + 0x10);
            if (((puVar1 != (ushort *)0x0) && (*(int *)(puVar1 + 0x28) == local_20)) &&
               (cVar3 = FUN_006a39c0(local_24), cVar3 != '\0')) {
              if (*(uint *)(puVar1 + 0x1c) < 0x10) {
                puVar8 = puVar1 + 0x12;
              }
              else {
                puVar8 = *(ushort **)(puVar1 + 0x12);
              }
              FUN_00409840(puVar8);
              local_8 = 1;
              FUN_009c9580(local_58,local_1c,0,0);
              local_8 = 0xffffffff;
              FUN_006703d0();
              local_2c = (uint)*puVar1;
              FUN_005fda40(&local_2c);
            }
            FUN_00b36cd0();
          }
        }
        FUN_008fb7b0();
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008fc740 @ 008fc740 (997 bytes) ---

void FUN_008fc740(void)

{
  char cVar1;
  short sVar2;
  short sVar3;
  ushort *puVar4;
  short *psVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  undefined2 in_FPUControlWord;
  float10 fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined1 local_60 [4];
  int local_5c;
  int local_58;
  undefined4 local_54;
  undefined1 local_50 [4];
  int local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c;
  int local_38;
  longlong local_34;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c147a9;
  local_10 = ExceptionList;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_8 = 1;
  ExceptionList = &local_10;
  puVar4 = (ushort *)FUN_008fb8b0(4000);
  if ((puVar4 != (ushort *)0x0) && (*puVar4 != 0xffff)) {
    local_28 = (uint)puVar4[1];
    local_2c = (uint)*puVar4;
    puVar4 = (ushort *)FUN_008fb8b0(0xfa1);
    if ((puVar4 != (ushort *)0x0) && (*puVar4 != 0xffff)) {
      local_20 = (uint)puVar4[1];
      local_24 = (uint)*puVar4;
      puVar4 = (ushort *)FUN_008fb8b0(0xfa2);
      if ((puVar4 == (ushort *)0x0) || (*puVar4 == 0xffff)) {
        local_18 = 0xffffffff;
        local_1c = 0xffffffff;
      }
      else {
        local_18 = (uint)puVar4[1];
        local_1c = (uint)*puVar4;
      }
      iVar9 = 0x1005;
      do {
        psVar5 = (short *)FUN_008fb8b0(iVar9);
        if ((psVar5 == (short *)0x0) || ((char)psVar5[2] == '\0')) break;
        if (*psVar5 == -1) {
          local_3c = FUN_005f96d0(0x2fce);
          local_40 = 3;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_40);
          goto LAB_008fc8ac;
        }
        FUN_005fda40(psVar5);
        FUN_005fda40(psVar5 + 1);
        iVar9 = iVar9 + 1;
      } while (iVar9 < 0x100b);
      if ((local_5c == 0) || (local_58 - local_5c >> 1 == 0)) {
        if (local_4c != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_4c);
        }
        bVar11 = local_5c == 0;
      }
      else {
        FUN_00604210();
        iVar9 = FUN_00694510(local_2c,local_28);
        if ((iVar9 != 0) && (*(int *)(iVar9 + 0x5c) != 0)) {
          iVar9 = FUN_00694510(local_24,local_20);
          local_38 = iVar9;
          if ((iVar9 != 0) && (*(int *)(iVar9 + 0x5c) != 0)) {
            fVar12 = (float10)(**(code **)(*DAT_00d7c4e4 + 100))(0xd0);
            local_14 = CONCAT22(in_FPUControlWord,(undefined2)local_14);
            local_34 = (longlong)ROUND(fVar12);
            if (*(int *)(iVar9 + 0x5c) == (int)local_34) {
              iVar6 = FUN_006a1fd0();
              if (iVar6 != 0) {
                local_14 = FUN_006908f0(iVar6);
                if (local_14 != 0) {
                  for (uVar10 = 0; (local_5c != 0 && (uVar10 < (uint)(local_58 - local_5c >> 1)));
                      uVar10 = uVar10 + 1) {
                    puVar7 = (undefined2 *)FUN_00629ac0(uVar10);
                    puVar8 = (undefined2 *)FUN_00629ac0(uVar10);
                    iVar9 = FUN_00694510(*puVar8,*puVar7);
                    if ((iVar9 == 0) || (*(int *)(iVar9 + 0x5c) == 0)) goto LAB_008fc8ac;
                    iVar9 = FUN_006a1fd0();
                    if (iVar9 == 0) goto LAB_008fc8ac;
                    iVar9 = FUN_006908f0(iVar9);
                    if (iVar9 != local_14) goto LAB_008fc8ac;
                    iVar9 = local_38;
                  }
                  sVar2 = FUN_008fb690(local_14);
                  uVar14 = *(undefined4 *)(iVar9 + 0x5c);
                  uVar16 = 0;
                  uVar15 = 0;
                  uVar13 = 0;
                  FUN_00604210(0,uVar14,0,0);
                  sVar3 = FUN_006912d0(uVar13,uVar14,uVar15,uVar16);
                  if (sVar3 < sVar2) {
                    local_3c = FUN_005f96d0(0x300b);
                    local_40 = 3;
                    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_40);
                  }
                  else {
                    FUN_0063d2b0(local_2c,local_28,local_24,local_20,local_1c,local_18,local_60,
                                 local_50);
                    local_2c = 0;
                    cVar1 = FUN_006e3de0(&local_2c,0x44e,"..\\KusoCombineWnd.cpp");
                    if (cVar1 != '\0') {
                      FUN_009c0f00(3);
                    }
                  }
                }
              }
            }
          }
LAB_008fc8ac:
          FUN_006b4ab0();
          FUN_006b4ab0();
          ExceptionList = local_10;
          return;
        }
        if (local_4c != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_4c);
        }
        bVar11 = local_5c == 0;
      }
      goto LAB_008fcb1b;
    }
    local_3c = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x300b);
    if (*(uint *)(local_3c + 0x18) < 0x10) {
      local_3c = local_3c + 4;
    }
    else {
      local_3c = *(int *)(local_3c + 4);
    }
    local_40 = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_40);
  }
  if (local_4c != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_4c);
  }
  bVar11 = local_5c == 0;
LAB_008fcb1b:
  local_44 = 0;
  local_48 = 0;
  local_4c = 0;
  if (!bVar11) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_5c);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008fcb40 @ 008fcb40 (53 bytes) ---

void __thiscall FUN_008fcb40(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    iVar1 = FUN_006bc060(0xb9);
    if (iVar1 == 0) {
      return;
    }
    FUN_008fc740();
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_008fcb80 @ 008fcb80 (136 bytes) ---

void __fastcall FUN_008fcb80(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c147d7;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = CKusoCombineWnd::vftable;
  local_8 = 2;
  local_14 = param_1;
  FUN_006344e0();
  puVar1 = param_1 + 0x2b;
  FUN_008fd9a0(puVar1);
  if (param_1[0x2f] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x2f]);
  }
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  local_8 = local_8 & 0xffffff00;
  FUN_00b2a000(local_1c,puVar1,*(undefined4 *)param_1[0x2c],puVar1,(undefined4 *)param_1[0x2c]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x2c]);
}



// --- FUN_008fcc40 @ 008fcc40 (304 bytes) ---

undefined4 __thiscall FUN_008fcc40(int param_1,int param_2)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  switch(*(undefined4 *)(*(int *)(param_2 + 8) + 4)) {
  case 0x3e9:
    FUN_009c77b0(1);
    FUN_008fb7b0();
    return 1;
  case 0x3ea:
    FUN_009c7b70(1);
    FUN_008fb7b0();
    return 1;
  case 0x44c:
  case 0x44f:
    FUN_008fba60(4000);
    FUN_008fba60(0xfa1);
    FUN_008fba60(0xfa2);
    iVar1 = 0x1005;
    do {
      FUN_008fba60(iVar1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < 0x100b);
    FUN_006d1f20();
    local_c = 0x3ea;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xb9,&local_c);
    return 1;
  case 0x44d:
    local_18 = 0xd8;
    local_14 = 0xb9;
    local_10 = 0x2fd1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_18);
    return 1;
  case 0x44e:
    if (*(char *)(param_1 + 0xc9) != '\0') {
      FUN_008fbf00();
      return 0;
    }
    FUN_008fc740();
  }
  return 1;
}



// --- FUN_008fcdf0 @ 008fcdf0 (911 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008fcdf0(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  int local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c14801;
  local_10 = ExceptionList;
  local_14 = 0;
  ExceptionList = &local_10;
  local_18 = param_1;
  FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
  local_8 = 0;
  if (*(int *)(param_1 + 4) == 0) {
LAB_008fcf24:
    FUN_008fba60(0xfa2);
    FUN_008fba60(0xfa1);
    FUN_009c5940();
    *(undefined1 *)(param_1 + 0xc9) = 0;
  }
  else {
    uVar11 = 0;
    pTVar10 = &CSlot::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    uVar3 = FUN_009c0700(4000);
    iVar4 = ___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
    if (iVar4 == 0) {
      FUN_009bfc70("..\\KusoCombineWnd.cpp",4000);
      goto LAB_008fcf24;
    }
    if (*(int *)(iVar4 + 0x1c) < 1) goto LAB_008fcf24;
    FUN_00604210();
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar4 + 0x1c));
    if (iVar4 == 0) goto LAB_008fd167;
    iVar4 = FUN_006908f0(iVar4);
    if (iVar4 == 0) goto LAB_008fcf24;
    if (iVar4 - 0x13U < 6) {
      (**(code **)(*DAT_00d7c4e4 + 100))(0xdd);
      local_14 = FUN_004dcc30();
      local_14 = local_14 & 0xffff;
    }
    if (iVar4 - 0x19U < 6) {
      (**(code **)(*DAT_00d7c4e4 + 100))(0xde);
      local_14 = FUN_004dcc30();
      local_14 = local_14 & 0xffff;
    }
    if ((short)local_14 < 0) {
      local_14 = 0;
      goto LAB_008fcf24;
    }
    if ((short)local_14 < 1) goto LAB_008fcf24;
    FUN_008fc3d0();
  }
  local_1c = 0x1005;
  do {
    uVar7 = local_1c;
    if (*(int *)(param_1 + 4) == 0) break;
    uVar11 = 0;
    pTVar10 = &CSlot::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    uVar3 = FUN_009c0700(local_1c);
    piVar5 = (int *)___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
    if (piVar5 == (int *)0x0) {
      FUN_009bfc70("..\\KusoCombineWnd.cpp",uVar7);
      break;
    }
    FUN_008fba60(uVar7 & 0xffff);
    FUN_009c1f20();
    if ((int)uVar7 < (short)local_14 + 0x1005) {
      FUN_009ecf20(0xe);
      local_20 = FUN_00455150("Slot32.dds");
      local_8._0_1_ = 1;
      local_28 = FUN_009bbd10(&local_20,1);
      local_8 = (uint)local_8._1_3_ << 8;
      local_1c = local_20;
      if (local_20 != 0) {
        uVar2 = *(undefined2 *)(local_20 - 2);
        piVar6 = (int *)(local_20 - 8);
        LOCK();
        iVar4 = *piVar6;
        *piVar6 = *piVar6 + -1;
        UNLOCK();
        param_1 = local_18;
        if (iVar4 == 2) {
          FUN_00401000();
          FUN_00455030(local_1c,uVar2);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
          param_1 = local_18;
        }
      }
      FUN_009ecf70(DAT_00d4499c);
      iVar4 = FUN_008fb8b0(uVar7 & 0xffff);
      if (iVar4 != 0) {
        *(undefined1 *)(iVar4 + 4) = 1;
      }
    }
    else {
      FUN_009ecf20(0xe);
      local_24 = FUN_00455150("invalid.dds");
      local_8._0_1_ = 2;
      local_28 = FUN_009bbd10(&local_24,1);
      iVar4 = local_24;
      local_8 = (uint)local_8._1_3_ << 8;
      if (local_24 != 0) {
        uVar2 = *(undefined2 *)(local_24 + -2);
        piVar6 = (int *)(local_24 + -8);
        LOCK();
        iVar1 = *piVar6;
        *piVar6 = *piVar6 + -1;
        UNLOCK();
        uVar7 = local_1c;
        if (iVar1 == 2) {
          FUN_00401000();
          FUN_00455030(iVar4,uVar2);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
          uVar7 = local_1c;
        }
      }
      FUN_009ecf70(DAT_00d4499c);
      iVar4 = FUN_008fb8b0(uVar7 & 0xffff);
      param_1 = local_18;
      if (iVar4 != 0) {
        *(undefined1 *)(iVar4 + 4) = 0;
      }
    }
    if (local_28 != 0) {
      FUN_009c4920(local_28);
      uVar3 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
      local_8._0_1_ = 3;
      (**(code **)(*piVar5 + 0x34))(uVar3);
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_009d79a0();
    }
    local_1c = uVar7 + 1;
  } while ((int)local_1c < 0x100b);
LAB_008fd167:
  local_8 = 0xffffffff;
  FUN_009d79a0();
  ExceptionList = local_10;
  return;
}



// --- FUN_008fd190 @ 008fd190 (154 bytes) ---

undefined4 * __fastcall FUN_008fd190(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1482f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CKusoCombineWnd::vftable;
  iVar1 = FUN_00b28680();
  param_1[0x2c] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0x2c] + 4) = param_1[0x2c];
  *(undefined4 *)param_1[0x2c] = param_1[0x2c];
  *(undefined4 *)(param_1[0x2c] + 8) = param_1[0x2c];
  param_1[0x2d] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  local_8 = CONCAT31(local_8._1_3_,2);
  *(undefined1 *)(param_1 + 0x32) = 0;
  *(undefined1 *)((int)param_1 + 0xc9) = 0;
  FUN_009c0290(0xb9);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008fd230 @ 008fd230 (82 bytes) ---

undefined4 FUN_008fd230(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 4);
  if ((((iVar1 == 4000) || (iVar1 == 0xfa1)) || (iVar1 == 0xfa2)) || (iVar1 - 0x1005U < 6)) {
    FUN_008fba60(iVar1);
    if (iVar1 == 4000) {
      FUN_008fcdf0();
    }
  }
  return 1;
}



// --- FUN_008fd290 @ 008fd290 (533 bytes) ---

undefined4 __thiscall FUN_008fd290(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  iVar1 = *param_2;
  if (iVar1 < 0x162) {
    if (iVar1 == 0x161) {
      iVar1 = param_2[1];
      FUN_008fba60((short)iVar1);
      if ((short)iVar1 == 4000) {
        FUN_008fcdf0();
        return 1;
      }
    }
    else if (iVar1 == 0xd5) {
      if ((short)param_2[1] == 0) {
        (**(code **)(*DAT_00d76b9c + 0x80))(0x25);
        local_18 = FUN_005f96d0(0x300d);
        local_1c = 3;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_1c);
      }
      else {
        (**(code **)(*DAT_00d76b9c + 0x80))(0x2d);
        local_10 = FUN_005f96d0(0x300c);
        local_14 = 3;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_14);
      }
      FUN_008fba60(4000);
      FUN_008fba60(0xfa1);
      FUN_008fba60(0xfa2);
      FUN_008fcdf0();
      param_2 = (int *)0x0;
      cVar2 = FUN_006e3de0(&param_2,0x44e,"..\\KusoCombineWnd.cpp");
      if (cVar2 != '\0') {
        FUN_009c0f00(0);
        return 1;
      }
    }
    else {
      param_2 = (int *)(iVar1 + -0xd6);
      if (param_2 == (int *)0x0) {
        cVar2 = FUN_006e3de0(&param_2,0x44e,"..\\KusoCombineWnd.cpp");
        if (cVar2 != '\0') {
          FUN_009c0f00(0);
        }
        local_8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24ff);
        if (*(uint *)(local_8 + 0x18) < 0x10) {
          local_8 = local_8 + 4;
        }
        else {
          local_8 = *(int *)(local_8 + 4);
        }
        local_c = 3;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
        return 1;
      }
    }
  }
  else if (iVar1 == 0x3e9) {
    FUN_008fcdf0();
    (**(code **)(*param_1 + 0x5c))(1);
  }
  else if (iVar1 == 0x3ea) {
    FUN_008fba60(4000);
    FUN_008fba60(0xfa1);
    FUN_008fba60(0xfa2);
    FUN_008fcdf0();
    FUN_009bfbd0("KUSOCOMBINE");
    FUN_009bca80(param_1,0);
    return 1;
  }
  return 1;
}



// --- FUN_008fd4b0 @ 008fd4b0 (1194 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_008fd4b0(int param_1)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  undefined2 uVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  short *psVar9;
  short sVar10;
  float10 fVar11;
  undefined4 local_28;
  uint local_24;
  undefined1 *local_20;
  short *local_1c;
  int local_18;
  uint local_14;
  int *local_10;
  uint local_c;
  uint local_8;
  
  local_18 = param_1;
  if (DAT_00d76c00 == 0) {
    FUN_006cf9f0();
  }
  iVar7 = *(int *)(DAT_00d76c00 + 8);
  if (iVar7 == 0) {
    return 0;
  }
  piVar1 = *(int **)(*(int *)(iVar7 + 8) + 4);
  local_10 = piVar1;
  if (DAT_00d779dc == DAT_00d779d4) {
    FUN_008fba60(piVar1);
    if (piVar1 != (int *)0xfa0) {
      return 0;
    }
    FUN_008fcdf0();
    return 0;
  }
  iVar6 = ___RTDynamicCast(*(undefined4 *)(*(int *)(param_1 + 4) + 0x28),0,
                           &CWnd::RTTI_Type_Descriptor,&CSlot::RTTI_Type_Descriptor,0);
  local_14 = (uint)*(ushort *)(*(int *)(iVar6 + 8) + 4);
  iVar7 = ___RTDynamicCast(iVar7,0,&CWnd::RTTI_Type_Descriptor,&CContainerWnd::RTTI_Type_Descriptor,
                           0);
  iVar7 = *(int *)(iVar7 + 0x24);
  FUN_00604210();
  piVar1 = local_10;
  if ((*(int *)(iVar7 + 0x10) != 4) || (cVar3 = FUN_006d7640(local_10), cVar3 == '\0'))
  goto LAB_008fd762;
  if (DAT_00d76c00 == 0) {
    FUN_006cf9f0();
  }
  if (*(char *)(DAT_00d76c00 + 0x11) != '\0') goto LAB_008fd762;
  uVar4 = FUN_006d7760(piVar1);
  local_c = 0xffffffff;
  local_8 = 0xffffffff;
  cVar3 = FUN_00692230(0,uVar4,&local_c,&local_8);
  if (cVar3 == '\0') {
    return 0;
  }
  puVar8 = (undefined1 *)FUN_006945b0(uVar4);
  local_20 = puVar8;
  if (((puVar8 == (undefined1 *)0x0) || (*(int *)(puVar8 + 0x5c) == 0)) ||
     (local_10 = (int *)FUN_006a1fd0(), local_10 == (int *)0x0)) goto LAB_008fd762;
  if ((puVar8[0x91] & 0x60) != 0) {
    (**(code **)(*DAT_00d76b9c + 8))(0x71);
    local_24 = local_c & 0xffff;
    local_20 = (undefined1 *)(local_8 & 0xffff);
    local_28 = 0x12;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_28);
    local_24 = 0xf5;
    local_20 = (undefined1 *)0x0;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_24);
    local_24 = 0x10b;
    local_20 = (undefined1 *)0xe;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_24);
    return 0;
  }
  local_1c = (short *)FUN_008fb8b0(4000);
  uVar2 = local_14;
  if (((local_1c == (short *)0x0) ||
      (psVar9 = (short *)FUN_008fb8b0(local_14), psVar9 == (short *)0x0)) ||
     ((char)psVar9[2] == '\0')) goto LAB_008fd762;
  sVar5 = (short)uVar2;
  if (*psVar9 == -1) {
    if (sVar5 == 4000) goto LAB_008fd6ed;
LAB_008fd72e:
    if (*local_1c == -1) {
      local_28 = 2;
      local_24 = 0x2fcd;
      local_20 = &DAT_00c4f132;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_28);
      goto LAB_008fd762;
    }
    iVar7 = FUN_00694510(*local_1c,local_1c[1]);
    if (((iVar7 == 0) || (*(int *)(iVar7 + 0x5c) == 0)) || (iVar6 = FUN_006a1fd0(), iVar6 == 0))
    goto LAB_008fd762;
    sVar5 = (short)local_14;
    if (sVar5 == 0xfa1) {
      local_1c = (short *)(float)*local_10;
      if (*local_10 < 0) {
        local_1c = (short *)((float)local_1c + _DAT_00c48174);
      }
      fVar11 = (float10)(**(code **)(*DAT_00d7c4e4 + 100))(0xd0);
      if (((NAN((float10)(float)local_1c) || NAN(fVar11)) != ((float10)(float)local_1c == fVar11))
         && (iVar7 = FUN_006908f0(iVar6), iVar7 != 0)) {
        uVar4 = FUN_008fb690(iVar7);
        FUN_008fb920(0xfa1,local_c,local_8,uVar4);
        return 1;
      }
      goto LAB_008fd762;
    }
    if (sVar5 == 0xfa2) {
      if (local_10[0x29] == 0x1f41) {
        FUN_008fb920(0xfa2,local_c,local_8,1);
        return 1;
      }
      goto LAB_008fd762;
    }
    if (5 < (ushort)(sVar5 + 0xeffbU)) {
      return 1;
    }
    local_1c = (short *)FUN_006908f0(iVar6);
    psVar9 = (short *)FUN_006908f0(local_10);
    if (((((local_1c == psVar9) && (*(int *)(iVar6 + 0xa4) == local_10[0x29])) &&
         (*(int *)(iVar6 + 0xa8) == local_10[0x2a])) &&
        (((*(uint *)(iVar6 + 0xb0) & 1) == 0 || ((*(byte *)(local_10 + 0x2c) & 1) != 0)))) &&
       (((*(uint *)(iVar6 + 0xb0) & 2) == 0 || ((*(byte *)(local_10 + 0x2c) & 2) != 0)))) {
      sVar5 = 1;
      iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x24))(*(undefined2 *)(iVar7 + 0x96));
      if (iVar7 != 0) {
        sVar5 = *(short *)(iVar7 + 0x50);
      }
      sVar10 = 1;
      iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x24))(*(undefined2 *)(local_20 + 0x96));
      if (iVar7 != 0) {
        sVar10 = *(short *)(iVar7 + 0x50);
      }
      if (sVar5 == sVar10) {
        FUN_008fb920(local_14,local_c,local_8,0);
        return 1;
      }
    }
    local_24 = 0x2fcf;
  }
  else {
    FUN_008fba60(uVar2);
    if (sVar5 != 4000) goto LAB_008fd72e;
    FUN_008fcdf0();
LAB_008fd6ed:
    iVar7 = FUN_006908f0(local_10);
    if (iVar7 != 0) {
      FUN_008fb920(4000,local_c,local_8,0);
      FUN_008fcdf0();
      return 1;
    }
    local_24 = 0x2fcc;
  }
  local_28 = 2;
  local_20 = &DAT_00c4f132;
  (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_28);
LAB_008fd762:
  (**(code **)(*DAT_00d76b9c + 0x80))(2);
  return 0;
}



// --- FUN_008fd960 @ 008fd960 (46 bytes) ---

undefined4 * __thiscall FUN_008fd960(undefined4 *param_1,byte param_2)

{
  *param_1 = CCheckToKusoCombineDlg::vftable;
  DAT_00d7775c = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008fd9a0 @ 008fd9a0 (151 bytes) ---

void FUN_008fd9a0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = **(int **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 4);
  if (param_1 == 0) {
    FUN_004dd294();
  }
  if (iVar1 != iVar2) {
    if (param_1 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(param_1 + 4)) {
      FUN_004dd294();
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(iVar1 + 0x10));
  }
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
  if (*(char *)(iVar1 + 0x15) == '\0') {
    FUN_00b3a590(*(undefined4 *)(iVar1 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
  *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
  return;
}



// --- FUN_008fda60 @ 008fda60 (30 bytes) ---

undefined4 __thiscall FUN_008fda60(undefined4 param_1,byte param_2)

{
  FUN_008fcb80();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008fda90 @ 008fda90 (24 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_008fda90(undefined4 *param_1)

{
  FUN_009ce420();
  *param_1 = CSetHPWnd::vftable;
  _DAT_00d77764 = param_1;
  return param_1;
}



// --- FUN_008fdae0 @ 008fdae0 (24 bytes) ---

void FUN_008fdae0(void)

{
  if (DAT_00d77760 != 0) {
    *(undefined4 *)(DAT_00d77760 + 0xc4) = 0;
  }
  FUN_009ce1f0();
  return;
}



// --- FUN_008fdb00 @ 008fdb00 (78 bytes) ---

void __fastcall FUN_008fdb00(int *param_1)

{
  int *piVar1;
  int local_c [2];
  
  (**(code **)(*(int *)param_1[1] + 0x1c))();
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))();
  local_c[0] = (*piVar1 - piVar1[2]) + -0x82 + DAT_00d779c4;
  local_c[1] = 0;
  (**(code **)(*param_1 + 0x1c))(local_c,0);
  return;
}



// --- FUN_008fdb50 @ 008fdb50 (184 bytes) ---

void __thiscall FUN_008fdb50(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  int local_c;
  undefined4 local_8;
  
  if (param_1[1] != 0) {
    uVar10 = 0;
    pTVar9 = &CText::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar4 = FUN_009c0700(param_2);
    iVar5 = ___RTDynamicCast(uVar4,uVar7,pTVar8,pTVar9,uVar10);
    param_1[0x29] = iVar5;
    if (iVar5 == 0) {
      FUN_009bfc70("..\\PKPalaceWnd.cpp",param_2);
    }
    if (param_1[0x29] != 0) {
      iVar5 = *(int *)(param_1[0x29] + 8);
      iVar1 = *(int *)(iVar5 + 0x14);
      local_c = *(int *)(iVar5 + 0xc);
      iVar2 = *(int *)(iVar5 + 0xc);
      local_8 = *(undefined4 *)(iVar5 + 0x10);
      piVar6 = (int *)(**(code **)(*param_1 + 0x20))();
      iVar5 = piVar6[2];
      iVar3 = *piVar6;
      piVar6 = (int *)(**(code **)(*param_1 + 0x20))();
      local_c = ((iVar5 - iVar3) - (iVar1 - iVar2)) / 2 + *piVar6;
      (**(code **)(*(int *)param_1[0x29] + 0x10))(&local_c);
    }
  }
  return;
}



// --- FUN_008fdc10 @ 008fdc10 (422 bytes) ---

void __thiscall
FUN_008fdc10(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c14848;
  local_10 = ExceptionList;
  local_20 = 0x100;
  local_1c = 0x20;
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CText::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    ExceptionList = &local_10;
    uVar1 = FUN_009c0700(param_3);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    *(int *)(param_1 + 0xa4) = iVar2;
    if (iVar2 == 0) {
      FUN_009bfc70("..\\PKPalaceWnd.cpp",param_3);
    }
    if (*(int *)(param_1 + 0xa4) != 0) {
      DAT_00d75954 = FUN_009f6dc0(2);
      iVar2 = FUN_00605ea0(param_4,param_5,&local_20,2,0);
      if (iVar2 != 0) {
        *(ushort *)(iVar2 + 0x1c) = *(ushort *)(iVar2 + 0x1c) & 0xfff5 | 4;
        FUN_00506500(1);
        FUN_009c4920(iVar2);
        uVar1 = FUN_009d7950(0,0,(float)DAT_00d75938,(float)DAT_00d7593c);
        local_8 = 0;
        (**(code **)(**(int **)(param_1 + 0xa4) + 0x34))(uVar1);
        local_8 = 0xffffffff;
        FUN_009d79a0();
        local_18 = FUN_004dcc30();
        local_14 = FUN_004dcc30();
        (**(code **)(**(int **)(param_1 + 0xa4) + 0x14))(&local_18);
        (**(code **)(**(int **)(param_1 + 0xa4) + 0x38))(1);
        *param_2 = local_18;
        param_2[1] = local_14;
        ExceptionList = local_10;
        return;
      }
    }
  }
  *param_2 = 0;
  param_2[1] = 0;
  ExceptionList = local_10;
  return;
}



// --- FUN_008fddc0 @ 008fddc0 (67 bytes) ---

void __fastcall FUN_008fddc0(undefined4 *param_1)

{
  *param_1 = CPKPalaceWnd::vftable;
  DAT_00d77760 = 0;
  if (param_1[0x2e] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x2e]);
  }
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  return;
}



// --- FUN_008fde10 @ 008fde10 (262 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_008fde10(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int local_c [2];
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return;
  }
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x6c))(0x1c);
  if (iVar2 == 0) {
    uVar5 = 0xffffff;
  }
  else {
    uVar5 = *(undefined4 *)(iVar2 + 4);
  }
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2f5e);
  if (*(uint *)(iVar3 + 0x18) < 0x10) {
    iVar3 = iVar3 + 4;
  }
  else {
    iVar3 = *(int *)(iVar3 + 4);
  }
  FUN_008fdc10(local_c,0x4e21,iVar3,uVar5,_DAT_00c60430);
  if (iVar2 == 0) {
    uVar5 = 0xffffff;
  }
  else {
    uVar5 = *(undefined4 *)(iVar2 + 4);
  }
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2f5f);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    iVar2 = iVar2 + 4;
  }
  else {
    iVar2 = *(int *)(iVar2 + 4);
  }
  FUN_008fdc10(local_c,0x4e22,iVar2,uVar5,_DAT_00c60430);
  piVar4 = (int *)(**(code **)(*param_1 + 0x20))();
  local_c[0] = (DAT_00d779c4 - piVar4[2]) + -0x82 + *piVar4;
  local_c[1] = 0;
  (**(code **)(*param_1 + 0x1c))(local_c,0);
  *(undefined1 *)((int)param_1 + 0xd) = 1;
  return;
}



// --- FUN_008fdf20 @ 008fdf20 (631 bytes) ---

void __fastcall FUN_008fdf20(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int local_c;
  int local_8;
  
  FUN_009bf130();
  cVar2 = FUN_009bf150();
  if ((cVar2 == '\0') || (*(int *)(param_1 + 0xac) == 10)) {
    cVar2 = FUN_009bf150();
    if (cVar2 == '\0') {
      return;
    }
    piVar1 = (int *)(param_1 + 0xa4);
    cVar2 = FUN_006d6e20(piVar1,21000,"..\\PKPalaceWnd.cpp");
    if (cVar2 != '\0') {
      iVar3 = ((int *)*piVar1)[2];
      local_8 = *(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10);
      local_c = (DAT_00d779c4 - (*(int *)(iVar3 + 0x14) - *(int *)(iVar3 + 0xc))) / 2;
      local_8 = (DAT_00d779c8 - local_8) / 2 - local_8;
      (**(code **)(*(int *)*piVar1 + 0x10))(&local_c);
      FUN_0047d4c0(DAT_00d6fcd8);
    }
    FUN_00605bf0();
    iVar3 = FUN_00621aa0();
    iVar3 = *(int *)(param_1 + 0xb0) - iVar3;
    FUN_00605bf0();
    uVar4 = FUN_00621aa0();
    if (*(uint *)(param_1 + 0xb0) < uVar4) {
      iVar3 = 0;
    }
    uVar7 = 0x3f800000;
    uVar6 = 0xff;
    uVar5 = FUN_004fea80(&DAT_00c9e334,iVar3,0xff,0x3f800000);
    FUN_008fdc10(&local_c,0x5209,uVar5,uVar6,uVar7);
    cVar2 = FUN_006d6e20(piVar1,0x5209,"..\\PKPalaceWnd.cpp");
    if (cVar2 != '\0') {
      iVar3 = ((int *)*piVar1)[2];
      local_c = (DAT_00d779c4 - (*(int *)(iVar3 + 0x14) - *(int *)(iVar3 + 0xc))) / 2;
      local_8 = (DAT_00d779c8 - (*(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10))) / 2;
      (**(code **)(*(int *)*piVar1 + 0x10))(&local_c);
      FUN_0047d4c0(DAT_00d6fcd8);
    }
    cVar2 = FUN_006d6e20(piVar1,0x4e21,"..\\PKPalaceWnd.cpp");
  }
  else {
    FUN_00605bf0();
    iVar3 = FUN_00621aa0();
    iVar3 = *(int *)(param_1 + 0xb0) - iVar3;
    FUN_00605bf0();
    uVar4 = FUN_00621aa0();
    if (*(uint *)(param_1 + 0xb0) < uVar4) {
      iVar3 = 0;
    }
    uVar7 = 0x3f800000;
    uVar6 = 0xffffff;
    uVar5 = FUN_004fea80(&DAT_00c9e334,iVar3,0xffffff,0x3f800000);
    FUN_008fdc10(&local_c,0x4e23,uVar5,uVar6,uVar7);
    FUN_008fdb50(0x4e23);
    iVar3 = param_1 + 0xa4;
    cVar2 = FUN_006d6e20(iVar3,0x4e23,"..\\PKPalaceWnd.cpp");
    if (cVar2 != '\0') {
      FUN_0047d4c0(DAT_00d6fcd8);
    }
    cVar2 = FUN_006d6e20(iVar3,20000,"..\\PKPalaceWnd.cpp");
    if (cVar2 != '\0') {
      FUN_0047d4c0(DAT_00d6fcd8);
    }
    cVar2 = FUN_006d6e20(iVar3,0x4e21,"..\\PKPalaceWnd.cpp");
  }
  if (cVar2 != '\0') {
    FUN_0047d4c0(DAT_00d6fcd8);
  }
  cVar2 = FUN_006d6e20(param_1 + 0xa4,0x4e22,"..\\PKPalaceWnd.cpp");
  if (cVar2 != '\0') {
    FUN_0047d4c0(DAT_00d6fcd8);
  }
  return;
}



// --- FUN_008fe1a0 @ 008fe1a0 (947 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008fe1a0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined4 local_1c;
  undefined1 local_18 [4];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1485a;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0xac) == 1) {
    ExceptionList = &local_10;
    iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2f60);
    if (*(uint *)(iVar1 + 0x18) < 0x10) {
      iVar1 = iVar1 + 4;
    }
    else {
      iVar1 = *(int *)(iVar1 + 4);
    }
  }
  else {
    ExceptionList = &local_10;
    if (*(int *)(param_1 + 0xc4) != 0) {
      ExceptionList = &local_10;
      (**(code **)(**(int **)(param_1 + 0xc4) + 0xa4))();
    }
    iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2f5d);
    if (*(uint *)(iVar1 + 0x18) < 0x10) {
      iVar1 = iVar1 + 4;
    }
    else {
      iVar1 = *(int *)(iVar1 + 4);
    }
  }
  FUN_008fdc10(local_18,20000,iVar1,0xffffff,0x3f800000);
  if (*(int *)(param_1 + 0xac) == 10) {
    iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2f61);
    if (*(uint *)(iVar1 + 0x18) < 0x10) {
      iVar1 = iVar1 + 4;
    }
    else {
      iVar1 = *(int *)(iVar1 + 4);
    }
    FUN_008fdc10(local_18,21000,iVar1,0xffffff,0x3f800000);
  }
  FUN_008fdb50(20000);
  iVar1 = 11000;
  local_14 = 5;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar8 = 0;
      pTVar7 = &CPicture::RTTI_Type_Descriptor;
      pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar5 = 0;
      uVar2 = FUN_009c0700(iVar1 + -1000);
      iVar3 = ___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
      *(int *)(param_1 + 0xa8) = iVar3;
      if (iVar3 == 0) {
        FUN_009bfc70("..\\PKPalaceWnd.cpp",iVar1 + -1000);
      }
      if (*(int *)(param_1 + 0xa8) != 0) {
        (**(code **)(**(int **)(param_1 + 0xa8) + 0x38))(0);
      }
    }
    if (*(int *)(param_1 + 4) != 0) {
      uVar8 = 0;
      pTVar7 = &CPicture::RTTI_Type_Descriptor;
      pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar5 = 0;
      uVar2 = FUN_009c0700(iVar1);
      iVar3 = ___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
      *(int *)(param_1 + 0xa8) = iVar3;
      if (iVar3 == 0) {
        FUN_009bfc70("..\\PKPalaceWnd.cpp",iVar1);
      }
      if (*(int *)(param_1 + 0xa8) != 0) {
        (**(code **)(**(int **)(param_1 + 0xa8) + 0x38))(0);
      }
    }
    iVar1 = iVar1 + 1;
    local_14 = local_14 + -1;
  } while (local_14 != 0);
  uVar4 = 0;
  iVar1 = 10000;
  local_14 = 11000;
  do {
    while( true ) {
      iVar3 = *(int *)(param_1 + 0xb8);
      if ((iVar3 == 0) || ((uint)(*(int *)(param_1 + 0xbc) - iVar3) <= uVar4)) {
        ExceptionList = local_10;
        return;
      }
      if ((iVar3 == 0) || ((uint)(*(int *)(param_1 + 0xbc) - iVar3) <= uVar4)) {
        FUN_004dd294();
      }
      if (*(char *)(uVar4 + *(int *)(param_1 + 0xb8)) != '\0') break;
      if (*(int *)(param_1 + 4) == 0) goto LAB_008fe545;
      uVar8 = 0;
      pTVar7 = &CPicture::RTTI_Type_Descriptor;
      pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar5 = 0;
      uVar2 = FUN_009c0700(local_14);
      iVar3 = ___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
      *(int *)(param_1 + 0xa8) = iVar3;
      if (iVar3 == 0) {
        FUN_009bfc70("..\\PKPalaceWnd.cpp",local_14);
      }
      if (*(int *)(param_1 + 0xa8) == 0) goto LAB_008fe545;
      local_14 = local_14 + 1;
      (**(code **)(**(int **)(param_1 + 0xa8) + 0x38))(1);
      uVar4 = uVar4 + 1;
    }
    if (*(int *)(param_1 + 4) != 0) {
      uVar8 = 0;
      pTVar7 = &CPicture::RTTI_Type_Descriptor;
      pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar5 = 0;
      uVar2 = FUN_009c0700(iVar1);
      iVar3 = ___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
      *(int *)(param_1 + 0xa8) = iVar3;
      if (iVar3 == 0) {
        FUN_009bfc70("..\\PKPalaceWnd.cpp",iVar1);
      }
      if (*(int *)(param_1 + 0xa8) != 0) {
        iVar1 = iVar1 + 1;
        FUN_009d7950(_DAT_00c9f8d8,_DAT_00c93d34,_DAT_00c9f8dc,_DAT_00c9a048);
        local_8 = 0;
        if ((*(int *)(param_1 + 0xb8) == 0) ||
           ((uint)(*(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0xb8)) <= uVar4)) {
          FUN_004dd294();
        }
        if ('\0' < *(char *)(uVar4 + *(int *)(param_1 + 0xb8))) {
          local_24 = _DAT_00c93d44;
          local_1c = _DAT_00c9f8e0;
        }
        (**(code **)(**(int **)(param_1 + 0xa8) + 0x34))(local_28);
        (**(code **)(**(int **)(param_1 + 0xa8) + 0x38))(1);
        local_8 = 0xffffffff;
        FUN_009d79a0();
      }
    }
LAB_008fe545:
    uVar4 = uVar4 + 1;
  } while( true );
}



// --- FUN_008fe560 @ 008fe560 (211 bytes) ---

void __thiscall FUN_008fe560(int *param_1,int param_2)

{
  short sVar1;
  char ***_Str;
  long lVar2;
  undefined1 local_2c [4];
  char **local_28 [4];
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1486c;
  local_10 = ExceptionList;
  if ((DAT_00d77760 == 0) || (param_2 != 0)) {
    ExceptionList = &local_10;
    (**(code **)(*param_1 + 0xa4))();
    ExceptionList = local_10;
    return;
  }
  local_14 = 0xf;
  local_18 = 0;
  local_28[0] = (char **)((uint)local_28[0] & 0xffffff00);
  local_8 = 0;
  ExceptionList = &local_10;
  FUN_009cf100(local_2c);
  _Str = (char ***)local_28[0];
  if (local_14 < 0x10) {
    _Str = local_28;
  }
  lVar2 = _atol((char *)_Str);
  sVar1 = (short)lVar2;
  if (sVar1 < 1) {
    sVar1 = 1;
  }
  else if (99 < sVar1) {
    sVar1 = 100;
  }
  FUN_006380c0((int)sVar1);
  (**(code **)(*param_1 + 0xa4))();
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28[0]);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008fe640 @ 008fe640 (169 bytes) ---

undefined4 * __fastcall FUN_008fe640(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1488c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CPKPalaceWnd::vftable;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  local_8 = 1;
  param_1[0x2c] = 0;
  param_1[0x2b] = 1;
  FUN_009c0290(0xb3);
  FUN_009bf5a0();
  if (DAT_00d77760 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CPKPalaceWnd!","UI.log",
                 "..\\PKPalaceWnd.cpp",0x57);
  }
  DAT_00d77760 = param_1;
  param_1[0x31] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008fe6f0 @ 008fe6f0 (580 bytes) ---

undefined4 __thiscall FUN_008fe6f0(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 local_50 [32];
  undefined4 ***local_30 [5];
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c148b1;
  local_10 = ExceptionList;
  iVar2 = *param_2;
  if (iVar2 < 0x3ea) {
    if (iVar2 == 0x3e9) {
      ExceptionList = &local_10;
      (**(code **)(*param_1 + 0x5c))(1);
      FUN_008fe1a0();
      ExceptionList = local_10;
      return 1;
    }
    if (iVar2 == 0xed) {
      iVar2 = param_2[1];
      if (iVar2 != 0) {
        ExceptionList = &local_10;
        param_1[0x2b] = (int)*(short *)(iVar2 + 0x18);
        param_1[0x2c] = *(int *)(iVar2 + 0x14);
        FUN_005fb9e0(iVar2 + 0x1c);
        FUN_008fe1a0();
        ExceptionList = local_10;
        return 1;
      }
    }
    else if ((iVar2 == 0x15f) && (param_1[0x31] == 0)) {
      ExceptionList = &local_10;
      iVar2 = FUN_00401370(0xd0);
      local_8 = 0;
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_008fda90();
      }
      local_8 = 0xffffffff;
      param_1[0x31] = iVar2;
      if (iVar2 != 0) {
        FUN_005f96d0(0x2f62);
        uVar3 = FUN_005f96d0(0x2f63);
        uVar4 = FUN_005f96d0(0x2f62);
        uVar3 = FUN_004fea80("%s(%s)",uVar4,uVar3);
        FUN_00409840(uVar3);
        local_8 = 1;
        if (local_1c < 0x10) {
          local_30[0] = local_30;
        }
        FUN_00409840(local_30[0]);
        local_8._0_1_ = 2;
        local_18 = 0;
        local_14 = 0;
        cVar1 = FUN_009d02a0(local_50,&local_18,3,0,3,1,100,0);
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_006703d0();
        if (cVar1 == '\0') {
          (**(code **)(*(int *)param_1[0x31] + 0xa4))();
          param_1[0x31] = 0;
          FUN_006703d0();
          ExceptionList = local_10;
          return 1;
        }
        uVar5 = 0;
        uVar3 = FUN_005f96d0(0x128);
        uVar4 = FUN_005f96d0(0x127);
        FUN_009ce5a0(uVar4,uVar3,uVar5);
        FUN_009ce170();
        FUN_006703d0();
        ExceptionList = local_10;
        return 1;
      }
    }
  }
  else if (iVar2 == 0x3ea) {
    ExceptionList = &local_10;
    FUN_009bca80(param_1,0);
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_008fe940 @ 008fe940 (61 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_008fe940(undefined4 *param_1,byte param_2)

{
  *param_1 = CSetHPWnd::vftable;
  _DAT_00d77764 = 0;
  if (DAT_00d77760 != 0) {
    *(undefined4 *)(DAT_00d77760 + 0xc4) = 0;
  }
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008fe980 @ 008fe980 (88 bytes) ---

undefined4 * __thiscall FUN_008fe980(undefined4 *param_1,byte param_2)

{
  *param_1 = CPKPalaceWnd::vftable;
  DAT_00d77760 = 0;
  if (param_1[0x2e] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x2e]);
  }
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008fe9e0 @ 008fe9e0 (5 bytes) ---

undefined1 FUN_008fe9e0(void)

{
  return 1;
}



// --- FUN_008fe9f0 @ 008fe9f0 (33 bytes) ---

undefined4 * __thiscall FUN_008fe9f0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00991a40();
  param_1[0x31] = param_2;
  *param_1 = CIsleMineralWnd::CMineralEnchantWnd::vftable;
  return param_1;
}



// --- FUN_008fea20 @ 008fea20 (98 bytes) ---

void __thiscall FUN_008fea20(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == 0) {
    if (param_1[0x35] == 1) {
      param_1[0x35] = 0;
    }
    iVar2 = param_1[0x35];
    iVar1 = param_1[0x34];
  }
  else {
    if ((param_2 != 1) || (param_1[0x35] != 1)) goto LAB_008fea71;
    iVar1 = param_1[0x34];
    iVar2 = 1;
  }
  FUN_0063c320(iVar1,3,0,iVar2);
LAB_008fea71:
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_008feab0 @ 008feab0 (5 bytes) ---

undefined1 FUN_008feab0(void)

{
  return 1;
}



// --- FUN_008feac0 @ 008feac0 (33 bytes) ---

undefined4 * __thiscall FUN_008feac0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00991a40();
  param_1[0x31] = param_2;
  *param_1 = CIslePlantWnd::CEnchantWnd::vftable;
  return param_1;
}



