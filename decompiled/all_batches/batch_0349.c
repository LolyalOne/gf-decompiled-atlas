// === GrandFantasia.exe FULL DECOMPILE batch_0349.c (funcs 13921..13960 / 52225) ===

// --- FUN_00747ba0 @ 00747ba0 (487 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00747ba0(int param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 ***pppuVar6;
  int *piVar7;
  char *pcVar8;
  undefined4 uVar9;
  TypeDescriptor *pTVar10;
  TypeDescriptor *pTVar11;
  undefined4 uVar12;
  undefined4 **local_48 [4];
  undefined4 local_38;
  uint local_34;
  undefined1 local_30 [16];
  int local_20;
  int local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c04e3e;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CPicture::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    ExceptionList = &local_10;
    uVar3 = FUN_009c0700(7000);
    piVar4 = (int *)___RTDynamicCast(uVar3,uVar9,pTVar10,pTVar11,uVar12);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\ItemMallWnd.cpp",7000);
    }
    else {
      if (5 < *(short *)(param_1 + 0xd0)) {
        *(undefined2 *)(param_1 + 0xd0) = 1;
      }
      pcVar5 = (char *)FUN_004fea80("DM%.2d.dds",(int)*(short *)(param_1 + 0xd0));
      local_34 = 0xf;
      local_38 = 0;
      local_48[0] = (undefined4 **)((uint)local_48[0] & 0xffffff00);
      pcVar8 = pcVar5;
      do {
        cVar2 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar2 != '\0');
      FUN_004096a0(pcVar5,(int)pcVar8 - (int)(pcVar5 + 1));
      *(short *)(param_1 + 0xd0) = *(short *)(param_1 + 0xd0) + 1;
      local_8 = 0;
      FUN_009ecf20(0x14);
      pppuVar6 = (undefined4 ***)local_48[0];
      if (local_34 < 0x10) {
        pppuVar6 = local_48;
      }
      local_14 = FUN_00455150(pppuVar6);
      local_8._0_1_ = 1;
      uVar3 = FUN_009bbd10(&local_14,1);
      local_8._0_1_ = 0;
      local_20 = local_14;
      if (local_14 != 0) {
        local_18 = (uint)*(ushort *)(local_14 + -2);
        piVar7 = (int *)(local_14 + -8);
        LOCK();
        iVar1 = *piVar7;
        *piVar7 = *piVar7 + -1;
        UNLOCK();
        if (iVar1 == 2) {
          FUN_00401000();
          FUN_00455030(local_20,local_18);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      FUN_009ecf70(DAT_00d4499c);
      FUN_009c4920(uVar3);
      iVar1 = piVar4[2];
      local_20 = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
      local_1c = *(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0xc);
      FUN_009d7950(0,0,(float)local_1c,(float)local_20);
      local_8._0_1_ = 2;
      (**(code **)(*piVar4 + 0x34))(local_30);
      *(undefined4 *)(param_1 + 0xcc) = _DAT_00d71370;
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_009d79a0();
      if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_48[0]);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00747d90 @ 00747d90 (469 bytes) ---

void FUN_00747d90(void)

{
  int iVar1;
  int iVar2;
  undefined1 local_6c [4];
  uint local_68;
  undefined4 local_58;
  uint local_54;
  undefined1 local_50 [4];
  uint local_4c;
  undefined4 local_3c;
  uint local_38;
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
  puStack_c = &LAB_00c04e6b;
  local_10 = ExceptionList;
  if (DAT_00d76e70 != 0) {
    ExceptionList = &local_10;
    FUN_009ce170();
    ExceptionList = local_10;
    return;
  }
  ExceptionList = &local_10;
  local_14 = FUN_00401370(0xd0);
  local_8 = 0;
  if (local_14 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00747420();
  }
  local_8 = 0xffffffff;
  if (iVar1 != 0) {
    local_18 = 0;
    local_14 = 0;
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    FUN_004096a0(&DAT_00c4f132,0);
    local_8 = 1;
    FUN_009d02a0(local_34,&local_18,3,0,7,0,0,0);
    local_8 = 0xffffffff;
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
    iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24f);
    if (*(uint *)(iVar1 + 0x18) < 0x10) {
      iVar1 = iVar1 + 4;
    }
    else {
      iVar1 = *(int *)(iVar1 + 4);
    }
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    FUN_009ce5a0(iVar2,iVar1,0);
    iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x25ef);
    if (*(uint *)(iVar1 + 0x18) < 0x10) {
      iVar1 = iVar1 + 4;
    }
    else {
      iVar1 = *(int *)(iVar1 + 4);
    }
    FUN_00409840(iVar1);
    local_8 = 2;
    iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x25ee);
    if (*(uint *)(iVar1 + 0x18) < 0x10) {
      iVar1 = iVar1 + 4;
    }
    else {
      iVar1 = *(int *)(iVar1 + 4);
    }
    FUN_00409840(iVar1);
    local_8 = CONCAT31(local_8._1_3_,3);
    FUN_009ce510(local_50,local_6c);
    if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_4c);
    }
    local_38 = 0xf;
    local_3c = 0;
    local_4c = local_4c & 0xffffff00;
    local_8 = 0xffffffff;
    if (0xf < local_54) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_68);
    }
    local_54 = 0xf;
    local_58 = 0;
    local_68 = local_68 & 0xffffff00;
    FUN_009ce170();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00747f70 @ 00747f70 (713 bytes) ---

