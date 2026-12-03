// === GrandFantasia.exe FULL DECOMPILE batch_0350.c (funcs 13961..14000 / 52225) ===

// --- FUN_0074b4d0 @ 0074b4d0 (35 bytes) ---

undefined4 FUN_0074b4d0(int param_1)

{
  if (*(int *)(*(int *)(param_1 + 8) + 4) == 0xfa3) {
    FUN_0074aff0();
    return 1;
  }
  return 0;
}



// --- FUN_0074b500 @ 0074b500 (155 bytes) ---

undefined4 __thiscall FUN_0074b500(int param_1,int param_2)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_2 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\ElfDecomposeWnd.cpp",0x90);
  }
  switch(*(int *)(*(int *)(param_2 + 8) + 4) + -0x1389) {
  case 0:
  case 3:
    FUN_0074a800();
    return 1;
  case 1:
    local_c = *(undefined4 *)(param_1 + 0xa4);
    local_10 = 0xd8;
    local_8 = 0x20ed;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_10);
    break;
  case 2:
    FUN_0074aca0();
    return 1;
  }
  return 1;
}



// --- FUN_0074b5b0 @ 0074b5b0 (310 bytes) ---

undefined4 __fastcall FUN_0074b5b0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 ****ppppuVar4;
  undefined1 local_68 [4];
  undefined4 local_64;
  uint local_50;
  undefined1 local_4c [4];
  uint local_48;
  undefined4 local_38;
  uint local_34;
  undefined1 local_30 [4];
  undefined4 ***local_2c [5];
  uint local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c050d3;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0xb4) == 0) {
    return 0;
  }
  local_14 = (int *)0x0;
  ExceptionList = &local_10;
  cVar1 = FUN_006d6e20(&local_14,0x7d1,"..\\ElfDecomposeWnd.cpp");
  if (cVar1 != '\0') {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2b9);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    FUN_00409840(iVar2);
    local_8 = 0;
    uVar3 = FUN_006829f0(local_68,local_30,&DAT_00c75fa4);
    local_8._0_1_ = 1;
    uVar3 = FUN_006e4370(local_4c,uVar3,*(int *)(param_1 + 0xb4) + 0x220);
    local_8._0_1_ = 2;
    FUN_004095b0(uVar3,0,0xffffffff);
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
    ppppuVar4 = (undefined4 ****)local_2c[0];
    if (local_18 < 0x10) {
      ppppuVar4 = local_2c;
    }
    (**(code **)(*local_14 + 0x48))(ppppuVar4,DAT_00d44290,1);
    if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_2c[0]);
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_0074b6f0 @ 0074b6f0 (21 bytes) ---

void __fastcall FUN_0074b6f0(int *param_1)

{
  FUN_0074b5b0();
  (**(code **)(*param_1 + 0x5c))(0);
  return;
}



// --- FUN_0074b710 @ 0074b710 (304 bytes) ---

byte __thiscall FUN_0074b710(int *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  
  bVar1 = FUN_009c0090(param_2);
  if (bVar1 == 0) {
    return 0;
  }
  bVar2 = FUN_006d36d0(param_1[1],0x7d2,0x24f0,"..\\ElfDecomposeWnd.cpp");
  bVar3 = FUN_006d36d0(param_1[1],0x7d3,0x33c,"..\\ElfDecomposeWnd.cpp");
  bVar4 = FUN_006d36d0(param_1[1],0x7d5,0x24ed,"..\\ElfDecomposeWnd.cpp");
  bVar5 = FUN_006d36d0(param_1[1],0x7d6,0x24f8,"..\\ElfDecomposeWnd.cpp");
  param_2 = 0;
  bVar6 = FUN_006e3de0(&param_2,0x138b,"..\\ElfDecomposeWnd.cpp");
  bVar6 = bVar1 & bVar2 & bVar3 & bVar4 & bVar5 & bVar6;
  if (bVar6 != 0) {
    iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
    if (*(uint *)(iVar7 + 0x18) < 0x10) {
      iVar7 = iVar7 + 4;
    }
    else {
      iVar7 = *(int *)(iVar7 + 4);
    }
    FUN_009c15e0(iVar7);
    FUN_009c0f00(3);
  }
  bVar1 = FUN_006d36d0(param_1[1],0x138c,0x24f,"..\\ElfDecomposeWnd.cpp");
  bVar2 = FUN_006d36d0(param_1[1],0x7d6,0x24f8,"..\\ElfDecomposeWnd.cpp");
  bVar2 = bVar6 & bVar1 & bVar2;
  if (bVar2 != 0) {
    FUN_0074b5b0();
    (**(code **)(*param_1 + 0x5c))(0);
  }
  return bVar2;
}



// --- FUN_0074b840 @ 0074b840 (209 bytes) ---

undefined4 __thiscall FUN_0074b840(int *param_1,int *param_2)

{
  int iVar1;
  
  if ((param_1[0x2d] != 0) || (*param_2 == 0x1b8)) {
    iVar1 = *param_2;
    if (iVar1 < 0x3ea) {
      if (iVar1 == 0x3e9) {
        FUN_0074b5b0();
        (**(code **)(*param_1 + 0x5c))(1);
        return 1;
      }
      if (iVar1 == 0xbe) {
        FUN_0074abd0();
        return 1;
      }
      if (iVar1 == 0xbf) {
        if (param_1[0x2d] != 0) {
          param_1[0x2d] = 0;
          return 1;
        }
      }
      else if (iVar1 == 0x1b8) {
        iVar1 = param_2[1];
        *(short *)(param_1 + 0x2a) = (short)iVar1;
        iVar1 = FUN_00604180((short)iVar1);
        param_1[0x2d] = iVar1;
        return 1;
      }
    }
    else if (iVar1 == 0x3ea) {
      FUN_0074aff0();
      (**(code **)(*param_1 + 0x5c))(0);
    }
    else if (iVar1 == 0x3ec) {
      FUN_009bf150();
      return 1;
    }
  }
  return 1;
}



