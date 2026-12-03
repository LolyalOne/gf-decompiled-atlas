// === GrandFantasia.exe FULL DECOMPILE batch_0448.c (funcs 17881..17920 / 52225) ===

// --- FUN_008b3790 @ 008b3790 (391 bytes) ---

undefined4 __thiscall
FUN_008b3790(int param_1,undefined1 param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 local_3c [4];
  undefined4 local_38;
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c11f04;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined1 *)(param_1 + 0xd0) = param_2;
  FUN_005fb9e0(param_4);
  FUN_005fcbb0(param_5);
  FUN_005fcbb0(param_6);
  if ((((*(int *)(param_1 + 0xd8) != 0) && (*(int *)(param_1 + 0xdc) != *(int *)(param_1 + 0xd8)))
      && (*(int *)(param_1 + 0xe8) != 0)) &&
     (((*(int *)(param_1 + 0xec) - *(int *)(param_1 + 0xe8) >> 1 != 0 &&
       (*(int *)(param_1 + 0xf8) != 0)) &&
      (*(int *)(param_1 + 0xfc) - *(int *)(param_1 + 0xf8) >> 1 != 0)))) {
    local_18 = 0;
    local_14 = 0;
    if (*(uint *)(param_3 + 0x18) < 0x10) {
      param_3 = param_3 + 4;
    }
    else {
      param_3 = *(int *)(param_3 + 4);
    }
    FUN_00409840(param_3);
    local_8 = 0;
    cVar1 = FUN_009d02a0(local_3c,&local_18,3,0,1,0,0,0);
    local_8 = 0xffffffff;
    if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_38);
    }
    if (cVar1 != '\0') {
      uVar4 = 0;
      uVar2 = FUN_005f96d0(0x24f);
      uVar3 = FUN_005f96d0(0x127);
      FUN_009ce5a0(uVar3,uVar2,uVar4);
      FUN_009ce170();
      local_20 = 0x189;
      local_1c = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x101,&local_20);
      ExceptionList = local_10;
      return 1;
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_008b3920 @ 008b3920 (147 bytes) ---

void __fastcall FUN_008b3920(undefined4 *param_1)

{
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c11f32;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = CChairCombineWnd::vftable;
  local_8 = 2;
  local_14 = param_1;
  FUN_00638f00();
  if (DAT_00d7756c != (int *)0x0) {
    (**(code **)(*DAT_00d7756c + 0xa4))();
  }
  if (param_1[0x2e] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x2e]);
  }
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  local_8 = local_8 & 0xffffff00;
  FUN_008349f0(local_1c,param_1 + 0x2a,*(undefined4 *)param_1[0x2b],param_1 + 0x2a,
               (undefined4 *)param_1[0x2b]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x2b]);
}



// --- FUN_008b39f0 @ 008b39f0 (142 bytes) ---

undefined4 * __fastcall FUN_008b39f0(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c11f60;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CChairCombineWnd::vftable;
  iVar1 = FUN_009ef620();
  param_1[0x2b] = iVar1;
  *(undefined1 *)(iVar1 + 0x19) = 1;
  *(undefined4 *)(param_1[0x2b] + 4) = param_1[0x2b];
  *(undefined4 *)param_1[0x2b] = param_1[0x2b];
  *(undefined4 *)(param_1[0x2b] + 8) = param_1[0x2b];
  param_1[0x2c] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_009c0290(0x101);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008b3a80 @ 008b3a80 (1039 bytes) ---

int FUN_008b3a80(int param_1,int param_2)

{
  undefined *puVar1;
  int iVar2;
  int *piVar3;
  undefined *puVar4;
  undefined4 local_24;
  undefined *local_20;
  int *local_1c;
  undefined *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c11f86;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if ((DAT_00d77588 & 1) == 0) {
    DAT_00d77588 = DAT_00d77588 | 1;
    local_8 = 0;
    ExceptionList = &local_10;
    DAT_00d77580 = FUN_00b28680();
    *(undefined1 *)(DAT_00d77580 + 0x15) = 1;
    *(int *)(DAT_00d77580 + 4) = DAT_00d77580;
    *(int *)DAT_00d77580 = DAT_00d77580;
    *(int *)(DAT_00d77580 + 8) = DAT_00d77580;
    DAT_00d77584 = 0;
    _atexit(FUN_00c40750);
  }
  local_8 = 0xffffffff;
  if (DAT_00d77584 == 0) {
    (**(code **)(*DAT_00d7c4e4 + 100))(0x1fb);
    iVar2 = FUN_004dcc30();
    local_18 = (undefined *)(iVar2 + -1);
    local_14 = (int *)0x0;
    FUN_00b57430(&local_24,&local_18);
    (**(code **)(*DAT_00d7c4e4 + 100))(0x1fc);
    local_18 = (undefined *)FUN_004dcc30();
    local_14 = (int *)0x1;
    FUN_00b57430(&local_24,&local_18);
    (**(code **)(*DAT_00d7c4e4 + 100))(0x1fd);
    local_18 = (undefined *)FUN_004dcc30();
    local_14 = (int *)0x2;
    FUN_00b57430(&local_24,&local_18);
    (**(code **)(*DAT_00d7c4e4 + 100))(0x1fe);
    local_18 = (undefined *)FUN_004dcc30();
    local_14 = (int *)0x3;
    FUN_00b57430(&local_24,&local_18);
    (**(code **)(*DAT_00d7c4e4 + 100))(0x1ff);
    local_18 = (undefined *)FUN_004dcc30();
    local_14 = (int *)0x4;
    FUN_00b57430(&local_24,&local_18);
    (**(code **)(*DAT_00d7c4e4 + 100))(0x200);
    local_18 = (undefined *)FUN_004dcc30();
    local_14 = (int *)0x5;
    FUN_00b57430(&local_24,&local_18);
  }
  if ((DAT_00d77588 & 2) == 0) {
    DAT_00d77588 = DAT_00d77588 | 2;
    local_8 = 1;
    DAT_00d77574 = FUN_00b28680();
    *(undefined1 *)(DAT_00d77574 + 0x15) = 1;
    *(int *)(DAT_00d77574 + 4) = DAT_00d77574;
    *(int *)DAT_00d77574 = DAT_00d77574;
    *(int *)(DAT_00d77574 + 8) = DAT_00d77574;
    DAT_00d77578 = 0;
    _atexit(FUN_00c40700);
    local_8 = 0xffffffff;
  }
  if (DAT_00d77578 == 0) {
    (**(code **)(*DAT_00d7c4e4 + 100))(0x201);
    iVar2 = FUN_004dcc30();
    local_18 = (undefined *)(iVar2 + -1);
    local_14 = (int *)0x0;
    FUN_00b57430(&local_24,&local_18);
    (**(code **)(*DAT_00d7c4e4 + 100))(0x202);
    local_18 = (undefined *)FUN_004dcc30();
    local_14 = (int *)0x1;
    FUN_00b57430(&local_24,&local_18);
    (**(code **)(*DAT_00d7c4e4 + 100))(0x203);
    local_18 = (undefined *)FUN_004dcc30();
    local_14 = (int *)0x2;
    FUN_00b57430(&local_24,&local_18);
    (**(code **)(*DAT_00d7c4e4 + 100))(0x204);
    local_18 = (undefined *)FUN_004dcc30();
    local_14 = (int *)0x3;
    FUN_00b57430(&local_24,&local_18);
    (**(code **)(*DAT_00d7c4e4 + 100))(0x205);
    local_18 = (undefined *)FUN_004dcc30();
    local_14 = (int *)0x4;
    FUN_00b57430(&local_24,&local_18);
    (**(code **)(*DAT_00d7c4e4 + 100))(0x206);
    local_18 = (undefined *)FUN_004dcc30();
    local_14 = (int *)0x5;
    FUN_00b57430(&local_24,&local_18);
  }
  puVar4 = &DAT_00d7757c;
  if (param_1 != 2) {
    puVar4 = &DAT_00d77570;
  }
  local_1c = *(int **)(puVar4 + 4);
  local_24 = 0;
  if (local_1c != (int *)*local_1c) {
    local_20 = puVar4;
    local_18 = puVar4;
    local_14 = local_1c;
    FUN_00a98aa0();
    puVar1 = local_18;
    if (local_18 == (undefined *)0x0) {
      FUN_004dd294();
    }
    if (local_14 == *(int **)(puVar1 + 4)) {
      FUN_004dd294();
    }
    if (local_14[3] < param_2) {
      piVar3 = (int *)FUN_0079e4c0();
      param_2 = *piVar3;
    }
    FUN_008b6550(&local_18,&param_2);
    puVar1 = local_18;
    local_1c = *(int **)(puVar4 + 4);
    if ((local_18 == (undefined *)0x0) || (local_18 != puVar4)) {
      FUN_004dd294();
    }
    piVar3 = local_14;
    if (local_14 != local_1c) {
      if (puVar1 == (undefined *)0x0) {
        FUN_004dd294();
      }
      if (piVar3 == *(int **)(puVar1 + 4)) {
        FUN_004dd294();
      }
      ExceptionList = local_10;
      return piVar3[4];
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_008b3e90 @ 008b3e90 (921 bytes) ---

void FUN_008b3e90(int param_1)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined *puVar5;
  undefined1 local_30 [12];
  undefined1 local_24 [4];
  undefined4 *local_20;
  undefined1 *local_18;
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c11fb4;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  if ((DAT_00d775a4 & 1) == 0) {
    DAT_00d775a4 = DAT_00d775a4 | 1;
    local_8 = 0;
    ExceptionList = &pvStack_10;
    DAT_00d7759c = FUN_00b28680();
    *(undefined1 *)(DAT_00d7759c + 0x15) = 1;
    *(int *)(DAT_00d7759c + 4) = DAT_00d7759c;
    *(int *)DAT_00d7759c = DAT_00d7759c;
    *(int *)(DAT_00d7759c + 8) = DAT_00d7759c;
    DAT_00d775a0 = 0;
    _atexit(FUN_00c407f0);
  }
  local_8 = 0xffffffff;
  if (DAT_00d775a0 == 0) {
    (**(code **)(*DAT_00d7c4e4 + 100))(0x1fb);
    local_14 = (undefined4 *)FUN_004dcc30();
    local_18 = (undefined1 *)0x1;
    FUN_00b57430(local_30,&local_18);
    (**(code **)(*DAT_00d7c4e4 + 100))(0x1fc);
    iVar4 = FUN_004dcc30();
    local_14 = (undefined4 *)(iVar4 + 1);
    local_18 = (undefined1 *)0x2;
    FUN_00b57430(local_30,&local_18);
    (**(code **)(*DAT_00d7c4e4 + 100))(0x1fd);
    iVar4 = FUN_004dcc30();
    local_14 = (undefined4 *)(iVar4 + 1);
    local_18 = (undefined1 *)0x3;
    FUN_00b57430(local_30,&local_18);
    (**(code **)(*DAT_00d7c4e4 + 100))(0x1fe);
    iVar4 = FUN_004dcc30();
    local_14 = (undefined4 *)(iVar4 + 1);
    local_18 = (undefined1 *)0x4;
    FUN_00b57430(local_30,&local_18);
    (**(code **)(*DAT_00d7c4e4 + 100))(0x1ff);
    iVar4 = FUN_004dcc30();
    local_14 = (undefined4 *)(iVar4 + 1);
    local_18 = (undefined1 *)0x5;
    FUN_00b57430(local_30,&local_18);
  }
  if ((DAT_00d775a4 & 2) == 0) {
    DAT_00d775a4 = DAT_00d775a4 | 2;
    local_8 = 1;
    DAT_00d77590 = FUN_00b28680();
    *(undefined1 *)(DAT_00d77590 + 0x15) = 1;
    *(int *)(DAT_00d77590 + 4) = DAT_00d77590;
    *(int *)DAT_00d77590 = DAT_00d77590;
    *(int *)(DAT_00d77590 + 8) = DAT_00d77590;
    DAT_00d77594 = 0;
    _atexit(FUN_00c407a0);
    local_8 = 0xffffffff;
  }
  if (DAT_00d77594 == 0) {
    (**(code **)(*DAT_00d7c4e4 + 100))(0x201);
    local_14 = (undefined4 *)FUN_004dcc30();
    local_18 = (undefined1 *)0x1;
    FUN_00b57430(local_30,&local_18);
    (**(code **)(*DAT_00d7c4e4 + 100))(0x202);
    iVar4 = FUN_004dcc30();
    local_14 = (undefined4 *)(iVar4 + 1);
    local_18 = (undefined1 *)0x2;
    FUN_00b57430(local_30,&local_18);
    (**(code **)(*DAT_00d7c4e4 + 100))(0x203);
    iVar4 = FUN_004dcc30();
    local_14 = (undefined4 *)(iVar4 + 1);
    local_18 = (undefined1 *)0x3;
    FUN_00b57430(local_30,&local_18);
    (**(code **)(*DAT_00d7c4e4 + 100))(0x204);
    iVar4 = FUN_004dcc30();
    local_14 = (undefined4 *)(iVar4 + 1);
    local_18 = (undefined1 *)0x4;
    FUN_00b57430(local_30,&local_18);
    (**(code **)(*DAT_00d7c4e4 + 100))(0x205);
    iVar4 = FUN_004dcc30();
    local_14 = (undefined4 *)(iVar4 + 1);
    local_18 = (undefined1 *)0x5;
    FUN_00b57430(local_30,&local_18);
  }
  puVar5 = &DAT_00d7758c;
  if (param_1 != 1) {
    puVar5 = &DAT_00d77598;
  }
  FUN_00802010(puVar5);
  FUN_006fb9a0(&local_18,&stack0x00000008);
  puVar2 = local_18;
  puVar1 = local_20;
  if ((local_18 == (undefined1 *)0x0) || (local_18 != local_24)) {
    FUN_004dd294();
  }
  puVar3 = local_14;
  if (local_14 == puVar1) {
    local_8 = 0xffffffff;
    FUN_00b2a000(&local_18,local_24,*local_20,local_24,local_20);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_20);
  }
  if (puVar2 == (undefined1 *)0x0) {
    FUN_004dd294();
  }
  if (puVar3 == *(undefined4 **)(puVar2 + 4)) {
    FUN_004dd294();
  }
  local_8 = 0xffffffff;
  FUN_00b2a000(&local_18,local_24,*local_20,local_24,local_20);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_20);
}



// --- FUN_008b4260 @ 008b4260 (752 bytes) ---

undefined4 __fastcall FUN_008b4260(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  char cVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 *local_1c;
  int local_18;
  int local_14;
  int local_10;
  uint local_c;
  int local_8;
  
  iVar5 = FUN_008b25d0(0);
  if (iVar5 == 0) {
    return 0;
  }
  iVar5 = *(int *)(param_1 + 0xa4);
  if ((iVar5 == 1) || (iVar5 == 3)) {
    iVar5 = FUN_008b2860();
    if (iVar5 < 1) {
      local_24 = 2;
      local_20 = 0x3dad;
      local_1c = &DAT_00c4f132;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_24);
      return 0;
    }
    cVar3 = FUN_008b2d50(0);
    if (cVar3 == '\0') {
      local_20 = 0x3da6;
    }
    else {
      if (*(int *)(param_1 + 0xa4) == 1) {
        iVar5 = FUN_008b2b20();
        if (iVar5 == 0) {
          return 0;
        }
        iVar6 = FUN_006a1fd0();
        if (iVar6 == 0) {
          return 0;
        }
        uVar8 = 0;
        FUN_006a1fd0(0);
        iVar6 = FUN_006e4170(uVar8);
        if (*(int *)(iVar5 + 0xc0) < iVar6) {
          return 1;
        }
        local_24 = 2;
        local_20 = 0x3daf;
        local_1c = &DAT_00c4f132;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_24);
        return 0;
      }
      if (*(int *)(param_1 + 0xa4) != 3) {
        return 1;
      }
      iVar5 = FUN_008b2b20();
      if (iVar5 == 0) {
        return 0;
      }
      iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x104))(*(undefined2 *)(iVar5 + 0xbc));
      if (iVar5 == 0) {
        return 0;
      }
      iVar5 = FUN_008b3e90(*(undefined4 *)(iVar5 + 0x24),*(undefined4 *)(iVar5 + 0x28));
      if (iVar5 != -1) {
        (**(code **)(*DAT_00d7c4e4 + 100))(0x1f8);
        iVar6 = FUN_004dcc30();
        iVar7 = FUN_008b2860();
        if (iVar5 <= iVar7 * iVar6) {
          return 1;
        }
      }
      local_20 = 0x3dad;
    }
  }
  else {
    if (iVar5 != 2) {
      return 1;
    }
    local_10 = FUN_008b2a90(0x899);
    if ((local_10 != 0) && (local_c = FUN_008b25d0(local_10), local_c != 0)) {
      local_14 = **(int **)(param_1 + 0xac);
      local_18 = param_1 + 0xa8;
      local_8 = 0;
      while( true ) {
        iVar6 = local_14;
        iVar5 = local_18;
        local_1c = *(undefined1 **)(param_1 + 0xac);
        if ((local_18 == 0) || (local_18 != param_1 + 0xa8)) {
          FUN_004dd294();
        }
        if ((undefined1 *)iVar6 == local_1c) break;
        if (iVar5 == 0) {
          FUN_004dd294();
        }
        if (iVar6 == *(int *)(iVar5 + 4)) {
          FUN_004dd294();
        }
        if (*(int *)(iVar6 + 0x10) == 4) {
          if ((iVar6 == *(int *)(iVar5 + 4)) && (FUN_004dd294(), iVar6 == *(int *)(iVar5 + 4))) {
            FUN_004dd294();
          }
          uVar1 = *(undefined2 *)(iVar6 + 0x16);
          uVar2 = *(undefined2 *)(iVar6 + 0x14);
          FUN_00604210();
          iVar5 = FUN_00697b80(0,uVar2,uVar1);
          if (iVar5 == 0) goto LAB_008b43d7;
          cVar3 = FUN_008b2fe0(iVar5,local_10);
          if (cVar3 != '\0') {
            local_8 = local_8 + 1;
          }
        }
        FUN_00629860();
      }
      if ((short)local_8 != 0) {
        if ((local_c & 0x800) == 0) {
          uVar8 = 0x1fa;
        }
        else {
          uVar8 = 0x1f9;
        }
        (**(code **)(*DAT_00d7c4e4 + 100))(uVar8);
        sVar4 = FUN_004dcc30();
        if ((short)local_8 <= sVar4) {
          if ((local_c & 0x1000) == 0) {
            return 1;
          }
          if (1 < (short)local_8) {
            return 1;
          }
        }
      }
    }
LAB_008b43d7:
    local_20 = 0x3da7;
  }
  local_24 = 2;
  local_1c = &DAT_00c4f132;
  (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_24);
  return 0;
}



