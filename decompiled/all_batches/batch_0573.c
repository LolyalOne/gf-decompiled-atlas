// === GrandFantasia.exe FULL DECOMPILE batch_0573.c (funcs 22881..22920 / 52225) ===

// --- FUN_00a32790 @ 00a32790 (69 bytes) ---

void FUN_00a32790(int param_1)

{
  if (*(char *)(param_1 + 0x29) != '\0') {
    return;
  }
  FUN_00a32790(*(undefined4 *)(param_1 + 8));
  if (*(int *)(param_1 + 0x18) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x18));
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1);
}



// --- FUN_00a327f0 @ 00a327f0 (672 bytes) ---

void FUN_00a327f0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined **local_60 [10];
  undefined1 local_38 [4];
  undefined1 local_34;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1f2b8;
  local_10 = ExceptionList;
  uVar2 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  piVar3 = param_3;
  if (*(char *)((int)param_3 + 0x29) != '\0') {
    local_20 = 0xf;
    local_24 = 0;
    local_34 = 0;
    FUN_004096a0("invalid map/set<T> iterator",0x1b);
    local_8 = 0;
    FUN_004097a0(local_38);
    local_60[0] = std::out_of_range::vftable;
    piVar3 = (int *)__CxxThrowException_8(local_60,&DAT_00cdbb2c);
  }
  local_18 = piVar3;
  FUN_00a32630(uVar2);
  piVar6 = (int *)*piVar3;
  if (*(char *)((int)piVar6 + 0x29) == '\0') {
    piVar8 = piVar6;
    if ((*(char *)(piVar3[2] + 0x29) == '\0') && (piVar8 = (int *)param_3[2], param_3 != piVar3)) {
      piVar6[1] = (int)param_3;
      *param_3 = *piVar3;
      piVar6 = param_3;
      if (param_3 != (int *)piVar3[2]) {
        piVar6 = (int *)param_3[1];
        if (*(char *)((int)piVar8 + 0x29) == '\0') {
          piVar8[1] = (int)piVar6;
        }
        *piVar6 = (int)piVar8;
        param_3[2] = piVar3[2];
        *(int **)(piVar3[2] + 4) = param_3;
      }
      if (*(int **)(*(int *)(local_14 + 4) + 4) == piVar3) {
        *(int **)(*(int *)(local_14 + 4) + 4) = param_3;
      }
      else {
        puVar1 = (undefined4 *)piVar3[1];
        if ((int *)*puVar1 == piVar3) {
          *puVar1 = param_3;
        }
        else {
          puVar1[2] = param_3;
        }
      }
      param_3[1] = piVar3[1];
      iVar7 = param_3[10];
      *(char *)(param_3 + 10) = (char)piVar3[10];
      *(char *)(piVar3 + 10) = (char)iVar7;
      goto LAB_00a32964;
    }
  }
  else {
    piVar8 = (int *)piVar3[2];
  }
  piVar6 = (int *)piVar3[1];
  if (*(char *)((int)piVar8 + 0x29) == '\0') {
    piVar8[1] = (int)piVar6;
  }
  if (*(int **)(*(int *)(local_14 + 4) + 4) == piVar3) {
    *(int **)(*(int *)(local_14 + 4) + 4) = piVar8;
  }
  else if ((int *)*piVar6 == piVar3) {
    *piVar6 = (int)piVar8;
  }
  else {
    piVar6[2] = (int)piVar8;
  }
  if ((int *)**(undefined4 **)(local_14 + 4) == piVar3) {
    piVar4 = piVar6;
    if (*(char *)((int)piVar8 + 0x29) == '\0') {
      piVar4 = (int *)FUN_00845290(piVar8);
    }
    **(undefined4 **)(local_14 + 4) = piVar4;
  }
  local_1c = *(int *)(local_14 + 4);
  if (*(int **)(local_1c + 8) == piVar3) {
    if (*(char *)((int)piVar8 + 0x29) == '\0') {
      uVar5 = FUN_00a32580(piVar8);
      *(undefined4 *)(local_1c + 8) = uVar5;
    }
    else {
      *(int **)(local_1c + 8) = piVar6;
    }
  }
