// === GrandFantasia.exe FULL DECOMPILE batch_0347.c (funcs 13841..13880 / 52225) ===

// --- FUN_007417a0 @ 007417a0 (1259 bytes) ---

void __thiscall
FUN_007417a0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,uint param_6)

{
  short sVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  char cVar4;
  ushort *puVar5;
  int iVar6;
  undefined1 *puVar7;
  int in_stack_00000024;
  uint in_stack_00000028;
  uint in_stack_00000030;
  undefined4 in_stack_00000040;
  uint in_stack_00000044;
  undefined4 in_stack_0000004c;
  uint in_stack_00000060;
  undefined1 auStack_cc [20];
  undefined4 uStack_b8;
  undefined1 *puStack_b4;
  undefined1 auStack_b0 [20];
  undefined4 uStack_9c;
  undefined1 *puStack_98;
  int *piStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 *puStack_88;
  char *pcStack_84;
  int *piStack_80;
  undefined4 ***pppuStack_7c;
  undefined1 local_6c [28];
  undefined1 local_50 [4];
  undefined4 ***local_4c [5];
  uint local_38;
  undefined4 local_34;
  int local_30;
  undefined1 *local_2c;
  undefined1 *local_28;
  undefined1 *local_24;
  undefined1 *local_20;
  undefined1 *local_1c;
  int local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c04b42;
  local_10 = ExceptionList;
  pppuStack_7c = (undefined4 ***)&param_2;
  piStack_80 = &local_30;
  local_8 = 2;
  uStack_7 = 0;
  pcStack_84 = (char *)0x7417dd;
  ExceptionList = &local_10;
  local_18 = param_1;
  FUN_007f2160();
  iVar6 = local_30;
  puVar7 = *(undefined1 **)(param_1 + 0xcc);
  if ((local_30 == 0) || (local_30 != param_1 + 200)) {
    pppuStack_7c = (undefined4 ***)0x7417f0;
    FUN_004dd294();
  }
  puVar2 = local_2c;
  if (local_2c == puVar7) {
    if (0xf < in_stack_00000028) {
      pppuStack_7c = (undefined4 ***)param_6;
                    /* WARNING: Subroutine does not return */
      piStack_80 = (int *)&UNK_0074180a;
      FUN_004013b0();
    }
    in_stack_00000028 = 0xf;
    in_stack_00000024 = 0;
    param_6 = param_6 & 0xffffff00;
    if (in_stack_00000044 < 0x10) {
      in_stack_00000044 = 0xf;
      in_stack_00000040 = 0;
      in_stack_00000030 = in_stack_00000030 & 0xffffff00;
      if (in_stack_00000060 < 0x10) {
        ExceptionList = local_10;
        return;
      }
      pppuStack_7c = (undefined4 ***)in_stack_0000004c;
                    /* WARNING: Subroutine does not return */
      piStack_80 = (int *)&UNK_00741851;
      FUN_004013b0();
    }
    pppuStack_7c = (undefined4 ***)in_stack_00000030;
                    /* WARNING: Subroutine does not return */
    piStack_80 = (int *)&UNK_0074182e;
    FUN_004013b0();
  }
  if (iVar6 == 0) {
    pppuStack_7c = (undefined4 ***)0x741870;
    FUN_004dd294();
  }
  if (puVar2 == *(undefined1 **)(iVar6 + 4)) {
    pppuStack_7c = (undefined4 ***)0x74187a;
    FUN_004dd294();
  }
  pppuStack_7c = (undefined4 ***)param_3;
  piStack_80 = (int *)(puVar2 + 0x10);
  pcStack_84 = (char *)0x741887;
  puVar5 = (ushort *)FUN_00745c10();
  if (puVar5 == (ushort *)0x0) {
    if (0xf < in_stack_00000028) {
      pppuStack_7c = (undefined4 ***)param_6;
                    /* WARNING: Subroutine does not return */
      piStack_80 = (int *)&UNK_007418a5;
      FUN_004013b0();
    }
    in_stack_00000028 = 0xf;
    in_stack_00000024 = 0;
    param_6 = param_6 & 0xffffff00;
    if (in_stack_00000044 < 0x10) {
      in_stack_00000044 = 0xf;
      in_stack_00000040 = 0;
      in_stack_00000030 = in_stack_00000030 & 0xffffff00;
      if (in_stack_00000060 < 0x10) {
        ExceptionList = local_10;
        return;
      }
      pppuStack_7c = (undefined4 ***)in_stack_0000004c;
                    /* WARNING: Subroutine does not return */
      piStack_80 = (int *)&UNK_007418e2;
      FUN_004013b0();
    }
    pppuStack_7c = (undefined4 ***)in_stack_00000030;
                    /* WARNING: Subroutine does not return */
    piStack_80 = (int *)&UNK_007418c4;
    FUN_004013b0();
  }
  iVar6 = *(int *)(puVar5 + 2);
  if (*(int *)(puVar5 + 4) != 0) {
    iVar6 = *(int *)(puVar5 + 4);
  }
  puVar7 = (undefined1 *)((short)param_4 * iVar6);
  sVar1 = ((short)param_2 / 100 + ((short)param_2 >> 0xf)) -
          (short)((longlong)(int)(short)param_2 * 0x51eb851f >> 0x3f);
  if (sVar1 == 1) {
    pppuStack_7c = (undefined4 ***)0x74192e;
    iVar6 = FUN_00604210();
    if ((int)puVar7 <= *(int *)(iVar6 + 0x210)) {
      local_1c = (undefined1 *)0x2;
      goto LAB_007419db;
    }
    local_30 = 0x25da;
  }
  else {
    if (sVar1 != 2) goto LAB_00741c98;
    pppuStack_7c = (undefined4 ***)0x74198d;
    iVar6 = FUN_00604210();
    if (*(int *)(iVar6 + 0x214) < (int)puVar7) {
      pppuStack_7c = (undefined4 ***)&local_34;
      local_34 = 2;
      local_30 = 0x25da;
      local_2c = &DAT_00c4f132;
      piStack_80 = (int *)0x7;
      pcStack_84 = (char *)0x7419bd;
      (**(code **)(*DAT_00d76b9c + 0x10))();
      pcStack_84 = (char *)0x2;
      puStack_88 = (undefined1 *)0x7419cf;
      (**(code **)(*DAT_00d76b9c + 0x80))();
      goto LAB_00741c98;
    }
    local_1c = &DAT_00000009;
LAB_007419db:
    if ((*(uint *)(local_18 + 0xc4) < 0x15) || (in_stack_00000024 != 0)) {
      pppuStack_7c = (undefined4 ***)(uint)*puVar5;
      piStack_80 = (int *)0x741a09;
      iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x18))();
      if (iVar6 == 0) goto LAB_00741c98;
      local_11 = puVar5[0x1b] != 0;
      if ((uint)puVar5[0x18] == (uint)puVar5[0x19] ||
          (int)((uint)puVar5[0x18] - (uint)puVar5[0x19]) < 0) {
LAB_00741a3f:
        if (local_11 != '\0') {
          pppuStack_7c = (undefined4 ***)&local_34;
          local_34 = 2;
          local_30 = 0x25e9;
          local_2c = &DAT_00c4f132;
          piStack_80 = (int *)0x7;
          pcStack_84 = (char *)0x741a6d;
          (**(code **)(*DAT_00d76b9c + 0x10))();
          pcStack_84 = (char *)0x2;
          puStack_88 = (undefined1 *)0x741a7f;
          (**(code **)(*DAT_00d76b9c + 0x80))();
          pppuStack_7c = (undefined4 ***)0x741a87;
          FUN_0073ff90();
          goto LAB_00741c98;
        }
      }
      else {
        pppuStack_7c = *(undefined4 ****)(puVar5 + 0x1c);
        piStack_80 = (int *)0x741a3b;
        cVar4 = FUN_0073cfe0();
        if (cVar4 != '\0') goto LAB_00741a3f;
      }
      pppuStack_7c = (undefined4 ***)0x362;
      piStack_80 = (int *)0x741a9c;
      pppuStack_7c = (undefined4 ***)FUN_005f96d0();
      piStack_80 = (int *)0x741aa5;
      FUN_00409840();
      _local_8 = CONCAT31(uStack_7,3);
      if (*(uint *)(iVar6 + 0xa0) < 0x10) {
        piStack_80 = (int *)(iVar6 + 0x8c);
      }
      else {
        piStack_80 = *(int **)(iVar6 + 0x8c);
      }
      pppuStack_7c = (undefined4 ***)((uint)puVar5[1] * (int)(short)param_4);
      puStack_88 = local_50;
      pcStack_84 = "%s,%d";
      uStack_8c = 0x741adb;
      FUN_004ff500();
      if (DAT_00d76e54 != (int *)0x0) {
        pppuStack_7c = (undefined4 ***)0x741af2;
        (**(code **)(*DAT_00d76e54 + 0xa4))();
      }
      if (DAT_00d76e58 == 0) {
        pppuStack_7c = (undefined4 ***)0x130;
        piStack_80 = (int *)0x741b8e;
        local_24 = (undefined1 *)FUN_00401370();
        local_8 = 6;
        if (local_24 == (undefined1 *)0x0) {
          iVar6 = 0;
        }
        else {
          local_20 = (undefined1 *)&piStack_94;
          puStack_98 = &stack0x00000048;
          uStack_9c = 0x741bb0;
          FUN_00409770();
          local_28 = auStack_b0;
          puStack_b4 = &stack0x0000002c;
          local_8 = 7;
          uStack_b8 = 0x741bc5;
          FUN_00409770();
          local_2c = auStack_cc;
          local_8 = 8;
          FUN_00409770(&param_5);
          local_8 = 6;
          iVar6 = FUN_0073e380(param_2,param_3,param_4,*(undefined2 *)(local_18 + 0xb0));
        }
        local_8 = 3;
        uVar3 = local_8;
        local_8 = 3;
        if (iVar6 != 0) {
          local_30 = 0;
          local_2c = (undefined1 *)0x0;
          if (local_38 < 0x10) {
            local_4c[0] = local_4c;
          }
          piStack_80 = (int *)0x741c2a;
          pppuStack_7c = local_4c[0];
          FUN_00409840();
          pcStack_84 = (char *)(int)(short)local_1c;
          puStack_88 = (undefined1 *)0x5;
          uStack_8c = 0;
          uStack_90 = 3;
          piStack_94 = &local_30;
          puStack_98 = local_6c;
          local_8 = 9;
          uStack_9c = 0x741c4d;
          piStack_80 = (int *)puVar7;
          pppuStack_7c = (undefined4 ***)((int)puVar7 >> 0x1f);
          FUN_009d02a0();
          local_8 = 3;
          pppuStack_7c = (undefined4 ***)0x741c59;
          FUN_006703d0();
          pppuStack_7c = (undefined4 ***)0x0;
          piStack_80 = (int *)0x24f;
          pcStack_84 = "Ph\'\x01";
          piStack_80 = (int *)FUN_005f96d0();
          pcStack_84 = (char *)0x127;
          puStack_88 = (undefined1 *)0x741c7a;
          pcStack_84 = (char *)FUN_005f96d0();
          puStack_88 = (undefined1 *)0x741c82;
          FUN_009ce5a0();
          pppuStack_7c = (undefined4 ***)0x741c89;
          FUN_009ce170();
          *(undefined1 *)(iVar6 + 0xbe) = 1;
          uVar3 = local_8;
        }
      }
      else {
        pppuStack_7c = (undefined4 ***)local_50;
        piStack_80 = (int *)0x741b09;
        FUN_009cf090();
        pcStack_84 = (char *)(int)(short)local_1c;
        puStack_88 = (undefined1 *)0x741b1e;
        piStack_80 = (int *)puVar7;
        pppuStack_7c = (undefined4 ***)((int)puVar7 >> 0x1f);
        FUN_009cf650();
        local_1c = (undefined1 *)&piStack_94;
        puStack_98 = &stack0x00000048;
        uStack_9c = 0x741b2f;
        FUN_00409770();
        local_20 = auStack_b0;
        puStack_b4 = &stack0x0000002c;
        local_8 = 4;
        uStack_b8 = 0x741b44;
        FUN_00409770();
        local_24 = auStack_cc;
        local_8 = 5;
        FUN_00409770(&param_5);
        local_8 = 3;
        FUN_0073e8a0(param_2,param_3,param_4,*(undefined2 *)(local_18 + 0xb0));
        uVar3 = local_8;
      }
      local_8 = uVar3;
      pppuStack_7c = (undefined4 ***)0x741c98;
      FUN_006703d0();
      goto LAB_00741c98;
    }
    local_30 = 0x25db;
  }
  pppuStack_7c = (undefined4 ***)&local_34;
  local_34 = 2;
  local_2c = &DAT_00c4f132;
  piStack_80 = (int *)0x7;
  pcStack_84 = (char *)0x74195e;
  (**(code **)(*DAT_00d76b9c + 0x10))();
  pcStack_84 = (char *)0x2;
  puStack_88 = (undefined1 *)0x741970;
  (**(code **)(*DAT_00d76b9c + 0x80))();
LAB_00741c98:
  pppuStack_7c = (undefined4 ***)0x741ca0;
  FUN_006703d0();
  pppuStack_7c = (undefined4 ***)0x741ca8;
  FUN_006703d0();
  pppuStack_7c = (undefined4 ***)0x741cb0;
  FUN_006703d0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00741cd0 @ 00741cd0 (657 bytes) ---

