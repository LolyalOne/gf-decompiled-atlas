// === GrandFantasia.exe FULL DECOMPILE batch_0429.c (funcs 17121..17160 / 52225) ===

// --- FUN_00872de0 @ 00872de0 (213 bytes) ---

byte __thiscall FUN_00872de0(int *param_1,undefined4 param_2)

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
  bVar2 = FUN_006d36d0(param_1[1],0x3f2,0x25ae,"..\\ElfCardModifyWnd.cpp");
  bVar3 = FUN_006d36d0(param_1[1],0x3fc,0x127,"..\\ElfCardModifyWnd.cpp");
  bVar4 = FUN_006d36d0(param_1[1],0x406,0x128,"..\\ElfCardModifyWnd.cpp");
  bVar5 = FUN_006d6e20(param_1 + 0x2c,0xbc2,"..\\ElfCardModifyWnd.cpp");
  bVar6 = FUN_006d6e20(param_1 + 0x2d,0xbc3,"..\\ElfCardModifyWnd.cpp");
  bVar7 = FUN_006d6e80(param_1 + 0x2b,2000,"..\\ElfCardModifyWnd.cpp");
  FUN_009bfcb0();
  (**(code **)(*param_1 + 0x5c))(0);
  return bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7;
}



// --- FUN_00872ec0 @ 00872ec0 (210 bytes) ---

void __fastcall FUN_00872ec0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  if (*(int **)(param_1 + 0xb0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xb0) + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
    *(undefined4 *)(*(int *)(param_1 + 0xb0) + 0x1c) = 0;
  }
  if (*(int **)(param_1 + 0xb4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xb4) + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
    *(undefined4 *)(*(int *)(param_1 + 0xb4) + 0x1c) = 0;
  }
  if (*(int *)(param_1 + 4) == 0) {
    *(undefined2 *)(param_1 + 0xaa) = 0xffff;
    *(undefined2 *)(param_1 + 0xa8) = 0xffff;
    return;
  }
  uVar6 = 0;
  pTVar5 = &CEdit::RTTI_Type_Descriptor;
  pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
  uVar3 = 0;
  uVar1 = FUN_009c0700(3000);
  iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
  if (iVar2 == 0) {
    FUN_009bfc70("..\\ElfCardModifyWnd.cpp",3000);
  }
  else {
    FUN_009c5940();
  }
  *(undefined2 *)(param_1 + 0xaa) = 0xffff;
  *(undefined2 *)(param_1 + 0xa8) = 0xffff;
  return;
}



// --- FUN_00872fa0 @ 00872fa0 (250 bytes) ---

undefined4
FUN_00872fa0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = param_2;
  local_8 = param_3;
  cVar1 = FUN_009d02a0(param_1,&local_c,param_4,param_5,param_6,0,0,0);
  if (cVar1 != '\0') {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x128);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
    if (iVar3 == 0) {
      uVar4 = FUN_004fea80("ERROR : textid.ini %d",0x128,"UI.log","..\\ElfCardModifyWnd.cpp",0x42);
      FUN_004fe8f0(0,uVar4);
    }
    if (iVar2 == 0) {
      uVar4 = FUN_004fea80("ERROR : textid.ini %d",0x127,"UI.log","..\\ElfCardModifyWnd.cpp",0x43);
      FUN_004fe8f0(0,uVar4);
    }
    FUN_009ce5a0(iVar2,iVar3,0);
    return 1;
  }
  return 0;
}



// --- FUN_008730a0 @ 008730a0 (301 bytes) ---

void __fastcall FUN_008730a0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xbc);
  if (iVar1 == 0) {
    return;
  }
  if (0 < *(int *)(iVar1 + 600)) {
    iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar1 + 600));
    if ((iVar1 != 0) && (*(int *)(param_1 + 0xb0) != 0)) {
      FUN_006d5370(iVar1 + 0x88,DAT_00d44290,1);
      *(undefined4 *)(*(int *)(param_1 + 0xb0) + 0x1c) = 0;
    }
    *(undefined2 *)(param_1 + 0xa8) = 0;
  }
  if (*(int *)(*(int *)(param_1 + 0xbc) + 0x25c) < 1) {
    if (*(short *)(param_1 + 0xa8) == 0) {
      iVar1 = *(int *)(param_1 + 0xb4);
    }
    else {
      iVar1 = *(int *)(param_1 + 0xb0);
    }
  }
  else {
    iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(*(int *)(param_1 + 0xbc) + 0x25c));
    if (iVar1 == 0) {
      return;
    }
    if (*(short *)(param_1 + 0xa8) != -1) {
      if (*(int *)(param_1 + 0xb4) == 0) {
        return;
      }
      FUN_006d5370(iVar1 + 0x88,DAT_00d44290,1);
      *(undefined4 *)(*(int *)(param_1 + 0xb4) + 0x1c) = 1;
      return;
    }
    if (*(int *)(param_1 + 0xb0) != 0) {
      FUN_006d5370(iVar1 + 0x88,DAT_00d44290,1);
      *(undefined4 *)(*(int *)(param_1 + 0xb0) + 0x1c) = 1;
    }
    *(undefined2 *)(param_1 + 0xa8) = 1;
    iVar1 = *(int *)(param_1 + 0xb4);
  }
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x1c) = 0xffffffff;
  }
  return;
}



// --- FUN_008731d0 @ 008731d0 (328 bytes) ---

void __thiscall FUN_008731d0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0f719;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CEdit::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    ExceptionList = &local_10;
    uVar1 = FUN_009c0700(3000);
    iVar2 = ___RTDynamicCast(uVar1,uVar6,pTVar7,pTVar8,uVar9);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\ElfCardModifyWnd.cpp",3000);
    }
    else {
      *(undefined4 *)(iVar2 + 0xb0) = 0;
      iVar4 = *(int *)(*(int *)(iVar2 + 8) + 0x14) - *(int *)(*(int *)(iVar2 + 8) + 0xc);
      if (*(int *)(iVar2 + 0x4c) < iVar4) {
        FUN_009d33e0();
        local_8 = 0;
        FUN_005ec360();
        uVar1 = FUN_005ec040(0x47d0);
        uVar3 = FUN_009d3500(iVar4,param_2,1,0,uVar1);
        uVar5 = 0;
        local_14 = 0xf;
        local_18 = 0;
        local_28 = local_28 & 0xffffff00;
        local_8 = CONCAT31(local_8._1_3_,1);
        if (uVar3 != 0) {
          do {
            FUN_009d3070(uVar5,local_2c);
            FUN_009c9580(local_2c,param_3,0,0);
            uVar5 = uVar5 + 1;
          } while (uVar5 < uVar3);
          if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_28);
          }
        }
        local_14 = 0xf;
        local_18 = 0;
        local_28 = local_28 & 0xffffff00;
        local_8 = 0xffffffff;
        FUN_009d3430();
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00873320 @ 00873320 (389 bytes) ---

void __fastcall FUN_00873320(int *param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0f72b;
  local_10 = ExceptionList;
  sVar1 = *(short *)((int)param_1 + 0xaa);
  if ((-1 < sVar1) && (sVar1 < 6)) {
    ExceptionList = &local_10;
    iVar2 = FUN_00604180(sVar1);
    param_1[0x2f] = iVar2;
    if (iVar2 == 0) {
      FUN_004fe8f0(0,"Error get Head-Elf at ElfSkillModifyWnd","UI.log","..\\ElfCardModifyWnd.cpp",
                   0xd7);
      DAT_00d715ac = "error.log";
      FUN_004fe9a0(&local_11,"Error: getting Head-Elf at ElfSkillModifyWnd");
      (**(code **)(*param_1 + 0x5c))(0);
    }
    uVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x25af);
    local_18 = 0xf;
    local_1c = 0;
    local_2c = local_2c & 0xffffff00;
    FUN_004095b0(uVar3,0,0xffffffff);
    iVar2 = param_1[0x2f];
    local_8 = 0;
    if (*(uint *)(iVar2 + 0x238) < 0x10) {
      iVar2 = iVar2 + 0x224;
    }
    else {
      iVar2 = *(int *)(iVar2 + 0x224);
    }
    FUN_004ff500(local_30,iVar2);
    FUN_008731d0(local_30,0xffffff);
    FUN_008730a0();
    if ((short)param_1[0x2a] == -1) {
      (**(code **)(*(int *)param_1[0x2b] + 0x38))(0);
    }
    else {
      piVar4 = param_1 + 0x2c;
      iVar2 = 0;
      do {
        if ((*piVar4 != 0) && (*(int *)(*piVar4 + 0x1c) == (int)(short)param_1[0x2a])) {
          (**(code **)(*(int *)param_1[0x2b] + 0x38))(1);
          (**(code **)(*(int *)param_1[0x2b] + 0x10))(*(int *)(param_1[iVar2 + 0x2c] + 8) + 0xc);
          break;
        }
        iVar2 = iVar2 + 1;
        piVar4 = piVar4 + 1;
      } while (iVar2 < 2);
    }
    if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_2c);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008734b0 @ 008734b0 (298 bytes) ---