// --- FUN_0074b920 @ 0074b920 (638 bytes) ---

void FUN_0074b920(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  undefined1 local_5c [4];
  int local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined1 local_4c [4];
  int local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined1 local_3c [4];
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 local_2c [4];
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c050ed;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_1c = (**(code **)(*DAT_00d7c4e4 + 0x98))(param_1);
  if (local_1c == 0) {
    uVar1 = FUN_004fea80("Can\'t get decompose skill id: %ld",param_1,"UI.log",
                         "..\\ElfDecomposeWnd.cpp",0x11e);
    FUN_004fe8f0(0,uVar1);
    ExceptionList = local_10;
    return;
  }
  uVar5 = 0;
  local_14 = 0;
  while( true ) {
    iVar2 = FUN_0074c450(local_2c);
    if (*(int *)(iVar2 + 4) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = (*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4)) / 0x28;
    }
    param_1 = CONCAT13(uVar5 < uVar3,(undefined3)param_1);
    if (local_28 != 0) {
      FUN_0074c2e0(local_28,local_24,local_2c,param_1);
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28);
    }
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    if (uVar5 >= uVar3) {
      ExceptionList = local_10;
      return;
    }
    iVar2 = FUN_0074c450(local_3c);
    if ((*(int *)(iVar2 + 4) == 0) ||
       ((uint)((*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4)) / 0x28) <= uVar5)) {
      FUN_004dd294();
    }
    bVar6 = *(int *)(local_14 + *(int *)(iVar2 + 4)) != 0;
    param_1 = CONCAT13(bVar6,(undefined3)param_1);
    if (local_38 != 0) break;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    if (bVar6) {
      iVar2 = FUN_0074c450(local_5c);
      local_8 = 0;
      iVar4 = FUN_0074c450(local_4c);
      local_8 = CONCAT31(local_8._1_3_,1);
      if ((*(int *)(iVar2 + 4) == 0) ||
         ((uint)((*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4)) / 0x28) <= uVar5)) {
        FUN_004dd294();
      }
      iVar2 = *(int *)(iVar2 + 4) + local_14;
      if ((*(int *)(iVar4 + 4) == 0) ||
         ((uint)((*(int *)(iVar4 + 8) - *(int *)(iVar4 + 4)) / 0x28) <= uVar5)) {
        FUN_004dd294();
      }
      FUN_0074aec0((uVar5 & 0xffff) + 0xfa1,(uVar5 & 0xffff) + 0xbb9,
                   *(undefined4 *)(local_14 + *(int *)(iVar4 + 4)),*(undefined4 *)(iVar2 + 0x20));
      if (local_48 != 0) {
        FUN_0074c2e0(local_48,local_44,local_4c,param_1);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_48);
      }
      local_48 = 0;
      local_44 = 0;
      local_40 = 0;
      local_8 = 0xffffffff;
      if (local_58 != 0) {
        FUN_0074c2e0(local_58,local_54,local_5c,param_1);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_58);
      }
      local_58 = 0;
      local_54 = 0;
      local_50 = 0;
    }
    local_14 = local_14 + 0x28;
    uVar5 = uVar5 + 1;
  }
  FUN_0074c2e0(local_38,local_34,local_3c,param_1);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_38);
}



// --- FUN_0074bbb0 @ 0074bbb0 (1498 bytes) ---

undefined4 FUN_0074bbb0(void)