void __fastcall FUN_00741cd0(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 local_64 [4];
  uint local_60;
  undefined4 local_50;
  uint local_4c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined2 local_18 [2];
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c04b5c;
  local_10 = ExceptionList;
  uVar2 = *(uint *)(param_1 + 0x114);
  if (uVar2 != 0) {
    uVar2 = (int)(*(int *)(param_1 + 0x118) - uVar2) / 0x1c;
  }
  if ((uint)((int)*(short *)(param_1 + 0x14e) + (int)*(short *)(param_1 + 0x14c)) < uVar2) {
    iVar4 = *(int *)(*(int *)(param_1 + 0xa8) + 8);
    local_14 = (int *)(int)*(short *)(param_1 + 0x15c);
    iVar1 = *(int *)(iVar4 + 0xc);
    iVar4 = *(int *)(iVar4 + 0x10);
    if ((*(int *)(param_1 + 0x134) == 0) ||
       (ExceptionList = &local_10,
       (uint)(*(int *)(param_1 + 0x138) - *(int *)(param_1 + 0x134) >> 1) <= local_14)) {
      ExceptionList = &local_10;
      FUN_004dd294();
    }
    if (*(short *)(param_1 + 0x14c) < *(short *)(*(int *)(param_1 + 0x134) + (int)local_14 * 2)) {
      local_4c = 0xf;
      local_50 = 0;
      local_60 = local_60 & 0xffffff00;
      FUN_004096a0(&DAT_00c4f132,0);
      local_38 = (short)*(ushort *)(param_1 + 0x14c) * 0x10 + iVar1 + -6;
      local_30 = local_38 + 0x80;
      local_2c = iVar4 + 0x24;
      local_8 = 0;
      local_34 = iVar4 + 4;
      piVar3 = (int *)FUN_0073fcc0(&local_38,local_64,1,*(ushort *)(param_1 + 0x14c) + 0x834,
                                   0xffffffff,0xffffff,1,0);
      local_8 = 0xffffffff;
      if (0xf < local_4c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_60);
      }
      local_4c = 0xf;
      local_50 = 0;
      local_60 = local_60 & 0xffffff00;
      if (piVar3 != (int *)0x0) {
        FUN_009c0d50(piVar3,0);
        local_18[0] = *(undefined2 *)(param_1 + 0x14c);
        local_14 = piVar3;
        FUN_0084c410(&local_34,local_18);
        local_20 = 0x80;
        local_1c = 0x20;
        DAT_00d75954 = FUN_009f6dc0(5);
        iVar4 = FUN_004fb4e0((int)*(short *)(param_1 + 0x14e) + (int)*(short *)(param_1 + 0x14c));
        if (*(uint *)(iVar4 + 0x18) < 0x10) {
          iVar4 = iVar4 + 4;
        }
        else {
          iVar4 = *(int *)(iVar4 + 4);
        }
        uVar5 = FUN_0073d690(&local_20,2,0);
        iVar4 = FUN_00605ea0(iVar4,uVar5);
        if (iVar4 != 0) {
          *(ushort *)(iVar4 + 0x1c) = *(ushort *)(iVar4 + 0x1c) & 0xfff5 | 4;
          FUN_00506500(1);
          FUN_009c4920(iVar4);
          uVar5 = FUN_009d7950(0,0,(float)DAT_00d75938,(float)DAT_00d7593c);
          local_8 = 1;
          (**(code **)(*piVar3 + 0x34))(uVar5);
          local_8 = 0xffffffff;
          FUN_009d79a0();
          local_28 = DAT_00d75938;
          local_24 = DAT_00d7593c;
          (**(code **)(*piVar3 + 0x14))(&local_28);
        }
        *(short *)(param_1 + 0x14c) = *(short *)(param_1 + 0x14c) + 1;
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00741f70 @ 00741f70 (705 bytes) ---

void __fastcall FUN_00741f70(int param_1)

{
  char cVar1;
  int iVar2;
  undefined1 auStack_d4 [20];
  undefined4 uStack_c0;
  undefined1 *puStack_bc;
  undefined1 auStack_b8 [20];
  undefined4 uStack_a4;
  undefined1 *puStack_a0;
  undefined1 auStack_9c [4];
  undefined4 uStack_98;
  undefined *puStack_94;
  undefined4 **ppuStack_90;
  TypeDescriptor *pTStack_8c;
  TypeDescriptor *pTStack_88;
  undefined4 **ppuStack_84;
  undefined1 local_74 [4];
  undefined4 **local_70 [4];
  TypeDescriptor *local_60;
  uint local_5c;
  undefined1 local_58 [4];
  uint local_54;
  uint local_44;
  uint local_40;
  undefined1 local_3c [4];
  uint local_38;
  TypeDescriptor *local_28;
  uint local_24;
  undefined4 local_20;
  undefined1 *local_1c;
  undefined1 *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c04b8e;
  local_10 = ExceptionList;
  ppuStack_84 = (undefined4 **)0x741f95;
  ExceptionList = &local_10;
  FUN_00604210();
  ppuStack_84 = (undefined4 **)0x0;
  pTStack_88 = (TypeDescriptor *)local_74;
  pTStack_8c = (TypeDescriptor *)0x741fa8;
  FUN_009c6840();
  ppuStack_84 = (undefined4 **)0x0;
  pTStack_88 = (TypeDescriptor *)local_3c;
  local_8 = 0;
  pTStack_8c = (TypeDescriptor *)0x741fc0;
  FUN_009c6840();
  ppuStack_84 = (undefined4 **)0x0;
  pTStack_88 = (TypeDescriptor *)local_58;
  local_8._0_1_ = 1;
  pTStack_8c = (TypeDescriptor *)0x741fd5;
  FUN_009c6840();
  local_8._0_1_ = 2;
  ppuStack_84 = local_70[0];
  if (local_5c < 0x10) {
    ppuStack_84 = local_70;
  }
  pTStack_88 = (TypeDescriptor *)0x741ff5;
  cVar1 = FUN_0046d9f0();
  if (cVar1 == '\0') {
    ppuStack_84 = (undefined4 **)0x0;
    pTStack_88 = (TypeDescriptor *)&DAT_00c4f132;
    pTStack_8c = local_60;
    ppuStack_90 = (undefined4 **)0x0;
    puStack_94 = (undefined *)0x7420af;
    iVar2 = FUN_00535f10();
    if (iVar2 == 0) {
      ppuStack_84 = (undefined4 **)0x25b6;
    }
    else {
      ppuStack_84 = (undefined4 **)0x0;
      pTStack_88 = (TypeDescriptor *)&DAT_00c4f132;
      pTStack_8c = local_28;
      ppuStack_90 = (undefined4 **)0x0;
      puStack_94 = (undefined *)0x742165;
      iVar2 = FUN_00535f10();
      if (iVar2 != 0) {
        if ((((local_28 < (TypeDescriptor *)0x19) && (local_44 < 0x259)) &&
            (*(short *)(param_1 + 0xbc) != 0)) && (*(short *)(param_1 + 0xc0) != 0)) {
          ppuStack_84 = (undefined4 **)local_3c;
          pTStack_88 = (TypeDescriptor *)0x7421ad;
          FUN_006d3cf0();
          pTStack_88 = (TypeDescriptor *)local_58;
          pTStack_8c = (TypeDescriptor *)0x7421b6;
          FUN_006d3cf0();
          ppuStack_84 = (undefined4 **)0x0;
          pTStack_88 = &CItemMallNewWnd::RTTI_Type_Descriptor;
          pTStack_8c = &CFrameWnd::RTTI_Type_Descriptor;
          ppuStack_90 = (undefined4 **)0x0;
          puStack_94 = (undefined *)0x7a;
          uStack_98 = 0x7421cc;
          puStack_94 = (undefined *)FUN_006bc060();
          uStack_98 = 0x7421d5;
          iVar2 = ___RTDynamicCast();
          if (iVar2 != 0) {
            local_14 = auStack_9c;
            puStack_a0 = local_58;
            uStack_a4 = 0x7421ef;
            FUN_00409770();
            local_18 = auStack_b8;
            puStack_bc = local_3c;
            local_8._0_1_ = 3;
            uStack_c0 = 0x742204;
            FUN_00409770();
            local_1c = auStack_d4;
            local_8._0_1_ = 4;
            FUN_00409770(local_74);
            local_8._0_1_ = 2;
            FUN_007417a0(*(undefined2 *)(param_1 + 0xbc),*(undefined2 *)(param_1 + 0xbe),
                         *(undefined2 *)(param_1 + 0xc0));
          }
        }
        ppuStack_84 = (undefined4 **)0x742244;
        FUN_006703d0();
        ppuStack_84 = (undefined4 **)0x74224c;
        FUN_006703d0();
        ppuStack_84 = (undefined4 **)0x742254;
        FUN_006703d0();
        ExceptionList = local_10;
        return;
      }
      ppuStack_84 = (undefined4 **)0x2445;
    }
    pTStack_88 = (TypeDescriptor *)0x7420c9;
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))();
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      local_1c = (undefined1 *)(iVar2 + 4);
    }
    else {
      local_1c = *(undefined1 **)(iVar2 + 4);
    }
    pTStack_88 = (TypeDescriptor *)&local_20;
    local_20 = 3;
    pTStack_8c = (TypeDescriptor *)0x7;
    ppuStack_90 = (undefined4 **)0x7420f3;
    (**(code **)(*DAT_00d76b9c + 0x10))();
    if (0xf < local_40) {
      ppuStack_90 = (undefined4 **)local_54;
                    /* WARNING: Subroutine does not return */
      puStack_94 = &UNK_00742101;
      FUN_004013b0();
    }
    local_54 = local_54 & 0xffffff00;
    local_44 = 0;
    local_40 = 0xf;
    if (0xf < local_24) {
      ppuStack_90 = (undefined4 **)local_38;
                    /* WARNING: Subroutine does not return */
      puStack_94 = &UNK_00742120;
      FUN_004013b0();
    }
    local_24 = 0xf;
    local_28 = (TypeDescriptor *)0x0;
    local_38 = local_38 & 0xffffff00;
    if (0xf < local_5c) {
      ppuStack_90 = local_70[0];
                    /* WARNING: Subroutine does not return */
      puStack_94 = &UNK_0074213e;
      FUN_004013b0();
    }
  }
  else {
    ppuStack_84 = (undefined4 **)0x2446;
    pTStack_88 = (TypeDescriptor *)0x74200f;
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))();
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      local_1c = (undefined1 *)(iVar2 + 4);
    }
    else {
      local_1c = *(undefined1 **)(iVar2 + 4);
    }
    pTStack_88 = (TypeDescriptor *)&local_20;
    local_20 = 3;
    pTStack_8c = (TypeDescriptor *)0x7;
    ppuStack_90 = (undefined4 **)0x742039;
    (**(code **)(*DAT_00d76b9c + 0x10))();
    if (0xf < local_40) {
      ppuStack_90 = (undefined4 **)local_54;
                    /* WARNING: Subroutine does not return */
      puStack_94 = &UNK_00742047;
      FUN_004013b0();
    }
    local_40 = 0xf;
    local_44 = 0;
    local_54 = local_54 & 0xffffff00;
    if (0xf < local_24) {
      ppuStack_90 = (undefined4 **)local_38;
                    /* WARNING: Subroutine does not return */
      puStack_94 = &UNK_00742068;
      FUN_004013b0();
    }
    local_24 = 0xf;
    local_28 = (TypeDescriptor *)0x0;
    local_38 = local_38 & 0xffffff00;
    if (0xf < local_5c) {
      ppuStack_90 = local_70[0];
                    /* WARNING: Subroutine does not return */
      puStack_94 = &UNK_00742086;
      FUN_004013b0();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00742270 @ 00742270 (150 bytes) ---

undefined4 * __fastcall FUN_00742270(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c04bae;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CItemMallNewDetailWnd::vftable;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  local_8 = 1;
  FUN_009c0290(0xb8);
  FUN_009bf5a0();
  if (DAT_00d76e5c != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CItemMallNewDetailWnd!","UI.log",
                 "..\\ItemMallNewWnd.cpp",0xb07);
  }
  DAT_00d76e5c = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00742310 @ 00742310 (349 bytes) ---

void __thiscall FUN_00742310(int *param_1,int param_2)

{
  char cVar1;
  char ****_Str;
  uint uVar2;
  int iVar3;
  undefined1 auStack_94 [20];
  undefined4 uStack_80;
  undefined1 *puStack_7c;
  undefined1 auStack_78 [20];
  undefined4 uStack_64;
  undefined1 *puStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  TypeDescriptor *pTStack_4c;
  TypeDescriptor *pTStack_48;
  char ***local_30 [4];
  undefined4 local_20;
  uint local_1c;
  undefined1 *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00c04bd0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_2 == 0) {
    local_1c = 0xf;
    local_20 = 0;
    local_30[0] = (char ***)((uint)local_30[0] & 0xffffff00);
    local_8 = 0;
    pTStack_48 = (TypeDescriptor *)0x742354;
    ExceptionList = &local_10;
    FUN_009cf100();
    _Str = (char ****)local_30[0];
    if (local_1c < 0x10) {
      _Str = local_30;
    }
    pTStack_48 = (TypeDescriptor *)0x742366;
    uVar2 = _atol((char *)_Str);
    pTStack_48 = (TypeDescriptor *)0x74236e;
    FUN_005ec360();
    pTStack_48 = (TypeDescriptor *)0x310;
    pTStack_4c = (TypeDescriptor *)0x742378;
    cVar1 = FUN_005ec040();
    if (((short)uVar2 < 1) || ((short)((-(ushort)(cVar1 != '\0') & 0x1f) + 0x13) < (short)uVar2)) {
      if (local_1c < 0x10) {
        ExceptionList = local_10;
        return;
      }
                    /* WARNING: Subroutine does not return */
      pTStack_48 = (TypeDescriptor *)&UNK_00742470;
      FUN_004013b0();
    }
    pTStack_48 = &CItemMallNewWnd::RTTI_Type_Descriptor;
    pTStack_4c = &CFrameWnd::RTTI_Type_Descriptor;
    uStack_50 = 0;
    uStack_54 = 0x7a;
    uStack_58 = 0x7423ab;
    uStack_54 = FUN_006bc060();
    uStack_58 = 0x7423b4;
    iVar3 = ___RTDynamicCast();
    if (iVar3 != 0) {
      puStack_60 = &DAT_00c4f132;
      uStack_64 = 0x7423cf;
      FUN_00409840();
      local_14 = auStack_78;
      puStack_7c = &DAT_00c4f132;
      local_8._0_1_ = 1;
      uStack_80 = 0x7423e5;
      FUN_00409840();
      local_18 = auStack_94;
      local_8._0_1_ = 2;
      FUN_00409840(&DAT_00c4f132);
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_007417a0((short)param_1[0x34],*(undefined2 *)((int)param_1 + 0xd2),uVar2 & 0xffff);
    }
    local_8 = 0xffffffff;
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      pTStack_48 = (TypeDescriptor *)&UNK_0074242d;
      FUN_004013b0();
    }
    local_1c = 0xf;
    local_20 = 0;
    local_30[0] = (char ***)((uint)local_30[0] & 0xffffff00);
  }
  local_8 = 0xffffffff;
  (**(code **)(*param_1 + 0xa4))();
  ExceptionList = local_10;
  return;
}



// --- FUN_00742490 @ 00742490 (178 bytes) ---

void __thiscall FUN_00742490(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  uVar3 = 0x1389;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar7 = 0;
      pTVar6 = &CButton::RTTI_Type_Descriptor;
      pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar4 = 0;
      uVar1 = FUN_009c0700(uVar3);
      iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
      if (iVar2 == 0) {
        FUN_009bfc70("..\\ItemMallNewWnd.cpp",uVar3);
      }
      else {
        FUN_009c0f00(uVar3 == param_2);
        FUN_009c0fe0();
      }
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x1392);
  param_2._0_2_ = (*(short *)(param_1 + 0xe8) + -0x32) * 100 + (short)param_2;
  if (*(short *)(param_1 + 0xea) != (short)param_2) {
    *(short *)(param_1 + 0xea) = (short)param_2;
    *(undefined2 *)(param_1 + 0xec) = 0;
    FUN_0073ff90();
  }
  return;
}



