// === GrandFantasia.exe FULL DECOMPILE batch_0459.c (funcs 18321..18360 / 52225) ===

// --- FUN_008d4540 @ 008d4540 (921 bytes) ---

void FUN_008d4540(int param_1)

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
  
  puStack_c = &LAB_00c131a4;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  if ((DAT_00d77684 & 1) == 0) {
    DAT_00d77684 = DAT_00d77684 | 1;
    local_8 = 0;
    ExceptionList = &pvStack_10;
    DAT_00d7767c = FUN_00b28680();
    *(undefined1 *)(DAT_00d7767c + 0x15) = 1;
    *(int *)(DAT_00d7767c + 4) = DAT_00d7767c;
    *(int *)DAT_00d7767c = DAT_00d7767c;
    *(int *)(DAT_00d7767c + 8) = DAT_00d7767c;
    DAT_00d77680 = 0;
    _atexit(FUN_00c40b60);
  }
  local_8 = 0xffffffff;
  if (DAT_00d77680 == 0) {
    (**(code **)(*DAT_00d7c4e4 + 100))(0x18c);
    local_14 = (undefined4 *)FUN_004dcc30();
    local_18 = (undefined1 *)0x1;
    FUN_00b57430(local_30,&local_18);
    (**(code **)(*DAT_00d7c4e4 + 100))(0x18d);
    iVar4 = FUN_004dcc30();
    local_14 = (undefined4 *)(iVar4 + 1);
    local_18 = (undefined1 *)0x2;
    FUN_00b57430(local_30,&local_18);
    (**(code **)(*DAT_00d7c4e4 + 100))(0x18e);
    iVar4 = FUN_004dcc30();
    local_14 = (undefined4 *)(iVar4 + 1);
    local_18 = (undefined1 *)0x3;
    FUN_00b57430(local_30,&local_18);
    (**(code **)(*DAT_00d7c4e4 + 100))(399);
    iVar4 = FUN_004dcc30();
    local_14 = (undefined4 *)(iVar4 + 1);
    local_18 = (undefined1 *)0x4;
    FUN_00b57430(local_30,&local_18);
    (**(code **)(*DAT_00d7c4e4 + 100))(400);
    iVar4 = FUN_004dcc30();
    local_14 = (undefined4 *)(iVar4 + 1);
    local_18 = (undefined1 *)0x5;
    FUN_00b57430(local_30,&local_18);
  }
  if ((DAT_00d77684 & 2) == 0) {
    DAT_00d77684 = DAT_00d77684 | 2;
    local_8 = 1;
    DAT_00d77670 = FUN_00b28680();
    *(undefined1 *)(DAT_00d77670 + 0x15) = 1;
    *(int *)(DAT_00d77670 + 4) = DAT_00d77670;
    *(int *)DAT_00d77670 = DAT_00d77670;
    *(int *)(DAT_00d77670 + 8) = DAT_00d77670;
    DAT_00d77674 = 0;
    _atexit(FUN_00c40b10);
    local_8 = 0xffffffff;
  }
  if (DAT_00d77674 == 0) {
    (**(code **)(*DAT_00d7c4e4 + 100))(0x192);
    local_14 = (undefined4 *)FUN_004dcc30();
    local_18 = (undefined1 *)0x1;
    FUN_00b57430(local_30,&local_18);
    (**(code **)(*DAT_00d7c4e4 + 100))(0x193);
    iVar4 = FUN_004dcc30();
    local_14 = (undefined4 *)(iVar4 + 1);
    local_18 = (undefined1 *)0x2;
    FUN_00b57430(local_30,&local_18);
    (**(code **)(*DAT_00d7c4e4 + 100))(0x194);
    iVar4 = FUN_004dcc30();
    local_14 = (undefined4 *)(iVar4 + 1);
    local_18 = (undefined1 *)0x3;
    FUN_00b57430(local_30,&local_18);
    (**(code **)(*DAT_00d7c4e4 + 100))(0x195);
    iVar4 = FUN_004dcc30();
    local_14 = (undefined4 *)(iVar4 + 1);
    local_18 = (undefined1 *)0x4;
    FUN_00b57430(local_30,&local_18);
    (**(code **)(*DAT_00d7c4e4 + 100))(0x196);
    iVar4 = FUN_004dcc30();
    local_14 = (undefined4 *)(iVar4 + 1);
    local_18 = (undefined1 *)0x5;
    FUN_00b57430(local_30,&local_18);
  }
  puVar5 = &DAT_00d7766c;
  if (param_1 != 1) {
    puVar5 = &DAT_00d77678;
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



// --- FUN_008d4910 @ 008d4910 (728 bytes) ---

undefined4 __fastcall FUN_008d4910(int param_1)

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
  uint local_10;
  int local_c;
  int local_8;
  
  iVar5 = FUN_008d2ca0(0);
  if (iVar5 == 0) {
    return 0;
  }
  iVar5 = *(int *)(param_1 + 0xa4);
  if ((iVar5 == 1) || (iVar5 == 3)) {
    iVar5 = FUN_008d2f20();
    if (iVar5 < 1) {
      local_24 = 2;
      local_20 = 0x36ad;
      local_1c = &DAT_00c4f132;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_24);
      return 0;
    }
    cVar3 = FUN_008d3410(0);
    if (cVar3 == '\0') {
      local_20 = 0x36a6;
    }
    else {
      if (*(int *)(param_1 + 0xa4) == 1) {
        iVar5 = FUN_008d31e0();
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
        local_20 = 13999;
        local_1c = &DAT_00c4f132;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_24);
        return 0;
      }
      if (*(int *)(param_1 + 0xa4) != 3) {
        return 1;
      }
      iVar5 = FUN_008d31e0();
      if (iVar5 == 0) {
        return 0;
      }
      iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x104))(*(undefined2 *)(iVar5 + 0xbc));
      if (iVar5 == 0) {
        return 0;
      }
      iVar5 = FUN_008d4540(*(undefined4 *)(iVar5 + 0x24),*(undefined4 *)(iVar5 + 0x28));
      if (iVar5 != -1) {
        (**(code **)(*DAT_00d7c4e4 + 100))(0x189);
        iVar6 = FUN_004dcc30();
        iVar7 = FUN_008d2f20();
        if (iVar5 <= iVar7 * iVar6) {
          return 1;
        }
      }
      local_20 = 0x36ad;
    }
  }
  else {
    if (iVar5 != 2) {
      return 1;
    }
    local_c = FUN_008d3150(0x899);
    if ((local_c != 0) && (local_10 = FUN_008d2ca0(local_c), local_10 != 0)) {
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
          if (iVar5 == 0) goto LAB_008d4a6f;
          cVar3 = FUN_008d36a0(iVar5,local_c);
          if (cVar3 != '\0') {
            local_8 = local_8 + 1;
          }
        }
        FUN_00629860();
      }
      if ((short)local_8 != 0) {
        if ((local_10 & 0x80) == 0) {
          uVar8 = 0x18b;
        }
        else {
          uVar8 = 0x18a;
        }
        (**(code **)(*DAT_00d7c4e4 + 100))(uVar8);
        sVar4 = FUN_004dcc30();
        if ((short)local_8 <= sVar4) {
          return 1;
        }
      }
    }
LAB_008d4a6f:
    local_20 = 0x36a7;
  }
  local_24 = 2;
  local_1c = &DAT_00c4f132;
  (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_24);
  return 0;
}



// --- FUN_008d4c00 @ 008d4c00 (1364 bytes) ---

