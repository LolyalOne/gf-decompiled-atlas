// === GrandFantasia.exe FULL DECOMPILE batch_0660.c (funcs 26361..26400 / 52225) ===

// --- FUN_00a91e10 @ 00a91e10 (78 bytes) ---

undefined4 * __thiscall FUN_00a91e10(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0xb;
  FUN_00a91db0();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x38 + (int)puVar1) = &PTR_LAB_00cb8230;
  *(int *)(*(int *)(param_1[3] + 4) + 0x34 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a91e70 @ 00a91e70 (231 bytes) ---

void __thiscall FUN_00a91e70(int param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined1 local_14 [8];
  int local_c;
  undefined4 local_8;
  
  local_c = param_1;
  FUN_00a25384(param_1 + -0x28);
  FUN_00a25384(param_1 + -0x24);
  FUN_00a2542e(param_1 + -0x20);
  FUN_00a252d6(param_1 + -0x1c);
  param_2 = 0;
  FUN_00a252d6(&param_2);
  iVar4 = param_1;
  if (0 < (short)param_2) {
    do {
      local_8 = 0;
      FUN_00a25384(&local_8);
      uVar1 = *(uint *)(param_1 + -0x14);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -0xc) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(param_1 + -0x10) - uVar1) >> 2))) {
        uVar3 = *(uint *)(param_1 + -0x10);
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_14,param_1 + -0x18,uVar3,&local_8);
        iVar4 = local_c;
      }
      else {
        puVar2 = *(undefined4 **)(param_1 + -0x10);
        *puVar2 = local_8;
        *(undefined4 **)(param_1 + -0x10) = puVar2 + 1;
      }
      param_2 = param_2 + -1;
    } while (0 < (short)param_2);
  }
  FUN_00a252d6(iVar4 + -8);
  return;
}



// --- FUN_00a91f70 @ 00a91f70 (422 bytes) ---

void __fastcall FUN_00a91f70(int param_1)

{
  int iVar1;
  int iVar2;
  byte bStack00000007;
  undefined4 local_28;
  undefined1 local_24 [4];
  int local_20;
  undefined1 local_1c [4];
  undefined1 local_18 [4];
  int local_14;
  undefined1 local_10 [4];
  undefined1 local_c [7];
  byte local_5;
  
  local_14 = param_1;
  FUN_00a25384(param_1 + -0x50);
  FUN_00a25282(&local_5);
  bStack00000007 = 0;
  if (local_5 != 0) {
    do {
      FUN_00a2542e(local_18);
      iVar1 = *(int *)(param_1 + -0x48);
      iVar2 = FUN_00a34630(iVar1,*(undefined4 *)(iVar1 + 4),local_18);
      FUN_00a346e0(1);
      *(int *)(iVar1 + 4) = iVar2;
      **(int **)(iVar2 + 4) = iVar2;
      FUN_00a25384(local_1c);
      iVar2 = local_14;
      iVar1 = *(int *)(local_14 + -0x3c);
      local_20 = FUN_00a34630(iVar1,*(undefined4 *)(iVar1 + 4),local_1c);
      FUN_00a346e0(1);
      *(int *)(iVar1 + 4) = local_20;
      **(int **)(local_20 + 4) = local_20;
      FUN_00a25384(local_24);
      iVar1 = *(int *)(iVar2 + -0x30);
      local_20 = FUN_00a34630(iVar1,*(undefined4 *)(iVar1 + 4),local_24);
      FUN_00a346e0(1);
      *(int *)(iVar1 + 4) = local_20;
      **(int **)(local_20 + 4) = local_20;
      FUN_00a252d6(local_c);
      iVar1 = *(int *)(iVar2 + -0x24);
      local_20 = FUN_00a85850(iVar1,*(undefined4 *)(iVar1 + 4),local_c);
      FUN_00a85fa0(1);
      *(int *)(iVar1 + 4) = local_20;
      **(int **)(local_20 + 4) = local_20;
      FUN_00a252d6(local_10);
      iVar1 = *(int *)(iVar2 + -0x18);
      local_20 = FUN_00a85850(iVar1,*(undefined4 *)(iVar1 + 4),local_10);
      FUN_00a85fa0(1);
      *(int *)(iVar1 + 4) = local_20;
      **(int **)(local_20 + 4) = local_20;
      bStack00000007 = bStack00000007 + 1;
      param_1 = local_14;
    } while (bStack00000007 < local_5);
  }
  FUN_00a255cd(&local_28,4);
  *(undefined4 *)(param_1 + -0x10) = local_28;
  FUN_00a2522e(param_1 + -0xc);
  FUN_00a2542e(param_1 + -8);
  return;
}



// --- FUN_00a92120 @ 00a92120 (236 bytes) ---

int * __thiscall FUN_00a92120(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c22683;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00c90ef0;
    param_1[0xc] = (int)&DAT_00cb66f4;
    param_1[9] = (int)lapis::INetCommand::vftable;
    param_1[0xb] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0xc] + 4) + 0x30 + (int)param_1) = &PTR_LAB_00cb8ce0;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0xc] + 4) + 0x2c) = 0;
    local_8 = 1;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbc5b4;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x24;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x2c;
  iVar2 = FUN_00b28680(uVar1);
  param_1[2] = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(int *)(param_1[2] + 4) = param_1[2];
  *(int *)param_1[2] = param_1[2];
  *(int *)(param_1[2] + 8) = param_1[2];
  param_1[3] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00a92270 @ 00a92270 (120 bytes) ---

void __fastcall FUN_00a92270(int param_1)

{
  int iVar1;
  undefined1 local_c [8];
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x24) + 4) + -0x24 + param_1) = &PTR_LAB_00cbc5b4;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x24) + 8) + -0x24 + param_1) = &PTR_LAB_00cbae4c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x24) + 4);
  *(int *)(iVar1 + -0x28 + param_1) = iVar1 + -0x24;
  iVar1 = *(int *)(*(int *)(param_1 + -0x24) + 8);
  *(int *)(iVar1 + -0x28 + param_1) = iVar1 + -0x2c;
  if (*(int *)(param_1 + -0x10) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x10));
  }
  *(undefined4 *)(param_1 + -0x10) = 0;
  *(undefined4 *)(param_1 + -0xc) = 0;
  *(undefined4 *)(param_1 + -8) = 0;
  FUN_00b2a000(local_c,param_1 + -0x20,**(undefined4 **)(param_1 + -0x1c),param_1 + -0x20,
               *(undefined4 **)(param_1 + -0x1c));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + -0x1c));
}



// --- FUN_00a92300 @ 00a92300 (271 bytes) ---

int * __thiscall FUN_00a92300(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c226e3;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbc5e4;
    param_1[0xb] = (int)&DAT_00cb66f4;
    param_1[8] = (int)lapis::INetCommand::vftable;
    param_1[10] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0xb] + 4) + 0x2c + (int)param_1) = &PTR_LAB_00cb8d70;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0xb] + 4) + 0x28) = 0;
    local_8 = 1;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbc5cc;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x20;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x28;
  iVar2 = FUN_006ced20(uVar1);
  param_1[2] = iVar2;
  *(undefined1 *)(iVar2 + 0x11) = 1;
  *(int *)(param_1[2] + 4) = param_1[2];
  *(int *)param_1[2] = param_1[2];
  *(int *)(param_1[2] + 8) = param_1[2];
  param_1[3] = 0;
  local_8 = 2;
  iVar2 = FUN_00629e20();
  param_1[5] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(param_1[5] + 4) = param_1[5];
  *(int *)param_1[5] = param_1[5];
  *(int *)(param_1[5] + 8) = param_1[5];
  param_1[6] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00a92470 @ 00a92470 (74 bytes) ---