// --- FUN_00742550 @ 00742550 (194 bytes) ---

void __thiscall FUN_00742550(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  short sVar3;
  uint uVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  
  uVar4 = 0x12d;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar8 = 0;
      pTVar7 = &CButton::RTTI_Type_Descriptor;
      pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar5 = 0;
      uVar1 = FUN_009c0700(uVar4);
      iVar2 = ___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
      if (iVar2 == 0) {
        FUN_009bfc70("..\\ItemMallNewWnd.cpp",uVar4);
      }
      else {
        FUN_009c0f00(uVar4 != param_2);
        FUN_009c0fe0();
      }
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 0x130);
  sVar3 = (short)param_2 + -300;
  if (*(short *)(param_1 + 0xe8) != sVar3) {
    *(short *)(param_1 + 0xe8) = sVar3;
    *(undefined2 *)(param_1 + 0xec) = 0;
    *(short *)(param_1 + 0xea) = *(short *)(param_1 + 0xea) % 100 + sVar3 * 100;
    FUN_0073ff90();
  }
  return;
}



// --- FUN_00742620 @ 00742620 (630 bytes) ---

undefined4 __thiscall FUN_00742620(int *param_1,int param_2)

{
  ushort uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  undefined1 auStack_94 [20];
  undefined4 uStack_80;
  undefined1 *puStack_7c;
  undefined1 auStack_78 [20];
  undefined4 uStack_64;
  undefined1 *puStack_60;
  undefined1 auStack_5c [4];
  undefined4 uStack_58;
  undefined4 uStack_54;
  char *pcStack_50;
  char *pcStack_4c;
  char *pcStack_48;
  int **ppiStack_44;
  undefined4 local_34;
  undefined4 *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int *local_24;
  undefined1 *local_20;
  undefined1 local_1c [4];
  undefined1 *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar4 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c04bea;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_2 == 0) {
    ppiStack_44 = (int **)0x38f;
    pcStack_48 = "..\\ItemMallNewWnd.cpp";
    pcStack_4c = "UI.log";
    pcStack_50 = "ERROR : Caller is null!";
    uStack_54 = 0;
    uStack_58 = 0x742663;
    ExceptionList = &local_10;
    FUN_004fe8f0();
  }
  iVar4 = *(int *)(*(int *)(iVar4 + 8) + 4);
  ppiStack_44 = (int **)0x742671;
  FUN_005ec360();
  ppiStack_44 = (int **)0x4;
  pcStack_48 = (char *)0x742678;
  cVar2 = FUN_005ec040();
  pcStack_48 = (char *)iVar4;
  if (cVar2 == '\0') {
    if (iVar4 - 0x961U < 0xd) {
      ppiStack_44 = (int **)0xc98bc8;
      pcStack_4c = (char *)&param_2;
      param_2 = 0;
      pcStack_50 = (char *)0x7426a2;
      cVar2 = FUN_006e3e40();
      if (cVar2 == '\0') {
        ExceptionList = local_10;
        return 1;
      }
      local_14 = auStack_5c;
      puStack_60 = &DAT_00c4f132;
      uStack_64 = 0x7426bc;
      FUN_00409840();
      local_18 = auStack_78;
      puStack_7c = &DAT_00c4f132;
      local_8 = 0;
      uStack_80 = 0x7426d1;
      FUN_00409840();
      local_20 = auStack_94;
      local_8 = CONCAT31(local_8._1_3_,1);
      FUN_00409840(&DAT_00c4f132);
      local_8 = 0xffffffff;
      FUN_007417a0(*(undefined2 *)((int)param_1 + 0xea),*(undefined4 *)(param_2 + 0x1c),1);
      ExceptionList = local_10;
      return 1;
    }
    if (iVar4 - 0x1771U < 0x16) {
      ppiStack_44 = (int **)0xc98bc8;
      pcStack_4c = (char *)&param_2;
      param_2 = 0;
      pcStack_50 = (char *)0x74272e;
      cVar2 = FUN_006e3e40();
      if (cVar2 == '\0') {
        ExceptionList = local_10;
        return 1;
      }
      ppiStack_44 = (int **)0x74273b;
      FUN_00604210();
      ppiStack_44 = (int **)0x742746;
      iVar3 = FUN_006bbd90();
      if (iVar3 < 1) {
        ppiStack_44 = (int **)0x2361;
        pcStack_48 = (char *)0x74275b;
        local_20 = (undefined1 *)FUN_005f96d0();
        ppiStack_44 = &local_24;
        local_24 = (int *)0x3;
        pcStack_48 = (char *)0x7;
        pcStack_4c = (char *)0x742778;
        (**(code **)(*DAT_00d76b9c + 0x10))();
        pcStack_4c = (char *)0x2;
        pcStack_50 = (char *)0x74278a;
        (**(code **)(*DAT_00d76b9c + 0x80))();
        ExceptionList = local_10;
        return 1;
      }
      pcStack_48 = (char *)0x742797;
      ppiStack_44 = (int **)iVar4;
      ppiStack_44 = (int **)FUN_0073d7e0();
      pcStack_48 = (char *)0x74279d;
      FUN_00636370();
    }
  }
  if ((iVar4 - 0x961U < 0xd) && ((*(byte *)(DAT_00d71368 + 0x24) & 0x20) != 0)) {
    ppiStack_44 = (int **)0xc98bc8;
    pcStack_4c = (char *)&param_2;
    param_2 = 0;
    pcStack_50 = (char *)0x7427d3;
    pcStack_48 = (char *)iVar4;
    cVar2 = FUN_006e3e40();
    if (cVar2 != '\0') {
      uVar1 = *(ushort *)(param_2 + 0x1c);
      ppiStack_44 = (int **)((int)param_1 + 0xea);
      pcStack_48 = local_1c;
      pcStack_4c = (char *)0x7427fa;
      FUN_007f2160();
      local_20 = (undefined1 *)param_1[0x33];
      ppiStack_44 = &local_24;
      pcStack_48 = (char *)0x74280f;
      local_24 = param_1 + 0x32;
      cVar2 = FUN_00893b70();
      if (cVar2 == '\0') {
        pcStack_48 = (char *)0x74281c;
        ppiStack_44 = (int **)(uint)uVar1;
        iVar4 = FUN_0087bd80();
        pcStack_48 = (char *)(iVar4 + 4);
        pcStack_4c = (char *)0x742825;
        puVar5 = (ushort *)FUN_00745c10();
        if (puVar5 != (ushort *)0x0) {
          local_20 = (undefined1 *)(uint)*puVar5;
          ppiStack_44 = &local_24;
          local_24 = (int *)0x101;
          pcStack_48 = (char *)0x62;
          pcStack_4c = (char *)0x74284c;
          (**(code **)(*DAT_00d76b9c + 0x10))();
          pcStack_4c = (char *)0x742855;
          iVar4 = (**(code **)(*param_1 + 0x20))();
          local_28 = *(undefined4 *)(iVar4 + 4);
          local_2c = *(undefined4 *)(iVar4 + 8);
          local_30 = &local_2c;
          pcStack_4c = (char *)&local_34;
          local_34 = 0x48;
          pcStack_50 = (char *)0x62;
          uStack_54 = 0x742881;
          (**(code **)(*DAT_00d76b9c + 0x10))();
        }
      }
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_007428a0 @ 007428a0 (1267 bytes) ---

void __thiscall FUN_007428a0(int param_1,undefined4 param_2,char param_3)

{
  short sVar1;
  undefined1 uVar2;
  char cVar3;
  ushort *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ushort uVar8;
  undefined1 auStack_c8 [20];
  undefined4 uStack_b4;
  undefined1 *puStack_b0;
  undefined1 auStack_ac [12];
  undefined4 uStack_a0;
  uint uStack_9c;
  undefined1 *puStack_98;
  undefined4 *puStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  char *pcStack_84;
  int iStack_80;
  undefined4 ***pppuStack_7c;
  int *piStack_78;
  char **ppcStack_74;
  undefined1 local_64 [28];
  undefined1 local_48 [4];
  undefined4 ***local_44 [5];
  uint local_30;
  undefined4 local_2c;
  int local_28;
  undefined1 *local_24;
  ushort *local_1c;
  undefined4 local_18;
  char *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c04c1f;
  local_10 = ExceptionList;
  uVar8 = *(ushort *)(param_1 + 0xea);
  if (param_3 != '\0') {
    uVar8 = *(short *)(param_1 + 0xe8) * 100 + 0x32;
  }
  local_14 = (char *)(uint)uVar8;
  ppcStack_74 = &local_14;
  piStack_78 = &local_28;
  pppuStack_7c = (undefined4 ***)0x7428fa;
  ExceptionList = &local_10;
  FUN_007f2160();
  local_1c = *(ushort **)(param_1 + 0xcc);
  if ((local_28 == 0) || (local_28 != param_1 + 200)) {
    ppcStack_74 = (char **)0x742910;
    FUN_004dd294();
  }
  if ((ushort *)local_24 == local_1c) {
    ExceptionList = local_10;
    return;
  }
  if (local_28 == 0) {
    ppcStack_74 = (char **)0x742925;
    FUN_004dd294();
  }
  if (local_24 == (undefined1 *)*(int *)(local_28 + 4)) {
    ppcStack_74 = (char **)0x74292f;
    FUN_004dd294();
  }
  ppcStack_74 = (char **)param_2;
  piStack_78 = (int *)((int)local_24 + 0x10);
  pppuStack_7c = (undefined4 ***)0x74293c;
  puVar4 = (ushort *)FUN_00745c10();
  if (puVar4 == (ushort *)0x0) {
    ExceptionList = local_10;
    return;
  }
  iVar6 = *(int *)(puVar4 + 2);
  if (*(int *)(puVar4 + 4) != 0) {
    iVar6 = *(int *)(puVar4 + 4);
  }
  sVar1 = *(short *)(param_1 + 0xea);
  sVar1 = (sVar1 / 100 + (sVar1 >> 0xf)) - (short)((longlong)(int)sVar1 * 0x51eb851f >> 0x3f);
  local_1c = puVar4;
  if (sVar1 == 1) {
    ppcStack_74 = (char **)0x74297e;
    iVar5 = FUN_00604210();
    if (*(int *)(iVar5 + 0x210) < iVar6) {
      local_28 = 0x25da;
      goto LAB_00742991;
    }
  }
  else {
    if (sVar1 != 2) {
      ExceptionList = local_10;
      return;
    }
    ppcStack_74 = (char **)0x7429e6;
    iVar5 = FUN_00604210();
    if (*(int *)(iVar5 + 0x214) < iVar6) {
      ppcStack_74 = (char **)&local_2c;
      local_2c = 2;
      local_28 = 0x25da;
      local_24 = &DAT_00c4f132;
      piStack_78 = (int *)0x7;
      pppuStack_7c = (undefined4 ***)0x742a16;
      (**(code **)(*DAT_00d76b9c + 0x10))();
      pppuStack_7c = (undefined4 ***)0x2;
      iStack_80 = 0x742a28;
      (**(code **)(*DAT_00d76b9c + 0x80))();
      ExceptionList = local_10;
      return;
    }
  }
  if (0x14 < *(uint *)(param_1 + 0xc4)) {
    local_28 = 0x25db;
LAB_00742991:
    ppcStack_74 = (char **)&local_2c;
    local_2c = 2;
    local_24 = &DAT_00c4f132;
    piStack_78 = (int *)0x7;
    pppuStack_7c = (undefined4 ***)0x7429b2;
    (**(code **)(*DAT_00d76b9c + 0x10))();
    pppuStack_7c = (undefined4 ***)0x2;
    iStack_80 = 0x7429c4;
    (**(code **)(*DAT_00d76b9c + 0x80))();
    ExceptionList = local_10;
    return;
  }
  ppcStack_74 = (char **)(uint)*puVar4;
  piStack_78 = (int *)0x742a61;
  iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x18))();
  if (iVar6 == 0) {
    ExceptionList = local_10;
    return;
  }
  uVar8 = puVar4[0x1b];
  if ((uint)puVar4[0x18] != (uint)puVar4[0x19] &&
      -1 < (int)((uint)puVar4[0x18] - (uint)puVar4[0x19])) {
    piStack_78 = *(int **)(puVar4 + 0x1c);
    pppuStack_7c = (undefined4 ***)0x742a92;
    cVar3 = FUN_0073cfe0();
    if (cVar3 == '\0') goto LAB_00742af0;
  }
  if (uVar8 != 0) {
    piStack_78 = &local_2c;
    local_2c = 2;
    local_28 = 0x25e9;
    local_24 = &DAT_00c4f132;
    pppuStack_7c = (undefined4 ***)0x7;
    iStack_80 = 0x742ac4;
    (**(code **)(*DAT_00d76b9c + 0x10))();
    iStack_80 = 2;
    pcStack_84 = (char *)0x742ad6;
    (**(code **)(*DAT_00d76b9c + 0x80))();
    pcStack_84 = (char *)0x742add;
    FUN_0073ff90();
    ExceptionList = local_10;
    return;
  }
LAB_00742af0:
  if ((puVar4[1] != 1) || (*(ushort *)(iVar6 + 0x19e) < 2)) {
    if (DAT_00d76e54 != (int *)0x0) {
      piStack_78 = (int *)0x742d27;
      (**(code **)(*DAT_00d76e54 + 0xa4))();
    }
    puStack_94 = (undefined4 *)&DAT_00c4f132;
    puStack_98 = (undefined1 *)0x742d39;
    FUN_00409840();
    local_24 = auStack_ac;
    puStack_b0 = &DAT_00c4f132;
    local_8 = 3;
    uStack_b4 = 0x742d52;
    FUN_00409840();
    local_1c = (ushort *)auStack_c8;
    local_8 = CONCAT31(local_8._1_3_,4);
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0xffffffff;
    FUN_007417a0(local_14,param_2,1);
    ExceptionList = local_10;
    return;
  }
  if (DAT_00d76e58 != (int *)0x0) {
    piStack_78 = (int *)0x742b20;
    (**(code **)(*DAT_00d76e58 + 0xa4))();
  }
  piStack_78 = (int *)0x157;
  pppuStack_7c = (undefined4 ***)0x742b32;
  pppuStack_7c = (undefined4 ***)(**(code **)(*DAT_00d7c4e4 + 0x38))();
  iStack_80 = 0x742b3b;
  FUN_00409770();
  local_8 = 0;
  pppuStack_7c = (undefined4 ***)0x742b47;
  FUN_005ec360();
  pppuStack_7c = (undefined4 ***)0x310;
  iStack_80 = 0x742b51;
  cVar3 = FUN_005ec040();
  iVar5 = (int)(short)((-(ushort)(cVar3 != '\0') & 0x1f) + 0x13);
  pcStack_84 = "(1-%hd)";
  uStack_88 = 0x742b6c;
  iStack_80 = iVar5;
  pppuStack_7c = (undefined4 ***)FUN_004fea80();
  iStack_80 = 0x742b78;
  FUN_005efb80();
  if (DAT_00d76e54 == (int *)0x0) {
    pppuStack_7c = (undefined4 ***)0xd8;
    iStack_80 = 0x742c0a;
    local_24 = (undefined1 *)FUN_00401370();
    local_8._0_1_ = 1;
    if (local_24 == (undefined1 *)0x0) {
      iVar7 = 0;
    }
    else {
      pppuStack_7c = (undefined4 ***)(uint)*(ushort *)(param_1 + 0xb0);
      iStack_80 = param_2;
      pcStack_84 = local_14;
      uStack_88 = 0x742c2f;
      iVar7 = FUN_0073cee0();
    }
    local_8._0_1_ = 0;
    uVar2 = (undefined1)local_8;
    local_8._0_1_ = 0;
    if (iVar7 != 0) {
      local_18 = 0;
      local_14 = (char *)0x0;
      if (local_30 < 0x10) {
        local_44[0] = local_44;
      }
      iStack_80 = 0x742c5e;
      pppuStack_7c = local_44[0];
      FUN_00409840();
      pppuStack_7c = (undefined4 ***)0x0;
      pcStack_84 = (char *)0x1;
      uStack_88 = 9;
      uStack_8c = 0;
      uStack_90 = 3;
      puStack_94 = &local_18;
      puStack_98 = local_64;
      local_8._0_1_ = 2;
      uStack_9c = 0x742c7f;
      iStack_80 = iVar5;
      FUN_009d02a0();
      local_8._0_1_ = 0;
      pppuStack_7c = (undefined4 ***)0x742c8b;
      FUN_006703d0();
      pppuStack_7c = (undefined4 ***)0x0;
      iStack_80 = 0x24f;
      pcStack_84 = "Ph\'\x01";
      iStack_80 = FUN_005f96d0();
      pcStack_84 = (char *)0x127;
      uStack_88 = 0x742cac;
      pcStack_84 = (char *)FUN_005f96d0();
      uStack_88 = 0x742cb4;
      FUN_009ce5a0();
      pppuStack_7c = (undefined4 ***)0x0;
      if (1 < *(ushort *)(iVar6 + 0x19e)) {
        pppuStack_7c = (undefined4 ***)(uint)local_1c[1];
      }
      uStack_9c = iVar6 + 4;
      uStack_a0 = 0x742cdc;
      FUN_00409770();
      uStack_9c = (uint)*local_1c;
      uStack_a0 = 0x742cea;
      FUN_009cf490();
      pppuStack_7c = (undefined4 ***)0x742cf1;
      FUN_009ce170();
      *(undefined1 *)(iVar7 + 0xbe) = 1;
      uVar2 = (undefined1)local_8;
    }
    local_8._0_1_ = uVar2;
    pppuStack_7c = (undefined4 ***)0x742d00;
    FUN_006703d0();
    ExceptionList = local_10;
    return;
  }
  pppuStack_7c = (undefined4 ***)local_48;
  iStack_80 = 0x742b8b;
  FUN_009cf090();
  pppuStack_7c = (undefined4 ***)(uint)*(ushort *)(param_1 + 0xb0);
  iStack_80 = param_2;
  pcStack_84 = local_14;
  uStack_88 = 0x742ba6;
  FUN_0073cf40();
  pppuStack_7c = (undefined4 ***)0x0;
  if (1 < *(ushort *)(iVar6 + 0x19e)) {
    pppuStack_7c = (undefined4 ***)(uint)puVar4[1];
  }
  uStack_9c = iVar6 + 4;
  uStack_a0 = 0x742bcb;
  FUN_00409770();
  uStack_9c = (uint)*puVar4;
  uStack_a0 = 0x742bda;
  FUN_009cf490();
  pppuStack_7c = (undefined4 ***)0x742be5;
  FUN_009ce170();
  pppuStack_7c = (undefined4 ***)0x742bed;
  FUN_006703d0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00742da0 @ 00742da0 (169 bytes) ---

void __fastcall FUN_00742da0(int param_1)

{
  short *psVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_14 [4];
  int local_10;
  int local_c;
  int local_8;
  
  psVar1 = (short *)(param_1 + 0x150);
  FUN_008a7e30(&local_c,psVar1);
  local_10 = *(int *)(param_1 + 0x108);
  if ((local_c == 0) || (local_c != param_1 + 0x104)) {
    FUN_004dd294();
  }
  if (((local_8 != local_10) && (*(int *)(param_1 + 0x140) == 0)) &&
     (*(int *)(param_1 + 0x10c) != 0)) {
    piVar2 = (int *)FUN_0084c700(psVar1);
    if (*(int *)(*(int *)(*piVar2 + 8) + 0xc) <
        *(int *)(*(int *)(*(int *)(param_1 + 0xac) + 8) + 0xc) + 5) {
      iVar3 = FUN_0087bd80();
      FUN_009c0a70(*(undefined4 *)(iVar3 + 4));
      FUN_00b299c0(local_14,local_c,local_8);
      *psVar1 = *psVar1 + 1;
    }
  }
  return;
}



// --- FUN_00742e50 @ 00742e50 (437 bytes) ---

undefined4 __thiscall FUN_00742e50(int *param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 local_34;
  int *local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = param_2;
  if (param_2 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\ItemMallNewWnd.cpp",0x9ae);
  }
  switch(*(undefined4 *)(*(int *)(iVar1 + 8) + 4)) {
  case 2000:
  case 0x802:
    local_14 = 0x3ea;
    local_10 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x7b,&local_14);
    return 1;
  default:
    return 1;
  case 0x7e4:
    break;
  case 0x7ee:
    if ((char)param_1[0x32] == '\0') {
      piVar3 = (int *)(**(code **)(*param_1 + 0x20))();
      if (DAT_00d71354 < piVar3[2] + 0xa8) {
        local_20 = piVar3[1];
        local_24 = (*piVar3 - piVar3[2]) + -0xa8 + DAT_00d71354;
        (**(code **)(*param_1 + 0x1c))(&local_24,0);
      }
      local_2c = piVar3[2];
      local_28 = piVar3[1];
      local_30 = &local_2c;
      local_34 = 0x48;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x2a,&local_34);
      local_8 = 0x3e9;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x2a,&local_8);
      local_c = 0xe5;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x2a,&local_c);
      *(undefined1 *)(param_1 + 0x32) = 1;
      return 1;
    }
    local_1c = 0x3ea;
    local_18 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x2a,&local_1c);
    return 1;
  case 0x7f8:
    FUN_00741f70();
    return 1;
  }
  param_2 = 0;
  cVar2 = FUN_006e3de0(&param_2,0x7e4,"..\\ItemMallNewWnd.cpp");
  if (cVar2 == '\0') {
    return 1;
  }
  FUN_009c0f00(1);
  FUN_009c0fe0();
  return 1;
}