undefined4 __thiscall FUN_008734b0(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 local_14;
  uint local_10;
  uint local_c;
  undefined4 local_8;
  
  iVar1 = *param_2;
  if (iVar1 < 0x3ea) {
    if (iVar1 == 0x3e9) {
      cVar2 = FUN_009bf150();
      if (cVar2 == '\0') {
        (**(code **)(*param_1 + 0x5c))(1);
        FUN_00873320();
        local_c = (uint)*(ushort *)((int)param_1 + 0xa6);
        local_10 = (uint)*(ushort *)(param_1 + 0x29);
        local_14 = 0x6d;
        (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_14);
        return 1;
      }
    }
    else {
      if (iVar1 == 0x6c) {
        *(short *)(param_1 + 0x29) = (short)param_2[1];
        *(short *)((int)param_1 + 0xa6) = (short)param_2[2];
        return 1;
      }
      if (iVar1 == 0x77) {
        *(short *)((int)param_1 + 0xaa) = (short)param_2[1];
        param_2 = (int *)0x3e9;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x4f,&param_2);
        return 1;
      }
    }
  }
  else if (iVar1 == 0x3ea) {
    (**(code **)(*param_1 + 0x5c))(0);
    local_8 = 0x71;
    (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_8);
    FUN_00872ec0();
  }
  else if (iVar1 == 0x3ec) {
    cVar2 = FUN_009bf150();
    if (cVar2 != '\0') {
      FUN_00873320();
      return 1;
    }
  }
  return 1;
}



// --- FUN_008735e0 @ 008735e0 (343 bytes) ---

void __thiscall FUN_008735e0(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_34 [28];
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0f73d;
  local_10 = ExceptionList;
  if (param_2 == 0) {
    ExceptionList = &local_10;
    FUN_00604210();
    iVar1 = FUN_006bbd90();
    if (iVar1 < 1) {
      local_14 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2361);
      if (*(uint *)(local_14 + 0x18) < 0x10) {
        local_14 = local_14 + 4;
      }
      else {
        local_14 = *(int *)(local_14 + 4);
      }
      local_18 = 3;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
      (**(code **)(*param_1 + 0xa4))();
      ExceptionList = local_10;
      return;
    }
    if (((short)param_1[0x34] != -1) && (*(short *)((int)param_1 + 0xd2) != -1)) {
      uVar2 = FUN_004fea80("%hd %hd",(short)param_1[0x35] + 5,(int)*(short *)((int)param_1 + 0xd6));
      FUN_00409840(uVar2);
      local_8 = 0;
      FUN_00604210();
      FUN_006980e0(0,(short)param_1[0x34],*(undefined2 *)((int)param_1 + 0xd2),
                   (int)*(short *)((int)param_1 + 0xd6),local_34,0,0,0);
      (**(code **)(*param_1 + 0xa4))();
      FUN_006703d0();
      ExceptionList = local_10;
      return;
    }
  }
  else {
    ExceptionList = &local_10;
    (**(code **)(*param_1 + 0xa4))();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00873740 @ 00873740 (408 bytes) ---

void __fastcall FUN_00873740(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0f75a;
  local_10 = ExceptionList;
  if ((*(int *)(param_1 + 0xb8) == 0) && (*(int *)(param_1 + 0xbc) != 0)) {
    ExceptionList = &local_10;
    local_14 = FUN_00401370(0xe0);
    local_8 = 0;
    if (local_14 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_00872ba0(param_1,*(undefined2 *)(param_1 + 0xa4),*(undefined2 *)(param_1 + 0xa6),
                           *(undefined2 *)(param_1 + 0xa8),*(undefined2 *)(param_1 + 0xaa));
    }
    local_8 = 0xffffffff;
    *(int *)(param_1 + 0xb8) = iVar2;
    if (iVar2 != 0) {
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x25b0);
      if (*(uint *)(iVar2 + 0x18) < 0x10) {
        iVar2 = iVar2 + 4;
      }
      else {
        iVar2 = *(int *)(iVar2 + 4);
      }
      FUN_00409840(iVar2);
      local_8 = 1;
      cVar1 = FUN_00872fa0(local_30,0,0,3,0,1);
      local_8 = 0xffffffff;
      if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_2c);
      }
      local_18 = 0xf;
      local_1c = 0;
      local_2c = local_2c & 0xffffff00;
      if (cVar1 == '\0') {
        if (*(int **)(param_1 + 0xb8) != (int *)0x0) {
          (**(code **)(**(int **)(param_1 + 0xb8) + 0x98))(1);
          *(undefined4 *)(param_1 + 0xb8) = 0;
          ExceptionList = local_10;
          return;
        }
      }
      else {
        pcVar3 = (char *)FUN_005f96d0(0x127);
        pcVar4 = (char *)FUN_005f96d0(0x128);
        if ((*pcVar3 != '\0') && (*pcVar4 != '\0')) {
          FUN_009ce5a0(pcVar3,pcVar4,0);
        }
        FUN_006d1db0(*(undefined4 *)(param_1 + 0xb8));
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008738e0 @ 008738e0 (505 bytes) ---

undefined4 __fastcall FUN_008738e0(int param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  undefined1 *puVar4;
  char *pcVar5;
  undefined1 local_38 [4];
  undefined4 ***local_34 [5];
  uint local_20;
  undefined4 local_1c;
  undefined4 ***local_18;
  undefined1 local_12;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0f76c;
  local_10 = ExceptionList;
  if ((*(int *)(param_1 + 0xbc) != 0) && (*(int *)(*(int *)(param_1 + 0xbc) + 0x390) != 0)) {
    ExceptionList = &local_10;
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x25b2);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
    FUN_00409840(iVar3);
    iVar3 = *(int *)(param_1 + 0xbc);
    local_8 = 0;
    if (*(uint *)(iVar3 + 0x238) < 0x10) {
      iVar3 = iVar3 + 0x224;
    }
    else {
      iVar3 = *(int *)(iVar3 + 0x224);
    }
    FUN_004ff500(local_38,&DAT_00c4f13c,iVar3);
    local_18 = local_34[0];
    if (local_20 < 0x10) {
      local_18 = local_34;
    }
    local_1c = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_1c);
    if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_34[0]);
    }
    ExceptionList = local_10;
    return 0;
  }
  if ((*(short *)(param_1 + 0xa4) == -1) || (*(short *)(param_1 + 0xa6) == -1)) {
    sVar1 = *(short *)(param_1 + 0xa6);
    sVar2 = *(short *)(param_1 + 0xa4);
    pcVar5 = "Error: Delete Elf skill error con_index=%hd loc=%hd";
    puVar4 = &local_12;
    ExceptionList = &local_10;
  }
  else {
    if (*(short *)(param_1 + 0xa8) == -1) {
      ExceptionList = &local_10;
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x25a4);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        local_18 = (undefined4 ***)(iVar3 + 4);
      }
      else {
        local_18 = *(undefined4 ****)(iVar3 + 4);
      }
      local_1c = 3;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_1c);
      ExceptionList = local_10;
      return 0;
    }
    ExceptionList = &local_10;
    FUN_00604210();
    iVar3 = FUN_00694510(*(undefined2 *)(param_1 + 0xa4),*(undefined2 *)(param_1 + 0xa6));
    if ((iVar3 != 0) && (*(int *)(iVar3 + 0x5c) != 0)) {
      FUN_00873740();
      ExceptionList = local_10;
      return 1;
    }
    sVar1 = *(short *)(param_1 + 0xa6);
    sVar2 = *(short *)(param_1 + 0xa4);
    pcVar5 = "Error: Delete Elf skill error item does not exsit: con_index=%hd loc=%hd";
    puVar4 = &local_11;
  }
  DAT_00d715ac = "error.log";
  FUN_004fe9a0(puVar4,pcVar5,(int)sVar2,(int)sVar1);
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00873ae0 @ 00873ae0 (273 bytes) ---