void __fastcall FUN_008d4c00(int param_1)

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
  undefined1 local_5c [4];
  undefined4 local_58;
  undefined1 local_50 [4];
  int local_4c;
  int local_48;
  uint local_44;
  undefined1 local_40 [4];
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c131c6;
  local_10 = ExceptionList;
  iVar6 = *(int *)(param_1 + 0xa4);
  local_14 = 0;
  local_18 = param_1;
  if (iVar6 == 1) {
    ExceptionList = &local_10;
    cVar5 = FUN_0070b390(&local_14,0x578,"..\\RideCombineWnd.cpp");
    if (cVar5 == '\0') {
      ExceptionList = local_10;
      return;
    }
    FUN_009c5940();
    iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x369d);
    if (*(uint *)(iVar6 + 0x18) < 0x10) {
      iVar6 = iVar6 + 4;
    }
    else {
      iVar6 = *(int *)(iVar6 + 4);
    }
    FUN_00409840(iVar6);
    local_8 = 0;
    FUN_009c98d0(local_5c);
    local_8 = 0xffffffff;
    if (0xf < local_44) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_58);
    }
  }
  else {
    if ((iVar6 != 2) && (iVar6 != 3)) {
      return;
    }
    ExceptionList = &local_10;
    cVar5 = FUN_0070b390(&local_14,(-(uint)(iVar6 != 2) & 1000) + 0xa8c,"..\\RideCombineWnd.cpp");
    if (cVar5 == '\0') {
      ExceptionList = local_10;
      return;
    }
    FUN_009c5940();
    iVar6 = local_18;
    local_20 = local_18 + 0xb4;
    FUN_006b4ae0();
    local_24 = **(int **)(iVar6 + 0xac);
    iVar13 = iVar6 + 0xa8;
    local_28 = iVar13;
    while( true ) {
      iVar4 = local_24;
      iVar7 = local_28;
      local_2c = *(int *)(iVar6 + 0xac);
      if ((local_28 == 0) || (local_28 != iVar13)) {
        FUN_004dd294();
      }
      if (iVar4 == local_2c) {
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
        uVar9 = FUN_008d2ca0(0);
        local_24 = 2 - (uint)((uVar9 & 0x80) != 0);
        local_1c = FUN_008d2e60();
        local_2c = **(int **)(iVar6 + 0xac);
        local_30 = iVar13;
        while( true ) {
          iVar4 = local_2c;
          iVar7 = local_30;
          local_34 = *(int *)(iVar6 + 0xac);
          if ((local_30 == 0) || (local_30 != iVar13)) {
            FUN_004dd294();
          }
          if (iVar4 == local_34) goto LAB_008d4eac;
          if (iVar7 == 0) {
            FUN_004dd294();
          }
          if (iVar4 == *(int *)(iVar7 + 4)) {
            FUN_004dd294();
          }
          if (*(int *)(iVar4 + 0x10) == 3) break;
          FUN_00629860();
        }
        if ((iVar4 == *(int *)(iVar7 + 4)) && (FUN_004dd294(), iVar4 == *(int *)(iVar7 + 4))) {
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
LAB_008d4eac:
        iVar13 = local_24;
        local_4c = 0;
        local_48 = 0;
        local_44 = 0;
        iVar6 = *DAT_00d7c4e4;
        puVar14 = local_50;
        local_8 = 1;
        uVar10 = FUN_008d4130(local_24,local_1c);
        (**(code **)(iVar6 + 0x108))(iVar13,1,uVar10,puVar14);
        uVar10 = local_14;
        for (uVar9 = 0; (local_4c != 0 && (uVar9 < (uint)(local_48 - local_4c >> 2)));
            uVar9 = uVar9 + 1) {
          uVar3 = *(undefined4 *)(*(int *)(local_4c + uVar9 * 4) + 0x28);
          if ((local_4c == 0) || ((uint)(local_48 - local_4c >> 2) <= uVar9)) {
            FUN_004dd294();
          }
          iVar6 = *(int *)(local_4c + uVar9 * 4);
          if (*(uint *)(iVar6 + 0x1c) < 0x10) {
            iVar6 = iVar6 + 8;
          }
          else {
            iVar6 = *(int *)(iVar6 + 8);
          }
          FUN_008d3bd0(uVar10,iVar6,uVar3);
          if ((local_4c == 0) || ((uint)(local_48 - local_4c >> 2) <= uVar9)) {
            FUN_004dd294();
          }
          local_24 = **(int **)(local_4c + uVar9 * 4);
          FUN_00746660(&local_24);
        }
        local_8 = 0xffffffff;
        if (local_4c != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_4c);
        }
      }
      else if (*(ushort *)(iVar7 + 0xbe) < 5) {
        piVar11 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x104))(*(ushort *)(iVar7 + 0xbc) + 1);
        if ((uint)piVar11[7] < 0x10) {
          piVar12 = piVar11 + 2;
        }
        else {
          piVar12 = (int *)piVar11[2];
        }
        FUN_008d3bd0(local_14,piVar12,piVar11[10]);
        local_24 = *piVar11;
        FUN_00746660(&local_24);
      }
    }
    else {
      uVar9 = FUN_008d2ca0(0);
      iVar6 = 2 - (uint)((uVar9 & 0x80) != 0);
      uVar10 = 0;
      if (*(int *)(iVar4 + 0xa4) == 1) {
        (**(code **)(*DAT_00d7c4e4 + 100))(0x189);
        local_24 = FUN_004dcc30();
        iVar13 = FUN_008d2f20();
        uVar10 = FUN_008d4130(iVar6,iVar13 * local_24);
      }
      else if (*(int *)(iVar4 + 0xa4) == 3) {
        iVar13 = (**(code **)(*DAT_00d7c4e4 + 0x104))(*(undefined2 *)(iVar7 + 0xbc));
        if (iVar13 == 0) {
          ExceptionList = local_10;
          return;
        }
        uVar10 = *(undefined4 *)(iVar13 + 0x28);
      }
      local_3c = 0;
      local_38 = 0;
      local_34 = 0;
      local_8 = 2;
      (**(code **)(*DAT_00d7c4e4 + 0x108))(iVar6,*(undefined2 *)(iVar7 + 0xbe),uVar10,local_40);
      uVar10 = local_14;
      for (uVar9 = 0; (local_3c != 0 && (uVar9 < (uint)(local_38 - local_3c >> 2)));
          uVar9 = uVar9 + 1) {
        uVar3 = *(undefined4 *)(*(int *)(local_3c + uVar9 * 4) + 0x28);
        if ((local_3c == 0) || ((uint)(local_38 - local_3c >> 2) <= uVar9)) {
          FUN_004dd294();
        }
        iVar6 = *(int *)(local_3c + uVar9 * 4);
        if (*(uint *)(iVar6 + 0x1c) < 0x10) {
          iVar6 = iVar6 + 8;
        }
        else {
          iVar6 = *(int *)(iVar6 + 8);
        }
        FUN_008d3bd0(uVar10,iVar6,uVar3);
        if ((local_3c == 0) || ((uint)(local_38 - local_3c >> 2) <= uVar9)) {
          FUN_004dd294();
        }
        local_24 = **(int **)(local_3c + uVar9 * 4);
        FUN_00746660(&local_24);
      }
      local_8 = 0xffffffff;
      if (local_3c != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_3c);
      }
      local_3c = 0;
      local_38 = 0;
      local_34 = 0;
    }
  }
  FUN_009c5320();
  ExceptionList = local_10;
  return;
}



// --- FUN_008d5170 @ 008d5170 (395 bytes) ---

void __thiscall FUN_008d5170(int param_1,int *param_2,char param_3)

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
      cVar2 = FUN_006e3e40(&param_2,uVar1,"..\\RideCombineWnd.cpp");
      if (cVar2 != '\0') {
        FUN_006d1940(param_2);
        FUN_009c39f0(0,0xffffff,0);
        if (uVar1 == 0x5dd) {
          param_2 = (int *)0x0;
          cVar2 = FUN_006d6dc0(&param_2,0x514,"..\\RideCombineWnd.cpp");
          if (cVar2 != '\0') {
            FUN_009cd840(0);
            FUN_009cd770(1);
            FUN_009cdd40(0);
          }
          param_2 = (int *)0x0;
          cVar2 = FUN_006d6e20(&param_2,0x4b3,"..\\RideCombineWnd.cpp");
          if (cVar2 != '\0') {
            (**(code **)(*param_2 + 0x4c))();
          }
        }
        else if (uVar1 == 0x899) {
          FUN_008d2910(0);
        }
        if (param_3 != '\0') {
          FUN_00834740(local_14,local_c,local_8);
        }
        FUN_008d4c00();
      }
    }
  }
  return;
}



// --- FUN_008d5300 @ 008d5300 (722 bytes) ---

void __fastcall FUN_008d5300(int param_1)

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
  puStack_c = &LAB_00c131d8;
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
    if (((local_20 != iVar3) && (iVar3 = FUN_008d3150(0x5dd), iVar3 != 0)) &&
       (iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar3 + 0x5c)), iVar4 != 0)) {
      local_18 = 0;
      cVar2 = FUN_006d6dc0(&local_18,0x514,"..\\RideCombineWnd.cpp");
      if (cVar2 != '\0') {
        FUN_009cd840(0);
        uVar10 = 0;
        FUN_006a1fd0(0);
        uVar10 = FUN_006e4170(uVar10);
        FUN_009cd770(uVar10);
        FUN_009cdd40(*(undefined4 *)(iVar3 + 0xc0));
      }
      local_18 = 0;
      cVar2 = FUN_006d6e20(&local_18,0x4b3,"..\\RideCombineWnd.cpp");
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
        FUN_009bfc70("..\\RideCombineWnd.cpp",(int)sVar1);
        param_1 = local_14;
      }
      else {
        if (iVar3 == *(int *)(local_24 + 4)) {
          FUN_004dd294();
        }
        iVar5 = FUN_008d3150((int)*(short *)(iVar3 + 0xc));
        if ((iVar5 == 0) ||
           (iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar5 + 0x5c)), iVar6 == 0))
        {
          iVar4 = local_24;
          if (iVar3 == *(int *)(local_24 + 4)) {
            FUN_004dd294();
          }
          param_1 = local_14;
          FUN_008d5170((int)*(short *)(iVar3 + 0xc),0);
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
  FUN_008d4c00();
  ExceptionList = local_10;
  return;
}



// --- FUN_008d55e0 @ 008d55e0 (461 bytes) ---

void __fastcall FUN_008d55e0(int param_1)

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
    cVar1 = FUN_006d6dc0(&local_c,0x514,"..\\RideCombineWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009cd840(0);
      FUN_009cdd40(0);
      FUN_009cd770(1);
    }
    cVar1 = FUN_006d6e20(local_14,0x4b3,"..\\RideCombineWnd.cpp");
    if (cVar1 != '\0') {
      (**(code **)(*local_14[0] + 0x4c))();
    }
    uVar3 = 0x578;
  }
  else if (iVar2 == 2) {
    uVar3 = 0xa8c;
  }
  else {
    if (iVar2 != 3) goto LAB_008d56a2;
    uVar3 = 0xe74;
  }
  cVar1 = FUN_0070b390(&local_8,uVar3,"..\\RideCombineWnd.cpp");
  if (cVar1 != '\0') {
    FUN_009c5940();
  }