// --- FUN_008b4560 @ 008b4560 (1376 bytes) ---

void __fastcall FUN_008b4560(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  undefined1 *puVar14;
  undefined1 local_58 [4];
  undefined4 local_54;
  undefined1 local_4c [4];
  int local_48;
  int local_44;
  uint local_40;
  undefined1 local_3c [4];
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_1c;
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c11fd6;
  local_10 = ExceptionList;
  iVar6 = *(int *)(param_1 + 0xa4);
  local_14 = 0;
  local_18 = param_1;
  if (iVar6 == 1) {
    ExceptionList = &local_10;
    cVar5 = FUN_0070b390(&local_14,0x578,"..\\ChairCombineWnd.cpp");
    if (cVar5 == '\0') {
      ExceptionList = local_10;
      return;
    }
    FUN_009c5940();
    iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3d9d);
    if (*(uint *)(iVar6 + 0x18) < 0x10) {
      iVar6 = iVar6 + 4;
    }
    else {
      iVar6 = *(int *)(iVar6 + 4);
    }
    FUN_00409840(iVar6);
    local_8 = 0;
    FUN_009c98d0(local_58);
    local_8 = 0xffffffff;
    if (0xf < local_40) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_54);
    }
  }
  else {
    if ((iVar6 != 2) && (iVar6 != 3)) {
      return;
    }
    ExceptionList = &local_10;
    cVar5 = FUN_0070b390(&local_14,(-(uint)(iVar6 != 2) & 1000) + 0xa8c,"..\\ChairCombineWnd.cpp");
    if (cVar5 == '\0') {
      ExceptionList = local_10;
      return;
    }
    FUN_009c5940();
    iVar6 = local_18;
    local_24 = local_18 + 0xb4;
    FUN_006b4ae0();
    local_28 = **(int **)(iVar6 + 0xac);
    iVar13 = iVar6 + 0xa8;
    local_2c = iVar13;
    while( true ) {
      iVar4 = local_28;
      iVar7 = local_2c;
      local_1c = *(int *)(iVar6 + 0xac);
      if ((local_2c == 0) || (local_2c != iVar13)) {
        FUN_004dd294();
      }
      if (iVar4 == local_1c) {
        ExceptionList = local_10;
        return;
      }
      if (iVar7 == 0) {
        FUN_004dd294();
      }
      if (iVar4 == *(int *)(iVar7 + 4)) {
        FUN_004dd294();
      }
      if (*(int *)(iVar4 + 0x10) == 1) break;
      FUN_00629860();
    }
    if ((iVar4 == *(int *)(iVar7 + 4)) && (FUN_004dd294(), iVar4 == *(int *)(iVar7 + 4))) {
      FUN_004dd294();
    }
    uVar1 = *(undefined2 *)(iVar4 + 0x16);
    uVar2 = *(undefined2 *)(iVar4 + 0x14);
    FUN_00604210();
    iVar7 = FUN_00697b80(0,uVar2,uVar1);
    if (iVar7 == 0) {
      ExceptionList = local_10;
      return;
    }
    iVar8 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar7 + 0x5c));
    iVar4 = local_18;
    if (iVar8 == 0) {
      ExceptionList = local_10;
      return;
    }
    if (*(int *)(local_18 + 0xa4) == 2) {
      if (*(ushort *)(iVar7 + 0xbe) == 0) {
        uVar9 = FUN_008b25d0(0);
        iVar7 = 2 - (uint)((uVar9 & 0x800) != 0);
        local_1c = FUN_008b27a0();
        local_28 = **(int **)(iVar6 + 0xac);
        local_2c = iVar13;
        while( true ) {
          iVar4 = local_28;
          local_30 = *(int *)(iVar6 + 0xac);
          if ((local_2c == 0) || (local_2c != iVar13)) {
            FUN_004dd294();
          }
          if (iVar4 == local_30) goto LAB_008b4818;
          if (local_2c == 0) {
            FUN_004dd294();
          }
          if (iVar4 == *(int *)(local_2c + 4)) {
            FUN_004dd294();
          }
          if (*(int *)(iVar4 + 0x10) == 3) break;
          FUN_00629860();
        }
        if ((iVar4 == *(int *)(local_2c + 4)) && (FUN_004dd294(), iVar4 == *(int *)(local_2c + 4)))
        {
          FUN_004dd294();
        }
        uVar1 = *(undefined2 *)(iVar4 + 0x16);
        uVar2 = *(undefined2 *)(iVar4 + 0x14);
        FUN_00604210();
        iVar6 = FUN_00697b80(0,uVar2,uVar1);
        if ((iVar6 != 0) &&
           (iVar13 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar6 + 0x5c)), iVar13 != 0
           )) {
          iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar6 + 0x5c));
          local_1c = local_1c + *(int *)(iVar6 + 0x240);
        }