undefined4 __thiscall FUN_00873ae0(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = param_2;
  if (param_2 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\ElfCardModifyWnd.cpp",0x90);
  }
  uVar3 = (uint)*(ushort *)(*(int *)(iVar1 + 8) + 4);
  if (0x410 < uVar3) {
    if (uVar3 - 0xbc2 < 2) {
      param_2 = 0;
      cVar2 = FUN_006d6e20(&param_2,uVar3,"..\\ElfCardModifyWnd.cpp");
      iVar1 = param_2;
      if ((cVar2 != '\0') && (*(int *)(param_2 + 0x1c) < 0)) {
        return 0;
      }
      (**(code **)(**(int **)(param_1 + 0xac) + 0x38))(1);
      (**(code **)(**(int **)(param_1 + 0xac) + 0x10))
                (*(int *)(*(int *)(param_1 + -0x2e58 + uVar3 * 4) + 8) + 0xc);
      if (iVar1 != 0) {
        *(undefined2 *)(param_1 + 0xa8) = *(undefined2 *)(iVar1 + 0x1c);
      }
    }
    return 1;
  }
  if (uVar3 != 0x410) {
    if (uVar3 == 0x3fc) {
      FUN_008738e0();
      return 1;
    }
    if (uVar3 != 0x406) {
      return 1;
    }
  }
  local_c = 0x3ea;
  local_8 = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x4f,&local_c);
  return 1;
}



// --- FUN_00873c00 @ 00873c00 (46 bytes) ---

undefined4 * __thiscall FUN_00873c00(undefined4 *param_1,byte param_2)

{
  *param_1 = CElfCardConfirmDlg::vftable;
  DAT_00d773b0 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00873c40 @ 00873c40 (30 bytes) ---

undefined4 __thiscall FUN_00873c40(undefined4 param_1,byte param_2)

{
  FUN_00872cf0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00873c70 @ 00873c70 (150 bytes) ---

undefined4 * __thiscall
FUN_00873c70(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4,
            undefined4 param_5)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0f788;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ce420();
  *(undefined2 *)(param_1 + 0x34) = param_2;
  *param_1 = CConfirmDlg::vftable;
  *(undefined2 *)((int)param_1 + 0xd2) = param_3;
  param_1[0x35] = param_4;
  param_1[0x36] = param_5;
  local_8 = 0;
  if (DAT_00d773b4 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CRentConfirmDlg!","UI.log",
                 "..\\ElfSkillModifyWnd.cpp",0x2c);
  }
  DAT_00d773b4 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00873d30 @ 00873d30 (122 bytes) ---

undefined4 * __fastcall FUN_00873d30(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0f79a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *(undefined2 *)(param_1 + 0x29) = 0xffff;
  *(undefined2 *)((int)param_1 + 0xa6) = 0xffff;
  *(undefined2 *)(param_1 + 0x2a) = 0xffff;
  local_8 = 0;
  *param_1 = CElfSkillModifyWnd::vftable;
  *(undefined2 *)((int)param_1 + 0xaa) = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  FUN_009c0290(0x4e);
  DAT_00d773b8 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00873db0 @ 00873db0 (127 bytes) ---

void __fastcall FUN_00873db0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0f7ac;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CElfSkillModifyWnd::vftable;
  DAT_00d773b8 = 0;
  local_8 = 0;
  if (((int *)param_1[0x30] != (int *)0x0) && (DAT_00d773b4 != 0)) {
    (**(code **)(*(int *)param_1[0x30] + 0x98))(1);
    param_1[0x30] = 0;
  }
  param_1[0x30] = 0;
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00873e40 @ 00873e40 (111 bytes) ---

void __fastcall FUN_00873e40(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0xb0) + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
  (**(code **)(**(int **)(param_1 + 0xb4) + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
  (**(code **)(**(int **)(param_1 + 0xb8) + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
  (**(code **)(**(int **)(param_1 + 0xbc) + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
  return;
}



// --- FUN_00873eb0 @ 00873eb0 (24 bytes) ---

void FUN_00873eb0(void)

{
  if (DAT_00d773b8 != 0) {
    *(undefined4 *)(DAT_00d773b8 + 0xc0) = 0;
  }
  FUN_009ce1f0();
  return;
}



// --- FUN_00873ed0 @ 00873ed0 (324 bytes) ---

void __fastcall FUN_00873ed0(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  int local_10;
  int local_8;
  
  uVar4 = 0;
  if (*(int *)(param_1 + 0xc4) != 0) {
    local_8 = 0xbc2;
    local_10 = 0;
    do {
      iVar3 = *(int *)(param_1 + 0xc4);
      if (3 < uVar4) {
        FUN_004fe8f0(0,"_index < X_SKILL_AMOUNT","error.log",
                     "d:\\workspace\\dj_ud\\elfonline\\elfclient\\ui_game\\../Game/Elf.h",499);
      }
      iVar3 = *(int *)(local_10 + 0x2ac + iVar3);
      if (iVar3 < 1) {
        if (*(int *)(param_1 + 4) != 0) {
          uVar8 = 0;
          pTVar7 = &CText::RTTI_Type_Descriptor;
          pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar5 = 0;
          uVar1 = FUN_009c0700(uVar4 + 0xbc2);
          iVar3 = ___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
          if (iVar3 == 0) {
            FUN_009bfc70("..\\ElfSkillModifyWnd.cpp",uVar4 + 0xbc2);
          }
          else {
            *(undefined4 *)(iVar3 + 0x1c) = 0xffffffff;
          }
        }
      }
      else if (*(int *)(param_1 + 4) != 0) {
        uVar8 = 0;
        pTVar7 = &CText::RTTI_Type_Descriptor;
        pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar5 = 0;
        uVar1 = FUN_009c0700(local_8);
        piVar2 = (int *)___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
        if (piVar2 == (int *)0x0) {
          FUN_009bfc70("..\\ElfSkillModifyWnd.cpp",local_8);
        }
        else {
          iVar3 = FUN_006d25e0(iVar3);
          if (iVar3 != 0) {
            (**(code **)(*piVar2 + 0x48))(iVar3,DAT_00d44290,1);
          }
          local_8 = local_8 + 1;
          piVar2[7] = uVar4;
        }
      }
      local_10 = local_10 + 0x10;
      uVar4 = uVar4 + 1;
    } while (local_10 < 0x40);
  }
  return;
}



// --- FUN_00874020 @ 00874020 (137 bytes) ---

void __fastcall FUN_00874020(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  FUN_00873ed0();
  iVar3 = 0xbc2;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar7 = 0;
      pTVar6 = &CText::RTTI_Type_Descriptor;
      pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar4 = 0;
      uVar1 = FUN_009c0700(iVar3);
      iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
      if (iVar2 == 0) {
        FUN_009bfc70("..\\ElfSkillModifyWnd.cpp",iVar3);
      }
      else if (-1 < *(int *)(iVar2 + 0x1c)) {
        (**(code **)(**(int **)(param_1 + 0xac) + 0x10))(*(int *)(iVar2 + 8) + 0xc);
        *(undefined2 *)(param_1 + 0xa8) = *(undefined2 *)(iVar2 + 0x1c);
        return;
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0xbc6);
  return;
}



// --- FUN_008740b0 @ 008740b0 (234 bytes) ---

undefined4 __thiscall FUN_008740b0(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 local_10;
  uint local_c;
  uint local_8;
  
  iVar1 = *param_2;
  if (iVar1 < 0x3eb) {
    if (iVar1 == 0x3ea) {
      (**(code **)(*param_1 + 0x5c))(0);
      FUN_00873e40();
      param_2 = (int *)0x6e;
      (**(code **)(*DAT_00d76b9c + 0x10))(4,&param_2);
      return 1;
    }
    if (iVar1 == 0x6c) {
      *(short *)(param_1 + 0x29) = (short)param_2[1];
      *(short *)((int)param_1 + 0xa6) = (short)param_2[2];
      return 1;
    }
    if (iVar1 == 0x3e9) {
      (**(code **)(*param_1 + 0x5c))(1);
      local_c = (uint)*(ushort *)(param_1 + 0x29);
      local_8 = (uint)*(ushort *)((int)param_1 + 0xa6);
      local_10 = 0x6d;
      (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_10);
      FUN_00874020();
      return 1;
    }
  }
  else if (iVar1 == 0x3ec) {
    cVar2 = FUN_009bf150();
    if (cVar2 != '\0') {
      FUN_00874020();
    }
  }
  return 1;
}



// --- FUN_008741a0 @ 008741a0 (250 bytes) ---

undefined4
FUN_008741a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = param_2;
  local_8 = param_3;
  cVar1 = FUN_009d02a0(param_1,&local_c,param_4,param_5,param_6,0,0,0);
  if (cVar1 != '\0') {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x128);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
    if (iVar3 == 0) {
      uVar4 = FUN_004fea80("ERROR : textid.ini %d",0x128,"UI.log","..\\ElfSkillModifyWnd.cpp",0x46);
      FUN_004fe8f0(0,uVar4);
    }
    if (iVar2 == 0) {
      uVar4 = FUN_004fea80("ERROR : textid.ini %d",0x127,"UI.log","..\\ElfSkillModifyWnd.cpp",0x47);
      FUN_004fe8f0(0,uVar4);
    }
    FUN_009ce5a0(iVar2,iVar3,0);
    return 1;
  }
  return 0;
}



// --- FUN_008742a0 @ 008742a0 (328 bytes) ---

void __thiscall FUN_008742a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0f7c9;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CEdit::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    ExceptionList = &local_10;
    uVar1 = FUN_009c0700(3000);
    iVar2 = ___RTDynamicCast(uVar1,uVar6,pTVar7,pTVar8,uVar9);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\ElfSkillModifyWnd.cpp",3000);
    }
    else {
      *(undefined4 *)(iVar2 + 0xb0) = 0;
      iVar4 = *(int *)(*(int *)(iVar2 + 8) + 0x14) - *(int *)(*(int *)(iVar2 + 8) + 0xc);
      if (*(int *)(iVar2 + 0x4c) < iVar4) {
        FUN_009d33e0();
        local_8 = 0;
        FUN_005ec360();
        uVar1 = FUN_005ec040(0x47d0);
        uVar3 = FUN_009d3500(iVar4,param_2,1,0,uVar1);
        uVar5 = 0;
        local_14 = 0xf;
        local_18 = 0;
        local_28 = local_28 & 0xffffff00;
        local_8 = CONCAT31(local_8._1_3_,1);
        if (uVar3 != 0) {
          do {
            FUN_009d3070(uVar5,local_2c);
            FUN_009c9580(local_2c,param_3,0,0);
            uVar5 = uVar5 + 1;
          } while (uVar5 < uVar3);
          if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_28);
          }
        }
        local_14 = 0xf;
        local_18 = 0;
        local_28 = local_28 & 0xffffff00;
        local_8 = 0xffffffff;
        FUN_009d3430();
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008743f0 @ 008743f0 (500 bytes) ---

byte __thiscall FUN_008743f0(int *param_1,undefined4 param_2)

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
  int iVar10;
  undefined4 uVar11;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0f7db;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 != '\0') {
    iVar10 = FUN_00604180(0);
    param_1[0x31] = iVar10;
    if (iVar10 != 0) {
      uVar11 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x37d);
      local_14 = 0xf;
      local_18 = 0;
      local_28 = local_28 & 0xffffff00;
      FUN_004095b0(uVar11,0,0xffffffff);
      iVar10 = param_1[0x31];
      local_8 = 0;
      if (*(uint *)(iVar10 + 0x238) < 0x10) {
        iVar10 = iVar10 + 0x224;
      }
      else {
        iVar10 = *(int *)(iVar10 + 0x224);
      }
      FUN_004ff500(local_2c,iVar10);
      FUN_008742a0(local_2c,0xffffff);
      bVar2 = FUN_006d36d0(param_1[1],0x3f2,0x37c,"..\\ElfSkillModifyWnd.cpp");
      bVar3 = FUN_006d36d0(param_1[1],0x3fc,0x127,"..\\ElfSkillModifyWnd.cpp");
      bVar4 = FUN_006d36d0(param_1[1],0x406,0x128,"..\\ElfSkillModifyWnd.cpp");
      bVar5 = FUN_006d6e20(param_1 + 0x2c,0xbc2,"..\\ElfSkillModifyWnd.cpp");
      bVar6 = FUN_006d6e20(param_1 + 0x2d,0xbc3,"..\\ElfSkillModifyWnd.cpp");
      bVar7 = FUN_006d6e20(param_1 + 0x2e,0xbc4,"..\\ElfSkillModifyWnd.cpp");
      bVar8 = FUN_006d6e20(param_1 + 0x2f,0xbc5,"..\\ElfSkillModifyWnd.cpp");
      bVar9 = FUN_006d6e80(param_1 + 0x2b,2000,"..\\ElfSkillModifyWnd.cpp");
      FUN_009bfcb0();
      (**(code **)(*param_1 + 0x5c))(0);
      if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_28);
      }
      ExceptionList = local_10;
      return bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9;
    }
    FUN_004fe8f0(0,"Error get Head-Elf at ElfSkillModifyWnd","UI.log","..\\ElfSkillModifyWnd.cpp",
                 0xd0);
    (**(code **)(*param_1 + 0x5c))(0);
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_008745f0 @ 008745f0 (575 bytes) ---

void __thiscall FUN_008745f0(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_54 [28];
  undefined1 local_38 [4];
  undefined4 **local_34 [5];
  uint local_20;
  undefined4 local_1c;
  uint local_18;
  undefined4 **local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0f7f5;
  local_10 = ExceptionList;
  if (param_2 != 0) {
    ExceptionList = &local_10;
    (**(code **)(*param_1 + 0xa4))();
    ExceptionList = local_10;
    return;
  }
  if (((short)param_1[0x34] != -1) && (*(short *)((int)param_1 + 0xd2) != -1)) {
    ExceptionList = &local_10;
    uVar1 = FUN_004fea80("%hd 0",param_1[0x35]);
    FUN_00409840(uVar1);
    local_8 = 0;
    iVar2 = FUN_00604210();
    if (*(int *)(iVar2 + 0x208) != 0) {
      iVar2 = FUN_00694510((short)param_1[0x34],*(undefined2 *)((int)param_1 + 0xd2));
      if ((iVar2 == 0) || ((*(byte *)(iVar2 + 0x91) & 0x60) == 0)) {
        FUN_006980e0(0,(short)param_1[0x34],*(undefined2 *)((int)param_1 + 0xd2),0,local_54,0,0,0);
      }
      else {
        uVar1 = FUN_005f96d0(0x28ad);
        FUN_00409840(uVar1);
        local_8._0_1_ = 1;
        iVar2 = FUN_006c3f30();
        if (*(uint *)(iVar2 + 0x18) < 0x10) {
          iVar2 = iVar2 + 4;
        }
        else {
          iVar2 = *(int *)(iVar2 + 4);
        }
        FUN_004ff500(local_38,&DAT_00c4f13c,iVar2);
        if (local_20 < 0x10) {
          local_34[0] = local_34;
        }
        local_18 = 3;
        local_14 = local_34[0];
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
        (**(code **)(*DAT_00d76b9c + 8))(0x71);
        local_18 = (uint)*(ushort *)(param_1 + 0x34);
        local_14 = (undefined4 **)(uint)*(ushort *)((int)param_1 + 0xd2);
        local_1c = 0x12;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_1c);
        local_18 = 0xf5;
        local_14 = (undefined4 **)0x0;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_18);
        local_18 = 0x10b;
        local_14 = (undefined4 **)0xd;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_18);
        local_8 = (uint)local_8._1_3_ << 8;
        FUN_006703d0();
      }
      (**(code **)(*param_1 + 0xa4))();
      local_18 = 0x3ea;
      local_14 = (undefined4 **)0x1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x4e,&local_18);
      FUN_006703d0();
      ExceptionList = local_10;
      return;
    }
    FUN_006703d0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00874830 @ 00874830 (406 bytes) ---