LAB_008d56a2:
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
    FUN_008d5170((int)(short)local_14[0][3],0);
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
  FUN_008d4c00();
  return;
}



// --- FUN_008d57f0 @ 008d57f0 (86 bytes) ---

undefined4 FUN_008d57f0(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 8) + 4);
  if ((((uVar1 == 0x5dd) || (uVar1 == 0x5de)) || (uVar1 == 0x899)) ||
     ((((uVar1 == 0x89a || (uVar1 == 0xc81)) || ((0x9c4 < uVar1 && (uVar1 < 0x9cb)))) ||
      (uVar1 - 0xd49 < 6)))) {
    FUN_008d5170(uVar1,1);
  }
  return 1;
}



// --- FUN_008d5850 @ 008d5850 (691 bytes) ---

void __thiscall FUN_008d5850(int param_1,int param_2)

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
    cVar1 = FUN_006d6e80(&local_c,1000,"..\\RideCombineWnd.cpp");
    if (((cVar1 != '\0') &&
        (cVar1 = FUN_006e3de0(&local_8,0x65,"..\\RideCombineWnd.cpp"), cVar1 != '\0')) &&
       (*(int *)(local_8 + 0x40) != 0)) {
      FUN_009c0f00(param_2 != 1);
      FUN_009cc260(0x80ffff);
      if (bVar2) {
        (**(code **)(*local_c + 0x38))(param_2 == 1);
      }
    }
    cVar1 = FUN_006d6e80(&local_c,2000,"..\\RideCombineWnd.cpp");
    if (((cVar1 != '\0') &&
        (cVar1 = FUN_006e3de0(&local_8,0x66,"..\\RideCombineWnd.cpp"), cVar1 != '\0')) &&
       (*(int *)(local_8 + 0x40) != 0)) {
      FUN_009c0f00(param_2 != 2);
      FUN_009cc260(0x80ffff);
      if (bVar2) {
        (**(code **)(*local_c + 0x38))(param_2 == 2);
      }
    }
    cVar1 = FUN_006d6e80(&local_c,3000,"..\\RideCombineWnd.cpp");
    if (((cVar1 != '\0') &&
        (cVar1 = FUN_006e3de0(&local_8,0x67,"..\\RideCombineWnd.cpp"), cVar1 != '\0')) &&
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
      if (DAT_00d7764c != (int *)0x0) {
        (**(code **)(*DAT_00d7764c + 0xa4))();
      }
      FUN_008d55e0();
      if (param_2 == 2) {
        FUN_008d2910(0);
      }
      if (*(int *)(param_1 + 0xa4) != 0) {
        FUN_008d2ab0(0);
      }
      *(int *)(param_1 + 0xa4) = param_2;
      FUN_008d2ab0(1);
    }
  }
  else {
    cVar1 = FUN_006e3de0(&local_8,0x65,"..\\RideCombineWnd.cpp");
    if ((cVar1 != '\0') && (*(int *)(local_8 + 0x40) != 0)) {
      FUN_009c0f00(*(int *)(param_1 + 0xa4) != 1);
      FUN_009cc260(0x80ffff);
    }
    cVar1 = FUN_006e3de0(&local_8,0x66,"..\\RideCombineWnd.cpp");
    if ((cVar1 != '\0') && (*(int *)(local_8 + 0x40) != 0)) {
      FUN_009c0f00(*(int *)(param_1 + 0xa4) != 2);
      FUN_009cc260(0x80ffff);
    }
    cVar1 = FUN_006e3de0(&local_8,0x67,"..\\RideCombineWnd.cpp");
    if ((cVar1 != '\0') && (*(int *)(local_8 + 0x40) != 0)) {
      FUN_009c0f00(*(int *)(param_1 + 0xa4) != 3);
      FUN_009cc260(0x80ffff);
      return;
    }
  }
  return;
}



// --- FUN_008d5b10 @ 008d5b10 (2095 bytes) ---

void __thiscall FUN_008d5b10(int param_1,uint param_2,uint param_3)