void FUN_00a92470(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 undefined1 param_5)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00401370(0x28);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[2] = param_3;
    puVar1[1] = param_2;
    puVar1[4] = *param_4;
    puVar1[5] = param_4[1];
    puVar1[6] = param_4[2];
    puVar1[7] = param_4[3];
    *(undefined1 *)(puVar1 + 8) = param_5;
    *(undefined1 *)((int)puVar1 + 0x21) = 0;
  }
  return;
}



// --- FUN_00a924c0 @ 00a924c0 (442 bytes) ---

void __thiscall
FUN_00a924c0(int param_1,int *param_2,char param_3,undefined4 *param_4,undefined4 param_5)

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
  if (0xffffffd < *(uint *)(param_1 + 8)) {
    local_14 = 0xf;
    local_18 = 0;
    local_28 = 0;
    FUN_004096a0("map/set<T> too long",0x13);
    local_8 = 0;
    FUN_004097a0(local_2c);
    local_54[0] = std::length_error::vftable;
    __CxxThrowException_8(local_54,&DAT_00cdb1f0);
  }
  piVar5 = (int *)FUN_00a92470(*(undefined4 *)(param_1 + 4),param_4,*(undefined4 *)(param_1 + 4),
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
  cVar1 = *(char *)(piVar5[1] + 0x20);
  piVar7 = piVar5;
  while (cVar1 == '\0') {
    piVar6 = piVar7 + 1;
    piVar2 = (int *)*piVar6;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar4 = piVar3[2];
      if (*(char *)(iVar4 + 0x20) == '\0') {
        *(undefined1 *)(piVar2 + 8) = 1;
        *(undefined1 *)(iVar4 + 0x20) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x20) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          FUN_006a1d60(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x20) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x20) = 0;
        FUN_006a1dc0(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar4 = *piVar3;
      if (*(char *)(iVar4 + 0x20) == '\0') {
        *(undefined1 *)(piVar2 + 8) = 1;
        *(undefined1 *)(iVar4 + 0x20) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x20) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)*piVar2) {
          FUN_006a1dc0(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x20) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x20) = 0;
        FUN_006a1d60(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    cVar1 = *(char *)(piVar7[1] + 0x20);
  }
  *(undefined1 *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x20) = 1;
  param_2[1] = (int)piVar5;
  *param_2 = param_1;
  ExceptionList = local_10;
  return;
}



// --- FUN_00a92680 @ 00a92680 (198 bytes) ---

void __thiscall FUN_00a92680(int param_1,int *param_2,uint *param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int local_10;
  undefined4 *local_c;
  int local_8;
  
  puVar4 = *(undefined4 **)(param_1 + 4);
  bVar1 = true;
  local_8 = CONCAT31(local_8._1_3_,1);
  if (*(char *)((int)puVar4[1] + 0x21) == '\0') {
    puVar2 = (undefined4 *)puVar4[1];
    do {
      puVar4 = puVar2;
      if (((uint)puVar4[5] < param_3[1]) ||
         (((uint)puVar4[5] <= param_3[1] && ((uint)puVar4[4] <= *param_3)))) {
        puVar2 = (undefined4 *)puVar4[2];
        bVar1 = false;
        local_8 = (uint)local_8._1_3_ << 8;
      }
      else {
        puVar2 = (undefined4 *)*puVar4;
        bVar1 = true;
        local_8 = CONCAT31(local_8._1_3_,1);
      }
    } while (*(char *)((int)puVar2 + 0x21) == '\0');
  }
  local_10 = param_1;
  local_c = puVar4;
  if (bVar1) {
    if (puVar4 == (undefined4 *)**(int **)(param_1 + 4)) {
      iVar5 = 1;
      goto LAB_00a926e6;
    }
    FUN_006a1e20();
  }
  if ((param_3[1] < (uint)local_c[5]) ||
     ((iVar5 = local_8, param_3[1] <= (uint)local_c[5] && (*param_3 <= (uint)local_c[4])))) {
    *param_2 = local_10;
    param_2[1] = (int)local_c;
    *(undefined1 *)(param_2 + 2) = 0;
    return;
  }
LAB_00a926e6:
  piVar3 = (int *)FUN_00a924c0(&local_10,iVar5,puVar4,param_3);
  iVar5 = piVar3[1];
  *param_2 = *piVar3;
  param_2[1] = iVar5;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- FUN_00a92750 @ 00a92750 (440 bytes) ---

undefined4 * __thiscall
FUN_00a92750(int param_1,undefined4 *param_2,int param_3,int param_4,ushort *param_5)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  ushort *puVar5;
  bool bVar6;
  undefined1 local_10 [4];
  int local_c;
  int local_8;
  
  iVar1 = param_3;
  if (*(int *)(param_1 + 8) == 0) {
    FUN_006f25f0(param_2,1,*(undefined4 *)(param_1 + 4),param_5);
    return param_2;
  }
  local_8 = **(int **)(param_1 + 4);
  if ((param_3 == 0) || (param_3 != param_1)) {
    FUN_004dd294();
  }
  iVar2 = param_4;
  if (param_4 == local_8) {
    puVar5 = param_5;
    if (*param_5 < *(ushort *)(param_4 + 0xc)) {
      FUN_006f25f0(param_2,1,param_4,param_5);
      return param_2;
    }
  }
  else {
    local_8 = *(int *)(param_1 + 4);
    if ((iVar1 == 0) || (iVar1 != param_1)) {
      FUN_004dd294();
    }
    puVar5 = param_5;
    if (iVar2 == local_8) {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + 8);
      if (*(ushort *)(iVar1 + 0xc) < *param_5) {
        FUN_006f25f0(param_2,0,iVar1,param_5);
        return param_2;
      }
    }
    else {
      bVar6 = *(ushort *)(iVar2 + 0xc) < *param_5;
      if (*param_5 < *(ushort *)(iVar2 + 0xc)) {
        local_c = param_3;
        local_8 = iVar2;
        FUN_006e40e0();
        if (*(ushort *)(local_8 + 0xc) < *puVar5) {
          if (*(char *)(*(int *)(local_8 + 8) + 0x11) != '\0') {
            FUN_006f25f0(param_2,0,local_8,puVar5);
            return param_2;
          }
          FUN_006f25f0(param_2,1,iVar2,puVar5);
          return param_2;
        }
        bVar6 = *(ushort *)(iVar2 + 0xc) < *puVar5;
      }
      if (bVar6) {
        param_4 = *(int *)(param_1 + 4);
        local_c = param_3;
        local_8 = iVar2;
        param_3 = param_1;
        FUN_006293d0();
        cVar3 = FUN_00629240(&param_3);
        if ((cVar3 != '\0') || (*puVar5 < *(ushort *)(local_8 + 0xc))) {
          if (*(char *)(*(int *)(iVar2 + 8) + 0x11) != '\0') {
            FUN_006f25f0(param_2,0,iVar2,puVar5);
            return param_2;
          }
          FUN_006f25f0(param_2,1,local_8,puVar5);
          return param_2;
        }
      }
    }
  }
  puVar4 = (undefined4 *)FUN_006f27a0(local_10,puVar5);
  *param_2 = *puVar4;
  param_2[1] = puVar4[1];
  return param_2;
}



// --- FUN_00a92910 @ 00a92910 (494 bytes) ---