LAB_008b4818:
        local_48 = 0;
        local_44 = 0;
        local_40 = 0;
        iVar6 = *DAT_00d7c4e4;
        puVar14 = local_4c;
        local_8 = 1;
        uVar10 = FUN_008b3a80(iVar7,local_1c);
        (**(code **)(iVar6 + 0x108))(iVar7,6,uVar10,puVar14);
        uVar10 = local_14;
        for (uVar9 = 0; (local_48 != 0 && (uVar9 < (uint)(local_44 - local_48 >> 2)));
            uVar9 = uVar9 + 1) {
          uVar3 = *(undefined4 *)(*(int *)(local_48 + uVar9 * 4) + 0x28);
          if ((local_48 == 0) || ((uint)(local_44 - local_48 >> 2) <= uVar9)) {
            FUN_004dd294();
          }
          iVar6 = *(int *)(local_48 + uVar9 * 4);
          if (*(uint *)(iVar6 + 0x1c) < 0x10) {
            iVar6 = iVar6 + 8;
          }
          else {
            iVar6 = *(int *)(iVar6 + 8);
          }
          FUN_008b3520(uVar10,iVar6,uVar3);
          if ((local_48 == 0) || ((uint)(local_44 - local_48 >> 2) <= uVar9)) {
            FUN_004dd294();
          }
          local_1c = **(int **)(local_48 + uVar9 * 4);
          FUN_00746660(&local_1c);
        }
        local_8 = 0xffffffff;
        if (local_48 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_48);
        }
      }
      else if (*(ushort *)(iVar7 + 0xbe) < 10) {
        piVar11 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x104))(*(ushort *)(iVar7 + 0xbc) + 1);
        if ((uint)piVar11[7] < 0x10) {
          piVar12 = piVar11 + 2;
        }
        else {
          piVar12 = (int *)piVar11[2];
        }
        FUN_008b3520(local_14,piVar12,piVar11[10]);
        local_1c = *piVar11;
        FUN_00746660(&local_1c);
      }
    }
    else {
      uVar9 = FUN_008b25d0(0);
      iVar6 = 2 - (uint)((uVar9 & 0x800) != 0);
      uVar10 = 0;
      if (*(int *)(iVar4 + 0xa4) == 1) {
        (**(code **)(*DAT_00d7c4e4 + 100))(0x1f8);
        local_1c = FUN_004dcc30();
        iVar13 = FUN_008b2860();
        uVar10 = FUN_008b3a80(iVar6,iVar13 * local_1c);
      }
      else if (*(int *)(iVar4 + 0xa4) == 3) {
        iVar13 = (**(code **)(*DAT_00d7c4e4 + 0x104))(*(undefined2 *)(iVar7 + 0xbc));
        if (iVar13 == 0) {
          ExceptionList = local_10;
          return;
        }
        uVar10 = *(undefined4 *)(iVar13 + 0x28);
      }
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      local_8 = 2;
      (**(code **)(*DAT_00d7c4e4 + 0x108))(iVar6,*(undefined2 *)(iVar7 + 0xbe),uVar10,local_3c);
      uVar10 = local_14;
      for (uVar9 = 0; (local_38 != 0 && (uVar9 < (uint)(local_34 - local_38 >> 2)));
          uVar9 = uVar9 + 1) {
        uVar3 = *(undefined4 *)(*(int *)(local_38 + uVar9 * 4) + 0x28);
        if ((local_38 == 0) || ((uint)(local_34 - local_38 >> 2) <= uVar9)) {
          FUN_004dd294();
        }
        iVar6 = *(int *)(local_38 + uVar9 * 4);
        if (*(uint *)(iVar6 + 0x1c) < 0x10) {
          iVar6 = iVar6 + 8;
        }
        else {
          iVar6 = *(int *)(iVar6 + 8);
        }
        FUN_008b3520(uVar10,iVar6,uVar3);
        if ((local_38 == 0) || ((uint)(local_34 - local_38 >> 2) <= uVar9)) {
          FUN_004dd294();
        }
        local_1c = **(int **)(local_38 + uVar9 * 4);
        FUN_00746660(&local_1c);
      }
      local_8 = 0xffffffff;
      if (local_38 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_38);
      }
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
    }
  }
  FUN_009c5320();
  ExceptionList = local_10;
  return;
}



// --- FUN_008b4ad0 @ 008b4ad0 (395 bytes) ---

void __thiscall FUN_008b4ad0(int param_1,int *param_2,char param_3)

{
  uint uVar1;
  char cVar2;
  undefined1 local_14 [4];
  int local_10;
  int local_c;
  int local_8;
  
  uVar1 = (uint)param_2;
  if (*(char *)(param_1 + 0xc4) == '\0') {
    param_2 = (int *)((uint)param_2 & 0xffff);
    FUN_008ca0a0(&local_c,&param_2);
    local_10 = *(int *)(param_1 + 0xac);
    if ((local_c == 0) || (local_c != param_1 + 0xa8)) {
      FUN_004dd294();
    }
    if ((local_8 != local_10) && (param_2 = (int *)DAT_00d76c38, DAT_00d76c38 != 0)) {
      if (local_c == 0) {
        FUN_004dd294();
      }
      if (local_8 == *(int *)(local_c + 4)) {
        FUN_004dd294();
      }
      if (local_8 == *(int *)(local_c + 4)) {
        FUN_004dd294();
      }
      FUN_006deaf0(*(undefined2 *)(local_8 + 0x14),*(undefined2 *)(local_8 + 0x16),0);
      param_2 = (int *)0x0;
      cVar2 = FUN_006e3e40(&param_2,uVar1,"..\\ChairCombineWnd.cpp");
      if (cVar2 != '\0') {
        FUN_006d1940(param_2);
        FUN_009c39f0(0,0xffffff,0);
        if (uVar1 == 0x5dd) {
          param_2 = (int *)0x0;
          cVar2 = FUN_006d6dc0(&param_2,0x514,"..\\ChairCombineWnd.cpp");
          if (cVar2 != '\0') {
            FUN_009cd840(0);
            FUN_009cd770(1);
            FUN_009cdd40(0);
          }
          param_2 = (int *)0x0;
          cVar2 = FUN_006d6e20(&param_2,0x4b3,"..\\ChairCombineWnd.cpp");
          if (cVar2 != '\0') {
            (**(code **)(*param_2 + 0x4c))();
          }
        }
        else if (uVar1 == 0x899) {
          FUN_008b2240(0);
        }
        if (param_3 != '\0') {
          FUN_00834740(local_14,local_c,local_8);
        }
        FUN_008b4560();
      }
    }
  }
  return;
}



// --- FUN_008b4c60 @ 008b4c60 (722 bytes) ---

void __fastcall FUN_008b4c60(int param_1)

{
  short sVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 local_40 [28];
  int local_24;
  int local_20;
  undefined1 local_1c [4];
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c11fe8;
  local_10 = ExceptionList;
  local_18 = 0x5dd;
  ExceptionList = &local_10;
  local_14 = param_1;
  FUN_008ca0a0(&local_24,&local_18);
  if (*(int *)(param_1 + 0xa4) == 1) {
    iVar3 = *(int *)(param_1 + 0xac);
    if ((local_24 == 0) || (local_24 != param_1 + 0xa8)) {
      FUN_004dd294();
    }
    if (((local_20 != iVar3) && (iVar3 = FUN_008b2a90(0x5dd), iVar3 != 0)) &&
       (iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar3 + 0x5c)), iVar4 != 0)) {
      local_18 = 0;
      cVar2 = FUN_006d6dc0(&local_18,0x514,"..\\ChairCombineWnd.cpp");
      if (cVar2 != '\0') {
        FUN_009cd840(0);
        uVar10 = 0;
        FUN_006a1fd0(0);
        uVar10 = FUN_006e4170(uVar10);
        FUN_009cd770(uVar10);
        FUN_009cdd40(*(undefined4 *)(iVar3 + 0xc0));
      }
      local_18 = 0;
      cVar2 = FUN_006d6e20(&local_18,0x4b3,"..\\ChairCombineWnd.cpp");
      if (cVar2 != '\0') {
        uVar10 = 0;
        FUN_006a1fd0(0);
        uVar10 = FUN_006e4170(uVar10);
        uVar10 = FUN_004fea80("%ld / %ld",*(undefined4 *)(iVar3 + 0xc0),uVar10);
        FUN_00409840(uVar10);
        local_8 = 0;
        FUN_006d5370(local_40,DAT_00d44290,1);
        local_8 = 0xffffffff;
        FUN_006703d0();
      }
    }
  }
  local_20 = **(int **)(param_1 + 0xac);
  iVar3 = local_20;
  local_24 = param_1 + 0xa8;
  while( true ) {
    iVar4 = *(int *)(param_1 + 0xac);
    if ((local_24 == 0) || (local_24 != param_1 + 0xa8)) {
      FUN_004dd294();
    }
    if (iVar3 == iVar4) break;
    if (local_24 == 0) {
      FUN_004dd294();
    }
    if (iVar3 == *(int *)(local_24 + 4)) {
      FUN_004dd294();
    }
    sVar1 = *(short *)(iVar3 + 0xc);
    if (*(int *)(param_1 + 4) != 0) {
      uVar11 = 0;
      pTVar9 = &CSlot::RTTI_Type_Descriptor;
      pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar7 = 0;
      uVar10 = FUN_009c0700((int)sVar1);
      iVar4 = ___RTDynamicCast(uVar10,uVar7,pTVar8,pTVar9,uVar11);
      if (iVar4 == 0) {
        FUN_009bfc70("..\\ChairCombineWnd.cpp",(int)sVar1);
        param_1 = local_14;
      }
      else {
        if (iVar3 == *(int *)(local_24 + 4)) {
          FUN_004dd294();
        }
        iVar5 = FUN_008b2a90((int)*(short *)(iVar3 + 0xc));
        if ((iVar5 == 0) ||
           (iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar5 + 0x5c)), iVar6 == 0))
        {
          iVar4 = local_24;
          if (iVar3 == *(int *)(local_24 + 4)) {
            FUN_004dd294();
          }
          param_1 = local_14;
          FUN_008b4ad0((int)*(short *)(iVar3 + 0xc),0);
          FUN_00629860();
          FUN_00834740(local_1c,iVar4,iVar3);
          iVar3 = local_20;
        }
        else {
          FUN_006d40c0(iVar4,*(undefined4 *)(iVar5 + 0x5c));
          iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar5 + 0x5c));
          if (1 < *(ushort *)(iVar3 + 0x19e)) {
            FUN_009c39f0(*(undefined2 *)(iVar5 + 0x6c),0xffffff,0);
          }
          FUN_00629860();
          param_1 = local_14;
          iVar3 = local_20;
        }
      }
    }
  }
  FUN_008b4560();
  ExceptionList = local_10;
  return;
}