// --- FUN_00743050 @ 00743050 (152 bytes) ---

void FUN_00743050(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_c;
  undefined2 local_8;
  
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x18))(param_1);
  if (((iVar1 != 0) &&
      (((*(int *)(iVar1 + 0xa4) == 0x1d || (*(int *)(iVar1 + 0xa4) == 0x3f)) &&
       (iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x20))(*(undefined4 *)(iVar1 + 0x16c)), iVar1 != 0))))
     && (iVar1 != -0x4c)) {
    FUN_00b44610();
    for (puVar2 = (undefined4 *)**(undefined4 **)(iVar1 + 0x50);
        puVar2 != *(undefined4 **)(iVar1 + 0x50); puVar2 = (undefined4 *)*puVar2) {
      local_c = puVar2[2];
      local_8 = *(undefined2 *)(puVar2 + 10);
      FUN_00b78910(&local_c);
      if (puVar2 == *(undefined4 **)(iVar1 + 0x50)) {
        FUN_004dd294();
      }
    }
  }
  return;
}



// --- FUN_007430f0 @ 007430f0 (1188 bytes) ---

byte __thiscall FUN_007430f0(int *param_1,undefined4 param_2)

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
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  bool bVar14;
  bool bVar15;
  undefined4 uVar16;
  TypeDescriptor *pTVar17;
  TypeDescriptor *pTVar18;
  undefined4 uVar19;
  int local_c;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  bVar2 = FUN_006d36d0(param_1[1],0x238c,0x25dc,"..\\ItemMallNewWnd.cpp");
  bVar3 = FUN_006d36d0(param_1[1],0xcd,0x25de,"..\\ItemMallNewWnd.cpp");
  bVar4 = FUN_006d36d0(param_1[1],0x12d,0x25dc,"..\\ItemMallNewWnd.cpp");
  bVar5 = FUN_006d36d0(param_1[1],0x12e,0x2920,"..\\ItemMallNewWnd.cpp");
  bVar6 = FUN_006d36d0(param_1[1],0x12f,0x2921,"..\\ItemMallNewWnd.cpp");
  bVar7 = FUN_006d36d0(param_1[1],0xce,0x2951,"..\\ItemMallNewWnd.cpp");
  bVar8 = FUN_006d36d0(param_1[1],0xcf,0x3ba6,"..\\ItemMallNewWnd.cpp");
  uVar13 = 0;
  do {
    if (param_1[1] != 0) {
      uVar19 = 0;
      pTVar18 = &CButton::RTTI_Type_Descriptor;
      pTVar17 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar16 = 0;
      uVar10 = FUN_009c0700(uVar13 + 0x1389);
      iVar11 = ___RTDynamicCast(uVar10,uVar16,pTVar17,pTVar18,uVar19);
      if (iVar11 == 0) {
        FUN_009bfc70("..\\ItemMallNewWnd.cpp",uVar13 + 0x1389);
      }
      else {
        if (uVar13 == 8) {
          iVar11 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2ed7);
          if (*(uint *)(iVar11 + 0x18) < 0x10) {
LAB_00743264:
            iVar11 = iVar11 + 4;
          }
          else {
            iVar11 = *(int *)(iVar11 + 4);
          }
        }
        else {
          iVar11 = (**(code **)(*DAT_00d7c4e4 + 0x38))(uVar13 + 0x25e1);
          if (*(uint *)(iVar11 + 0x18) < 0x10) goto LAB_00743264;
          iVar11 = *(int *)(iVar11 + 4);
        }
        FUN_009c15e0(iVar11);
      }
    }
    uVar13 = uVar13 + 1;
    if (8 < uVar13) {
      local_c = 0xc;
      iVar11 = 0x641;
      do {
        if (param_1[1] != 0) {
          uVar19 = 0;
          pTVar18 = &CButton::RTTI_Type_Descriptor;
          pTVar17 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar16 = 0;
          uVar10 = FUN_009c0700(iVar11);
          iVar12 = ___RTDynamicCast(uVar10,uVar16,pTVar17,pTVar18,uVar19);
          if (iVar12 == 0) {
            FUN_009bfc70("..\\ItemMallNewWnd.cpp",iVar11);
          }
          else {
            iVar12 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2ee);
            if (*(uint *)(iVar12 + 0x18) < 0x10) {
              iVar12 = iVar12 + 4;
            }
            else {
              iVar12 = *(int *)(iVar12 + 4);
            }
            FUN_009c15e0(iVar12);
          }
        }
        iVar11 = iVar11 + 1;
        local_c = local_c + -1;
      } while (local_c != 0);
      iVar11 = 0x6a5;
      local_c = 0xc;
      do {
        if (param_1[1] != 0) {
          uVar19 = 0;
          pTVar18 = &CButton::RTTI_Type_Descriptor;
          pTVar17 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar16 = 0;
          uVar10 = FUN_009c0700(iVar11);
          iVar12 = ___RTDynamicCast(uVar10,uVar16,pTVar17,pTVar18,uVar19);
          if (iVar12 == 0) {
            FUN_009bfc70("..\\ItemMallNewWnd.cpp",iVar11);
          }
          else {
            iVar12 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x291c);
            if (*(uint *)(iVar12 + 0x18) < 0x10) {
              iVar12 = iVar12 + 4;
            }
            else {
              iVar12 = *(int *)(iVar12 + 4);
            }
            FUN_009c15e0(iVar12);
            FUN_009c0f00(3);
          }
        }
        iVar11 = iVar11 + 1;
        local_c = local_c + -1;
      } while (local_c != 0);
      iVar11 = 0x709;
      local_c = 0xc;
      do {
        if (param_1[1] != 0) {
          uVar19 = 0;
          pTVar18 = &CButton::RTTI_Type_Descriptor;
          pTVar17 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar16 = 0;
          uVar10 = FUN_009c0700(iVar11);
          iVar12 = ___RTDynamicCast(uVar10,uVar16,pTVar17,pTVar18,uVar19);
          if (iVar12 == 0) {
            FUN_009bfc70("..\\ItemMallNewWnd.cpp",iVar11);
          }
          else {
            iVar12 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x291d);
            if (*(uint *)(iVar12 + 0x18) < 0x10) {
              iVar12 = iVar12 + 4;
            }
            else {
              iVar12 = *(int *)(iVar12 + 4);
            }
            FUN_009c15e0(iVar12);
          }
        }
        iVar11 = iVar11 + 1;
        local_c = local_c + -1;
      } while (local_c != 0);
      bVar9 = FUN_006d36d0(param_1[1],9,0x3e9b,"..\\ItemMallNewWnd.cpp");
      iVar11 = 0x673;
      local_c = 8;
      do {
        if (param_1[1] != 0) {
          uVar19 = 0;
          pTVar18 = &CButton::RTTI_Type_Descriptor;
          pTVar17 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar16 = 0;
          uVar10 = FUN_009c0700(iVar11);
          iVar12 = ___RTDynamicCast(uVar10,uVar16,pTVar17,pTVar18,uVar19);
          if (iVar12 == 0) {
            FUN_009bfc70("..\\ItemMallNewWnd.cpp",iVar11);
          }
          else {
            iVar12 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2ee);
            if (*(uint *)(iVar12 + 0x18) < 0x10) {
              iVar12 = iVar12 + 4;
            }
            else {
              iVar12 = *(int *)(iVar12 + 4);
            }
            FUN_009c15e0(iVar12);
          }
        }
        iVar11 = iVar11 + 1;
        local_c = local_c + -1;
      } while (local_c != 0);
      FUN_00742550(0x12d);
      FUN_00742490(0x1389);
      (**(code **)(*param_1 + 0x5c))(0);
      FUN_009bfcb0();
      if (param_1[1] == 0) {
        bVar14 = false;
      }
      else {
        uVar19 = 0;
        pTVar18 = &CText::RTTI_Type_Descriptor;
        pTVar17 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar16 = 0;
        uVar10 = FUN_009c0700(5);
        iVar11 = ___RTDynamicCast(uVar10,uVar16,pTVar17,pTVar18,uVar19);
        param_1[0x2a] = iVar11;
        if (iVar11 == 0) {
          FUN_009bfc70("..\\ItemMallNewWnd.cpp",5);
        }
        bVar14 = param_1[0x2a] != 0;
      }
      (**(code **)(*(int *)param_1[0x2a] + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
      if (param_1[1] == 0) {
        bVar15 = false;
      }
      else {
        uVar19 = 0;
        pTVar18 = &CPicture::RTTI_Type_Descriptor;
        pTVar17 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar16 = 0;
        uVar10 = FUN_009c0700(4);
        iVar11 = ___RTDynamicCast(uVar10,uVar16,pTVar17,pTVar18,uVar19);
        param_1[0x2b] = iVar11;
        if (iVar11 == 0) {
          FUN_009bfc70("..\\ItemMallNewWnd.cpp",4);
        }
        bVar15 = param_1[0x2b] != 0;
      }
      FUN_006363d0();
      FUN_00636480();
      return bVar15 & bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar14;
    }
  } while( true );
}