{
  undefined2 uVar1;
  int *piVar2;
  char cVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined2 in_FPUControlWord;
  float10 fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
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
  puStack_c = &LAB_00c131ea;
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
  sVar4 = FUN_006d7760(param_2);
  if (sVar4 == -1) {
    ExceptionList = local_10;
    return;
  }
  iVar5 = FUN_00604210();
  if (*(int *)(iVar5 + 0x208) == 0) {
    ExceptionList = local_10;
    return;
  }
  local_18 = 0xffffffff;
  local_14 = 0xffffffff;
  cVar3 = FUN_00692230(0,sVar4,&local_18,&local_14);
  if (cVar3 == '\0') {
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
  uVar11 = local_18;
  uVar10 = local_14;
  FUN_005ef690(local_18,local_14);
  FUN_00603a70();
  cVar3 = FUN_00623e10(uVar11,uVar10);
  if (cVar3 != '\0') {
    local_34 = 2;
    local_30 = 0x36c0;
    local_2c = &DAT_00c4f132;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_34);
    ExceptionList = local_10;
    return;
  }
  iVar5 = FUN_006945b0(sVar4);
  if (iVar5 == 0) {
    ExceptionList = local_10;
    return;
  }
  iVar6 = FUN_006a1fd0();
  uVar7 = param_3;
  if (iVar6 == 0) {
    ExceptionList = local_10;
    return;
  }
  param_2 = param_2 & 0xffffff;
  local_30 = 0;
  local_2c = (undefined1 *)0xffffffff;
  if (param_3 < 0x89b) {
    if (param_3 == 0x89a) {
      iVar6 = FUN_008d2ca0(0);
      if (iVar6 == 0) {
        ExceptionList = local_10;
        return;
      }
      cVar3 = FUN_008d2a20(iVar5);
      if (cVar3 == '\0') {
        ExceptionList = local_10;
        return;
      }
      param_3 = 0;
      cVar3 = FUN_006e3e40(&param_3,0x89a,"..\\RideCombineWnd.cpp");
      if (cVar3 == '\0') {
        ExceptionList = local_10;
        return;
      }
      if (*(int *)(param_3 + 0x1c) != 0) {
        FUN_008d5170(0x89a,1);
      }
      cVar3 = FUN_006d40c0(param_3,*(undefined4 *)(iVar5 + 0x5c));
      if (cVar3 == '\0') goto LAB_008d62ea;
      local_30 = 3;
      local_2c = (undefined1 *)CONCAT22((undefined2)local_14,(short)local_18);
      iVar6 = FUN_006a1fd0();
      if (*(ushort *)(iVar6 + 0x19e) < 2) goto LAB_008d62ea;
      uVar1 = *(undefined2 *)(iVar5 + 0x6c);
LAB_008d62e2:
      FUN_009c39f0(uVar1,0xffffff,0);
      goto LAB_008d62ea;
    }
    if (param_3 != 0x5dd) {
      if (param_3 == 0x5de) goto LAB_008d61d9;
      if (param_3 != 0x899) goto LAB_008d62ea;
    }
  }
  else {
    if (0xc81 < param_3) {
      if ((param_3 < 0xd49) || (0xd4e < param_3)) goto LAB_008d62ea;
LAB_008d61d9:
      cVar3 = FUN_008d3410(iVar5);
      if (cVar3 == '\0') {
        ExceptionList = local_10;
        return;
      }
      if (uVar7 == 0x5de) {
        iVar6 = FUN_008d31e0();
        if (iVar6 == 0) {
          ExceptionList = local_10;
          return;
        }
        iVar8 = FUN_006a1fd0();
        if (iVar8 == 0) {
          ExceptionList = local_10;
          return;
        }
        uVar11 = 0;
        FUN_006a1fd0(0);
        iVar8 = FUN_006e4170(uVar11);
        uVar7 = param_3;
        if (iVar8 <= *(int *)(iVar6 + 0xc0)) {
          local_64 = 2;
          local_60 = 13999;
          local_5c = &DAT_00c4f132;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_64);
          ExceptionList = local_10;
          return;
        }
      }
      param_3 = 0;
      cVar3 = FUN_006e3e40(&param_3,uVar7,"..\\RideCombineWnd.cpp");
      if (cVar3 == '\0') {
        ExceptionList = local_10;
        return;
      }
      if (*(int *)(param_3 + 0x1c) != 0) {
        FUN_008d5170(uVar7,1);
      }
      cVar3 = FUN_006d40c0(param_3,*(undefined4 *)(iVar5 + 0x5c));
      if (cVar3 == '\0') goto LAB_008d62ea;
      local_30 = 2;
      local_2c = (undefined1 *)CONCAT22((undefined2)local_14,(short)local_18);
      iVar6 = FUN_006a1fd0();
      if (*(ushort *)(iVar6 + 0x19e) < 2) goto LAB_008d62ea;
      uVar1 = *(undefined2 *)(iVar5 + 0x6c);
      goto LAB_008d62e2;
    }
    if (param_3 != 0xc81) {
      if ((0x9c4 < param_3) && (param_3 < 0x9cb)) {
        iVar6 = FUN_008d3150(0x899);
        if (iVar6 == 0) {
          ExceptionList = local_10;
          return;
        }
        uVar7 = FUN_008d2ca0(iVar6);
        if (uVar7 == 0) {
          ExceptionList = local_10;
          return;
        }
        iVar8 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar5 + 0x5c));
        if (iVar8 == 0) {
          ExceptionList = local_10;
          return;
        }
        iVar8 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar5 + 0x5c));
        if ((*(uint *)(iVar8 + 0xb0) & uVar7) == 0) {
          local_40 = 2;
          local_3c = 0x36b9;
          local_38 = &DAT_00c4f132;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_40);
          ExceptionList = local_10;
          return;
        }
        if (*(short *)(iVar6 + 0xbe) == 0) {
          if ((*(int *)(iVar5 + 0xc0) < 1) || (*(short *)(iVar5 + 0xbe) != 0)) {
            local_4c = 2;
            local_48 = 0x36b9;
            local_44 = &DAT_00c4f132;
            (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_4c);
            ExceptionList = local_10;
            return;
          }
        }
        else {
          iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x104))(*(undefined2 *)(iVar6 + 0xbc));
          iVar8 = (**(code **)(*DAT_00d7c4e4 + 0x104))(*(undefined2 *)(iVar5 + 0xbc));
          if (iVar6 == 0) {
            ExceptionList = local_10;
            return;
          }
          if (iVar8 == 0) {
            local_34 = 2;
            local_30 = 0x36b9;
            local_2c = &DAT_00c4f132;
            (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_34);
            ExceptionList = local_10;
            return;
          }
          if (*(int *)(iVar6 + 0x28) != *(int *)(iVar8 + 0x28)) {
            local_24 = 2;
            local_20 = 0xc4f132000036b9;
            (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_24);
            ExceptionList = local_10;
            return;
          }
          if (*(short *)(iVar6 + 0x20) != *(short *)(iVar8 + 0x20)) {
            local_58 = 2;
            local_54 = 0x36b9;
            local_50 = &DAT_00c4f132;
            (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_58);
            ExceptionList = local_10;
            return;
          }
        }
        uVar7 = param_3;
        param_2 = 0;
        cVar3 = FUN_006e3e40(&param_2,param_3,"..\\RideCombineWnd.cpp");
        if (cVar3 == '\0') {
          ExceptionList = local_10;
          return;
        }
        if (*(int *)(param_2 + 0x1c) != 0) {
          FUN_008d5170(uVar7,1);
        }
        cVar3 = FUN_006d40c0(param_2,*(undefined4 *)(iVar5 + 0x5c));
        if (cVar3 != '\0') {
          local_30 = 4;
          local_2c = (undefined1 *)CONCAT22((undefined2)local_14,(short)local_18);
          iVar6 = FUN_006a1fd0();
          if (1 < *(ushort *)(iVar6 + 0x19e)) {
            FUN_009c39f0(*(undefined2 *)(iVar5 + 0x6c),0xffffff,0);
          }
        }
        param_2 = CONCAT13(1,(undefined3)param_2);
        uVar7 = param_3;
      }
      goto LAB_008d62ea;
    }
  }
  iVar6 = FUN_008d2ca0(iVar5);
  if (iVar6 == 0) {
    ExceptionList = local_10;
    return;
  }
  local_20 = local_20 & 0xffffffff;
  cVar3 = FUN_006e3e40((int)&local_20 + 4,uVar7,"..\\RideCombineWnd.cpp");
  if (cVar3 == '\0') {
    ExceptionList = local_10;
    return;
  }
  if (*(int *)(local_20._4_4_ + 0x1c) != 0) {
    FUN_008d5170(uVar7,1);
  }
  cVar3 = FUN_006d40c0(local_20._4_4_,*(undefined4 *)(iVar5 + 0x5c));
  if (cVar3 != '\0') {
    local_30 = 1;
    local_2c = (undefined1 *)CONCAT22((undefined2)local_14,(short)local_18);
    iVar6 = FUN_006a1fd0();
    if (1 < *(ushort *)(iVar6 + 0x19e)) {
      FUN_009c39f0(*(undefined2 *)(iVar5 + 0x6c),0xffffff,0);
    }
  }
  piVar2 = DAT_00d7c4e4;
  if (uVar7 == 0x5dd) {
    local_20 = local_20 & 0xffffffff;
    cVar3 = FUN_006d6dc0((int)&local_20 + 4,0x514,"..\\RideCombineWnd.cpp");
    if (cVar3 == '\0') {
      ExceptionList = local_10;
      return;
    }
    FUN_009cd840(0);
    uVar11 = 0;
    FUN_006a1fd0(0);
    uVar11 = FUN_006e4170(uVar11);
    FUN_009cd770(uVar11);
    FUN_009cdd40(*(undefined4 *)(iVar5 + 0xc0));
    local_20 = local_20 & 0xffffffff;
    cVar3 = FUN_006d6e20((int)&local_20 + 4,0x4b3,"..\\RideCombineWnd.cpp");
    if (cVar3 == '\0') {
      ExceptionList = local_10;
      return;
    }
    uVar11 = 0;
    FUN_006a1fd0(0);
    uVar11 = FUN_006e4170(uVar11);
    uVar11 = FUN_004fea80("%ld / %ld",*(undefined4 *)(iVar5 + 0xc0),uVar11);
    FUN_00409840(uVar11);
    local_8 = 0;
    FUN_006d5370(local_80,DAT_00d44290,1);
    local_8 = 0xffffffff;
    FUN_006703d0();
    uVar7 = param_3;
  }
  else if (uVar7 == 0x899) {
    iVar5 = FUN_006a1fd0();
    fVar9 = (float10)(**(code **)(*piVar2 + 100))(~(*(uint *)(iVar5 + 0xb0) >> 7) & 1 | 0x18a);
    param_2 = CONCAT22(in_FPUControlWord,(undefined2)param_2);
    local_20 = (ulonglong)ROUND(fVar9);
    FUN_008d2910((undefined4)local_20);
    param_2 = CONCAT13(1,(undefined3)param_2);
    uVar7 = param_3;
  }
  else if (uVar7 == 0xc81) {
    param_2 = CONCAT13(1,(undefined3)param_2);
  }
LAB_008d62ea:
  FUN_006deaf0(local_18,local_14,1);
  local_60 = local_30;
  local_5c = local_2c;
  local_64 = CONCAT22(local_64._2_2_,(short)uVar7);
  FUN_00b747a0(&local_58,&local_64);
  if (param_2._3_1_ != '\0') {
    FUN_008d4c00();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008d6340 @ 008d6340 (91 bytes) ---

void FUN_008d6340(short param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  
  if ((DAT_00d76c38 != 0) && (iVar2 = FUN_00604210(), *(int *)(iVar2 + 0x208) != 0)) {
    sVar1 = FUN_00691f90((int)param_1,param_2,param_3);
    if (sVar1 != -1) {
      uVar3 = FUN_006d7620();
      FUN_008d5b10((int)sVar1 + (uVar3 & 0xffff),param_4);
    }
  }
  return;
}



// --- FUN_008d63a0 @ 008d63a0 (461 bytes) ---

byte __thiscall FUN_008d63a0(int param_1,undefined4 param_2)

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
    bVar2 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x65,0x3698,"..\\RideCombineWnd.cpp");
    bVar3 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x66,0x3699,"..\\RideCombineWnd.cpp");
    bVar4 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x67,0x369a,"..\\RideCombineWnd.cpp");
    bVar5 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),200,0x3697,"..\\RideCombineWnd.cpp");
    bVar6 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x68,0x127,"..\\RideCombineWnd.cpp");
    bVar7 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x69,0x128,"..\\RideCombineWnd.cpp");
    bVar8 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x4b1,0x369b,"..\\RideCombineWnd.cpp");
    bVar9 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x4b2,0x369c,"..\\RideCombineWnd.cpp");
    bVar10 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x961,0x369b,"..\\RideCombineWnd.cpp");
    bVar11 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x962,0x369f,"..\\RideCombineWnd.cpp");
    bVar12 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x963,0x36a0,"..\\RideCombineWnd.cpp");
    bVar13 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x964,0x36a1,"..\\RideCombineWnd.cpp");
    bVar14 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xdad,0x369b,"..\\RideCombineWnd.cpp");
    bVar15 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xdaf,0x369c,"..\\RideCombineWnd.cpp");
    bVar16 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xdb0,0x36a1,"..\\RideCombineWnd.cpp");
    bVar1 = bVar1 & bVar2 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11
            & bVar12 & bVar13 & bVar14 & bVar15 & bVar16;
    *(undefined1 *)(param_1 + 0xc4) = 0;
    *(undefined4 *)(param_1 + 0xa4) = 0;
    FUN_008d5850(1);
    FUN_008d4c00();
    FUN_009bfcb0();
  }
  return bVar1;
}



// --- FUN_008d6570 @ 008d6570 (1041 bytes) ---