void __fastcall FUN_00874830(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 local_30 [16];
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0f812;
  local_10 = ExceptionList;
  if ((*(int *)(param_1 + 0xc0) == 0) && (*(int *)(param_1 + 0xc4) != 0)) {
    ExceptionList = &local_10;
    piVar2 = (int *)FUN_006a63a0((int)*(short *)(param_1 + 0xa8));
    local_20 = piVar2[1];
    iVar3 = *piVar2;
    local_1c = piVar2[2];
    local_18 = piVar2[3];
    if (iVar3 - 1U < 0x4b) {
      local_14 = FUN_00401370(0xe0);
      local_8 = 0;
      if (local_14 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = FUN_00873c70(*(undefined2 *)(param_1 + 0xa4),*(undefined2 *)(param_1 + 0xa6),iVar3,
                             (int)*(short *)(param_1 + 0xaa));
      }
      local_8 = 0xffffffff;
      *(int *)(param_1 + 0xc0) = iVar3;
      if (iVar3 != 0) {
        uVar4 = FUN_005f96d0(0x37e);
        FUN_00409840(uVar4);
        local_8 = 1;
        cVar1 = FUN_008741a0(local_30,0,0,3,0,1);
        local_8 = 0xffffffff;
        FUN_006703d0();
        if (cVar1 == '\0') {
          if (*(int **)(param_1 + 0xc0) != (int *)0x0) {
            (**(code **)(**(int **)(param_1 + 0xc0) + 0x98))(1);
            *(undefined4 *)(param_1 + 0xc0) = 0;
            ExceptionList = local_10;
            return;
          }
        }
        else {
          pcVar5 = (char *)FUN_005f96d0(0x127);
          pcVar6 = (char *)FUN_005f96d0(0x128);
          if ((*pcVar5 != '\0') && (*pcVar6 != '\0')) {
            FUN_009ce5a0(pcVar5,pcVar6,0);
          }
          FUN_006d1db0(*(undefined4 *)(param_1 + 0xc0));
        }
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008749d0 @ 008749d0 (505 bytes) ---

undefined4 __fastcall FUN_008749d0(int param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  undefined1 *puVar4;
  char *pcVar5;
  undefined1 local_38 [4];
  undefined4 ***local_34 [5];
  uint local_20;
  undefined4 local_1c;
  undefined4 ***local_18;
  undefined1 local_12;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0f824;
  local_10 = ExceptionList;
  if ((*(int *)(param_1 + 0xc4) != 0) && (*(int *)(*(int *)(param_1 + 0xc4) + 0x390) != 0)) {
    ExceptionList = &local_10;
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x25b2);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
    FUN_00409840(iVar3);
    iVar3 = *(int *)(param_1 + 0xc4);
    local_8 = 0;
    if (*(uint *)(iVar3 + 0x238) < 0x10) {
      iVar3 = iVar3 + 0x224;
    }
    else {
      iVar3 = *(int *)(iVar3 + 0x224);
    }
    FUN_004ff500(local_38,&DAT_00c4f13c,iVar3);
    local_18 = local_34[0];
    if (local_20 < 0x10) {
      local_18 = local_34;
    }
    local_1c = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_1c);
    if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_34[0]);
    }
    ExceptionList = local_10;
    return 0;
  }
  if ((*(short *)(param_1 + 0xa4) == -1) || (*(short *)(param_1 + 0xa6) == -1)) {
    sVar1 = *(short *)(param_1 + 0xa6);
    sVar2 = *(short *)(param_1 + 0xa4);
    pcVar5 = "Error: Delete Elf skill error con_index=%hd loc=%hd";
    puVar4 = &local_12;
    ExceptionList = &local_10;
  }
  else {
    if (*(short *)(param_1 + 0xa8) == -1) {
      ExceptionList = &local_10;
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x25a4);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        local_18 = (undefined4 ***)(iVar3 + 4);
      }
      else {
        local_18 = *(undefined4 ****)(iVar3 + 4);
      }
      local_1c = 3;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_1c);
      ExceptionList = local_10;
      return 0;
    }
    ExceptionList = &local_10;
    FUN_00604210();
    iVar3 = FUN_00694510(*(undefined2 *)(param_1 + 0xa4),*(undefined2 *)(param_1 + 0xa6));
    if ((iVar3 != 0) && (*(int *)(iVar3 + 0x5c) != 0)) {
      FUN_00874830();
      ExceptionList = local_10;
      return 1;
    }
    sVar1 = *(short *)(param_1 + 0xa6);
    sVar2 = *(short *)(param_1 + 0xa4);
    pcVar5 = "Error: Delete Elf skill error item does not exsit: con_index=%hd loc=%hd";
    puVar4 = &local_11;
  }
  DAT_00d715ac = "error.log";
  FUN_004fe9a0(puVar4,pcVar5,(int)sVar2,(int)sVar1);
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00874bd0 @ 00874bd0 (257 bytes) ---