LAB_00a32964:
  if ((char)local_18[10] == '\x01') {
    iVar7 = local_14;
    if (piVar8 != *(int **)(*(int *)(local_14 + 4) + 4)) {
      do {
        piVar3 = piVar6;
        if ((char)piVar8[10] != '\x01') break;
        piVar6 = (int *)*piVar3;
        if (piVar8 == piVar6) {
          piVar6 = (int *)piVar3[2];
          if ((char)piVar6[10] == '\0') {
            *(undefined1 *)(piVar6 + 10) = 1;
            *(undefined1 *)(piVar3 + 10) = 0;
            FUN_00a326a0(piVar3);
            piVar6 = (int *)piVar3[2];
            iVar7 = local_14;
          }
          if (*(char *)((int)piVar6 + 0x29) == '\0') {
            if ((*(char *)(*piVar6 + 0x28) != '\x01') || (*(char *)(piVar6[2] + 0x28) != '\x01')) {
              if (*(char *)(piVar6[2] + 0x28) == '\x01') {
                *(undefined1 *)(*piVar6 + 0x28) = 1;
                *(undefined1 *)(piVar6 + 10) = 0;
                FUN_00a32700(piVar6);
                piVar6 = (int *)piVar3[2];
              }
              *(char *)(piVar6 + 10) = (char)piVar3[10];
              *(undefined1 *)(piVar3 + 10) = 1;
              *(undefined1 *)(piVar6[2] + 0x28) = 1;
              FUN_00a326a0(piVar3);
              break;
            }
LAB_00a32a22:
            *(undefined1 *)(piVar6 + 10) = 0;
          }
        }
        else {
          if ((char)piVar6[10] == '\0') {
            *(undefined1 *)(piVar6 + 10) = 1;
            *(undefined1 *)(piVar3 + 10) = 0;
            FUN_00a32700(piVar3);
            piVar6 = (int *)*piVar3;
            iVar7 = local_14;
          }
          if (*(char *)((int)piVar6 + 0x29) == '\0') {
            if ((*(char *)(piVar6[2] + 0x28) == '\x01') && (*(char *)(*piVar6 + 0x28) == '\x01'))
            goto LAB_00a32a22;
            if (*(char *)(*piVar6 + 0x28) == '\x01') {
              *(undefined1 *)(piVar6[2] + 0x28) = 1;
              *(undefined1 *)(piVar6 + 10) = 0;
              FUN_00a326a0(piVar6);
              piVar6 = (int *)*piVar3;
            }
            *(char *)(piVar6 + 10) = (char)piVar3[10];
            *(undefined1 *)(piVar3 + 10) = 1;
            *(undefined1 *)(*piVar6 + 0x28) = 1;
            FUN_00a32700(piVar3);
            break;
          }
        }
        piVar6 = (int *)piVar3[1];
        piVar8 = piVar3;
      } while (piVar3 != *(int **)(*(int *)(iVar7 + 4) + 4));
    }
    *(undefined1 *)(piVar8 + 10) = 1;
  }
  if (local_18[6] == 0) {
    local_18[6] = 0;
    local_18[7] = 0;
    local_18[8] = 0;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_18);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_18[6]);
}



// --- FUN_00a32ad0 @ 00a32ad0 (198 bytes) ---

void __thiscall
FUN_00a32ad0(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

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
      FUN_00a32790(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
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
    FUN_00a32630();
    FUN_00a327f0(local_c,param_3,param_4);
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_00a32ba0 @ 00a32ba0 (159 bytes) ---

undefined4 *
FUN_00a32ba0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 *param_4,
            undefined1 param_5)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1f2f1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)FUN_00401370(0x2c);
  local_8 = 1;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = param_2;
    puVar1[2] = param_3;
    *puVar1 = param_1;
    *(undefined2 *)(puVar1 + 3) = *param_4;
    puVar1[4] = *(undefined4 *)(param_4 + 2);
    FUN_006ae890(param_4 + 4);
    puVar1[9] = *(undefined4 *)(param_4 + 0xc);
    *(undefined1 *)(puVar1 + 10) = param_5;
    *(undefined1 *)((int)puVar1 + 0x29) = 0;
  }
  ExceptionList = local_10;
  return puVar1;
}



// --- Catch_All@00a32c3f @ 00a32c3f (9 bytes) ---

void Catch_All_00a32c3f(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x14));
}



// --- FUN_00a32c60 @ 00a32c60 (38 bytes) ---

void __fastcall FUN_00a32c60(int param_1)

{
  undefined1 local_c [8];
  
  FUN_00a32ad0(local_c,param_1,**(undefined4 **)(param_1 + 4),param_1,*(undefined4 **)(param_1 + 4))
  ;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 4));
}