void __thiscall FUN_00747f70(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 uVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 local_60 [28];
  undefined1 local_44 [4];
  undefined4 **local_40 [5];
  uint local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 *local_20;
  int local_1c;
  int local_18;
  undefined2 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c04e90;
  local_10 = ExceptionList;
  local_14 = (undefined2 *)(param_1 + 0xd2);
  ExceptionList = &local_10;
  FUN_007f2160(&local_1c,local_14);
  iVar4 = local_1c;
  local_20 = *(undefined1 **)(param_1 + 0xc4);
  if ((local_1c == 0) || (local_1c != param_1 + 0xc0)) {
    FUN_004dd294();
  }
  iVar1 = local_18;
  if ((undefined1 *)local_18 != local_20) {
    if (iVar4 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(iVar4 + 4)) {
      FUN_004dd294();
    }
    puVar3 = (undefined2 *)FUN_00745c10(iVar1 + 0x10,param_2);
    if (puVar3 != (undefined2 *)0x0) {
      iVar4 = FUN_00604210();
      if (*(int *)(iVar4 + 0x210) < *(int *)(puVar3 + 2)) {
        local_28 = 2;
        local_24 = 0x25da;
        local_20 = &DAT_00c4f132;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_28);
        (**(code **)(*DAT_00d76b9c + 0x80))(2);
        ExceptionList = local_10;
        return;
      }
      if (0x14 < *(uint *)(param_1 + 0xbc)) {
        local_28 = 2;
        local_24 = 0x25db;
        local_20 = &DAT_00c4f132;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_28);
        (**(code **)(*DAT_00d76b9c + 0x80))(2);
        ExceptionList = local_10;
        return;
      }
      iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*puVar3);
      if (iVar4 != 0) {
        uVar5 = FUN_005f96d0(0x362);
        FUN_00409840(uVar5);
        local_8._0_1_ = 0;
        local_8._1_3_ = 0;
        if (*(uint *)(iVar4 + 0xa0) < 0x10) {
          iVar4 = iVar4 + 0x8c;
        }
        else {
          iVar4 = *(int *)(iVar4 + 0x8c);
        }
        FUN_004ff500(local_44,"%s,%d",iVar4,puVar3[1]);
        if (DAT_00d76e74 == 0) {
          local_18 = FUN_00401370(0xd8);
          local_8._0_1_ = 1;
          if (local_18 == 0) {
            iVar4 = 0;
          }
          else {
            iVar4 = FUN_007474b0(*local_14,param_2,*(undefined2 *)(param_1 + 0xa8));
          }
          local_8._0_1_ = 0;
          uVar2 = (undefined1)local_8;
          local_8._0_1_ = 0;
          if (iVar4 != 0) {
            local_1c = 0;
            local_18 = 0;
            if (local_2c < 0x10) {
              local_40[0] = local_40;
            }
            FUN_00409840(local_40[0]);
            local_8._0_1_ = 2;
            FUN_009d02a0(local_60,&local_1c,3,0,5,2,*(int *)(puVar3 + 2),
                         *(int *)(puVar3 + 2) >> 0x1f);
            local_8._0_1_ = 0;
            FUN_006703d0();
            uVar7 = 0;
            uVar5 = FUN_005f96d0(0x24f);
            uVar6 = FUN_005f96d0(0x127);
            FUN_009ce5a0(uVar6,uVar5,uVar7);
            FUN_009ce170();
            *(undefined1 *)(iVar4 + 0xbe) = 1;
            uVar2 = (undefined1)local_8;
          }
        }
        else {
          FUN_009cf090(local_44);
          FUN_009cf650(2,*(int *)(puVar3 + 2),*(int *)(puVar3 + 2) >> 0x1f);
          FUN_00747510(*local_14,param_2,*(undefined2 *)(param_1 + 0xa8));
          uVar2 = (undefined1)local_8;
        }
        local_8._0_1_ = uVar2;
        FUN_006703d0();
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00748240 @ 00748240 (226 bytes) ---

int FUN_00748240(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined1 local_40 [12];
  undefined4 local_34;
  int local_30;
  int local_1c;
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c04eb3;
  local_10 = ExceptionList;
  local_14 = 0;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  local_8 = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  local_18 = param_2 >> 0x1f;
  local_1c = param_2;
  local_8 = 0;
  local_14 = 1;
  iVar2 = FUN_00a2e2e8(local_40,&local_1c);
  if (iVar2 == 0) {
    pcVar3 = (char *)FUN_004fea80("%d/%d",local_30 + 1,local_34);
    pcVar4 = pcVar3;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar3,(int)pcVar4 - (int)(pcVar3 + 1));
    ExceptionList = local_10;
    return param_1;
  }
  FUN_004fe8f0(0,"CItemMallWnd:[Get Schedule date error]","UI.log","..\\ItemMallWnd.cpp",0x3e5);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00748330 @ 00748330 (33 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00748330(int param_1)

{
  float fVar1;
  
  fVar1 = *(float *)(param_1 + 0xcc) + _DAT_00c9216c;
  if (fVar1 < _DAT_00d71370 != (fVar1 == _DAT_00d71370)) {
    FUN_00747ba0();
  }
  return;
}



// --- FUN_00748360 @ 00748360 (307 bytes) ---

undefined4 FUN_00748360(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = param_1;
  if (param_1 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\ItemMallWnd.cpp",0x1b7);
  }
  iVar1 = *(int *)(*(int *)(iVar1 + 8) + 4);
  FUN_005ec360();
  cVar2 = FUN_005ec040(4);
  if (cVar2 == '\0') {
    if (iVar1 - 0xbb9U < 0x10) {
      param_1 = 0;
      cVar2 = FUN_006e3e40(&param_1,iVar1,"..\\ItemMallWnd.cpp");
      if (cVar2 != '\0') {
        FUN_00747f70(*(undefined2 *)(param_1 + 0x1c));
        return 1;
      }
    }
    else if (iVar1 - 0x1771U < 0x16) {
      param_1 = 0;
      cVar2 = FUN_006e3e40(&param_1,iVar1,"..\\ItemMallWnd.cpp");
      if (cVar2 != '\0') {
        FUN_00604210();
        iVar3 = FUN_006bbd90();
        if (iVar3 < 1) {
          local_8 = FUN_005f96d0(0x2361);
          local_c = 3;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
          (**(code **)(*DAT_00d76b9c + 0x80))(2);
          return 1;
        }
        uVar4 = FUN_00747680(iVar1);
        FUN_00636370(uVar4);
      }
    }
  }
  return 1;
}



// --- FUN_007484a0 @ 007484a0 (2289 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007484a0(int param_1)

{
  int iVar1;
  undefined2 *puVar2;
  int ***pppiVar3;
  char cVar4;
  ushort uVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined2 uVar13;
  TypeDescriptor *pTVar14;
  TypeDescriptor *pTVar15;
  undefined1 local_88 [20];
  uint local_74;
  undefined1 local_6c [4];
  int ***local_68 [5];
  uint local_54;
  uint local_50;
  uint local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;
  uint local_20;
  int local_1c;
  int ***local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c04ee3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_1c = param_1;
  cVar4 = FUN_009bf150();
  if (cVar4 != '\0') {
    local_40 = 0;
    FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
    local_8 = 0;
    local_50 = 0;
    FUN_007f2160(&local_3c,param_1 + 0xd2);
    iVar10 = *(int *)(param_1 + 0xc4);
    if ((local_3c == 0) || (local_3c != param_1 + 0xc0)) {
      FUN_004dd294();
    }
    iVar9 = local_38;
    if (local_38 != iVar10) {
      if (local_3c == 0) {
        FUN_004dd294();
      }
      if (iVar9 == *(int *)(local_3c + 4)) {
        FUN_004dd294();
      }
      *(short *)(param_1 + 0xd6) = (short)(*(uint *)(iVar9 + 0x18) / 0xf);
      if (iVar9 == *(int *)(local_3c + 4)) {
        FUN_004dd294();
      }
      if (*(uint *)(iVar9 + 0x18) == (*(uint *)(iVar9 + 0x18) / 0xf) * 0xf) {
        *(short *)(param_1 + 0xd6) = *(short *)(param_1 + 0xd6) + -1;
      }
      if (*(short *)(param_1 + 0xd4) < 0) {
        *(undefined2 *)(param_1 + 0xd4) = *(undefined2 *)(param_1 + 0xd6);
      }
      if (*(short *)(param_1 + 0xd6) < *(short *)(param_1 + 0xd4)) {
        *(undefined2 *)(param_1 + 0xd4) = 0;
      }
      uVar5 = *(short *)(param_1 + 0xd4) * 0xf;
      local_20 = (uint)uVar5;
      uVar5 = uVar5 + 0xf;
      local_4c = (uint)uVar5;
      if (iVar9 == *(int *)(local_3c + 4)) {
        FUN_004dd294();
      }
      if (*(short *)(iVar9 + 0x18) < (short)uVar5) {
        if (iVar9 == *(int *)(local_3c + 4)) {
          FUN_004dd294();
        }
        local_4c = (uint)*(ushort *)(iVar9 + 0x18);
      }
      if ((short)local_20 < 0) {
        local_20 = 0;
      }
      cVar4 = FUN_006e3de0(&local_14,0x7f8,"..\\ItemMallWnd.cpp");
      if (cVar4 != '\0') {
        FUN_009c0f00((-(uint)(*(short *)(param_1 + 0xd6) != 0) & 0xfffffffd) + 3);
      }
      cVar4 = FUN_006e3de0(&local_14,0x802,"..\\ItemMallWnd.cpp");
      if (cVar4 != '\0') {
        FUN_009c0f00((-(uint)(*(short *)(param_1 + 0xd6) != 0) & 0xfffffffd) + 3);
      }
      cVar4 = FUN_006d6e20(&local_14,0x23f0,"..\\ItemMallWnd.cpp");
      if (cVar4 != '\0') {
        iVar10 = *local_14;
        uVar6 = FUN_004fea80("%hd/%hd",*(short *)(param_1 + 0xd4) + 1,*(short *)(param_1 + 0xd6) + 1
                             ,DAT_00d44290,1);
        (**(code **)(iVar10 + 0x48))(uVar6);
      }
      if (iVar9 == *(int *)(local_3c + 4)) {
        FUN_004dd294();
      }
      local_44 = **(int **)(iVar9 + 0x14);
      local_48 = iVar9 + 0x10;
      piVar7 = local_14;
      do {
        iVar10 = local_48;
        if (iVar9 == *(int *)(local_3c + 4)) {
          FUN_004dd294();
        }
        iVar1 = *(int *)(iVar9 + 0x14);
        if ((iVar10 == 0) || (iVar10 != iVar9 + 0x10)) {
          FUN_004dd294();
        }
        if (local_44 == iVar1) goto LAB_00748afb;
        if (iVar10 == 0) {
          FUN_004dd294();
        }
        if (local_44 == *(int *)(iVar10 + 4)) {
          FUN_004dd294();
        }
        puVar2 = *(undefined2 **)(local_44 + 0x10);
        if (local_44 == *(int *)(iVar10 + 4)) {
          FUN_004dd294();
        }
        local_18 = (int ***)(uint)*(ushort *)(local_44 + 0xc);
        if (puVar2 != (undefined2 *)0x0) {
          local_50 = local_50 + 1;
          if ((int)(short)local_20 < (int)(local_50 & 0xffff)) {
            if ((int)(short)local_4c < (int)(local_50 & 0xffff)) goto LAB_00748afb;
            iVar10 = (int)(short)local_40;
            FUN_006e3e40(&local_14,iVar10 + 0xbb9,"..\\ItemMallWnd.cpp");
            FUN_006d6e20(&local_34,iVar10 + 0xfa1,"..\\ItemMallWnd.cpp");
            FUN_006d6e20(&local_24,iVar10 + 0x1389,"..\\ItemMallWnd.cpp");
            FUN_006d6e80(&local_30,iVar10 + 0x1451,"..\\ItemMallWnd.cpp");
            FUN_006d6e80(&local_2c,iVar10 + 0x1519,"..\\ItemMallWnd.cpp");
            FUN_006d6e20(&local_28,iVar10 + 0x1069,"..\\ItemMallWnd.cpp");
            piVar7 = local_14;
            if ((((local_14 == (int *)0x0) || (local_34 == (int *)0x0)) || (local_24 == (int *)0x0))
               || (((local_30 == (int *)0x0 || (local_2c == (int *)0x0)) || (local_28 == (int *)0x0)
                   ))) goto LAB_00748afb;
            (**(code **)(*local_34 + 0x4c))();
            iVar10 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*puVar2);
            if (iVar10 != 0) {
              FUN_00409770(iVar10 + 0x88);
              local_8._0_1_ = 1;
              if (0x12 < local_74) {
                uVar6 = FUN_00409840(&DAT_00c5747c);
                local_8._0_1_ = 2;
                FUN_004ff130(local_88,uVar6,0x12);
                local_8._0_1_ = 1;
                FUN_006703d0();
              }
              if (*(uint *)(iVar10 + 0xe8) < 8) {
                uVar6 = *(undefined4 *)(&DAT_00d3f264 + *(uint *)(iVar10 + 0xe8) * 4);
              }
              else {
                uVar6 = 0xffffff;
              }
              FUN_006d5370(local_88,uVar6,1);
              FUN_006d40c0(piVar7,*puVar2);
              if (*(ushort *)(iVar10 + 0x19e) < 2) {
                uVar13 = 0;
              }
              else {
                uVar13 = puVar2[1];
              }
              FUN_009c39f0(uVar13,0xffffff,0);
              piVar7[7] = (int)(short)local_18;
              iVar10 = *local_24;
              uVar6 = FUN_004fea80(&DAT_00c89c54,*(undefined4 *)(puVar2 + 2),DAT_00d44290,1);
              (**(code **)(iVar10 + 0x48))(uVar6);
              if (*(int *)(puVar2 + 4) == 0) {
                FUN_009c1950();
                (**(code **)(*local_28 + 0x4c))();
                piVar8 = local_28;
              }
              else {
                FUN_00748240(local_6c,*(int *)(puVar2 + 4));
                piVar8 = local_28;
                local_8._0_1_ = 3;
                if (local_54 < 0x10) {
                  local_18 = (int ***)local_68;
                }
                else {
                  local_18 = local_68[0];
                }
                iVar10 = *local_28;
                uVar12 = 1;
                uVar11 = 0xff;
                uVar6 = FUN_005f96d0(0x27de);
                uVar6 = FUN_004fea80(&DAT_00c46f74,local_18,uVar6,uVar11,uVar12);
                (**(code **)(iVar10 + 0x48))(uVar6);
                uVar11 = 0x27df;
                uVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x27df,0xff);
                FUN_009c22f0(uVar6,uVar11);
                local_8._0_1_ = 1;
                FUN_006703d0();
              }
              (**(code **)(*piVar7 + 0x38))(1);
              (**(code **)(*local_34 + 0x38))(1);
              (**(code **)(*local_24 + 0x38))(1);
              (**(code **)(*local_30 + 0x38))(1);
              (**(code **)(*local_2c + 0x38))(1);
              (**(code **)(*piVar8 + 0x38))(1);
              local_40 = local_40 + 1;
              local_8 = (uint)local_8._1_3_ << 8;
              FUN_006703d0();
            }
          }
        }
        FUN_00b36cd0();
        iVar9 = local_38;
      } while( true );
    }
    cVar4 = FUN_006e3de0(&local_20,0x7f8,"..\\ItemMallWnd.cpp");
    if (cVar4 != '\0') {
      *(undefined2 *)(param_1 + 0xd4) = 0;
      FUN_009c0f00(3);
    }
    cVar4 = FUN_006e3de0(&local_20,0x802,"..\\ItemMallWnd.cpp");
    if (cVar4 != '\0') {
      *(undefined2 *)(param_1 + 0xd4) = *(undefined2 *)(param_1 + 0xd6);
      FUN_009c0f00(3);
    }
    cVar4 = FUN_006d6e20(&local_18,0x23f0,"..\\ItemMallWnd.cpp");
    piVar7 = local_14;
    if (cVar4 != '\0') {
      pppiVar3 = (int ***)*local_18;
      uVar6 = FUN_004fea80("%hd/%hd",1,1,DAT_00d44290,1);
      (*(code *)pppiVar3[0x12])(uVar6);
      piVar7 = local_14;
    }
LAB_00748afb:
    local_18 = (int ***)(int)(short)local_40;
    if ((int)local_18 < 0xf) {
      iVar10 = (int)local_18 + 0xfa1;
      piVar8 = local_34;
      do {
        if (*(int *)(local_1c + 4) != 0) {
          uVar12 = 0;
          pTVar15 = &CSlot::RTTI_Type_Descriptor;
          pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar11 = 0;
          uVar6 = FUN_009c0700(iVar10 + -1000);
          piVar7 = (int *)___RTDynamicCast(uVar6,uVar11,pTVar14,pTVar15,uVar12);
          if (piVar7 == (int *)0x0) {
            FUN_009bfc70("..\\ItemMallWnd.cpp",iVar10 + -1000);
          }
          if (*(int *)(local_1c + 4) != 0) {
            uVar12 = 0;
            pTVar15 = &CText::RTTI_Type_Descriptor;
            pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar11 = 0;
            uVar6 = FUN_009c0700(iVar10);
            piVar8 = (int *)___RTDynamicCast(uVar6,uVar11,pTVar14,pTVar15,uVar12);
            if (piVar8 == (int *)0x0) {
              FUN_009bfc70("..\\ItemMallWnd.cpp",iVar10);
            }
            if (*(int *)(local_1c + 4) != 0) {
              uVar12 = 0;
              pTVar15 = &CText::RTTI_Type_Descriptor;
              pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
              uVar11 = 0;
              uVar6 = FUN_009c0700(iVar10 + 1000);
              local_24 = (int *)___RTDynamicCast(uVar6,uVar11,pTVar14,pTVar15,uVar12);
              if (local_24 == (int *)0x0) {
                FUN_009bfc70("..\\ItemMallWnd.cpp",iVar10 + 1000);
              }
              if (*(int *)(local_1c + 4) != 0) {
                uVar12 = 0;
                pTVar15 = &CPicture::RTTI_Type_Descriptor;
                pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
                uVar11 = 0;
                uVar6 = FUN_009c0700(iVar10 + 0x4b0);
                local_30 = (int *)___RTDynamicCast(uVar6,uVar11,pTVar14,pTVar15,uVar12);
                if (local_30 == (int *)0x0) {
                  FUN_009bfc70("..\\ItemMallWnd.cpp",iVar10 + 0x4b0);
                }
                if (*(int *)(local_1c + 4) != 0) {
                  uVar12 = 0;
                  pTVar15 = &CPicture::RTTI_Type_Descriptor;
                  pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
                  uVar11 = 0;
                  uVar6 = FUN_009c0700(iVar10 + 0x578);
                  local_2c = (int *)___RTDynamicCast(uVar6,uVar11,pTVar14,pTVar15,uVar12);
                  if (local_2c == (int *)0x0) {
                    FUN_009bfc70("..\\ItemMallWnd.cpp",iVar10 + 0x578);
                  }
                  if (*(int *)(local_1c + 4) != 0) {
                    uVar12 = 0;
                    pTVar15 = &CText::RTTI_Type_Descriptor;
                    pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
                    uVar11 = 0;
                    uVar6 = FUN_009c0700(iVar10 + 200);
                    local_28 = (int *)___RTDynamicCast(uVar6,uVar11,pTVar14,pTVar15,uVar12);
                    if (local_28 == (int *)0x0) {
                      FUN_009bfc70("..\\ItemMallWnd.cpp",iVar10 + 200);
                    }
                  }
                }
              }
            }
          }
        }
        if (((piVar7 == (int *)0x0) || (piVar8 == (int *)0x0)) ||
           ((local_24 == (int *)0x0 ||
            (((local_30 == (int *)0x0 || (local_2c == (int *)0x0)) || (local_28 == (int *)0x0))))))
        break;
        FUN_006d1940(piVar7);
        (**(code **)(*piVar7 + 0x38))(0);
        FUN_009c1950();
        (**(code **)(*piVar8 + 0x4c))();
        (**(code **)(*piVar8 + 0x38))(0);
        (**(code **)(*local_24 + 0x38))(0);
        (**(code **)(*local_30 + 0x38))(0);
        (**(code **)(*local_2c + 0x38))(0);
        (**(code **)(*local_28 + 0x38))(0);
        local_18 = (int ***)((int)local_18 + 1);
        iVar10 = iVar10 + 1;
      } while ((int)local_18 < 0xf);
    }
    local_8 = 0xffffffff;
    FUN_009d79a0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00748da0 @ 00748da0 (167 bytes) ---

void __thiscall FUN_00748da0(int param_1,uint param_2)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  
  uVar4 = 0x7d1;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar8 = 0;
      pTVar7 = &CButton::RTTI_Type_Descriptor;
      pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar5 = 0;
      uVar2 = FUN_009c0700(uVar4);
      iVar3 = ___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
      if (iVar3 == 0) {
        FUN_009bfc70("..\\ItemMallWnd.cpp",uVar4);
      }
      else {
        FUN_009c0f00(uVar4 == param_2);
        FUN_009c0fe0();
      }
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 0x7d9);
  sVar1 = (short)param_2 + -0x76c;
  if (*(short *)(param_1 + 0xd2) != sVar1) {
    *(short *)(param_1 + 0xd2) = sVar1;
    *(undefined2 *)(param_1 + 0xd4) = 0;
    FUN_007484a0();
  }
  return;
}