// --- FUN_008b4f40 @ 008b4f40 (461 bytes) ---

void __fastcall FUN_008b4f40(int param_1)

{
  rsize_t _DstSize;
  void *_Src;
  void *_Dst;
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *local_14 [2];
  int *local_c;
  int *local_8;
  
  iVar2 = *(int *)(param_1 + 0xa4);
  local_8 = (int *)0x0;
  local_14[0] = (int *)0x0;
  if (iVar2 == 1) {
    local_c = (int *)0x0;
    cVar1 = FUN_006d6dc0(&local_c,0x514,"..\\ChairCombineWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009cd840(0);
      FUN_009cdd40(0);
      FUN_009cd770(1);
    }
    cVar1 = FUN_006d6e20(local_14,0x4b3,"..\\ChairCombineWnd.cpp");
    if (cVar1 != '\0') {
      (**(code **)(*local_14[0] + 0x4c))();
    }
    uVar3 = 0x578;
  }
  else if (iVar2 == 2) {
    uVar3 = 0xa8c;
  }
  else {
    if (iVar2 != 3) goto LAB_008b5002;
    uVar3 = 0xe74;
  }
  cVar1 = FUN_0070b390(&local_8,uVar3,"..\\ChairCombineWnd.cpp");
  if (cVar1 != '\0') {
    FUN_009c5940();
  }
LAB_008b5002:
  local_14[0] = (int *)**(int **)(param_1 + 0xac);
  while( true ) {
    local_c = *(int **)(param_1 + 0xac);
    if (param_1 == -0xa8) {
      FUN_004dd294();
    }
    if (local_14[0] == local_c) break;
    if (param_1 == -0xa8) {
      FUN_004dd294();
    }
    if (local_14[0] == *(int **)(param_1 + 0xac)) {
      FUN_004dd294();
    }
    FUN_008b4ad0((int)(short)local_14[0][3],0);
    FUN_00629860();
  }
  local_14[0] = *(int **)(*(int *)(param_1 + 0xac) + 4);
  if (*(char *)((int)local_14[0] + 0x19) == '\0') {
    FUN_008454e0(local_14[0][2]);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_14[0]);
  }
  *(int *)(*(int *)(param_1 + 0xac) + 4) = *(int *)(param_1 + 0xac);
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_1 + 0xac);
  *(int *)(*(int *)(param_1 + 0xac) + 8) = *(int *)(param_1 + 0xac);
  _Src = *(void **)(param_1 + 0xbc);
  if (_Src < *(void **)(param_1 + 0xb8)) {
    FUN_004dd294();
  }
  _Dst = *(void **)(param_1 + 0xb8);
  if (*(void **)(param_1 + 0xbc) < _Dst) {
    FUN_004dd294();
  }
  if (_Dst != _Src) {
    iVar2 = *(int *)(param_1 + 0xbc) - (int)_Src >> 2;
    _DstSize = iVar2 * 4;
    local_14[0] = (int *)(_DstSize + (int)_Dst);
    if (0 < iVar2) {
      _memmove_s(_Dst,_DstSize,_Src,_DstSize);
    }
    *(int **)(param_1 + 0xbc) = local_14[0];
  }
  FUN_008b4560();
  return;
}



// --- FUN_008b5150 @ 008b5150 (86 bytes) ---

undefined4 FUN_008b5150(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 8) + 4);
  if ((((uVar1 == 0x5dd) || (uVar1 == 0x5de)) || (uVar1 == 0x899)) ||
     ((((uVar1 == 0x89a || (uVar1 == 0xc81)) || ((0x9c4 < uVar1 && (uVar1 < 0x9cb)))) ||
      (uVar1 - 0xd49 < 6)))) {
    FUN_008b4ad0(uVar1,1);
  }
  return 1;
}



// --- FUN_008b51b0 @ 008b51b0 (691 bytes) ---

void __thiscall FUN_008b51b0(int param_1,int param_2)

{
  char cVar1;
  bool bVar2;
  undefined4 local_10;
  int *local_c;
  int local_8;
  
  local_8 = 0;
  local_c = (int *)0x0;
  if (*(char *)(param_1 + 0xc4) == '\0') {
    bVar2 = *(int *)(param_1 + 0xa4) != param_2;
    cVar1 = FUN_006d6e80(&local_c,1000,"..\\ChairCombineWnd.cpp");
    if (((cVar1 != '\0') &&
        (cVar1 = FUN_006e3de0(&local_8,0x65,"..\\ChairCombineWnd.cpp"), cVar1 != '\0')) &&
       (*(int *)(local_8 + 0x40) != 0)) {
      FUN_009c0f00(param_2 != 1);
      FUN_009cc260(0x80ffff);
      if (bVar2) {
        (**(code **)(*local_c + 0x38))(param_2 == 1);
      }
    }
    cVar1 = FUN_006d6e80(&local_c,2000,"..\\ChairCombineWnd.cpp");
    if (((cVar1 != '\0') &&
        (cVar1 = FUN_006e3de0(&local_8,0x66,"..\\ChairCombineWnd.cpp"), cVar1 != '\0')) &&
       (*(int *)(local_8 + 0x40) != 0)) {
      FUN_009c0f00(param_2 != 2);
      FUN_009cc260(0x80ffff);
      if (bVar2) {
        (**(code **)(*local_c + 0x38))(param_2 == 2);
      }
    }
    cVar1 = FUN_006d6e80(&local_c,3000,"..\\ChairCombineWnd.cpp");
    if (((cVar1 != '\0') &&
        (cVar1 = FUN_006e3de0(&local_8,0x67,"..\\ChairCombineWnd.cpp"), cVar1 != '\0')) &&
       (*(int *)(local_8 + 0x40) != 0)) {
      FUN_009c0f00(param_2 != 3);
      FUN_009cc260(0x80ffff);
      if (!bVar2) {
        return;
      }
      (**(code **)(*local_c + 0x38))(param_2 == 3);
    }
    if (bVar2) {
      local_10 = 0x3ea;
      local_c = (int *)0x1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_10);
      if (DAT_00d7756c != (int *)0x0) {
        (**(code **)(*DAT_00d7756c + 0xa4))();
      }
      FUN_008b4f40();
      if (param_2 == 2) {
        FUN_008b2240(0);
      }
      if (*(int *)(param_1 + 0xa4) != 0) {
        FUN_008b23e0(0);
      }
      *(int *)(param_1 + 0xa4) = param_2;
      FUN_008b23e0(1);
    }
  }
  else {
    cVar1 = FUN_006e3de0(&local_8,0x65,"..\\ChairCombineWnd.cpp");
    if ((cVar1 != '\0') && (*(int *)(local_8 + 0x40) != 0)) {
      FUN_009c0f00(*(int *)(param_1 + 0xa4) != 1);
      FUN_009cc260(0x80ffff);
    }
    cVar1 = FUN_006e3de0(&local_8,0x66,"..\\ChairCombineWnd.cpp");
    if ((cVar1 != '\0') && (*(int *)(local_8 + 0x40) != 0)) {
      FUN_009c0f00(*(int *)(param_1 + 0xa4) != 2);
      FUN_009cc260(0x80ffff);
    }
    cVar1 = FUN_006e3de0(&local_8,0x67,"..\\ChairCombineWnd.cpp");
    if ((cVar1 != '\0') && (*(int *)(local_8 + 0x40) != 0)) {
      FUN_009c0f00(*(int *)(param_1 + 0xa4) != 3);
      FUN_009cc260(0x80ffff);
      return;
    }
  }
  return;
}



// --- FUN_008b5470 @ 008b5470 (2100 bytes) ---

void __thiscall FUN_008b5470(int param_1,uint param_2,uint param_3)