// --- FUN_00a32ca0 @ 00a32ca0 (442 bytes) ---

void __thiscall
FUN_00a32ca0(int param_1,int *param_2,char param_3,undefined4 *param_4,undefined4 param_5)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined **local_54 [10];
  undefined1 local_2c [4];
  undefined1 local_28;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c22708;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (0x9249247 < *(uint *)(param_1 + 8)) {
    local_14 = 0xf;
    local_18 = 0;
    local_28 = 0;
    FUN_004096a0("map/set<T> too long",0x13);
    local_8 = 0;
    FUN_004097a0(local_2c);
    local_54[0] = std::length_error::vftable;
    __CxxThrowException_8(local_54,&DAT_00cdb1f0);
  }
  piVar5 = (int *)FUN_00a32ba0(*(undefined4 *)(param_1 + 4),param_4,*(undefined4 *)(param_1 + 4),
                               param_5,0);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  if (param_4 == *(undefined4 **)(param_1 + 4)) {
    (*(undefined4 **)(param_1 + 4))[1] = piVar5;
    **(undefined4 **)(param_1 + 4) = piVar5;
    *(int **)(*(int *)(param_1 + 4) + 8) = piVar5;
  }
  else if (param_3 == '\0') {
    param_4[2] = piVar5;
    if (param_4 == *(undefined4 **)(*(int *)(param_1 + 4) + 8)) {
      *(int **)(*(int *)(param_1 + 4) + 8) = piVar5;
    }
  }
  else {
    *param_4 = piVar5;
    if (param_4 == (undefined4 *)**(int **)(param_1 + 4)) {
      **(int **)(param_1 + 4) = (int)piVar5;
    }
  }
  cVar1 = *(char *)(piVar5[1] + 0x28);
  piVar7 = piVar5;
  while (cVar1 == '\0') {
    piVar6 = piVar7 + 1;
    piVar2 = (int *)*piVar6;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar4 = piVar3[2];
      if (*(char *)(iVar4 + 0x28) == '\0') {
        *(undefined1 *)(piVar2 + 10) = 1;
        *(undefined1 *)(iVar4 + 0x28) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x28) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          FUN_00a326a0(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x28) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x28) = 0;
        FUN_00a32700(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar4 = *piVar3;
      if (*(char *)(iVar4 + 0x28) == '\0') {
        *(undefined1 *)(piVar2 + 10) = 1;
        *(undefined1 *)(iVar4 + 0x28) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x28) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)*piVar2) {
          FUN_00a32700(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x28) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x28) = 0;
        FUN_00a326a0(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    cVar1 = *(char *)(piVar7[1] + 0x28);
  }
  *(undefined1 *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x28) = 1;
  param_2[1] = (int)piVar5;
  *param_2 = param_1;
  ExceptionList = local_10;
  return;
}



// --- FUN_00a32e60 @ 00a32e60 (30 bytes) ---

undefined4 __thiscall FUN_00a32e60(undefined4 param_1,byte param_2)