// --- FUN_00748e50 @ 00748e50 (1576 bytes) ---

undefined4 __thiscall FUN_00748e50(int *param_1,uint param_2)

{
  int *piVar1;
  undefined2 uVar2;
  uint uVar3;
  bool bVar4;
  int *piVar5;
  char cVar6;
  LPCSTR lpFile;
  int iVar7;
  undefined4 uVar8;
  ushort *puVar9;
  undefined4 *******pppppppuVar10;
  undefined1 *puVar11;
  CHAR local_300 [512];
  undefined1 local_100 [28];
  undefined1 local_e4 [28];
  undefined1 local_c8 [28];
  undefined1 local_ac [28];
  undefined1 local_90 [32];
  undefined4 ******local_70 [5];
  uint local_5c;
  undefined4 local_58;
  CHAR *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  uint local_24;
  undefined4 local_20;
  int *local_1c;
  int *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  uVar3 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c04f5f;
  local_10 = ExceptionList;
  local_24 = 0;
  ExceptionList = &local_10;
  local_1c = param_1;
  if (param_2 == 0) {
    ExceptionList = &local_10;
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\ItemMallWnd.cpp",0x136);
  }
  uVar3 = *(uint *)(*(int *)(uVar3 + 8) + 4);
  if (uVar3 < 0x1f55) {
    if (uVar3 != 0x1f54) {
      if (uVar3 == 0x7f8) {
        *(short *)(param_1 + 0x35) = (short)param_1[0x35] + -1;
        FUN_007484a0();
        goto LAB_00749279;
      }
      if (uVar3 == 0x802) {
        *(short *)(param_1 + 0x35) = (short)param_1[0x35] + 1;
        FUN_007484a0();
        goto LAB_00749279;
      }
      if (uVar3 != 0x1f4a) goto LAB_00749279;
    }
    local_30 = 0x3ea;
    local_2c = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x51,&local_30);
    goto LAB_00749279;
  }
  if (uVar3 == 0x1f5e) {
    FUN_005ec360();
    cVar6 = FUN_005ec040(10);
    if (cVar6 == '\0') {
      FUN_00747d90();
      goto LAB_00749279;
    }
    FUN_005ec360();
    cVar6 = FUN_005ec040(8);
    piVar5 = DAT_00d7c4e4;
    if (cVar6 == '\0') {
      iVar7 = FUN_005ec360();
      if (*(uint *)(iVar7 + 0x60) < 0x10) {
        iVar7 = iVar7 + 0x4c;
      }
      else {
        iVar7 = *(int *)(iVar7 + 0x4c);
      }
      local_38 = (**(code **)(*piVar5 + 0x40))(0x25de);
      local_40 = 0xf6;
      local_3c = iVar7;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x52,&local_40);
      goto LAB_00749279;
    }
    FUN_00409840("gfyoyo");
    puVar11 = local_100;
    local_8 = 0;
    FUN_005ebe00(puVar11);
    iVar7 = FUN_00617a90(puVar11);
    bVar4 = false;
    local_8 = CONCAT31(local_8._1_3_,1);
    local_24 = 1;
    if (*(int *)(iVar7 + 0x14) == 0) {
LAB_007490df:
      param_2 = param_2 & 0xffffff;
    }
    else {
      puVar11 = local_90;
      FUN_005ebe00(puVar11);
      uVar8 = FUN_00617a90(puVar11);
      bVar4 = true;
      local_8 = 2;
      local_24 = 3;
      cVar6 = FUN_00617a50(uVar8,"Offical");
      param_2 = CONCAT13(1,(undefined3)param_2);
      if (cVar6 == '\0') goto LAB_007490df;
    }
    if (bVar4) {
      FUN_006703d0();
    }
    local_8 = 0;
    FUN_006703d0();
    if (param_2._3_1_ != '\0') {
      puVar11 = local_ac;
      FUN_005ebe00(puVar11);
      uVar8 = FUN_00617a90(puVar11);
      local_8._0_1_ = 3;
      FUN_004095b0(uVar8,0,0xffffffff);
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_006703d0();
    }
    pppppppuVar10 = (undefined4 *******)local_70[0];
    if (local_5c < 0x10) {
      pppppppuVar10 = local_70;
    }
    iVar7 = FUN_005ec360();
    if (*(uint *)(iVar7 + 0x60) < 0x10) {
      iVar7 = iVar7 + 0x4c;
    }
    else {
      iVar7 = *(int *)(iVar7 + 0x4c);
    }
    FUN_00749f30(local_300,"%s?xuBaoID=%s",iVar7,pppppppuVar10);
    puVar11 = local_e4;
    FUN_005ebe00(puVar11);
    uVar8 = FUN_00617a90(puVar11);
    local_8._0_1_ = 4;
    cVar6 = FUN_005ebf40(uVar8,&DAT_00c98fd8);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_006703d0();
    if (cVar6 == '\0') {
      local_50 = (**(code **)(*DAT_00d7c4e4 + 0x40))(0x25de);
      local_54 = local_300;
      local_58 = 0xf6;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x52,&local_58);
    }
    else {
      ShellExecuteA((HWND)0x0,"open",local_300,(LPCSTR)0x0,(LPCSTR)0x0,0);
    }
    local_8 = 0xffffffff;
    FUN_006703d0();
    goto LAB_00749279;
  }
  if (uVar3 != 0x1f68) {
    if (uVar3 == 0x1f72) {
      local_4c = 0xd8;
      local_48 = 0x51;
      local_44 = 0x210a;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_4c);
    }
    goto LAB_00749279;
  }
  FUN_005ec360();
  cVar6 = FUN_005ec040(0x44f0);
  if (cVar6 == '\0') {
    puVar11 = local_c8;
    FUN_005ebe00(puVar11);
    uVar8 = FUN_00617a90(puVar11);
    local_8 = 5;
    local_24 = 4;
    cVar6 = FUN_005ebf40(uVar8,&DAT_00c98fd8);
    if (cVar6 != '\0') goto LAB_00748fad;
    bVar4 = false;
  }
  else {
LAB_00748fad:
    bVar4 = true;
  }
  local_8 = 0xffffffff;
  if ((local_24 & 4) != 0) {
    FUN_006703d0();
  }
  if (bVar4) {
    iVar7 = FUN_005ec360();
    if (*(uint *)(iVar7 + 0x44) < 0x10) {
      lpFile = (LPCSTR)(iVar7 + 0x30);
    }
    else {
      lpFile = *(LPCSTR *)(iVar7 + 0x30);
    }
    ShellExecuteA((HWND)0x0,"open",lpFile,(LPCSTR)0x0,(LPCSTR)0x0,0);
    local_18 = (int *)0x3ea;
    local_14 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x51,&local_18);
  }
  else {
    local_34 = 0x3e9;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x52,&local_34);
  }