{
  byte bVar1;
  char cVar2;
  undefined2 uVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined1 local_60 [28];
  undefined4 local_44;
  int *local_40;
  undefined1 *local_3c;
  undefined4 local_38;
  int *local_34;
  undefined1 *local_30;
  int *local_2c;
  undefined4 *local_28;
  uint local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  char local_12;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c050ff;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00d76c00 == 0) {
    ExceptionList = &local_10;
    FUN_006cf9f0();
  }
  iVar6 = *(int *)(DAT_00d76c00 + 8);
  if (iVar6 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  if (DAT_00d779dc == DAT_00d779d4) {
    FUN_0074aff0();
    ExceptionList = local_10;
    return 1;
  }
  uVar10 = *(undefined4 *)(*(int *)(iVar6 + 8) + 4);
  FUN_00604210();
  iVar5 = ___RTDynamicCast(*(undefined4 *)(*(int *)(local_20 + 4) + 0x28),0,
                           &CWnd::RTTI_Type_Descriptor,&CSlot::RTTI_Type_Descriptor,0);
  if ((*(int *)(*(int *)(iVar5 + 8) + 4) == 0xfa3) &&
     (iVar6 = ___RTDynamicCast(iVar6,0,&CWnd::RTTI_Type_Descriptor,
                               &CContainerWnd::RTTI_Type_Descriptor,0),
     *(undefined1 **)(*(int *)(iVar6 + 0x24) + 0x10) == &DAT_00000004)) {
    cVar2 = FUN_006d7640(uVar10);
    if (cVar2 == '\0') {
      ExceptionList = local_10;
      return 1;
    }
    local_28 = (undefined4 *)0x0;
    cVar2 = FUN_006e3e40(&local_28,0xfa3,"..\\ElfDecomposeWnd.cpp");
    if ((cVar2 != '\0') && (0 < (int)local_28[7])) {
      FUN_0074aff0();
    }
    uVar3 = FUN_006d7760(uVar10);
    local_18 = 0xffffffff;
    local_1c = 0xffffffff;
    cVar2 = FUN_00692230(0,uVar3,&local_18,&local_1c);
    if (cVar2 == '\0') {
      ExceptionList = local_10;
      return 0;
    }
    puVar7 = (undefined4 *)FUN_00694510(local_18,local_1c);
    if (puVar7 == (undefined4 *)0x0) {
      ExceptionList = local_10;
      return 0;
    }
    if (puVar7[0x17] == 0) {
      ExceptionList = local_10;
      return 0;
    }
    local_28 = puVar7;
    puVar8 = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x18))(puVar7[0x17]);
    if (puVar8 == (undefined4 *)0x0) {
      ExceptionList = local_10;
      return 0;
    }
    if ((((int)puVar8[0x2a] < 1) || (0xb < (int)puVar8[0x2a])) || (puVar8[0x82] != 0)) {
      (**(code **)(*DAT_00d76b9c + 0x80))(2);
      local_38 = 2;
      local_34 = (int *)0x2553;
      local_30 = &DAT_00c4f132;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_38);
      ExceptionList = local_10;
      return 0;
    }
    local_11 = (short)(ushort)*(byte *)(puVar8 + 0x2f) <= *(short *)(local_20 + 0xaa);
    if (*(short *)((int)puVar7 + 0x96) == 0) {
      sVar4 = FUN_006c37b0();
      if (sVar4 == 0) goto LAB_0074c0f0;
      local_24 = FUN_006c37b0();
      local_24 = local_24 & 0xffff;
    }
    else {
      iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x24))(*(short *)((int)puVar7 + 0x96));
      if (iVar6 == 0) goto LAB_0074c0f0;
      local_24 = (uint)*(ushort *)(iVar6 + 0x50);
    }
    if ((short)local_24 == 0) {
LAB_0074c0f0:
      (**(code **)(*DAT_00d76b9c + 0x80))(2);
      local_44 = 2;
      local_40 = (int *)0x252f;
      local_3c = &DAT_00c4f132;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_44);
      ExceptionList = local_10;
      return 0;
    }
    piVar9 = (int *)FUN_00b24200();
    local_30 = *(undefined1 **)piVar9[1];
    local_40 = piVar9;
    local_34 = piVar9;
    local_2c = piVar9;
    while( true ) {
      local_3c = (undefined1 *)piVar9[1];
      cVar2 = FUN_009ef250(&local_40);
      if (cVar2 == '\0') break;
      iVar6 = FUN_0087bd80();
      if (((*(short *)(*(int *)(iVar6 + 4) + 4) == 4) &&
          (iVar6 = FUN_0087bd80(), *(uint *)(*(int *)(iVar6 + 4) + 0x1c) == (local_24 & 0xffff))) &&
         ((bVar1 = *(byte *)(puVar8 + 0x2f), iVar6 = FUN_0087bd80(), piVar9 = local_2c,
          *(byte *)(*(int *)(iVar6 + 4) + 8) <= bVar1 &&
          (bVar1 = *(byte *)(puVar8 + 0x2f), iVar6 = FUN_0087bd80(), piVar9 = local_2c,
          bVar1 <= *(byte *)(*(int *)(iVar6 + 4) + 9))))) {
        iVar6 = FUN_0087bd80();
        local_12 = FUN_0074a840(*(undefined4 *)(*(int *)(iVar6 + 4) + 0x18));
        iVar6 = FUN_0087bd80();
        uVar10 = **(undefined4 **)(iVar6 + 4);
        *(undefined4 *)(local_20 + 0xb0) = uVar10;
        FUN_0074b920(uVar10);
        FUN_006de5d0(local_18,local_1c);
        *(undefined2 *)(local_20 + 0xac) = (undefined2)local_18;
        *(undefined4 **)(local_20 + 0xb8) = local_28;
        *(undefined2 *)(local_20 + 0xae) = (undefined2)local_1c;
        local_2c = (int *)0x0;
        cVar2 = FUN_006e3e40(&local_2c,0xfa3,"..\\ElfDecomposeWnd.cpp");
        piVar9 = local_2c;
        if (cVar2 != '\0') {
          cVar2 = FUN_006d40c0(local_2c,*puVar8);
          if (cVar2 == '\0') {
            ExceptionList = local_10;
            return 0;
          }
          if (*(ushort *)((int)puVar8 + 0x19e) < 2) {
            uVar3 = 0;
          }
          else {
            uVar3 = *(undefined2 *)(local_28 + 0x1b);
          }
          FUN_009c39f0(uVar3,0xffffff,0);
          FUN_009c18f0(1);
          if (local_11 == '\0') {
            (**(code **)(*piVar9 + 0x24))(0x646464);
            uVar10 = 0x646464;
          }
          else {
            (**(code **)(*piVar9 + 0x24))(0xffffff);
            uVar10 = 0xffffff;
          }
          FUN_009c1f60(uVar10);
        }
        local_20 = 0;
        cVar2 = FUN_006d6e20(&local_20,0x7d4,"..\\ElfDecomposeWnd.cpp");
        if (cVar2 != '\0') {
          uVar10 = FUN_004fea80("LV%hd",*(undefined1 *)(puVar8 + 0x2f));
          FUN_00409840(uVar10);
          local_8 = 0;
          if ((local_11 == '\0') || (local_12 == '\0')) {
            FUN_006d5370(local_60,0xff,1);
            if (local_11 == '\0') {
              local_3c = (undefined1 *)FUN_005f96d0(0x2550);
              local_40 = (int *)0x3;
              (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_40);
            }
          }
          else {
            FUN_006d5370(local_60,0xffffff,1);
          }
          local_8 = 0xffffffff;
          FUN_006703d0();
        }
        local_2c = (int *)0x0;
        cVar2 = FUN_0070b390(&local_2c,0x7da,"..\\ElfDecomposeWnd.cpp");
        if (cVar2 != '\0') {
          uVar10 = FUN_006c3f30();
          FUN_009c98d0(uVar10);
          sVar4 = (short)local_24;
          if (sVar4 == 1) {
            uVar10 = 0x939393;
          }
          else if (sVar4 == 2) {
            uVar10 = 0x1ce16f;
          }
          else if (sVar4 == 3) {
            uVar10 = 0xebab21;
          }
          else if (sVar4 == 4) {
            uVar10 = 0x7bff;
          }
          else if (sVar4 == 5) {
            uVar10 = 0xe1ea;
          }
          else if (sVar4 == 6) {
            uVar10 = 0xec14fc;
          }
          else {
            if (sVar4 != 7) goto LAB_0074c0b2;
            uVar10 = 0xff;
          }
          FUN_009c6570(uVar10);
        }
LAB_0074c0b2:
        local_2c = (int *)0x0;
        cVar2 = FUN_006e3de0(&local_2c,0x138b,"..\\ElfDecomposeWnd.cpp");
        if (cVar2 == '\0') {
          ExceptionList = local_10;
          return 1;
        }
        if (local_11 == '\0') {
          ExceptionList = local_10;
          return 1;
        }
        FUN_009c0f00(0);
        ExceptionList = local_10;
        return 1;
      }
      FUN_00b36cd0();
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_0074c190 @ 0074c190 (90 bytes) ---

void FUN_0074c190(char *param_1)

{
  code *pcVar1;
  char *pcVar2;
  undefined **local_10 [3];
  
  if (param_1 == (char *)0x0) {
    pcVar2 = (char *)0x0;
  }
  else {
    pcVar2 = param_1;
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 0x28) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_10,&param_1);
      local_10[0] = std::bad_alloc::vftable;
      __CxxThrowException_8(local_10,&DAT_00cdaf84);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  FUN_00401370((int)pcVar2 * 0x28);
  return;
}