undefined1 __thiscall FUN_008d6570(int param_1,int param_2)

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
  puStack_c = &LAB_00c1321f;
  local_10 = ExceptionList;
  local_3c = param_1;
  switch(*(int *)(*(int *)(param_2 + 8) + 4) + -0x65) {
  case 0:
    uVar4 = 1;
    goto LAB_008d6986;
  case 1:
    uVar4 = 2;
    goto LAB_008d6986;
  case 2:
    uVar4 = 3;
LAB_008d6986:
    ExceptionList = &local_10;
    FUN_008d5850(uVar4);
    break;
  case 3:
    ExceptionList = &local_10;
    if (DAT_00d7764c != 0) {
      ExceptionList = &local_10;
      FUN_009bca80(DAT_00d7764c,1);
    }
    cVar3 = FUN_008d4910();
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
      FUN_008d3cd0(local_70);
    }
    else if (iVar5 == 2) {
      uVar4 = FUN_005f96d0(0x36a3);
      FUN_005000d0(uVar4);
    }
    else if (iVar5 == 3) {
      uVar4 = FUN_005f96d0(0x36a4);
      FUN_005000d0(uVar4);
    }
    param_2 = FUN_00401370(0x108);
    local_8._0_1_ = 4;
    if (param_2 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = FUN_008d3dc0();
    }
    local_8 = CONCAT31(local_8._1_3_,3);
    if (iVar5 != 0) {
      FUN_008d3e40(*(undefined1 *)(iVar1 + 0xa4),local_70,local_4c,local_28,local_38);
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
    (**(code **)(*DAT_00d76b9c + 0x10))(0xe3,&local_54);
    ExceptionList = local_10;
    return 1;
  case 6:
    iVar5 = *(int *)(param_1 + 0xa4);
    if (iVar5 == 1) {
      local_94 = 0xd8;
      local_90 = 0xe3;
      local_8c = 0x36a2;
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_94);
      ExceptionList = local_10;
      return 1;
    }
    if (iVar5 == 2) {
      local_7c = 0xd8;
      local_78 = 0xe3;
      local_74 = 0x36be;
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_7c);
      ExceptionList = local_10;
      return 1;
    }
    if (iVar5 == 3) {
      local_88 = 0xd8;
      local_84 = 0xe3;
      local_80 = 0x36bf;
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_88);
      ExceptionList = local_10;
      return 1;
    }
    break;
  case 7:
    pcVar6 = "..\\RideCombineWnd.cpp";
    param_2 = 0;
    ExceptionList = &local_10;
    uVar4 = FUN_008d26f0("..\\RideCombineWnd.cpp");
    cVar3 = FUN_0070b390(&param_2,uVar4,pcVar6);
    if (cVar3 != '\0') {
      FUN_009c77b0(1);
      FUN_009c5320();
      ExceptionList = local_10;
      return 1;
    }
    break;
  case 8:
    pcVar6 = "..\\RideCombineWnd.cpp";
    param_2 = 0;
    ExceptionList = &local_10;
    uVar4 = FUN_008d26f0("..\\RideCombineWnd.cpp");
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



// --- FUN_008d69d0 @ 008d69d0 (194 bytes) ---

undefined4 __thiscall FUN_008d69d0(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  if (iVar1 < 0x3ea) {
    if (iVar1 == 0x3e9) {
LAB_008d6a55:
      FUN_008d5300();
      return 1;
    }
    if (iVar1 == 0x189) {
      *(char *)(param_1 + 0xc4) = (char)param_2[1];
      return 1;
    }
    if (iVar1 == 0x18a) {
      iVar1 = param_2[1];
      if (iVar1 != 0) {
        if (*(uint *)(iVar1 + 0x18) / 1000 == *(uint *)(param_1 + 0xa4)) {
          FUN_008d6340(*(undefined2 *)(iVar1 + 0x10),*(undefined2 *)(iVar1 + 0x12),
                       *(undefined2 *)(iVar1 + 0x14),*(uint *)(iVar1 + 0x18));
          return 1;
        }
      }
      return 0;
    }
  }
  else if (iVar1 == 0x3ea) {
    if (DAT_00d7764c != 0) {
      FUN_009bca80(DAT_00d7764c,1);
    }
    FUN_008d55e0();
    FUN_009bca80(param_1,0);
  }
  else if (iVar1 == 0x3ec) goto LAB_008d6a55;
  return 1;
}



// --- FUN_008d6aa0 @ 008d6aa0 (237 bytes) ---

undefined4 __fastcall FUN_008d6aa0(int param_1)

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
    FUN_008d5170(uVar2,1);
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
    if ((0x9c4 < uVar1) || (uVar1 == 0x5dd)) goto LAB_008d6b78;
    bVar5 = uVar1 == 0x899;
  }
  else {
    bVar5 = uVar1 == 0xc81;
  }
  if (!bVar5) {
    FUN_008d5b10(uVar2,uVar1);
    return 1;
  }
LAB_008d6b78:
  FUN_008d3900(uVar2,uVar1);
  return 1;
}



// --- FUN_008d6b90 @ 008d6b90 (30 bytes) ---

undefined4 __thiscall FUN_008d6b90(undefined4 param_1,byte param_2)

{
  FUN_008d2bb0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008d6bc0 @ 008d6bc0 (30 bytes) ---

undefined4 __thiscall FUN_008d6bc0(undefined4 param_1,byte param_2)

{
  FUN_008d3fd0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008d6bf0 @ 008d6bf0 (33 bytes) ---

undefined4 * __thiscall FUN_008d6bf0(undefined4 *param_1,undefined4 param_2)

{
  FUN_009ce420();
  param_1[0x34] = param_2;
  *param_1 = CNewArenaRewardWnd::CShopBuyWnd::vftable;
  return param_1;
}



// --- FUN_008d6c20 @ 008d6c20 (136 bytes) ---

undefined4 * __fastcall FUN_008d6c20(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c13238;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CArenaScoreWnd::vftable;
  *(undefined2 *)(param_1 + 0x2f) = 0;
  FUN_009c0290(0xa4);
  FUN_009bf5a0();
  if (DAT_00d77688 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CArenaScoreWnd!","UI.log",
                 "..\\ArenaScoreWnd.cpp",0x21);
  }
  DAT_00d77688 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008d6cd0 @ 008d6cd0 (44 bytes) ---

void __thiscall FUN_008d6cd0(int *param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_006386c0(param_1[0x34]);
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_008d6d00 @ 008d6d00 (94 bytes) ---

undefined4 * __fastcall FUN_008d6d00(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1324a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CNewArenaRewardWnd::vftable;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  FUN_009c0290(0xdf);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008d6d60 @ 008d6d60 (99 bytes) ---

void __fastcall FUN_008d6d60(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1325c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CNewArenaRewardWnd::vftable;
  local_8 = 0;
  if ((int *)param_1[0x2b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2b] + 0xa4))();
  }
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_008d6dd0 @ 008d6dd0 (167 bytes) ---

undefined4 * __fastcall FUN_008d6dd0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1326e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  param_1[0x29] = 0;
  local_8 = 0;
  *param_1 = CNewArenaScoreWnd::vftable;
  *(undefined2 *)(param_1 + 0x2a) = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  FUN_009c0290(0xde);
  FUN_009bf5a0();
  if (DAT_00d7768c != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CNewArenaScoreWnd!","UI.log",
                 "..\\ArenaScoreWnd.cpp",0x1e6);
  }
  DAT_00d7768c = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008d6ea0 @ 008d6ea0 (626 bytes) ---

void __fastcall FUN_008d6ea0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  FUN_009bf130();
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CText::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0x3e9);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    *(int *)(param_1 + 0xa8) = iVar2;
    if (iVar2 == 0) {
      FUN_009bfc70("..\\ArenaScoreWnd.cpp",0x3e9);
    }
    if (*(int *)(param_1 + 0xa8) != 0) {
      FUN_0047d4c0(DAT_00d6fcd8);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CText::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0x3eb);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    *(int *)(param_1 + 0xa8) = iVar2;
    if (iVar2 == 0) {
      FUN_009bfc70("..\\ArenaScoreWnd.cpp",0x3eb);
    }
    if (*(int *)(param_1 + 0xa8) != 0) {
      FUN_0047d4c0(DAT_00d6fcd8);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CText::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(1000);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    *(int *)(param_1 + 0xa8) = iVar2;
    if (iVar2 == 0) {
      FUN_009bfc70("..\\ArenaScoreWnd.cpp",1000);
    }
    if (*(int *)(param_1 + 0xa8) != 0) {
      FUN_0047d4c0(DAT_00d6fcd8);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CText::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0x3ea);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    *(int *)(param_1 + 0xa8) = iVar2;
    if (iVar2 == 0) {
      FUN_009bfc70("..\\ArenaScoreWnd.cpp",0x3ea);
    }
    if (*(int *)(param_1 + 0xa8) != 0) {
      FUN_0047d4c0(DAT_00d6fcd8);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CText::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0x3ec);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    *(int *)(param_1 + 0xa8) = iVar2;
    if (iVar2 == 0) {
      FUN_009bfc70("..\\ArenaScoreWnd.cpp",0x3ec);
    }
    if (*(int *)(param_1 + 0xa8) != 0) {
      FUN_0047d4c0(DAT_00d6fcd8);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CText::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0x3ed);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    *(int *)(param_1 + 0xa8) = iVar2;
    if (iVar2 == 0) {
      FUN_009bfc70("..\\ArenaScoreWnd.cpp",0x3ed);
    }
    if (*(int *)(param_1 + 0xa8) != 0) {
      FUN_0047d4c0(DAT_00d6fcd8);
    }
  }
  return;
}



// --- FUN_008d7120 @ 008d7120 (252 bytes) ---