undefined4 * __thiscall
FUN_00a92910(int param_1,undefined4 *param_2,int param_3,int param_4,uint *param_5)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  uint *puVar5;
  undefined1 local_10 [4];
  int local_c;
  int local_8;
  
  iVar1 = param_3;
  if (*(int *)(param_1 + 8) == 0) {
    FUN_00a924c0(param_2,1,*(undefined4 *)(param_1 + 4),param_5);
    return param_2;
  }
  local_8 = **(int **)(param_1 + 4);
  if ((param_3 == 0) || (param_3 != param_1)) {
    FUN_004dd294();
  }
  iVar2 = param_4;
  if (param_4 == local_8) {
    puVar5 = param_5;
    if ((param_5[1] <= *(uint *)(param_4 + 0x14)) &&
       ((param_5[1] < *(uint *)(param_4 + 0x14) || (*param_5 < *(uint *)(param_4 + 0x10))))) {
      FUN_00a924c0(param_2,1,param_4,param_5);
      return param_2;
    }
  }
  else {
    local_8 = *(int *)(param_1 + 4);
    if ((iVar1 == 0) || (iVar1 != param_1)) {
      FUN_004dd294();
    }
    puVar5 = param_5;
    if (iVar2 == local_8) {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + 8);
      cVar3 = FUN_007cf830(iVar1 + 0x10,param_5);
      if (cVar3 != '\0') {
        FUN_00a924c0(param_2,0,iVar1,puVar5);
        return param_2;
      }
    }
    else {
      cVar3 = FUN_007cf830(param_5,iVar2 + 0x10);
      if (cVar3 != '\0') {
        local_c = param_3;
        local_8 = iVar2;
        FUN_006a1e20();
        cVar3 = FUN_007cf830(local_8 + 0x10,puVar5);
        if (cVar3 != '\0') {
          if (*(char *)(*(int *)(local_8 + 8) + 0x21) != '\0') {
            FUN_00a924c0(param_2,0,local_8,puVar5);
            return param_2;
          }
          FUN_00a924c0(param_2,1,iVar2,puVar5);
          return param_2;
        }
      }
      cVar3 = FUN_007cf830(iVar2 + 0x10,puVar5);
      if (cVar3 != '\0') {
        param_4 = *(int *)(param_1 + 4);
        local_c = param_3;
        local_8 = iVar2;
        param_3 = param_1;
        FUN_006298d0();
        cVar3 = FUN_00629240(&param_3);
        if (cVar3 == '\0') {
          cVar3 = FUN_007cf830(puVar5,local_8 + 0x10);
          if (cVar3 == '\0') goto LAB_00a92ada;
        }
        if (*(char *)(*(int *)(iVar2 + 8) + 0x21) != '\0') {
          FUN_00a924c0(param_2,0,iVar2,puVar5);
          return param_2;
        }
        FUN_00a924c0(param_2,1,local_8,puVar5);
        return param_2;
      }
    }
  }
LAB_00a92ada:
  puVar4 = (undefined4 *)FUN_00a92680(local_10,puVar5);
  *param_2 = *puVar4;
  param_2[1] = puVar4[1];
  return param_2;
}



// --- FUN_00a92b00 @ 00a92b00 (136 bytes) ---

void __fastcall FUN_00a92b00(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 local_1c [8];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2273b;
  local_10 = ExceptionList;
  uVar2 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x20) + 4) + -0x20 + param_1) = &PTR_LAB_00cbc5cc;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x20) + 8) + -0x20 + param_1) = &PTR_LAB_00cbae4c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x20) + 4);
  *(int *)(iVar1 + -0x24 + param_1) = iVar1 + -0x20;
  iVar1 = *(int *)(*(int *)(param_1 + -0x20) + 8);
  *(int *)(iVar1 + -0x24 + param_1) = iVar1 + -0x28;
  local_8 = 0;
  local_14 = param_1;
  FUN_00631ee0(local_1c,param_1 + -0x10,**(undefined4 **)(param_1 + -0xc),param_1 + -0x10,
               *(undefined4 **)(param_1 + -0xc));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + -0xc),uVar2);
}



// --- FUN_00a92be0 @ 00a92be0 (408 bytes) ---

void __fastcall FUN_00a92be0(int param_1)

{
  uint uVar1;
  undefined2 *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  uint local_18;
  int local_14;
  short local_10 [2];
  undefined2 local_c [3];
  undefined1 local_5;
  
  local_14 = param_1;
  FUN_00a25384(param_1 + -0x3c);
  FUN_00a252d6(local_10);
  local_18 = 0;
  iVar5 = param_1;
  if (0 < local_10[0]) {
    do {
      FUN_00a252d6(local_c);
      uVar1 = *(uint *)(param_1 + -0x34);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -0x2c) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(param_1 + -0x30) - uVar1) >> 1))) {
        uVar4 = *(uint *)(param_1 + -0x30);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_20,param_1 + -0x38,uVar4,local_c);
      }
      else {
        puVar2 = *(undefined2 **)(param_1 + -0x30);
        *puVar2 = local_c[0];
        *(undefined2 **)(param_1 + -0x30) = puVar2 + 1;
      }
      FUN_00a252d6(local_c);
      uVar1 = *(uint *)(param_1 + -0x24);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -0x1c) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(param_1 + -0x20) - uVar1) >> 1))) {
        uVar4 = *(uint *)(param_1 + -0x20);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_28,param_1 + -0x28,uVar4,local_c);
      }
      else {
        puVar2 = *(undefined2 **)(param_1 + -0x20);
        *puVar2 = local_c[0];
        *(undefined2 **)(param_1 + -0x20) = puVar2 + 1;
      }
      FUN_00a2522e(&local_5);
      uVar1 = *(uint *)(local_14 + -0x14);
      if ((uVar1 == 0) || (*(int *)(local_14 + -0xc) - uVar1 <= *(int *)(local_14 + -0x10) - uVar1))
      {
        uVar4 = *(uint *)(local_14 + -0x10);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c2fd0(local_30,local_14 + -0x18,uVar4,&local_5);
      }
      else {
        puVar3 = *(undefined1 **)(local_14 + -0x10);
        *puVar3 = local_5;
        *(undefined1 **)(local_14 + -0x10) = puVar3 + 1;
      }
      local_18 = local_18 + 1;
      iVar5 = local_14;
    } while ((int)(local_18 & 0xffff) < (int)local_10[0]);
  }
  FUN_00a2532d(iVar5 + -8);
  FUN_00a2532d(iVar5 + -6);
  return;
}



// --- FUN_00a92d80 @ 00a92d80 (185 bytes) ---

void __thiscall FUN_00a92d80(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbc7d0;
    param_1[0xd] = (int)&DAT_00cb66f4;
    param_1[10] = (int)lapis::INetCommand::vftable;
    param_1[0xc] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0xd] + 4) + 0x34 + (int)param_1) = &PTR_LAB_00cb8de8;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0xd] + 4) + 0x30) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbc5f0;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x28;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x30;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  return;
}



// --- FUN_00a92ea0 @ 00a92ea0 (135 bytes) ---

void __fastcall FUN_00a92ea0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x28) + 4) + -0x28 + param_1) = &PTR_LAB_00cbc5f0;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x28) + 8) + -0x28 + param_1) = &PTR_LAB_00cbae4c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x28) + 4);
  *(int *)(iVar1 + -0x2c + param_1) = iVar1 + -0x28;
  iVar1 = *(int *)(*(int *)(param_1 + -0x28) + 8);
  *(int *)(iVar1 + -0x2c + param_1) = iVar1 + -0x30;
  if (*(int *)(param_1 + -0x10) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x10));
  }
  *(undefined4 *)(param_1 + -0x10) = 0;
  *(undefined4 *)(param_1 + -0xc) = 0;
  *(undefined4 *)(param_1 + -8) = 0;
  if (*(int *)(param_1 + -0x20) != 0) {
    FUN_00801fd0(*(int *)(param_1 + -0x20),*(undefined4 *)(param_1 + -0x1c),param_1 + -0x24,param_1)
    ;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x20));
  }
  *(undefined4 *)(param_1 + -0x20) = 0;
  *(undefined4 *)(param_1 + -0x1c) = 0;
  *(undefined4 *)(param_1 + -0x18) = 0;
  return;
}