{
  int *piVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined2 in_FPUControlWord;
  float10 fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 local_80 [28];
  undefined4 local_64;
  undefined4 local_60;
  undefined1 *local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 *local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 *local_2c;
  int local_28;
  undefined4 local_24;
  undefined8 local_20;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c11ffa;
  local_10 = ExceptionList;
  local_20 = CONCAT44(param_1,(undefined4)local_20);
  if (*(char *)(param_1 + 0xc4) != '\0') {
    return;
  }
  local_28 = DAT_00d76c38;
  if (DAT_00d76c38 == 0) {
    return;
  }
  ExceptionList = &local_10;
  sVar3 = FUN_006d7760(param_2);
  if (sVar3 == -1) {
    ExceptionList = local_10;
    return;
  }
  iVar4 = FUN_00604210();
  if (*(int *)(iVar4 + 0x208) == 0) {
    ExceptionList = local_10;
    return;
  }
  local_18 = 0xffffffff;
  local_14 = 0xffffffff;
  cVar2 = FUN_00692230(0,sVar3,&local_18,&local_14);
  if (cVar2 == '\0') {
    ExceptionList = local_10;
    return;
  }
  if ((short)local_18 == -1) {
    ExceptionList = local_10;
    return;
  }
  if ((short)local_14 == -1) {
    ExceptionList = local_10;
    return;
  }
  uVar10 = local_18;
  uVar9 = local_14;
  FUN_005ef690(local_18,local_14);
  FUN_00603a70();
  cVar2 = FUN_00623e50(uVar10,uVar9);
  if (cVar2 != '\0') {
    local_34 = 2;
    local_30 = 0x3dac;
    local_2c = &DAT_00c4f132;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_34);
    ExceptionList = local_10;
    return;
  }
  iVar4 = FUN_006945b0(sVar3);
  if (iVar4 == 0) {
    ExceptionList = local_10;
    return;
  }
  iVar5 = FUN_006a1fd0();
  uVar6 = param_3;
  if (iVar5 == 0) {
    ExceptionList = local_10;
    return;
  }
  param_2 = param_2 & 0xffffff;
  local_30 = 0;
  local_2c = (undefined1 *)0xffffffff;
  if (param_3 < 0x89b) {
    if (param_3 == 0x89a) {
      iVar5 = FUN_008b25d0(0);
      if (iVar5 == 0) {
        ExceptionList = local_10;
        return;
      }
      cVar2 = FUN_008b2350(iVar4);
      if (cVar2 == '\0') {
        ExceptionList = local_10;
        return;
      }
      param_3 = 0;
      cVar2 = FUN_006e3e40(&param_3,0x89a,"..\\ChairCombineWnd.cpp");
      if (cVar2 == '\0') {
        ExceptionList = local_10;
        return;
      }
      if (*(int *)(param_3 + 0x1c) != 0) {
        FUN_008b4ad0(0x89a,1);
      }
      cVar2 = FUN_006d40c0(param_3,*(undefined4 *)(iVar4 + 0x5c));
      if (cVar2 != '\0') {
        local_30 = 3;
        local_2c = (undefined1 *)CONCAT22((undefined2)local_14,(short)local_18);
        iVar5 = FUN_006a1fd0();
        if (1 < *(ushort *)(iVar5 + 0x19e)) {
          FUN_009c39f0(*(undefined2 *)(iVar4 + 0x6c),0xffffff,0);
        }
      }
      param_2 = CONCAT13(1,(undefined3)param_2);
      goto LAB_008b5c4f;
    }
    if (param_3 != 0x5dd) {
      if (param_3 == 0x5de) goto LAB_008b5b3e;
      if (param_3 != 0x899) goto LAB_008b5c4f;
    }
  }
  else {
    if (0xc81 < param_3) {
      if ((param_3 < 0xd49) || (0xd4e < param_3)) goto LAB_008b5c4f;
LAB_008b5b3e:
      cVar2 = FUN_008b2d50(iVar4);
      if (cVar2 == '\0') {
        ExceptionList = local_10;
        return;
      }
      if (uVar6 == 0x5de) {
        iVar5 = FUN_008b2b20();
        if (iVar5 == 0) {
          ExceptionList = local_10;
          return;
        }
        iVar7 = FUN_006a1fd0();
        if (iVar7 == 0) {
          ExceptionList = local_10;
          return;
        }
        uVar10 = 0;
        FUN_006a1fd0(0);
        iVar7 = FUN_006e4170(uVar10);
        uVar6 = param_3;
        if (iVar7 <= *(int *)(iVar5 + 0xc0)) {
          local_64 = 2;
          local_60 = 0x3daf;
          local_5c = &DAT_00c4f132;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_64);
          ExceptionList = local_10;
          return;
        }
      }
      param_3 = 0;
      cVar2 = FUN_006e3e40(&param_3,uVar6,"..\\ChairCombineWnd.cpp");
      if (cVar2 == '\0') {
        ExceptionList = local_10;
        return;
      }
      if (*(int *)(param_3 + 0x1c) != 0) {
        FUN_008b4ad0(uVar6,1);
      }
      cVar2 = FUN_006d40c0(param_3,*(undefined4 *)(iVar4 + 0x5c));
      if (cVar2 != '\0') {
        local_30 = 2;
        local_2c = (undefined1 *)CONCAT22((undefined2)local_14,(short)local_18);
        iVar5 = FUN_006a1fd0();
        if (1 < *(ushort *)(iVar5 + 0x19e)) {
          FUN_009c39f0(*(undefined2 *)(iVar4 + 0x6c),0xffffff,0);
        }
      }
      goto LAB_008b5c4f;
    }
    if (param_3 != 0xc81) {
      if ((0x9c4 < param_3) && (param_3 < 0x9cb)) {
        iVar5 = FUN_008b2a90(0x899);
        if (iVar5 == 0) {
          ExceptionList = local_10;
          return;
        }
        uVar6 = FUN_008b25d0(iVar5);
        if (uVar6 == 0) {
          ExceptionList = local_10;
          return;
        }
        iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar4 + 0x5c));
        if (iVar7 == 0) {
          ExceptionList = local_10;
          return;
        }
        iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar4 + 0x5c));
        if ((*(uint *)(iVar7 + 0xb0) & uVar6) == 0) {
          local_40 = 2;
          local_3c = 0x3db1;
          local_38 = &DAT_00c4f132;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_40);
          ExceptionList = local_10;
          return;
        }
        if (*(short *)(iVar5 + 0xbe) == 0) {
          if ((*(int *)(iVar4 + 0xc0) < 1) || (*(short *)(iVar4 + 0xbe) != 0)) {
            local_4c = 2;
            local_48 = 0x3db1;
            local_44 = &DAT_00c4f132;
            (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_4c);
            ExceptionList = local_10;
            return;
          }
        }
        else {
          iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x104))(*(undefined2 *)(iVar5 + 0xbc));
          iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x104))(*(undefined2 *)(iVar4 + 0xbc));
          if (iVar5 == 0) {
            ExceptionList = local_10;
            return;
          }
          if (iVar7 == 0) {
            local_34 = 2;
            local_30 = 0x3db1;
            local_2c = &DAT_00c4f132;
            (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_34);
            ExceptionList = local_10;
            return;
          }
          if (*(int *)(iVar5 + 0x28) != *(int *)(iVar7 + 0x28)) {
            local_24 = 2;
            local_20 = 0xc4f13200003db1;
            (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_24);
            ExceptionList = local_10;
            return;
          }
          if (*(short *)(iVar5 + 0x20) != *(short *)(iVar7 + 0x20)) {
            local_58 = 2;
            local_54 = 0x3db1;
            local_50 = &DAT_00c4f132;
            (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_58);
            ExceptionList = local_10;
            return;
          }
        }
        uVar6 = param_3;
        param_2 = 0;
        cVar2 = FUN_006e3e40(&param_2,param_3,"..\\ChairCombineWnd.cpp");
        if (cVar2 == '\0') {
          ExceptionList = local_10;
          return;
        }
        if (*(int *)(param_2 + 0x1c) != 0) {
          FUN_008b4ad0(uVar6,1);
        }
        cVar2 = FUN_006d40c0(param_2,*(undefined4 *)(iVar4 + 0x5c));
        if (cVar2 != '\0') {
          local_30 = 4;
          local_2c = (undefined1 *)CONCAT22((undefined2)local_14,(short)local_18);
          iVar5 = FUN_006a1fd0();
          if (1 < *(ushort *)(iVar5 + 0x19e)) {
            FUN_009c39f0(*(undefined2 *)(iVar4 + 0x6c),0xffffff,0);
          }
        }
        param_2 = CONCAT13(1,(undefined3)param_2);
        uVar6 = param_3;
      }
      goto LAB_008b5c4f;
    }
  }
  iVar5 = FUN_008b25d0(iVar4);
  if (iVar5 == 0) {
    ExceptionList = local_10;
    return;
  }
  local_20 = local_20 & 0xffffffff;
  cVar2 = FUN_006e3e40((int)&local_20 + 4,uVar6,"..\\ChairCombineWnd.cpp");
  if (cVar2 == '\0') {
    ExceptionList = local_10;
    return;
  }
  if (*(int *)(local_20._4_4_ + 0x1c) != 0) {
    FUN_008b4ad0(uVar6,1);
  }
  cVar2 = FUN_006d40c0(local_20._4_4_,*(undefined4 *)(iVar4 + 0x5c));
  if (cVar2 != '\0') {
    local_30 = 1;
    local_2c = (undefined1 *)CONCAT22((undefined2)local_14,(short)local_18);
    iVar5 = FUN_006a1fd0();
    if (1 < *(ushort *)(iVar5 + 0x19e)) {
      FUN_009c39f0(*(undefined2 *)(iVar4 + 0x6c),0xffffff,0);
    }
  }
  piVar1 = DAT_00d7c4e4;
  if (uVar6 == 0x5dd) {
    local_20 = local_20 & 0xffffffff;
    cVar2 = FUN_006d6dc0((int)&local_20 + 4,0x514,"..\\ChairCombineWnd.cpp");
    if (cVar2 == '\0') {
      ExceptionList = local_10;
      return;
    }
    FUN_009cd840(0);
    uVar10 = 0;
    FUN_006a1fd0(0);
    uVar10 = FUN_006e4170(uVar10);
    FUN_009cd770(uVar10);
    FUN_009cdd40(*(undefined4 *)(iVar4 + 0xc0));
    local_20 = local_20 & 0xffffffff;
    cVar2 = FUN_006d6e20((int)&local_20 + 4,0x4b3,"..\\ChairCombineWnd.cpp");
    if (cVar2 == '\0') {
      ExceptionList = local_10;
      return;
    }
    uVar10 = 0;
    FUN_006a1fd0(0);
    uVar10 = FUN_006e4170(uVar10);
    uVar10 = FUN_004fea80("%ld / %ld",*(undefined4 *)(iVar4 + 0xc0),uVar10);
    FUN_00409840(uVar10);
    local_8 = 0;
    FUN_006d5370(local_80,DAT_00d44290,1);
    local_8 = 0xffffffff;
    FUN_006703d0();
    uVar6 = param_3;
  }
  else if (uVar6 == 0x899) {
    iVar4 = FUN_006a1fd0();
    fVar8 = (float10)(**(code **)(*piVar1 + 100))
                               (0x1fa - (uint)((*(uint *)(iVar4 + 0xb0) & 0x800) != 0));
    param_2 = CONCAT22(in_FPUControlWord,(undefined2)param_2);
    local_20 = (ulonglong)ROUND(fVar8);
    FUN_008b2240((undefined4)local_20);
    param_2 = CONCAT13(1,(undefined3)param_2);
    uVar6 = param_3;
  }
  else if (uVar6 == 0xc81) {
    param_2 = CONCAT13(1,(undefined3)param_2);
  }
LAB_008b5c4f:
  FUN_006deaf0(local_18,local_14,1);
  local_60 = local_30;
  local_5c = local_2c;
  local_64 = CONCAT22(local_64._2_2_,(short)uVar6);
  FUN_00b747a0(&local_58,&local_64);
  if (param_2._3_1_ != '\0') {
    FUN_008b4560();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008b5cb0 @ 008b5cb0 (91 bytes) ---

void FUN_008b5cb0(short param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  
  if ((DAT_00d76c38 != 0) && (iVar2 = FUN_00604210(), *(int *)(iVar2 + 0x208) != 0)) {
    sVar1 = FUN_00691f90((int)param_1,param_2,param_3);
    if (sVar1 != -1) {
      uVar3 = FUN_006d7620();
      FUN_008b5470((int)sVar1 + (uVar3 & 0xffff),param_4);
    }
  }
  return;
}



// --- FUN_008b5d10 @ 008b5d10 (461 bytes) ---

byte __thiscall FUN_008b5d10(int param_1,undefined4 param_2)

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
  byte bVar16;
  
  bVar1 = FUN_009c0090(param_2);
  if (bVar1 != 0) {
    bVar2 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x65,0x3d98,"..\\ChairCombineWnd.cpp");
    bVar3 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x66,0x3d99,"..\\ChairCombineWnd.cpp");
    bVar4 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x67,0x3d9a,"..\\ChairCombineWnd.cpp");
    bVar5 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),200,0x3d97,"..\\ChairCombineWnd.cpp");
    bVar6 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x68,0x127,"..\\ChairCombineWnd.cpp");
    bVar7 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x69,0x128,"..\\ChairCombineWnd.cpp");
    bVar8 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x4b1,0x3d9b,"..\\ChairCombineWnd.cpp");
    bVar9 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x4b2,0x3d9c,"..\\ChairCombineWnd.cpp");
    bVar10 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x961,0x3d9b,"..\\ChairCombineWnd.cpp");
    bVar11 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x962,0x3d9f,"..\\ChairCombineWnd.cpp");
    bVar12 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x963,0x3da0,"..\\ChairCombineWnd.cpp");
    bVar13 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x964,0x3da1,"..\\ChairCombineWnd.cpp");
    bVar14 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xdad,0x3d9b,"..\\ChairCombineWnd.cpp");
    bVar15 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xdaf,0x3d9c,"..\\ChairCombineWnd.cpp");
    bVar16 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xdb0,0x3da1,"..\\ChairCombineWnd.cpp");
    bVar1 = bVar1 & bVar2 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11
            & bVar12 & bVar13 & bVar14 & bVar15 & bVar16;
    *(undefined1 *)(param_1 + 0xc4) = 0;
    *(undefined4 *)(param_1 + 0xa4) = 0;
    FUN_008b51b0(1);
    FUN_008b4560();
    FUN_009bfcb0();
  }
  return bVar1;
}