{
  FUN_00a322b0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00a32e90 @ 00a32e90 (178 bytes) ---

void __thiscall FUN_00a32e90(int param_1,int *param_2,short *param_3)

{
  int iVar1;
  bool bVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  puVar5 = *(undefined4 **)(param_1 + 4);
  bVar2 = true;
  local_8 = CONCAT31(local_8._1_3_,1);
  if (*(char *)((int)puVar5[1] + 0x29) == '\0') {
    puVar3 = (undefined4 *)puVar5[1];
    do {
      puVar5 = puVar3;
      bVar2 = *param_3 < *(short *)(puVar5 + 3);
      local_8 = CONCAT31(local_8._1_3_,bVar2);
      if (bVar2) {
        puVar3 = (undefined4 *)*puVar5;
      }
      else {
        puVar3 = (undefined4 *)puVar5[2];
      }
    } while (*(char *)((int)puVar3 + 0x29) == '\0');
  }
  local_10 = param_1;
  local_c = puVar5;
  if (bVar2) {
    if (puVar5 == (undefined4 *)**(int **)(param_1 + 4)) {
      uVar6 = 1;
      goto LAB_00a32eea;
    }
    FUN_00a325a0();
  }
  uVar6 = local_8;
  if (*param_3 <= *(short *)(local_c + 3)) {
    *param_2 = local_10;
    param_2[1] = (int)local_c;
    *(undefined1 *)(param_2 + 2) = 0;
    return;
  }
LAB_00a32eea:
  piVar4 = (int *)FUN_00a32ca0(&local_10,uVar6,puVar5,param_3);
  iVar1 = piVar4[1];
  *param_2 = *piVar4;
  param_2[1] = iVar1;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- FUN_00a32f50 @ 00a32f50 (440 bytes) ---

undefined4 * __thiscall
FUN_00a32f50(int param_1,undefined4 *param_2,int param_3,int param_4,short *param_5)

{
  short sVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  char cVar6;
  undefined4 *puVar7;
  short *psVar8;
  bool bVar9;
  undefined1 local_10 [4];
  int local_c;
  int local_8;
  
  iVar3 = param_3;
  if (*(int *)(param_1 + 8) == 0) {
    FUN_00a32ca0(param_2,1,*(undefined4 *)(param_1 + 4),param_5);
    return param_2;
  }
  local_8 = **(int **)(param_1 + 4);
  if ((param_3 == 0) || (param_3 != param_1)) {
    FUN_004dd294();
  }
  iVar5 = param_4;
  if (param_4 == local_8) {
    psVar8 = param_5;
    if (*param_5 < *(short *)(param_4 + 0xc)) {
      FUN_00a32ca0(param_2,1,param_4,param_5);
      return param_2;
    }
  }
  else {
    local_8 = *(int *)(param_1 + 4);
    if ((iVar3 == 0) || (iVar3 != param_1)) {
      FUN_004dd294();
    }
    psVar8 = param_5;
    if (iVar5 == local_8) {
      iVar3 = *(int *)(*(int *)(param_1 + 4) + 8);
      if (*(short *)(iVar3 + 0xc) < *param_5) {
        FUN_00a32ca0(param_2,0,iVar3,param_5);
        return param_2;
      }
    }
    else {
      sVar2 = *param_5;
      sVar1 = *(short *)(iVar5 + 0xc);
      bVar9 = SBORROW2(sVar1,sVar2);
      sVar4 = sVar1 - sVar2;
      if (sVar2 < sVar1) {
        local_c = param_3;
        local_8 = iVar5;
        FUN_00a325a0();
        sVar4 = *psVar8;
        if (*(short *)(local_8 + 0xc) < sVar4) {
          if (*(char *)(*(int *)(local_8 + 8) + 0x29) != '\0') {
            FUN_00a32ca0(param_2,0,local_8,psVar8);
            return param_2;
          }
          FUN_00a32ca0(param_2,1,iVar5,psVar8);
          return param_2;
        }
        bVar9 = SBORROW2(*(short *)(iVar5 + 0xc),sVar4);
        sVar4 = *(short *)(iVar5 + 0xc) - sVar4;
      }
      if (bVar9 != sVar4 < 0) {
        param_4 = *(int *)(param_1 + 4);
        local_c = param_3;
        local_8 = iVar5;
        param_3 = param_1;
        FUN_00a32630();
        cVar6 = FUN_00893b70(&param_3);
        if ((cVar6 != '\0') || (*psVar8 < *(short *)(local_8 + 0xc))) {
          if (*(char *)(*(int *)(iVar5 + 8) + 0x29) != '\0') {
            FUN_00a32ca0(param_2,0,iVar5,psVar8);
            return param_2;
          }
          FUN_00a32ca0(param_2,1,local_8,psVar8);
          return param_2;
        }
      }
    }
  }
  puVar7 = (undefined4 *)FUN_00a32e90(local_10,psVar8);
  *param_2 = *puVar7;
  param_2[1] = puVar7[1];
  return param_2;
}



// --- FUN_00a33110 @ 00a33110 (258 bytes) ---

undefined4 * __thiscall FUN_00a33110(int param_1,short *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  short local_4c [2];
  undefined4 local_48;
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 local_2c [4];
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 local_18 [8];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1f3a0;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  puVar5 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)puVar5[1] + 0x29) == '\0') {
    puVar2 = (undefined4 *)puVar5[1];
    do {
      if (*(short *)(puVar2 + 3) < *param_2) {
        puVar3 = (undefined4 *)puVar2[2];
      }
      else {
        puVar3 = (undefined4 *)*puVar2;
        puVar5 = puVar2;
      }
      puVar2 = puVar3;
    } while (*(char *)((int)puVar3 + 0x29) == '\0');
  }
  if ((puVar5 == *(undefined4 **)(param_1 + 4)) || (*param_2 < *(short *)(puVar5 + 3))) {
    local_30 = 0;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_4c[0] = *param_2;
    local_8 = 0;
    local_48 = 0;
    FUN_006ae890(local_2c);
    local_34 = local_1c;
    local_8 = CONCAT31(local_8._1_3_,1);
    piVar4 = (int *)FUN_00a32f50(local_18,param_1,puVar5,local_4c);
    param_1 = *piVar4;
    puVar5 = (undefined4 *)piVar4[1];
    if (local_40 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_40);
    }
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    if (local_28 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28);
    }
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
  }
  if (param_1 == 0) {
    FUN_004dd294(uVar1);
  }
  if (puVar5 == *(undefined4 **)(param_1 + 4)) {
    FUN_004dd294(uVar1);
  }
  ExceptionList = local_10;
  return puVar5 + 4;
}