// --- FUN_007435a0 @ 007435a0 (2760 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_007435a0(int *param_1,int param_2)

{
  bool bVar1;
  char cVar2;
  LPCSTR lpFile;
  uint uVar3;
  int iVar4;
  ushort *puVar5;
  uint uVar6;
  undefined4 *******pppppppuVar7;
  undefined1 auStack_f4 [20];
  undefined4 uStack_e0;
  undefined1 *puStack_dc;
  undefined1 auStack_d8 [20];
  undefined4 uStack_c4;
  undefined1 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 ******local_74 [5];
  uint local_60;
  undefined4 local_5c;
  undefined4 ******local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined1 *local_3c;
  undefined1 *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  ushort *local_28;
  undefined1 *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int *local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c04c5d;
  local_10 = ExceptionList;
  local_24 = (undefined1 *)0x0;
  ExceptionList = &local_10;
  if (param_2 == 0) {
    ExceptionList = &local_10;
    FUN_004fe8f0();
  }
  uVar6 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (uVar6 < 0x1f4b) {
    if (uVar6 == 0x1f4a) {
      local_18 = (int *)0x3ea;
      local_14 = (undefined4 *)0x1;
      (**(code **)(*DAT_00d76b9c + 0x10))();
    }
    else {
      switch(uVar6 - 0xc9) {
      case 0:
        *(short *)(param_1 + 0x3b) = (short)param_1[0x3b] + -1;
        FUN_0073ff90();
        break;
      case 1:
        *(short *)(param_1 + 0x3b) = (short)param_1[0x3b] + 1;
        FUN_0073ff90();
        break;
      case 4:
        FUN_005ec360();
        cVar2 = FUN_005ec040();
        if (cVar2 == '\0') {
          FUN_005ebe00();
          FUN_00617a90();
          local_8 = 0;
          local_24 = (undefined1 *)0x1;
          cVar2 = FUN_005ebf40();
          bVar1 = false;
          if (cVar2 != '\0') goto LAB_0074366a;
        }
        else {
LAB_0074366a:
          bVar1 = true;
        }
        local_8 = 0xffffffff;
        if (((uint)local_24 & 1) != 0) {
          FUN_006703d0();
        }
        if (bVar1) {
          iVar4 = FUN_005ec360();
          if (*(uint *)(iVar4 + 0x44) < 0x10) {
            lpFile = (LPCSTR)(iVar4 + 0x30);
          }
          else {
            lpFile = *(LPCSTR *)(iVar4 + 0x30);
          }
          uStack_bc = 0x7436b6;
          ShellExecuteA((HWND)0x0,"open",lpFile,(LPCSTR)0x0,(LPCSTR)0x0,0);
          local_40 = 0x3ea;
          local_3c = (undefined1 *)0x1;
          goto LAB_007438dd;
        }
        local_38 = (undefined1 *)0x3e9;
        (**(code **)(*DAT_00d76b9c + 0x10))();
        break;
      case 5:
        if (param_1[0x31] == 0) {
          ExceptionList = local_10;
          return 1;
        }
        FUN_00604210();
        uVar3 = FUN_006bbd90();
        if (uVar3 < (uint)param_1[0x31]) {
          local_1c = FUN_005f96d0();
          local_20 = 3;
          (**(code **)(*DAT_00d76b9c + 0x10))();
          (**(code **)(*DAT_00d76b9c + 0x80))();
          ExceptionList = local_10;
          return 1;
        }
        uVar3 = 0;
        if (param_1[0x31] != 0) {
          do {
            FUN_0070b6f0();
            FUN_008093a0();
            uVar3 = uVar3 + 1;
          } while (uVar3 < (uint)param_1[0x31]);
        }
        if (param_1[0x39] != 0) {
          FUN_00745a90();
          FUN_00636370();
          FUN_0068d5b0();
        }
        break;
      case 6:
        FUN_005ec360();
        FUN_00409770();
        local_8 = 1;
        FUN_005ec360();
        cVar2 = FUN_005ec040();
        if (((cVar2 != '\0') && (*(int **)(DAT_00d7b87c + 0x68) != (int *)0x0)) &&
           (uVar3 = (**(code **)(**(int **)(DAT_00d7b87c + 0x68) + 0x18))(),
           (uVar3 & 0xffff) / 1000 == 2)) {
          FUN_005ec360();
          FUN_004095b0();
        }
        pppppppuVar7 = (undefined4 *******)local_74[0];
        if (local_60 < 0x10) {
          pppppppuVar7 = local_74;
        }
        local_54 = (**(code **)(*DAT_00d7c4e4 + 0x40))();
        local_5c = 0xf6;
        local_58 = pppppppuVar7;
        (**(code **)(*DAT_00d76b9c + 0x10))();
        local_8 = 0xffffffff;
        FUN_006703d0();
      }
    }
  }
  else {
    if (uVar6 != 0x1f72) goto switchD_0074361a_caseD_2;
    local_30 = 0xd8;
    local_2c = 0x7a;
    local_28 = (ushort *)0x210a;
LAB_007438dd:
    (**(code **)(*DAT_00d76b9c + 0x10))();
  }
switchD_0074361a_caseD_2:
  if (uVar6 - 0x1389 < 10) {
    FUN_00742490();
  }
  if (((300 < uVar6) && (uVar6 < 0x130)) || (uVar6 - 0x137 < 3)) {
    if (0x136 < uVar6) {
      uVar6 = uVar6 - 10;
    }
    FUN_00742550();
  }
  if (uVar6 - 0x641 < 0xc) {
    cVar2 = FUN_006e3de0();
    if (cVar2 == '\0') {
      ExceptionList = local_10;
      return 1;
    }
    local_18 = (int *)0x3ea;
    local_14 = (undefined4 *)0x1;
    (**(code **)(*DAT_00d76b9c + 0x10))();
    FUN_007428a0();
    ExceptionList = local_10;
    return 1;
  }
  if (uVar6 - 0x673 < 0xc) {
    cVar2 = FUN_006e3de0();
    if (cVar2 == '\0') {
      ExceptionList = local_10;
      return 1;
    }
    local_18 = (int *)0x3ea;
    local_14 = (undefined4 *)0x1;
    (**(code **)(*DAT_00d76b9c + 0x10))();
    FUN_007428a0();
    ExceptionList = local_10;
    return 1;
  }
  if (uVar6 - 0x6a5 < 0xc) {
    cVar2 = FUN_006e3de0();
    if (cVar2 == '\0') {
      ExceptionList = local_10;
      return 1;
    }
    FUN_006bc060();
    iVar4 = ___RTDynamicCast();
    if (iVar4 == 0) {
      ExceptionList = local_10;
      return 1;
    }
    FUN_007f2160();
    local_14 = (undefined4 *)param_1[0x33];
    local_18 = param_1 + 0x32;
    cVar2 = FUN_00893b70();
    if (cVar2 != '\0') {
      ExceptionList = local_10;
      return 1;
    }
    FUN_0087bd80();
    iVar4 = FUN_00745c10();
    if (iVar4 == 0) {
      ExceptionList = local_10;
      return 1;
    }
    FUN_0073d450();
    ExceptionList = local_10;
    return 1;
  }
  if (uVar6 - 0x709 < 0xc) {
    cVar2 = FUN_006e3de0();
    if (cVar2 == '\0') {
      ExceptionList = local_10;
      return 1;
    }
    local_24 = (undefined1 *)0x0;
    cVar2 = FUN_006e3e40();
    if (cVar2 == '\0') {
      FUN_007f2160();
      local_14 = (undefined4 *)param_1[0x33];
      local_18 = param_1 + 0x32;
      cVar2 = FUN_00893b70();
      if (cVar2 != '\0') {
        ExceptionList = local_10;
        return 1;
      }
      FUN_0087bd80();
      iVar4 = FUN_00745c10();
      if (iVar4 == 0) {
        ExceptionList = local_10;
        return 1;
      }
      if (*(uint *)(iVar4 + 0x2c) < 0x10) {
        local_28 = (ushort *)(iVar4 + 0x18);
      }
      else {
        local_28 = *(ushort **)(iVar4 + 0x18);
      }
    }
    else {
      FUN_007f2160();
      local_14 = (undefined4 *)param_1[0x33];
      local_18 = param_1 + 0x32;
      cVar2 = FUN_00893b70();
      if (cVar2 != '\0') {
        ExceptionList = local_10;
        return 1;
      }
      FUN_0087bd80();
      puVar5 = (ushort *)FUN_00745c10();
      if (puVar5 == (ushort *)0x0) {
        ExceptionList = local_10;
        return 1;
      }
      cVar2 = FUN_0073e5a0();
      if (cVar2 != '\0') {
        local_14 = (undefined4 *)(uint)*puVar5;
        local_18 = (int *)0x101;
        (**(code **)(*DAT_00d76b9c + 0x10))();
        iVar4 = (**(code **)(*param_1 + 0x20))();
        local_1c = *(undefined4 *)(iVar4 + 4);
        local_20 = *(undefined4 *)(iVar4 + 8);
        local_14 = &local_20;
        local_18 = (int *)0x48;
        (**(code **)(*DAT_00d76b9c + 0x10))();
        ExceptionList = local_10;
        return 1;
      }
      iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))();
      if (iVar4 == 0) {
        ExceptionList = local_10;
        return 1;
      }
      if ((*(int *)(iVar4 + 0xa4) == 0x1d) || (*(int *)(iVar4 + 0xa4) == 0x3f)) goto LAB_0074404a;
      if (*(uint *)(puVar5 + 0x16) < 0x10) {
        local_28 = puVar5 + 0xc;
      }
      else {
        local_28 = *(ushort **)(puVar5 + 0xc);
      }
    }
    local_30 = 0x7a;
    local_34 = 0xd9;
    local_2c = _DAT_0000001c;
    (**(code **)(*DAT_00d76b9c + 0x10))();
    ExceptionList = local_10;
    return 1;
  }
  FUN_005ec360();
  cVar2 = FUN_005ec040();
  if (cVar2 != '\0') {
    if (uVar6 - 0x961 < 0xd) {
      cVar2 = FUN_006e3e40();
      if (cVar2 == '\0') {
        ExceptionList = local_10;
        return 1;
      }
      local_38 = (undefined1 *)&uStack_bc;
      puStack_c0 = &DAT_00c4f132;
      uStack_c4 = 0x743d0c;
      FUN_00409840();
      local_24 = auStack_d8;
      puStack_dc = &DAT_00c4f132;
      local_8 = 2;
      uStack_e0 = 0x743d25;
      FUN_00409840();
      local_3c = auStack_f4;
      local_8 = CONCAT31(local_8._1_3_,3);
      FUN_00409840(&DAT_00c4f132);
      local_8 = 0xffffffff;
      FUN_007417a0(*(undefined2 *)((int)param_1 + 0xea),_DAT_0000001c,1);
      ExceptionList = local_10;
      return 1;
    }
    if (uVar6 - 0x1771 < 0x16) {
      cVar2 = FUN_006e3e40();
      if (cVar2 == '\0') {
        ExceptionList = local_10;
        return 1;
      }
      FUN_00604210();
      iVar4 = FUN_006bbd90();
      if (iVar4 < 1) {
        local_14 = (undefined4 *)FUN_005f96d0();
        local_18 = (int *)0x3;
        (**(code **)(*DAT_00d76b9c + 0x10))();
        (**(code **)(*DAT_00d76b9c + 0x80))();
        ExceptionList = local_10;
        return 1;
      }
      FUN_0073d7e0();
      FUN_00636370();
    }
  }
  if ((uVar6 - 0x961 < 0xd) && ((*(byte *)(DAT_00d71368 + 0x24) & 0x20) != 0)) {
    cVar2 = FUN_006e3e40();
    if (cVar2 == '\0') {
      ExceptionList = local_10;
      return 1;
    }
    FUN_007f2160();
    local_14 = (undefined4 *)param_1[0x33];
    local_18 = param_1 + 0x32;
    cVar2 = FUN_00893b70();
    if (cVar2 != '\0') {
      ExceptionList = local_10;
      return 1;
    }
    FUN_0087bd80();
    puVar5 = (ushort *)FUN_00745c10();
    if (puVar5 == (ushort *)0x0) {
      ExceptionList = local_10;
      return 1;
    }
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))();
    if (iVar4 != 0) {
      if ((*(int *)(iVar4 + 0xa4) != 0x1d) && (*(int *)(iVar4 + 0xa4) != 0x3f)) {
        local_14 = (undefined4 *)(uint)*puVar5;
        local_18 = (int *)0x101;
        (**(code **)(*DAT_00d76b9c + 0x10))();
        iVar4 = (**(code **)(*param_1 + 0x20))();
        local_1c = *(undefined4 *)(iVar4 + 4);
        local_20 = *(undefined4 *)(iVar4 + 8);
        local_14 = &local_20;
        local_18 = (int *)0x48;
        (**(code **)(*DAT_00d76b9c + 0x10))();
        ExceptionList = local_10;
        return 1;
      }
      goto LAB_0074404a;
    }
  }
  if (0xc < uVar6 - 0x993) {
    ExceptionList = local_10;
    return 1;
  }
  if ((*(byte *)(DAT_00d71368 + 0x24) & 0x20) == 0) {
    ExceptionList = local_10;
    return 1;
  }
  cVar2 = FUN_006e3e40();
  if (cVar2 == '\0') {
    ExceptionList = local_10;
    return 1;
  }
  FUN_007f2160();
  local_14 = (undefined4 *)param_1[0x33];
  local_18 = param_1 + 0x32;
  cVar2 = FUN_00893b70();
  if (cVar2 != '\0') {
    ExceptionList = local_10;
    return 1;
  }
  FUN_0087bd80();
  puVar5 = (ushort *)FUN_00745c10();
  if (puVar5 == (ushort *)0x0) {
    ExceptionList = local_10;
    return 1;
  }
  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))();
  if (iVar4 == 0) {
    ExceptionList = local_10;
    return 1;
  }
  if ((*(int *)(iVar4 + 0xa4) != 0x1d) && (*(int *)(iVar4 + 0xa4) != 0x3f)) {
    local_14 = (undefined4 *)(uint)*puVar5;
    local_18 = (int *)0x101;
    (**(code **)(*DAT_00d76b9c + 0x10))();
    iVar4 = (**(code **)(*param_1 + 0x20))();
    local_44 = *(undefined4 *)(iVar4 + 4);
    local_48 = *(undefined4 *)(iVar4 + 8);
    local_4c = &local_48;
    local_50 = 0x48;
    (**(code **)(*DAT_00d76b9c + 0x10))();
    ExceptionList = local_10;
    return 1;
  }