undefined4 __thiscall FUN_008d7120(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  
  iVar1 = param_2;
  if ((((param_2 == 0x2af9) || (param_2 == 0x2ee1)) || (param_2 == 0x32c9)) &&
     (*(int *)(param_1 + 4) != 0)) {
    uVar8 = 0;
    pTVar7 = &CSlot::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar3 = FUN_009c0700(param_2);
    iVar4 = ___RTDynamicCast(uVar3,uVar5,pTVar6,pTVar7,uVar8);
    if (iVar4 == 0) {
      FUN_009bfc70("..\\ArenaScoreWnd.cpp",iVar1);
    }
    else if (*(int *)(iVar4 + 0x1c) != 0) {
      *param_3 = 2;
      return 1;
    }
  }
  if (((iVar1 == 0x2b5c) || (iVar1 == 0x2f44)) || (iVar1 == 0x332c)) {
    param_2 = 0;
    cVar2 = FUN_006e3e40(&param_2,iVar1 + -99,"..\\ArenaScoreWnd.cpp");
    if (((cVar2 != '\0') && (*(int *)(param_2 + 0x1c) != 0)) &&
       ((iVar1 = *(int *)(param_2 + 8), *(int *)(iVar1 + 0xc) <= DAT_00d77b5c &&
        (((DAT_00d77b5c <= *(int *)(iVar1 + 0x14) && (*(int *)(iVar1 + 0x10) <= DAT_00d77b60)) &&
         (DAT_00d77b60 <= *(int *)(iVar1 + 0x18))))))) {
      *param_3 = 2;
      return 1;
    }
  }
  return 0;
}



// --- FUN_008d7220 @ 008d7220 (248 bytes) ---

undefined4 __thiscall
FUN_008d7220(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  
  iVar1 = param_3;
  if ((((param_3 == 0x2af9) || (param_3 == 0x2ee1)) || (param_3 == 0x32c9)) &&
     (*(int *)(param_1 + 4) != 0)) {
    uVar8 = 0;
    pTVar7 = &CSlot::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar3 = FUN_009c0700(param_3);
    iVar4 = ___RTDynamicCast(uVar3,uVar5,pTVar6,pTVar7,uVar8);
    if (iVar4 == 0) {
      FUN_009bfc70("..\\ArenaScoreWnd.cpp",iVar1);
    }
    else if (*(int *)(iVar4 + 0x1c) != 0) {
      *(int *)(param_5 + 0x40) = *(int *)(iVar4 + 0x1c);
      return 1;
    }
  }
  if (((iVar1 == 0x2b5c) || (iVar1 == 0x2f44)) || (iVar1 == 0x332c)) {
    param_3 = 0;
    cVar2 = FUN_006e3e40(&param_3,iVar1 + -99,"..\\ArenaScoreWnd.cpp");
    if (((cVar2 != '\0') && (*(int *)(param_3 + 0x1c) != 0)) &&
       ((iVar1 = *(int *)(param_3 + 8), *(int *)(iVar1 + 0xc) <= DAT_00d77b5c &&
        (((DAT_00d77b5c <= *(int *)(iVar1 + 0x14) && (*(int *)(iVar1 + 0x10) <= DAT_00d77b60)) &&
         (DAT_00d77b60 <= *(int *)(iVar1 + 0x18))))))) {
      *(int *)(param_5 + 0x40) = *(int *)(param_3 + 0x1c);
      return 1;
    }
  }
  return 0;
}



// --- FUN_008d7320 @ 008d7320 (935 bytes) ---

void __fastcall FUN_008d7320(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  float10 fVar9;
  undefined4 uVar10;
  TypeDescriptor *pTVar11;
  TypeDescriptor *pTVar12;
  undefined4 uVar13;
  undefined4 local_34;
  int local_2c;
  int *local_1c;
  int local_18;
  int *local_14;
  int local_10;
  int local_c;
  
  local_10 = 0;
  if (DAT_00d7768c != 0) {
    local_10 = (int)*(short *)(DAT_00d7768c + 0xa8);
  }
  local_c = param_1;
  iVar2 = FUN_009d4110();
  local_14 = (int *)0x0;
  local_1c = (int *)0x0;
  local_18 = 0;
  local_2c = 0x2afa;
  do {
    iVar3 = local_18 + iVar2;
    (**(code **)(*DAT_00d7c4e4 + 100))(iVar3 + 0x165);
    iVar4 = FUN_004dcc30();
    if (*(int *)(param_1 + 4) != 0) {
      uVar13 = 0;
      pTVar12 = &CSlot::RTTI_Type_Descriptor;
      pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar10 = 0;
      uVar5 = FUN_009c0700(local_2c + -1);
      iVar6 = ___RTDynamicCast(uVar5,uVar10,pTVar11,pTVar12,uVar13);
      if (iVar6 == 0) {
        FUN_009bfc70("..\\ArenaScoreWnd.cpp",local_2c + -1);
      }
      else if (*(int *)(local_c + 4) != 0) {
        uVar13 = 0;
        pTVar12 = &CText::RTTI_Type_Descriptor;
        pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar10 = 0;
        uVar5 = FUN_009c0700(local_2c);
        piVar7 = (int *)___RTDynamicCast(uVar5,uVar10,pTVar11,pTVar12,uVar13);
        if (piVar7 == (int *)0x0) {
          FUN_009bfc70("..\\ArenaScoreWnd.cpp",local_2c);
        }
        else if (*(int *)(local_c + 4) != 0) {
          uVar13 = 0;
          pTVar12 = &CProgressBar::RTTI_Type_Descriptor;
          pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar10 = 0;
          uVar5 = FUN_009c0700(local_2c + 1);
          iVar8 = ___RTDynamicCast(uVar5,uVar10,pTVar11,pTVar12,uVar13);
          if (iVar8 == 0) {
            FUN_009bfc70("..\\ArenaScoreWnd.cpp",local_2c + 1);
          }
          else {
            cVar1 = FUN_006d6e80(&local_14,local_2c + 0x62,"..\\ArenaScoreWnd.cpp");
            if (cVar1 != '\0') {
              if (iVar4 == 0) {
                cVar1 = FUN_006d6e80(&local_14,local_2c + -2,"..\\ArenaScoreWnd.cpp");
                if (cVar1 != '\0') {
                  (**(code **)(*local_14 + 0x38))(0);
                }
              }
              else {
                cVar1 = FUN_006d6e80(&local_1c,local_2c + -2,"..\\ArenaScoreWnd.cpp");
                if (cVar1 != '\0') {
                  (**(code **)(*local_1c + 0x38))(1);
                }
                fVar9 = (float10)(**(code **)(*DAT_00d7c4e4 + 100))(local_18 + 0x160 + iVar2);
                local_34 = (undefined4)(longlong)ROUND(fVar9);
                FUN_006d40c0(iVar6,local_34);
                FUN_009c39f0(1,0xffffff,0);
                iVar6 = local_10;
                if (iVar4 <= local_10) {
                  iVar6 = iVar4;
                }
                iVar8 = *piVar7;
                uVar5 = FUN_004fea80("%ld/%ld",iVar6,iVar4,DAT_00d44290,1);
                (**(code **)(iVar8 + 0x48))(uVar5);
                FUN_009cd770(iVar4);
                if (local_10 < iVar4) {
                  iVar4 = local_10;
                }
                FUN_009cdd40(iVar4);
                FUN_009cdba0();
                (**(code **)(*local_14 + 0x38))
                          (CONCAT31((int3)((uint)iVar3 >> 8),*(int *)(local_c + 0xa4) != iVar3));
              }
            }
          }
        }
      }
    }
    iVar4 = local_c;
    local_2c = local_2c + 1000;
    local_18 = local_18 + 1;
    param_1 = local_c;
  } while (local_2c < 0x36b2);
  if (*(int *)(local_c + 4) != 0) {
    uVar13 = 0;
    pTVar12 = &CButton::RTTI_Type_Descriptor;
    pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar10 = 0;
    uVar5 = FUN_009c0700(30000);
    iVar2 = ___RTDynamicCast(uVar5,uVar10,pTVar11,pTVar12,uVar13);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\ArenaScoreWnd.cpp",30000);
    }
    else {
      (**(code **)(*DAT_00d7c4e4 + 100))(*(int *)(iVar4 + 0xa4) + 0x165);
      iVar2 = FUN_004dcc30();
      if (local_10 < iVar2) {
        uVar5 = 3;
      }
      else {
        uVar5 = 0;
      }
      FUN_009c0f00(uVar5);
    }
  }
  if (*(int *)(iVar4 + 4) != 0) {
    uVar13 = 0;
    pTVar12 = &CText::RTTI_Type_Descriptor;
    pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar10 = 0;
    uVar5 = FUN_009c0700(0x5209);
    piVar7 = (int *)___RTDynamicCast(uVar5,uVar10,pTVar11,pTVar12,uVar13);
    if (piVar7 == (int *)0x0) {
      FUN_009bfc70("..\\ArenaScoreWnd.cpp",0x5209);
    }
    else {
      iVar2 = *piVar7;
      uVar5 = FUN_004fea80(&DAT_00c89c54,local_10,DAT_00d44290,1);
      (**(code **)(iVar2 + 0x48))(uVar5);
    }
  }
  FUN_009d42e0();
  return;
}



// --- FUN_008d76d0 @ 008d76d0 (188 bytes) ---

undefined4 __thiscall FUN_008d76d0(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (iVar1 == 30000) {
    *(bool *)(param_1 + 0xd) = *(char *)(param_1 + 0xd) == '\0';
    return 0x7501;
  }
  if (iVar1 == 31000) {
    cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))(0xdf);
    if (cVar2 == '\0') {
      (**(code **)(*DAT_00d76b9c + 8))(0xdf);
      return 1;
    }
    local_c = 0x3ea;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xdf,&local_c);
    return 1;
  }
  if (iVar1 == 0x7531) {
    local_10 = 0xd8;
    local_c = 0xde;
    local_8 = 0x3539;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_10);
  }
  return 1;
}