// --- FUN_00a92f30 @ 00a92f30 (194 bytes) ---

void __thiscall FUN_00a92f30(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbc8e0;
    param_1[0x12] = (int)&DAT_00cb66f4;
    param_1[0xf] = (int)lapis::INetCommand::vftable;
    param_1[0x11] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x12] + 4) + 0x48 + (int)param_1) = &PTR_LAB_00cb9114;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x12] + 4) + 0x44) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbc608;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x3c;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x44;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  return;
}



// --- FUN_00a93080 @ 00a93080 (180 bytes) ---

void __fastcall FUN_00a93080(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x3c) + 4) + -0x3c + param_1) = &PTR_LAB_00cbc608;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x3c) + 8) + -0x3c + param_1) = &PTR_LAB_00cbae4c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x3c) + 4);
  *(int *)(iVar1 + -0x40 + param_1) = iVar1 + -0x3c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x3c) + 8);
  *(int *)(iVar1 + -0x40 + param_1) = iVar1 + -0x44;
  if (*(int *)(param_1 + -0x10) != 0) {
    FUN_00801fd0(*(int *)(param_1 + -0x10),*(undefined4 *)(param_1 + -0xc),param_1 + -0x14,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x10));
  }
  *(undefined4 *)(param_1 + -0x10) = 0;
  *(undefined4 *)(param_1 + -0xc) = 0;
  *(undefined4 *)(param_1 + -8) = 0;
  if (*(int *)(param_1 + -0x20) != 0) {
    FUN_00801fd0(*(int *)(param_1 + -0x20),*(undefined4 *)(param_1 + -0x1c),param_1 + -0x24,param_1)
    ;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x20));
  }
  *(undefined4 *)(param_1 + -0x20) = 0;
  *(undefined4 *)(param_1 + -0x1c) = 0;
  *(undefined4 *)(param_1 + -0x18) = 0;
  if (*(int *)(param_1 + -0x30) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x30));
  }
  *(undefined4 *)(param_1 + -0x30) = 0;
  *(undefined4 *)(param_1 + -0x2c) = 0;
  *(undefined4 *)(param_1 + -0x28) = 0;
  return;
}



// --- FUN_00a93140 @ 00a93140 (459 bytes) ---

void __fastcall FUN_00a93140(int param_1)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined1 local_44 [8];
  undefined1 local_3c [8];
  undefined1 local_34 [8];
  undefined1 local_2c [8];
  int local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  short local_14 [2];
  undefined2 local_10 [2];
  undefined2 local_c [3];
  undefined1 local_5;
  
  FUN_00a252d6(local_14);
  local_24 = 0;
  if (0 < local_14[0]) {
    local_18 = param_1 + -0x24;
    local_20 = param_1 + -0x14;
    do {
      FUN_00a2522e(&local_5);
      uVar1 = *(uint *)(param_1 + -0x40);
      if ((uVar1 == 0) || (*(int *)(param_1 + -0x38) - uVar1 <= *(int *)(param_1 + -0x3c) - uVar1))
      {
        uVar5 = *(uint *)(param_1 + -0x3c);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c2fd0(local_2c,param_1 + -0x44,uVar5,&local_5);
      }
      else {
        puVar2 = *(undefined1 **)(param_1 + -0x3c);
        *puVar2 = local_5;
        *(undefined1 **)(param_1 + -0x3c) = puVar2 + 1;
      }
      FUN_00a252d6(local_c);
      uVar1 = *(uint *)(param_1 + -0x30);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -0x28) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(param_1 + -0x2c) - uVar1) >> 1))) {
        uVar5 = *(uint *)(param_1 + -0x2c);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_34,param_1 + -0x34,uVar5,local_c);
      }
      else {
        puVar3 = *(undefined2 **)(param_1 + -0x2c);
        *puVar3 = local_c[0];
        *(undefined2 **)(param_1 + -0x2c) = puVar3 + 1;
      }
      FUN_00a2532d(local_10);
      uVar1 = *(uint *)(local_18 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_18 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_18 + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_18 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_3c,local_18,uVar5,local_10);
      }
      else {
        puVar3 = *(undefined2 **)(local_18 + 8);
        *puVar3 = local_10[0];
        *(undefined2 **)(local_18 + 8) = puVar3 + 1;
      }
      FUN_00a25384(&local_1c);
      uVar1 = *(uint *)(local_20 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_20 + 0xc) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(local_20 + 8) - uVar1) >> 2))) {
        uVar5 = *(uint *)(local_20 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_44,local_20,uVar5,&local_1c);
      }
      else {
        puVar4 = *(undefined4 **)(local_20 + 8);
        *puVar4 = local_1c;
        *(undefined4 **)(local_20 + 8) = puVar4 + 1;
      }
      local_24 = local_24 + 1;
    } while ((short)local_24 < local_14[0]);
  }
  return;
}



// --- FUN_00a93310 @ 00a93310 (236 bytes) ---

int * __thiscall FUN_00a93310(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c22868;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbc3c0;
    param_1[10] = (int)&DAT_00cb66f4;
    param_1[7] = (int)lapis::INetCommand::vftable;
    param_1[9] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[10] + 4) + 0x28 + (int)param_1) = &PTR_LAB_00cb91fc;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[10] + 4) + 0x24) = 0;
    local_8 = 1;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbc620;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x1c;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x24;
  iVar2 = FUN_00b28680(uVar1);
  param_1[4] = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(int *)(param_1[4] + 4) = param_1[4];
  *(int *)param_1[4] = param_1[4];
  *(int *)(param_1[4] + 8) = param_1[4];
  param_1[5] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00a93460 @ 00a93460 (132 bytes) ---

void __thiscall FUN_00a93460(int param_1,undefined4 param_2)

{
  byte bVar1;
  undefined1 local_20 [12];
  undefined4 local_14;
  undefined2 local_10;
  undefined4 local_c;
  undefined2 local_8 [2];
  
  FUN_00a252d6(param_1 + -0x18);
  FUN_00a25384(param_1 + -0x14);
  FUN_00a25282((int)&param_2 + 3);
  bVar1 = 0;
  if (param_2._3_1_ != 0) {
    do {
      FUN_00a2542e(&local_c);
      FUN_00a252d6(local_8);
      local_14 = local_c;
      local_10 = local_8[0];
      FUN_00869e90(local_20,&local_14);
      bVar1 = bVar1 + 1;
    } while (bVar1 < param_2._3_1_);
  }
  return;
}



// --- FUN_00a93500 @ 00a93500 (93 bytes) ---

void __fastcall FUN_00a93500(int param_1)

{
  int iVar1;
  undefined1 local_c [8];
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x1c) + 4) + -0x1c + param_1) = &PTR_LAB_00cbc620;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x1c) + 8) + -0x1c + param_1) = &PTR_LAB_00cbae4c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x1c) + 4);
  *(int *)(iVar1 + -0x20 + param_1) = iVar1 + -0x1c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x1c) + 8);
  *(int *)(iVar1 + -0x20 + param_1) = iVar1 + -0x24;
  FUN_006a33a0(local_c,param_1 + -0x10,**(undefined4 **)(param_1 + -0xc),param_1 + -0x10,
               *(undefined4 **)(param_1 + -0xc));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + -0xc));
}



// --- FUN_00a93570 @ 00a93570 (444 bytes) ---