undefined4 __thiscall FUN_00874bd0(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = param_2;
  if (param_2 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\ElfSkillModifyWnd.cpp",0xa2);
  }
  uVar1 = *(uint *)(*(int *)(iVar2 + 8) + 4);
  if (0x410 < uVar1) {
    if ((0xbc1 < uVar1) && (uVar1 < 0xbc6)) {
      param_2 = 0;
      cVar3 = FUN_006d6e20(&param_2,uVar1,"..\\ElfSkillModifyWnd.cpp");
      iVar2 = param_2;
      if ((cVar3 != '\0') && (-1 < *(int *)(param_2 + 0x1c))) {
        (**(code **)(**(int **)(param_1 + 0xac) + 0x38))(1);
        (**(code **)(**(int **)(param_1 + 0xac) + 0x10))
                  (*(int *)(*(int *)(param_1 + -0x2e58 + uVar1 * 4) + 8) + 0xc);
        *(undefined2 *)(param_1 + 0xa8) = *(undefined2 *)(iVar2 + 0x1c);
      }
    }
    return 1;
  }
  if (uVar1 != 0x410) {
    if (uVar1 == 0x3fc) {
      FUN_008749d0();
      return 1;
    }
    if (uVar1 != 0x406) {
      return 1;
    }
  }
  local_c = 0x3ea;
  local_8 = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x4e,&local_c);
  return 1;
}



// --- FUN_00874ce0 @ 00874ce0 (46 bytes) ---

undefined4 * __thiscall FUN_00874ce0(undefined4 *param_1,byte param_2)