// --- FUN_008b5ee0 @ 008b5ee0 (1041 bytes) ---

undefined1 __thiscall FUN_008b5ee0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined1 local_70 [4];
  uint local_6c;
  undefined4 local_5c;
  uint local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined1 local_4c [4];
  int local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c;
  undefined1 local_38 [4];
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 local_28 [4];
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1202f;
  local_10 = ExceptionList;
  local_3c = param_1;
  switch(*(int *)(*(int *)(param_2 + 8) + 4) + -0x65) {
  case 0:
    uVar4 = 1;
    goto LAB_008b62f6;
  case 1:
    uVar4 = 2;
    goto LAB_008b62f6;
  case 2:
    uVar4 = 3;
LAB_008b62f6:
    ExceptionList = &local_10;
    FUN_008b51b0(uVar4);
    break;
  case 3:
    ExceptionList = &local_10;
    if (DAT_00d7756c != 0) {
      ExceptionList = &local_10;
      FUN_009bca80(DAT_00d7756c,1);
    }
    cVar3 = FUN_008b4260();
    if (cVar3 == '\0') {
      ExceptionList = local_10;
      return 0;
    }
    local_48 = 0;
    local_44 = 0;
    local_40 = 0;
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    local_14 = **(int **)(param_1 + 0xac);
    local_8 = 2;
    local_18 = param_1 + 0xa8;
    while( true ) {
      iVar2 = local_14;
      iVar1 = local_18;
      iVar5 = *(int *)(param_1 + 0xac);
      if ((local_18 == 0) || (local_18 != param_1 + 0xa8)) {
        FUN_004dd294();
      }
      if (iVar2 == iVar5) break;
      if (iVar1 == 0) {
        FUN_004dd294();
      }
      if (iVar2 == *(int *)(iVar1 + 4)) {
        FUN_004dd294();
      }
      param_2 = CONCAT13(*(undefined1 *)(iVar2 + 0x10),(undefined3)param_2);
      FUN_006c3060((int)&param_2 + 3);
      if (iVar2 == *(int *)(iVar1 + 4)) {
        FUN_004dd294();
      }
      FUN_005fda40(iVar2 + 0x14);
      if (iVar2 == *(int *)(iVar1 + 4)) {
        FUN_004dd294();
      }
      FUN_005fda40(iVar2 + 0x16);
      FUN_00629860();
    }
    FUN_00409840(&DAT_00c4f132);
    iVar1 = local_3c;
    iVar5 = *(int *)(local_3c + 0xa4);
    local_8._0_1_ = 3;
    if (iVar5 == 1) {
      FUN_008b3620(local_70);
    }
    else if (iVar5 == 2) {
      uVar4 = FUN_005f96d0(0x3da3);
      FUN_005000d0(uVar4);
    }
    else if (iVar5 == 3) {
      uVar4 = FUN_005f96d0(0x3da4);
      FUN_005000d0(uVar4);
    }
    param_2 = FUN_00401370(0x108);
    local_8._0_1_ = 4;
    if (param_2 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = FUN_008b3710();
    }
    local_8 = CONCAT31(local_8._1_3_,3);
    if (iVar5 != 0) {
      FUN_008b3790(*(undefined1 *)(iVar1 + 0xa4),local_70,local_4c,local_28,local_38);
    }
    if (0xf < local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_6c);
    }
    local_58 = 0xf;
    local_5c = 0;
    local_6c = local_6c & 0xffffff00;
    if (local_34 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_34);
    }
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    if (local_24 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_24);
    }
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    if (local_48 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_48);
    }
    break;
  case 4:
  case 5:
    local_54 = 0x3ea;
    local_50 = 1;
    ExceptionList = &local_10;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x101,&local_54);
    ExceptionList = local_10;
    return 1;
  case 6:
    iVar5 = *(int *)(param_1 + 0xa4);
    if (iVar5 == 1) {
      local_94 = 0xd8;
      local_90 = 0x101;
      local_8c = 0x3da2;
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_94);
      ExceptionList = local_10;
      return 1;
    }
    if (iVar5 == 2) {
      local_7c = 0xd8;
      local_78 = 0x101;
      local_74 = 0x3db6;
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_7c);
      ExceptionList = local_10;
      return 1;
    }
    if (iVar5 == 3) {
      local_88 = 0xd8;
      local_84 = 0x101;
      local_80 = 0x3db7;
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_88);
      ExceptionList = local_10;
      return 1;
    }
    break;
  case 7:
    pcVar6 = "..\\ChairCombineWnd.cpp";
    param_2 = 0;
    ExceptionList = &local_10;
    uVar4 = FUN_008b2020("..\\ChairCombineWnd.cpp");
    cVar3 = FUN_0070b390(&param_2,uVar4,pcVar6);
    if (cVar3 != '\0') {
      FUN_009c77b0(1);
      FUN_009c5320();
      ExceptionList = local_10;
      return 1;
    }
    break;
  case 8:
    pcVar6 = "..\\ChairCombineWnd.cpp";
    param_2 = 0;
    ExceptionList = &local_10;
    uVar4 = FUN_008b2020("..\\ChairCombineWnd.cpp");
    cVar3 = FUN_0070b390(&param_2,uVar4,pcVar6);
    if (cVar3 != '\0') {
      FUN_009c7b70(1);
      FUN_009c5320();
      ExceptionList = local_10;
      return 1;
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_008b6340 @ 008b6340 (194 bytes) ---

undefined4 __thiscall FUN_008b6340(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  if (iVar1 < 0x3ea) {
    if (iVar1 == 0x3e9) {
LAB_008b63c5:
      FUN_008b4c60();
      return 1;
    }
    if (iVar1 == 0x189) {
      *(char *)(param_1 + 0xc4) = (char)param_2[1];
      return 1;
    }
    if (iVar1 == 0x1a3) {
      iVar1 = param_2[1];
      if (iVar1 != 0) {
        if (*(uint *)(iVar1 + 0x18) / 1000 == *(uint *)(param_1 + 0xa4)) {
          FUN_008b5cb0(*(undefined2 *)(iVar1 + 0x10),*(undefined2 *)(iVar1 + 0x12),
                       *(undefined2 *)(iVar1 + 0x14),*(uint *)(iVar1 + 0x18));
          return 1;
        }
      }
      return 0;
    }
  }
  else if (iVar1 == 0x3ea) {
    if (DAT_00d7756c != 0) {
      FUN_009bca80(DAT_00d7756c,1);
    }
    FUN_008b4f40();
    FUN_009bca80(param_1,0);
  }
  else if (iVar1 == 0x3ec) goto LAB_008b63c5;
  return 1;
}



// --- FUN_008b6410 @ 008b6410 (237 bytes) ---

undefined4 __fastcall FUN_008b6410(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  if (*(char *)(param_1 + 0xc4) != '\0') {
    return 0;
  }
  if (DAT_00d76c00 == 0) {
    FUN_006cf9f0();
  }
  iVar4 = *(int *)(DAT_00d76c00 + 8);
  if (iVar4 == 0) {
    return 0;
  }
  uVar2 = *(undefined4 *)(*(int *)(iVar4 + 8) + 4);
  if (DAT_00d779dc == DAT_00d779d4) {
    FUN_008b4ad0(uVar2,1);
    return 0;
  }
  iVar3 = ___RTDynamicCast(*(undefined4 *)(*(int *)(param_1 + 4) + 0x28),0,
                           &CWnd::RTTI_Type_Descriptor,&CSlot::RTTI_Type_Descriptor,0);
  uVar1 = *(ushort *)(*(int *)(iVar3 + 8) + 4);
  iVar4 = ___RTDynamicCast(iVar4,0,&CWnd::RTTI_Type_Descriptor,&CContainerWnd::RTTI_Type_Descriptor,
                           0);
  if (*(int *)(*(int *)(iVar4 + 0x24) + 0x10) != 4) {
    return 1;
  }
  if (uVar1 < 0x9cb) {
    if ((0x9c4 < uVar1) || (uVar1 == 0x5dd)) goto LAB_008b64e8;
    bVar5 = uVar1 == 0x899;
  }
  else {
    bVar5 = uVar1 == 0xc81;
  }
  if (!bVar5) {
    FUN_008b5470(uVar2,uVar1);
    return 1;
  }
LAB_008b64e8:
  FUN_008b3250(uVar2,uVar1);
  return 1;
}



// --- FUN_008b6500 @ 008b6500 (68 bytes) ---

void FUN_008b6500(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 undefined1 param_5)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00401370(0x1c);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[2] = param_3;
    puVar1[1] = param_2;
    puVar1[3] = *param_4;
    puVar1[4] = param_4[1];
    puVar1[5] = param_4[2];
    *(undefined1 *)(puVar1 + 6) = param_5;
    *(undefined1 *)((int)puVar1 + 0x19) = 0;
  }
  return;
}



// --- FUN_008b6550 @ 008b6550 (54 bytes) ---

void __thiscall FUN_008b6550(int param_1,int *param_2,int *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)puVar3[1] + 0x15) == '\0') {
    puVar1 = (undefined4 *)puVar3[1];
    do {
      if ((int)puVar1[3] < *param_3) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar3 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  param_2[1] = (int)puVar3;
  *param_2 = param_1;
  return;
}



// --- FUN_008b6590 @ 008b6590 (30 bytes) ---

undefined4 __thiscall FUN_008b6590(undefined4 param_1,byte param_2)

{
  FUN_008b24e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008b65c0 @ 008b65c0 (76 bytes) ---

undefined4 __thiscall FUN_008b65c0(int param_1,uint param_2)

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
  if (0x3fffffff < param_2) {
    uVar1 = FUN_00538270();
  }
  iVar2 = FUN_005364a0(param_2,uVar1);
  *(int *)(param_1 + 4) = iVar2;
  *(int *)(param_1 + 8) = iVar2;
  iVar2 = iVar2 + param_2 * 4;
  *(int *)(param_1 + 0xc) = iVar2;
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}



// --- FUN_008b6610 @ 008b6610 (30 bytes) ---

undefined4 __thiscall FUN_008b6610(undefined4 param_1,byte param_2)

{
  FUN_008b3920();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008b6640 @ 008b6640 (33 bytes) ---

undefined4 * __thiscall FUN_008b6640(undefined4 *param_1,undefined4 param_2)

{
  FUN_00991a40();
  param_1[0x31] = param_2;
  *param_1 = CWorldMapMenu::vftable;
  return param_1;
}



// --- FUN_008b6680 @ 008b6680 (16 bytes) ---

void __thiscall FUN_008b6680(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 200) = param_2;
  return;
}



// --- FUN_008b6690 @ 008b6690 (75 bytes) ---

void __thiscall FUN_008b6690(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  
  FUN_009bf650(param_2,param_3,param_4);
  if (*(int *)(param_1 + 0xac) != 0) {
    cVar1 = FUN_009bf140();
    if (cVar1 != '\0') {
      (**(code **)(**(int **)(param_1 + 0xac) + 0x18))(param_2,param_3,param_4);
    }
  }
  return;
}



// --- FUN_008b66e0 @ 008b66e0 (33 bytes) ---

void __fastcall FUN_008b66e0(int param_1)

{
  if (*(int *)(param_1 + 0xac) != 0) {
    FUN_009bccf0(*(int *)(param_1 + 0xac));
  }
  FUN_009bccf0(param_1);
  return;
}



// --- FUN_008b6720 @ 008b6720 (16 bytes) ---

void __thiscall FUN_008b6720(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xac) = param_2;
  return;
}