void __thiscall FUN_00a93570(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00c8dc54;
    param_1[0x4d] = (int)&DAT_00cb66f4;
    param_1[0x4a] = (int)lapis::INetCommand::vftable;
    param_1[0x4c] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x4d] + 4) + 0x134 + (int)param_1) = &PTR_LAB_00cb9334;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x4d] + 4) + 0x130) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbc638;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x128;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x130;
  param_1[8] = 0xf;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  return;
}



// --- FUN_00a937b0 @ 00a937b0 (33 bytes) ---

void FUN_00a937b0(undefined2 *param_1,undefined2 *param_2,undefined2 *param_3)

{
  if (param_1 != param_2) {
    do {
      *param_1 = *param_3;
      param_1 = param_1 + 1;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_00a937e0 @ 00a937e0 (50 bytes) ---

int FUN_00a937e0(undefined2 *param_1,undefined2 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (int)param_2 - (int)param_1;
  if (param_1 != param_2) {
    iVar2 = param_3 - (int)param_1;
    do {
      *(undefined2 *)(iVar2 + (int)param_1) = *param_1;
      param_1 = param_1 + 1;
    } while (param_1 != param_2);
  }
  return param_3 + (iVar1 >> 1) * 2;
}



// --- FUN_00a93820 @ 00a93820 (40 bytes) ---

void FUN_00a93820(undefined2 *param_1,undefined2 *param_2,undefined2 *param_3)

{
  if (param_1 != param_2) {
    do {
      if (param_3 != (undefined2 *)0x0) {
        *param_3 = *param_1;
      }
      param_1 = param_1 + 1;
      param_3 = param_3 + 1;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_00a93850 @ 00a93850 (40 bytes) ---

void FUN_00a93850(undefined2 *param_1,int param_2,undefined2 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined2 *)0x0) {
        *param_1 = *param_3;
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 1;
    } while (param_2 != 0);
  }
  return;
}



// --- FUN_00a93880 @ 00a93880 (53 bytes) ---

int FUN_00a93880(int param_1,int param_2,int param_3)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_2 - param_1;
  if (param_1 != param_2) {
    iVar3 = param_3 - param_2;
    do {
      puVar1 = (undefined2 *)(param_2 + -2);
      param_2 = param_2 + -2;
      *(undefined2 *)(iVar3 + param_2) = *puVar1;
    } while (param_2 != param_1);
  }
  return param_3 + (iVar2 >> 1) * -2;
}



// --- FUN_00a938c0 @ 00a938c0 (102 bytes) ---

void __thiscall
FUN_00a938c0(int param_1,int *param_2,int param_3,undefined2 *param_4,int param_5,
            undefined2 *param_6)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  
  if ((param_3 == 0) || (param_3 != param_5)) {
    FUN_004dd294();
  }
  if (param_4 != param_6) {
    puVar1 = *(undefined2 **)(param_1 + 8);
    iVar2 = (int)puVar1 - (int)param_6;
    if (param_6 != puVar1) {
      iVar3 = (int)param_4 - (int)param_6;
      do {
        *(undefined2 *)(iVar3 + (int)param_6) = *param_6;
        param_6 = param_6 + 1;
      } while (param_6 != puVar1);
    }
    *(undefined2 **)(param_1 + 8) = param_4 + (iVar2 >> 1);
  }
  param_2[1] = (int)param_4;
  *param_2 = param_3;
  return;
}



// --- FUN_00a93930 @ 00a93930 (50 bytes) ---

int __thiscall FUN_00a93930(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_00a93850(param_2,param_3,param_4,param_1,param_4,local_8);
  return param_2 + param_3 * 2;
}



// --- FUN_00a93970 @ 00a93970 (59 bytes) ---

void __fastcall FUN_00a93970(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined1 local_c [8];
  
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 < *(uint *)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar2 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar2) {
    FUN_004dd294();
  }
  FUN_00a938c0(local_c,param_1,uVar2,param_1,uVar1);
  return;
}



// --- FUN_00a939b0 @ 00a939b0 (43 bytes) ---

void __thiscall FUN_00a939b0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_00a93820(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_00a939e0 @ 00a939e0 (554 bytes) ---

void __thiscall
FUN_00a939e0(int param_1,undefined4 param_2,int param_3,uint param_4,undefined2 *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_ECX;
  uint extraout_EDX;
  uint uVar5;
  uint uVar6;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c229c0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_5 = (undefined2 *)CONCAT22(param_5._2_2_,*param_5);
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(int *)(param_1 + 0xc) - iVar2 >> 1;
  }
  if (param_4 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(param_1 + 8) - iVar2 >> 1;
    }
    uVar5 = param_4;
    if (0x7fffffffU - iVar1 < param_4) {
      FUN_006a2a70();
      iVar2 = extraout_ECX;
      uVar5 = extraout_EDX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(param_1 + 8) - iVar2 >> 1;
    }
    if (uVar6 < iVar1 + uVar5) {
      if (0x7fffffff - (uVar6 >> 1) < uVar6) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar6 + (uVar6 >> 1);
      }
      if (iVar2 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(param_1 + 8) - iVar2 >> 1;
      }
      if (uVar6 < iVar1 + uVar5) {
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(param_1 + 8) - iVar2 >> 1;
        }
        uVar6 = iVar2 + uVar5;
      }
      iVar1 = FUN_006a1f70(uVar6,0);
      local_18 = local_18 & 0xffffff00;
      local_8 = 0;
      uVar3 = FUN_00a93820(*(undefined4 *)(param_1 + 4),param_3,iVar1,param_1,param_4,local_18);
      uVar3 = FUN_00a93930(uVar3,param_4,&param_5);
      param_5 = (undefined2 *)((uint)param_5 & 0xffffff00);
      FUN_00a93820(param_3,*(undefined4 *)(param_1 + 8),uVar3,param_1,param_4,param_5);
      iVar2 = *(int *)(param_1 + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(param_1 + 8) - iVar2 >> 1;
      }
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar2);
      }
      *(uint *)(param_1 + 0xc) = iVar1 + uVar6 * 2;
      *(uint *)(param_1 + 8) = iVar1 + (param_4 + iVar4) * 2;
      *(int *)(param_1 + 4) = iVar1;
      ExceptionList = local_10;
      return;
    }
    iVar2 = *(int *)(param_1 + 8);
    if ((uint)(iVar2 - param_3 >> 1) < uVar5) {
      FUN_00a939b0(param_3,iVar2,uVar5 * 2 + param_3);
      local_8 = 2;
      FUN_00a93930(*(int *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - param_3 >> 1),&param_5);
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + uVar5 * 2;
      FUN_00a937b0(param_3,*(int *)(param_1 + 8) + uVar5 * -2,&param_5);
      ExceptionList = local_10;
      return;
    }
    iVar1 = iVar2 + uVar5 * -2;
    uVar3 = FUN_00a939b0(iVar1,iVar2,iVar2);
    *(undefined4 *)(param_1 + 8) = uVar3;
    FUN_00a93880(param_3,iVar1,iVar2);
    FUN_00a937b0(param_3,uVar5 * 2 + param_3,&param_5);
  }
  ExceptionList = local_10;
  return;
}



// --- Catch_All@00a93b50 @ 00a93b50 (9 bytes) ---

void Catch_All_00a93b50(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x18));
}



// --- FUN_00a93c30 @ 00a93c30 (135 bytes) ---