LAB_00749279:
  if (uVar3 - 0x7d1 < 9) {
    FUN_00748da0(uVar3);
  }
  FUN_005ec360();
  cVar6 = FUN_005ec040(4);
  if (cVar6 != '\0') {
    if (uVar3 - 0xbb9 < 0x10) {
      param_2 = 0;
      cVar6 = FUN_006e3e40(&param_2,uVar3,"..\\ItemMallWnd.cpp");
      if (cVar6 == '\0') {
        ExceptionList = local_10;
        return 1;
      }
      FUN_00747f70(*(undefined2 *)(param_2 + 0x1c));
      ExceptionList = local_10;
      return 1;
    }
    if (uVar3 - 0x1771 < 0x16) {
      param_2 = 0;
      cVar6 = FUN_006e3e40(&param_2,uVar3,"..\\ItemMallWnd.cpp");
      if (cVar6 == '\0') {
        ExceptionList = local_10;
        return 1;
      }
      FUN_00604210();
      iVar7 = FUN_006bbd90();
      if (iVar7 < 1) {
        local_14 = FUN_005f96d0(0x2361);
        local_18 = (int *)0x3;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
        (**(code **)(*DAT_00d76b9c + 0x80))(2);
        ExceptionList = local_10;
        return 1;
      }
      uVar8 = FUN_00747680(uVar3);
      FUN_00636370(uVar8);
    }
  }
  if ((uVar3 - 0xbb9 < 0x10) && ((*(byte *)(DAT_00d71368 + 0x24) & 0x20) != 0)) {
    param_2 = 0;
    cVar6 = FUN_006e3e40(&param_2,uVar3,"..\\ItemMallWnd.cpp");
    piVar5 = local_1c;
    if (cVar6 != '\0') {
      uVar2 = *(undefined2 *)(param_2 + 0x1c);
      piVar1 = local_1c + 0x30;
      FUN_007f2160(&local_30,(int)local_1c + 0xd2);
      local_14 = piVar5[0x31];
      local_18 = piVar1;
      cVar6 = FUN_00893b70(&local_18);
      if (cVar6 == '\0') {
        iVar7 = FUN_0087bd80(uVar2);
        puVar9 = (ushort *)FUN_00745c10(iVar7 + 4);
        if (puVar9 != (ushort *)0x0) {
          local_14 = (uint)*puVar9;
          local_18 = (int *)0x101;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x62,&local_18);
          iVar7 = (**(code **)(*piVar5 + 0x20))();
          local_24 = *(undefined4 *)(iVar7 + 4);
          local_28 = *(undefined4 *)(iVar7 + 8);
          local_1c = &local_28;
          local_20 = 0x48;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x62,&local_20);
        }
      }
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00749480 @ 00749480 (328 bytes) ---

byte __thiscall FUN_00749480(int *param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  TypeDescriptor *pTVar10;
  TypeDescriptor *pTVar11;
  undefined4 uVar12;
  int local_8;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 != '\0') {
    bVar2 = FUN_006d36d0(param_1[1],0x238c,0x25dc,"..\\ItemMallWnd.cpp");
    bVar3 = FUN_006d36d0(param_1[1],0x1f54,0x128,"..\\ItemMallWnd.cpp");
    bVar4 = FUN_006d36d0(param_1[1],0x1f5e,0x25dd,"..\\ItemMallWnd.cpp");
    bVar5 = FUN_006d36d0(param_1[1],0x1f68,0x25de,"..\\ItemMallWnd.cpp");
    local_8 = 8;
    iVar8 = 0x7d1;
    do {
      if (param_1[1] != 0) {
        uVar12 = 0;
        pTVar11 = &CButton::RTTI_Type_Descriptor;
        pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar9 = 0;
        uVar6 = FUN_009c0700(iVar8);
        iVar7 = ___RTDynamicCast(uVar6,uVar9,pTVar10,pTVar11,uVar12);
        if (iVar7 == 0) {
          FUN_009bfc70("..\\ItemMallWnd.cpp",iVar8);
        }
        else {
          iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(iVar8 + 0x1e10);
          if (*(uint *)(iVar7 + 0x18) < 0x10) {
            iVar7 = iVar7 + 4;
          }
          else {
            iVar7 = *(int *)(iVar7 + 4);
          }
          FUN_009c15e0(iVar7);
        }
      }
      iVar8 = iVar8 + 1;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
    FUN_00748da0(0x7d1);
    (**(code **)(*param_1 + 0x5c))(0);
    FUN_009bfcb0();
    FUN_006363d0();
    FUN_00636480();
    return bVar2 & 1 & bVar3 & bVar4 & bVar5;
  }
  return 0;
}



// --- FUN_007495d0 @ 007495d0 (148 bytes) ---

void __fastcall FUN_007495d0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = **(int **)(param_1 + 0xc4);
  while( true ) {
    iVar2 = *(int *)(param_1 + 0xc4);
    if (param_1 == -0xc0) {
      FUN_004dd294();
    }
    if (iVar1 == iVar2) break;
    if (param_1 == -0xc0) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(param_1 + 0xc4)) {
      FUN_004dd294();
    }
    FUN_008fd9a0(iVar1 + 0x10);
    FUN_008452b0();
  }
  FUN_0074a3f0(*(undefined4 *)(*(int *)(param_1 + 0xc4) + 4));
  *(int *)(*(int *)(param_1 + 0xc4) + 4) = *(int *)(param_1 + 0xc4);
  *(undefined4 *)(param_1 + 200) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0xc4) = *(undefined4 *)(param_1 + 0xc4);
  *(int *)(*(int *)(param_1 + 0xc4) + 8) = *(int *)(param_1 + 0xc4);
  return;
}



// --- FUN_00749670 @ 00749670 (939 bytes) ---

void __thiscall FUN_00749670(int param_1,int param_2)