// --- FUN_008b6730 @ 008b6730 (16 bytes) ---

void __thiscall FUN_008b6730(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x124) = param_2;
  return;
}



// --- FUN_008b6740 @ 008b6740 (93 bytes) ---

undefined4 FUN_008b6740(int param_1,undefined4 *param_2)

{
  if ((param_1 - 0xfa1U < 0x66) || (param_1 - 0x1389U < 10)) {
    *param_2 = 1;
    return 1;
  }
  if (param_1 == 5000) {
    *param_2 = 1;
    return 1;
  }
  if (param_1 == 0x13ec) {
    *param_2 = 1;
    return 1;
  }
  return 0;
}



// --- FUN_008b67a0 @ 008b67a0 (24 bytes) ---

void __fastcall FUN_008b67a0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 0x1c))();
  FUN_009bfcb0();
  return;
}



// --- FUN_008b67c0 @ 008b67c0 (176 bytes) ---

undefined4 __thiscall FUN_008b67c0(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *param_2;
  if (iVar1 == 0x3e9) {
    (**(code **)(*param_1 + 0x5c))(1);
  }
  else if (iVar1 == 0x3ea) {
    cVar2 = FUN_009bf150();
    if (cVar2 != '\0') {
      (**(code **)(*param_1 + 0x5c))(0);
      return 1;
    }
  }
  else if (iVar1 == 0x3ed) {
    cVar2 = FUN_009bf150();
    if (cVar2 == '\0') {
      param_2 = (int *)0x3e9;
      (**(code **)(*DAT_00d76b9c + 0x10))(param_1[0x4a],&param_2);
      return 1;
    }
    local_c = 0x3ea;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(param_1[0x4a],&local_c);
    return 1;
  }
  return 1;
}



// --- FUN_008b6870 @ 008b6870 (377 bytes) ---

void __thiscall FUN_008b6870(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1204b;
  local_10 = ExceptionList;
  iVar1 = *(int *)(param_1 + 0x124);
  if (*(int *)(param_1 + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CText::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    ExceptionList = &local_10;
    uVar3 = FUN_009c0700(0x2c3);
    iVar4 = ___RTDynamicCast(uVar3,uVar6,pTVar7,pTVar8,uVar9);
    if (iVar4 == 0) {
      FUN_009bfc70("..\\WorldMapWnd.cpp",0x2c3);
    }
    else {
      uVar3 = *(undefined4 *)(*(int *)(iVar4 + 8) + 0xc);
      uVar6 = *(undefined4 *)(*(int *)(iVar4 + 8) + 0x18);
      puVar5 = (undefined4 *)FUN_00401370(0xcc);
      local_8 = 0;
      if (puVar5 == (undefined4 *)0x0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        FUN_00991a40();
        *puVar5 = CWorldMapMenu::vftable;
        puVar5[0x31] = param_2;
      }
      local_8 = 0xffffffff;
      *(undefined4 **)(param_1 + 0xa8) = puVar5;
      if (puVar5 != (undefined4 *)0x0) {
        puVar5[0x32] = *(undefined4 *)(param_1 + 0x128);
        piVar2 = *(int **)(param_1 + 0xa8);
        if (iVar1 == 2) {
          (**(code **)(*piVar2 + 0xb8))(uVar3,uVar6,param_1 + 0xc4);
          ExceptionList = local_10;
          return;
        }
        if (iVar1 == 3) {
          param_1 = param_1 + 0xd4;
        }
        else {
          if (iVar1 == 4) {
            (**(code **)(*piVar2 + 0xb8))(uVar3,uVar6,param_1 + 0xe4);
            ExceptionList = local_10;
            return;
          }
          param_1 = param_1 + 0xb4;
        }
        (**(code **)(*piVar2 + 0xb8))(uVar3,uVar6,param_1);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008b69f0 @ 008b69f0 (619 bytes) ---

void __thiscall FUN_008b69f0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CPicture::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0x2bd);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\WorldMapWnd.cpp",0x2bd);
    }
    else {
      (**(code **)(*piVar2 + 0x38))(param_2);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CPicture::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0x2be);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\WorldMapWnd.cpp",0x2be);
    }
    else {
      (**(code **)(*piVar2 + 0x38))(param_2);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CPicture::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0x2bf);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\WorldMapWnd.cpp",0x2bf);
    }
    else {
      (**(code **)(*piVar2 + 0x38))(param_2);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CPicture::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0x2c0);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\WorldMapWnd.cpp",0x2c0);
    }
    else {
      (**(code **)(*piVar2 + 0x38))(param_2);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CButton::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0x2c1);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\WorldMapWnd.cpp",0x2c1);
    }
    else {
      (**(code **)(*piVar2 + 0x38))(param_2);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CButton::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0x2c2);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\WorldMapWnd.cpp",0x2c2);
    }
    else {
      (**(code **)(*piVar2 + 0x38))(param_2);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CText::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0x2c3);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\WorldMapWnd.cpp",0x2c3);
    }
    else {
      (**(code **)(*piVar2 + 0x38))(param_2);
      if ((char)param_2 == '\0') {
        (**(code **)(*piVar2 + 0x4c))();
        piVar2[7] = 0;
      }
    }
  }
  return;
}



// --- FUN_008b6c60 @ 008b6c60 (129 bytes) ---

void __fastcall FUN_008b6c60(int param_1)

{
  int iVar1;
  char cVar2;
  int local_8;
  
  if (*(int *)(param_1 + 0xa4) != 0) {
    local_8 = param_1;
    cVar2 = FUN_009bf150();
    if (cVar2 != '\0') {
      local_8 = 0;
      cVar2 = FUN_006d6e20(&local_8,0x2c3,"..\\WorldMapWnd.cpp");
      if (((cVar2 != '\0') && (iVar1 = *(int *)(local_8 + 0x1c), iVar1 != 0)) && (iVar1 - 1U < 0x66)
         ) {
        local_8 = 0;
        cVar2 = FUN_006e3de0(&local_8,iVar1 + 4000,"..\\WorldMapWnd.cpp");
        if (cVar2 != '\0') {
          FUN_009c0f00(2);
        }
      }
    }
  }
  return;
}



// --- FUN_008b6d50 @ 008b6d50 (383 bytes) ---

undefined4 __thiscall FUN_008b6d50(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  
  iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (iVar1 == 0x2c1) {
    param_2 = 0;
    cVar2 = FUN_006d6e20(&param_2,0x2c3,"..\\WorldMapWnd.cpp");
    if ((cVar2 != '\0') && (*(int *)(param_2 + 0x1c) != 0)) {
      FUN_00843dd0(*(int *)(param_2 + 0x1c),1);
      (**(code **)(**(int **)(param_1 + 0xac) + 100))
                (*(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 8) + 4),0x10000,0);
      (**(code **)(**(int **)(param_1 + 4) + 0x38))(0);
      return 1;
    }
  }
  else {
    if (iVar1 == 0x2c2) {
      if (DAT_00d772c0 != (int *)0x0) {
        (**(code **)(*DAT_00d772c0 + 0xa4))();
      }
      FUN_008b6870(0x2c2);
      return 1;
    }
    if (iVar1 - 0xfa1U < 0x66) {
      FUN_00843dd0(iVar1 + -4000,1);
      (**(code **)(**(int **)(param_1 + 0xac) + 100))
                (*(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 8) + 4),0x10000,0);
      (**(code **)(**(int **)(param_1 + 4) + 0x38))(0);
    }
    if (((4999 < iVar1) && (iVar1 < 0x1392)) || (iVar1 == 0x13ec)) {
      param_2 = 0;
      cVar2 = FUN_006d6e80(&param_2,iVar1,"..\\WorldMapWnd.cpp");
      if (cVar2 != '\0') {
        FUN_00843dd0(*(undefined4 *)(param_2 + 0x1c),1);
        (**(code **)(**(int **)(param_1 + 4) + 0x38))(0);
        (**(code **)(**(int **)(param_1 + 0xac) + 100))
                  (*(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 8) + 4),0x10000,0);
      }
    }
  }
  return 1;
}



// --- FUN_008b6ed0 @ 008b6ed0 (346 bytes) ---

void __fastcall FUN_008b6ed0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  
  piVar3 = (int *)0x0;
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CPicture::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar1 = FUN_009c0700(5000);
    piVar3 = (int *)___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\WorldMapWnd.cpp",5000);
    }
  }
  (**(code **)(*piVar3 + 0x38))(0);
  iVar4 = 0x1389;
  iVar2 = 9;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar8 = 0;
      pTVar7 = &CPicture::RTTI_Type_Descriptor;
      pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar5 = 0;
      uVar1 = FUN_009c0700(iVar4);
      piVar3 = (int *)___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
      if (piVar3 == (int *)0x0) {
        FUN_009bfc70("..\\WorldMapWnd.cpp",iVar4);
      }
      else {
        (**(code **)(*piVar3 + 0x38))(0);
      }
    }
    iVar4 = iVar4 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  iVar2 = *(int *)(*(int *)(param_1 + 0x104) + 4);
  if (*(char *)(iVar2 + 0x11) != '\0') {
    *(int *)(*(int *)(param_1 + 0x104) + 4) = *(int *)(param_1 + 0x104);
    *(undefined4 *)(param_1 + 0x108) = 0;
    *(undefined4 *)*(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(param_1 + 0x104);
    *(int *)(*(int *)(param_1 + 0x104) + 8) = *(int *)(param_1 + 0x104);
    if (*(int *)(param_1 + 4) != 0) {
      uVar8 = 0;
      pTVar7 = &CPicture::RTTI_Type_Descriptor;
      pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar5 = 0;
      uVar1 = FUN_009c0700(0x13ec);
      piVar3 = (int *)___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
      if (piVar3 == (int *)0x0) {
        FUN_009bfc70("..\\WorldMapWnd.cpp",0x13ec);
      }
      else {
        (**(code **)(*piVar3 + 0x38))(0);
      }
    }
    return;
  }
  FUN_00602f70(*(undefined4 *)(iVar2 + 8));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar2);
}



// --- FUN_008b7040 @ 008b7040 (1105 bytes) ---