void __thiscall FUN_00a93c30(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 == 0) || ((int)(*(uint *)(param_1 + 8) - uVar1) >> 1 == 0)) {
    iVar2 = 0;
  }
  else {
    if (*(uint *)(param_1 + 8) < uVar1) {
      FUN_004dd294();
    }
    if ((param_3 == 0) || (param_3 != param_1)) {
      FUN_004dd294();
    }
    iVar2 = (int)(param_4 - uVar1) >> 1;
  }
  FUN_00a939e0(param_3,param_4,1,param_5);
  uVar1 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar1) {
    FUN_004dd294();
  }
  uVar1 = uVar1 + iVar2 * 2;
  if ((*(uint *)(param_1 + 8) < uVar1) || (uVar1 < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  param_2[1] = uVar1;
  *param_2 = param_1;
  return;
}



// --- FUN_00a93cc0 @ 00a93cc0 (125 bytes) ---

void __thiscall FUN_00a93cc0(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_c [4];
  uint local_8;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 != 0) &&
     ((uint)((int)(*(int *)(param_1 + 8) - uVar1) >> 1) <
      (uint)((int)(*(int *)(param_1 + 0xc) - uVar1) >> 1))) {
    iVar2 = *(int *)(param_1 + 8);
    local_8 = local_8 & 0xffffff00;
    FUN_00a93850(iVar2,1,param_2,param_1,param_2,local_8);
    *(int *)(param_1 + 8) = iVar2 + 2;
    return;
  }
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < uVar1) {
    FUN_004dd294();
  }
  FUN_00a93c30(local_c,param_1,uVar3,param_2);
  return;
}



// --- FUN_00a93d40 @ 00a93d40 (605 bytes) ---

void __fastcall FUN_00a93d40(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x128) + 4) + -0x128 + param_1) = &PTR_LAB_00cbc638;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x128) + 8) + -0x128 + param_1) = &PTR_LAB_00cbae4c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x128) + 4);
  *(int *)(iVar1 + -300 + param_1) = iVar1 + -0x128;
  iVar1 = *(int *)(*(int *)(param_1 + -0x128) + 8);
  *(int *)(iVar1 + -300 + param_1) = iVar1 + -0x130;
  if (*(int *)(param_1 + -0x10) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x10));
  }
  *(undefined4 *)(param_1 + -0x10) = 0;
  *(undefined4 *)(param_1 + -0xc) = 0;
  *(undefined4 *)(param_1 + -8) = 0;
  if (*(int *)(param_1 + -0x20) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x20));
  }
  *(undefined4 *)(param_1 + -0x20) = 0;
  *(undefined4 *)(param_1 + -0x1c) = 0;
  *(undefined4 *)(param_1 + -0x18) = 0;
  if (*(int *)(param_1 + -0x30) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x30));
  }
  *(undefined4 *)(param_1 + -0x30) = 0;
  *(undefined4 *)(param_1 + -0x2c) = 0;
  *(undefined4 *)(param_1 + -0x28) = 0;
  if (*(int *)(param_1 + -0x40) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x40));
  }
  *(undefined4 *)(param_1 + -0x40) = 0;
  *(undefined4 *)(param_1 + -0x3c) = 0;
  *(undefined4 *)(param_1 + -0x38) = 0;
  if (*(int *)(param_1 + -0x50) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x50));
  }
  *(undefined4 *)(param_1 + -0x50) = 0;
  *(undefined4 *)(param_1 + -0x4c) = 0;
  *(undefined4 *)(param_1 + -0x48) = 0;
  if (*(int *)(param_1 + -0x60) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x60));
  }
  *(undefined4 *)(param_1 + -0x60) = 0;
  *(undefined4 *)(param_1 + -0x5c) = 0;
  *(undefined4 *)(param_1 + -0x58) = 0;
  if (*(int *)(param_1 + -0x70) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x70));
  }
  *(undefined4 *)(param_1 + -0x70) = 0;
  *(undefined4 *)(param_1 + -0x6c) = 0;
  *(undefined4 *)(param_1 + -0x68) = 0;
  if (*(int *)(param_1 + -0x80) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x80));
  }
  *(undefined4 *)(param_1 + -0x80) = 0;
  *(undefined4 *)(param_1 + -0x7c) = 0;
  *(undefined4 *)(param_1 + -0x78) = 0;
  if (*(int *)(param_1 + -0x90) != 0) {
    FUN_004fd590(*(int *)(param_1 + -0x90),*(undefined4 *)(param_1 + -0x8c),param_1 + -0x94,param_1)
    ;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x90));
  }
  *(undefined4 *)(param_1 + -0x90) = 0;
  *(undefined4 *)(param_1 + -0x8c) = 0;
  *(undefined4 *)(param_1 + -0x88) = 0;
  if (*(int *)(param_1 + -0xa0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xa0));
  }
  *(undefined4 *)(param_1 + -0xa0) = 0;
  *(undefined4 *)(param_1 + -0x9c) = 0;
  *(undefined4 *)(param_1 + -0x98) = 0;
  if (*(int *)(param_1 + -0xb0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xb0));
  }
  *(undefined4 *)(param_1 + -0xb0) = 0;
  *(undefined4 *)(param_1 + -0xac) = 0;
  *(undefined4 *)(param_1 + -0xa8) = 0;
  if (*(int *)(param_1 + -0xc0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xc0));
  }
  *(undefined4 *)(param_1 + -0xc0) = 0;
  *(undefined4 *)(param_1 + -0xbc) = 0;
  *(undefined4 *)(param_1 + -0xb8) = 0;
  if (*(int *)(param_1 + -0xd0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xd0));
  }
  *(undefined4 *)(param_1 + -0xd0) = 0;
  *(undefined4 *)(param_1 + -0xcc) = 0;
  *(undefined4 *)(param_1 + -200) = 0;
  if (*(int *)(param_1 + -0xe0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xe0));
  }
  *(undefined4 *)(param_1 + -0xe0) = 0;
  *(undefined4 *)(param_1 + -0xdc) = 0;
  *(undefined4 *)(param_1 + -0xd8) = 0;
  if (*(int *)(param_1 + -0xf0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xf0));
  }
  *(undefined4 *)(param_1 + -0xf0) = 0;
  *(undefined4 *)(param_1 + -0xec) = 0;
  *(undefined4 *)(param_1 + -0xe8) = 0;
  if (*(int *)(param_1 + -0x100) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x100));
  }
  *(undefined4 *)(param_1 + -0x100) = 0;
  *(undefined4 *)(param_1 + -0xfc) = 0;
  *(undefined4 *)(param_1 + -0xf8) = 0;
  if (0xf < *(uint *)(param_1 + -0x108)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x11c));
  }
  *(undefined4 *)(param_1 + -0x10c) = 0;
  *(undefined4 *)(param_1 + -0x108) = 0xf;
  *(undefined1 *)(param_1 + -0x11c) = 0;
  return;
}



// --- FUN_00a93fd0 @ 00a93fd0 (183 bytes) ---

void __thiscall FUN_00a93fd0(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined2 *puVar2;
  uint uVar3;
  int iVar4;
  undefined1 local_14 [8];
  int local_c;
  int local_8;
  
  local_8 = 0;
  local_c = param_1;
  FUN_00a252d6(&local_8);
  iVar4 = param_1;
  if (0 < (short)local_8) {
    do {
      param_2 = 0;
      FUN_00a252d6(&param_2);
      uVar1 = *(uint *)(param_1 + -0x14);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(param_1 + -0x10) - uVar1) >> 1))) {
        uVar3 = *(uint *)(param_1 + -0x10);
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_14,param_1 + -0x18,uVar3,&param_2);
      }
      else {
        puVar2 = *(undefined2 **)(param_1 + -0x10);
        *puVar2 = (undefined2)param_2;
        *(undefined2 **)(param_1 + -0x10) = puVar2 + 1;
      }
      local_8 = local_8 + -1;
      iVar4 = local_c;
    } while (0 < (short)local_8);
  }
  FUN_00a25384(iVar4 + -8);
  return;
}



// --- FUN_00a94090 @ 00a94090 (935 bytes) ---

