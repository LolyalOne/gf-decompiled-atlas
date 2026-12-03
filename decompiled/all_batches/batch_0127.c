// === GrandFantasia.exe FULL DECOMPILE batch_0127.c (funcs 5041..5080 / 52225) ===

// --- FUN_005003e0 @ 005003e0 (59 bytes) ---

int __thiscall FUN_005003e0(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_00500130(param_2,param_3,param_4,param_1,param_4,local_8);
  return param_2 + param_3 * 0x1c;
}



// --- FUN_00500420 @ 00500420 (43 bytes) ---

void __thiscall FUN_00500420(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_005001e0(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_00500450 @ 00500450 (44 bytes) ---

void FUN_00500450(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00500380(param_1,param_2,param_3,param_2,param_2,0);
  return;
}



// --- FUN_00500480 @ 00500480 (624 bytes) ---

int __thiscall
FUN_00500480(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined1 local_38 [4];
  uint local_34;
  undefined4 local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  undefined1 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bee208;
  pvStack_10 = ExceptionList;
  local_14 = &stack0xffffffbc;
  uVar4 = 0;
  local_20 = 0xf;
  local_24 = 0;
  local_34 = local_34 & 0xffffff00;
  ExceptionList = &pvStack_10;
  local_18 = param_1;
  FUN_004095b0(param_5,0,0xffffffff);
  iVar1 = *(int *)(param_1 + 4);
  local_8 = 0;
  if (iVar1 != 0) {
    iVar3 = *(int *)(param_1 + 0xc) - iVar1;
    iVar1 = iVar3 * -0x6db6db6d;
    uVar4 = iVar3 / 0x1c;
  }
  if (param_4 != 0) {
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 != 0) {
      iVar1 = (*(int *)(param_1 + 8) - iVar1) / 0x1c;
    }
    if (0x9249249U - iVar1 < param_4) {
      FUN_00a14310();
    }
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 != 0) {
      iVar1 = (*(int *)(param_1 + 8) - iVar1) / 0x1c;
    }
    if (uVar4 < iVar1 + param_4) {
      if (0x9249249 - (uVar4 >> 1) < uVar4) {
        uVar4 = 0;
      }
      else {
        uVar4 = uVar4 + (uVar4 >> 1);
      }
      iVar1 = *(int *)(param_1 + 4);
      if (iVar1 != 0) {
        iVar1 = (*(int *)(param_1 + 8) - iVar1) / 0x1c;
      }
      if (uVar4 < iVar1 + param_4) {
        iVar1 = FUN_00916b70();
        uVar4 = iVar1 + param_4;
      }
      iVar1 = FUN_004fb540(uVar4,0);
      local_1c = local_1c & 0xffffff00;
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar2 = FUN_005001e0(*(undefined4 *)(param_1 + 4),param_3,iVar1,param_1,iVar1,local_1c);
      uVar2 = FUN_005003e0(uVar2,param_4,local_38);
      local_1c = local_1c & 0xffffff00;
      FUN_005001e0(param_3,*(undefined4 *)(param_1 + 8),uVar2,param_1,uVar2,local_1c);
      iVar3 = *(int *)(param_1 + 4);
      if (iVar3 != 0) {
        iVar3 = (*(int *)(param_1 + 8) - iVar3) / 0x1c;
      }
      if (*(int *)(param_1 + 4) != 0) {
        FUN_004fd590(*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_1,uVar2);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(param_1 + 4));
      }
      *(uint *)(param_1 + 0xc) = iVar1 + uVar4 * 0x1c;
      *(uint *)(param_1 + 8) = iVar1 + (param_4 + iVar3) * 0x1c;
      *(int *)(param_1 + 4) = iVar1;
    }
    else {
      local_1c = *(uint *)(param_1 + 8);
      if ((uint)((int)(local_1c - param_3) / 0x1c) < param_4) {
        FUN_00500420(param_3,local_1c,param_4 * 0x1c + param_3);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_005003e0(*(undefined4 *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - param_3) / 0x1c
                     ,local_38);
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_4 * 0x1c;
        local_8 = 0;
        iVar1 = FUN_00500100(param_3,*(int *)(param_1 + 8) + param_4 * -0x1c,local_38);
      }
      else {
        iVar1 = local_1c + param_4 * -0x1c;
        uVar2 = FUN_00500420(iVar1,local_1c,local_1c);
        *(undefined4 *)(param_1 + 8) = uVar2;
        FUN_00500450(param_3,iVar1,local_1c);
        iVar1 = FUN_00500100(param_3,param_4 * 0x1c + param_3,local_38);
      }
    }
  }
  if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_34);
  }
  ExceptionList = pvStack_10;
  return iVar1;
}



// --- Catch_All@0050065b @ 0050065b (22 bytes) ---

void Catch_All_0050065b(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + 0x14);
  FUN_004fda10(uVar1,*(undefined4 *)(unaff_EBP + 0x10));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(uVar1);
}



// --- Catch_All@00500715 @ 00500715 (135 bytes) ---

void Catch_All_00500715(void)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_ECX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  iVar1 = *(int *)(unaff_EBP + 0x10) * 0x1c;
  FUN_004fda10(iVar1 + *(int *)(unaff_EBP + 0xc),*(int *)(*(int *)(unaff_EBP + -0x14) + 8) + iVar1);
  iVar1 = __CxxThrowException_8(0,0);
  *(int *)(unaff_EBP + 0x14) = (iVar1 - unaff_EDI) * 4;
  uVar2 = FUN_00500420(extraout_ECX + (iVar1 - unaff_EDI) * -4,extraout_ECX,extraout_ECX);
  *(undefined4 *)(unaff_ESI + 8) = uVar2;
  FUN_00500450();
  FUN_00500100();
  if (0xf < *(uint *)(unaff_EBP + -0x1c)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x30));
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_005007a0 @ 005007a0 (178 bytes) ---

void __thiscall FUN_005007a0(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 != 0) {
    iVar2 = *(uint *)(param_1 + 8) - uVar1;
    iVar3 = iVar2 >> 0x1f;
    if (iVar2 / 0x1c + iVar3 != iVar3) {
      if (*(uint *)(param_1 + 8) < uVar1) {
        FUN_004dd294();
      }
      if ((param_3 == 0) || (param_3 != param_1)) {
        FUN_004dd294();
      }
      iVar3 = (int)(param_4 - uVar1) / 0x1c;
      goto LAB_00500804;
    }
  }
  iVar3 = 0;
LAB_00500804:
  FUN_00500480(param_3,param_4,1,param_5);
  uVar1 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar1) {
    FUN_004dd294();
  }
  uVar1 = uVar1 + iVar3 * 0x1c;
  if ((*(uint *)(param_1 + 8) < uVar1) || (uVar1 < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  param_2[1] = uVar1;
  *param_2 = param_1;
  return;
}



// --- FUN_00500860 @ 00500860 (162 bytes) ---

void __thiscall FUN_00500860(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_c [4];
  uint local_8;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 != 0) &&
     ((uint)((int)(*(int *)(param_1 + 8) - uVar1) / 0x1c) <
      (uint)((int)(*(int *)(param_1 + 0xc) - uVar1) / 0x1c))) {
    iVar2 = *(int *)(param_1 + 8);
    local_8 = local_8 & 0xffffff00;
    FUN_00500130(iVar2,1,param_2,param_1,param_2,local_8);
    *(int *)(param_1 + 8) = iVar2 + 0x1c;
    return;
  }
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < uVar1) {
    FUN_004dd294();
  }
  FUN_005007a0(local_c,param_1,uVar3,param_2);
  return;
}



// --- FUN_00500910 @ 00500910 (26 bytes) ---

undefined4 FUN_00500910(undefined4 param_1)

{
  switch(param_1) {
  default:
    return 1;
  case 3:
  case 4:
  case 5:
    return 0;
  }
}



// --- FUN_00500950 @ 00500950 (50 bytes) ---

undefined1 __thiscall FUN_00500950(int *param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x20))(param_2);
  if (cVar1 == '\0') {
    cVar1 = (**(code **)(*param_1 + 0x24))(param_2);
    if (cVar1 == '\0') {
      return 0;
    }
  }
  return 1;
}



// --- FUN_00500990 @ 00500990 (142 bytes) ---

void __fastcall FUN_00500990(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00bee26c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00c60140;
  local_8 = 2;
  if ((undefined4 *)param_1[0x192] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x192])(1);
  }
  param_1[0x193] = &PTR_FUN_00c60134;
  local_8._0_1_ = 3;
  FUN_00578f70();
  param_1[0x193] = &PTR_FUN_00c4bb3c;
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_006b45b0();
  local_8 = 0xffffffff;
  FUN_00470e00();
  ExceptionList = local_10;
  return;
}



// --- FUN_00500a20 @ 00500a20 (161 bytes) ---

undefined4 __thiscall FUN_00500a20(int param_1,char *param_2)

{
  char cVar1;
  int *piVar2;
  undefined1 local_409 [769];
  char local_108 [260];
  
  _strcpy_s(local_108,0x104,param_2);
  FUN_004d9cc0(local_108);
  FUN_004d98f0(local_108);
  cVar1 = (**(code **)(**(int **)(param_1 + 0x648) + 4))(local_409);
  if (cVar1 != '\0') {
    piVar2 = (int *)FUN_004da1c0(local_108,0,0x8000);
    if (piVar2 != (int *)0x0) {
      cVar1 = (**(code **)(*piVar2 + 4))();
      if (cVar1 != '\0') {
        (**(code **)*piVar2)(1);
        return 1;
      }
      (**(code **)*piVar2)(1);
    }
  }
  return 0;
}



// --- FUN_00500ad0 @ 00500ad0 (210 bytes) ---

undefined4 __thiscall
FUN_00500ad0(int param_1,char *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  char cVar1;
  int *piVar2;
  code *pcVar3;
  undefined1 local_409 [769];
  char local_108 [260];
  
  _strcpy_s(local_108,0x104,param_2);
  FUN_004d9cc0(local_108);
  FUN_004d98f0(local_108);
  cVar1 = (**(code **)(**(int **)(param_1 + 0x648) + 4))(local_409);
  if (cVar1 != '\0') {
    piVar2 = (int *)FUN_004da1c0(local_108,0,0x8000);
    if (piVar2 != (int *)0x0) {
      cVar1 = (**(code **)(*piVar2 + 4))();
      if (cVar1 == '\0') {
        pcVar3 = *(code **)*piVar2;
      }
      else {
        cVar1 = (**(code **)(**(int **)(param_1 + 0x648) + 0xc))
                          (piVar2,param_5,param_6,param_3,param_4,param_7);
        pcVar3 = *(code **)*piVar2;
        if (cVar1 != '\0') {
          (*pcVar3)();
          return 1;
        }
      }
      (*pcVar3)(1);
    }
  }
  return 0;
}