// --- FUN_0074c1f0 @ 0074c1f0 (30 bytes) ---

undefined4 __thiscall FUN_0074c1f0(undefined4 param_1,byte param_2)

{
  FUN_0074a6e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0074c220 @ 0074c220 (108 bytes) ---

void FUN_0074c220(undefined4 *param_1,undefined4 *param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c05121;
  local_10 = ExceptionList;
  local_8 = 0;
  if (param_1 != (undefined4 *)0x0) {
    ExceptionList = &local_10;
    *param_1 = *param_2;
    param_1[7] = 0xf;
    param_1[6] = 0;
    *(undefined1 *)(param_1 + 2) = 0;
    FUN_004095b0(param_2 + 1,0,0xffffffff);
    param_1[8] = param_2[8];
    *(undefined1 *)(param_1 + 9) = *(undefined1 *)(param_2 + 9);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0074c290 @ 0074c290 (79 bytes) ---

undefined4 __thiscall FUN_0074c290(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (param_2 == 0) {
    return 0;
  }
  if (0x6666666 < param_2) {
    uVar1 = FUN_00538270();
  }
  iVar2 = FUN_0074c190(param_2,uVar1);
  *(int *)(param_1 + 4) = iVar2;
  *(int *)(param_1 + 8) = iVar2;
  *(uint *)(param_1 + 0xc) = iVar2 + param_2 * 0x28;
  return 1;
}



// --- FUN_0074c2e0 @ 0074c2e0 (61 bytes) ---

void FUN_0074c2e0(int param_1,int param_2)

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
      param_1 = param_1 + 0x28;
      puVar1 = puVar1 + 10;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_0074c320 @ 0074c320 (28 bytes) ---

void __thiscall FUN_0074c320(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0074c2e0(param_2,param_3,param_1,param_3);
  return;
}



// --- FUN_0074c340 @ 0074c340 (172 bytes) ---

int __thiscall FUN_0074c340(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c05130;
  local_10 = ExceptionList;
  iVar4 = *(int *)(param_2 + 4);
  if (iVar4 != 0) {
    iVar4 = (*(int *)(param_2 + 8) - iVar4) / 0x28;
  }
  ExceptionList = &local_10;
  cVar3 = FUN_0074c290(iVar4);
  if (cVar3 != '\0') {
    uVar1 = *(uint *)(param_2 + 8);
    local_8 = 0;
    if (uVar1 < *(uint *)(param_2 + 4)) {
      FUN_004dd294();
    }
    uVar2 = *(uint *)(param_2 + 4);
    if (*(uint *)(param_2 + 8) < uVar2) {
      FUN_004dd294();
    }
    param_2 = uVar2 & 0xffffff00;
    uVar5 = FUN_00b70a40(uVar2,uVar1,*(undefined4 *)(param_1 + 4),param_1,param_2,param_2);
    *(undefined4 *)(param_1 + 8) = uVar5;
  }
  ExceptionList = local_10;
  return param_1;
}



// --- Catch_All@0074c3ec @ 0074c3ec (18 bytes) ---

void Catch_All_0074c3ec(void)

{
  code *pcVar1;
  
  FUN_0074c400();
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_0074c400 @ 0074c400 (64 bytes) ---

void __fastcall FUN_0074c400(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_0074c2e0(*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_1,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



// --- FUN_0074c450 @ 0074c450 (35 bytes) ---

undefined4 __thiscall FUN_0074c450(int param_1,undefined4 param_2)

{
  FUN_0074c340(param_1 + 0x20);
  return param_2;
}



// --- FUN_0074c480 @ 0074c480 (24 bytes) ---

undefined4 * __fastcall FUN_0074c480(undefined4 *param_1)

{
  FUN_009ce420();
  *param_1 = CGetCODMailConfirmWnd::vftable;
  DAT_00d76ea4 = param_1;
  return param_1;
}



// --- FUN_0074c4d0 @ 0074c4d0 (24 bytes) ---

undefined4 * __fastcall FUN_0074c4d0(undefined4 *param_1)

{
  FUN_009ce420();
  *param_1 = CMailSendConfirmWnd::vftable;
  DAT_00d76ea8 = param_1;
  return param_1;
}



// --- FUN_0074c4f0 @ 0074c4f0 (232 bytes) ---

undefined4 * __fastcall FUN_0074c4f0(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c05153;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CMailReadWnd::vftable;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  *(undefined1 *)(param_1 + 0x2e) = 0;
  *(undefined1 *)((int)param_1 + 0xb9) = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  *(undefined1 *)(param_1 + 0x33) = 0;
  FUN_009c0290(0x28);
  DAT_00d76eb0 = param_1;
  iVar1 = FUN_00401370(0xf4);
  local_8._0_1_ = 1;
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_006c3880();
  }
  local_8 = (uint)local_8._1_3_ << 8;
  param_1[0x2f] = iVar1;
  if (iVar1 == 0) {
    FUN_004fe8f0(0,"Alloc m_pkMailItem failed","error.log","..\\MailWnd.cpp",0x515);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0074c5f0 @ 0074c5f0 (33 bytes) ---

undefined4 FUN_0074c5f0(int param_1,undefined4 *param_2)

{
  if (param_1 == 4000) {
    *param_2 = 2;
    return 1;
  }
  return 0;
}



// --- FUN_0074c620 @ 0074c620 (67 bytes) ---

undefined4 __thiscall
FUN_0074c620(int param_1,undefined1 *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  
  if ((((param_3 == 4000) && (param_4 == 2)) && (*(int *)(param_5 + 4) == 2)) &&
     ((iVar1 = *(int *)(param_1 + 0xbc), iVar1 != 0 && (*(int *)(iVar1 + 0x5c) != 0)))) {
    *(int *)(param_5 + 0x48) = iVar1;
    *param_2 = 1;
    return 1;
  }
  return 0;
}



// --- FUN_0074c670 @ 0074c670 (99 bytes) ---

void __fastcall FUN_0074c670(int *param_1)

{
  if (DAT_00d76ea4 != (int *)0x0) {
    (**(code **)(*DAT_00d76ea4 + 0xa4))();
    DAT_00d76ea4 = (int *)0x0;
  }
  if (DAT_00d76eac != 0) {
    *(undefined1 *)(DAT_00d76eac + 0xc9) = 0;
  }
  (**(code **)(*(int *)param_1[0x30] + 0x4c))();
  (**(code **)(*(int *)param_1[0x31] + 0x4c))();
  FUN_009c5940();
  (**(code **)(*param_1 + 0x5c))(0);
  return;
}



// --- FUN_0074c740 @ 0074c740 (33 bytes) ---

undefined4 FUN_0074c740(int param_1,undefined4 *param_2)

{
  if (param_1 == 4000) {
    *param_2 = 2;
    return 1;
  }
  return 0;
}



// --- FUN_0074c770 @ 0074c770 (67 bytes) ---

undefined4 __thiscall
FUN_0074c770(int param_1,undefined1 *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  
  if ((((param_3 == 4000) && (param_4 == 2)) && (*(int *)(param_5 + 4) == 2)) &&
     ((iVar1 = *(int *)(param_1 + 0xb8), iVar1 != 0 && (*(int *)(iVar1 + 0x5c) != 0)))) {
    *(int *)(param_5 + 0x48) = iVar1;
    *param_2 = 1;
    return 1;
  }
  return 0;
}



// --- FUN_0074c7c0 @ 0074c7c0 (116 bytes) ---

void __thiscall FUN_0074c7c0(int *param_1,int param_2)

{
  undefined4 uVar1;
  
  if (DAT_00d76eb0 != 0) {
    if (param_2 == 0) {
      if (*(int *)(DAT_00d76eb0 + 0xbc) == 0) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(undefined4 *)(*(int *)(DAT_00d76eb0 + 0xbc) + 0x5c);
      }
      FUN_00635820(*(undefined4 *)(DAT_00d76eb0 + 0xa8),uVar1);
      FUN_0074c670();
      (**(code **)(*param_1 + 0xa4))();
      return;
    }
    if (param_2 == 1) {
      *(undefined1 *)(DAT_00d76eb0 + 0xb9) = 0;
    }
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_0074c840 @ 0074c840 (102 bytes) ---

void __thiscall FUN_0074c840(int *param_1,char param_2)

{
  int *piVar1;
  
  if (DAT_00d76eb0 != 0) {
    FUN_0074c670();
  }
  FUN_009bfbd0(&DAT_00c996dc);
  if (param_2 != '\0') {
    if (param_1[0x38] == 0) {
      piVar1 = (int *)FUN_00604280();
      (**(code **)(*piVar1 + 0x84))(0);
      FUN_006341b0(0xffffffff);
    }
    *(undefined2 *)((int)param_1 + 0xc6) = 1;
  }
  (**(code **)(*param_1 + 0x5c))(0);
  return;
}



// --- FUN_0074c8b0 @ 0074c8b0 (136 bytes) ---

void __fastcall FUN_0074c8b0(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c05165;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CMailReadWnd::vftable;
  local_8 = 0;
  if (DAT_00d76ea4 != (int *)0x0) {
    (**(code **)(*DAT_00d76ea4 + 0xa4))();
    DAT_00d76ea4 = (int *)0x0;
  }
  iVar1 = param_1[0x2f];
  if (iVar1 != 0) {
    FUN_006c3820();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  DAT_00d76eb0 = 0;
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_0074c950 @ 0074c950 (431 bytes) ---

void __thiscall FUN_0074c950(int param_1,uint param_2,int *param_3)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  
  piVar3 = param_3;
  if (((int)param_3 < 1) && (((int)param_3 < 0 || (param_2 == 0)))) {
    iVar5 = 0xc80;
    iVar4 = 3;
    do {
      if (*(int *)(param_1 + 4) != 0) {
        uVar10 = 0;
        pTVar9 = &CText::RTTI_Type_Descriptor;
        pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar7 = 0;
        uVar2 = FUN_009c0700(iVar5);
        piVar3 = (int *)___RTDynamicCast(uVar2,uVar7,pTVar8,pTVar9,uVar10);
        if (piVar3 == (int *)0x0) {
          FUN_009bfc70("..\\MailWnd.cpp",iVar5);
        }
        else {
          (**(code **)(*piVar3 + 0x4c))();
        }
      }
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    return;
  }
  cVar1 = FUN_006d6e20(&param_3,0xc80,"..\\MailWnd.cpp");
  if (cVar1 != '\0') {
    if (((int)piVar3 < 0) || (((int)piVar3 < 1 && (param_2 < 10000)))) {
      (**(code **)(*param_3 + 0x4c))();
    }
    else {
      iVar4 = *param_3;
      uVar10 = 1;
      uVar2 = DAT_00d44290;
      uVar7 = __alldiv(param_2,piVar3,10000,0);
      uVar2 = FUN_004fea80(&DAT_00c89c54,uVar7,uVar2,uVar10);
      (**(code **)(iVar4 + 0x48))(uVar2);
    }
  }
  cVar1 = FUN_006d6e20(&param_3,0xc81,"..\\MailWnd.cpp");
  if (cVar1 != '\0') {
    if (((int)piVar3 < 0) || (((int)piVar3 < 1 && (param_2 < 100)))) {
      (**(code **)(*param_3 + 0x4c))();
    }
    else {
      iVar4 = *param_3;
      uVar10 = 1;
      uVar2 = DAT_00d44290;
      uVar6 = __allrem(param_2,piVar3,10000,0);
      uVar7 = __alldiv(uVar6,100,0);
      uVar2 = FUN_004fea80(&DAT_00c89c54,uVar7,uVar2,uVar10);
      (**(code **)(iVar4 + 0x48))(uVar2);
    }
  }
  cVar1 = FUN_006d6e20(&param_3,0xc82,"..\\MailWnd.cpp");
  if (cVar1 != '\0') {
    iVar4 = *param_3;
    uVar10 = 1;
    uVar2 = DAT_00d44290;
    uVar7 = __allrem(param_2,piVar3,100,0);
    uVar2 = FUN_004fea80(&DAT_00c89c54,uVar7,uVar2,uVar10);
    (**(code **)(iVar4 + 0x48))(uVar2);
  }
  return;
}



// --- FUN_0074cb00 @ 0074cb00 (210 bytes) ---

void __fastcall FUN_0074cb00(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  int local_8;
  
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  local_8 = param_1;
  FUN_0074c950(0,0);
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CButton::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar2 = FUN_009c0700(0x7da);
    local_8 = ___RTDynamicCast(uVar2,uVar3,pTVar4,pTVar5,uVar6);
    if (local_8 == 0) {
      FUN_009bfc70("..\\MailWnd.cpp",0x7da);
    }
    else {
      FUN_009c0f00(3);
    }
  }
  if (*(int *)(*(int *)(param_1 + 0xbc) + 0x5c) == 0) {
    cVar1 = FUN_006e3de0(&local_8,0x7f8,"..\\MailWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c0f00(0);
    }
    cVar1 = FUN_006e3de0(&local_8,0x7ee,"..\\MailWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c0f00(3);
    }
  }
  return;
}



// --- FUN_0074cbe0 @ 0074cbe0 (626 bytes) ---

byte __thiscall FUN_0074cbe0(int *param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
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
  uint uVar14;
  
  cVar2 = FUN_009c0090(param_2);
  if (cVar2 == '\0') {
    return 0;
  }
  bVar3 = FUN_006d36d0(param_1[1],3000,0x26c,"..\\MailWnd.cpp");
  bVar4 = FUN_006d36d0(param_1[1],0xbb9,0x283,"..\\MailWnd.cpp");
  bVar5 = FUN_006d36d0(param_1[1],0xbba,0x274,"..\\MailWnd.cpp");
  bVar6 = FUN_006d36d0(param_1[1],0xbbb,0x28c,"..\\MailWnd.cpp");
  piVar1 = param_1 + 0x30;
  bVar7 = FUN_006d6e20(piVar1,0xbc2,"..\\MailWnd.cpp");
  bVar8 = FUN_006d6e20(param_1 + 0x31,0xbcc,"..\\MailWnd.cpp");
  bVar9 = FUN_0070b390(param_1 + 0x32,6000,"..\\MailWnd.cpp");
  bVar9 = bVar3 & 1 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9;
  if (((*piVar1 != 0) && (param_1[0x31] != 0)) && (param_1[0x32] != 0)) {
    (**(code **)(*(int *)*piVar1 + 0x4c))();
    (**(code **)(*(int *)param_1[0x31] + 0x4c))();
    FUN_009c5940();
    uVar14 = 0;
    param_2 = (int *)0x0;
    do {
      bVar3 = FUN_006d6e20(&param_2,uVar14 + 0xc80,"..\\MailWnd.cpp");
      bVar9 = bVar9 & bVar3;
      if (bVar9 != 0) {
        (**(code **)(*param_2 + 0x4c))();
      }
      uVar14 = uVar14 + 1;
    } while (uVar14 < 3);
    param_2 = (int *)0x0;
    bVar3 = FUN_006e3e40(&param_2,4000,"..\\MailWnd.cpp");
    param_2 = (int *)0x0;
    bVar4 = FUN_0070b400(&param_2,5000,"..\\MailWnd.cpp");
    param_2 = (int *)0x0;
    bVar5 = FUN_006e3de0(&param_2,2000,"..\\MailWnd.cpp");
    bVar6 = FUN_006e3de0(&param_2,0x834,"..\\MailWnd.cpp");
    bVar7 = FUN_006e3de0(&param_2,0x83e,"..\\MailWnd.cpp");
    bVar8 = FUN_006d36d0(param_1[1],0x7da,0x27d,"..\\MailWnd.cpp");
    bVar10 = FUN_006d36d0(param_1[1],0x7e4,0x27e,"..\\MailWnd.cpp");
    bVar11 = FUN_006d36d0(param_1[1],0x7ee,0x27f,"..\\MailWnd.cpp");
    bVar12 = FUN_006d36d0(param_1[1],0x7f8,0x280,"..\\MailWnd.cpp");
    bVar13 = FUN_006d36d0(param_1[1],0x802,0x128,"..\\MailWnd.cpp");
    bVar13 = bVar9 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar10 & bVar11 & bVar12 &
             bVar13;
    if (bVar13 != 0) {
      (**(code **)(*param_1 + 0x5c))(0);
    }
    return bVar13;
  }
  return 0;
}



// --- FUN_0074ce60 @ 0074ce60 (331 bytes) ---

void __thiscall FUN_0074ce60(int param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  
  if (-1 < (int)param_2) {
    *(int *)(param_1 + 0xa8) = (int)param_2 + 5;
    cVar2 = FUN_006d6e20(&param_2,0xc1c,"..\\MailWnd.cpp");
    if (cVar2 != '\0') {
      if (*(int *)(param_1 + 0xa8) < 10000) {
        (**(code **)(*param_2 + 0x48))(&DAT_00c600c4,DAT_00d44290,1);
      }
      else {
        iVar1 = *param_2;
        uVar3 = FUN_004fea80(&DAT_00c89c54,*(int *)(param_1 + 0xa8) / 10000);
        (**(code **)(iVar1 + 0x48))(uVar3);
      }
    }
    cVar2 = FUN_006d6e20(&param_2,0xc1d,"..\\MailWnd.cpp");
    if (cVar2 != '\0') {
      if (*(int *)(param_1 + 0xa8) < 100) {
        (**(code **)(*param_2 + 0x48))(&DAT_00c600c4,DAT_00d44290,1);
      }
      else {
        iVar1 = *param_2;
        uVar3 = FUN_004fea80(&DAT_00c89c54,(*(int *)(param_1 + 0xa8) % 10000) / 100);
        (**(code **)(iVar1 + 0x48))(uVar3);
      }
    }
    cVar2 = FUN_006d6e20(&param_2,0xc1e,"..\\MailWnd.cpp");
    if (cVar2 != '\0') {
      iVar1 = *param_2;
      uVar3 = FUN_004fea80(&DAT_00c89c54,*(int *)(param_1 + 0xa8) % 100,DAT_00d44290,1);
      (**(code **)(iVar1 + 0x48))(uVar3);
    }
  }
  return;
}



// --- FUN_0074cfb0 @ 0074cfb0 (81 bytes) ---

undefined4 __thiscall FUN_0074cfb0(int param_1,int param_2)

{
  int iVar1;
  
  if (((*(int *)(param_1 + 4) != 0) && (iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x28), iVar1 != 0))
     && ((iVar1 = *(int *)(*(int *)(iVar1 + 8) + 4), iVar1 == 0x834 ||
         ((iVar1 == 0x83e || (iVar1 == 5000)))))) {
    if (0 < param_2) {
      FUN_009c77b0(param_2);
      return 1;
    }
    FUN_009c7b70(-param_2);
  }
  return 1;
}



// --- FUN_0074d010 @ 0074d010 (87 bytes) ---

uint __thiscall FUN_0074d010(int param_1,int param_2)

{
  uint in_EAX;
  
  if (param_2 == 0) {
    in_EAX = FUN_004fe8f0(0,"ERROR : null drag source!","UI.log","..\\MailWnd.cpp",0xb9f);
  }
  else if (((*(char *)(param_1 + 0xd5) == '\0') && (in_EAX = *(uint *)(param_1 + 0xb8), in_EAX != 0)
           ) && (*(int *)(in_EAX + 0x5c) != 0)) {
    return CONCAT31((int3)((uint)*(int *)(param_2 + 8) >> 8),
                    *(int *)(*(int *)(param_2 + 8) + 4) == 4000);
  }
  return in_EAX & 0xffffff00;
}



// --- FUN_0074d070 @ 0074d070 (190 bytes) ---

void __fastcall FUN_0074d070(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CTrackBar::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar1 = FUN_009c0700(5000);
    iVar2 = ___RTDynamicCast(uVar1,uVar6,pTVar7,pTVar8,uVar9);
    if (iVar2 != 0) {
      iVar2 = *(int *)(param_1 + 200);
      if (*(int *)(iVar2 + 0x70) == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(iVar2 + 0x74) - *(int *)(iVar2 + 0x70) >> 2;
      }
      iVar5 = *(int *)(*(int *)(param_1 + 200) + 0x50);
      if (iVar3 < 1) {
        iVar3 = 1;
      }
      if (iVar3 < iVar5) {
        iVar5 = iVar3;
      }
      iVar4 = *(int *)(iVar2 + 0x58);
      if (iVar3 - iVar5 < *(int *)(iVar2 + 0x58)) {
        iVar4 = iVar3 - iVar5;
      }
      FUN_009d3f30(iVar3);
      FUN_009d3f70(0);
      FUN_009d4070(iVar5);
      FUN_009d3fb0(iVar4);
      FUN_009d42e0();
      return;
    }
    FUN_009bfc70("..\\MailWnd.cpp",5000);
  }
  return;
}



// --- FUN_0074d130 @ 0074d130 (224 bytes) ---

void __fastcall FUN_0074d130(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CButton::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar2 = FUN_009c0700(0x834);
    iVar3 = ___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\MailWnd.cpp",0x834);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CButton::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar2 = FUN_009c0700(0x83e);
    iVar3 = ___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\MailWnd.cpp",0x83e);
    }
  }
  iVar3 = *(int *)(param_1 + 200);
  iVar1 = *(int *)(iVar3 + 0x58);
  if (*(int *)(iVar3 + 0x70) == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(iVar3 + 0x74) - *(int *)(iVar3 + 0x70) >> 2;
  }
  iVar3 = *(int *)(iVar3 + 0x50);
  if (iVar1 == 0) {
    uVar2 = 3;
  }
  else {
    uVar2 = 0;
  }
  FUN_009c0f00(uVar2);
  if (iVar4 - iVar1 <= iVar3) {
    FUN_009c0f00(3);
    return;
  }
  FUN_009c0f00(0);
  return;
}



// --- FUN_0074d210 @ 0074d210 (165 bytes) ---

undefined4 __thiscall FUN_0074d210(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  if ((*(int *)(param_1 + 4) != 0) && (iVar3 = *(int *)(*(int *)(param_1 + 4) + 0x28), iVar3 != 0))
  {
    uVar1 = *(uint *)(*(int *)(iVar3 + 8) + 4);
    if (uVar1 < 0x1389) {
      if (((uVar1 != 5000) && (uVar1 != 0x834)) && (uVar1 != 0x83e)) {
        return 1;
      }
    }
    else if (uVar1 != 6000) {
      return 1;
    }
    iVar3 = *(int *)(param_1 + 200);
    if (param_2 < 1) {
      if (*(int *)(iVar3 + 0x70) == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(iVar3 + 0x74) - *(int *)(iVar3 + 0x70) >> 2;
      }
      iVar2 = (iVar2 - *(int *)(iVar3 + 0x58)) - *(int *)(iVar3 + 0x50);
      iVar3 = -param_2;
      if (-iVar2 != param_2 && iVar2 <= -param_2) {
        iVar3 = iVar2;
      }
      FUN_009c7b70(iVar3);
    }
    else {
      if (*(int *)(iVar3 + 0x58) < param_2) {
        param_2 = *(int *)(iVar3 + 0x58);
      }
      FUN_009c77b0(param_2);
    }
    FUN_0074d070();
    FUN_0074d130();
  }
  return 1;
}



// --- FUN_0074d2c0 @ 0074d2c0 (109 bytes) ---

undefined4 __thiscall FUN_0074d2c0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(*(int *)(param_2 + 8) + 4) == 5000) {
    iVar1 = *(int *)(param_1 + 200);
    if (*(int *)(iVar1 + 0x70) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(iVar1 + 0x74) - *(int *)(iVar1 + 0x70) >> 2;
    }
    iVar2 = iVar2 - *(int *)(iVar1 + 0x50);
    if (iVar2 < param_3) {
      param_3 = iVar2;
    }
    param_3 = param_3 - *(int *)(iVar1 + 0x58);
    if (param_3 < 0) {
      FUN_009c77b0(-param_3);
      FUN_0074d130();
      return 1;
    }
    if (0 < param_3) {
      FUN_009c7b70(param_3);
    }
    FUN_0074d130();
  }
  return 1;
}



// --- FUN_0074d330 @ 0074d330 (90 bytes) ---

undefined4 __thiscall FUN_0074d330(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(*(int *)(param_2 + 8) + 4) == 5000) {
    iVar1 = *(int *)(param_1 + 0xc4);
    if (*(int *)(iVar1 + 0x70) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(iVar1 + 0x74) - *(int *)(iVar1 + 0x70) >> 2;
    }
    iVar2 = iVar2 - *(int *)(iVar1 + 0x50);
    if (iVar2 < param_3) {
      param_3 = iVar2;
    }
    param_3 = param_3 - *(int *)(iVar1 + 0x58);
    if (param_3 < 0) {
      FUN_009c77b0(-param_3);
      return 1;
    }
    if (0 < param_3) {
      FUN_009c7b70(param_3);
    }
  }
  return 1;
}