// --- FUN_008d7790 @ 008d7790 (289 bytes) ---

undefined4 __thiscall FUN_008d7790(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  undefined4 uVar5;
  
  if (*param_2 == 0xed) {
    iVar2 = param_2[1];
    cVar1 = *(char *)(iVar2 + 0x10);
    if (cVar1 == '\a') {
      iVar3 = **(int **)(param_1 + 0xac);
      uVar5 = FUN_004fea80(&DAT_00c9746c,(int)*(short *)(iVar2 + 0x12),DAT_00d44290,1);
      (**(code **)(iVar3 + 0x48))(uVar5);
      iVar3 = **(int **)(param_1 + 0xb4);
      uVar5 = FUN_004fea80(&DAT_00c9746c,(int)*(short *)(iVar2 + 0x18),DAT_00d44290,1);
      (**(code **)(iVar3 + 0x48))(uVar5);
      sVar4 = *(short *)(iVar2 + 0x1a);
    }
    else {
      if (cVar1 == '\b') {
        iVar3 = **(int **)(param_1 + 0xb8);
        uVar5 = FUN_004fea80(&DAT_00c9746c,(int)*(short *)(iVar2 + 0x12),DAT_00d44290,1);
        (**(code **)(iVar3 + 0x48))(uVar5);
        return 1;
      }
      if (cVar1 != '\t') {
        return 1;
      }
      sVar4 = *(short *)(iVar2 + 0x12);
    }
    *(short *)(param_1 + 0xa8) = sVar4;
    iVar2 = **(int **)(param_1 + 0xb0);
    uVar5 = FUN_004fea80(&DAT_00c9746c,(int)sVar4,DAT_00d44290,1);
    (**(code **)(iVar2 + 0x48))(uVar5);
  }
  else if (*param_2 == 0x3ea) {
    FUN_009bca80(param_1,0);
    return 1;
  }
  return 1;
}



// --- FUN_008d78c0 @ 008d78c0 (1254 bytes) ---

void __thiscall FUN_008d78c0(int param_1,undefined *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = param_2;
  if (*(char *)(param_1 + 0xd) != '\0') {
    param_2 = &DAT_00d77690;
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CPicture::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar2 = FUN_009c0700(10000);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\ArenaScoreWnd.cpp",10000);
    }
    else {
      (**(code **)(*piVar3 + 0x20))(param_2);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CPicture::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar2 = FUN_009c0700(0x2711);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\ArenaScoreWnd.cpp",0x2711);
    }
    else {
      (**(code **)(*piVar3 + 0x20))(param_2);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CButton::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar2 = FUN_009c0700(30000);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\ArenaScoreWnd.cpp",30000);
    }
    else {
      (**(code **)(*piVar3 + 0x20))(puVar1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CButton::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar2 = FUN_009c0700(0x7531);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\ArenaScoreWnd.cpp",0x7531);
    }
    else {
      (**(code **)(*piVar3 + 0x20))(param_2);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CButton::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar2 = FUN_009c0700(31000);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\ArenaScoreWnd.cpp",31000);
    }
    else {
      (**(code **)(*piVar3 + 0x20))(param_2);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CText::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar2 = FUN_009c0700(20000);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\ArenaScoreWnd.cpp",20000);
    }
    else {
      (**(code **)(*piVar3 + 0x20))(param_2);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CText::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar2 = FUN_009c0700(0x526c);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\ArenaScoreWnd.cpp",0x526c);
    }
    else {
      (**(code **)(*piVar3 + 0x20))(param_2);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CText::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar2 = FUN_009c0700(0x5654);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\ArenaScoreWnd.cpp",0x5654);
    }
    else {
      (**(code **)(*piVar3 + 0x20))(param_2);
    }
  }
  local_14 = 0x3f800000;
  local_10 = 0x3f800000;
  local_c = 0x3f800000;
  local_8 = 0x3f800000;
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CText::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar2 = FUN_009c0700(21000);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\ArenaScoreWnd.cpp",21000);
    }
    else {
      (**(code **)(*piVar3 + 0x20))(&local_14);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CText::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar2 = FUN_009c0700(22000);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\ArenaScoreWnd.cpp",22000);
    }
    else {
      (**(code **)(*piVar3 + 0x20))(&local_14);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CText::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar2 = FUN_009c0700(0x5209);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\ArenaScoreWnd.cpp",0x5209);
    }
    else {
      (**(code **)(*piVar3 + 0x20))(&local_14);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CText::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar2 = FUN_009c0700(0x55f1);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\ArenaScoreWnd.cpp",0x55f1);
    }
    else {
      (**(code **)(*piVar3 + 0x20))(&local_14);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CText::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar2 = FUN_009c0700(0x520a);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\ArenaScoreWnd.cpp",0x520a);
    }
    else {
      (**(code **)(*piVar3 + 0x20))(&local_14);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CText::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar2 = FUN_009c0700(0x55f2);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\ArenaScoreWnd.cpp",0x55f2);
    }
    else {
      (**(code **)(*piVar3 + 0x20))(&local_14);
    }
  }
  return;
}



// --- FUN_008d7db0 @ 008d7db0 (113 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008d7db0(int param_1)

{
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (NAN(*(float *)(param_1 + 0xa4)) != (*(float *)(param_1 + 0xa4) == 0.0)) {
    return;
  }
  if (_DAT_00d7136c <= *(float *)(param_1 + 0xa4) + 1.0) {
    local_14 = 1.0 - (_DAT_00d7136c - *(float *)(param_1 + 0xa4));
    local_10 = local_14;
    local_c = local_14;
    local_8 = local_14;
    FUN_008d78c0(&local_14);
    return;
  }
  *(undefined4 *)(param_1 + 0xa4) = 0;
  FUN_008d78c0(&DAT_00d77690);
  return;
}



// --- FUN_008d7e30 @ 008d7e30 (319 bytes) ---

void FUN_008d7e30(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c13280;
  local_10 = ExceptionList;
  local_20 = 0x100;
  local_1c = 0x20;
  ExceptionList = &local_10;
  DAT_00d75954 = FUN_009f6dc0(2);
  iVar1 = FUN_00605ea0(param_3,param_4,&local_20,2,0);
  if (iVar1 != 0) {
    *(ushort *)(iVar1 + 0x1c) = *(ushort *)(iVar1 + 0x1c) & 0xfff5 | 4;
    FUN_00506500(1);
    FUN_009c4920(iVar1);
    uVar2 = FUN_009d7950(0,0,(float)DAT_00d75938,(float)DAT_00d7593c);
    local_8 = 0;
    (**(code **)(*param_2 + 0x34))(uVar2);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    local_18 = FUN_004dcc30();
    local_14 = FUN_004dcc30();
    (**(code **)(*param_2 + 0x14))(&local_18);
    (**(code **)(*param_2 + 0x38))(1);
    *param_1 = local_18;
    param_1[1] = local_14;
    ExceptionList = local_10;
    return;
  }
  *param_1 = 0;
  param_1[1] = 0;
  ExceptionList = local_10;
  return;
}



// --- FUN_008d7f70 @ 008d7f70 (464 bytes) ---

void __thiscall FUN_008d7f70(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  int local_c;
  int local_8;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CText::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar4 = FUN_009c0700(0x3e9);
    iVar5 = ___RTDynamicCast(uVar4,uVar6,pTVar7,pTVar8,uVar9);
    *(int *)(param_1 + 0xa8) = iVar5;
    if (iVar5 == 0) {
      FUN_009bfc70("..\\ArenaScoreWnd.cpp",0x3e9);
    }
    if (*(int *)(param_1 + 0xa8) != 0) {
      iVar5 = *(int *)(*(int *)(param_1 + 0xa8) + 8);
      iVar1 = *(int *)(iVar5 + 0x14);
      iVar2 = *(int *)(iVar5 + 0x18);
      iVar3 = *(int *)(iVar5 + 0xc);
      iVar5 = *(int *)(iVar5 + 0x10);
      uVar9 = 0x3f800000;
      uVar6 = 0xffffff;
      uVar4 = FUN_004fea80(&DAT_00c9746c,param_2,0xffffff,0x3f800000);
      FUN_008d7e30(&local_c,*(undefined4 *)(param_1 + 0xa8),uVar4,uVar6,uVar9);
      local_c = (iVar1 - iVar3) - local_c;
      local_8 = (iVar2 - iVar5) - local_8;
      local_c = FUN_004dcc30();
      local_8 = FUN_004dcc30();
      (**(code **)(**(int **)(param_1 + 0xa8) + 0xc))(&local_c);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CText::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar4 = FUN_009c0700(0x3eb);
    iVar5 = ___RTDynamicCast(uVar4,uVar6,pTVar7,pTVar8,uVar9);
    *(int *)(param_1 + 0xa8) = iVar5;
    if (iVar5 == 0) {
      FUN_009bfc70("..\\ArenaScoreWnd.cpp",0x3eb);
    }
    if (*(int *)(param_1 + 0xa8) != 0) {
      iVar5 = *(int *)(*(int *)(param_1 + 0xa8) + 8);
      iVar1 = *(int *)(iVar5 + 0x14);
      iVar2 = *(int *)(iVar5 + 0x18);
      iVar3 = *(int *)(iVar5 + 0xc);
      iVar5 = *(int *)(iVar5 + 0x10);
      uVar9 = 0x3f800000;
      uVar6 = 0xffffff;
      uVar4 = FUN_004fea80(&DAT_00c9746c,param_3,0xffffff,0x3f800000);
      FUN_008d7e30(&local_c,*(undefined4 *)(param_1 + 0xa8),uVar4,uVar6,uVar9);
      local_c = (iVar1 - iVar3) - local_c;
      local_8 = (iVar2 - iVar5) - local_8;
      local_c = FUN_004dcc30();
      local_8 = FUN_004dcc30();
      (**(code **)(**(int **)(param_1 + 0xa8) + 0xc))(&local_c);
    }
  }
  return;
}



