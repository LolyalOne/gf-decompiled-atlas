// Address:   0x00b18c20
// Name:      FUN_00b18c20
// Size:      2310 bytes
// Signature: undefined FUN_00b18c20()
// Callers:   0x00b14e00 (FUN_00b14e00)


undefined4 *
FUN_00b18c20(undefined1 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined1 param_5
            ,int param_6,undefined4 param_7,undefined4 param_8,undefined1 param_9,int param_10,
            undefined4 param_11,undefined4 param_12,undefined1 param_13,int param_14,
            undefined4 param_15,undefined4 param_16,undefined1 param_17,int param_18,
            undefined4 param_19,undefined4 param_20,undefined1 param_21,int param_22,
            undefined4 param_23,undefined4 param_24,undefined1 param_25,int param_26,
            undefined4 param_27,undefined4 param_28,undefined1 param_29,int param_30,
            undefined4 param_31,undefined4 param_32,undefined1 param_33,int param_34,
            undefined4 param_35,undefined4 param_36,undefined1 param_37,int param_38,
            undefined4 param_39,undefined4 param_40,undefined1 param_41,int param_42,
            undefined4 param_43,undefined4 param_44,undefined4 param_45,undefined1 param_46,
            int param_47,undefined4 param_48,undefined4 param_49,undefined1 param_50,int param_51,
            undefined4 param_52,undefined4 param_53,undefined1 param_54,int param_55,
            undefined4 param_56,undefined4 param_57,undefined1 param_58,int *param_59,int *param_60,
            undefined4 param_61,undefined1 param_62,int param_63,undefined4 param_64,
            undefined4 param_65,uint param_66,uint *param_67)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint *puVar9;
  undefined4 *in_ECX;
  uint uVar10;
  int *piVar11;
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined4 *local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c313e7;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  in_ECX[1] = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  *in_ECX = &PTR_FUN_00cc0dec;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0;
  in_ECX[0x21] = 0;
  in_ECX[0x22] = 0;
  in_ECX[0x23] = 0;
  in_ECX[0x25] = 0;
  in_ECX[0x26] = 0;
  in_ECX[0x27] = 0;
  in_ECX[0x29] = 0;
  in_ECX[0x2a] = 0;
  in_ECX[0x2b] = 0;
  in_ECX[0x2d] = 0;
  in_ECX[0x2e] = 0;
  in_ECX[0x2f] = 0;
  in_ECX[0x30] = 0;
  in_ECX[0x32] = 0;
  in_ECX[0x33] = 0;
  in_ECX[0x34] = 0;
  in_ECX[0x36] = 0;
  in_ECX[0x37] = 0;
  in_ECX[0x38] = 0;
  in_ECX[0x3a] = 0;
  in_ECX[0x3b] = 0;
  in_ECX[0x3c] = 0;
  in_ECX[0x3e] = 0;
  in_ECX[0x3f] = 0;
  in_ECX[0x40] = 0;
  in_ECX[0x42] = 0;
  in_ECX[0x43] = 0;
  in_ECX[0x44] = 0;
  in_ECX[0x46] = 0;
  in_ECX[0x47] = 0;
  in_ECX[0x48] = 0;
  local_8 = 0x21;
  local_14 = in_ECX;
  FUN_006706d0(&param_1);
  FUN_005fe5e0(&param_5);
  FUN_005fcbb0(&param_9);
  FUN_005fcbb0(&param_13);
  FUN_005fcbb0(&param_17);
  FUN_005fb9e0(&param_21);
  FUN_005fcbb0(&param_25);
  FUN_005fb9e0(&param_29);
  FUN_005fb9e0(&param_33);
  FUN_005fcce0(&param_37);
  FUN_005fcbb0(&param_41);
  in_ECX[0x30] = param_45;
  FUN_006706d0(&param_46);
  FUN_00b18a10(&param_50);
  FUN_005fee90(&param_54);
  FUN_005ffbc0(&param_58);
  FUN_005fcbb0(&param_62);
  *(undefined2 *)(in_ECX + 0x49) = (undefined2)param_66;
  *(undefined2 *)((int)in_ECX + 0x126) = param_67._0_2_;
  param_66 = 0;
  do {
    iVar5 = param_55;
    iVar4 = param_51;
    iVar3 = param_6;
    if (in_ECX[5] == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = (int)(in_ECX[6] - in_ECX[5]) >> 2;
    }
    uVar10 = param_66 & 0xffff;
    if (uVar7 <= uVar10) {
      if (param_2 != 0) {
        puVar8 = (undefined4 *)OpDelete_Wrapper(param_2);
        return puVar8;
      }
      if (param_6 != 0) {
        FUN_004fd590(param_6,param_7,&param_5,param_66);
        puVar8 = (undefined4 *)OpDelete_Wrapper(iVar3);
        return puVar8;
      }
      if (param_10 != 0) {
        puVar8 = (undefined4 *)OpDelete_Wrapper(param_10);
        return puVar8;
      }
      if (param_14 != 0) {
        puVar8 = (undefined4 *)OpDelete_Wrapper(param_14);
        return puVar8;
      }
      if (param_18 != 0) {
        puVar8 = (undefined4 *)OpDelete_Wrapper(param_18);
        return puVar8;
      }
      if (param_22 != 0) {
        puVar8 = (undefined4 *)OpDelete_Wrapper(param_22);
        return puVar8;
      }
      if (param_26 != 0) {
        puVar8 = (undefined4 *)OpDelete_Wrapper(param_26);
        return puVar8;
      }
      if (param_30 != 0) {
        puVar8 = (undefined4 *)OpDelete_Wrapper(param_30);
        return puVar8;
      }
      if (param_34 != 0) {
        puVar8 = (undefined4 *)OpDelete_Wrapper(param_34);
        return puVar8;
      }
      if (param_38 != 0) {
        puVar8 = (undefined4 *)OpDelete_Wrapper(param_38);
        return puVar8;
      }
      if (param_42 != 0) {
        puVar8 = (undefined4 *)OpDelete_Wrapper(param_42);
        return puVar8;
      }
      if (param_47 != 0) {
        puVar8 = (undefined4 *)OpDelete_Wrapper(param_47);
        return puVar8;
      }
      local_8 = CONCAT31(local_8._1_3_,2);
      if (param_51 != 0) {
        FUN_00b0d190(param_51,param_52,&param_50,param_66);
        puVar8 = (undefined4 *)OpDelete_Wrapper(iVar4);
        return puVar8;
      }
      if (param_55 != 0) {
        FUN_005fb420(param_55,param_56,&param_54,param_66);
        puVar8 = (undefined4 *)OpDelete_Wrapper(iVar5);
        return puVar8;
      }
      if (param_59 == (int *)0x0) {
        if (param_63 == 0) {
          ExceptionList = local_10;
          return in_ECX;
        }
        puVar8 = (undefined4 *)OpDelete_Wrapper(param_63);
        return puVar8;
      }
      if (param_59 != param_60) {
        piVar11 = param_59 + 1;
        do {
          if (*piVar11 != 0) {
            puVar8 = (undefined4 *)OpDelete_Wrapper(*piVar11);
            return puVar8;
          }
          *piVar11 = 0;
          piVar11[1] = 0;
          piVar11[2] = 0;
          piVar1 = piVar11 + 3;
          piVar11 = piVar11 + 4;
        } while (piVar1 != param_60);
      }
      puVar8 = (undefined4 *)OpDelete_Wrapper(param_59);
      return puVar8;
    }
    param_67 = (uint *)FUN_00401370(0x78);
    local_8._0_1_ = 0x22;
    if (param_67 == (uint *)0x0) {
      puVar8 = (undefined4 *)0x0;
    }
    else {
      puVar8 = (undefined4 *)FUN_00b16920();
    }
    local_8 = CONCAT31(local_8._1_3_,0x21);
    local_18 = puVar8;
    if ((local_14[5] == 0) || ((uint)((int)(local_14[6] - local_14[5]) >> 2) <= uVar10)) {
      FUN_004dd294();
    }
    *puVar8 = *(undefined4 *)(local_14[5] + uVar10 * 4);
    if ((local_14[9] == 0) || ((uint)((int)(local_14[10] - local_14[9]) / 0x1c) <= uVar10)) {
      FUN_004dd294();
    }
    FUN_004095b0(local_14[9] + uVar10 * 0x1c,0,0xffffffff);
    if ((local_14[0xd] == 0) || ((uint)((int)(local_14[0xe] - local_14[0xd]) >> 1) <= uVar10)) {
      FUN_004dd294();
    }
    *(undefined2 *)(puVar8 + 8) = *(undefined2 *)(local_14[0xd] + uVar10 * 2);
    if ((local_14[0x11] == 0) || ((uint)((int)(local_14[0x12] - local_14[0x11]) >> 1) <= uVar10)) {
      FUN_004dd294();
    }
    *(undefined2 *)((int)puVar8 + 0x22) = *(undefined2 *)(local_14[0x11] + uVar10 * 2);
    if ((local_14[0x15] == 0) || ((uint)((int)(local_14[0x16] - local_14[0x15]) >> 1) <= uVar10)) {
      FUN_004dd294();
    }
    *(undefined2 *)(puVar8 + 9) = *(undefined2 *)(local_14[0x15] + uVar10 * 2);
    if ((local_14[0x2d] == 0) || ((uint)((int)(local_14[0x2e] - local_14[0x2d]) >> 1) <= uVar10)) {
      FUN_004dd294();
    }
    *(undefined2 *)((int)puVar8 + 0x26) = *(undefined2 *)(local_14[0x2d] + uVar10 * 2);
    if ((local_14[0x25] == 0) || ((uint)(local_14[0x26] - local_14[0x25]) <= uVar10)) {
      FUN_004dd294();
    }
    *(ushort *)(puVar8 + 10) =
         (char)(*(byte *)(uVar10 + local_14[0x25]) & 0x7f) * 8 | *(ushort *)(puVar8 + 10) & 0xfc07;
    if ((local_14[0x19] == 0) || ((uint)(local_14[0x1a] - local_14[0x19]) <= uVar10)) {
      FUN_004dd294();
    }
    *(ushort *)(puVar8 + 10) =
         (char)(*(byte *)(uVar10 + local_14[0x19]) & 1) * 4 | *(ushort *)(puVar8 + 10) & 0xfffb;
    if ((local_14[0x1d] == 0) || ((uint)((int)(local_14[0x1e] - local_14[0x1d]) >> 1) <= uVar10)) {
      FUN_004dd294();
    }
    *(undefined2 *)((int)puVar8 + 0x2a) = *(undefined2 *)(local_14[0x1d] + uVar10 * 2);
    if ((local_14[0x21] == 0) || ((uint)(local_14[0x22] - local_14[0x21]) <= uVar10)) {
      FUN_004dd294();
    }
    *(undefined1 *)(puVar8 + 0xb) = *(undefined1 *)(uVar10 + local_14[0x21]);
    if ((local_14[0x29] == 0) || ((uint)(local_14[0x2a] - local_14[0x29]) <= uVar10)) {
      FUN_004dd294();
    }
    *(ushort *)(puVar8 + 10) =
         (short)*(char *)(uVar10 + local_14[0x29]) << 10 | *(ushort *)(puVar8 + 10) & 0x3ff;
    param_67 = (uint *)local_14[0x32];
    if ((uint *)local_14[0x33] < param_67) {
      FUN_004dd294();
    }
    if (local_14 == (undefined4 *)0xffffff40) {
      FUN_004dd294();
    }
    puVar6 = param_67;
    if (local_14 == (undefined4 *)0xffffff40) {
      FUN_004dd294();
    }
    puVar2 = local_14;
    puVar9 = local_14 + 0x30;
    FUN_005fa240(uVar10);
    if (puVar9 == (uint *)0x0) {
      FUN_004dd294();
      FUN_004dd294();
LAB_00b19166:
      FUN_004dd294();
    }
    else if (puVar6 == (uint *)0x0) goto LAB_00b19166;
    param_67 = (uint *)puVar2[0x32];
    if ((uint)puVar2[0x33] < param_67) {
      FUN_004dd294();
    }
    if (*puVar9 <= (uint)(((int)puVar6 - (int)param_67 >> 2) * 0x20)) {
      FUN_004dd294();
    }
    *(bool *)((int)puVar8 + 0x2d) = (*puVar6 & 1) != 0;
    if ((local_14[0x36] == 0) || ((uint)((int)(local_14[0x37] - local_14[0x36]) / 0xc) <= uVar10)) {
      FUN_004dd294();
    }
    param_67 = (uint *)(local_14[0x36] + uVar10 * 0xc);
    if (puVar8 + 0xc != param_67) {
      FUN_006a33a0(local_20,puVar8 + 0xc,*(undefined4 *)puVar8[0xd],puVar8 + 0xc,
                   (undefined4 *)puVar8[0xd]);
      FUN_005fa180(param_67);
    }
    if ((local_14[0x3a] == 0) || ((uint)((int)(local_14[0x3b] - local_14[0x3a]) / 0x28) <= uVar10))
    {
      FUN_004dd294();
    }
    param_67 = (uint *)(local_14[0x3a] + uVar10 * 0x28);
    *(undefined2 *)(puVar8 + 0xf) = *(undefined2 *)(local_14[0x3a] + uVar10 * 0x28);
    FUN_004095b0((int)param_67 + 4,0,0xffffffff);
    *(undefined2 *)(puVar8 + 0x17) = *(undefined2 *)((int)param_67 + 0x20);
    *(undefined2 *)((int)puVar8 + 0x5e) = *(undefined2 *)((int)param_67 + 0x22);
    *(undefined2 *)(puVar8 + 0x18) = *(undefined2 *)((int)param_67 + 0x24);
    *(undefined2 *)((int)puVar8 + 0x62) = *(undefined2 *)((int)param_67 + 0x26);
    if ((local_14[0x3e] == 0) || ((uint)((int)(local_14[0x3f] - local_14[0x3e]) >> 4) <= uVar10)) {
      FUN_004dd294();
    }
    FUN_005fc1d0(uVar10 * 0x10 + local_14[0x3e]);
    if ((local_14[0x42] == 0) || ((uint)((int)(local_14[0x43] - local_14[0x42]) >> 1) <= uVar10)) {
      FUN_004dd294();
    }
    *(undefined2 *)(puVar8 + 0x1d) = *(undefined2 *)(local_14[0x42] + uVar10 * 2);
    uVar7 = local_14[0x46];
    if ((uVar7 == 0) ||
       ((uint)((int)(local_14[0x48] - uVar7) >> 2) <= (uint)((int)(local_14[0x47] - uVar7) >> 2))) {
      uVar10 = local_14[0x47];
      if (uVar10 < uVar7) {
        FUN_004dd294();
      }
      FUN_00b16520(local_28,local_14 + 0x45,uVar10,&local_18);
      param_66 = param_66 + 1;
      in_ECX = local_14;
    }
    else {
      puVar2 = (undefined4 *)local_14[0x47];
      *puVar2 = puVar8;
      param_66 = param_66 + 1;
      local_14[0x47] = puVar2 + 1;
      in_ECX = local_14;
    }
  } while( true );
}