// --- FUN_00500bb0 @ 00500bb0 (300 bytes) ---

undefined4 * FUN_00500bb0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bee285;
  local_10 = ExceptionList;
  if (param_1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  iVar1 = param_1[0x18];
  if ((iVar1 != 1) && ((0x20 < *(uint *)param_1[0x15] || (0x20 < *(uint *)param_1[0x16])))) {
    ExceptionList = &local_10;
    iVar2 = FUN_004d95b0(0x70);
    local_8 = 0;
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)
               FUN_00470430(*(uint *)param_1[0x15] >> 1,*(uint *)param_1[0x16] >> 1,param_1 + 2,
                            iVar1 + -1,1);
    }
    local_8 = 0xffffffff;
    if (puVar3 != (undefined4 *)0x0) {
      uVar4 = 0;
      if (iVar1 != 1) {
        do {
          iVar2 = param_1[0x17];
          _memcpy((void *)(*(int *)(puVar3[0x17] + uVar4 * 4) + puVar3[0x14]),
                  (void *)(*(int *)(iVar2 + 4 + uVar4 * 4) + param_1[0x14]),
                  *(int *)(iVar2 + 8 + uVar4 * 4) - *(int *)(iVar2 + 4 + uVar4 * 4));
          uVar4 = uVar4 + 1;
        } while (uVar4 < iVar1 - 1U);
      }
      (**(code **)*param_1)(1);
      ExceptionList = local_10;
      return puVar3;
    }
    ExceptionList = local_10;
    return param_1;
  }
  return param_1;
}



// --- FUN_00500ce0 @ 00500ce0 (67 bytes) ---

undefined1 FUN_00500ce0(void)

{
  char cVar1;
  
  cVar1 = FUN_00470d30(&DAT_00d38528);
  if (cVar1 == '\0') {
    cVar1 = FUN_00470d30(&DAT_00d385b8);
    if (cVar1 == '\0') {
      cVar1 = FUN_00470d30(&DAT_00d38600);
      if (cVar1 == '\0') {
        return 0;
      }
    }
  }
  return 1;
}



// --- FUN_00500d30 @ 00500d30 (67 bytes) ---

undefined1 FUN_00500d30(void)

{
  char cVar1;
  
  cVar1 = FUN_00470d30(&DAT_00d384e0);
  if (cVar1 == '\0') {
    cVar1 = FUN_00470d30(&DAT_00d38570);
    if (cVar1 == '\0') {
      cVar1 = FUN_00470d30(&DAT_00d38648);
      if (cVar1 == '\0') {
        return 0;
      }
    }
  }
  return 1;
}



// --- FUN_00500d80 @ 00500d80 (1330 bytes) ---

int __thiscall FUN_00500d80(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  undefined4 local_74 [17];
  int local_30;
  undefined4 *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bee29e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_28 = param_1;
  FUN_0046f600();
  cVar2 = (**(code **)(*param_1 + 0x24))(param_2 + 8);
  if (cVar2 == '\0') {
    cVar2 = (**(code **)(*param_1 + 0x20))(param_2 + 8);
    if (cVar2 == '\0') {
      ExceptionList = local_10;
      return 0;
    }
    puVar7 = &DAT_00d38600;
  }
  else {
    puVar7 = &DAT_00d38648;
  }
  puVar10 = local_74;
  for (iVar5 = 0x11; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar10 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar10 = puVar10 + 1;
  }
  if ((((param_3 == 0) || (cVar2 = FUN_00470d30(local_74), cVar2 == '\0')) ||
      (*(uint *)(param_3 + 0x60) < 2)) || (*(int *)(param_3 + 0x6c) != *(int *)(param_2 + 0x6c))) {
    iVar5 = FUN_004d95b0(0x70);
    local_8 = 0;
    if (iVar5 == 0) {
      local_18 = 0;
    }
    else {
      local_18 = FUN_00470430(**(undefined4 **)(param_2 + 0x54),**(undefined4 **)(param_2 + 0x58),
                              local_74,0,*(undefined4 *)(param_2 + 0x6c));
    }
    local_8 = 0xffffffff;
  }
  else {
    local_18 = param_3;
  }
  iVar5 = local_18;
  piVar8 = *(int **)(local_18 + 0x60);
  local_1c = piVar8;
  if ((param_2 != local_18) &&
     (cVar2 = (**(code **)(*local_28 + 0x30))(local_18,param_2,0), cVar2 == '\0')) {
    ExceptionList = local_10;
    return 0;
  }
  param_3 = 0;
  if (*(int *)(param_2 + 0x6c) != 0) {
    do {
      cVar2 = FUN_00470d30(&DAT_00d38648);
      if (cVar2 == '\0') {
        cVar2 = FUN_00470d30(&DAT_00d38600);
        if ((cVar2 != '\0') && (local_20 = (int *)&DAT_00000001, &DAT_00000001 < piVar8)) {
          do {
            iVar1 = *(int *)(iVar5 + 0x5c);
            iVar3 = *(int *)(iVar1 + *(int *)(iVar5 + 0x60) * 4) * param_3;
            puVar6 = (undefined1 *)
                     (*(int *)(iVar5 + 0x50) + iVar3 + *(int *)(iVar1 + (int)local_20 * 4));
            pbVar9 = (byte *)(*(int *)(iVar1 + -4 + (int)local_20 * 4) + *(int *)(iVar5 + 0x50) +
                             iVar3);
            piVar8 = (int *)(*(int *)(iVar5 + 0x54) + (int)local_20 * 4);
            local_14 = (int *)*piVar8;
            iVar1 = piVar8[-1];
            local_2c = (undefined4 *)(*(int *)(iVar5 + 0x58) + (int)local_20 * 4);
            local_28 = (int *)*local_2c;
            local_30 = iVar1 * 4;
            if (iVar1 == 1) {
              if (local_28 != (int *)0x0) {
                do {
                  *puVar6 = (char)((uint)pbVar9[4] + (uint)*pbVar9 >> 1);
                  puVar6[1] = (char)((uint)pbVar9[5] + (uint)pbVar9[1] >> 1);
                  puVar6[2] = (char)((uint)pbVar9[6] + (uint)pbVar9[2] >> 1);
                  puVar6[3] = (char)((uint)pbVar9[7] + (uint)pbVar9[3] >> 1);
                  puVar6 = puVar6 + 4;
                  pbVar9 = pbVar9 + 8;
                  local_28 = (int *)((int)local_28 + -1);
                } while (local_28 != (int *)0x0);
                local_28 = (int *)0x0;
              }
            }
            else {
              piVar8 = local_28;
              if (local_2c[-1] == 1) {
                piVar8 = local_14;
                if (local_14 != (int *)0x0) {
                  do {
                    local_28 = piVar8;
                    *puVar6 = (char)((uint)pbVar9[4] + (uint)*pbVar9 >> 1);
                    puVar6[1] = (char)((uint)pbVar9[5] + (uint)pbVar9[1] >> 1);
                    puVar6[2] = (char)((uint)pbVar9[6] + (uint)pbVar9[2] >> 1);
                    puVar6[3] = (char)((uint)pbVar9[7] + (uint)pbVar9[3] >> 1);
                    puVar6 = puVar6 + 4;
                    pbVar9 = pbVar9 + 8;
                    piVar8 = (int *)((int)local_28 + -1);
                  } while ((int)local_28 + -1 != 0);
                  local_28 = (int *)0x0;
                }
              }
              else {
                while (piVar8 != (int *)0x0) {
                  if (local_14 != (int *)0x0) {
                    pbVar4 = pbVar9 + local_30;
                    iVar5 = iVar1 * -4;
                    local_28 = local_14;
                    do {
                      *puVar6 = (char)((uint)pbVar4[iVar5 + 4] + (uint)pbVar4[4] + (uint)*pbVar9 +
                                       (uint)*pbVar4 >> 2);
                      puVar6[1] = (char)((uint)pbVar4[iVar5 + 1] + (uint)pbVar4[iVar5 + 5] +
                                         (uint)pbVar4[5] + (uint)pbVar4[1] >> 2);
                      puVar6[2] = (char)((uint)pbVar4[iVar5 + 2] + (uint)pbVar4[iVar5 + 6] +
                                         (uint)pbVar4[6] + (uint)pbVar4[2] >> 2);
                      puVar6[3] = (char)((uint)pbVar4[iVar5 + 3] + (uint)pbVar4[iVar5 + 7] +
                                         (uint)pbVar4[7] + (uint)pbVar4[3] >> 2);
                      puVar6 = puVar6 + 4;
                      pbVar9 = pbVar9 + 8;
                      pbVar4 = pbVar4 + 8;
                      local_28 = (int *)((int)local_28 + -1);
                    } while (local_28 != (int *)0x0);
                    local_28 = (int *)0x0;
                    iVar5 = local_18;
                  }
                  pbVar9 = pbVar9 + local_30;
                  local_24 = (int *)((int)piVar8 + -1);
                  piVar8 = local_24;
                }
              }
            }
            local_20 = (int *)((int)local_20 + 1);
          } while (local_20 < local_1c);
        }
      }
      else {
        local_28 = (int *)&DAT_00000001;
        if (&DAT_00000001 < piVar8) {
          do {
            iVar1 = *(int *)(iVar5 + 0x5c);
            iVar3 = *(int *)(iVar1 + *(int *)(iVar5 + 0x60) * 4) * param_3;
            puVar6 = (undefined1 *)
                     (*(int *)(iVar5 + 0x50) + iVar3 + *(int *)(iVar1 + (int)local_28 * 4));
            pbVar9 = (byte *)(*(int *)(iVar1 + -4 + (int)local_28 * 4) + *(int *)(iVar5 + 0x50) +
                             iVar3);
            piVar8 = (int *)(*(int *)(iVar5 + 0x54) + (int)local_28 * 4);
            local_14 = (int *)*piVar8;
            iVar1 = piVar8[-1];
            local_24 = (int *)(*(int *)(iVar5 + 0x58) + (int)local_28 * 4);
            local_20 = (int *)*local_24;
            local_2c = (undefined4 *)(iVar1 * 3);
            if (iVar1 == 1) {
              piVar8 = local_20;
              if (local_20 != (int *)0x0) {
                do {
                  local_14 = piVar8;
                  *puVar6 = (char)((uint)pbVar9[3] + (uint)*pbVar9 >> 1);
                  puVar6[1] = (char)((uint)pbVar9[4] + (uint)pbVar9[1] >> 1);
                  puVar6[2] = (char)((uint)pbVar9[5] + (uint)pbVar9[2] >> 1);
                  puVar6 = puVar6 + 3;
                  pbVar9 = pbVar9 + 6;
                  piVar8 = (int *)((int)local_14 + -1);
                } while ((int *)((int)local_14 + -1) != (int *)0x0);
                local_14 = (int *)0x0;
              }
            }
            else {
              piVar8 = local_20;
              if (local_24[-1] == 1) {
                if (local_14 != (int *)0x0) {
                  do {
                    *puVar6 = (char)((uint)pbVar9[3] + (uint)*pbVar9 >> 1);
                    puVar6[1] = (char)((uint)pbVar9[4] + (uint)pbVar9[1] >> 1);
                    puVar6[2] = (char)((uint)pbVar9[5] + (uint)pbVar9[2] >> 1);
                    puVar6 = puVar6 + 3;
                    pbVar9 = pbVar9 + 6;
                    local_14 = (int *)((int)local_14 + -1);
                  } while (local_14 != (int *)0x0);
                  local_14 = (int *)0x0;
                }
              }
              else {
                while (piVar8 != (int *)0x0) {
                  if (local_14 != (int *)0x0) {
                    pbVar4 = (byte *)((int)local_2c + (int)pbVar9);
                    iVar5 = iVar1 * -3;
                    local_20 = local_14;
                    do {
                      *puVar6 = (char)((uint)pbVar4[iVar5 + 3] + (uint)pbVar4[3] + (uint)*pbVar4 +
                                       (uint)*pbVar9 >> 2);
                      puVar6[1] = (char)((uint)pbVar4[iVar5 + 1] + (uint)pbVar4[iVar5 + 4] +
                                         (uint)pbVar4[4] + (uint)pbVar4[1] >> 2);
                      puVar6[2] = (char)((uint)pbVar4[iVar5 + 2] + (uint)pbVar4[iVar5 + 5] +
                                         (uint)pbVar4[5] + (uint)pbVar4[2] >> 2);
                      puVar6 = puVar6 + 3;
                      pbVar9 = pbVar9 + 6;
                      pbVar4 = pbVar4 + 6;
                      local_20 = (int *)((int)local_20 + -1);
                    } while (local_20 != (int *)0x0);
                    local_20 = (int *)0x0;
                    iVar5 = local_18;
                  }
                  pbVar9 = pbVar9 + (int)local_2c;
                  local_24 = (int *)((int)piVar8 + -1);
                  piVar8 = local_24;
                }
              }
            }
            local_28 = (int *)((int)local_28 + 1);
          } while (local_28 < local_1c);
        }
      }
      param_3 = param_3 + 1;
      piVar8 = local_1c;
    } while (param_3 < *(uint *)(param_2 + 0x6c));
  }
  ExceptionList = local_10;
  return iVar5;
}