LAB_0074404a:
  FUN_006364d0();
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00744090 @ 00744090 (365 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00744090(int param_1)

{
  int iVar1;
  float fVar2;
  short sVar3;
  int local_c;
  undefined4 local_8;
  
  fVar2 = _DAT_00d7136c;
  *(float *)(param_1 + 0x144) =
       (_DAT_00d7136c - *(float *)(param_1 + 0x148)) + *(float *)(param_1 + 0x144);
  *(float *)(param_1 + 0x148) = fVar2;
  if (_DAT_00c8bdb4 < *(float *)(param_1 + 0x144) !=
      (NAN(_DAT_00c8bdb4) || NAN(*(float *)(param_1 + 0x144)))) {
    local_c = -1;
    local_8 = 0;
    (**(code **)(**(int **)(param_1 + 0xa8) + 0xc))(&local_c);
    *(int *)(param_1 + 0x140) = *(int *)(param_1 + 0x140) + -1;
    if (*(int *)(param_1 + 0x140) < 1) {
      *(undefined4 *)(param_1 + 0x140) = 0;
    }
    *(int *)(param_1 + 0x154) = *(int *)(param_1 + 0x154) + 1;
    *(undefined4 *)(param_1 + 0x144) = 0;
    if (0xf < *(int *)(param_1 + 0x154)) {
      *(undefined4 *)(param_1 + 0x154) = 0;
      FUN_00741cd0();
    }
    FUN_00742da0();
    if ((*(int *)(param_1 + 0x140) == 0) && (*(int *)(param_1 + 0x10c) == 0)) {
      iVar1 = *(int *)(*(int *)(param_1 + 0xac) + 8);
      *(int *)(param_1 + 0x140) = (*(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0xc)) + -0x14;
      iVar1 = *(int *)(*(int *)(param_1 + 0xac) + 8);
      local_8 = *(undefined4 *)(iVar1 + 0x10);
      local_c = (*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 0xc)) + *(int *)(iVar1 + 0x14);
      (**(code **)(**(int **)(param_1 + 0xa8) + 0x10))(&local_c);
      *(short *)(param_1 + 0x15c) = *(short *)(param_1 + 0x15c) + 1;
      *(short *)(param_1 + 0x14e) = *(short *)(param_1 + 0x14e) + *(short *)(param_1 + 0x14c);
      *(undefined2 *)(param_1 + 0x14c) = 0;
      *(undefined2 *)(param_1 + 0x150) = 0;
      *(undefined4 *)(param_1 + 0x154) = 0;
      if (*(int *)(param_1 + 0x134) == 0) {
        sVar3 = 0;
      }
      else {
        sVar3 = (short)(*(int *)(param_1 + 0x138) - *(int *)(param_1 + 0x134) >> 1);
      }
      if (sVar3 <= *(short *)(param_1 + 0x15c)) {
        *(undefined2 *)(param_1 + 0x15c) = 0;
        *(undefined2 *)(param_1 + 0x14e) = 0;
      }
      *(float *)(param_1 + 0x148) = _DAT_00d7136c;
      *(undefined4 *)(param_1 + 0x144) = 0;
    }
  }
  return;
}



// --- FUN_00744200 @ 00744200 (112 bytes) ---

undefined4 __thiscall FUN_00744200(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  if (iVar1 == 0x160) {
    if (param_2[1] != 0) {
      FUN_0090e670(param_2[1] + 0x10);
      FUN_0073f410();
    }
  }
  else if (iVar1 == 0x1a5) {
    if (0 < param_2[1]) {
      FUN_00743050(param_2[1]);
      FUN_0073f410();
      return 1;
    }
  }
  else if (iVar1 == 0x3ea) {
    FUN_009bca80(param_1,0);
    return 1;
  }
  return 1;
}



// --- FUN_00744270 @ 00744270 (232 bytes) ---

void __fastcall FUN_00744270(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if ((((*(int *)(param_1 + 0xf8) != 0) &&
       (iVar3 = *(int *)(param_1 + 0xfc) - *(int *)(param_1 + 0xf8), iVar1 = iVar3 >> 0x1f,
       iVar3 / 0x1c + iVar1 != iVar1)) && (*(int *)(param_1 + 0xa8) != 0)) &&
     (*(char *)(*(int *)(param_1 + 0xa8) + 0x20) != '\0')) {
    FUN_00744090();
  }
  FUN_009bf130();
  if ((*(int *)(param_1 + 0xa8) != 0) && (*(char *)(*(int *)(param_1 + 0xa8) + 0x20) != '\0')) {
    iVar1 = **(int **)(param_1 + 0x108);
    while( true ) {
      iVar3 = *(int *)(param_1 + 0x108);
      if (param_1 == -0x104) {
        FUN_004dd294();
      }
      if (iVar1 == iVar3) break;
      if (param_1 == -0x104) {
        FUN_004dd294();
      }
      if (iVar1 == *(int *)(param_1 + 0x108)) {
        FUN_004dd294();
      }
      uVar2 = DAT_00d6fcd8;
      if (*(int *)(iVar1 + 0x10) != 0) {
        if (iVar1 == *(int *)(param_1 + 0x108)) {
          FUN_004dd294();
        }
        FUN_0047d4c0(uVar2);
      }
      FUN_00b36cd0();
    }
  }
  return;
}



// --- FUN_00744360 @ 00744360 (1220 bytes) ---

void __fastcall FUN_00744360(int param_1)

{
  char cVar1;
  undefined2 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  long lVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  char *****pppppcVar10;
  bool bVar11;
  char local_480 [1024];
  undefined1 local_80 [12];
  char ****local_74 [4];
  undefined4 local_64;
  uint local_60;
  char ****local_58 [4];
  undefined4 local_48;
  uint local_44;
  undefined1 local_40 [4];
  uint local_3c;
  undefined4 local_2c;
  uint local_28;
  undefined1 local_24 [4];
  uint local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c04c8f;
  local_10 = ExceptionList;
  uVar9 = *(uint *)(param_1 + 0x128);
  ExceptionList = &local_10;
  if (uVar9 < *(uint *)(param_1 + 0x124)) {
    ExceptionList = &local_10;
    FUN_004dd294();
  }
  local_18 = *(uint *)(param_1 + 0x124);
  if (*(uint *)(param_1 + 0x128) < local_18) {
    FUN_004dd294();
  }
  FUN_00605470(local_24,param_1 + 0x120,local_18,param_1 + 0x120,uVar9);
  FUN_005f9fb0();
  local_60 = 0xf;
  local_64 = 0;
  local_74[0] = (char ****)((uint)local_74[0] & 0xffffff00);
  local_44 = 0xf;
  local_48 = 0;
  local_58[0] = (char ****)((uint)local_58[0] & 0xffffff00);
  local_8 = 1;
  uVar9 = 0;
  local_14 = 0;
  do {
    while( true ) {
      local_1c = uVar9;
      if ((*(int *)(param_1 + 0xf8) == 0) ||
         ((uint)((*(int *)(param_1 + 0xfc) - *(int *)(param_1 + 0xf8)) / 0x1c) <= uVar9)) {
        if (0xf < local_44) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_58[0]);
        }
        local_48 = 0;
        local_44 = 0xf;
        local_58[0] = (char ****)((uint)local_58[0] & 0xffffff00);
        if (0xf < local_60) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_74[0]);
        }
        ExceptionList = local_10;
        return;
      }
      if ((*(int *)(param_1 + 0xf8) == 0) ||
         ((uint)((*(int *)(param_1 + 0xfc) - *(int *)(param_1 + 0xf8)) / 0x1c) <= uVar9)) {
        FUN_004dd294();
      }
      iVar4 = *(int *)(param_1 + 0xf8) + local_14;
      bVar11 = *(int *)(iVar4 + 0x14) != 0;
      if (*(uint *)(iVar4 + 0x18) < 0x10) {
        iVar4 = iVar4 + 4;
      }
      else {
        iVar4 = *(int *)(iVar4 + 4);
      }
      iVar4 = FUN_004fe2e0(iVar4,&DAT_00c99014,bVar11);
      if (((iVar4 == 0) && (bVar11)) && (bVar11)) break;
LAB_007447df:
      local_14 = local_14 + 0x1c;
      uVar9 = uVar9 + 1;
    }
    if ((*(int *)(param_1 + 0xf8) == 0) ||
       ((uint)((*(int *)(param_1 + 0xfc) - *(int *)(param_1 + 0xf8)) / 0x1c) <= uVar9)) {
      FUN_004dd294();
    }
    iVar4 = FUN_004ff830(&DAT_00c99014,1,1);
    if (iVar4 == -1) goto LAB_007447df;
    if ((*(int *)(param_1 + 0xf8) == 0) ||
       ((uint)((*(int *)(param_1 + 0xfc) - *(int *)(param_1 + 0xf8)) / 0x1c) <= uVar9)) {
      FUN_004dd294();
    }
    uVar5 = FUN_006030b0(local_40,1,iVar4 + -1);
    local_8._0_1_ = 2;
    FUN_004095b0(uVar5,0,0xffffffff);
    local_8 = CONCAT31(local_8._1_3_,1);
    if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_3c);
    }
    if ((*(int *)(param_1 + 0xf8) == 0) ||
       ((uint)((*(int *)(param_1 + 0xfc) - *(int *)(param_1 + 0xf8)) / 0x1c) <= uVar9)) {
      FUN_004dd294();
    }
    iVar7 = *(int *)(*(int *)(param_1 + 0xf8) + local_14 + 0x14);
    if ((*(int *)(param_1 + 0xf8) == 0) ||
       ((uint)((*(int *)(param_1 + 0xfc) - *(int *)(param_1 + 0xf8)) / 0x1c) <= local_1c)) {
      FUN_004dd294();
    }
    uVar5 = FUN_006030b0(local_40,iVar4 + 1,iVar7 - iVar4);
    local_8._0_1_ = 3;
    FUN_004095b0(uVar5,0,0xffffffff);
    local_8 = CONCAT31(local_8._1_3_,1);
    if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_3c);
    }
    pppppcVar10 = (char *****)local_74[0];
    if (local_60 < 0x10) {
      pppppcVar10 = local_74;
    }
    iVar4 = *DAT_00d7c4e4;
    lVar6 = _atol((char *)pppppcVar10);
    iVar4 = (**(code **)(iVar4 + 0x6c))(lVar6);
    if (iVar4 != 0) {
      local_18 = *(uint *)(iVar4 + 4);
      FUN_00746660(&local_18);
    }
    if (*(int *)(param_1 + 0x114) == 0) {
      local_18 = 0;
    }
    else {
      local_18 = (*(int *)(param_1 + 0x118) - *(int *)(param_1 + 0x114)) / 0x1c;
    }
    pppppcVar10 = (char *****)local_58[0];
    if (local_44 < 0x10) {
      pppppcVar10 = local_58;
    }
    iVar4 = 0;
    local_480[0] = '\0';
    _memset(local_480 + 1,0,0x3ff);
    cVar1 = *(char *)pppppcVar10;
    local_20 = DAT_00d44060;
    while (cVar1 != '\0') {
      iVar7 = FUN_004fe6a0(local_20,pppppcVar10);
      if (0 < iVar7) {
        do {
          local_480[iVar4] = *(char *)pppppcVar10;
          iVar4 = iVar4 + 1;
          pppppcVar10 = (char *****)((int)pppppcVar10 + 1);
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      if (iVar4 != 0) {
        local_480[iVar4] = '\0';
        iVar4 = 0;
        pcVar8 = local_480;
        local_28 = 0xf;
        local_2c = 0;
        local_3c = local_3c & 0xffffff00;
        do {
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        FUN_004096a0(local_480,(int)pcVar8 - (int)(local_480 + 1));
        local_8._0_1_ = 4;
        FUN_00500860(local_40);
        local_8 = CONCAT31(local_8._1_3_,1);
        if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_3c);
        }
      }
      cVar1 = *(char *)pppppcVar10;
    }
    iVar4 = *(int *)(param_1 + 0x114);
    if (iVar4 != 0) {
      iVar4 = (*(int *)(param_1 + 0x118) - iVar4) / 0x1c;
    }
    local_20 = iVar4 - local_18 & 0xffff;
    uVar9 = *(uint *)(param_1 + 0x134);
    if ((uVar9 == 0) ||
       ((uint)((int)(*(int *)(param_1 + 0x13c) - uVar9) >> 1) <=
        (uint)((int)(*(int *)(param_1 + 0x138) - uVar9) >> 1))) {
      uVar3 = *(uint *)(param_1 + 0x138);
      if (uVar3 < uVar9) {
        FUN_004dd294();
      }
      FUN_005fce90(local_80,param_1 + 0x130,uVar3,&local_20);
      uVar9 = local_1c;
      goto LAB_007447df;
    }
    puVar2 = *(undefined2 **)(param_1 + 0x138);
    local_14 = local_14 + 0x1c;
    *puVar2 = (short)(iVar4 - local_18);
    *(undefined2 **)(param_1 + 0x138) = puVar2 + 1;
    uVar9 = local_1c + 1;
  } while( true );
}



// --- FUN_00744840 @ 00744840 (148 bytes) ---

void __fastcall FUN_00744840(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = **(int **)(param_1 + 0xcc);
  while( true ) {
    iVar2 = *(int *)(param_1 + 0xcc);
    if (param_1 == -200) {
      FUN_004dd294();
    }
    if (iVar1 == iVar2) break;
    if (param_1 == -200) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(param_1 + 0xcc)) {
      FUN_004dd294();
    }
    FUN_00745ca0(iVar1 + 0x10);
    FUN_008452b0();
  }
  FUN_0074a3f0(*(undefined4 *)(*(int *)(param_1 + 0xcc) + 4));
  *(int *)(*(int *)(param_1 + 0xcc) + 4) = *(int *)(param_1 + 0xcc);
  *(undefined4 *)(param_1 + 0xd0) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(param_1 + 0xcc);
  *(int *)(*(int *)(param_1 + 0xcc) + 8) = *(int *)(param_1 + 0xcc);
  return;
}