{
  *param_1 = CConfirmDlg::vftable;
  DAT_00d773b4 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00874d20 @ 00874d20 (30 bytes) ---

undefined4 __thiscall FUN_00874d20(undefined4 param_1,byte param_2)

{
  FUN_00873db0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00874d50 @ 00874d50 (40 bytes) ---

bool FUN_00874d50(short param_1)

{
  if ((ushort)(param_1 - 3000U) < 0xe) {
    return true;
  }
  return (ushort)(param_1 + 0xe0bfU) < 8;
}



// --- FUN_00874d80 @ 00874d80 (137 bytes) ---

undefined4 FUN_00874d80(short param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 == 0x1f41) {
    return 1;
  }
  if (param_1 == 0x1f42) {
    return 6;
  }
  if (param_1 == 0x1f43) {
    return 7;
  }
  if (param_1 == 0x1f44) {
    return 8;
  }
  if (param_1 == 0x1f45) {
    return 2;
  }
  if (param_1 == 0x1f46) {
    return 0xb;
  }
  if (param_1 == 0x1f4a) {
    return 0xf;
  }
  if (param_1 == 0x1f4d) {
    uVar1 = 0x10;
  }
  return uVar1;
}



// --- FUN_00874e10 @ 00874e10 (155 bytes) ---

undefined4 FUN_00874e10(int param_1,undefined4 *param_2)

{
  if ((0xc < param_1 - 0xbb9U) && (6 < param_1 - 0x1f41U)) {
    if ((param_1 - 0x1b59U < 6) || ((param_1 - 0xfabU < 0xd || (param_1 - 0xfb8U < 0xd)))) {
      *param_2 = 1;
      return 1;
    }
    if (param_1 != 0x1f4a) {
      if (param_1 == 0x1f4b) {
        *param_2 = 2;
        return 1;
      }
      if (param_1 == 0x1f4c) goto LAB_00874e21;
      if (param_1 != 0x1f4d) {
        return 0;
      }
    }
    *param_2 = 2;
    return 1;
  }
LAB_00874e21:
  *param_2 = 2;
  return 1;
}



// --- FUN_00874eb0 @ 00874eb0 (1781 bytes) ---

void __fastcall FUN_00874eb0(int param_1)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined2 *puVar5;
  int iVar6;
  short *psVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined2 uVar10;
  TypeDescriptor *pTVar11;
  undefined4 uVar12;
  TypeDescriptor *pTVar13;
  undefined4 uVar14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar4 = param_1;
  local_c = param_1;
  if ((*(int *)(param_1 + 0xe0) != 0) &&
     (*(int *)(param_1 + 0xe4) - *(int *)(param_1 + 0xe0) >> 1 == 0x12)) {
    uVar8 = 1;
    iVar6 = 3000;
    while (iVar4 = local_c, iVar1 = *(int *)(param_1 + 0xe0), iVar1 != 0) {
      if ((uint)(*(int *)(param_1 + 0xe4) - iVar1 >> 1) <= uVar8) {
        if ((iVar1 != 0) && (7 < (uint)(*(int *)(param_1 + 0xe4) - iVar1 >> 1))) goto LAB_00875023;
        break;
      }
      local_10 = iVar6 + 1;
      if ((uVar8 != 9) && (uVar8 < 0xe)) {
        cVar3 = FUN_006e3e40(&local_8,local_10,"..\\OtherEquipmentUI.cpp");
        if (cVar3 == '\0') {
          return;
        }
        if ((*(int *)(param_1 + 0xe0) == 0) ||
           ((uint)(*(int *)(param_1 + 0xe4) - *(int *)(param_1 + 0xe0) >> 1) <= uVar8)) {
          FUN_004dd294();
        }
        iVar4 = *(int *)(param_1 + 0xe0);
        if (*(short *)(iVar4 + uVar8 * 2) == 0) {
          FUN_006d1940(local_8);
        }
        else {
          if ((iVar4 == 0) || ((uint)(*(int *)(param_1 + 0xe4) - iVar4 >> 1) <= uVar8)) {
            FUN_004dd294();
          }
          FUN_006d40c0(local_8,*(undefined2 *)(*(int *)(param_1 + 0xe0) + uVar8 * 2));
        }
        piVar2 = DAT_00d7c4e4;
        if ((*(int *)(param_1 + 0xe0) == 0) ||
           ((uint)(*(int *)(param_1 + 0xe4) - *(int *)(param_1 + 0xe0) >> 1) <= uVar8)) {
          FUN_004dd294();
        }
        iVar4 = (**(code **)(*piVar2 + 0x18))(*(undefined2 *)(*(int *)(param_1 + 0xe0) + uVar8 * 2))
        ;
        if (iVar4 != 0) {
          if (*(ushort *)(iVar4 + 0x19e) < 2) {
            uVar10 = 0;
          }
          else {
            puVar5 = (undefined2 *)FUN_00629ac0(uVar8);
            uVar10 = *puVar5;
          }
          FUN_009c39f0(uVar10,0xffffff,0);
        }
      }
      uVar8 = uVar8 + 1;
      iVar6 = local_10;
    }
    FUN_004dd294();
LAB_00875023:
    iVar6 = *(int *)(param_1 + 0xe0);
    if (*(short *)(iVar6 + 0xe) == 0) {
LAB_008750d5:
      if (*(int *)(iVar4 + 4) == 0) {
        return;
      }
      uVar14 = 0;
      pTVar13 = &CSlot::RTTI_Type_Descriptor;
      pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar9 = 0;
      uVar12 = FUN_009c0700(0xbc0);
      iVar6 = ___RTDynamicCast(uVar12,uVar9,pTVar11,pTVar13,uVar14);
      if (iVar6 == 0) {
        FUN_009bfc70("..\\OtherEquipmentUI.cpp",0xbc0);
        return;
      }
      uVar12 = 0;
    }
    else {
      if ((iVar6 == 0) || ((uint)(*(int *)(param_1 + 0xe4) - iVar6 >> 1) < 9)) {
        FUN_004dd294();
      }
      piVar2 = DAT_00d7c4e4;
      iVar6 = *(int *)(param_1 + 0xe0);
      if (*(short *)(iVar6 + 0x10) != 0) goto LAB_008750d5;
      if ((iVar6 == 0) || ((uint)(*(int *)(param_1 + 0xe4) - iVar6 >> 1) < 8)) {
        FUN_004dd294();
      }
      iVar6 = (**(code **)(*piVar2 + 0x18))(*(undefined2 *)(*(int *)(param_1 + 0xe0) + 0xe));
      if ((iVar6 == 0) || (*(int *)(iVar6 + 0xa8) != 9)) goto LAB_00875131;
      cVar3 = FUN_006e3e40(&local_10,0xbc0,"..\\OtherEquipmentUI.cpp");
      if (cVar3 == '\0') {
        return;
      }
      puVar5 = (undefined2 *)FUN_00629ac0(7);
      FUN_006d40c0(local_10,*puVar5);
      uVar12 = 1;
    }
    FUN_009c2280(uVar12,0);
  }
LAB_00875131:
  if (*(int *)(iVar4 + 0x220) == 0) {
    return;
  }
  if (*(int *)(iVar4 + 0x224) - *(int *)(iVar4 + 0x220) >> 1 != 0x12) {
    return;
  }
  if (*(int *)(iVar4 + 4) == 0) {
    return;
  }
  uVar14 = 0;
  pTVar13 = &CSlot::RTTI_Type_Descriptor;
  pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
  uVar9 = 0;
  uVar12 = FUN_009c0700(0x1f45);
  iVar6 = ___RTDynamicCast(uVar12,uVar9,pTVar11,pTVar13,uVar14);
  local_8 = iVar6;
  if (iVar6 == 0) {
    FUN_009bfc70("..\\OtherEquipmentUI.cpp",0x1f45);
    return;
  }
  if ((*(int *)(iVar4 + 0x220) == 0) ||
     ((uint)(*(int *)(iVar4 + 0x224) - *(int *)(iVar4 + 0x220) >> 1) < 3)) {
    FUN_004dd294();
  }
  iVar1 = *(int *)(iVar4 + 0x220);
  if (*(short *)(iVar1 + 4) == 0) {
    FUN_006d1940(iVar6);
  }
  else {
    if ((iVar1 == 0) || ((uint)(*(int *)(iVar4 + 0x224) - iVar1 >> 1) < 3)) {
      FUN_004dd294();
    }
    FUN_006d40c0(iVar6,*(undefined2 *)(*(int *)(iVar4 + 0x220) + 4));
  }
  cVar3 = FUN_006e3e40(&local_8,0x1f41,"..\\OtherEquipmentUI.cpp");
  if (cVar3 == '\0') {
    return;
  }
  if ((*(int *)(iVar4 + 0x220) == 0) ||
     ((uint)(*(int *)(iVar4 + 0x224) - *(int *)(iVar4 + 0x220) >> 1) < 2)) {
    FUN_004dd294();
  }
  if (*(short *)(*(int *)(iVar4 + 0x220) + 2) == 0) {
    FUN_006d1940(local_8);
  }
  else {
    puVar5 = (undefined2 *)FUN_00629ac0(1);
    FUN_006d40c0(local_8,*puVar5);
  }
  cVar3 = FUN_006e3e40(&local_8,0x1f42,"..\\OtherEquipmentUI.cpp");
  if (cVar3 == '\0') {
    return;
  }
  psVar7 = (short *)FUN_00629ac0(6);
  if (*psVar7 == 0) {
    FUN_006d1940(local_8);
  }
  else {
    puVar5 = (undefined2 *)FUN_00629ac0(6);
    FUN_006d40c0(local_8,*puVar5);
  }
  cVar3 = FUN_006e3e40(&local_8,0x1f43,"..\\OtherEquipmentUI.cpp");
  if (cVar3 == '\0') {
    return;
  }
  psVar7 = (short *)FUN_00629ac0(7);
  if (*psVar7 == 0) {
    FUN_006d1940(local_8);
  }
  else {
    puVar5 = (undefined2 *)FUN_00629ac0(7);
    FUN_006d40c0(local_8,*puVar5);
  }
  cVar3 = FUN_006e3e40(&local_8,0x1f44,"..\\OtherEquipmentUI.cpp");
  if (cVar3 == '\0') {
    return;
  }
  psVar7 = (short *)FUN_00629ac0(8);
  if (*psVar7 == 0) {
    psVar7 = (short *)FUN_00629ac0(7);
    if (*psVar7 != 0) {
      iVar4 = *DAT_00d7c4e4;
      puVar5 = (undefined2 *)FUN_00629ac0(7);
      iVar4 = (**(code **)(iVar4 + 0x18))(*puVar5);
      if ((iVar4 != 0) && (*(int *)(iVar4 + 0xa8) == 9)) {
        puVar5 = (undefined2 *)FUN_00629ac0(7);
        FUN_006d40c0(local_8,*puVar5);
        FUN_009c2280(1,0);
        goto LAB_008753cc;
      }
    }
    FUN_006d1940(local_8);
  }
  else {
    puVar5 = (undefined2 *)FUN_00629ac0(8);
    FUN_006d40c0(local_8,*puVar5);
    FUN_009c2280(0,0);
  }
LAB_008753cc:
  iVar4 = local_c;
  cVar3 = FUN_006e3e40(&local_8,0x1f46,"..\\OtherEquipmentUI.cpp");
  if (cVar3 != '\0') {
    psVar7 = (short *)FUN_00629ac0(0xb);
    if (*psVar7 == 0) {
      FUN_006d1940(local_8);
    }
    else {
      puVar5 = (undefined2 *)FUN_00629ac0(0xb);
      FUN_006d40c0(local_8,*puVar5);
    }
    cVar3 = FUN_006e3e40(&local_8,0x1f47,"..\\OtherEquipmentUI.cpp");
    if (cVar3 != '\0') {
      if (*(short *)(iVar4 + 700) == 0) {
        FUN_006d1940(local_8);
      }
      else {
        FUN_006d40c0(local_8,*(short *)(iVar4 + 700));
      }
      cVar3 = FUN_006e3e40(&local_8,0x1f4b,"..\\OtherEquipmentUI.cpp");
      if (cVar3 != '\0') {
        if (*(short *)(iVar4 + 0x2c0) == 0) {
          FUN_006d1940(local_8);
        }
        else {
          FUN_006d40c0(local_8,*(short *)(iVar4 + 0x2c0));
        }
        cVar3 = FUN_006e3e40(&local_8,0x1f4c,"..\\OtherEquipmentUI.cpp");
        if (cVar3 != '\0') {
          if (*(short *)(iVar4 + 0x348) == 0) {
            FUN_006d1940(local_8);
          }
          else {
            FUN_006d40c0(local_8,*(short *)(iVar4 + 0x348));
          }
          cVar3 = FUN_006e3e40(&local_8,0x1f4a,"..\\OtherEquipmentUI.cpp");
          if (cVar3 != '\0') {
            psVar7 = (short *)FUN_00629ac0(0xf);
            if (*psVar7 == 0) {
              FUN_006d1940(local_8);
            }
            else {
              puVar5 = (undefined2 *)FUN_00629ac0(0xf);
              FUN_006d40c0(local_8,*puVar5);
            }
            cVar3 = FUN_006e3e40(&local_8,0x1f4d,"..\\OtherEquipmentUI.cpp");
            if (cVar3 != '\0') {
              psVar7 = (short *)FUN_00629ac0(0x10);
              if (*psVar7 != 0) {
                puVar5 = (undefined2 *)FUN_00629ac0(0x10);
                FUN_006d40c0(local_8,*puVar5);
                return;
              }
              FUN_006d1940(local_8);
            }
          }
        }
      }
    }
  }
  return;
}