// --- FUN_005012e0 @ 005012e0 (285 bytes) ---

uint __thiscall
FUN_005012e0(int *param_1,undefined4 param_2,undefined4 param_3,uint param_4,undefined4 param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bee2b7;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_4 == 0) {
    ExceptionList = &local_10;
    FUN_004fe8f0(0,"_pkSrc","error.log","..\\ImageConvert.cpp",0x3ad);
  }
  iVar2 = (**(code **)(*param_1 + 0x38))(param_2,param_3,param_4 + 8,param_5);
  if (iVar2 == param_4 + 8) {
    ExceptionList = local_10;
    return param_4;
  }
  if (iVar2 != 0) {
    cVar1 = FUN_00470d30(param_4 + 8);
    if (cVar1 != '\0') {
      ExceptionList = local_10;
      return param_4;
    }
    cVar1 = (**(code **)(*param_1 + 0x10))(param_4 + 8,iVar2);
    if (cVar1 != '\0') {
      iVar3 = FUN_004d95b0(0x70);
      local_8 = 0;
      if (iVar3 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = FUN_00470430(**(undefined4 **)(param_4 + 0x54),**(undefined4 **)(param_4 + 0x58),
                             iVar2,*(undefined4 *)(param_4 + 0x60),*(undefined4 *)(param_4 + 0x6c));
      }
      local_8 = 0xffffffff;
      cVar1 = (**(code **)(*param_1 + 0x30))(uVar4,param_4,0xffffffff);
      ExceptionList = local_10;
      return -(uint)(cVar1 != '\0') & uVar4;
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00501400 @ 00501400 (93 bytes) ---

undefined4 * __thiscall
FUN_00501400(int *param_1,undefined4 param_2,int *param_3,undefined4 param_4,undefined4 *param_5)

{
  undefined4 *puVar1;
  
  switch(param_2) {
  case 0:
    if ((((param_5[1] == 2) || (param_5[1] == 3)) || (*(char *)((int)param_5 + 1) == '\x10')) &&
       (*param_3 == 4)) {
      return &DAT_00d38600;
    }
    break;
  default:
    return (undefined4 *)0x0;
  case 4:
  case 5:
    break;
  case 6:
    puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x44))(param_3,param_4,param_5);
    return puVar1;
  }
  return param_5;
}



// --- FUN_00501480 @ 00501480 (610 bytes) ---

undefined4 * FUN_00501480(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  
  iVar1 = *param_1;
  if (iVar1 == 7) {
    if (param_1[1] != 0) {
      return &DAT_00d38d98;
    }
    return &DAT_00d393c8;
  }
  if (iVar1 == 8) {
    return &DAT_00d38a38;
  }
  if (iVar1 == 9) {
    return &DAT_00d389f0;
  }
  if (iVar1 == 10) {
    return &DAT_00d389a8;
  }
  if (iVar1 == 0xb) {
    return &DAT_00d38960;
  }
  if (iVar1 == 0xe) {
    return &DAT_00d388d0;
  }
  if ((iVar1 == 0xd) || (iVar1 == 0xc)) {
    return &DAT_00d38918;
  }
  if (iVar1 == 2) {
    if (param_1[1] != 0) {
      return &DAT_00d390f8;
    }
    return &DAT_00d39188;
  }
  if (iVar1 != 1) {
    if ((iVar1 != 0) && (iVar1 != 5)) {
      if (iVar1 != 3) {
        if (iVar1 == 4) {
          return &DAT_00d38768;
        }
        if (iVar1 != 6) {
          return param_3;
        }
        cVar2 = FUN_0046fe10();
        if ((cVar2 == '\0') && (cVar2 = FUN_0047eca0(), cVar2 == '\0')) {
          if (*(char *)((int)param_3 + 1) == '\x10') {
            cVar2 = FUN_0047eca0();
            if (cVar2 == '\0') {
              cVar2 = FUN_0047ecc0(3);
              bVar3 = cVar2 != '\0';
            }
            else {
              bVar3 = param_3[1] == 3;
            }
            cVar2 = FUN_0046fe10();
            if (cVar2 != '\0') {
              bVar3 = true;
            }
            iVar1 = param_1[1];
            if (iVar1 != 1) {
              if ((iVar1 != 2) && ((iVar1 == 0 || (!bVar3)))) {
                return &DAT_00d38f00;
              }
              return &DAT_00d39020;
            }
            return &DAT_00d38f90;
          }
          if (*(char *)((int)param_3 + 1) != ' ') {
            return param_3;
          }
          iVar1 = param_1[1];
          if (iVar1 == 0) {
            return &DAT_00d39188;
          }
          if ((iVar1 != 1) && (iVar1 != 2)) {
            if (param_3[1] == 0) {
              return &DAT_00d39188;
            }
            if (param_3[1] != 1) {
              return param_3;
            }
          }
          return &DAT_00d390f8;
        }
        iVar1 = param_3[1];
        if (iVar1 != 4) {
          if (iVar1 == 5) {
            return &DAT_00d387f8;
          }
          if ((iVar1 == 6) || (param_1[1] == 2)) {
            return &DAT_00d38840;
          }
        }
        return &DAT_00d387b0;
      }
      iVar1 = param_3[1];
      if (iVar1 == 4) {
        return &DAT_00d387b0;
      }
      if (iVar1 == 5) {
        return &DAT_00d387f8;
      }
      if (iVar1 == 6) {
        return &DAT_00d38840;
      }
    }
    if (param_1[1] != 2) {
      return &DAT_00d387b0;
    }
    return &DAT_00d38840;
  }
  if (param_1[1] == 1) {
    return &DAT_00d38f90;
  }
  if (param_1[1] != 2) {
    return &DAT_00d38f00;
  }
  return &DAT_00d39020;
}



// --- FUN_005016f0 @ 005016f0 (931 bytes) ---