// --- FUN_008d8140 @ 008d8140 (246 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_008d8140(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  int local_c;
  int local_8;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CText::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar4 = FUN_009c0700(0x3ed);
    iVar5 = ___RTDynamicCast(uVar4,uVar6,pTVar7,pTVar8,uVar9);
    *(int *)(param_1 + 0xa8) = iVar5;
    if (iVar5 == 0) {
      FUN_009bfc70("..\\ArenaScoreWnd.cpp",0x3ed);
    }
    if (*(int *)(param_1 + 0xa8) != 0) {
      iVar5 = *(int *)(*(int *)(param_1 + 0xa8) + 8);
      iVar1 = *(int *)(iVar5 + 0x14);
      iVar2 = *(int *)(iVar5 + 0xc);
      iVar3 = *(int *)(iVar5 + 0x18);
      iVar5 = *(int *)(iVar5 + 0x10);
      uVar9 = 0xffffff;
      uVar4 = _DAT_00c468a4;
      uVar6 = FUN_004fea80("%d / MAX",param_2,0xffffff,_DAT_00c468a4);
      FUN_008d7e30(&local_c,*(undefined4 *)(param_1 + 0xa8),uVar6,uVar9,uVar4);
      local_c = (iVar1 - iVar2) - local_c;
      local_8 = (iVar3 - iVar5) - local_8;
      local_c = FUN_004dcc30();
      local_8 = FUN_004dcc30();
      (**(code **)(**(int **)(param_1 + 0xa8) + 0xc))(&local_c);
    }
  }
  return;
}



// --- FUN_008d8240 @ 008d8240 (195 bytes) ---

byte __thiscall FUN_008d8240(int param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  bVar2 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),20000,0x350f,"..\\ArenaScoreWnd.cpp");
  bVar3 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),30000,0x3511,"..\\ArenaScoreWnd.cpp");
  bVar4 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),21000,0x3510,"..\\ArenaScoreWnd.cpp");
  bVar5 = FUN_0070b400(param_1 + 0xa8,0x791b,"..\\ArenaScoreWnd.cpp");
  bVar5 = bVar2 & 1 & bVar3 & bVar4 & bVar5;
  if (bVar5 != 0) {
    FUN_009d3f70(0);
    FUN_009d3f30(5);
    FUN_009d4070(3);
    FUN_009d42e0();
    FUN_009bfcb0();
    FUN_008d7320();
  }
  return bVar5;
}



// --- FUN_008d8310 @ 008d8310 (48 bytes) ---

undefined4 __thiscall FUN_008d8310(undefined4 param_1,int *param_2)

{
  if (*param_2 == 0x3ea) {
    FUN_009bca80(param_1,0);
  }
  else if (*param_2 == 0x3ec) {
    FUN_008d7320();
    return 1;
  }
  return 1;
}



// --- FUN_008d8340 @ 008d8340 (89 bytes) ---

undefined4 FUN_008d8340(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_009d4110();
  iVar1 = iVar1 - param_1 / 2;
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  iVar2 = FUN_009d40b0();
  if (iVar2 < iVar1) {
    iVar1 = FUN_009d40b0();
  }
  FUN_009d3fb0(iVar1);
  FUN_008d7320();
  return 1;
}



// --- FUN_008d83a0 @ 008d83a0 (29 bytes) ---

undefined4 FUN_008d83a0(int param_1)

{
  if (*(int *)(*(int *)(param_1 + 8) + 4) == 0x791b) {
    FUN_008d7320();
  }
  return 1;
}



// --- FUN_008d83d0 @ 008d83d0 (85 bytes) ---

undefined4 __thiscall FUN_008d83d0(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  if (*param_2 == 0xed) {
    iVar1 = param_2[1];
    if (*(char *)(iVar1 + 0x10) == '\a') {
      FUN_008d7f70((int)*(short *)(iVar1 + 0x12),(int)*(short *)(iVar1 + 0x18));
      return 1;
    }
    FUN_008d8140((int)*(short *)(iVar1 + 0x12));
  }
  else if (*param_2 == 0x3ea) {
    FUN_009bca80(param_1,0);
    return 1;
  }
  return 1;
}



// --- FUN_008d8430 @ 008d8430 (35 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008d8430(int param_1)

{
  char cVar1;
  
  FUN_008d7db0();
  cVar1 = FUN_009bf140();
  if (cVar1 != '\0') {
    *(undefined4 *)(param_1 + 0xa4) = _DAT_00d7136c;
  }
  return;
}



// --- FUN_008d8460 @ 008d8460 (709 bytes) ---

/* WARNING: Removing unreachable block (ram,0x008d8709) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 __thiscall FUN_008d8460(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  int *piVar7;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c13292;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar5 = FUN_009c0090(param_2);
  if (cVar5 != '\0') {
    piVar7 = param_1 + 0x2a;
    local_8 = 0;
    cVar5 = FUN_006d6e20(piVar7,1000,"..\\ArenaScoreWnd.cpp");
    if (cVar5 != '\0') {
      iVar1 = *(int *)(*piVar7 + 8);
      iVar2 = *(int *)(iVar1 + 0x18);
      iVar3 = *(int *)(iVar1 + 0x10);
      iVar4 = *(int *)(iVar1 + 0x14);
      iVar1 = *(int *)(iVar1 + 0xc);
      iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2db6);
      if (*(uint *)(iVar6 + 0x18) < 0x10) {
        iVar6 = iVar6 + 4;
      }
      else {
        iVar6 = *(int *)(iVar6 + 4);
      }
      FUN_008d7e30(&local_18,*piVar7,iVar6,0xffff,_DAT_00c6044c);
      local_18 = (iVar4 - iVar1) - local_18;
      local_14 = (iVar2 - iVar3) - local_14;
      local_18 = FUN_004dcc30();
      local_14 = FUN_004dcc30();
      (**(code **)(*(int *)*piVar7 + 0xc))(&local_18);
    }
    cVar5 = FUN_006d6e20(piVar7,0x3ea,"..\\ArenaScoreWnd.cpp");
    if (cVar5 != '\0') {
      iVar1 = *(int *)(*piVar7 + 8);
      iVar2 = *(int *)(iVar1 + 0x18);
      iVar3 = *(int *)(iVar1 + 0x10);
      iVar4 = *(int *)(iVar1 + 0x14);
      iVar1 = *(int *)(iVar1 + 0xc);
      iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2dbc);
      if (*(uint *)(iVar6 + 0x18) < 0x10) {
        iVar6 = iVar6 + 4;
      }
      else {
        iVar6 = *(int *)(iVar6 + 4);
      }
      FUN_008d7e30(&local_18,*piVar7,iVar6,0xffff,_DAT_00c6044c);
      local_18 = (iVar4 - iVar1) - local_18;
      local_14 = (iVar2 - iVar3) - local_14;
      local_18 = FUN_004dcc30();
      local_14 = FUN_004dcc30();
      (**(code **)(*(int *)*piVar7 + 0xc))(&local_18);
    }
    cVar5 = FUN_006d6e20(piVar7,0x3ec,"..\\ArenaScoreWnd.cpp");
    if (cVar5 != '\0') {
      iVar1 = *(int *)(*piVar7 + 8);
      iVar2 = *(int *)(iVar1 + 0x18);
      iVar3 = *(int *)(iVar1 + 0x10);
      iVar4 = *(int *)(iVar1 + 0x14);
      iVar1 = *(int *)(iVar1 + 0xc);
      iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2dbd);
      if (*(uint *)(iVar6 + 0x18) < 0x10) {
        iVar6 = iVar6 + 4;
      }
      else {
        iVar6 = *(int *)(iVar6 + 4);
      }
      FUN_008d7e30(&local_18,*piVar7,iVar6,0xffff,_DAT_00c6044c);
      local_18 = (iVar4 - iVar1) - local_18;
      local_14 = (iVar2 - iVar3) - local_14;
      local_18 = FUN_004dcc30();
      local_14 = FUN_004dcc30();
      (**(code **)(*(int *)*piVar7 + 0xc))(&local_18);
    }
    FUN_008d7f70(0,0);
    FUN_008d8140(0);
    piVar7 = (int *)(**(code **)(*param_1 + 0x20))();
    local_18 = DAT_00d71354 + (*piVar7 - piVar7[2]) * 2;
    local_14 = 0;
    (**(code **)(*param_1 + 0x1c))(&local_18,0);
    *(undefined1 *)((int)param_1 + 0xd) = 1;
    ExceptionList = local_10;
    return 1;
  }
  ExceptionList = local_10;
  return 0;
}