{
  undefined2 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_d0;
  int *piStack_cc;
  undefined4 *puStack_c8;
  int local_b8 [3];
  undefined1 local_ac [12];
  undefined1 local_a0 [12];
  undefined1 local_94 [28];
  int local_78;
  int local_70;
  undefined2 local_6c [2];
  undefined2 *local_68;
  undefined2 local_64 [2];
  undefined2 *local_60;
  undefined1 local_5c [16];
  undefined2 local_4c [2];
  undefined1 local_48 [4];
  undefined4 *local_44;
  int local_3c;
  undefined1 *local_38;
  int local_34;
  int local_30;
  undefined1 local_2c [4];
  int local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined2 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c04f81;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_3c = param_1;
  if (*(short *)(param_2 + 0x10) != *(short *)(param_1 + 0xa8)) {
    puStack_c8 = (undefined4 *)0x7496ab;
    ExceptionList = &local_10;
    FUN_007495d0();
    *(undefined2 *)(param_1 + 0xa8) = *(undefined2 *)(param_2 + 0x10);
  }
  uVar2 = 0;
LAB_007496ba:
  do {
    if ((*(int *)(param_2 + 0x18) == 0) ||
       ((uint)(*(int *)(param_2 + 0x1c) - *(int *)(param_2 + 0x18) >> 1) <= uVar2)) {
      puStack_c8 = (undefined4 *)0x749a90;
      FUN_007484a0();
      ExceptionList = local_10;
      return;
    }
    puStack_c8 = (undefined4 *)0xc;
    piStack_cc = (int *)0x7496de;
    local_14 = (undefined2 *)FUN_00401370();
    if (local_14 != (undefined2 *)0x0) {
      if ((*(int *)(param_2 + 0x38) == 0) ||
         ((uint)(*(int *)(param_2 + 0x3c) - *(int *)(param_2 + 0x38) >> 1) <= uVar2)) {
        puStack_c8 = (undefined4 *)0x749703;
        FUN_004dd294();
      }
      local_18 = uVar2 * 2;
      *local_14 = *(undefined2 *)(local_18 + *(int *)(param_2 + 0x38));
      if ((*(int *)(param_2 + 0x48) == 0) ||
         ((uint)(*(int *)(param_2 + 0x4c) - *(int *)(param_2 + 0x48) >> 1) <= uVar2)) {
        puStack_c8 = (undefined4 *)0x74972d;
        FUN_004dd294();
      }
      local_14[1] = *(undefined2 *)(local_18 + *(int *)(param_2 + 0x48));
      if ((*(int *)(param_2 + 0x58) == 0) ||
         ((uint)(*(int *)(param_2 + 0x5c) - *(int *)(param_2 + 0x58) >> 2) <= uVar2)) {
        puStack_c8 = (undefined4 *)0x749756;
        FUN_004dd294();
      }
      *(undefined4 *)(local_14 + 2) = *(undefined4 *)(*(int *)(param_2 + 0x58) + uVar2 * 4);
      if ((*(int *)(param_2 + 0x88) == 0) ||
         ((uint)(*(int *)(param_2 + 0x8c) - *(int *)(param_2 + 0x88) >> 2) <= uVar2)) {
        puStack_c8 = (undefined4 *)0x749780;
        FUN_004dd294();
      }
      *(undefined4 *)(local_14 + 4) = *(undefined4 *)(*(int *)(param_2 + 0x88) + uVar2 * 4);
      if ((*(int *)(param_2 + 0x18) == 0) ||
         ((uint)(*(int *)(param_2 + 0x1c) - *(int *)(param_2 + 0x18) >> 1) <= uVar2)) {
        puStack_c8 = (undefined4 *)0x7497a6;
        FUN_004dd294();
      }
      iVar4 = local_3c;
      puStack_c8 = (undefined4 *)(*(int *)(param_2 + 0x18) + local_18);
      piStack_cc = &local_20;
      iVar3 = local_3c + 0xc0;
      uStack_d0 = 0x7497c1;
      FUN_007f2160();
      local_78 = *(int *)(iVar4 + 0xc4);
      if ((local_20 == 0) || (local_20 != iVar3)) {
        puStack_c8 = (undefined4 *)0x7497d7;
        FUN_004dd294();
      }
      if (local_1c == local_78) {
        puStack_c8 = (undefined4 *)0x7497eb;
        local_28 = FUN_00b28680();
        *(undefined1 *)(local_28 + 0x15) = 1;
        *(int *)(local_28 + 4) = local_28;
        *(int *)local_28 = local_28;
        *(int *)(local_28 + 8) = local_28;
        local_24 = 0;
        local_8 = 0;
        if ((*(int *)(param_2 + 0x28) == 0) ||
           ((uint)(*(int *)(param_2 + 0x2c) - *(int *)(param_2 + 0x28) >> 1) <= uVar2)) {
          puStack_c8 = (undefined4 *)0x749821;
          FUN_004dd294();
        }
        local_6c[0] = *(undefined2 *)(*(int *)(param_2 + 0x28) + local_18);
        puStack_c8 = (undefined4 *)local_6c;
        piStack_cc = (int *)local_ac;
        local_68 = local_14;
        uStack_d0 = 0x749847;
        FUN_0084c410();
        local_38 = (undefined1 *)&uStack_d0;
        FUN_00802010(local_2c);
        if ((*(int *)(param_2 + 0x18) == 0) ||
           ((uint)(*(int *)(param_2 + 0x1c) - *(int *)(param_2 + 0x18) >> 1) <= uVar2)) {
          FUN_004dd294();
        }
        puVar1 = (undefined2 *)
                 FUN_008022b0(local_5c,*(undefined2 *)(*(int *)(param_2 + 0x18) + local_18));
        local_4c[0] = *puVar1;
        puStack_c8 = (undefined4 *)(puVar1 + 2);
        local_8._0_1_ = 1;
        piStack_cc = (int *)0x74989d;
        FUN_00802010();
        puStack_c8 = (undefined4 *)local_4c;
        piStack_cc = (int *)local_a0;
        local_8._0_1_ = 2;
        uStack_d0 = 0x7498b3;
        FUN_008028c0();
        uStack_d0 = *local_44;
        puStack_c8 = local_44;
        piStack_cc = (int *)local_48;
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_00b2a000(local_94,piStack_cc);
        puStack_c8 = local_44;
                    /* WARNING: Subroutine does not return */
        piStack_cc = (int *)&UNK_007498da;
        FUN_004013b0();
      }
      if ((*(int *)(param_2 + 0x28) == 0) ||
         ((uint)(*(int *)(param_2 + 0x2c) - *(int *)(param_2 + 0x28) >> 1) <= uVar2)) {
        puStack_c8 = (undefined4 *)0x749967;
        FUN_004dd294();
      }
      iVar4 = *(int *)(param_2 + 0x28) + local_18;
      if (local_20 == 0) {
        puStack_c8 = (undefined4 *)0x749977;
        FUN_004dd294();
      }
      if (local_1c == *(int *)(local_20 + 4)) {
        puStack_c8 = (undefined4 *)0x749987;
        FUN_004dd294();
      }
      piStack_cc = &local_34;
      local_38 = (undefined1 *)(local_1c + 0x10);
      uStack_d0 = 0x74999a;
      puStack_c8 = (undefined4 *)iVar4;
      FUN_008a7e30();
      if (local_1c == *(int *)(local_20 + 4)) {
        puStack_c8 = (undefined4 *)0x7499aa;
        FUN_004dd294();
      }
      local_70 = *(int *)((int)local_38 + 4);
      if ((local_34 == 0) || ((undefined1 *)local_34 != local_38)) {
        puStack_c8 = (undefined4 *)0x7499c3;
        FUN_004dd294();
      }
      iVar4 = local_30;
      if (local_30 == local_70) {
        if ((*(int *)(param_2 + 0x28) == 0) ||
           ((uint)(*(int *)(param_2 + 0x2c) - *(int *)(param_2 + 0x28) >> 1) <= uVar2)) {
          puStack_c8 = (undefined4 *)0x7499e3;
          FUN_004dd294();
        }
        local_64[0] = *(undefined2 *)(local_18 + *(int *)(param_2 + 0x28));
        local_60 = local_14;
        if (local_1c == *(int *)(local_20 + 4)) {
          puStack_c8 = (undefined4 *)0x749a07;
          FUN_004dd294();
        }
        puStack_c8 = (undefined4 *)local_64;
        piStack_cc = local_b8;
        uStack_d0 = 0x749a1a;
        FUN_0084c410();
        uVar2 = uVar2 + 1;
        goto LAB_007496ba;
      }
      if (local_34 == 0) {
        puStack_c8 = (undefined4 *)0x749a2f;
        FUN_004dd294();
      }
      if (iVar4 == *(int *)(local_34 + 4)) {
        puStack_c8 = (undefined4 *)0x749a3c;
        FUN_004dd294();
      }
      if (*(int *)(iVar4 + 0x10) != 0) {
        if (iVar4 == *(int *)(local_34 + 4)) {
          puStack_c8 = (undefined4 *)0x749a4e;
          FUN_004dd294();
        }
        puStack_c8 = *(undefined4 **)(iVar4 + 0x10);
                    /* WARNING: Subroutine does not return */
        piStack_cc = (int *)&UNK_00749a57;
        FUN_004013b0();
      }
      if (iVar4 == *(int *)(local_34 + 4)) {
        puStack_c8 = (undefined4 *)0x749a77;
        FUN_004dd294();
      }
      *(undefined2 **)(iVar4 + 0x10) = local_14;
    }
    uVar2 = uVar2 + 1;
  } while( true );
}



// --- FUN_00749ab0 @ 00749ab0 (577 bytes) ---

undefined4 __thiscall FUN_00749ab0(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined1 local_24 [12];
  undefined1 local_18 [4];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *param_2;
  if (iVar1 < 0x3ea) {
    if (iVar1 == 0x3e9) {
      cVar2 = FUN_009bf710();
      if (cVar2 != '\0') {
        FUN_009bfcb0();
      }
      (**(code **)(*param_1 + 0x5c))(1);
      FUN_00747600();
      FUN_00747ba0();
      FUN_007484a0();
      FUN_007476c0();
      FUN_00636480();
      FUN_00636420((short)param_1[0x2a]);
      return 1;
    }
    switch(iVar1 + -0xe0) {
    case 0:
      FUN_00747600();
      return 1;
    case 1:
      FUN_00749670(param_2[1]);
      return 1;
    case 2:
      FUN_00747180(param_2[1] + 0x10);
      FUN_007476c0();
      return 1;
    case 3:
      if ((short)param_2[1] == 0) {
        FUN_006363d0();
        return 1;
      }
      break;
    case 4:
      iVar1 = param_2[1];
      FUN_00adabb0(local_18);
      uVar3 = FUN_00745a50(local_24);
      cVar2 = FUN_007459f0(uVar3);
      while (cVar2 != '\0') {
        piVar4 = (int *)FUN_00745970();
        if (*piVar4 == iVar1) {
          FUN_00747110(local_18,0,local_14,local_10);
          break;
        }
        FUN_007459c0();
        uVar3 = FUN_00745a50(local_24);
        cVar2 = FUN_007459f0(uVar3);
      }
      FUN_007476c0();
      if (0x13 < (uint)param_1[0x2f]) {
        FUN_006363d0();
        return 1;
      }
    }
  }
  else if (iVar1 == 0x3ea) {
    (**(code **)(*param_1 + 0x5c))(0);
    if (DAT_00d76e70 != (int *)0x0) {
      (**(code **)(*DAT_00d76e70 + 0xa4))();
    }
    if (DAT_00d76e74 != (int *)0x0) {
      (**(code **)(*DAT_00d76e74 + 0xa4))();
    }
  }
  else if (iVar1 == 0x3ed) {
    cVar2 = FUN_009bf150();
    if (cVar2 == '\0') {
      param_2 = (int *)0x3e9;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x51,&param_2);
      return 1;
    }
    local_c = 0x3ea;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x51,&local_c);
    return 1;
  }
  return 1;
}