// --- FUN_008755b0 @ 008755b0 (288 bytes) ---

void __thiscall FUN_008755b0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CPicture::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(8000);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\OtherEquipmentUI.cpp",8000);
    }
    else {
      (**(code **)(*piVar2 + 0x38))(param_2);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CSlot::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x1f48);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\OtherEquipmentUI.cpp",0x1f48);
    }
    else {
      (**(code **)(*piVar2 + 0x38))(param_2);
    }
  }
  iVar3 = 0x1f41;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar7 = 0;
      pTVar6 = &CSlot::RTTI_Type_Descriptor;
      pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar4 = 0;
      uVar1 = FUN_009c0700(iVar3);
      piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
      if (piVar2 == (int *)0x0) {
        FUN_009bfc70("..\\OtherEquipmentUI.cpp",iVar3);
      }
      else {
        (**(code **)(*piVar2 + 0x38))(param_2);
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x1f48);
  return;
}



// --- FUN_008756d0 @ 008756d0 (94 bytes) ---

uint FUN_008756d0(int param_1)

{
  short sVar1;
  uint uVar2;
  
  sVar1 = (short)param_1;
  if ((0xd < (ushort)(sVar1 - 3000U)) && (7 < (ushort)(param_1 + -0x1f41))) {
    return CONCAT22((short)((uint)(param_1 + -0x1f41) >> 0x10),0xffff);
  }
  uVar2 = 0xffffffff;
  if ((ushort)(sVar1 - 3000U) < 0xe) {
    return param_1 - 3000U & 0xffff;
  }
  if ((ushort)(sVar1 + 0xe0bfU) < 7) {
    uVar2 = FUN_00874d80(param_1);
    uVar2 = uVar2 & 0xffff;
  }
  return uVar2;
}



// --- FUN_00875730 @ 00875730 (440 bytes) ---

byte __thiscall FUN_00875730(int *param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  bool bVar8;
  undefined4 uVar9;
  TypeDescriptor *pTVar10;
  TypeDescriptor *pTVar11;
  undefined4 uVar12;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  bVar2 = FUN_006e3de0(param_1 + 0x29,0x7d2,"..\\OtherEquipmentUI.cpp");
  param_2._3_1_ = bVar2 & 1;
  if ((bVar2 & 1) != 0) {
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x146);
    if (*(uint *)(iVar4 + 0x18) < 0x10) {
      iVar4 = iVar4 + 4;
    }
    else {
      iVar4 = *(int *)(iVar4 + 4);
    }
    FUN_009c15e0(iVar4);
    FUN_009c0f00(1);
    FUN_009c0fe0();
  }
  bVar2 = FUN_006e3de0(param_1 + 0x2a,0x7d1,"..\\OtherEquipmentUI.cpp");
  if ((param_2._3_1_ & bVar2) != 0) {
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x154);
    if (*(uint *)(iVar4 + 0x18) < 0x10) {
      iVar4 = iVar4 + 4;
    }
    else {
      iVar4 = *(int *)(iVar4 + 4);
    }
    FUN_009c15e0(iVar4);
    FUN_009c0f00(0);
  }
  bVar3 = FUN_006d36d0(param_1[1],0xfa1,0x145,"..\\OtherEquipmentUI.cpp");
  param_2._3_1_ = param_2._3_1_ & bVar2 & bVar3;
  piVar6 = (int *)0x0;
  uVar7 = 0xfb8;
  do {
    if (param_1[1] == 0) {
      bVar8 = false;
    }
    else {
      uVar12 = 0;
      pTVar11 = &CText::RTTI_Type_Descriptor;
      pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar9 = 0;
      uVar5 = FUN_009c0700(uVar7);
      piVar6 = (int *)___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
      if (piVar6 == (int *)0x0) {
        FUN_009bfc70("..\\OtherEquipmentUI.cpp",uVar7);
      }
      bVar8 = piVar6 != (int *)0x0;
    }
    uVar5 = DAT_00d44290;
    param_2._3_1_ = param_2._3_1_ & bVar8;
    if (param_2._3_1_ != 0) {
      iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(uVar7 - 0xe71);
      if (*(uint *)(iVar4 + 0x18) < 0x10) {
        iVar4 = iVar4 + 4;
      }
      else {
        iVar4 = *(int *)(iVar4 + 4);
      }
      (**(code **)(*piVar6 + 0x48))(iVar4,uVar5,1);
    }
    uVar7 = uVar7 + 1;
  } while (uVar7 < 0xfc5);
  if (param_2._3_1_ != 0) {
    (**(code **)(*param_1 + 0x5c))(0);
    FUN_009bfcb0();
    FUN_009bfa80("EQUIPMENT",0);
    *(undefined2 *)(param_1 + 0x2b) = 0;
  }
  return param_2._3_1_;
}



// --- FUN_008758f0 @ 008758f0 (520 bytes) ---

void __fastcall FUN_008758f0(int param_1)

{
  uint uVar1;
  undefined1 local_c [4];
  uint local_8;
  
  uVar1 = *(uint *)(param_1 + 0xc0);
  if (uVar1 < *(uint *)(param_1 + 0xbc)) {
    FUN_004dd294();
  }
  local_8 = *(uint *)(param_1 + 0xbc);
  if (*(uint *)(param_1 + 0xc0) < local_8) {
    FUN_004dd294();
  }
  FUN_00605470(local_c,param_1 + 0xb8,local_8,param_1 + 0xb8,uVar1);
  uVar1 = *(uint *)(param_1 + 0xd0);
  if (uVar1 < *(uint *)(param_1 + 0xcc)) {
    FUN_004dd294();
  }
  local_8 = *(uint *)(param_1 + 0xcc);
  if (*(uint *)(param_1 + 0xd0) < local_8) {
    FUN_004dd294();
  }
  FUN_00605470(local_c,param_1 + 200,local_8,param_1 + 200,uVar1);
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005fa010();
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined2 *)(param_1 + 700) = 0;
  *(undefined2 *)(param_1 + 0x2be) = 0;
  *(undefined2 *)(param_1 + 0x2c0) = 0;
  *(undefined2 *)(param_1 + 0x2c2) = 0;
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  *(undefined2 *)(param_1 + 0x348) = 0;
  FUN_005f9fb0();
  return;
}



// --- FUN_00875b00 @ 00875b00 (1723 bytes) ---