// --- FUN_007448e0 @ 007448e0 (246 bytes) ---

void __fastcall FUN_007448e0(undefined4 *param_1)

{
  int *piVar1;
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c04d11;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = CItemMallNewWnd::vftable;
  local_8 = 8;
  local_14 = param_1;
  FUN_00744840();
  if (param_1[0x29] != 0) {
    piVar1 = (int *)FUN_006cf980();
    (**(code **)(*piVar1 + 4))(param_1[0x29]);
    param_1[0x29] = 0;
  }
  if (param_1[0x4d] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x4d]);
  }
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  if (param_1[0x49] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x49]);
  }
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  if (param_1[0x45] != 0) {
    FUN_004fd590(param_1[0x45],param_1[0x46],param_1 + 0x44,local_14);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x45]);
  }
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  local_8 = CONCAT31(local_8._1_3_,4);
  FUN_00b2a000(local_1c,param_1 + 0x41,*(undefined4 *)param_1[0x42],param_1 + 0x41,
               (undefined4 *)param_1[0x42]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x42]);
}



// --- FUN_00744a90 @ 00744a90 (613 bytes) ---

void __fastcall FUN_00744a90(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [4];
  uint local_1c;
  int local_18;
  uint local_14;
  int local_10;
  uint local_c;
  int local_8;
  
  local_c = 99;
  local_8 = param_1;
  FUN_007f2160(&local_18,&local_c);
  uVar4 = *(uint *)(param_1 + 0xcc);
  if ((local_18 == 0) || (local_18 != param_1 + 200)) {
    FUN_004dd294();
  }
  if (local_14 != uVar4) {
    local_14 = *(uint *)(param_1 + 0xfc);
    if (local_14 < *(uint *)(param_1 + 0xf8)) {
      FUN_004dd294();
    }
    local_c = *(uint *)(param_1 + 0xf8);
    if (*(uint *)(param_1 + 0xfc) < local_c) {
      FUN_004dd294();
    }
    FUN_005fd130(local_20,param_1 + 0xf4,local_c,param_1 + 0xf4,local_14);
  }
  local_14 = 99;
  FUN_007f2160(&local_10,&local_14);
  iVar3 = local_10;
  local_14 = *(uint *)(param_1 + 0xcc);
  if ((local_10 == 0) || (local_10 != param_1 + 200)) {
    FUN_004dd294();
  }
  uVar4 = local_c;
  if (local_c != local_14) {
    if (iVar3 == 0) {
      FUN_004dd294();
    }
    if (uVar4 == *(uint *)(iVar3 + 4)) {
      FUN_004dd294();
    }
    local_14 = **(uint **)(uVar4 + 0x14);
    local_18 = uVar4 + 0x10;
    while( true ) {
      uVar1 = local_14;
      iVar3 = local_18;
      if (local_c == *(uint *)(local_10 + 4)) {
        FUN_004dd294();
      }
      local_1c = *(uint *)(uVar4 + 0x14);
      if ((iVar3 == 0) || (iVar3 != uVar4 + 0x10)) {
        FUN_004dd294();
      }
      if (uVar1 == local_1c) break;
      if (iVar3 == 0) {
        FUN_004dd294();
      }
      if (uVar1 == *(uint *)(iVar3 + 4)) {
        FUN_004dd294();
      }
      FUN_00500860(*(int *)(uVar1 + 0x10) + 0x14);
      if (local_c == *(uint *)(local_10 + 4)) {
        FUN_004dd294();
      }
      FUN_00b299c0(&local_28,iVar3,uVar1);
      FUN_00b36cd0();
    }
    local_14 = 99;
    FUN_00745b00(&local_30,&local_14);
    local_14 = 0;
    FUN_00745bd0(local_30,local_2c,local_28,local_24,&local_14,0);
    FUN_0074a460(&local_28,local_30,local_2c,local_28,local_24);
    param_1 = local_8;
  }
  uVar4 = *(uint *)(param_1 + 0x118);
  if (uVar4 < *(uint *)(param_1 + 0x114)) {
    FUN_004dd294();
  }
  local_c = *(uint *)(param_1 + 0x114);
  if (*(uint *)(param_1 + 0x118) < local_c) {
    FUN_004dd294();
  }
  if (local_c != uVar4) {
    uVar2 = *(uint *)(param_1 + 0x118);
    uVar1 = local_c + ((int)(uVar2 - uVar4) / 0x1c) * 0x1c;
    if (uVar4 != uVar2) {
      local_14 = local_c - uVar4;
      local_c = uVar1;
      do {
        FUN_004095b0(uVar4,0,0xffffffff);
        uVar4 = uVar4 + 0x1c;
        uVar1 = local_c;
      } while (uVar4 != uVar2);
    }
    local_c = uVar1;
    FUN_004fd590(local_c,*(undefined4 *)(param_1 + 0x118),param_1 + 0x110,local_14);
    *(uint *)(param_1 + 0x118) = local_c;
  }
  FUN_00744360();
  return;
}



// --- FUN_00744d00 @ 00744d00 (511 bytes) ---

undefined4 * __fastcall FUN_00744d00(undefined4 *param_1)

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
  puStack_c = &LAB_00c04d9e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = param_1;
  FUN_009bf5e0();
  *param_1 = CItemMallNewWnd::vftable;
  param_1[0x2a] = 0;
  *(undefined2 *)(param_1 + 0x2c) = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  iVar1 = FUN_00893c20();
  param_1[0x33] = iVar1;
  *(undefined1 *)(iVar1 + 0x1d) = 1;
  *(undefined4 *)(param_1[0x33] + 4) = param_1[0x33];
  *(undefined4 *)param_1[0x33] = param_1[0x33];
  *(undefined4 *)(param_1[0x33] + 8) = param_1[0x33];
  param_1[0x34] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  *(undefined2 *)(param_1 + 0x3a) = 0;
  *(undefined2 *)((int)param_1 + 0xea) = 0;
  *(undefined2 *)(param_1 + 0x3b) = 0;
  *(undefined2 *)((int)param_1 + 0xee) = 0;
  *(undefined1 *)(param_1 + 0x3c) = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  local_8._0_1_ = 4;
  iVar1 = FUN_00b28680();
  param_1[0x42] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0x42] + 4) = param_1[0x42];
  *(undefined4 *)param_1[0x42] = param_1[0x42];
  *(undefined4 *)(param_1[0x42] + 8) = param_1[0x42];
  param_1[0x43] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x51] = 0;
  local_8._0_1_ = 8;
  param_1[0x52] = 0;
  param_1[0x50] = 0;
  *(undefined2 *)(param_1 + 0x53) = 0;
  *(undefined2 *)(param_1 + 0x54) = 0;
  param_1[0x55] = 0;
  FUN_009c0290(0x7a);
  FUN_009bf5a0();
  local_14 = FUN_00401370(0x1c);
  local_8._0_1_ = 9;
  if (local_14 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_007472b0();
  }
  local_8 = CONCAT31(local_8._1_3_,8);
  param_1[0x29] = iVar1;
  if (iVar1 != 0) {
    local_14 = 0x7a;
    FUN_006e4680(local_24,&local_14);
    puVar2 = (undefined4 *)FUN_006cf980();
    (**(code **)*puVar2)(param_1[0x29]);
  }
  if (param_1[0x29] == 0) {
    FUN_004fe8f0(0,"Create ItemMallWnd Cursor failed!!","error.log","..\\ItemMallNewWnd.cpp",0x169);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00744f00 @ 00744f00 (1411 bytes) ---

void __thiscall FUN_00744f00(int param_1,int param_2)

{
  undefined2 *puVar1;
  uint uVar2;
  undefined1 local_94 [36];
  int local_70;
  int local_68;
  undefined2 local_64;
  undefined2 *local_60;
  undefined2 local_5c;
  undefined2 *local_58;
  undefined1 local_54 [16];
  undefined2 local_44;
  undefined1 local_40 [12];
  int local_34;
  undefined1 local_30 [4];
  int local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c04dc0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_34 = param_1;
  if (*(short *)(param_2 + 0x10) != *(short *)(param_1 + 0xb0)) {
    ExceptionList = &local_10;
    FUN_00744840();
    *(undefined2 *)(param_1 + 0xb0) = *(undefined2 *)(param_2 + 0x10);
  }
  uVar2 = 0;
LAB_00744f50:
  do {
    if ((*(int *)(param_2 + 0x18) == 0) ||
       ((uint)(*(int *)(param_2 + 0x1c) - *(int *)(param_2 + 0x18) >> 1) <= uVar2)) {
      FUN_0073ff90();
      FUN_00744a90();
      ExceptionList = local_10;
      return;
    }
    puVar1 = (undefined2 *)FUN_00401370();
    if (puVar1 != (undefined2 *)0x0) {
      *(undefined4 *)(puVar1 + 0x16) = 0xf;
      *(undefined4 *)(puVar1 + 0x14) = 0;
      *(undefined1 *)(puVar1 + 0xc) = 0;
      if ((*(int *)(param_2 + 0x38) == 0) ||
         ((uint)(*(int *)(param_2 + 0x3c) - *(int *)(param_2 + 0x38) >> 1) <= uVar2)) {
        FUN_004dd294();
      }
      *puVar1 = *(undefined2 *)(*(int *)(param_2 + 0x38) + uVar2 * 2);
      if ((*(int *)(param_2 + 0x48) == 0) ||
         ((uint)(*(int *)(param_2 + 0x4c) - *(int *)(param_2 + 0x48) >> 1) <= uVar2)) {
        FUN_004dd294();
      }
      puVar1[1] = *(undefined2 *)(*(int *)(param_2 + 0x48) + uVar2 * 2);
      if ((*(int *)(param_2 + 0x58) == 0) ||
         ((uint)(*(int *)(param_2 + 0x5c) - *(int *)(param_2 + 0x58) >> 2) <= uVar2)) {
        FUN_004dd294();
      }
      *(undefined4 *)(puVar1 + 2) = *(undefined4 *)(*(int *)(param_2 + 0x58) + uVar2 * 4);
      if ((*(int *)(param_2 + 0x68) == 0) ||
         ((uint)(*(int *)(param_2 + 0x6c) - *(int *)(param_2 + 0x68) >> 2) <= uVar2)) {
        FUN_004dd294();
      }
      *(undefined4 *)(puVar1 + 4) = *(undefined4 *)(*(int *)(param_2 + 0x68) + uVar2 * 4);
      if ((*(int *)(param_2 + 0x78) == 0) ||
         ((uint)(*(int *)(param_2 + 0x7c) - *(int *)(param_2 + 0x78) >> 1) <= uVar2)) {
        FUN_004dd294();
      }
      puVar1[6] = *(undefined2 *)(*(int *)(param_2 + 0x78) + uVar2 * 2);
      if ((*(int *)(param_2 + 0x88) == 0) ||
         ((uint)(*(int *)(param_2 + 0x8c) - *(int *)(param_2 + 0x88) >> 2) <= uVar2)) {
        FUN_004dd294();
      }
      *(undefined4 *)(puVar1 + 8) = *(undefined4 *)(*(int *)(param_2 + 0x88) + uVar2 * 4);
      if ((*(int *)(param_2 + 0x98) == 0) ||
         ((uint)((*(int *)(param_2 + 0x9c) - *(int *)(param_2 + 0x98)) / 0x1c) <= uVar2)) {
        FUN_004dd294();
      }
      FUN_004095b0();
      if ((*(int *)(param_2 + 0xa8) == 0) ||
         ((uint)(*(int *)(param_2 + 0xac) - *(int *)(param_2 + 0xa8) >> 1) <= uVar2)) {
        FUN_004dd294();
      }
      puVar1[0x18] = *(undefined2 *)(*(int *)(param_2 + 0xa8) + uVar2 * 2);
      if ((*(int *)(param_2 + 0xb8) == 0) ||
         ((uint)(*(int *)(param_2 + 0xbc) - *(int *)(param_2 + 0xb8) >> 1) <= uVar2)) {
        FUN_004dd294();
      }
      puVar1[0x19] = *(undefined2 *)(*(int *)(param_2 + 0xb8) + uVar2 * 2);
      if ((*(int *)(param_2 + 200) == 0) ||
         ((uint)(*(int *)(param_2 + 0xcc) - *(int *)(param_2 + 200) >> 1) <= uVar2)) {
        FUN_004dd294();
      }
      puVar1[0x1a] = *(undefined2 *)(*(int *)(param_2 + 200) + uVar2 * 2);
      if ((*(int *)(param_2 + 0xd8) == 0) ||
         ((uint)(*(int *)(param_2 + 0xdc) - *(int *)(param_2 + 0xd8) >> 1) <= uVar2)) {
        FUN_004dd294();
      }
      puVar1[0x1b] = *(undefined2 *)(*(int *)(param_2 + 0xd8) + uVar2 * 2);
      if ((*(int *)(param_2 + 0xe8) == 0) ||
         ((uint)(*(int *)(param_2 + 0xec) - *(int *)(param_2 + 0xe8) >> 2) <= uVar2)) {
        FUN_004dd294();
      }
      *(undefined4 *)(puVar1 + 0x1c) = *(undefined4 *)(*(int *)(param_2 + 0xe8) + uVar2 * 4);
      if ((*(int *)(param_2 + 0x18) == 0) ||
         ((uint)(*(int *)(param_2 + 0x1c) - *(int *)(param_2 + 0x18) >> 1) <= uVar2)) {
        FUN_004dd294();
      }
      local_14 = local_34 + 200;
      FUN_007f2160();
      local_70 = *(int *)(local_14 + 4);
      if ((local_24 == 0) || (local_24 != local_14)) {
        FUN_004dd294();
      }
      if (local_20 == local_70) {
        local_2c = FUN_00b28680();
        *(undefined1 *)(local_2c + 0x15) = 1;
        *(int *)(local_2c + 4) = local_2c;
        *(int *)local_2c = local_2c;
        *(int *)(local_2c + 8) = local_2c;
        local_28 = 0;
        local_8 = 0;
        if ((*(int *)(param_2 + 0x28) == 0) ||
           ((uint)(*(int *)(param_2 + 0x2c) - *(int *)(param_2 + 0x28) >> 1) <= uVar2)) {
          FUN_004dd294();
        }
        local_5c = *(undefined2 *)(*(int *)(param_2 + 0x28) + uVar2 * 2);
        local_58 = puVar1;
        FUN_0084c410();
        FUN_00802010(local_30);
        if ((*(int *)(param_2 + 0x18) == 0) ||
           ((uint)(*(int *)(param_2 + 0x1c) - *(int *)(param_2 + 0x18) >> 1) <= uVar2)) {
          FUN_004dd294();
        }
        puVar1 = (undefined2 *)
                 FUN_008022b0(local_54,*(undefined2 *)(*(int *)(param_2 + 0x18) + uVar2 * 2));
        local_44 = *puVar1;
        local_8._0_1_ = 1;
        FUN_00802010();
        local_8._0_1_ = 2;
        FUN_008028c0();
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_00b2a000(local_94,local_40);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0();
      }
      if ((*(int *)(param_2 + 0x28) == 0) ||
         ((uint)(*(int *)(param_2 + 0x2c) - *(int *)(param_2 + 0x28) >> 1) <= uVar2)) {
        FUN_004dd294();
      }
      local_14 = *(int *)(param_2 + 0x28) + uVar2 * 2;
      if (local_24 == 0) {
        FUN_004dd294();
      }
      if (local_20 == *(int *)(local_24 + 4)) {
        FUN_004dd294();
      }
      local_14 = local_20 + 0x10;
      FUN_008a7e30();
      if (local_20 == *(int *)(local_24 + 4)) {
        FUN_004dd294();
      }
      local_68 = *(int *)(local_14 + 4);
      if ((local_1c == 0) || (local_1c != local_14)) {
        FUN_004dd294();
      }
      if (local_18 == local_68) {
        if ((*(int *)(param_2 + 0x28) == 0) ||
           ((uint)(*(int *)(param_2 + 0x2c) - *(int *)(param_2 + 0x28) >> 1) <= uVar2)) {
          FUN_004dd294();
        }
        local_64 = *(undefined2 *)(*(int *)(param_2 + 0x28) + uVar2 * 2);
        local_60 = puVar1;
        if (local_20 == *(int *)(local_24 + 4)) {
          FUN_004dd294();
        }
        FUN_0084c410();
        uVar2 = uVar2 + 1;
        goto LAB_00744f50;
      }
      if (local_1c == 0) {
        FUN_004dd294();
      }
      if (local_18 == *(int *)(local_1c + 4)) {
        FUN_004dd294();
      }
      if (*(int *)(local_18 + 0x10) != 0) {
        if (local_18 == *(int *)(local_1c + 4)) {
          FUN_004dd294();
        }
        local_14 = *(int *)(local_18 + 0x10);
        if (local_14 != 0) {
          if (0xf < *(uint *)(local_14 + 0x2c)) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0();
          }
          *(undefined4 *)(local_14 + 0x2c) = 0xf;
          *(undefined4 *)(local_14 + 0x28) = 0;
          *(undefined1 *)(local_14 + 0x18) = 0;
                    /* WARNING: Subroutine does not return */
          FUN_004013b0();
        }
        if (local_18 == *(int *)(local_1c + 4)) {
          FUN_004dd294();
        }
        *(undefined4 *)(local_18 + 0x10) = 0;
      }
      if (local_18 == *(int *)(local_1c + 4)) {
        FUN_004dd294();
      }
      *(undefined2 **)(local_18 + 0x10) = puVar1;
    }
    uVar2 = uVar2 + 1;
  } while( true );
}