int FUN_005016f0(int param_1)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined1 *puVar11;
  char *pcVar12;
  int iVar13;
  char *pcVar14;
  uint uVar15;
  char *pcVar16;
  int local_2c;
  int local_28;
  int local_24;
  uint local_20;
  int local_1c;
  char *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bee2ee;
  local_10 = ExceptionList;
  uVar3 = **(undefined4 **)(param_1 + 0x58);
  uVar4 = **(undefined4 **)(param_1 + 0x54);
  uVar5 = *(uint *)(param_1 + 0x60);
  ExceptionList = &local_10;
  cVar7 = FUN_00470d30(&DAT_00d38600);
  if (cVar7 == '\0') {
    cVar7 = FUN_00470d30(&DAT_00d38648);
    if ((cVar7 == '\0') || (cVar7 = FUN_00470d30(&DAT_00d38768), cVar7 == '\0')) {
      cVar7 = FUN_00470d30(&DAT_00d38648);
      if (cVar7 == '\0') {
        ExceptionList = local_10;
        return 0;
      }
      iVar8 = FUN_004d95b0(0x70);
      local_8 = 2;
      if (iVar8 == 0) {
        local_24 = 0;
      }
      else {
        local_24 = FUN_00470430(uVar4,uVar3,&DAT_00d38720,uVar5,1);
      }
      local_1c = 2;
    }
    else {
      iVar8 = FUN_004d95b0(0x70);
      local_8 = 1;
      if (iVar8 == 0) {
        local_20 = 0;
      }
      else {
        local_20 = FUN_00470430(uVar4,uVar3,&DAT_00d38768,uVar5,1);
      }
      uVar15 = 0;
      if (uVar5 != 0) {
        do {
          iVar13 = *(int *)(*(int *)(local_20 + 0x5c) + uVar15 * 4) + *(int *)(local_20 + 0x50);
          iVar6 = *(int *)(*(int *)(param_1 + 0x54) + uVar15 * 4);
          puVar11 = (undefined1 *)
                    (*(int *)(*(int *)(param_1 + 0x5c) + uVar15 * 4) + *(int *)(param_1 + 0x50));
          for (iVar8 = *(int *)(*(int *)(param_1 + 0x58) + uVar15 * 4); iVar9 = iVar6, iVar8 != 0;
              iVar8 = iVar8 + -1) {
            for (; iVar9 != 0; iVar9 = iVar9 + -1) {
              *(undefined1 *)(iVar13 + 2) = 0xff;
              *(undefined1 *)(iVar13 + 3) = *puVar11;
              puVar11 = puVar11 + 3;
              iVar13 = iVar13 + 4;
            }
          }
          uVar15 = uVar15 + 1;
        } while (uVar15 < uVar5);
      }
      local_1c = 4;
      local_24 = local_20;
    }
    iVar8 = 3;
  }
  else {
    iVar8 = FUN_004d95b0(0x70);
    local_8 = 0;
    if (iVar8 == 0) {
      local_20 = 0;
    }
    else {
      local_20 = FUN_00470430(uVar4,uVar3,&DAT_00d38768,uVar5,1);
    }
    uVar15 = 0;
    if (uVar5 != 0) {
      do {
        iVar13 = *(int *)(*(int *)(local_20 + 0x5c) + uVar15 * 4) + *(int *)(local_20 + 0x50);
        iVar6 = *(int *)(*(int *)(param_1 + 0x54) + uVar15 * 4);
        puVar11 = (undefined1 *)
                  (*(int *)(*(int *)(param_1 + 0x5c) + uVar15 * 4) + *(int *)(param_1 + 0x50));
        for (iVar8 = *(int *)(*(int *)(param_1 + 0x58) + uVar15 * 4); iVar9 = iVar6, iVar8 != 0;
            iVar8 = iVar8 + -1) {
          for (; iVar9 != 0; iVar9 = iVar9 + -1) {
            *(undefined1 *)(iVar13 + 2) = puVar11[3];
            *(undefined1 *)(iVar13 + 3) = *puVar11;
            puVar11 = puVar11 + 4;
            iVar13 = iVar13 + 4;
          }
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 < uVar5);
    }
    iVar8 = 4;
    local_1c = 4;
    local_24 = local_20;
  }
  local_20 = 0;
  if (uVar5 != 0) {
    do {
      pcVar12 = (char *)(*(int *)(*(int *)(local_24 + 0x5c) + local_20 * 4) +
                        *(int *)(local_24 + 0x50));
      pcVar16 = (char *)(*(int *)(*(int *)(param_1 + 0x5c) + local_20 * 4) +
                        *(int *)(param_1 + 0x50));
      iVar13 = *(int *)(*(int *)(param_1 + 0x54) + local_20 * 4);
      iVar9 = iVar13 + -1;
      pcVar14 = pcVar16 + iVar8 * iVar13;
      local_28 = 0;
      iVar10 = *(int *)(*(int *)(param_1 + 0x58) + local_20 * 4) + -1;
      local_14 = pcVar16;
      for (iVar6 = iVar10; local_14 = local_14 + iVar8, local_2c = iVar9, iVar6 != 0;
          iVar6 = iVar6 + -1) {
        if (iVar9 == 0) {
LAB_005019d9:
          *pcVar12 = '\0';
        }
        else {
          do {
            cVar1 = *pcVar16;
            cVar2 = *pcVar14;
            cVar7 = *local_14;
            local_14 = local_14 + iVar8;
            *pcVar12 = cVar7 - cVar1;
            pcVar12[1] = cVar2 - cVar1;
            pcVar12 = pcVar12 + local_1c;
            pcVar16 = pcVar16 + iVar8;
            pcVar14 = pcVar14 + iVar8;
            local_2c = local_2c + -1;
          } while (local_2c != 0);
          if (iVar9 == 0) goto LAB_005019d9;
          *pcVar12 = *pcVar16 - pcVar16[-iVar8];
        }
        pcVar12[1] = *pcVar14 - *pcVar16;
        pcVar12 = pcVar12 + local_1c;
        pcVar16 = pcVar16 + iVar8;
        pcVar14 = pcVar14 + iVar8;
        local_28 = iVar10;
      }
      pcVar14 = pcVar16 + -(iVar13 * iVar8);
      if (iVar9 == 0) {
LAB_00501a58:
        *pcVar12 = '\0';
      }
      else {
        do {
          cVar1 = *pcVar16;
          cVar7 = *local_14;
          local_14 = local_14 + iVar8;
          pcVar12[1] = cVar1 - *pcVar14;
          *pcVar12 = cVar7 - cVar1;
          pcVar12 = pcVar12 + local_1c;
          pcVar14 = pcVar14 + iVar8;
          pcVar16 = pcVar16 + iVar8;
          local_2c = local_2c + -1;
        } while (local_2c != 0);
        if (iVar9 == 0) goto LAB_00501a58;
        *pcVar12 = *pcVar16 - pcVar16[-iVar8];
      }
      if (local_28 == 0) {
        pcVar12[1] = '\0';
      }
      else {
        pcVar12[1] = *pcVar16 - *pcVar14;
      }
      local_20 = local_20 + 1;
    } while (local_20 < uVar5);
  }
  ExceptionList = local_10;
  return local_24;
}



// --- FUN_00501ab0 @ 00501ab0 (30 bytes) ---

uint FUN_00501ab0(byte *param_1,byte *param_2)

{
  uint uVar1;
  
  if (((*param_1 ^ *param_2) & 1) == 0) {
    return (uint)param_2 & 0xffffff00;
  }
  uVar1 = FUN_0046f290(param_2);
  return uVar1;
}



// --- FUN_00501ad0 @ 00501ad0 (288 bytes) ---

undefined4 __thiscall FUN_00501ad0(int param_1,char *param_2,undefined4 param_3)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined1 local_409 [769];
  char local_108 [260];
  
  _strcpy_s(local_108,0x104,param_2);
  FUN_004d9cc0(local_108);
  FUN_004d98f0(local_108);
  cVar1 = (**(code **)(**(int **)(param_1 + 0x648) + 4))(local_409);
  if (cVar1 == '\0') {
    return 0;
  }
  piVar2 = (int *)FUN_004da1c0(local_108,0,0x8000);
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  cVar1 = (**(code **)(*piVar2 + 4))();
  if (cVar1 == '\0') {
    (**(code **)*piVar2)(1);
    return 0;
  }
  uVar3 = (**(code **)(**(int **)(param_1 + 0x648) + 8))(piVar2,param_3);
  (**(code **)*piVar2)(1);
  if (((DAT_00d71fb8 == '\0') || (pcVar4 = _strstr(param_2,"map\\"), pcVar4 == (char *)0x0)) &&
     ((DAT_00d3b38c == 1 || (pcVar4 = _strstr(param_2,"char\\"), pcVar4 == (char *)0x0)))) {
    return uVar3;
  }
  uVar3 = FUN_00500bb0(uVar3);
  return uVar3;
}



// --- FUN_00501bf0 @ 00501bf0 (739 bytes) ---

undefined1 FUN_00501bf0(byte *param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  undefined4 *puVar5;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  
  bVar1 = param_2[1];
  iVar2 = *(int *)(param_2 + 4);
  FUN_00503090(param_2);
  cVar3 = FUN_00470d30(param_2);
  if (cVar3 != '\0') {
    return 1;
  }
  if ((3 < *(int *)(param_2 + 4)) && (*(int *)(param_2 + 4) < 8)) {
    return 0;
  }
  if ((((*param_1 ^ *param_2) & 1) != 0) && (cVar3 = FUN_0046f290(param_2), cVar3 != '\0')) {
    return 1;
  }
  if (((*param_1 ^ *param_2) & 1) != 0) {
    return 0;
  }
  if (bVar1 == 0x18) {
    if (local_18 != 0xff00) {
      return 0;
    }
    if ((local_1c != 0xff) && (local_1c != 0xff0000)) {
      return 0;
    }
  }
  cVar3 = FUN_00470d30(&DAT_00d384e0);
  if ((cVar3 == '\0') && (cVar3 = FUN_00470d30(&DAT_00d38528), cVar3 == '\0')) {
    cVar3 = FUN_00470d30(&DAT_00d38570);
    if ((cVar3 == '\0') && (cVar3 = FUN_00470d30(&DAT_00d385b8), cVar3 == '\0')) {
      cVar3 = FUN_00470d30(&DAT_00d38648);
      if (((cVar3 == '\0') && (cVar3 = FUN_00470d30(&DAT_00d38600), cVar3 == '\0')) &&
         (cVar3 = FUN_0046fe10(), cVar3 == '\0')) {
        cVar3 = FUN_00470d30(&DAT_00d38720);
        if ((cVar3 == '\0') && (cVar3 = FUN_00470d30(&DAT_00d38768), cVar3 == '\0')) {
          cVar3 = FUN_00470d30(&DAT_00d38690);
          if ((cVar3 == '\0') && (cVar3 = FUN_00470d30(&DAT_00d386d8), cVar3 == '\0')) {
            cVar3 = FUN_00470d30(&DAT_00d390f8);
            if ((cVar3 == '\0') &&
               ((cVar3 = FUN_00470d30(&DAT_00d39140), cVar3 == '\0' &&
                (cVar3 = FUN_00470d30(&DAT_00d38600), cVar3 == '\0')))) {
              return 0;
            }
            cVar3 = FUN_00470d30(&DAT_00d390f8);
            if (cVar3 != '\0') {
              return 1;
            }
            cVar3 = FUN_00470d30(&DAT_00d39140);
            if (cVar3 != '\0') {
              return 1;
            }
            cVar3 = FUN_00470d30(&DAT_00d38600);
            if (cVar3 != '\0') {
              return 1;
            }
            return 0;
          }
          if (bVar1 != 0x10) {
            return 0;
          }
          if (local_10 != 0x8000) {
            return 0;
          }
          if (local_18 != 0x3e0) {
            return 0;
          }
          if (local_1c == 0x1f) {
            bVar4 = local_14 == 0x7c00;
          }
          else {
            if (local_1c != 0x7c00) {
              return 0;
            }
            bVar4 = local_14 == 0x1f;
          }
          goto LAB_00501eae;
        }
LAB_00501e22:
        if ((iVar2 != 9) && (iVar2 != 10)) {
          return 0;
        }
      }
      else if ((iVar2 != 0) && (iVar2 != 1)) goto LAB_00501e22;
      if (bVar1 == 0x10) {
        return 1;
      }
      if (bVar1 == 0x18) {
        return 1;
      }
      bVar4 = bVar1 == 0x20;
      goto LAB_00501eae;
    }
    if ((iVar2 == 0) || (iVar2 == 1)) {
      if (bVar1 == 0x10) {
        return 1;
      }
      if (bVar1 == 0x18) {
        return 1;
      }
      if (bVar1 == 0x20) {
        return 1;
      }
      return 0;
    }
    cVar3 = FUN_0046fe30(&DAT_00d38570);
    if (cVar3 == '\0') {
      return 1;
    }
    puVar5 = &DAT_00d385b8;
  }
  else {
    if ((iVar2 == 0) || (iVar2 == 1)) {
      if (bVar1 == 0x18) {
        return 1;
      }
      if (bVar1 != 0x20) {
        return 0;
      }
      return 1;
    }
    cVar3 = FUN_0046fe30(&DAT_00d384e0);
    if (cVar3 == '\0') {
      return 1;
    }
    puVar5 = (undefined4 *)&DAT_00d38528;
  }
  cVar3 = FUN_0046fe30(puVar5);
  bVar4 = cVar3 == '\0';
LAB_00501eae:
  if (!bVar4) {
    return 0;
  }
  return 1;
}