void __fastcall FUN_00875b00(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0faca;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = COtherEquipmentUI::vftable;
  local_8 = 0x2f;
  FUN_009bfbd0("EQUIPMENT");
  FUN_008758f0();
  iVar1 = param_1[0xd1];
  if (iVar1 != 0) {
    FUN_006c3820();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  if (param_1[0xec] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xec]);
  }
  param_1[0xec] = 0;
  param_1[0xed] = 0;
  param_1[0xee] = 0;
  if (param_1[0xe8] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xe8]);
  }
  param_1[0xe8] = 0;
  param_1[0xe9] = 0;
  param_1[0xea] = 0;
  if (param_1[0xe4] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xe4]);
  }
  param_1[0xe4] = 0;
  param_1[0xe5] = 0;
  param_1[0xe6] = 0;
  if (param_1[0xe0] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xe0]);
  }
  param_1[0xe0] = 0;
  param_1[0xe1] = 0;
  param_1[0xe2] = 0;
  if (param_1[0xdc] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xdc]);
  }
  param_1[0xdc] = 0;
  param_1[0xdd] = 0;
  param_1[0xde] = 0;
  if (param_1[0xd8] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xd8]);
  }
  param_1[0xd8] = 0;
  param_1[0xd9] = 0;
  param_1[0xda] = 0;
  if (param_1[0xd4] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xd4]);
  }
  param_1[0xd4] = 0;
  param_1[0xd5] = 0;
  param_1[0xd6] = 0;
  if (param_1[0xce] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xce]);
  }
  param_1[0xce] = 0;
  param_1[0xcf] = 0;
  param_1[0xd0] = 0;
  if (param_1[0xca] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xca]);
  }
  param_1[0xca] = 0;
  param_1[0xcb] = 0;
  param_1[0xcc] = 0;
  if (param_1[0xc6] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xc6]);
  }
  param_1[0xc6] = 0;
  param_1[199] = 0;
  param_1[200] = 0;
  if (param_1[0xc2] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xc2]);
  }
  param_1[0xc2] = 0;
  param_1[0xc3] = 0;
  param_1[0xc4] = 0;
  if (param_1[0xbe] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xbe]);
  }
  param_1[0xbe] = 0;
  param_1[0xbf] = 0;
  param_1[0xc0] = 0;
  if (param_1[0xba] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xba]);
  }
  param_1[0xba] = 0;
  param_1[0xbb] = 0;
  param_1[0xbc] = 0;
  if (param_1[0xb6] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xb6]);
  }
  param_1[0xb6] = 0;
  param_1[0xb7] = 0;
  param_1[0xb8] = 0;
  if (param_1[0xb2] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xb2]);
  }
  param_1[0xb2] = 0;
  param_1[0xb3] = 0;
  param_1[0xb4] = 0;
  if (param_1[0xac] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xac]);
  }
  param_1[0xac] = 0;
  param_1[0xad] = 0;
  param_1[0xae] = 0;
  if (param_1[0xa8] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xa8]);
  }
  param_1[0xa8] = 0;
  param_1[0xa9] = 0;
  param_1[0xaa] = 0;
  if (param_1[0xa4] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xa4]);
  }
  param_1[0xa4] = 0;
  param_1[0xa5] = 0;
  param_1[0xa6] = 0;
  if (param_1[0xa0] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xa0]);
  }
  param_1[0xa0] = 0;
  param_1[0xa1] = 0;
  param_1[0xa2] = 0;
  if (param_1[0x9c] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x9c]);
  }
  param_1[0x9c] = 0;
  param_1[0x9d] = 0;
  param_1[0x9e] = 0;
  if (param_1[0x98] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x98]);
  }
  param_1[0x98] = 0;
  param_1[0x99] = 0;
  param_1[0x9a] = 0;
  if (param_1[0x94] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x94]);
  }
  param_1[0x94] = 0;
  param_1[0x95] = 0;
  param_1[0x96] = 0;
  if (param_1[0x90] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x90]);
  }
  param_1[0x90] = 0;
  param_1[0x91] = 0;
  param_1[0x92] = 0;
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
  if (param_1[0x33] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x33]);
  }
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  if (param_1[0x2f] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x2f]);
  }
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00876260 @ 00876260 (1131 bytes) ---

undefined4 __thiscall FUN_00876260(int *param_1,int param_2)

{
  ushort uVar1;
  bool bVar2;
  short sVar3;
  ushort *puVar4;
  uint uVar5;
  undefined2 *puVar6;
  int iVar7;
  uint uVar8;
  undefined1 local_144 [92];
  uint local_e8;
  undefined2 local_e4;
  undefined2 local_e2;
  undefined2 local_e0;
  undefined2 local_de;
  undefined2 local_dc;
  undefined2 local_da;
  undefined2 local_b2;
  undefined2 local_9e;
  undefined2 local_98;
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
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0fadf;
  local_10 = ExceptionList;
  uVar8 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if ((*(byte *)(DAT_00d71368 + 0x24) & 0x20) == 0) {
    if (uVar8 < 0x138a) {
      if (uVar8 == 0x1389) {
        local_28 = 0x3ea;
        local_24 = 1;
        ExceptionList = &local_10;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x56,&local_28);
        ExceptionList = local_10;
        return 1;
      }
      if (uVar8 == 0x7d1) {
        ExceptionList = &local_10;
        if (param_1[0x2a] != 0) {
          ExceptionList = &local_10;
          FUN_009c0f00(1);
          FUN_009c0fe0();
        }
        if (param_1[0x29] != 0) {
          FUN_009c0f00(0);
        }
        if ((short)param_1[0x2b] != 1) {
          *(undefined2 *)(param_1 + 0x2b) = 1;
          FUN_008755b0(1);
          FUN_009c0570(*(undefined4 *)(*(int *)(param_1[1] + 8) + 4),0x10000,0);
          local_20 = 0x3ea;
          local_1c = 1;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_20);
          ExceptionList = local_10;
          return 1;
        }
      }
      else if (uVar8 == 0x7d2) {
        ExceptionList = &local_10;
        if (param_1[0x2a] != 0) {
          ExceptionList = &local_10;
          FUN_009c0f00(0);
        }
        if (param_1[0x29] != 0) {
          FUN_009c0f00(1);
          FUN_009c0fe0();
        }
        if ((short)param_1[0x2b] != 0) {
          *(undefined2 *)(param_1 + 0x2b) = 0;
          FUN_008755b0(0);
          FUN_009c0570(*(undefined4 *)(*(int *)(param_1[1] + 8) + 4),0x10000,0);
          local_38 = 0x3ea;
          local_34 = 1;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_38);
          ExceptionList = local_10;
          return 1;
        }
      }
    }
    else if (uVar8 == 9000) {
      if ((short)param_1[0x2b] != 0) {
        local_44 = 0xd8;
        local_40 = 0x56;
        local_3c = 0x20d6;
        ExceptionList = &local_10;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_44);
        ExceptionList = local_10;
        return 1;
      }
      local_50 = 0xd8;
      local_4c = 0x56;
      local_48 = 0x20d5;
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_50);
    }
    ExceptionList = local_10;
    return 1;
  }
  if (uVar8 - 3000 < 0xe) {
    ExceptionList = &local_10;
    sVar3 = FUN_008756d0(uVar8);
    uVar8 = (uint)sVar3;
    if (param_1[0x38] == 0) {
      ExceptionList = local_10;
      return 1;
    }
    if ((uint)(param_1[0x39] - param_1[0x38] >> 1) <= uVar8) {
      ExceptionList = local_10;
      return 1;
    }
    puVar4 = (ushort *)FUN_00629ac0(uVar8);
    bVar2 = false;
  }
  else {
    if (6 < uVar8 - 0x1f41) {
      return 1;
    }
    ExceptionList = &local_10;
    sVar3 = FUN_00874d80(uVar8);
    uVar8 = (uint)sVar3;
    if (param_1[0x88] == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = param_1[0x89] - param_1[0x88] >> 1;
    }
    if (uVar5 < uVar8) {
      ExceptionList = local_10;
      return 1;
    }
    puVar4 = (ushort *)FUN_00629ac0(uVar8);
    bVar2 = true;
  }
  uVar1 = *puVar4;
  if (uVar1 != 0) {
    FUN_006a2810(&DAT_00d77130);
    local_8 = 0;
    FUN_006c3e10();
    local_e8 = (uint)uVar1;
    local_b2 = 0xffff;
    if (!bVar2) {
      puVar6 = (undefined2 *)FUN_00629ac0(uVar8);
      local_9e = *puVar6;
      puVar6 = (undefined2 *)FUN_00629ac0(uVar8);
      local_e4 = *puVar6;
      puVar6 = (undefined2 *)FUN_00629ac0(uVar8);
      local_e2 = *puVar6;
      puVar6 = (undefined2 *)FUN_00629ac0(uVar8);
      local_e0 = *puVar6;
      puVar6 = (undefined2 *)FUN_00629ac0(uVar8);
      local_de = *puVar6;
      puVar6 = (undefined2 *)FUN_00629ac0(uVar8);
      local_dc = *puVar6;
      puVar6 = (undefined2 *)FUN_00629ac0(uVar8);
      local_da = *puVar6;
    }
    if ((param_1[100] == 0) || ((uint)(param_1[0x65] - param_1[100] >> 1) <= uVar8)) {
      FUN_004dd294();
    }
    local_98 = *(undefined2 *)(param_1[100] + uVar8 * 2);
    local_14 = (undefined4 *)local_144;
    local_18 = 0x101;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x62,&local_18);
    iVar7 = (**(code **)(*param_1 + 0x20))();
    local_2c = *(undefined4 *)(iVar7 + 4);
    local_30 = *(undefined4 *)(iVar7 + 8);
    local_14 = &local_30;
    local_18 = 0x48;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x62,&local_18);
    local_8 = 0xffffffff;
    FUN_006c3820();
  }
  ExceptionList = local_10;
  return 1;
}