// --- FUN_00a33220 @ 00a33220 (55 bytes) ---

void __fastcall FUN_00a33220(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cb6318;
  if ((undefined4 *)param_1[1] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[1])(1);
    param_1[1] = 0;
  }
  if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[2])(1);
    param_1[2] = 0;
  }
  return;
}



// --- FUN_00a33260 @ 00a33260 (75 bytes) ---

undefined4 * __thiscall FUN_00a33260(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cb6318;
  if ((undefined4 *)param_1[1] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[1])(1);
    param_1[1] = 0;
  }
  if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[2])(1);
    param_1[2] = 0;
  }
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00a332b0 @ 00a332b0 (13 bytes) ---

void __thiscall FUN_00a332b0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x18) = param_2;
  return;
}



// --- FUN_00a332c0 @ 00a332c0 (13 bytes) ---

void __thiscall FUN_00a332c0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  return;
}



// --- FUN_00a332d0 @ 00a332d0 (73 bytes) ---

void __fastcall FUN_00a332d0(int param_1)

{
  char cVar1;
  
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  cVar1 = FUN_00a47800();
  if (cVar1 == '\0') {
    *(undefined4 *)(param_1 + 0x50) = 2;
    return;
  }
  FUN_00a465b0(&DAT_00d7bd60);
  FUN_00b0b980(&DAT_00d7bd50);
  FUN_00aa4900(&DAT_00d7bd40);
  *(undefined4 *)(param_1 + 0x50) = 3;
  return;
}



// --- FUN_00a33320 @ 00a33320 (93 bytes) ---

void __fastcall FUN_00a33320(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[2];
  if (piVar1 != (int *)0x0) {
    (*(code *)**(undefined4 **)(*(int *)(*piVar1 + 4) + (int)piVar1))(1);
    param_1[2] = 0;
  }
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    (*(code *)**(undefined4 **)(*(int *)(*piVar1 + 4) + (int)piVar1))(1);
    *param_1 = 0;
  }
  piVar1 = (int *)param_1[1];
  if (piVar1 != (int *)0x0) {
    (*(code *)**(undefined4 **)(*(int *)(*piVar1 + 4) + (int)piVar1))(1);
    param_1[1] = 0;
  }
  return;
}



// --- FUN_00a33380 @ 00a33380 (27 bytes) ---

void __thiscall FUN_00a33380(int param_1,void *param_2)

{
  _memcpy_s((void *)(param_1 + 0x20),0x16,param_2,0x16);
  return;
}



// --- FUN_00a333a0 @ 00a333a0 (27 bytes) ---

void __thiscall FUN_00a333a0(int param_1,void *param_2,size_t param_3)

{
  _memcpy((void *)(param_1 + 0x36),param_2,param_3);
  return;
}



// --- FUN_00a333c0 @ 00a333c0 (13 bytes) ---

void __thiscall FUN_00a333c0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x4c) = param_2;
  return;
}



// --- FUN_00a333d0 @ 00a333d0 (4 bytes) ---

undefined4 __fastcall FUN_00a333d0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x4c);
}



// --- FUN_00a333e0 @ 00a333e0 (4 bytes) ---

undefined4 __fastcall FUN_00a333e0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x50);
}



// --- FUN_00a333f0 @ 00a333f0 (102 bytes) ---

void __thiscall FUN_00a333f0(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*param_2 + 0xc))();
  if (iVar2 == 0) {
    iVar2 = 0;
    if (*(int *)(param_1 + 4) != 0) {
      iVar2 = *(int *)(**(int **)(param_1 + 4) + 4) + (int)*(int **)(param_1 + 4);
    }
    cVar1 = FUN_00a47d2f(iVar2);
    if (cVar1 != '\0') {
      FUN_00a47873(param_2);
      return;
    }
  }
  else {
    FUN_00a24e71(iVar2);
  }
  (**(code **)*param_2)(1);
  return;
}