// --- FUN_00749d10 @ 00749d10 (134 bytes) ---

void __fastcall FUN_00749d10(undefined4 *param_1)

{
  int *piVar1;
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c04faf;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = CItemMallWnd::vftable;
  local_8 = 2;
  local_14 = param_1;
  FUN_007495d0();
  if (param_1[0x29] != 0) {
    piVar1 = (int *)FUN_006cf980();
    (**(code **)(*piVar1 + 4))(param_1[0x29]);
    param_1[0x29] = 0;
  }
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_0074a460(local_1c,param_1 + 0x30,*(undefined4 *)param_1[0x31],param_1 + 0x30,
               (undefined4 *)param_1[0x31]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x31]);
}



// --- FUN_00749de0 @ 00749de0 (329 bytes) ---

undefined4 * __fastcall FUN_00749de0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 local_24 [12];
  undefined4 *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c04fe8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = param_1;
  FUN_009bf5e0();
  *param_1 = CItemMallWnd::vftable;
  *(undefined2 *)(param_1 + 0x2a) = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  iVar1 = FUN_00893c20();
  param_1[0x31] = iVar1;
  *(undefined1 *)(iVar1 + 0x1d) = 1;
  *(undefined4 *)(param_1[0x31] + 4) = param_1[0x31];
  *(undefined4 *)param_1[0x31] = param_1[0x31];
  *(undefined4 *)(param_1[0x31] + 8) = param_1[0x31];
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  local_8._0_1_ = 2;
  *(undefined2 *)(param_1 + 0x34) = 1;
  *(undefined2 *)((int)param_1 + 0xd2) = 0;
  *(undefined2 *)(param_1 + 0x35) = 0;
  *(undefined2 *)((int)param_1 + 0xd6) = 0;
  FUN_009c0290(0x51);
  FUN_009bf5a0();
  local_14 = FUN_00401370(0x1c);
  local_8._0_1_ = 3;
  if (local_14 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_007472b0();
  }
  local_8 = CONCAT31(local_8._1_3_,2);
  param_1[0x29] = iVar1;
  if (iVar1 != 0) {
    local_14 = 0x51;
    FUN_006e4680(local_24,&local_14);
    puVar2 = (undefined4 *)FUN_006cf980();
    (**(code **)*puVar2)(param_1[0x29]);
  }
  if (param_1[0x29] == 0) {
    FUN_004fe8f0(0,"Create ItemMallWnd Cursor failed!!","error.log","..\\ItemMallWnd.cpp",0xa8);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00749f30 @ 00749f30 (30 bytes) ---

void FUN_00749f30(char *param_1,char *param_2)

{
  _vsprintf_s(param_1,0x200,param_2,&stack0x0000000c);
  return;
}



// --- FUN_00749f50 @ 00749f50 (46 bytes) ---

undefined4 * __thiscall FUN_00749f50(undefined4 *param_1,byte param_2)

{
  *param_1 = CSerialNumberWnd::vftable;
  DAT_00d76e70 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00749f90 @ 00749f90 (46 bytes) ---

undefined4 * __thiscall FUN_00749f90(undefined4 *param_1,byte param_2)

{
  *param_1 = CCheckBuyDlg::vftable;
  DAT_00d76e74 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00749fd0 @ 00749fd0 (146 bytes) ---

undefined4 * __thiscall FUN_00749fd0(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c05000;
  local_10 = ExceptionList;
  local_18 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)param_2 + 0x15) == '\0') {
    ExceptionList = &local_10;
    puVar1 = (undefined4 *)
             FUN_009e57e0(local_18,param_3,local_18,param_2 + 3,*(undefined1 *)(param_2 + 5));
    if (*(char *)((int)local_18 + 0x15) != '\0') {
      local_18 = puVar1;
    }
    local_8 = 0;
    uVar2 = FUN_00749fd0(*param_2,puVar1);
    *puVar1 = uVar2;
    uVar2 = FUN_00749fd0(param_2[2],puVar1);
    puVar1[2] = uVar2;
  }
  ExceptionList = local_10;
  return local_18;
}



// --- Catch_All@0074a062 @ 0074a062 (22 bytes) ---

void Catch_All_0074a062(void)

{
  code *pcVar1;
  int unaff_EBP;
  
  FUN_00b3a590(*(undefined4 *)(unaff_EBP + -0x14));
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_0074a080 @ 0074a080 (129 bytes) ---

void __thiscall FUN_0074a080(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  
  iVar2 = *(int *)(param_1 + 4);
  uVar7 = FUN_00749fd0(*(undefined4 *)(*(int *)(param_2 + 4) + 4),iVar2);
  *(undefined4 *)(iVar2 + 4) = uVar7;
  piVar3 = *(int **)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  piVar4 = (int *)piVar3[1];
  if (*(char *)((int)piVar4 + 0x15) == '\0') {
    cVar1 = *(char *)(*piVar4 + 0x15);
    piVar6 = (int *)*piVar4;
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*piVar6 + 0x15);
      piVar4 = piVar6;
      piVar6 = (int *)*piVar6;
    }
    *piVar3 = (int)piVar4;
    iVar2 = *(int *)(*(int *)(param_1 + 4) + 4);
    iVar5 = *(int *)(iVar2 + 8);
    cVar1 = *(char *)(iVar5 + 0x15);
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*(int *)(iVar5 + 8) + 0x15);
      iVar2 = iVar5;
      iVar5 = *(int *)(iVar5 + 8);
    }
    *(int *)(*(int *)(param_1 + 4) + 8) = iVar2;
    return;
  }
  *piVar3 = (int)piVar3;
  *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
  return;
}



// --- FUN_0074a110 @ 0074a110 (661 bytes) ---