// --- FUN_00501ee0 @ 00501ee0 (1114 bytes) ---

/* WARNING: Removing unreachable block (ram,0x005022f1) */
/* WARNING: Removing unreachable block (ram,0x005022fd) */
/* WARNING: Removing unreachable block (ram,0x005022d3) */
/* WARNING: Removing unreachable block (ram,0x005022df) */
/* WARNING: Removing unreachable block (ram,0x00502312) */
/* WARNING: Removing unreachable block (ram,0x0050231e) */
/* WARNING: Removing unreachable block (ram,0x005020f4) */
/* WARNING: Removing unreachable block (ram,0x00502100) */
/* WARNING: Removing unreachable block (ram,0x005020d6) */
/* WARNING: Removing unreachable block (ram,0x005020e2) */
/* WARNING: Removing unreachable block (ram,0x00502115) */
/* WARNING: Removing unreachable block (ram,0x00502121) */
/* WARNING: Removing unreachable block (ram,0x00502266) */
/* WARNING: Removing unreachable block (ram,0x00502272) */
/* WARNING: Removing unreachable block (ram,0x00502248) */
/* WARNING: Removing unreachable block (ram,0x00502254) */
/* WARNING: Removing unreachable block (ram,0x00501fcc) */
/* WARNING: Removing unreachable block (ram,0x00501fdc) */
/* WARNING: Removing unreachable block (ram,0x00502287) */
/* WARNING: Removing unreachable block (ram,0x00502293) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __thiscall FUN_00501ee0(int *param_1,int *param_2,byte *param_3,int *param_4,char param_5)

{
  uint uVar1;
  undefined1 uVar2;
  char cVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00bee336;
  local_10 = ExceptionList;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  if (((*param_3 ^ *(byte *)(param_2 + 2)) & 1) == 0) {
    cVar3 = '\0';
    ExceptionList = &local_10;
  }
  else {
    ExceptionList = &local_10;
    cVar3 = FUN_0046f290(param_3);
  }
  piVar7 = param_2;
  if (((*param_3 ^ *(byte *)(param_2 + 2)) & 1) == 0) {
    if (cVar3 == '\0') goto LAB_00501fea;
  }
  else if (cVar3 == '\0') {
    ExceptionList = local_10;
    return (int *)0x0;
  }
  if ((param_4 == (int *)0x0) || (param_2 != param_4)) {
    iVar6 = FUN_004d95b0(0x70);
    local_8._0_1_ = 2;
    if (iVar6 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_00470290(param_2);
    }
    local_8._0_1_ = 1;
    FUN_0045c950(uVar4);
    cVar3 = FUN_00470100();
    piVar7 = (int *)0x0;
    if (cVar3 == '\0') {
      ExceptionList = local_10;
      return (int *)0x0;
    }
  }
  else {
    cVar3 = FUN_00470100();
    if (cVar3 == '\0') {
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_005380d0();
      local_8 = 0xffffffff;
      FUN_005380d0();
      ExceptionList = local_10;
      return (int *)0x0;
    }
  }
LAB_00501fea:
  if (((3 < param_2[3]) && (param_2[3] < 8)) && (*(int *)(param_3 + 4) != param_2[3])) {
    uVar4 = FUN_00572330(param_2);
    FUN_0045c950(uVar4);
    piVar7 = (int *)0x0;
  }
  local_8._0_1_ = 3;
  if (((((param_5 != '\0') && ((uint)piVar7[0x18] < 2)) &&
       ((uVar1 = *(uint *)piVar7[0x15], uVar1 != 0 &&
        (((uVar1 & uVar1 - 1) == 0 && (uVar1 = *(uint *)piVar7[0x16], uVar1 != 0)))))) &&
      ((uVar1 & uVar1 - 1) == 0)) &&
     ((((iVar6 = *(int *)(param_3 + 4), iVar6 == 0 || (iVar6 == 1)) || (iVar6 == 9)) ||
      (iVar6 == 10)))) {
    uVar4 = FUN_00500d80(piVar7,param_4);
    FUN_0045c950(uVar4);
  }
  if (((param_4 != (int *)0x0) && (cVar3 = FUN_00470d30(param_3), cVar3 != '\0')) &&
     ((param_5 == '\0' || (1 < (uint)param_4[0x18])))) {
    if (param_4 == piVar7) {
      ExceptionList = local_10;
      return param_4;
    }
    cVar3 = (**(code **)(*param_1 + 0x30))(param_4,piVar7,0xffffffff);
    if (cVar3 != '\0') {
      local_8._0_1_ = 1;
      FUN_005380d0();
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_005380d0();
      local_8 = 0xffffffff;
      FUN_005380d0();
      ExceptionList = local_10;
      return param_4;
    }
  }
  _param_5 = (int *)0x0;
  local_8._0_1_ = 4;
  if (((*(int *)(param_3 + 4) == 9) || (*(int *)(param_3 + 4) == 10)) &&
     (piVar5 = (int *)(**(code **)(*param_1 + 0x34))(piVar7,param_3), piVar5 != (int *)0x0)) {
    LOCK();
    piVar5[1] = piVar5[1] + 1;
    UNLOCK();
    piVar7 = piVar5;
    _param_5 = piVar5;
  }
  iVar6 = FUN_004d95b0(0x70);
  local_8._0_1_ = 5;
  if (iVar6 == 0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)FUN_00470430(*(undefined4 *)piVar7[0x15],*(undefined4 *)piVar7[0x16],param_3,
                                 piVar7[0x18],piVar7[0x1b]);
  }
  local_8._0_1_ = 4;
  cVar3 = (**(code **)(*param_1 + 0x30))(piVar5,piVar7,0xffffffff);
  local_8._0_1_ = 3;
  uVar2 = (undefined1)local_8;
  local_8._0_1_ = 3;
  if (cVar3 == '\0') {
    if (_param_5 != (int *)0x0) {
      LOCK();
      iVar6 = _param_5[1] + -1;
      _param_5[1] = iVar6;
      UNLOCK();
      if (iVar6 == 0) {
        local_8._0_1_ = uVar2;
        (**(code **)(*_param_5 + 4))();
      }
    }
    ExceptionList = local_10;
    return (int *)0x0;
  }
  if (_param_5 != (int *)0x0) {
    LOCK();
    iVar6 = _param_5[1] + -1;
    _param_5[1] = iVar6;
    UNLOCK();
    if (iVar6 == 0) {
      (**(code **)(*_param_5 + 4))();
    }
  }
  ExceptionList = local_10;
  return piVar5;
}



// --- FUN_00502340 @ 00502340 (2731 bytes) ---

undefined4 FUN_00502340(int param_1,code *param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  void *pvVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  void **ppvVar13;
  undefined1 *puVar14;
  void *local_50;
  int local_4c;
  undefined1 local_38 [12];
  int local_2c;
  int *local_20;
  void *local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar4 = (int)param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bee38b;
  local_10 = ExceptionList;
  if (((**(int **)((int)param_2 + 0x54) != **(int **)(param_1 + 0x54)) ||
      (**(int **)((int)param_2 + 0x58) != **(int **)(param_1 + 0x58))) ||
     (local_14 = *(uint *)((int)param_2 + 0x6c), local_14 != *(uint *)(param_1 + 0x6c))) {
    return 0;
  }
  if (param_3 == 0xffffffff) {
    if (*(uint *)((int)param_2 + 0x60) < *(uint *)(param_1 + 0x60)) {
      return 0;
    }
    local_18 = 0;
    uVar7 = *(uint *)(param_1 + 0x60) - 1;
  }
  else {
    if (*(uint *)((int)param_2 + 0x60) <= param_3) {
      return 0;
    }
    if (*(uint *)(param_1 + 0x60) <= param_3) {
      return 0;
    }
    local_18 = param_3;
    uVar7 = param_3;
  }
  ExceptionList = &local_10;
  cVar5 = FUN_00470d30(param_1 + 8);
  if (cVar5 != '\0') {
    param_2 = (code *)0x0;
    uVar3 = local_18;
    if (local_14 != 0) {
      do {
        for (; uVar3 <= uVar7; uVar3 = uVar3 + 1) {
          iVar8 = *(int *)(iVar4 + 0x5c);
          iVar2 = *(int *)(param_1 + 0x5c);
          local_1c = (void *)(*(int *)(iVar2 + 4 + uVar3 * 4) - *(int *)(iVar2 + uVar3 * 4));
          _memcpy_s((void *)(*(int *)(iVar2 + *(int *)(param_1 + 0x60) * 4) * (int)param_2 +
                             *(int *)(*(int *)(param_1 + 0x5c) + uVar3 * 4) +
                            *(int *)(param_1 + 0x50)),(rsize_t)local_1c,
                    (void *)(*(int *)(iVar8 + *(int *)(iVar4 + 0x60) * 4) * (int)param_2 +
                             *(int *)(iVar8 + uVar3 * 4) + *(int *)(iVar4 + 0x50)),
                    *(int *)(iVar8 + 4 + uVar3 * 4) - *(int *)(iVar8 + uVar3 * 4));
        }
        param_2 = (code *)((int)param_2 + 1);
        uVar3 = local_18;
      } while (param_2 < local_14);
    }
    if (*(int *)(iVar4 + 0x4c) != 0) {
      if (*(int *)(param_1 + 0x4c) == 0) {
        iVar8 = FUN_004d95b0(0x24);
        local_8 = 0;
        if (iVar8 == 0) {
          local_8 = 0xffffffff;
          FUN_005510b0(0);
          ExceptionList = local_10;
          return 1;
        }
        uVar9 = FUN_0047fc40(*(undefined4 *)(iVar4 + 0x4c));
        local_8 = 0xffffffff;
        FUN_005510b0(uVar9);
        ExceptionList = local_10;
        return 1;
      }
      FUN_0047fb10(*(int *)(iVar4 + 0x4c));
    }
    ExceptionList = local_10;
    return 1;
  }
  puVar14 = *(undefined1 **)(param_1 + 0xc);
  local_20 = *(int **)((int)param_2 + 0xc);
  cVar5 = *(char *)(param_1 + 9);
  local_1c = (void *)(uint)*(byte *)((int)param_2 + 9);
  FUN_00503090(param_1 + 8);
  FUN_00503090((int)param_2 + 8);
  if (puVar14 == &DAT_00000004) {
    ExceptionList = local_10;
    return 0;
  }
  if (puVar14 == (undefined1 *)0x5) {
    ExceptionList = local_10;
    return 0;
  }
  if (puVar14 == &DAT_00000006) {
    ExceptionList = local_10;
    return 0;
  }
  if (cVar5 == '\x18') {
    if (local_4c != 0xff00) {
      ExceptionList = local_10;
      return 0;
    }
    if ((local_50 != (void *)0xff) && (local_50 != (void *)0xff0000)) {
      ExceptionList = local_10;
      return 0;
    }
  }
  cVar6 = FUN_00470d30(&DAT_00d384e0);
  if (cVar6 == '\0') {
    cVar6 = FUN_00470d30(&DAT_00d38528);
    if (cVar6 == '\0') {
      cVar6 = FUN_00470d30(&DAT_00d38570);
      if (cVar6 != '\0') {
        if (*(int *)((int)param_2 + 0x4c) == 0) {
          ExceptionList = local_10;
          return 0;
        }
        if ((puVar14 == (undefined1 *)0x0) || (puVar14 == &DAT_00000001)) {
          if (cVar5 == '\x10') {
            param_2 = FUN_00573900;
          }
          else if (cVar5 == '\x18') {
            param_2 = FUN_00573fe0;
          }
          else {
            if (cVar5 != ' ') {
              ExceptionList = local_10;
              return 0;
            }
            param_2 = FUN_00573b50;
          }
          goto LAB_00502d69;
        }
        cVar5 = FUN_00470d30(&DAT_00d385b8);
        if (cVar5 == '\0') {
          ExceptionList = local_10;
          return 0;
        }
        param_2 = (code *)0x0;
        uVar3 = local_18;
        if (local_14 != 0) {
          do {
            for (; uVar3 <= uVar7; uVar3 = uVar3 + 1) {
              iVar8 = *(int *)(*(int *)(iVar4 + 0x5c) + 4 + uVar3 * 4);
              iVar2 = *(int *)(*(int *)(iVar4 + 0x5c) + uVar3 * 4);
              local_20 = (int *)FUN_00469ce0(uVar3,param_2);
              piVar1 = (int *)(*(int *)(param_1 + 0x5c) + uVar3 * 4);
              local_1c = (void *)(piVar1[1] - *piVar1);
              pvVar10 = (void *)FUN_00469ce0(uVar3,param_2);
              _memcpy_s(pvVar10,(rsize_t)local_1c,local_20,iVar8 - iVar2);
            }
            param_2 = (code *)((int)param_2 + 1);
            uVar3 = local_18;
          } while (param_2 < local_14);
        }
        iVar8 = *(int *)(iVar4 + 0x4c);
        if (iVar8 == 0) {
          ExceptionList = local_10;
          return 0;
        }
        if (*(int *)(param_1 + 0x4c) != 0) goto LAB_0050268f;
        iVar8 = FUN_004d95b0(0x24);
        local_8 = 3;
        goto LAB_0050265c;
      }
      cVar6 = FUN_00470d30(&DAT_00d385b8);
      if (cVar6 == '\0') {
        cVar6 = FUN_00470d30(&DAT_00d38648);
        if (cVar6 != '\0') {
          if ((puVar14 != (undefined1 *)0x0) && (puVar14 != &DAT_00000001)) {
            ExceptionList = local_10;
            return 0;
          }
          if (cVar5 == '\x10') {
            param_2 = FUN_005726c0;
          }
          else if (cVar5 == '\x18') {
            param_2 = FUN_005727a0;
          }
          else {
            if (cVar5 != ' ') {
              ExceptionList = local_10;
              return 0;
            }
            param_2 = FUN_00572830;
          }
          goto LAB_00502d69;
        }
        cVar6 = FUN_00470d30(&DAT_00d390f8);
        if ((((cVar6 == '\0') && (cVar6 = FUN_00470d30(&DAT_00d39140), cVar6 == '\0')) &&
            (cVar6 = FUN_00470d30(&DAT_00d38600), cVar6 == '\0')) ||
           (((cVar6 = FUN_00470d30(&DAT_00d390f8), cVar6 == '\0' &&
             (cVar6 = FUN_00470d30(&DAT_00d39140), cVar6 == '\0')) &&
            (cVar6 = FUN_00470d30(&DAT_00d38600), cVar6 == '\0')))) {
          cVar6 = FUN_00470d30(&DAT_00d38600);
          if (cVar6 == '\0') {
            cVar6 = FUN_00470d30(&DAT_00d38720);
            if (cVar6 == '\0') {
              cVar6 = FUN_00470d30(&DAT_00d38768);
              if (cVar6 == '\0') {
                cVar5 = FUN_00470d30(&DAT_00d38690);
                if ((cVar5 == '\0') || (cVar5 = FUN_00470d30(&DAT_00d386d8), cVar5 == '\0')) {
                  cVar5 = FUN_00470d30(&DAT_00d386d8);
                  if ((cVar5 == '\0') || (cVar5 = FUN_00470d30(&DAT_00d38690), cVar5 == '\0')) {
                    if ((local_20 != (int *)0x0) && (local_20 != (int *)&DAT_00000001)) {
                      ExceptionList = local_10;
                      return 0;
                    }
                    cVar5 = FUN_00470d30(&DAT_00d38600);
                    if (cVar5 == '\0') {
                      cVar5 = FUN_00470d30(&DAT_00d38648);
                      if (cVar5 == '\0') {
                        ExceptionList = local_10;
                        return 0;
                      }
                      if (local_1c == (void *)0x10) {
                        param_2 = FUN_00572bc0;
                      }
                      else if (local_1c == (void *)0x18) {
                        param_2 = FUN_00572d80;
                      }
                      else {
                        if (local_1c != (void *)0x20) {
                          ExceptionList = local_10;
                          return 0;
                        }
                        param_2 = FUN_00572ed0;
                      }
                    }
                    else if (local_1c == (void *)0x10) {
                      if (local_2c == 0) {
                        param_2 = FUN_00572cf0;
                      }
                      else {
                        param_2 = FUN_00572c50;
                      }
                    }
                    else if (local_1c == (void *)0x18) {
                      param_2 = FUN_00572e10;
                    }
                    else {
                      if (local_1c != (void *)0x20) {
                        ExceptionList = local_10;
                        return 0;
                      }
                      if (local_2c == 0) {
                        param_2 = FUN_00572ff0;
                      }
                      else {
                        param_2 = FUN_00572f50;
                      }
                    }
                  }
                  else {
                    param_2 = FUN_005726b0;
                  }
                }
                else {
                  param_2 = FUN_00572590;
                }
              }
              else {
                if ((puVar14 != &DAT_00000009) && (puVar14 != (undefined1 *)0xa)) {
                  ExceptionList = local_10;
                  return 0;
                }
                if (cVar5 == '\x10') {
                  param_2 = FUN_00573120;
                }
                else {
                  if (cVar5 != ' ') {
                    ExceptionList = local_10;
                    return 0;
                  }
                  param_2 = FUN_00573080;
                }
              }
            }
            else {
              if ((puVar14 != &DAT_00000009) && (puVar14 != (undefined1 *)0xa)) {
                ExceptionList = local_10;
                return 0;
              }
              if (cVar5 == '\x10') {
                param_2 = FUN_00573270;
              }
              else {
                if (cVar5 != ' ') {
                  ExceptionList = local_10;
                  return 0;
                }
                param_2 = FUN_005731e0;
              }
            }
            goto LAB_00502d69;
          }
          if ((puVar14 != (undefined1 *)0x0) && (puVar14 != &DAT_00000001)) {
            ExceptionList = local_10;
            return 0;
          }
          if (cVar5 == '\x10') {
            param_2 = FUN_00572900;
            goto LAB_00502d69;
          }
          if (cVar5 == '\x18') {
            param_2 = FUN_005729e0;
            goto LAB_00502d69;
          }
          if (cVar5 != ' ') {
            ExceptionList = local_10;
            return 0;
          }
        }
        param_2 = FUN_00572ab0;
LAB_00502d69:
        param_3 = 0;
        uVar3 = local_18;
        if (local_14 != 0) {
          do {
            for (; uVar3 <= uVar7; uVar3 = uVar3 + 1) {
              local_20 = (int *)(*(int *)(param_1 + 0x5c) + uVar3 * 4);
              puVar14 = local_38;
              uVar11 = FUN_00469ce0(uVar3,param_3);
              uVar9 = *(undefined4 *)(iVar4 + 0x4c);
              ppvVar13 = &local_50;
              uVar12 = FUN_00469ce0(uVar3,param_3);
              (*param_2)(*(undefined4 *)(*(int *)(param_1 + 0x54) + uVar3 * 4),
                         *(undefined4 *)(*(int *)(param_1 + 0x58) + uVar3 * 4),
                         local_20[1] - *local_20,uVar12,uVar9,ppvVar13,uVar11,puVar14);
            }
            param_3 = param_3 + 1;
            uVar3 = local_18;
          } while (param_3 < local_14);
        }
        ExceptionList = local_10;
        return 1;
      }
      if (*(int *)((int)param_2 + 0x4c) == 0) {
        ExceptionList = local_10;
        return 0;
      }
      if ((puVar14 == (undefined1 *)0x0) || (puVar14 == &DAT_00000001)) {
        if (cVar5 == '\x10') {
          param_2 = FUN_00573d50;
        }
        else if (cVar5 == '\x18') {
          param_2 = FUN_00573fe0;
        }
        else {
          if (cVar5 != ' ') {
            ExceptionList = local_10;
            return 0;
          }
          param_2 = FUN_005740c0;
        }
        goto LAB_00502d69;
      }
      cVar5 = FUN_00470d30(&DAT_00d38570);
      if (cVar5 == '\0') {
        ExceptionList = local_10;
        return 0;
      }
      param_2 = (code *)0x0;
      uVar3 = local_18;
      if (local_14 != 0) {
        do {
          for (; uVar3 <= uVar7; uVar3 = uVar3 + 1) {
            iVar8 = *(int *)(*(int *)(iVar4 + 0x5c) + 4 + uVar3 * 4);
            iVar2 = *(int *)(*(int *)(iVar4 + 0x5c) + uVar3 * 4);
            local_20 = (int *)FUN_00469ce0(uVar3,param_2);
            piVar1 = (int *)(*(int *)(param_1 + 0x5c) + uVar3 * 4);
            local_1c = (void *)(piVar1[1] - *piVar1);
            pvVar10 = (void *)FUN_00469ce0(uVar3,param_2);
            _memcpy_s(pvVar10,(rsize_t)local_1c,local_20,iVar8 - iVar2);
          }
          param_2 = (code *)((int)param_2 + 1);
          uVar3 = local_18;
        } while (param_2 < local_14);
      }
      if (*(int *)(iVar4 + 0x4c) == 0) {
        ExceptionList = local_10;
        return 0;
      }
      iVar8 = FUN_004d95b0(0x24);
      local_8 = 4;
      if (iVar8 != 0) {
        uVar9 = FUN_0047fcd0(0,0x100,*(undefined4 *)(*(int *)(iVar4 + 0x4c) + 0x14));
        goto LAB_005027dc;
      }
    }
    else {
      if (*(int *)((int)param_2 + 0x4c) == 0) {
        ExceptionList = local_10;
        return 0;
      }
      if ((puVar14 == (undefined1 *)0x0) || (puVar14 == &DAT_00000001)) {
        if (cVar5 == '\x18') {
          param_2 = FUN_00573310;
        }
        else {
          if (cVar5 != ' ') {
            ExceptionList = local_10;
            return 0;
          }
          param_2 = FUN_00573680;
        }
        goto LAB_00502d69;
      }
      cVar5 = FUN_00470d30(&DAT_00d384e0);
      if (cVar5 == '\0') {
        ExceptionList = local_10;
        return 0;
      }
      param_2 = (code *)0x0;
      uVar3 = local_18;
      if (local_14 != 0) {
        do {
          for (; uVar3 <= uVar7; uVar3 = uVar3 + 1) {
            iVar8 = *(int *)(*(int *)(iVar4 + 0x5c) + 4 + uVar3 * 4);
            iVar2 = *(int *)(*(int *)(iVar4 + 0x5c) + uVar3 * 4);
            local_20 = (int *)FUN_00469ce0(uVar3,param_2);
            piVar1 = (int *)(*(int *)(param_1 + 0x5c) + uVar3 * 4);
            local_1c = (void *)(piVar1[1] - *piVar1);
            pvVar10 = (void *)FUN_00469ce0(uVar3,param_2);
            _memcpy_s(pvVar10,(rsize_t)local_1c,local_20,iVar8 - iVar2);
          }
          param_2 = (code *)((int)param_2 + 1);
          uVar3 = local_18;
        } while (param_2 < local_14);
      }
      if (*(int *)(iVar4 + 0x4c) == 0) {
        ExceptionList = local_10;
        return 0;
      }
      iVar8 = FUN_004d95b0(0x24);
      local_8 = 2;
      if (iVar8 != 0) {
        uVar9 = FUN_0047fcd0(0,0x10,*(undefined4 *)(*(int *)(iVar4 + 0x4c) + 0x14));
        goto LAB_005027dc;
      }
    }
    uVar9 = 0;
LAB_005027dc:
    local_8 = 0xffffffff;
    FUN_005510b0(uVar9);
    ExceptionList = local_10;
    return 1;
  }
  if (*(int *)((int)param_2 + 0x4c) == 0) {
    ExceptionList = local_10;
    return 0;
  }
  if ((puVar14 == (undefined1 *)0x0) || (puVar14 == &DAT_00000001)) {
    if (cVar5 == '\x18') {
      param_2 = FUN_00573310;
    }
    else {
      if (cVar5 != ' ') {
        ExceptionList = local_10;
        return 0;
      }
      param_2 = FUN_00573450;
    }
    goto LAB_00502d69;
  }
  cVar5 = FUN_00470d30(&DAT_00d38528);
  if (cVar5 == '\0') {
    ExceptionList = local_10;
    return 0;
  }
  param_2 = (code *)0x0;
  uVar3 = local_18;
  if (local_14 != 0) {
    do {
      for (; uVar3 <= uVar7; uVar3 = uVar3 + 1) {
        iVar8 = *(int *)(*(int *)(iVar4 + 0x5c) + 4 + uVar3 * 4);
        iVar2 = *(int *)(*(int *)(iVar4 + 0x5c) + uVar3 * 4);
        local_1c = (void *)FUN_00469ce0(uVar3,param_2);
        local_20 = (int *)(*(int *)(*(int *)(param_1 + 0x5c) + 4 + uVar3 * 4) -
                          *(int *)(*(int *)(param_1 + 0x5c) + uVar3 * 4));
        pvVar10 = (void *)FUN_00469ce0(uVar3,param_2);
        _memcpy_s(pvVar10,(rsize_t)local_20,local_1c,iVar8 - iVar2);
      }
      param_2 = (code *)((int)param_2 + 1);
      uVar3 = local_18;
    } while (param_2 < local_14);
  }
  iVar8 = *(int *)(iVar4 + 0x4c);
  if (iVar8 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  if (*(int *)(param_1 + 0x4c) != 0) {
LAB_0050268f:
    FUN_0047fb10(iVar8);
    goto LAB_00502695;
  }
  iVar8 = FUN_004d95b0(0x24);
  local_8 = 1;
LAB_0050265c:
  if (iVar8 == 0) {
    local_8 = 0xffffffff;
    FUN_005510b0(0);
  }
  else {
    uVar9 = FUN_0047fc40(*(undefined4 *)(iVar4 + 0x4c));
    local_8 = 0xffffffff;
    FUN_005510b0(uVar9);
  }
LAB_00502695:
  if (*(int *)(*(int *)(param_1 + 0x4c) + 0xc) != 0) {
    *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x4c) + 0x14) + 3) = 0xff;
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00502e00 @ 00502e00 (436 bytes) ---

undefined4 * __thiscall FUN_00502e00(int *param_1,int *param_2,uint param_3,int param_4)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined1 local_6c [68];
  int *local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bee3ac;
  local_10 = ExceptionList;
  puVar5 = (undefined4 *)0x0;
  if (*param_2 != 0) {
    ExceptionList = &local_10;
    local_28 = param_1;
    FUN_0046f600();
    cVar2 = (**(code **)(*param_1 + 8))(*param_2,local_6c,&local_11,&local_24,&local_20,&local_1c);
    if ((cVar2 != '\0') && (local_1c == 1)) {
      local_18 = FUN_004d95b0(0x70);
      local_8 = 0;
      if (local_18 != 0) {
        puVar5 = (undefined4 *)FUN_00470430(local_24,local_20,local_6c,param_3,1);
      }
      local_8 = 0xffffffff;
      if (puVar5 != (undefined4 *)0x0) {
        uVar6 = 0;
        if (param_3 != 0) {
          do {
            if (param_2[uVar6] == 0) {
LAB_00502f7a:
              (**(code **)*puVar5)(1);
              ExceptionList = local_10;
              return (undefined4 *)0x0;
            }
            local_18 = 0;
            local_8 = 1;
            if ((uVar6 != 0) || (iVar3 = param_4, param_4 == 0)) {
              iVar3 = (**(code **)(*local_28 + 0xc))(param_2[uVar6],0);
            }
            FUN_0045c950(iVar3);
            iVar3 = local_18;
            if (local_18 == 0) goto LAB_00502f7a;
            iVar4 = *(int *)(puVar5[0x17] + 4 + uVar6 * 4) - *(int *)(puVar5[0x17] + uVar6 * 4);
            piVar1 = *(int **)(local_18 + 0x5c);
            if (iVar4 != piVar1[1] - *piVar1) {
              (**(code **)*puVar5)(1);
              local_8 = 0xffffffff;
              FUN_005380d0();
              ExceptionList = local_10;
              return (undefined4 *)0x0;
            }
            FUN_0040b1a0(*(int *)(puVar5[0x17] + uVar6 * 4) + puVar5[0x14],
                         *(int *)(local_18 + 0x50) + *piVar1,iVar4);
            if ((uVar6 == 0) && (cVar2 = FUN_0047eca0(), cVar2 != '\0')) {
              FUN_005510b0(*(undefined4 *)(iVar3 + 0x4c));
            }
            local_8 = 0xffffffff;
            FUN_005380d0();
            uVar6 = uVar6 + 1;
          } while (uVar6 < param_3);
        }
        ExceptionList = local_10;
        return puVar5;
      }
    }
  }
  ExceptionList = local_10;
  return (undefined4 *)0x0;
}



// --- FUN_00502fc0 @ 00502fc0 (196 bytes) ---

undefined4 * __fastcall FUN_00502fc0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bee3e9;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00470dd0();
  local_8 = 0;
  *param_1 = &PTR_FUN_00c60140;
  FUN_00572200();
  param_1[0x196] = 0;
  param_1[0x194] = 0;
  param_1[0x195] = 0;
  param_1[0x193] = &PTR_FUN_00c60134;
  local_8._0_1_ = 2;
  iVar1 = FUN_004d95b0(0x74);
  local_8._0_1_ = 3;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00574410();
  }
  param_1[0x192] = uVar2;
  local_8 = CONCAT31(local_8._1_3_,2);
  puVar3 = (undefined4 *)(**(code **)(param_1[0x193] + 4))();
  puVar3[2] = param_1[0x192];
  puVar3[1] = 0;
  *puVar3 = param_1[0x194];
  if (param_1[0x194] == 0) {
    param_1[0x195] = puVar3;
  }
  else {
    *(undefined4 **)(param_1[0x194] + 4) = puVar3;
  }
  param_1[0x196] = param_1[0x196] + 1;
  param_1[0x194] = puVar3;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00503090 @ 00503090 (319 bytes) ---

undefined4 * __thiscall FUN_00503090(undefined4 *param_1,int param_2)

{
  undefined1 uVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  
  uVar3 = FUN_00469bf0(0);
  *param_1 = uVar3;
  uVar1 = FUN_00469c90(0);
  piVar6 = (int *)(param_2 + 0x14);
  *(undefined1 *)(param_1 + 4) = uVar1;
  uVar4 = 0;
  piVar5 = piVar6;
  do {
    if (*piVar5 == 0) {
      cVar2 = *(char *)(param_2 + 0x1c + uVar4 * 0xc);
      goto LAB_005030d6;
    }
    uVar4 = uVar4 + 1;
    piVar5 = piVar5 + 3;
  } while (uVar4 < 4);
  cVar2 = '\0';
LAB_005030d6:
  *(char *)(param_1 + 5) = '\b' - cVar2;
  uVar3 = FUN_00469bf0(1);
  param_1[1] = uVar3;
  uVar1 = FUN_00469c90(1);
  *(undefined1 *)((int)param_1 + 0x11) = uVar1;
  uVar4 = 0;
  piVar5 = piVar6;
  do {
    if (*piVar5 == 1) {
      cVar2 = *(char *)(param_2 + 0x1c + uVar4 * 0xc);
      goto LAB_00503116;
    }
    uVar4 = uVar4 + 1;
    piVar5 = piVar5 + 3;
  } while (uVar4 < 4);
  cVar2 = '\0';
LAB_00503116:
  *(char *)((int)param_1 + 0x15) = '\b' - cVar2;
  uVar3 = FUN_00469bf0(2);
  param_1[2] = uVar3;
  uVar1 = FUN_00469c90(2);
  *(undefined1 *)((int)param_1 + 0x12) = uVar1;
  uVar4 = 0;
  piVar5 = piVar6;
  do {
    if (*piVar5 == 2) {
      cVar2 = *(char *)(param_2 + 0x1c + uVar4 * 0xc);
      goto LAB_00503152;
    }
    uVar4 = uVar4 + 1;
    piVar5 = piVar5 + 3;
  } while (uVar4 < 4);
  cVar2 = '\0';
LAB_00503152:
  *(char *)((int)param_1 + 0x16) = '\b' - cVar2;
  uVar3 = FUN_00469bf0(3);
  param_1[3] = uVar3;
  uVar1 = FUN_00469c90(3);
  *(undefined1 *)((int)param_1 + 0x13) = uVar1;
  uVar4 = 0;
  do {
    if (*piVar6 == 3) {
      *(char *)((int)param_1 + 0x17) = '\b' - *(char *)(param_2 + 0x1c + uVar4 * 0xc);
      return param_1;
    }
    uVar4 = uVar4 + 1;
    piVar6 = piVar6 + 3;
  } while (uVar4 < 4);
  *(undefined1 *)((int)param_1 + 0x17) = 8;
  return param_1;
}



// --- FUN_005031d0 @ 005031d0 (70 bytes) ---

void __fastcall FUN_005031d0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bee228;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00c60134;
  local_8 = 0;
  FUN_00578f70();
  *param_1 = &PTR_FUN_00c4bb3c;
  ExceptionList = local_10;
  return;
}



// --- FUN_00503230 @ 00503230 (38 bytes) ---

undefined4 __thiscall FUN_00503230(undefined4 param_1,byte param_2)

{
  FUN_00500990();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x65c);
  }
  return param_1;
}



// --- FUN_00503260 @ 00503260 (98 bytes) ---

undefined4 * __thiscall FUN_00503260(undefined4 *param_1,byte param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bee228;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00c60134;
  local_8 = 0;
  FUN_00578f70();
  local_8 = 0xffffffff;
  *param_1 = &PTR_FUN_00c4bb3c;
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x10);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_005032f0 @ 005032f0 (116 bytes) ---

void FUN_005032f0(char *param_1,char *param_2)

{
  errno_t eVar1;
  char local_108 [256];
  FILE *local_8;
  
  local_8 = (FILE *)0x0;
  eVar1 = _fopen_s(&local_8,param_1,"a+");
  if (eVar1 == 0) {
    _vsprintf_s(local_108,0x100,param_2,&stack0x0000000c);
    _fseek(local_8,0,2);
    _fprintf(local_8,"%s\n",local_108);
    _fclose(local_8);
  }
  return;
}



// --- FUN_00503370 @ 00503370 (297 bytes) ---

void FUN_00503370(undefined4 param_1,undefined4 param_2,uint param_3,char *param_4,
                 undefined4 param_5,undefined4 param_6)

{
  ushort uVar1;
  _SYSTEMTIME local_18;
  FILE *local_8;
  
  local_8 = (FILE *)0x0;
  if (param_4 == (char *)0x0) {
    param_4 = PTR_s_CxLog_txt_00d3b390;
  }
  _fopen_s(&local_8,param_4,"a+");
  if (local_8 != (FILE *)0x0) {
    if ((param_3 & 0x1000) != 0) {
      GetSystemTime(&local_18);
      uVar1 = local_18.wHour + 8;
      if (0x17 < uVar1) {
        uVar1 = local_18.wHour - 0x10;
      }
      local_18.wHour = uVar1;
      _fprintf(local_8,"%d/%d/%d  %d:%d:%d  ",(uint)local_18.wYear,(uint)local_18.wMonth,
               (uint)local_18.wDay,(uint)uVar1,(uint)local_18.wMinute,(uint)local_18.wSecond);
    }
    if ((param_3 & 1) != 0) {
      _fprintf(local_8,"[File]%s  ",param_5);
    }
    if ((param_3 & 0x10) != 0) {
      _fprintf(local_8,"[Line]%d  ",param_6);
    }
    if ((param_3 & 0x100) != 0) {
      _fprintf(local_8,"[Desc]",param_2);
    }
    _fprintf(local_8,"%s",param_2);
    if ((param_3 & 0x10000) != 0) {
      _fprintf(local_8,"\n");
    }
    _fclose(local_8);
  }
  return;
}



// --- FUN_005034a0 @ 005034a0 (68 bytes) ---

void FUN_005034a0(char *param_1)

{
  FILE *local_8;
  
  local_8 = (FILE *)0x0;
  if (param_1 == (char *)0x0) {
    param_1 = PTR_s_CxLog_txt_00d3b390;
  }
  _fopen_s(&local_8,param_1,"wt");
  if (local_8 != (FILE *)0x0) {
    _fclose(local_8);
  }
  return;
}



// --- FUN_005034f0 @ 005034f0 (235 bytes) ---

undefined4
FUN_005034f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  DWORD DVar1;
  HWND hWnd;
  int iVar2;
  char local_504 [1024];
  CHAR local_104 [256];
  
  DVar1 = GetModuleFileNameA((HMODULE)0x0,local_104,0xff);
  if (DVar1 == 0) {
    _strcpy_s(local_104,0xff,"<unknown application>");
  }
  __snprintf_s(local_504,0x400,0x400,
               "%s\n\nProgram : %s\nFile : %s\nLine : %d\nError: %s\nComment: %s\n\nAbort to exit (or debug), Retry to continue,\nIgnore to disregard all occurances of this error\n"
               ,param_1,local_104,param_4,param_5,param_2,param_3);
  hWnd = GetActiveWindow();
  if (hWnd != (HWND)0x0) {
    hWnd = GetLastActivePopup(hWnd);
  }
  iVar2 = MessageBoxA(hWnd,local_504,"Error Notification",0x12012);
  if (iVar2 == 4) {
    return 1;
  }
  if (iVar2 == 5) {
    return 0;
  }
  iVar2 = MessageBoxA(hWnd,"Do you wish to debug the last error?","Debug or Close?",0x12024);
  if (iVar2 == 6) {
    return 2;
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(0xffffffff);
}



// --- FUN_005035e0 @ 005035e0 (34 bytes) ---

void FUN_005035e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_005034f0("Assert Failed!",param_1,param_2,param_3,param_4);
  return;
}



// --- FUN_00503610 @ 00503610 (83 bytes) ---

void __thiscall
FUN_00503610(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5,undefined4 *param_6)

{
  *param_2 = *(undefined4 *)(param_1 + 4);
  param_2[1] = *(undefined4 *)(param_1 + 8);
  param_2[2] = *(undefined4 *)(param_1 + 0xc);
  *param_3 = *(undefined4 *)(param_1 + 0x10);
  param_3[1] = *(undefined4 *)(param_1 + 0x14);
  param_3[2] = *(undefined4 *)(param_1 + 0x18);
  *param_4 = *(undefined4 *)(param_1 + 0x1c);
  param_4[1] = *(undefined4 *)(param_1 + 0x20);
  param_4[2] = *(undefined4 *)(param_1 + 0x24);
  *param_5 = *(undefined4 *)(param_1 + 0x28);
  *param_6 = *(undefined4 *)(param_1 + 0x2c);
  return;
}



// --- FUN_00503670 @ 00503670 (27 bytes) ---

void __thiscall FUN_00503670(char *param_1,int param_2)

{
  if (*param_1 != '\0') {
    *(uint *)(param_2 + 0x1c) = *(uint *)(param_2 + 0x1c) | 8;
    return;
  }
  *(uint *)(param_2 + 0x1c) = *(uint *)(param_2 + 0x1c) & 0xfffffff7;
  return;
}



// --- FUN_00503690 @ 00503690 (14 bytes) ---

void __thiscall FUN_00503690(undefined1 *param_1,undefined1 param_2)

{
  *param_1 = param_2;
  return;
}