// --- FUN_00a33460 @ 00a33460 (74 bytes) ---

void __thiscall FUN_00a33460(int *param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  
  param_1 = (int *)*param_1;
  if (param_1 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(*param_1 + 4) + (int)param_1;
  }
  cVar1 = FUN_00a47d2f(iVar2);
  if (cVar1 != '\0') {
    FUN_00a47873();
    return;
  }
  if (param_2 != (undefined4 *)0x0) {
    (**(code **)*param_2)(1);
  }
  return;
}



// --- FUN_00a334b0 @ 00a334b0 (21 bytes) ---

void FUN_00a334b0(void)

{
  FUN_00a47873();
  return;
}



// --- FUN_00a334d0 @ 00a334d0 (18 bytes) ---

bool __thiscall FUN_00a334d0(int param_1,int param_2)

{
  return *(int *)(param_1 + 0x4c) == param_2;
}



// --- FUN_00a334f0 @ 00a334f0 (20 bytes) ---

void __fastcall FUN_00a334f0(int param_1)

{
  PostMessageA(*(HWND *)(param_1 + 0x18),0x400,0,0);
  return;
}



// --- FUN_00a33510 @ 00a33510 (35 bytes) ---

void __fastcall FUN_00a33510(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 != (int *)0x0) {
    (*(code *)**(undefined4 **)(*(int *)(*piVar1 + 4) + (int)piVar1))(1);
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return;
}



// --- FUN_00a33540 @ 00a33540 (45 bytes) ---

void __fastcall FUN_00a33540(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    (*(code *)**(undefined4 **)(*(int *)(*piVar1 + 4) + (int)piVar1))(1);
    *param_1 = 0;
  }
  KillTimer((HWND)param_1[6],0x65);
  return;
}



// --- FUN_00a33570 @ 00a33570 (5 bytes) ---

void __fastcall FUN_00a33570(int param_1)

{
  *(undefined1 *)(param_1 + 0x54) = 1;
  return;
}



// --- FUN_00a33580 @ 00a33580 (4 bytes) ---

undefined1 __fastcall FUN_00a33580(int param_1)

{
  return *(undefined1 *)(param_1 + 0x54);
}



// --- FUN_00a33590 @ 00a33590 (446 bytes) ---

void __fastcall FUN_00a33590(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  undefined4 local_3c;
  undefined2 local_38;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1f3cb;
  local_10 = ExceptionList;
  uVar2 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if ((*(int *)(param_1 + 0x1c) == 0) || (*(int *)(param_1 + 0x18) == 0)) {
    *(undefined4 *)(param_1 + 0x50) = 1;
  }
  else {
    uVar6 = uVar2;
    FUN_00bb7766(param_1 + 0x36);
    iVar3 = Ordinal_12(local_3c,uVar6);
    if (iVar3 == 0) {
      piVar5 = *(int **)(param_1 + 0x6c);
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 0x94))(piVar5,"ZoneServer IP: %lu, Port %d\n",local_3c,local_38);
      }
    }
    else {
      piVar5 = *(int **)(param_1 + 0x6c);
      if (piVar5 != (int *)0x0) {
        iVar3 = *piVar5;
        uVar4 = Ordinal_12(local_3c,local_38);
        (**(code **)(iVar3 + 0x94))(piVar5,"ZoneServer IP: %s, Port %d\n",uVar4);
      }
    }
    piVar5 = *(int **)(param_1 + 4);
    if (piVar5 == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(*piVar5 + 4) + (int)piVar5;
    }
    cVar1 = FUN_00a47d2f(iVar3);
    if ((cVar1 != '\0') && (piVar5 = *(int **)(param_1 + 4), piVar5 != (int *)0x0)) {
      (*(code *)**(undefined4 **)((int)piVar5 + *(int *)(*piVar5 + 4)))(1);
      *(undefined4 *)(param_1 + 4) = 0;
    }
    Sleep(1000);
    iVar3 = FUN_00401370(0x28dc);
    local_8 = 0;
    if (iVar3 == 0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)FUN_00a443c0(*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x18),
                                   local_3c,local_38,1);
    }
    *(int **)(param_1 + 4) = piVar5;
    local_8 = 0xffffffff;
    cVar1 = (**(code **)(*(int *)(*(int *)(*piVar5 + 4) + (int)piVar5) + 0x10))();
    if (cVar1 == '\0') {
      piVar5 = *(int **)(param_1 + 4);
      iVar3 = *(int *)(*piVar5 + 4);
      if (*(uint *)(iVar3 + 0x28cc + (int)piVar5) < 0x10) {
        iVar3 = (int)piVar5 + iVar3 + 0x28b8;
      }
      else {
        iVar3 = *(int *)((int)piVar5 + iVar3 + 0x28b8);
      }
      (**(code **)(**(int **)(param_1 + 0x6c) + 0x94))(*(int **)(param_1 + 0x6c),iVar3);
      *(undefined4 *)(param_1 + 0x50) = 6;
    }
    else {
      *(undefined4 *)(param_1 + 0x50) = 7;
    }
  }
  ExceptionList = local_10;
  __security_check_cookie(uVar2 ^ (uint)&stack0xfffffffc);
  return;
}