void __thiscall FUN_00a94090(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbc668;
    param_1[0xba] = (int)&DAT_00cb66f4;
    param_1[0xb7] = (int)lapis::INetCommand::vftable;
    param_1[0xb9] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0xba] + 4) + 0x2e8 + (int)param_1) = &PTR_LAB_00cb9764;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0xba] + 4) + 0x2e4) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbc650;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x2dc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x2e4;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  param_1[0x78] = 0;
  param_1[0x7a] = 0;
  param_1[0x7b] = 0;
  param_1[0x7c] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x80] = 0;
  param_1[0x82] = 0;
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  param_1[0x86] = 0;
  param_1[0x87] = 0;
  param_1[0x88] = 0;
  param_1[0x8a] = 0;
  param_1[0x8b] = 0;
  param_1[0x8c] = 0;
  param_1[0x8e] = 0;
  param_1[0x8f] = 0;
  param_1[0x90] = 0;
  param_1[0x92] = 0;
  param_1[0x93] = 0;
  param_1[0x94] = 0;
  param_1[0x96] = 0;
  param_1[0x97] = 0;
  param_1[0x98] = 0;
  param_1[0x9a] = 0;
  param_1[0x9b] = 0;
  param_1[0x9c] = 0;
  param_1[0x9e] = 0;
  param_1[0x9f] = 0;
  param_1[0xa0] = 0;
  param_1[0xa2] = 0;
  param_1[0xa3] = 0;
  param_1[0xa4] = 0;
  param_1[0xa6] = 0;
  param_1[0xa7] = 0;
  param_1[0xa8] = 0;
  param_1[0xaa] = 0;
  param_1[0xab] = 0;
  param_1[0xac] = 0;
  param_1[0xae] = 0;
  param_1[0xaf] = 0;
  param_1[0xb0] = 0;
  param_1[0xb3] = 0;
  param_1[0xb4] = 0;
  param_1[0xb5] = 0;
  return;
}



// --- FUN_00a944c0 @ 00a944c0 (1566 bytes) ---