void FUN_0074a110(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined **local_64 [10];
  undefined1 local_3c [4];
  undefined1 local_38;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [4];
  int local_1c;
  int *local_18;
  int local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c05018;
  pvStack_10 = ExceptionList;
  piVar2 = param_3;
  ExceptionList = &pvStack_10;
  if (*(char *)((int)param_3 + 0x1d) != '\0') {
    local_24 = 0xf;
    local_28 = 0;
    local_38 = 0;
    ExceptionList = &pvStack_10;
    FUN_004096a0("invalid map/set<T> iterator",0x1b);
    local_8 = 0;
    FUN_004097a0(local_3c);
    local_64[0] = std::out_of_range::vftable;
    piVar2 = (int *)__CxxThrowException_8(local_64,&DAT_00cdbb2c);
  }
  local_18 = piVar2;
  FUN_008452b0();
  piVar5 = (int *)*piVar2;
  if (*(char *)((int)piVar5 + 0x1d) == '\0') {
    piVar7 = piVar5;
    if ((*(char *)(piVar2[2] + 0x1d) == '\0') && (piVar7 = (int *)param_3[2], param_3 != piVar2)) {
      piVar5[1] = (int)param_3;
      *param_3 = *piVar2;
      piVar5 = param_3;
      if (param_3 != (int *)piVar2[2]) {
        piVar5 = (int *)param_3[1];
        if (*(char *)((int)piVar7 + 0x1d) == '\0') {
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
      iVar6 = param_3[7];
      *(char *)(param_3 + 7) = (char)piVar2[7];
      *(char *)(piVar2 + 7) = (char)iVar6;
      goto LAB_0074a27a;
    }
  }
  else {
    piVar7 = (int *)piVar2[2];
  }
  piVar5 = (int *)piVar2[1];
  if (*(char *)((int)piVar7 + 0x1d) == '\0') {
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
    if (*(char *)((int)piVar7 + 0x1d) == '\0') {
      piVar3 = (int *)FUN_00a73e50(piVar7);
    }
    **(undefined4 **)(local_14 + 4) = piVar3;
  }
  local_1c = *(int *)(local_14 + 4);
  if (*(int **)(local_1c + 8) == piVar2) {
    if (*(char *)((int)piVar7 + 0x1d) == '\0') {
      uVar4 = FUN_00a73e30(piVar7);
      *(undefined4 *)(local_1c + 8) = uVar4;
    }
    else {
      *(int **)(local_1c + 8) = piVar5;
    }
  }
LAB_0074a27a:
  if ((char)local_18[7] == '\x01') {
    iVar6 = local_14;
    if (piVar7 != *(int **)(*(int *)(local_14 + 4) + 4)) {
      do {
        piVar2 = piVar5;
        if ((char)piVar7[7] != '\x01') break;
        piVar5 = (int *)*piVar2;
        if (piVar7 == piVar5) {
          piVar5 = (int *)piVar2[2];
          if ((char)piVar5[7] == '\0') {
            *(undefined1 *)(piVar5 + 7) = 1;
            *(undefined1 *)(piVar2 + 7) = 0;
            FUN_008f3b70(piVar2);
            piVar5 = (int *)piVar2[2];
            iVar6 = local_14;
          }
          if (*(char *)((int)piVar5 + 0x1d) == '\0') {
            if ((*(char *)(*piVar5 + 0x1c) != '\x01') || (*(char *)(piVar5[2] + 0x1c) != '\x01')) {
              if (*(char *)(piVar5[2] + 0x1c) == '\x01') {
                *(undefined1 *)(*piVar5 + 0x1c) = 1;
                *(undefined1 *)(piVar5 + 7) = 0;
                FUN_00b28130(piVar5);
                piVar5 = (int *)piVar2[2];
              }
              *(char *)(piVar5 + 7) = (char)piVar2[7];
              *(undefined1 *)(piVar2 + 7) = 1;
              *(undefined1 *)(piVar5[2] + 0x1c) = 1;
              FUN_008f3b70(piVar2);
              break;
            }
LAB_0074a338:
            *(undefined1 *)(piVar5 + 7) = 0;
          }
        }
        else {
          if ((char)piVar5[7] == '\0') {
            *(undefined1 *)(piVar5 + 7) = 1;
            *(undefined1 *)(piVar2 + 7) = 0;
            FUN_00b28130(piVar2);
            piVar5 = (int *)*piVar2;
            iVar6 = local_14;
          }
          if (*(char *)((int)piVar5 + 0x1d) == '\0') {
            if ((*(char *)(piVar5[2] + 0x1c) == '\x01') && (*(char *)(*piVar5 + 0x1c) == '\x01'))
            goto LAB_0074a338;
            if (*(char *)(*piVar5 + 0x1c) == '\x01') {
              *(undefined1 *)(piVar5[2] + 0x1c) = 1;
              *(undefined1 *)(piVar5 + 7) = 0;
              FUN_008f3b70(piVar5);
              piVar5 = (int *)*piVar2;
            }
            *(char *)(piVar5 + 7) = (char)piVar2[7];
            *(undefined1 *)(piVar2 + 7) = 1;
            *(undefined1 *)(*piVar5 + 0x1c) = 1;
            FUN_00b28130(piVar2);
            break;
          }
        }
        piVar5 = (int *)piVar2[1];
        piVar7 = piVar2;
      } while (piVar2 != *(int **)(*(int *)(iVar6 + 4) + 4));
    }
    *(undefined1 *)(piVar7 + 7) = 1;
  }
  piVar2 = local_18;
  FUN_00b2a000(local_20,local_18 + 4,*(undefined4 *)local_18[5],local_18 + 4,
               (undefined4 *)local_18[5]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(piVar2[5]);
}



// --- FUN_0074a3f0 @ 0074a3f0 (77 bytes) ---

void FUN_0074a3f0(int param_1)

{
  undefined1 local_10 [12];
  
  if (*(char *)(param_1 + 0x1d) == '\0') {
    FUN_0074a3f0(*(undefined4 *)(param_1 + 8));
    FUN_00b2a000(local_10,param_1 + 0x10,**(undefined4 **)(param_1 + 0x14),param_1 + 0x10,
                 *(undefined4 **)(param_1 + 0x14));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x14));
  }
  return;
}



// --- FUN_0074a460 @ 0074a460 (198 bytes) ---

void __thiscall
FUN_0074a460(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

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
      FUN_0074a3f0(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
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
    FUN_008452b0();
    FUN_0074a110(local_c,param_3,param_4);
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_0074a530 @ 0074a530 (38 bytes) ---

void __fastcall FUN_0074a530(int param_1)

{
  undefined1 local_c [8];
  
  FUN_0074a460(local_c,param_1,**(undefined4 **)(param_1 + 4),param_1,*(undefined4 **)(param_1 + 4))
  ;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 4));
}



// --- FUN_0074a570 @ 0074a570 (30 bytes) ---

undefined4 __thiscall FUN_0074a570(undefined4 param_1,byte param_2)

{
  FUN_00749d10();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0074a5a0 @ 0074a5a0 (318 bytes) ---

undefined4 * __thiscall FUN_0074a5a0(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c05038;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CElfDecomposeWnd::vftable;
  param_1[0x29] = param_2;
  *(undefined2 *)(param_1 + 0x2a) = 0;
  *(undefined2 *)((int)param_1 + 0xaa) = 0;
  *(undefined2 *)(param_1 + 0x2b) = 0;
  *(undefined2 *)((int)param_1 + 0xae) = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  *(undefined1 *)(param_1 + 0x2f) = 0;
  if ((param_2 < 0x37) || (0x39 < param_2)) {
    FUN_004fe8f0(0,"ERROR : Wrong WndType for CElfDecomposeWnd!","UI.log","..\\ElfDecomposeWnd.cpp",
                 0x3d);
  }
  puVar2 = DAT_00d76e7c;
  puVar3 = DAT_00d76e80;
  if (param_2 == 0x37) {
    puVar1 = param_1;
    if (DAT_00d76e78 != (undefined4 *)0x0) {
      FUN_004fe8f0(0,"ERROR : Wrong WndType for CElfDecomposeWnd!","UI.log",
                   "..\\ElfDecomposeWnd.cpp",0x40);
      puVar1 = param_1;
      puVar2 = DAT_00d76e7c;
      puVar3 = DAT_00d76e80;
    }
  }
  else {
    puVar1 = DAT_00d76e78;
    if (param_2 == 0x38) {
      puVar2 = param_1;
      if (DAT_00d76e7c != (undefined4 *)0x0) {
        FUN_004fe8f0(0,"ERROR : Wrong WndType for CElfDecomposeWnd!","UI.log",
                     "..\\ElfDecomposeWnd.cpp",0x44);
        puVar1 = DAT_00d76e78;
        puVar2 = param_1;
        puVar3 = DAT_00d76e80;
      }
    }
    else {
      puVar3 = param_1;
      if (DAT_00d76e80 != (undefined4 *)0x0) {
        FUN_004fe8f0(0,"ERROR : Wrong WndType for CElfDecomposeWnd!","UI.log",
                     "..\\ElfDecomposeWnd.cpp",0x48);
        puVar1 = DAT_00d76e78;
        puVar2 = DAT_00d76e7c;
        puVar3 = param_1;
      }
    }
  }
  DAT_00d76e80 = puVar3;
  DAT_00d76e7c = puVar2;
  DAT_00d76e78 = puVar1;
  *(undefined2 *)(param_1 + 0x2a) = 0xffff;
  FUN_009c0290(param_2);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0074a6e0 @ 0074a6e0 (85 bytes) ---

void __fastcall FUN_0074a6e0(undefined4 *param_1)

{
  *param_1 = CElfDecomposeWnd::vftable;
  if (param_1[0x29] == 0x37) {
    DAT_00d76e78 = 0;
    *param_1 = CCursorFrameWnd::vftable;
    FUN_009c01e0();
    return;
  }
  if (param_1[0x29] == 0x38) {
    DAT_00d76e7c = 0;
    *param_1 = CCursorFrameWnd::vftable;
    FUN_009c01e0();
    return;
  }
  DAT_00d76e80 = 0;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  return;
}



// --- FUN_0074a740 @ 0074a740 (48 bytes) ---

undefined4 FUN_0074a740(int param_1,undefined4 *param_2)

{
  if (((param_1 != 0xfa1) && (param_1 != 0xfa2)) && (param_1 != 0xfa3)) {
    return 0;
  }
  *param_2 = 2;
  return 1;
}



// --- FUN_0074a780 @ 0074a780 (12 bytes) ---

undefined1 __fastcall FUN_0074a780(int param_1)

{
  *(undefined1 *)(param_1 + 0xbc) = 0;
  return 0;
}



// --- FUN_0074a7d0 @ 0074a7d0 (5 bytes) ---

undefined2 FUN_0074a7d0(void)

{
  return 0xfa3;
}



// --- FUN_0074a7e0 @ 0074a7e0 (18 bytes) ---

void __thiscall FUN_0074a7e0(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0xaa) = param_2;
  return;
}



// --- FUN_0074a800 @ 0074a800 (52 bytes) ---

void __fastcall FUN_0074a800(int param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0x3ea;
  local_8 = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(*(undefined4 *)(param_1 + 0xa4),&local_c);
  return;
}



// --- FUN_0074a840 @ 0074a840 (632 bytes) ---

char __thiscall FUN_0074a840(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  
  iVar1 = FUN_00604210();
  uVar4 = 0;
  if (*(int *)(param_1 + 0xb4) != 0) {
    uVar4 = FUN_006d16e0(*(undefined4 *)(*(int *)(param_1 + 0xb4) + 0x240),
                         *(undefined4 *)(iVar1 + 0x1c),
                         *(undefined4 *)(*(int *)(param_1 + 0xb4) + 0x24c),param_2);
  }
  param_2._3_1_ = '\x01';
  if ((*(int *)(iVar1 + 0xfc) <= (int)uVar4 >> 0x1f) &&
     ((*(int *)(iVar1 + 0xfc) < (int)uVar4 >> 0x1f || (*(uint *)(iVar1 + 0xf8) < uVar4)))) {
    param_2._3_1_ = '\0';
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CText::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar2 = FUN_009c0700(0x7d7);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\ElfDecomposeWnd.cpp",0x7d7);
    }
    else {
      iVar1 = *piVar3;
      uVar2 = FUN_004fea80(&DAT_00c89c54,(int)uVar4 / 10000,DAT_00d44290,1);
      (**(code **)(iVar1 + 0x48))(uVar2);
      if (param_2._3_1_ == '\0') {
        uVar2 = 0xff;
      }
      else {
        uVar2 = 0xffffff;
      }
      FUN_009cc260(uVar2);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CText::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar2 = FUN_009c0700(0x7d8);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\ElfDecomposeWnd.cpp",0x7d8);
    }
    else {
      iVar1 = *piVar3;
      uVar2 = FUN_004fea80(&DAT_00c89c54,((int)uVar4 % 10000) / 100,DAT_00d44290,1);
      (**(code **)(iVar1 + 0x48))(uVar2);
      if (param_2._3_1_ == '\0') {
        FUN_009cc260(0xff);
      }
      else {
        FUN_009cc260(0xffffff);
      }
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CText::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar2 = FUN_009c0700(0x7d9);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\ElfDecomposeWnd.cpp",0x7d9);
    }
    else {
      iVar1 = *piVar3;
      uVar2 = FUN_004fea80(&DAT_00c89c54,(int)uVar4 % 100,DAT_00d44290,1);
      (**(code **)(iVar1 + 0x48))(uVar2);
      if (param_2._3_1_ == '\0') {
        FUN_009cc260(0xff);
        return '\0';
      }
      FUN_009cc260(0xffffff);
    }
  }
  return param_2._3_1_;
}



// --- FUN_0074aac0 @ 0074aac0 (159 bytes) ---

uint __thiscall FUN_0074aac0(int param_1,undefined1 *param_2,uint param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = param_5;
  uVar2 = param_3;
  if ((((param_3 == 0xfa1) || (param_3 == 0xfa2)) || (param_3 == 0xfa3)) &&
     ((param_4 == 2 && (*(int *)(param_5 + 4) == 2)))) {
    *param_2 = 1;
    if (param_3 == 0xfa3) {
      uVar2 = *(uint *)(param_1 + 0xb8);
      if (uVar2 != 0) {
        *(undefined1 *)(param_5 + 0x4f) = 0;
        *(undefined1 *)(param_5 + 0x4d) = 0;
        *(undefined1 *)(param_5 + 0x4c) = 0;
        *(uint *)(param_5 + 0x48) = uVar2;
        return CONCAT31((int3)(uVar2 >> 8),1);
      }
    }
    else {
      param_3 = 0;
      uVar2 = FUN_006e3e40(&param_3,uVar2,"..\\ElfDecomposeWnd.cpp");
      if (((char)uVar2 != '\0') && (uVar2 = *(uint *)(param_3 + 0x1c), uVar2 != 0)) {
        *(undefined1 *)(iVar1 + 0x4f) = 0;
        *(undefined1 *)(iVar1 + 0x4d) = 0;
        *(undefined1 *)(iVar1 + 0x4c) = 0;
        *(uint *)(iVar1 + 0x40) = uVar2;
        return CONCAT31((int3)(uVar2 >> 8),1);
      }
    }
    return uVar2 & 0xffffff00;
  }
  return param_3 & 0xffffff00;
}



// --- FUN_0074ab60 @ 0074ab60 (99 bytes) ---

undefined4 FUN_0074ab60(int param_1)

{
  char cVar1;
  
  if (param_1 == 0) {
    FUN_004fe8f0(0,"ERROR : null drag source!","UI.log","..\\ElfDecomposeWnd.cpp",0x1c4);
  }
  else if (*(int *)(*(int *)(param_1 + 8) + 4) == 0xfa3) {
    param_1 = 0;
    cVar1 = FUN_006e3e40(&param_1,0xfa3,"..\\ElfDecomposeWnd.cpp");
    if ((cVar1 != '\0') && (0 < *(int *)(param_1 + 0x1c))) {
      return 1;
    }
  }
  return 0;
}



// --- FUN_0074abd0 @ 0074abd0 (199 bytes) ---

void __fastcall FUN_0074abd0(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  if (*(int *)(param_1 + 0xb4) != 0) {
    uVar3 = 0;
    iVar2 = 0;
    local_c = param_1;
    do {
      local_8 = *(int *)(param_1 + 0xb4);
      if (3 < uVar3) {
        FUN_004fe8f0(0,"_index < X_SKILL_AMOUNT","error.log",
                     "d:\\workspace\\dj_ud\\elfonline\\elfclient\\ui_game\\../Game/Elf.h",499);
      }
      if (0 < *(int *)(iVar2 + 0x2ac + local_8)) {
        iVar1 = *(int *)(param_1 + 0xb4);
        if (3 < uVar3) {
          FUN_004fe8f0(0,"_index < X_SKILL_AMOUNT","error.log",
                       "d:\\workspace\\dj_ud\\elfonline\\elfclient\\ui_game\\../Game/Elf.h",499);
        }
        param_1 = local_c;
        if (*(int *)(iVar2 + 0x2ac + iVar1) == 4) {
          return;
        }
      }
      iVar2 = iVar2 + 0x10;
      uVar3 = uVar3 + 1;
    } while (iVar2 < 0x40);
  }
  local_10 = 0x3ea;
  local_c = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(*(undefined4 *)(param_1 + 0xa4),&local_10);
  return;
}



// --- FUN_0074aca0 @ 0074aca0 (524 bytes) ---

void __fastcall FUN_0074aca0(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined1 local_40 [4];
  undefined4 **local_3c [4];
  undefined4 local_2c;
  uint local_28;
  undefined4 local_24;
  uint local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 **local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0504a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)(param_1 + 0xb4) != 0) {
    ExceptionList = &local_10;
    *(undefined1 *)(*(int *)(param_1 + 0xb4) + 0x19c) = 0;
    cVar1 = FUN_006a7090();
    if (cVar1 == '\0') {
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x258e);
      if (*(uint *)(iVar2 + 0x18) < 0x10) {
        local_14 = (undefined4 **)(iVar2 + 4);
      }
      else {
        local_14 = *(undefined4 ***)(iVar2 + 4);
      }
      local_18 = 3;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
      ExceptionList = local_10;
      return;
    }
  }
  if ((*(byte *)(*(int *)(param_1 + 0xb8) + 0x91) & 0x60) == 0) {
    FUN_00636890(*(undefined2 *)(param_1 + 0xa8),2,*(undefined4 *)(param_1 + 0xb0),
                 *(undefined2 *)(param_1 + 0xac),*(undefined2 *)(param_1 + 0xae),1,0);
  }
  else {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x28ad);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      pcVar4 = (char *)(iVar2 + 4);
    }
    else {
      pcVar4 = *(char **)(iVar2 + 4);
    }
    local_28 = 0xf;
    local_2c = 0;
    local_3c[0] = (undefined4 **)((uint)local_3c[0] & 0xffffff00);
    pcVar3 = pcVar4;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar4,(int)pcVar3 - (int)(pcVar4 + 1));
    local_8 = 0;
    iVar2 = FUN_006c3f30();
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    FUN_004ff500(local_40,&DAT_00c4f13c,iVar2);
    local_14 = local_3c[0];
    if (local_28 < 0x10) {
      local_14 = local_3c;
    }
    local_18 = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
    (**(code **)(*DAT_00d76b9c + 8))(0x71);
    local_20 = (uint)*(ushort *)(param_1 + 0xac);
    local_1c = (uint)*(ushort *)(param_1 + 0xae);
    local_24 = 0x12;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_24);
    local_18 = 0xf5;
    local_14 = (undefined4 **)0x0;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_18);
    local_20 = 0x10b;
    local_1c = 0xb;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_20);
    if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_3c[0]);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0074aec0 @ 0074aec0 (298 bytes) ---

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0074aec0(undefined2 param_1,undefined2 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  undefined1 local_34 [4];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  int local_18 [2];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0505c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x18))(param_3);
  if (iVar2 != 0) {
    local_18[0] = 0;
    local_18[1] = 0;
    cVar1 = FUN_0070b390(local_18 + 1,param_2,"..\\ElfDecomposeWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c5940();
      if (*(uint *)(iVar2 + 0xa0) < 0x10) {
        iVar2 = iVar2 + 0x8c;
      }
      else {
        iVar2 = *(int *)(iVar2 + 0x8c);
      }
      FUN_00409840(iVar2);
      local_8 = 0;
      FUN_009c98d0(local_34);
      local_8 = 0xffffffff;
      if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_30);
      }
      local_1c = 0xf;
      local_20 = 0;
      local_30 = local_30 & 0xffffff00;
    }
    cVar1 = FUN_006e3e40(local_18,param_1,"..\\ElfDecomposeWnd.cpp");
    iVar2 = local_18[0];
    if (cVar1 != '\0') {
      cVar1 = FUN_006d40c0(local_18[0],param_3);
      if (cVar1 != '\0') {
        if (0 < param_4) {
          FUN_009c39f0(param_4,0xffffff,0);
        }
        *(undefined4 *)(iVar2 + 0x1c) = param_3;
        ExceptionList = local_10;
        return 1;
      }
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_0074aff0 @ 0074aff0 (1237 bytes) ---

void __fastcall FUN_0074aff0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  undefined1 local_68 [4];
  uint local_64;
  undefined4 local_54;
  uint local_50;
  undefined1 local_4c [4];
  uint local_48;
  undefined4 local_38;
  uint local_34;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c050b1;
  local_10 = ExceptionList;
  local_14 = 0;
  ExceptionList = &local_10;
  FUN_006d9cd0(*(undefined2 *)(param_1 + 0xac),*(undefined2 *)(param_1 + 0xae));
  *(undefined2 *)(param_1 + 0xac) = 0;
  *(undefined2 *)(param_1 + 0xae) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CSlot::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0xfa3);
    iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\ElfDecomposeWnd.cpp",0xfa3);
    }
    else {
      FUN_006d1940(iVar2);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CSlot::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0xfa1);
    iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\ElfDecomposeWnd.cpp",0xfa1);
    }
    else {
      FUN_006d1940(iVar2);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CSlot::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0xfa2);
    iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\ElfDecomposeWnd.cpp",0xfa2);
    }
    else {
      FUN_006d1940(iVar2);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CEdit::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0xbb9);
    iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\ElfDecomposeWnd.cpp",0xbb9);
    }
    else {
      local_18 = 0xf;
      local_1c = 0;
      local_2c = local_2c & 0xffffff00;
      FUN_004096a0(&DAT_00c4f132,0);
      local_8 = 0;
      local_14 = 1;
      FUN_009c98d0(local_30);
    }
  }
  local_8 = 0xffffffff;
  if ((local_14 & 1) != 0) {
    local_14 = local_14 & 0xfffffffe;
    if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_2c);
    }
    local_18 = 0xf;
    local_1c = 0;
    local_2c = local_2c & 0xffffff00;
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CEdit::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0xbba);
    iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\ElfDecomposeWnd.cpp",0xbba);
    }
    else {
      local_34 = 0xf;
      local_38 = 0;
      local_48 = local_48 & 0xffffff00;
      FUN_004096a0(&DAT_00c4f132,0);
      local_14 = local_14 | 2;
      local_8 = 1;
      FUN_009c98d0(local_4c);
    }
  }
  local_8 = 0xffffffff;
  if ((local_14 & 2) != 0) {
    local_14 = local_14 & 0xfffffffd;
    if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_48);
    }
    local_34 = 0xf;
    local_38 = 0;
    local_48 = local_48 & 0xffffff00;
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CEdit::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x7da);
    iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\ElfDecomposeWnd.cpp",0x7da);
    }
    else {
      local_50 = 0xf;
      local_54 = 0;
      local_64 = local_64 & 0xffffff00;
      FUN_004096a0(&DAT_00c4f132,0);
      local_14 = local_14 | 4;
      local_8 = 2;
      FUN_009c98d0(local_68);
    }
  }
  local_8 = 0xffffffff;
  if ((local_14 & 4) != 0) {
    if (0xf < local_50) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_64);
    }
    local_50 = 0xf;
    local_54 = 0;
    local_64 = local_64 & 0xffffff00;
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CText::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x7d4);
    piVar3 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\ElfDecomposeWnd.cpp",0x7d4);
    }
    else {
      (**(code **)(*piVar3 + 0x4c))();
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CText::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x7d7);
    piVar3 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\ElfDecomposeWnd.cpp",0x7d7);
    }
    else {
      (**(code **)(*piVar3 + 0x4c))();
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CText::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x7d8);
    piVar3 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\ElfDecomposeWnd.cpp",0x7d8);
    }
    else {
      (**(code **)(*piVar3 + 0x4c))();
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CText::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x7d9);
    piVar3 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\ElfDecomposeWnd.cpp",0x7d9);
    }
    else {
      (**(code **)(*piVar3 + 0x4c))();
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CButton::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x138b);
    iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\ElfDecomposeWnd.cpp",0x138b);
    }
    else {
      FUN_009c0f00(3);
    }
  }
  *(undefined4 *)(param_1 + 0xb0) = 0;
  ExceptionList = local_10;
  return;
}