// --- FUN_00a33750 @ 00a33750 (337 bytes) ---

void __thiscall FUN_00a33750(int param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 local_20 [3];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1f3fb;
  local_10 = ExceptionList;
  local_14 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar2 = Ordinal_11(param_2,local_14);
  if (iVar2 == -1) {
    iVar3 = Ordinal_52(param_2);
    if (iVar3 != 0) {
      _memcpy_s(local_20,4,(void *)**(undefined4 **)(iVar3 + 0xc),(int)*(short *)(iVar3 + 10));
      uVar4 = Ordinal_12(local_20[0]);
      iVar2 = Ordinal_11(uVar4);
    }
  }
  piVar5 = *(int **)(param_1 + 0x6c);
  iVar3 = *piVar5;
  uVar4 = Ordinal_12(iVar2,param_2,param_3 & 0xffff);
  (**(code **)(iVar3 + 0x94))(piVar5,"LoginServer IP: %s(%s), Port %d\n",uVar4);
  FUN_00a33320();
  iVar3 = FUN_00401370(0x28d8);
  local_8 = 0;
  if (iVar3 == 0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)FUN_00a44c80(*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x18),
                                 iVar2,param_3,1);
  }
  *(int **)(param_1 + 8) = piVar5;
  local_8 = 0xffffffff;
  cVar1 = (**(code **)(*(int *)(*(int *)(*piVar5 + 4) + (int)piVar5) + 0x10))();
  if (cVar1 == '\0') {
    piVar5 = *(int **)(param_1 + 8);
    iVar2 = *(int *)(*piVar5 + 4);
    if (*(uint *)(iVar2 + 0x28cc + (int)piVar5) < 0x10) {
      iVar2 = (int)piVar5 + iVar2 + 0x28b8;
    }
    else {
      iVar2 = *(int *)((int)piVar5 + iVar2 + 0x28b8);
    }
    (**(code **)(**(int **)(param_1 + 0x6c) + 0x94))(*(int **)(param_1 + 0x6c),iVar2);
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}



// --- FUN_00a338b0 @ 00a338b0 (42 bytes) ---

void __thiscall FUN_00a338b0(int param_1,int param_2)

{
  LPCSTR lpText;
  
  if (*(uint *)(param_2 + 0x18) < 0x10) {
    lpText = (LPCSTR)(param_2 + 4);
  }
  else {
    lpText = *(LPCSTR *)(param_2 + 4);
  }
  MessageBoxA(*(HWND *)(param_1 + 0x18),lpText,"Error",0);
  return;
}



// --- FUN_00a338e0 @ 00a338e0 (81 bytes) ---

void __fastcall FUN_00a338e0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x30);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00a34210(param_1 + 0x20,1);
    if (piVar2 != (int *)0x0) {
      FUN_00a47873(*(int *)(*piVar2 + 4) + (int)piVar2);
      return;
    }
  }
  FUN_00a47873(0);
  return;
}



// --- FUN_00a33940 @ 00a33940 (83 bytes) ---

void __fastcall FUN_00a33940(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x30);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00a34430(param_1 + 0x36,1);
    if (piVar2 != (int *)0x0) {
      FUN_00a47873(*(int *)(*piVar2 + 4) + (int)piVar2);
      return;
    }
  }
  FUN_00a47873(0);
  return;
}



// --- FUN_00a339a0 @ 00a339a0 (161 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00a339b7) */