void __fastcall FUN_00a944c0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x2dc) + 4) + -0x2dc + param_1) = &PTR_LAB_00cbc650;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x2dc) + 8) + -0x2dc + param_1) = &PTR_LAB_00cbae4c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x2dc) + 4);
  *(int *)(iVar1 + -0x2e0 + param_1) = iVar1 + -0x2dc;
  iVar1 = *(int *)(*(int *)(param_1 + -0x2dc) + 8);
  *(int *)(iVar1 + -0x2e0 + param_1) = iVar1 + -0x2e4;
  if (*(int *)(param_1 + -0x10) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x10));
  }
  *(undefined4 *)(param_1 + -0x10) = 0;
  *(undefined4 *)(param_1 + -0xc) = 0;
  *(undefined4 *)(param_1 + -8) = 0;
  if (*(int *)(param_1 + -0x24) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x24));
  }
  *(undefined4 *)(param_1 + -0x24) = 0;
  *(undefined4 *)(param_1 + -0x20) = 0;
  *(undefined4 *)(param_1 + -0x1c) = 0;
  if (*(int *)(param_1 + -0x34) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x34));
  }
  *(undefined4 *)(param_1 + -0x34) = 0;
  *(undefined4 *)(param_1 + -0x30) = 0;
  *(undefined4 *)(param_1 + -0x2c) = 0;
  if (*(int *)(param_1 + -0x44) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x44));
  }
  *(undefined4 *)(param_1 + -0x44) = 0;
  *(undefined4 *)(param_1 + -0x40) = 0;
  *(undefined4 *)(param_1 + -0x3c) = 0;
  if (*(int *)(param_1 + -0x54) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x54));
  }
  *(undefined4 *)(param_1 + -0x54) = 0;
  *(undefined4 *)(param_1 + -0x50) = 0;
  *(undefined4 *)(param_1 + -0x4c) = 0;
  if (*(int *)(param_1 + -100) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -100));
  }
  *(undefined4 *)(param_1 + -100) = 0;
  *(undefined4 *)(param_1 + -0x60) = 0;
  *(undefined4 *)(param_1 + -0x5c) = 0;
  if (*(int *)(param_1 + -0x74) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x74));
  }
  *(undefined4 *)(param_1 + -0x74) = 0;
  *(undefined4 *)(param_1 + -0x70) = 0;
  *(undefined4 *)(param_1 + -0x6c) = 0;
  if (*(int *)(param_1 + -0x84) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x84));
  }
  *(undefined4 *)(param_1 + -0x84) = 0;
  *(undefined4 *)(param_1 + -0x80) = 0;
  *(undefined4 *)(param_1 + -0x7c) = 0;
  if (*(int *)(param_1 + -0x94) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x94));
  }
  *(undefined4 *)(param_1 + -0x94) = 0;
  *(undefined4 *)(param_1 + -0x90) = 0;
  *(undefined4 *)(param_1 + -0x8c) = 0;
  if (*(int *)(param_1 + -0xa4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xa4));
  }
  *(undefined4 *)(param_1 + -0xa4) = 0;
  *(undefined4 *)(param_1 + -0xa0) = 0;
  *(undefined4 *)(param_1 + -0x9c) = 0;
  if (*(int *)(param_1 + -0xb4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xb4));
  }
  *(undefined4 *)(param_1 + -0xb4) = 0;
  *(undefined4 *)(param_1 + -0xb0) = 0;
  *(undefined4 *)(param_1 + -0xac) = 0;
  if (*(int *)(param_1 + -0xc4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xc4));
  }
  *(undefined4 *)(param_1 + -0xc4) = 0;
  *(undefined4 *)(param_1 + -0xc0) = 0;
  *(undefined4 *)(param_1 + -0xbc) = 0;
  if (*(int *)(param_1 + -0xd4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xd4));
  }
  *(undefined4 *)(param_1 + -0xd4) = 0;
  *(undefined4 *)(param_1 + -0xd0) = 0;
  *(undefined4 *)(param_1 + -0xcc) = 0;
  if (*(int *)(param_1 + -0xe4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xe4));
  }
  *(undefined4 *)(param_1 + -0xe4) = 0;
  *(undefined4 *)(param_1 + -0xe0) = 0;
  *(undefined4 *)(param_1 + -0xdc) = 0;
  if (*(int *)(param_1 + -0xf4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xf4));
  }
  *(undefined4 *)(param_1 + -0xf4) = 0;
  *(undefined4 *)(param_1 + -0xf0) = 0;
  *(undefined4 *)(param_1 + -0xec) = 0;
  if (*(int *)(param_1 + -0x104) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x104));
  }
  *(undefined4 *)(param_1 + -0x104) = 0;
  *(undefined4 *)(param_1 + -0x100) = 0;
  *(undefined4 *)(param_1 + -0xfc) = 0;
  if (*(int *)(param_1 + -0x114) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x114));
  }
  *(undefined4 *)(param_1 + -0x114) = 0;
  *(undefined4 *)(param_1 + -0x110) = 0;
  *(undefined4 *)(param_1 + -0x10c) = 0;
  if (*(int *)(param_1 + -0x124) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x124));
  }
  *(undefined4 *)(param_1 + -0x124) = 0;
  *(undefined4 *)(param_1 + -0x120) = 0;
  *(undefined4 *)(param_1 + -0x11c) = 0;
  if (*(int *)(param_1 + -0x134) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x134));
  }
  *(undefined4 *)(param_1 + -0x134) = 0;
  *(undefined4 *)(param_1 + -0x130) = 0;
  *(undefined4 *)(param_1 + -300) = 0;
  if (*(int *)(param_1 + -0x144) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x144));
  }
  *(undefined4 *)(param_1 + -0x144) = 0;
  *(undefined4 *)(param_1 + -0x140) = 0;
  *(undefined4 *)(param_1 + -0x13c) = 0;
  if (*(int *)(param_1 + -0x154) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x154));
  }
  *(undefined4 *)(param_1 + -0x154) = 0;
  *(undefined4 *)(param_1 + -0x150) = 0;
  *(undefined4 *)(param_1 + -0x14c) = 0;
  if (*(int *)(param_1 + -0x164) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x164));
  }
  *(undefined4 *)(param_1 + -0x164) = 0;
  *(undefined4 *)(param_1 + -0x160) = 0;
  *(undefined4 *)(param_1 + -0x15c) = 0;
  if (*(int *)(param_1 + -0x174) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x174));
  }
  *(undefined4 *)(param_1 + -0x174) = 0;
  *(undefined4 *)(param_1 + -0x170) = 0;
  *(undefined4 *)(param_1 + -0x16c) = 0;
  if (*(int *)(param_1 + -0x184) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x184));
  }
  *(undefined4 *)(param_1 + -0x184) = 0;
  *(undefined4 *)(param_1 + -0x180) = 0;
  *(undefined4 *)(param_1 + -0x17c) = 0;
  if (*(int *)(param_1 + -0x194) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x194));
  }
  *(undefined4 *)(param_1 + -0x194) = 0;
  *(undefined4 *)(param_1 + -400) = 0;
  *(undefined4 *)(param_1 + -0x18c) = 0;
  if (*(int *)(param_1 + -0x1a4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x1a4));
  }
  *(undefined4 *)(param_1 + -0x1a4) = 0;
  *(undefined4 *)(param_1 + -0x1a0) = 0;
  *(undefined4 *)(param_1 + -0x19c) = 0;
  if (*(int *)(param_1 + -0x1b4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x1b4));
  }
  *(undefined4 *)(param_1 + -0x1b4) = 0;
  *(undefined4 *)(param_1 + -0x1b0) = 0;
  *(undefined4 *)(param_1 + -0x1ac) = 0;
  if (*(int *)(param_1 + -0x1c4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x1c4));
  }
  *(undefined4 *)(param_1 + -0x1c4) = 0;
  *(undefined4 *)(param_1 + -0x1c0) = 0;
  *(undefined4 *)(param_1 + -0x1bc) = 0;
  if (*(int *)(param_1 + -0x1d4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x1d4));
  }
  *(undefined4 *)(param_1 + -0x1d4) = 0;
  *(undefined4 *)(param_1 + -0x1d0) = 0;
  *(undefined4 *)(param_1 + -0x1cc) = 0;
  if (*(int *)(param_1 + -0x1e4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x1e4));
  }
  *(undefined4 *)(param_1 + -0x1e4) = 0;
  *(undefined4 *)(param_1 + -0x1e0) = 0;
  *(undefined4 *)(param_1 + -0x1dc) = 0;
  if (*(int *)(param_1 + -500) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -500));
  }
  *(undefined4 *)(param_1 + -500) = 0;
  *(undefined4 *)(param_1 + -0x1f0) = 0;
  *(undefined4 *)(param_1 + -0x1ec) = 0;
  if (*(int *)(param_1 + -0x204) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x204));
  }
  *(undefined4 *)(param_1 + -0x204) = 0;
  *(undefined4 *)(param_1 + -0x200) = 0;
  *(undefined4 *)(param_1 + -0x1fc) = 0;
  if (*(int *)(param_1 + -0x214) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x214));
  }
  *(undefined4 *)(param_1 + -0x214) = 0;
  *(undefined4 *)(param_1 + -0x210) = 0;
  *(undefined4 *)(param_1 + -0x20c) = 0;
  if (*(int *)(param_1 + -0x224) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x224));
  }
  *(undefined4 *)(param_1 + -0x224) = 0;
  *(undefined4 *)(param_1 + -0x220) = 0;
  *(undefined4 *)(param_1 + -0x21c) = 0;
  if (*(int *)(param_1 + -0x234) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x234));
  }
  *(undefined4 *)(param_1 + -0x234) = 0;
  *(undefined4 *)(param_1 + -0x230) = 0;
  *(undefined4 *)(param_1 + -0x22c) = 0;
  if (*(int *)(param_1 + -0x244) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x244));
  }
  *(undefined4 *)(param_1 + -0x244) = 0;
  *(undefined4 *)(param_1 + -0x240) = 0;
  *(undefined4 *)(param_1 + -0x23c) = 0;
  if (*(int *)(param_1 + -0x254) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x254));
  }
  *(undefined4 *)(param_1 + -0x254) = 0;
  *(undefined4 *)(param_1 + -0x250) = 0;
  *(undefined4 *)(param_1 + -0x24c) = 0;
  if (*(int *)(param_1 + -0x264) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x264));
  }
  *(undefined4 *)(param_1 + -0x264) = 0;
  *(undefined4 *)(param_1 + -0x260) = 0;
  *(undefined4 *)(param_1 + -0x25c) = 0;
  if (*(int *)(param_1 + -0x274) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x274));
  }
  *(undefined4 *)(param_1 + -0x274) = 0;
  *(undefined4 *)(param_1 + -0x270) = 0;
  *(undefined4 *)(param_1 + -0x26c) = 0;
  if (*(int *)(param_1 + -0x284) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x284));
  }
  *(undefined4 *)(param_1 + -0x284) = 0;
  *(undefined4 *)(param_1 + -0x280) = 0;
  *(undefined4 *)(param_1 + -0x27c) = 0;
  if (*(int *)(param_1 + -0x294) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x294));
  }
  *(undefined4 *)(param_1 + -0x294) = 0;
  *(undefined4 *)(param_1 + -0x290) = 0;
  *(undefined4 *)(param_1 + -0x28c) = 0;
  if (*(int *)(param_1 + -0x2a4) != 0) {
    FUN_004fd590(*(int *)(param_1 + -0x2a4),*(undefined4 *)(param_1 + -0x2a0),param_1 + -0x2a8,
                 param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x2a4));
  }
  *(undefined4 *)(param_1 + -0x2a4) = 0;
  *(undefined4 *)(param_1 + -0x2a0) = 0;
  *(undefined4 *)(param_1 + -0x29c) = 0;
  if (*(int *)(param_1 + -0x2b4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x2b4));
  }
  *(undefined4 *)(param_1 + -0x2b4) = 0;
  *(undefined4 *)(param_1 + -0x2b0) = 0;
  *(undefined4 *)(param_1 + -0x2ac) = 0;
  if (*(int *)(param_1 + -0x2c4) != 0) {
    FUN_004fd590(*(int *)(param_1 + -0x2c4),*(undefined4 *)(param_1 + -0x2c0),param_1 + -0x2c8,
                 param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x2c4));
  }
  *(undefined4 *)(param_1 + -0x2c4) = 0;
  *(undefined4 *)(param_1 + -0x2c0) = 0;
  *(undefined4 *)(param_1 + -700) = 0;
  if (*(int *)(param_1 + -0x2d4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x2d4));
  }
  *(undefined4 *)(param_1 + -0x2d4) = 0;
  *(undefined4 *)(param_1 + -0x2d0) = 0;
  *(undefined4 *)(param_1 + -0x2cc) = 0;
  return;
}



// --- FUN_00a94b70 @ 00a94b70 (185 bytes) ---

void __thiscall FUN_00a94b70(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbc6c8;
    param_1[0xe] = (int)&DAT_00cb66f4;
    param_1[0xb] = (int)lapis::INetCommand::vftable;
    param_1[0xd] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0xe] + 4) + 0x38 + (int)param_1) = &PTR_LAB_00cb9838;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0xe] + 4) + 0x34) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbc674;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x2c;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x34;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  return;
}