/* WARNING: Removing unreachable block (ram,0x008b7207) */
/* WARNING: Removing unreachable block (ram,0x008b70d6) */
/* WARNING: Removing unreachable block (ram,0x008b70c4) */
/* WARNING: Removing unreachable block (ram,0x008b7127) */
/* WARNING: Removing unreachable block (ram,0x008b7259) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_008b7040(int param_1,int param_2)

{
  ushort uVar1;
  char cVar2;
  int iVar3;
  short *psVar4;
  short *psVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  short sVar9;
  int iVar10;
  short *psVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  int local_48;
  short *local_44;
  int local_40;
  undefined4 local_3c;
  int local_38;
  int local_34;
  undefined1 local_30 [8];
  int local_28;
  int local_24;
  uint local_20;
  int local_1c;
  short *local_18;
  int *local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  local_14 = (int *)0x0;
  local_8 = (int *)0x0;
  local_c = param_1;
  iVar3 = FUN_00604210();
  local_44 = *(short **)(param_1 + 0x11c);
  uVar1 = *(ushort *)(iVar3 + 0x1c);
  local_20 = (uint)uVar1;
  local_1c = param_1 + 0x118;
  cVar2 = *(char *)((int)*(short **)(local_44 + 2) + 0x15);
  local_18 = local_44;
  psVar11 = *(short **)(local_44 + 2);
  while (cVar2 == '\0') {
    if (psVar11[6] < (short)uVar1) {
      psVar4 = *(short **)(psVar11 + 4);
      psVar11 = local_18;
    }
    else {
      psVar4 = *(short **)psVar11;
    }
    local_18 = psVar11;
    psVar11 = psVar4;
    cVar2 = *(char *)((int)psVar4 + 0x15);
  }
  cVar2 = *(char *)((int)*(short **)(local_44 + 2) + 0x15);
  psVar11 = local_44;
  psVar4 = *(short **)(local_44 + 2);
  while (cVar2 == '\0') {
    if ((short)uVar1 < psVar4[6]) {
      psVar5 = *(short **)psVar4;
      psVar11 = psVar4;
    }
    else {
      psVar5 = *(short **)(psVar4 + 4);
    }
    psVar4 = psVar5;
    cVar2 = *(char *)((int)psVar5 + 0x15);
  }
  if (local_18 != local_44) {
    if (local_18 == psVar11) {
      FUN_00a98aa0();
    }
    if (local_1c == 0) {
      FUN_004dd294();
    }
    if (local_18 == *(short **)(local_1c + 4)) {
      FUN_004dd294();
    }
    iVar3 = local_c;
    iVar10 = local_c + 0x10c;
    FUN_006fb9a0(&local_38,local_18 + 8);
    local_44 = *(short **)(param_1 + 0x11c);
    if (psVar11 == local_44) {
      local_24 = *(int *)(iVar3 + 0x110);
      local_28 = iVar10;
    }
    else {
      if (psVar11 == *(short **)(param_1 + 0x11c)) {
        FUN_004dd294();
      }
      piVar6 = (int *)FUN_006fb9a0(&local_48,psVar11 + 8);
      local_24 = piVar6[1];
      local_28 = *piVar6;
    }
    iVar3 = *(int *)(iVar3 + 0x110);
    if ((local_38 == 0) || (local_38 != iVar10)) {
      FUN_004dd294();
    }
    if (local_34 != iVar3) {
      local_10 = 4000;
      do {
        psVar11 = (short *)(local_10 - 4000U & 0xffff);
        sVar9 = (short)(local_10 - 4000U);
        local_18 = psVar11;
        iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x60))((int)sVar9);
        if ((((iVar3 != 0) && (iVar3 = FUN_006237e0(), iVar3 == param_2)) && (sVar9 != 0x28)) &&
           (piVar6 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x60))((int)sVar9), *piVar6 != -1)) {
          if ((sVar9 < 100) || (0x66 < sVar9)) {
            for (puVar12 = *(undefined4 **)piVar6[0x65]; puVar12 != (undefined4 *)piVar6[0x65];
                puVar12 = (undefined4 *)*puVar12) {
              if (puVar12 == (undefined4 *)piVar6[0x65]) {
                FUN_004dd294();
              }
              if ((NAN(_DAT_00c9216c) || NAN((float)puVar12[2])) !=
                  (_DAT_00c9216c == (float)puVar12[2])) {
                if (puVar12 == (undefined4 *)piVar6[0x65]) {
                  FUN_004dd294();
                }
                if ((NAN(_DAT_00c9216c) || NAN((float)puVar12[3])) !=
                    (_DAT_00c9216c == (float)puVar12[3])) break;
              }
              if (puVar12 == (undefined4 *)piVar6[0x65]) {
                FUN_004dd294();
              }
            }
            psVar11 = local_18;
            if (puVar12 == (undefined4 *)piVar6[0x65]) goto LAB_008b747e;
          }
          cVar2 = FUN_006e3de0(&local_14,local_10,"..\\WorldMapWnd.cpp");
          if (cVar2 != '\0') {
            sVar9 = (short)psVar11;
            cVar2 = FUN_006d6e80(&local_8,sVar9 + 20000,"..\\WorldMapWnd.cpp");
            piVar6 = local_14;
            if (((cVar2 != '\0') && (local_14 != (int *)0x0)) &&
               (((char)local_14[8] != '\0' &&
                (iVar10 = (**(code **)(*DAT_00d7c4e4 + 0x60))((int)sVar9), iVar3 = local_c,
                iVar10 != 0)))) {
              local_18 = *(short **)(iVar10 + 0x1a8);
              iVar10 = local_c + 0x10c;
              FUN_006fb9a0(local_30,&local_18);
              local_3c = *(undefined4 *)(iVar3 + 0x110);
              local_40 = iVar10;
              cVar2 = FUN_00893b70(&local_40);
              if (cVar2 == '\0') {
                iVar7 = FUN_0087bd80();
                local_18 = (short *)(iVar7 + 4);
                iVar7 = FUN_0087bd80();
                if ((*local_18 < *(short *)(iVar7 + 4)) || ((99 < sVar9 && (sVar9 < 0x67)))) {
                  (**(code **)(*piVar6 + 0x28))(0);
                  *(undefined1 *)((int)piVar6 + 0x23) = 0;
                  (**(code **)(*piVar6 + 0x24))(0xffffff);
                  piVar6 = local_8;
                  (**(code **)(*local_8 + 0x28))(0);
                  uVar13 = 0xffffff;
                }
                else {
                  iVar7 = FUN_0087bd80();
                  if ((*(short *)(iVar7 + 4) != 1) || ((short)local_20 != 1)) {
                    iVar7 = FUN_0087bd80();
                    iVar8 = FUN_0087bd80();
                    if (*(short *)(iVar7 + 4) != *(short *)(iVar8 + 4)) {
                      local_44 = *(short **)(iVar3 + 0x110);
                      local_48 = iVar10;
                      cVar2 = FUN_009ef250(&local_48);
                      if ((cVar2 == '\0') || (cVar2 = FUN_00893b70(&local_28), cVar2 == '\0')) {
                        (**(code **)(*piVar6 + 0x28))(0);
                        *(undefined1 *)((int)piVar6 + 0x23) = 0;
                        (**(code **)(*piVar6 + 0x24))(0xdcd2ff);
                        piVar6 = local_8;
                        (**(code **)(*local_8 + 0x28))(0);
                        uVar13 = 0xdcd2ff;
                      }
                      else {
                        (**(code **)(*piVar6 + 0x28))(0);
                        *(undefined1 *)((int)piVar6 + 0x23) = 0;
                        (**(code **)(*piVar6 + 0x24))(0xffdcbe);
                        piVar6 = local_8;
                        (**(code **)(*local_8 + 0x28))(0);
                        uVar13 = 0xffdcbe;
                      }
                      goto LAB_008b7471;
                    }
                  }
                  (**(code **)(*piVar6 + 0x28))(1);
                  *(undefined1 *)((int)piVar6 + 0x23) = 0;
                  (**(code **)(*piVar6 + 0x24))(0xd2ffd2);
                  piVar6 = local_8;
                  (**(code **)(*local_8 + 0x28))(1);
                  uVar13 = 0xd2ffd2;
                }
LAB_008b7471:
                *(undefined1 *)((int)piVar6 + 0x23) = 0;
                (**(code **)(*piVar6 + 0x24))(uVar13);
              }
            }
          }
        }
LAB_008b747e:
        local_10 = local_10 + 1;
      } while (local_10 < 0x1007);
    }
  }
  return;
}



// --- FUN_008b74a0 @ 008b74a0 (214 bytes) ---

char __thiscall FUN_008b74a0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  puStack_c = &LAB_00c1205d;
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
    FUN_00992c30(param_4);
    (**(code **)(*param_1 + 0x18))(param_2,param_3,0);
  }
  ExceptionList = local_10;
  return cVar1;
}



// --- FUN_008b7580 @ 008b7580 (576 bytes) ---

void __thiscall FUN_008b7580(int param_1,undefined4 param_2,int *param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  int *piVar6;
  uint *puVar7;
  int iVar8;
  uint *puVar9;
  undefined4 uVar10;
  TypeDescriptor *pTVar11;
  TypeDescriptor *pTVar12;
  undefined4 uVar13;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = param_1;
  FUN_00bb6eb0(&local_10,param_3);
  if (*(int *)(param_1 + 4) != 0) {
    uVar13 = 0;
    pTVar12 = &CText::RTTI_Type_Descriptor;
    pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar10 = 0;
    uVar5 = FUN_009c0700(0x2c3);
    piVar6 = (int *)___RTDynamicCast(uVar5,uVar10,pTVar11,pTVar12,uVar13);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70("..\\WorldMapWnd.cpp",0x2c3);
    }
    else {
      puVar7 = (uint *)(**(code **)(*DAT_00d7c4e4 + 0x60))(piVar6[7]);
      iVar3 = local_10;
      iVar8 = *(int *)(param_1 + 0xf8);
      if ((local_10 == 0) || (local_10 != local_8 + 0xf4)) {
        FUN_004dd294();
      }
      if (local_c == iVar8) {
        (**(code **)(*piVar6 + 0x4c))();
        piVar6[7] = 0;
        if (((puVar7 != (uint *)0x0) && (iVar8 = FUN_006237e0(), iVar8 == *(int *)(local_8 + 0x124))
            ) && (*puVar7 - 1 < 0x66)) {
          param_3 = (int *)0x0;
          cVar4 = FUN_006e3de0(&param_3,*puVar7 + 4000,"..\\WorldMapWnd.cpp");
          piVar6 = param_3;
          if (cVar4 != '\0') {
            FUN_009c0f00(0);
            local_10 = 0;
            local_c = 0;
            (**(code **)(*piVar6 + 4))(&local_10);
            return;
          }
        }
      }
      else {
        param_3 = DAT_00d7c4e4;
        if (iVar3 == 0) {
          FUN_004dd294();
        }
        if (local_c == *(int *)(iVar3 + 4)) {
          FUN_004dd294();
        }
        puVar9 = (uint *)(**(code **)(*param_3 + 0x60))((int)*(short *)(local_c + 0x28));
        if ((((puVar7 != (uint *)0x0) &&
             (iVar8 = FUN_006237e0(), iVar8 == *(int *)(local_8 + 0x124))) &&
            (uVar1 = *puVar7, uVar1 != *puVar9)) && (uVar1 < 0x67)) {
          param_3 = (int *)0x0;
          cVar4 = FUN_006e3de0(&param_3,uVar1 + 4000,"..\\WorldMapWnd.cpp");
          piVar2 = param_3;
          if (cVar4 != '\0') {
            FUN_009c0f00(0);
            local_10 = 0;
            local_c = 0;
            (**(code **)(*piVar2 + 4))(&local_10);
          }
        }
        if (((puVar9 != (uint *)0x0) && (iVar8 = FUN_006237e0(), iVar8 == *(int *)(local_8 + 0x124))
            ) && (uVar1 = *puVar9, uVar1 - 1 < 0x66)) {
          FUN_006d5370(puVar9 + 1,DAT_00d44290,1);
          piVar6[7] = *puVar9;
          param_3 = (int *)0x0;
          cVar4 = FUN_006e3de0(&param_3,uVar1 + 4000,"..\\WorldMapWnd.cpp");
          if (cVar4 != '\0') {
            FUN_009c0f00(2);
          }
        }
      }
    }
  }
  return;
}