// --- FUN_00745520 @ 00745520 (868 bytes) ---

undefined4 __thiscall FUN_00745520(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined1 local_3c [12];
  undefined1 local_30 [4];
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
  
  iVar1 = *param_2;
  if (iVar1 < 0x3ea) {
    if (iVar1 == 0x3e9) {
      cVar2 = FUN_009bf710();
      if (cVar2 != '\0') {
        FUN_009bfcb0();
      }
      (**(code **)(*param_1 + 0x5c))(1);
      FUN_0073d220();
      FUN_0073ff90();
      FUN_0073de80();
      FUN_00636480();
      FUN_00636420((short)param_1[0x2c]);
      if ((char)param_1[0x3c] != '\0') {
        FUN_006363d0();
        *(undefined1 *)(param_1 + 0x3c) = 0;
      }
      FUN_00742490(0x1389);
      return 1;
    }
    switch(iVar1 + -0xe0) {
    case 0:
      FUN_0073d220();
      return 1;
    case 1:
      FUN_00744f00(param_2[1]);
      return 1;
    case 2:
      FUN_00747180(param_2[1] + 0x10);
      FUN_0073de80();
      return 1;
    case 3:
      if ((short)param_2[1] == 0) {
        FUN_006363d0();
        local_c = 0x3ea;
        local_8 = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x7b,&local_c);
        return 1;
      }
      break;
    case 4:
      iVar1 = param_2[1];
      if (iVar1 != 0) {
        FUN_00adabb0(local_30);
        uVar3 = FUN_00745a50(local_3c);
        cVar2 = FUN_007459f0(uVar3);
        while (cVar2 != '\0') {
          piVar4 = (int *)FUN_00745970();
          if (*piVar4 == iVar1) {
            FUN_00747110(local_30,0,local_2c,local_28);
            break;
          }
          FUN_007459c0();
          uVar3 = FUN_00745a50(local_3c);
          cVar2 = FUN_007459f0(uVar3);
        }
        FUN_0073de80();
        if (0x13 < (uint)param_1[0x31]) {
          *(undefined1 *)(param_1 + 0x3c) = 1;
        }
      }
      if (param_1[0x39] == 0) {
        return 1;
      }
      if (iVar1 == 0) {
        FUN_005f3210();
      }
      FUN_00604210();
      uVar5 = FUN_006bbd90();
      if ((uint)param_1[0x31] <= uVar5) {
        if (param_1[0x39] == 0) {
          return 1;
        }
        puVar6 = (undefined4 *)FUN_00745a90(0);
        FUN_00636370(*puVar6);
        FUN_0068d5b0();
        return 1;
      }
      local_10 = FUN_005f96d0(0x2361);
      local_14 = 3;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_14);
      (**(code **)(*DAT_00d76b9c + 0x80))(2);
      goto LAB_0074586e;
    }
  }
  else {
    if (iVar1 != 0x3ea) {
      if (iVar1 != 0x3ed) {
        return 1;
      }
      cVar2 = FUN_009bf150();
      if (cVar2 != '\0') {
        local_1c = 0x3ea;
        local_18 = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x7a,&local_1c);
        return 1;
      }
      param_2 = (int *)0x3e9;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x7a,&param_2);
      return 1;
    }
    (**(code **)(*param_1 + 0x5c))(0);
    local_24 = 0x3ea;
    local_20 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x7b,&local_24);
    if (DAT_00d76e50 != (int *)0x0) {
      (**(code **)(*DAT_00d76e50 + 0xa4))();
    }
    if (DAT_00d76e54 != (int *)0x0) {
      (**(code **)(*DAT_00d76e54 + 0xa4))();
    }
    if (DAT_00d76e58 != (int *)0x0) {
      (**(code **)(*DAT_00d76e58 + 0xa4))();
    }
    if (param_1[0x39] == 0) {
      return 1;
    }
LAB_0074586e:
    FUN_005f3210();
  }
  return 1;
}



// --- FUN_007458a0 @ 007458a0 (42 bytes) ---

void __thiscall FUN_007458a0(int *param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  
  param_1[1] = param_3;
  *param_1 = param_2;
  iVar1 = param_4[1];
  param_1[2] = *param_4 + param_2;
  param_1[3] = iVar1 + param_3;
  return;
}



// --- FUN_007458d0 @ 007458d0 (19 bytes) ---

int __fastcall FUN_007458d0(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  return *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 3;
}



// --- FUN_007458f0 @ 007458f0 (46 bytes) ---

undefined4 * __thiscall FUN_007458f0(undefined4 *param_1,byte param_2)

{
  *param_1 = CSerialNumberNewWnd::vftable;
  DAT_00d76e50 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00745930 @ 00745930 (46 bytes) ---

undefined4 * __thiscall FUN_00745930(undefined4 *param_1,byte param_2)

{
  *param_1 = CCheckBuyAmountDlg::vftable;
  DAT_00d76e54 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00745970 @ 00745970 (67 bytes) ---

undefined4 __fastcall FUN_00745970(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 8);
  if (*(int *)(param_1 + 4) == 0) {
    FUN_004dd294();
  }
  if ((uint)(*(int *)(*(int *)(param_1 + 4) + 0x10) + *(int *)(*(int *)(param_1 + 4) + 0xc)) <=
      *(uint *)(param_1 + 8)) {
    FUN_004dd294();
  }
  iVar2 = *(int *)(param_1 + 4);
  if (*(uint *)(iVar2 + 8) <= uVar1) {
    return *(undefined4 *)(*(int *)(iVar2 + 4) + (uVar1 - *(uint *)(iVar2 + 8)) * 4);
  }
  return *(undefined4 *)(*(int *)(iVar2 + 4) + uVar1 * 4);
}



// --- FUN_007459c0 @ 007459c0 (41 bytes) ---

int __fastcall FUN_007459c0(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    FUN_004dd294();
  }
  if ((uint)(*(int *)(*(int *)(param_1 + 4) + 0x10) + *(int *)(*(int *)(param_1 + 4) + 0xc)) <=
      *(uint *)(param_1 + 8)) {
    FUN_004dd294();
  }
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return param_1;
}



// --- FUN_007459f0 @ 007459f0 (46 bytes) ---

undefined4 __thiscall FUN_007459f0(int param_1,int param_2)

{
  if ((*(int *)(param_1 + 4) == 0) || (*(int *)(param_1 + 4) != *(int *)(param_2 + 4))) {
    FUN_004dd294();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 8) >> 8),
                  *(int *)(param_1 + 8) != *(int *)(param_2 + 8));
}



// --- FUN_00745a20 @ 00745a20 (37 bytes) ---

undefined4 __fastcall FUN_00745a20(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    return 1;
  }
  iVar1 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4);
  return CONCAT31((int3)(iVar1 >> 10),iVar1 >> 2 == 0);
}



// --- FUN_00745a50 @ 00745a50 (49 bytes) ---

undefined4 * __thiscall FUN_00745a50(int param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(param_1 + 0xc);
  uVar2 = *(int *)(param_1 + 0x10) + uVar1;
  *param_2 = 0;
  if (uVar2 < uVar1) {
    FUN_004dd294();
  }
  param_2[1] = param_1;
  param_2[2] = uVar2;
  return param_2;
}



// --- FUN_00745a90 @ 00745a90 (107 bytes) ---

int __thiscall FUN_00745a90(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0x10) + uVar2 < uVar2) {
    FUN_004dd294();
  }
  uVar2 = uVar2 + param_2;
  if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar2) ||
     (uVar2 < *(uint *)(param_1 + 0xc))) {
    FUN_004dd294();
  }
  uVar1 = uVar2 >> 2;
  if ((uint)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0xc)) <= uVar2) {
    FUN_004dd294();
  }
  if (*(uint *)(param_1 + 8) <= uVar1) {
    uVar1 = uVar1 - *(uint *)(param_1 + 8);
  }
  return *(int *)(*(int *)(param_1 + 4) + uVar1 * 4) + (uVar2 & 3) * 4;
}



// --- FUN_00745b00 @ 00745b00 (102 bytes) ---

void __thiscall FUN_00745b00(int param_1,int *param_2,short *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar4 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)puVar4[1] + 0x1d) == '\0') {
    puVar1 = (undefined4 *)puVar4[1];
    do {
      if (*param_3 < *(short *)(puVar1 + 3)) {
        puVar2 = (undefined4 *)*puVar1;
        puVar4 = puVar1;
      }
      else {
        puVar2 = (undefined4 *)puVar1[2];
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x1d) == '\0');
  }
  puVar1 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)puVar1[1] + 0x1d) == '\0') {
    puVar2 = (undefined4 *)puVar1[1];
    do {
      if (*(short *)(puVar2 + 3) < *param_3) {
        puVar3 = (undefined4 *)puVar2[2];
      }
      else {
        puVar3 = (undefined4 *)*puVar2;
        puVar1 = puVar2;
      }
      puVar2 = puVar3;
    } while (*(char *)((int)puVar3 + 0x1d) == '\0');
  }
  param_2[1] = (int)puVar1;
  *param_2 = param_1;
  param_2[2] = param_1;
  param_2[3] = (int)puVar4;
  return;
}



// --- FUN_00745b70 @ 00745b70 (94 bytes) ---

undefined4 __thiscall FUN_00745b70(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 8);
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 0) {
    FUN_004dd294();
  }
  uVar3 = iVar1 + param_2;
  if ((*(int *)(iVar2 + 0x10) + *(uint *)(iVar2 + 0xc) < uVar3) || (uVar3 < *(uint *)(iVar2 + 0xc)))
  {
    FUN_004dd294();
  }
  if ((uint)(*(int *)(iVar2 + 0x10) + *(int *)(iVar2 + 0xc)) <= uVar3) {
    FUN_004dd294();
  }
  if (*(uint *)(iVar2 + 8) <= uVar3) {
    return *(undefined4 *)(*(int *)(iVar2 + 4) + (uVar3 - *(uint *)(iVar2 + 8)) * 4);
  }
  return *(undefined4 *)(*(int *)(iVar2 + 4) + uVar3 * 4);
}



// --- FUN_00745bd0 @ 00745bd0 (55 bytes) ---

void FUN_00745bd0(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  while( true ) {
    if ((param_1 == 0) || (param_1 != param_3)) {
      FUN_004dd294();
    }
    if (param_2 == param_4) break;
    *param_5 = *param_5 + 1;
    FUN_008452b0();
  }
  return;
}



// --- FUN_00745c10 @ 00745c10 (94 bytes) ---

undefined4 FUN_00745c10(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined1 local_14 [12];
  int local_8;
  
  piVar3 = (int *)FUN_008a7e30(local_14,&stack0x00000008);
  iVar1 = *piVar3;
  local_8 = *(int *)(param_1 + 4);
  iVar2 = piVar3[1];
  if ((iVar1 == 0) || (iVar1 != param_1)) {
    FUN_004dd294();
  }
  if (iVar2 != local_8) {
    if (iVar1 == 0) {
      FUN_004dd294();
    }
    if (iVar2 == *(int *)(iVar1 + 4)) {
      FUN_004dd294();
    }
    return *(undefined4 *)(iVar2 + 0x10);
  }
  return 0;
}



// --- FUN_00745c70 @ 00745c70 (30 bytes) ---

undefined4 __thiscall FUN_00745c70(undefined4 param_1,byte param_2)

{
  FUN_0073ddd0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00745ca0 @ 00745ca0 (204 bytes) ---

void FUN_00745ca0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = **(int **)(param_1 + 4);
  while( true ) {
    iVar2 = *(int *)(param_1 + 4);
    if (param_1 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == iVar2) {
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
    if (param_1 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(param_1 + 4)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(iVar1 + 0x10);
    if (iVar2 != 0) break;
    FUN_00b36cd0();
  }
  if (0xf < *(uint *)(iVar2 + 0x2c)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(iVar2 + 0x18));
  }
  *(undefined4 *)(iVar2 + 0x2c) = 0xf;
  *(undefined4 *)(iVar2 + 0x28) = 0;
  *(undefined1 *)(iVar2 + 0x18) = 0;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar2);
}