void __fastcall FUN_00a339a0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *(undefined1 *)(param_1 + 0x54) = 0;
  for (puVar3 = (undefined4 *)**(undefined4 **)(param_1 + 0x5c);
      puVar3 != *(undefined4 **)(param_1 + 0x5c); puVar3 = (undefined4 *)*puVar3) {
    if (puVar3 == *(undefined4 **)(param_1 + 0x5c)) {
      FUN_004dd294();
    }
    (**(code **)(*(int *)puVar3[2] + 8))();
    if (puVar3 == *(undefined4 **)(param_1 + 0x5c)) {
      FUN_004dd294();
    }
    if (puVar3[2] != 0) {
      if (puVar3 == *(undefined4 **)(param_1 + 0x5c)) {
        FUN_004dd294();
      }
      if ((undefined4 *)puVar3[2] != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)puVar3[2])(1);
      }
      if (puVar3 == *(undefined4 **)(param_1 + 0x5c)) {
        FUN_004dd294();
      }
      puVar3[2] = 0;
    }
    if (puVar3 == *(undefined4 **)(param_1 + 0x5c)) {
      FUN_004dd294();
    }
  }
  piVar1 = *(int **)(param_1 + 0x5c);
  iVar2 = *piVar1;
  *piVar1 = (int)piVar1;
  *(int *)(*(int *)(param_1 + 0x5c) + 4) = *(int *)(param_1 + 0x5c);
  *(undefined4 *)(param_1 + 0x60) = 0;
  if (iVar2 == *(int *)(param_1 + 0x5c)) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar2);
}



// --- FUN_00a33a50 @ 00a33a50 (230 bytes) ---

void FUN_00a33a50(char *param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  bool bVar4;
  undefined1 local_34 [4];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1f444;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  bVar4 = false;
  local_14 = 0;
  local_18 = FUN_00401370(0x2c,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (local_18 == 0) {
    iVar3 = 0;
  }
  else {
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    local_1c = 0xf;
    pcVar2 = param_1;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(param_1,(int)pcVar2 - (int)(param_1 + 1));
    bVar4 = true;
    local_8 = CONCAT31(local_8._1_3_,1);
    local_14 = 1;
    iVar3 = FUN_0065c540(local_34,1);
  }
  local_8 = 0xffffffff;
  if (bVar4) {
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
  }
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(*(int *)(iVar3 + 4) + 4) + 4 + iVar3;
  }
  FUN_00a333f0(iVar3);
  ExceptionList = local_10;
  return;
}



// --- FUN_00a33b40 @ 00a33b40 (252 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00a33b6c) */

void __thiscall FUN_00a33b40(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  if (param_2 == 0x113) {
    if (param_3 == 0x65) {
      GetTickCount();
      (**(code **)(**(int **)(param_1 + 0x6c) + 0x98))();
    }
    else if (param_3 == 0x66) {
      if (*(int *)(param_1 + 4) != param_3 + -0x66) {
        KillTimer(*(HWND *)(param_1 + 0x18),0x66);
        return;
      }
      KillTimer(*(HWND *)(param_1 + 0x18),0x66);
      puVar1 = (undefined4 *)FUN_00401370(0x14);
      if (puVar1 == (undefined4 *)0x0) {
        puVar1 = (undefined4 *)0x0;
      }
      else {
        puVar1[1] = 0;
        *(undefined1 *)(puVar1 + 2) = 0;
        *puVar1 = &PTR_FUN_00cb631c;
        *(undefined2 *)(puVar1 + 4) = 1;
      }
      FUN_00b924b0(puVar1);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
        return;
      }
    }
  }
  else if (param_2 == 0x9c42) {
    for (puVar1 = (undefined4 *)**(undefined4 **)(param_1 + 0x10);
        puVar1 != *(undefined4 **)(param_1 + 0x10); puVar1 = (undefined4 *)*puVar1) {
      if (puVar1 == *(undefined4 **)(param_1 + 0x10)) {
        FUN_004dd294();
      }
      if (puVar1[2] != 0) {
        FUN_00a24e71(puVar1[2]);
      }
      if (puVar1 == *(undefined4 **)(param_1 + 0x10)) {
        FUN_004dd294();
      }
    }
    FUN_00a34970();
    return;
  }
  return;
}



// --- FUN_00a33c40 @ 00a33c40 (54 bytes) ---

void __fastcall FUN_00a33c40(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x5c);
  iVar2 = FUN_00a34630(iVar1,*(undefined4 *)(iVar1 + 4),&stack0x00000004);
  FUN_00a346e0(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  return;
}



