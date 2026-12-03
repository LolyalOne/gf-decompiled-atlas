// === GrandFantasia.exe FULL DECOMPILE batch_0581.c (funcs 23201..23240 / 52225) ===

// --- FUN_00a3e6a0 @ 00a3e6a0 (117 bytes) ---

void __fastcall FUN_00a3e6a0(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1fc80;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (DAT_00d7b910 == 0) {
    iVar2 = FUN_00401370(0x20,uVar1,param_1);
    local_8 = 0;
    if (iVar2 != 0) {
      DAT_00d7b910 = FUN_00a3e610(uVar1,iVar2);
      ExceptionList = local_10;
      return;
    }
    DAT_00d7b910 = 0;
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00a3e720 @ 00a3e720 (236 bytes) ---

undefined4 __thiscall FUN_00a3e720(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 local_14 [2];
  uint local_c;
  int *local_8;
  
  iVar1 = *param_1;
  uVar4 = *(uint *)(iVar1 + 0x1c);
  iVar5 = iVar1 + 0x10;
  local_8 = param_1;
  if (*(int *)(iVar1 + 0x20) + uVar4 < uVar4) {
    FUN_004dd294();
  }
  local_14[0] = 0;
  while( true ) {
    iVar2 = *param_1;
    uVar3 = *(int *)(iVar2 + 0x20) + *(uint *)(iVar2 + 0x1c);
    local_c = uVar4;
    if (uVar3 < *(uint *)(iVar2 + 0x1c)) {
      FUN_004dd294();
    }
    if ((iVar5 == 0) || (iVar5 != iVar2 + 0x10)) {
      FUN_004dd294();
    }
    uVar4 = local_c;
    if (local_c == uVar3) {
      return 0;
    }
    if (iVar5 == 0) {
      FUN_004dd294();
    }
    if ((uint)(*(int *)(iVar1 + 0x20) + *(int *)(iVar1 + 0x1c)) <= local_c) {
      FUN_004dd294();
    }
    if (*(uint *)(iVar1 + 0x18) <= local_c) {
      uVar4 = local_c - *(uint *)(iVar1 + 0x18);
    }
    if (**(int **)(*(int *)(iVar1 + 0x14) + uVar4 * 4) == param_2) break;
    if ((uint)(*(int *)(iVar1 + 0x20) + *(int *)(iVar1 + 0x1c)) <= local_c) {
      FUN_004dd294();
    }
    uVar4 = local_c + 1;
    param_1 = local_8;
  }
  FUN_00747110(local_14,0,iVar5,local_c);
  return 1;
}



// --- FUN_00a3e810 @ 00a3e810 (692 bytes) ---

void __thiscall FUN_00a3e810(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  short sVar10;
  uint uVar11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1fcb1;
  local_10 = ExceptionList;
  uVar4 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  puVar2 = (undefined4 *)*param_1;
  sVar10 = 0;
  if (puVar2 == (undefined4 *)0x0) {
    ExceptionList = &local_10;
    iVar5 = FUN_00401370(0x24);
    local_8 = 0;
    if (iVar5 != 0) {
      iVar5 = FUN_00a40320(param_2);
      *param_1 = iVar5;
      ExceptionList = local_10;
      return;
    }
  }
  else {
    if (*(int *)(param_2 + 0x24) == 0) {
      if (*(char *)(param_2 + 0x10) == '\0') {
        return;
      }
      ExceptionList = &local_10;
      FUN_007464e0();
      ExceptionList = local_10;
      return;
    }
    if (puVar2[8] != 0) {
      ExceptionList = &local_10;
      sVar3 = 0;
      if (0 < (short)*(int *)(param_2 + 0x24)) {
        do {
          iVar5 = FUN_0070b6f0(0);
          iVar6 = FUN_0070b6f0((int)sVar10);
          if (*(uint *)(iVar6 + 0x20) < 0x10) {
            iVar7 = iVar6 + 0xc;
          }
          else {
            iVar7 = *(int *)(iVar6 + 0xc);
          }
          iVar5 = FUN_00535f10(0,*(undefined4 *)(iVar5 + 0x1c),iVar7,*(undefined4 *)(iVar6 + 0x1c));
          sVar3 = sVar10;
        } while ((iVar5 < 0) &&
                (sVar10 = sVar10 + 1, sVar3 = sVar10, sVar10 < *(short *)(param_2 + 0x24)));
      }
      sVar10 = sVar3 + -1;
      if (-1 < sVar10) {
        iVar5 = (int)sVar10;
        do {
          uVar8 = FUN_0070b6f0(iVar5);
          FUN_00746480(uVar8);
          sVar10 = sVar10 + -1;
          iVar5 = iVar5 + -1;
        } while (-1 < sVar10);
      }
      if (sVar3 < *(short *)(param_2 + 0x24)) {
        do {
          uVar11 = *(uint *)(param_2 + 0x20);
          if (*(int *)(param_2 + 0x24) + uVar11 < uVar11) {
            FUN_004dd294(uVar4);
          }
          uVar11 = uVar11 + (int)sVar3;
          if ((*(int *)(param_2 + 0x24) + *(uint *)(param_2 + 0x20) < uVar11) ||
             (uVar11 < *(uint *)(param_2 + 0x20))) {
            FUN_004dd294(uVar4);
          }
          if ((uint)(*(int *)(param_2 + 0x24) + *(int *)(param_2 + 0x20)) <= uVar11) {
            FUN_004dd294();
          }
          if (*(uint *)(param_2 + 0x1c) <= uVar11) {
            uVar11 = uVar11 - *(uint *)(param_2 + 0x1c);
          }
          uVar8 = *(undefined4 *)(*(int *)(param_2 + 0x18) + uVar11 * 4);
          iVar5 = *param_1;
          if (*(uint *)(iVar5 + 0x18) <= *(int *)(iVar5 + 0x20) + 1U) {
            FUN_00746000(1);
          }
          uVar11 = *(int *)(iVar5 + 0x1c) + *(int *)(iVar5 + 0x20);
          if (*(uint *)(iVar5 + 0x18) <= uVar11) {
            uVar11 = uVar11 - *(uint *)(iVar5 + 0x18);
          }
          if (*(int *)(*(int *)(iVar5 + 0x14) + uVar11 * 4) == 0) {
            uVar9 = FUN_00401370(0x24);
            *(undefined4 *)(*(int *)(iVar5 + 0x14) + uVar11 * 4) = uVar9;
          }
          FUN_00745de0(*(undefined4 *)(*(int *)(iVar5 + 0x14) + uVar11 * 4),uVar8);
          *(int *)(iVar5 + 0x20) = *(int *)(iVar5 + 0x20) + 1;
          sVar3 = sVar3 + 1;
        } while (sVar3 < *(short *)(param_2 + 0x24));
      }
      uVar4 = *(uint *)(*param_1 + 0x20);
      do {
        if (uVar4 < 0x16) {
          ExceptionList = local_10;
          return;
        }
        iVar5 = *param_1;
        if (*(int *)(iVar5 + 0x20) != 0) {
          uVar4 = *(int *)(iVar5 + 0x20) + -1 + *(int *)(iVar5 + 0x1c);
          if (*(uint *)(iVar5 + 0x18) <= uVar4) {
            uVar4 = uVar4 - *(uint *)(iVar5 + 0x18);
          }
          iVar6 = *(int *)(*(int *)(iVar5 + 0x14) + uVar4 * 4);
          if (0xf < *(uint *)(iVar6 + 0x20)) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(*(undefined4 *)(iVar6 + 0xc));
          }
          *(undefined4 *)(iVar6 + 0x20) = 0xf;
          *(undefined4 *)(iVar6 + 0x1c) = 0;
          *(undefined1 *)(iVar6 + 0xc) = 0;
          piVar1 = (int *)(iVar5 + 0x20);
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            *(undefined4 *)(iVar5 + 0x1c) = 0;
          }
        }
        uVar4 = *(uint *)(*param_1 + 0x20);
      } while( true );
    }
    ExceptionList = &local_10;
    (**(code **)*puVar2)(1);
    *param_1 = 0;
    iVar5 = FUN_00401370(0x24);
    local_8 = 1;
    if (iVar5 != 0) {
      iVar5 = FUN_00a40320(param_2);
      goto LAB_00a3e87c;
    }
  }
  iVar5 = 0;
LAB_00a3e87c:
  *param_1 = iVar5;
  ExceptionList = local_10;
  return;
}



// --- FUN_00a3ead0 @ 00a3ead0 (147 bytes) ---

void FUN_00a3ead0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = FUN_00a3d150(*(undefined4 *)(param_1 + 0x10));
  if (iVar3 != 0) {
    iVar2 = *(int *)(iVar3 + 8);
    *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(param_1 + 0x10);
    iVar1 = param_1 + 0x14;
    *(undefined1 *)(iVar2 + 0x20) = *(undefined1 *)(param_1 + 0x20);
    if (iVar2 + 0x14 != iVar1) {
      FUN_00a402c0(iVar1,**(undefined4 **)(param_1 + 0x18),iVar1,*(undefined4 *)(param_1 + 0x18),
                   param_1);
    }
    if (*(int *)(iVar2 + 0x24) != *(int *)(param_1 + 0x24)) {
      FUN_00a35400(&DAT_00d7b8c0,"[%d] Owner change [%d] to [%d]",*(undefined4 *)(iVar2 + 0x10),
                   *(int *)(iVar2 + 0x24),*(int *)(param_1 + 0x24));
    }
    *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(param_1 + 0x24);
    *(undefined1 *)(iVar3 + 1) = 0;
    iVar3 = *(int *)(iVar3 + 0xc);
    *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(param_1 + 0x10);
    *(undefined1 *)(iVar3 + 0x28) = *(undefined1 *)(param_1 + 0x20);
  }
  return;
}



// --- FUN_00a3eb70 @ 00a3eb70 (91 bytes) ---

int __thiscall FUN_00a3eb70(int param_1,byte param_2)

{
  if (*(undefined4 **)(param_1 + 4) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 4))(1);
    *(undefined4 *)(param_1 + 4) = 0;
  }
  if (*(undefined4 **)(param_1 + 8) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 8))(1);
    *(undefined4 *)(param_1 + 8) = 0;
  }
  if (*(undefined4 **)(param_1 + 0xc) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0xc))(1);
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00a3ebd0 @ 00a3ebd0 (69 bytes) ---

int FUN_00a3ebd0(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (int)param_2 - (int)param_1;
  if (param_1 != param_2) {
    iVar2 = param_3 - (int)param_1;
    do {
      *(undefined4 *)(iVar2 + (int)param_1) = *param_1;
      *(undefined4 *)(iVar2 + 4 + (int)param_1) = param_1[1];
      *(undefined4 *)(iVar2 + 8 + (int)param_1) = param_1[2];
      *(undefined4 *)(iVar2 + 0xc + (int)param_1) = param_1[3];
      param_1 = param_1 + 4;
    } while (param_1 != param_2);
  }
  return (iVar1 >> 4) * 0x10 + param_3;
}



// --- FUN_00a3ec20 @ 00a3ec20 (63 bytes) ---

undefined4 __fastcall FUN_00a3ec20(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0x10) + uVar1 < uVar1) {
    FUN_004dd294();
  }
  if ((uint)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0xc)) <= uVar1) {
    FUN_004dd294();
  }
  if (*(uint *)(param_1 + 8) <= uVar1) {
    return *(undefined4 *)(*(int *)(param_1 + 4) + (uVar1 - *(uint *)(param_1 + 8)) * 4);
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + uVar1 * 4);
}



// --- FUN_00a3ec60 @ 00a3ec60 (170 bytes) ---

void __thiscall
FUN_00a3ec60(undefined4 *param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4,
            undefined1 param_5,undefined1 param_6,undefined1 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 *param_14,undefined4 param_15,undefined4 param_16,
            undefined4 param_17,undefined4 param_18,undefined2 param_19,undefined2 param_20,
            undefined2 param_21,undefined2 param_22,undefined2 param_23)

{
  undefined4 uVar1;
  
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cb678c;
  param_1[0xd] = 0;
  param_1[7] = param_8;
  param_1[4] = param_2;
  param_1[8] = param_9;
  *(undefined1 *)(param_1 + 5) = param_4;
  param_1[9] = param_10;
  *(undefined1 *)((int)param_1 + 0x15) = param_5;
  *(undefined1 *)((int)param_1 + 0x16) = param_3;
  *(undefined1 *)((int)param_1 + 0x17) = param_6;
  *(undefined1 *)(param_1 + 6) = param_7;
  uVar1 = *param_14;
  param_1[10] = param_11;
  param_1[0xd] = uVar1;
  param_1[0xb] = param_12;
  param_1[0xe] = param_15;
  param_1[0xc] = param_13;
  param_1[0xf] = param_16;
  param_1[0x10] = param_17;
  param_1[0x11] = param_18;
  *(undefined2 *)(param_1 + 0x12) = param_19;
  *(undefined2 *)((int)param_1 + 0x4a) = param_20;
  *(undefined2 *)(param_1 + 0x13) = param_21;
  *(undefined2 *)((int)param_1 + 0x4e) = param_22;
  *(undefined2 *)(param_1 + 0x14) = param_23;
  return;
}



// --- FUN_00a3ed10 @ 00a3ed10 (182 bytes) ---

undefined4 __fastcall FUN_00a3ed10(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00401370(0x54);
  if (iVar1 != 0) {
    uVar2 = FUN_00a3ec60(*(undefined4 *)(param_1 + 0x14),*(undefined1 *)(param_1 + 0x1e8),
                         *(undefined1 *)(param_1 + 0x1b4),*(undefined1 *)(param_1 + 0x1b5),
                         *(undefined1 *)(param_1 + 0x1b6),*(undefined1 *)(param_1 + 0x1b7),
                         *(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x38),
                         *(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x48),
                         *(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x50),
                         param_1 + 0x54,*(undefined4 *)(param_1 + 0x58),
                         *(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x60),
                         *(undefined4 *)(param_1 + 100),*(undefined2 *)(param_1 + 0x1e6),
                         *(undefined2 *)(param_1 + 0x1b8),*(undefined2 *)(param_1 + 0x1fc),
                         *(undefined2 *)(param_1 + 0x23a),*(undefined2 *)(param_1 + 0x23c));
    return uVar2;
  }
  return 0;
}



// --- FUN_00a3edd0 @ 00a3edd0 (96 bytes) ---

void __thiscall FUN_00a3edd0(int param_1,int *param_2,int param_3,int *param_4)

{
  int iVar1;
  
  if (param_3 == 0) {
    FUN_004dd294();
  }
  if (param_4 == *(int **)(param_3 + 4)) {
    FUN_004dd294();
  }
  iVar1 = *param_4;
  if (param_4 != *(int **)(param_1 + 4)) {
    *(int *)param_4[1] = *param_4;
    *(int *)(*param_4 + 4) = param_4[1];
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_4);
  }
  *param_2 = param_3;
  param_2[1] = iVar1;
  return;
}



// --- FUN_00a3ee40 @ 00a3ee40 (87 bytes) ---

undefined4 __fastcall FUN_00a3ee40(int param_1)

{
  uint uVar1;
  
  uVar1 = *(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc);
  if (uVar1 < *(uint *)(param_1 + 0xc)) {
    FUN_004dd294();
  }
  uVar1 = uVar1 - 1;
  if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar1) ||
     (uVar1 < *(uint *)(param_1 + 0xc))) {
    FUN_004dd294();
  }
  if ((uint)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x10)) <= uVar1) {
    FUN_004dd294();
  }
  if (*(uint *)(param_1 + 8) <= uVar1) {
    return *(undefined4 *)(*(int *)(param_1 + 4) + (uVar1 - *(uint *)(param_1 + 8)) * 4);
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + uVar1 * 4);
}



// --- FUN_00a3eea0 @ 00a3eea0 (79 bytes) ---

void __fastcall FUN_00a3eea0(uint param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 local_8;
  
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 < *(uint *)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar2 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar2) {
    FUN_004dd294();
  }
  if (uVar2 != uVar1) {
    local_8 = param_1 & 0xffffff00;
    uVar3 = FUN_00a3ebd0(uVar1,*(undefined4 *)(param_1 + 8),uVar2,local_8,local_8,local_8);
    *(undefined4 *)(param_1 + 8) = uVar3;
  }
  return;
}



// --- FUN_00a3eef0 @ 00a3eef0 (96 bytes) ---

undefined4 * __fastcall FUN_00a3eef0(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2d998;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  local_8 = 0;
  *param_1 = &PTR_FUN_00cb67b0;
  uVar2 = FUN_00a593e0(uVar1);
  param_1[6] = uVar2;
  param_1[7] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00a3ef50 @ 00a3ef50 (45 bytes) ---

undefined4 * __thiscall FUN_00a3ef50(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cb67b0;
  FUN_006c32b0();
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00a3ef80 @ 00a3ef80 (144 bytes) ---

undefined4 * __thiscall
FUN_00a3ef80(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,
            undefined4 param_5,undefined4 param_6,undefined2 param_7,undefined1 param_8)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2a4b8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[4] = param_2;
  param_1[5] = param_3;
  *(undefined1 *)(param_1 + 6) = param_4;
  *param_1 = &PTR_FUN_00cb67d4;
  param_1[0xd] = 0xf;
  param_1[0xc] = 0;
  local_8 = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  FUN_004095b0(param_5,0,0xffffffff);
  param_1[0xe] = param_6;
  *(undefined2 *)(param_1 + 0xf) = param_7;
  *(undefined1 *)((int)param_1 + 0x3e) = param_8;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00a3f010 @ 00a3f010 (67 bytes) ---

undefined4 * __thiscall FUN_00a3f010(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cb67d4;
  if (0xf < (uint)param_1[0xd]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[8]);
  }
  param_1[0xd] = 0xf;
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00a3f060 @ 00a3f060 (152 bytes) ---

undefined4 __fastcall FUN_00a3f060(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c21cbb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x40,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00a3ef80(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x1bc),
                         *(undefined1 *)(param_1 + 0x1c0),param_1 + 0x1c4,
                         *(undefined4 *)(param_1 + 0x1e0),*(undefined2 *)(param_1 + 0x1e4),
                         *(undefined1 *)(param_1 + 0x1b6));
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00a3f100 @ 00a3f100 (645 bytes) ---

void FUN_00a3f100(undefined4 param_1,undefined4 param_2,int *param_3)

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
  if (*(char *)((int)param_3 + 0x15) != '\0') {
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
  FUN_00b36cd0(uVar2);
  piVar6 = (int *)*piVar3;
  if (*(char *)((int)piVar6 + 0x15) == '\0') {
    piVar8 = piVar6;
    if ((*(char *)(piVar3[2] + 0x15) == '\0') && (piVar8 = (int *)param_3[2], param_3 != piVar3)) {
      piVar6[1] = (int)param_3;
      *param_3 = *piVar3;
      piVar6 = param_3;
      if (param_3 != (int *)piVar3[2]) {
        piVar6 = (int *)param_3[1];
        if (*(char *)((int)piVar8 + 0x15) == '\0') {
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
      iVar7 = param_3[5];
      *(char *)(param_3 + 5) = (char)piVar3[5];
      *(char *)(piVar3 + 5) = (char)iVar7;
      goto LAB_00a3f274;
    }
  }
  else {
    piVar8 = (int *)piVar3[2];
  }
  piVar6 = (int *)piVar3[1];
  if (*(char *)((int)piVar8 + 0x15) == '\0') {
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
    if (*(char *)((int)piVar8 + 0x15) == '\0') {
      piVar4 = (int *)FUN_00b28190(piVar8);
    }
    **(undefined4 **)(local_14 + 4) = piVar4;
  }
  local_1c = *(int *)(local_14 + 4);
  if (*(int **)(local_1c + 8) == piVar3) {
    if (*(char *)((int)piVar8 + 0x15) == '\0') {
      uVar5 = FUN_009be7b0(piVar8);
      *(undefined4 *)(local_1c + 8) = uVar5;
    }
    else {
      *(int **)(local_1c + 8) = piVar6;
    }
  }
LAB_00a3f274:
  if ((char)local_18[5] == '\x01') {
    iVar7 = local_14;
    if (piVar8 != *(int **)(*(int *)(local_14 + 4) + 4)) {
      do {
        piVar3 = piVar6;
        if ((char)piVar8[5] != '\x01') break;
        piVar6 = (int *)*piVar3;
        if (piVar8 == piVar6) {
          piVar6 = (int *)piVar3[2];
          if ((char)piVar6[5] == '\0') {
            *(undefined1 *)(piVar6 + 5) = 1;
            *(undefined1 *)(piVar3 + 5) = 0;
            FUN_00b56810(piVar3);
            piVar6 = (int *)piVar3[2];
            iVar7 = local_14;
          }
          if (*(char *)((int)piVar6 + 0x15) == '\0') {
            if ((*(char *)(*piVar6 + 0x14) != '\x01') || (*(char *)(piVar6[2] + 0x14) != '\x01')) {
              if (*(char *)(piVar6[2] + 0x14) == '\x01') {
                *(undefined1 *)(*piVar6 + 0x14) = 1;
                *(undefined1 *)(piVar6 + 5) = 0;
                FUN_00a41bf0(piVar6);
                piVar6 = (int *)piVar3[2];
              }
              *(char *)(piVar6 + 5) = (char)piVar3[5];
              *(undefined1 *)(piVar3 + 5) = 1;
              *(undefined1 *)(piVar6[2] + 0x14) = 1;
              FUN_00b56810(piVar3);
              break;
            }
LAB_00a3f332:
            *(undefined1 *)(piVar6 + 5) = 0;
          }
        }
        else {
          if ((char)piVar6[5] == '\0') {
            *(undefined1 *)(piVar6 + 5) = 1;
            *(undefined1 *)(piVar3 + 5) = 0;
            FUN_00a41bf0(piVar3);
            piVar6 = (int *)*piVar3;
            iVar7 = local_14;
          }
          if (*(char *)((int)piVar6 + 0x15) == '\0') {
            if ((*(char *)(piVar6[2] + 0x14) == '\x01') && (*(char *)(*piVar6 + 0x14) == '\x01'))
            goto LAB_00a3f332;
            if (*(char *)(*piVar6 + 0x14) == '\x01') {
              *(undefined1 *)(piVar6[2] + 0x14) = 1;
              *(undefined1 *)(piVar6 + 5) = 0;
              FUN_00b56810(piVar6);
              piVar6 = (int *)*piVar3;
            }
            *(char *)(piVar6 + 5) = (char)piVar3[5];
            *(undefined1 *)(piVar3 + 5) = 1;
            *(undefined1 *)(*piVar6 + 0x14) = 1;
            FUN_00a41bf0(piVar3);
            break;
          }
        }
        piVar6 = (int *)piVar3[1];
        piVar8 = piVar3;
      } while (piVar3 != *(int **)(*(int *)(iVar7 + 4) + 4));
    }
    *(undefined1 *)(piVar8 + 5) = 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_18);
}



// --- FUN_00a3f3c0 @ 00a3f3c0 (198 bytes) ---

void __thiscall
FUN_00a3f3c0(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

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
      FUN_00b3a590(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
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
    FUN_00b36cd0();
    FUN_00a3f100(local_c,param_3,param_4);
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_00a3f490 @ 00a3f490 (174 bytes) ---

void __thiscall FUN_00a3f490(int param_1,int *param_2,int *param_3)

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
  if (*(char *)((int)puVar5[1] + 0x15) == '\0') {
    puVar3 = (undefined4 *)puVar5[1];
    do {
      puVar5 = puVar3;
      bVar2 = *param_3 < (int)puVar5[3];
      local_8 = CONCAT31(local_8._1_3_,bVar2);
      if (bVar2) {
        puVar3 = (undefined4 *)*puVar5;
      }
      else {
        puVar3 = (undefined4 *)puVar5[2];
      }
    } while (*(char *)((int)puVar3 + 0x15) == '\0');
  }
  local_10 = param_1;
  local_c = puVar5;
  if (bVar2) {
    if (puVar5 == (undefined4 *)**(int **)(param_1 + 4)) {
      uVar6 = 1;
      goto LAB_00a3f4e8;
    }
    FUN_00a98aa0();
  }
  uVar6 = local_8;
  if (*param_3 <= (int)local_c[3]) {
    *param_2 = local_10;
    param_2[1] = (int)local_c;
    *(undefined1 *)(param_2 + 2) = 0;
    return;
  }
LAB_00a3f4e8:
  piVar4 = (int *)FUN_00afc020(&local_10,uVar6,puVar5,param_3);
  iVar1 = piVar4[1];
  *param_2 = *piVar4;
  param_2[1] = iVar1;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- FUN_00a3f540 @ 00a3f540 (296 bytes) ---

int __thiscall FUN_00a3f540(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  
  if (param_1 != param_2) {
    iVar6 = *(int *)(param_2 + 4);
    if ((iVar6 == 0) || (uVar7 = *(int *)(param_2 + 8) - iVar6 >> 4, uVar7 == 0)) {
      FUN_00a3eea0();
      return param_1;
    }
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(int *)(param_1 + 8) - iVar1 >> 4;
    }
    if (uVar7 <= uVar3) {
      FUN_00801a20(iVar6,*(undefined4 *)(param_2 + 8),iVar1);
      if (*(int *)(param_2 + 4) != 0) {
        *(int *)(param_1 + 8) =
             (*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 4) * 0x10 + *(int *)(param_1 + 4);
        return param_1;
      }
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
      return param_1;
    }
    if (iVar1 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(int *)(param_1 + 0xc) - iVar1 >> 4;
    }
    if (uVar7 <= uVar3) {
      if (iVar1 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(param_1 + 8) - iVar1 >> 4;
      }
      iVar4 = iVar4 * 0x10 + iVar6;
      FUN_00801a20(iVar6,iVar4,iVar1);
      uVar5 = FUN_00adba70(iVar4,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_1 + 8));
      *(undefined4 *)(param_1 + 8) = uVar5;
      return param_1;
    }
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(iVar1);
    }
    if (*(int *)(param_2 + 4) == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 4;
    }
    cVar2 = FUN_00a86100(iVar6);
    if (cVar2 != '\0') {
      uVar5 = FUN_00adba70(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                           *(undefined4 *)(param_1 + 4));
      *(undefined4 *)(param_1 + 8) = uVar5;
    }
  }
  return param_1;
}



// --- FUN_00a3f670 @ 00a3f670 (662 bytes) ---

undefined4 * __thiscall
FUN_00a3f670(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined1 param_16,
            undefined2 param_17,undefined4 param_18,undefined4 param_19,undefined4 param_20,
            undefined4 param_21,undefined4 param_22,undefined4 param_23)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1faad;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cb67f8;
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
  local_8 = 0x13;
  param_1[4] = param_2;
  FUN_005fcbb0(param_3);
  FUN_005fcce0(param_4);
  FUN_005fcbb0(param_5);
  FUN_005fcbb0(param_6);
  FUN_005fcce0(param_7);
  FUN_005fcbb0(param_8);
  FUN_005fcbb0(param_9);
  FUN_005fcbb0(param_10);
  FUN_005fcbb0(param_11);
  FUN_005fcbb0(param_12);
  FUN_005fcbb0(param_13);
  FUN_005fcbb0(param_14);
  FUN_005fcbb0(param_15);
  *(undefined2 *)((int)param_1 + 0x146) = param_17;
  *(undefined1 *)(param_1 + 0x51) = param_16;
  FUN_005fcbb0(param_18);
  FUN_005fcbb0(param_19);
  FUN_005fcbb0(param_20);
  FUN_005fcbb0(param_21);
  FUN_005fcbb0(param_22);
  FUN_005fcbb0(param_23);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00a3f910 @ 00a3f910 (586 bytes) ---

void __fastcall FUN_00a3f910(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cb67f8;
  if (param_1[0x4e] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x4e]);
  }
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  if (param_1[0x4a] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x4a]);
  }
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  if (param_1[0x46] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x46]);
  }
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  if (param_1[0x42] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x42]);
  }
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  if (param_1[0x3e] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x3e]);
  }
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  if (param_1[0x3a] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x3a]);
  }
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  if (param_1[0x36] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x36]);
  }
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  if (param_1[0x32] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x32]);
  }
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  if (param_1[0x2e] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x2e]);
  }
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  if (param_1[0x2a] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x2a]);
  }
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  if (param_1[0x26] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x26]);
  }
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  if (param_1[0x22] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x22]);
  }
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  if (param_1[0x1e] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x1e]);
  }
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  if (param_1[0x1a] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x1a]);
  }
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  if (param_1[0x16] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x16]);
  }
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  if (param_1[0x12] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x12]);
  }
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  if (param_1[0xe] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xe]);
  }
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  if (param_1[10] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[10]);
  }
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  if (param_1[6] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[6]);
  }
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = lapis::CEvent::vftable;
  return;
}



// --- FUN_00a3fba0 @ 00a3fba0 (30 bytes) ---

undefined4 __thiscall FUN_00a3fba0(undefined4 param_1,byte param_2)

{
  FUN_00a3f910();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00a3fbd0 @ 00a3fbd0 (260 bytes) ---

undefined4 __fastcall FUN_00a3fbd0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c21cbb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x148,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00a3f670(*(undefined4 *)(param_1 + 0x14),param_1 + 0x74,param_1 + 0x84,
                         param_1 + 0x124,param_1 + 0x194,param_1 + 0x94,param_1 + 0xa4,
                         param_1 + 0xb4,param_1 + 0xc4,param_1 + 0xd4,param_1 + 0xe4,param_1 + 0xf4,
                         param_1 + 0x104,param_1 + 0x1a4,*(undefined1 *)(param_1 + 0x1b4),
                         *(undefined2 *)(param_1 + 0x1fc),param_1 + 0x134,param_1 + 0x144,
                         param_1 + 0x154,param_1 + 0x164,param_1 + 0x174,param_1 + 0x184);
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00a3fce0 @ 00a3fce0 (818 bytes) ---

void __thiscall FUN_00a3fce0(int param_1,int param_2)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
  FUN_004095b0(param_2 + 0x18,0,0xffffffff);
  uVar1 = *(undefined4 *)(param_2 + 0x34);
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  uVar1 = *(undefined4 *)(param_2 + 0x38);
  *(undefined4 *)(param_1 + 0x38) = uVar1;
  *(undefined4 *)(param_1 + 0x40) = uVar1;
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_2 + 0x44);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_2 + 0x48);
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_2 + 0x4c);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_2 + 0x50);
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_2 + 0x54);
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_2 + 0x58);
  *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_2 + 0x5c);
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_2 + 0x60);
  *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_2 + 100);
  *(undefined2 *)(param_1 + 0x68) = *(undefined2 *)(param_2 + 0x68);
  *(undefined1 *)(param_1 + 0x6a) = *(undefined1 *)(param_2 + 0x6a);
  *(undefined1 *)(param_1 + 0x6b) = *(undefined1 *)(param_2 + 0x6b);
  *(undefined2 *)(param_1 + 0x6c) = *(undefined2 *)(param_2 + 0x6c);
  *(undefined1 *)(param_1 + 0x6e) = *(undefined1 *)(param_2 + 0x6e);
  *(undefined1 *)(param_1 + 0x6f) = *(undefined1 *)(param_2 + 0x6f);
  *(undefined1 *)(param_1 + 0x70) = *(undefined1 *)(param_2 + 0x70);
  FUN_005fcbb0(param_2 + 0x74);
  FUN_005fcce0(param_2 + 0x84);
  FUN_005fcce0(param_2 + 0x94);
  FUN_005fcbb0(param_2 + 0xa4);
  FUN_005fcbb0(param_2 + 0xb4);
  FUN_005fcbb0(param_2 + 0xc4);
  FUN_005fcbb0(param_2 + 0xd4);
  FUN_005fcbb0(param_2 + 0xe4);
  FUN_005fcbb0(param_2 + 0xf4);
  FUN_005fcbb0(param_2 + 0x104);
  FUN_006706d0(param_2 + 0x114);
  FUN_005fcbb0(param_2 + 0x124);
  FUN_005fcbb0(param_2 + 0x194);
  FUN_005fcbb0(param_2 + 0x1a4);
  *(undefined1 *)(param_1 + 0x1b4) = *(undefined1 *)(param_2 + 0x1b4);
  FUN_006706d0(param_2 + 0x114);
  *(undefined1 *)(param_1 + 0x1b6) = *(undefined1 *)(param_2 + 0x1b6);
  *(undefined1 *)(param_1 + 0x1b7) = *(undefined1 *)(param_2 + 0x1b7);
  *(undefined2 *)(param_1 + 0x1b8) = *(undefined2 *)(param_2 + 0x1b8);
  *(undefined4 *)(param_1 + 0x1bc) = *(undefined4 *)(param_2 + 0x1bc);
  *(undefined1 *)(param_1 + 0x1c0) = *(undefined1 *)(param_2 + 0x1c0);
  FUN_004095b0(param_2 + 0x1c4,0,0xffffffff);
  *(undefined4 *)(param_1 + 0x1e0) = *(undefined4 *)(param_2 + 0x1e0);
  *(undefined2 *)(param_1 + 0x1e4) = *(undefined2 *)(param_2 + 0x1e4);
  *(undefined2 *)(param_1 + 0x1e6) = *(undefined2 *)(param_2 + 0x1e6);
  *(undefined1 *)(param_1 + 0x1e8) = *(undefined1 *)(param_2 + 0x1e8);
  *(undefined4 *)(param_1 + 0x1ec) = *(undefined4 *)(param_2 + 0x1ec);
  *(undefined4 *)(param_1 + 0x1f0) = *(undefined4 *)(param_2 + 0x1f0);
  *(undefined4 *)(param_1 + 500) = *(undefined4 *)(param_2 + 500);
  *(undefined1 *)(param_1 + 0x1f8) = *(undefined1 *)(param_2 + 0x1f8);
  *(undefined1 *)(param_1 + 0x1f9) = *(undefined1 *)(param_2 + 0x1f9);
  *(undefined1 *)(param_1 + 0x1fa) = *(undefined1 *)(param_2 + 0x1fa);
  *(ushort *)(param_1 + 0x1fc) = (ushort)*(byte *)(param_2 + 0x1fa);
  *(undefined4 *)(param_1 + 0x200) = *(undefined4 *)(param_2 + 0x200);
  *(undefined1 *)(param_1 + 0x204) = *(undefined1 *)(param_2 + 0x204);
  FUN_006706d0(param_2 + 0x208);
  *(undefined4 *)(param_1 + 0x218) = *(undefined4 *)(param_2 + 0x218);
  FUN_004095b0(param_2 + 0x21c,0,0xffffffff);
  *(undefined1 *)(param_1 + 0x238) = *(undefined1 *)(param_2 + 0x238);
  *(undefined2 *)(param_1 + 0x23a) = *(undefined2 *)(param_2 + 0x23a);
  *(undefined2 *)(param_1 + 0x23c) = *(undefined2 *)(param_2 + 0x23c);
  *(undefined4 *)(param_1 + 0x240) = *(undefined4 *)(param_2 + 0x240);
  *(undefined1 *)(param_1 + 0x244) = *(undefined1 *)(param_2 + 0x244);
  return;
}



// --- FUN_00a40020 @ 00a40020 (81 bytes) ---

void __fastcall FUN_00a40020(undefined4 *param_1)

{
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cb681c;
  param_1[5] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xb] = 0;
  return;
}



// --- FUN_00a40080 @ 00a40080 (71 bytes) ---

undefined4 * __thiscall FUN_00a40080(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cb681c;
  if (param_1[7] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[7]);
  }
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00a400d0 @ 00a400d0 (135 bytes) ---

undefined4 * __thiscall FUN_00a400d0(undefined4 *param_1,int param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1fb13;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cb681c;
  param_1[5] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[4] = *(undefined4 *)(param_2 + 0x10);
  local_8 = 1;
  param_1[5] = *(undefined4 *)(param_2 + 0x14);
  FUN_00a3f540(param_2 + 0x18);
  *(undefined1 *)(param_1 + 10) = *(undefined1 *)(param_2 + 0x28);
  param_1[0xb] = *(undefined4 *)(param_2 + 0x2c);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00a40160 @ 00a40160 (170 bytes) ---

void FUN_00a40160(undefined4 param_1,int param_2,int param_3,undefined4 *param_4,int param_5,
                 undefined4 *param_6)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1fb30;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  while( true ) {
    if ((param_3 == 0) || (param_3 != param_5)) {
      FUN_004dd294();
    }
    if (param_4 == param_6) break;
    if (param_3 == 0) {
      FUN_004dd294();
    }
    if (param_4 == *(undefined4 **)(param_3 + 4)) {
      FUN_004dd294();
    }
    iVar1 = FUN_00a34630(param_2,*(undefined4 *)(param_2 + 4),param_4 + 2);
    FUN_00a346e0(1);
    *(int *)(param_2 + 4) = iVar1;
    **(int **)(iVar1 + 4) = iVar1;
    if (param_4 == *(undefined4 **)(param_3 + 4)) {
      FUN_004dd294();
    }
    param_4 = (undefined4 *)*param_4;
  }
  ExceptionList = local_10;
  return;
}



// --- Catch_All@00a4020a @ 00a4020a (110 bytes) ---

void Catch_All_00a4020a(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  undefined4 *puVar4;
  int unaff_EBP;
  
  cVar3 = FUN_009ef250(unaff_EBP + 0x10);
  if (cVar3 != '\0') {
    uVar1 = *(undefined4 *)(unaff_EBP + 0xc);
    uVar2 = *(undefined4 *)(unaff_EBP + 8);
    do {
      *(undefined4 *)(unaff_EBP + 8) = uVar2;
      *(undefined4 *)(unaff_EBP + 0xc) = uVar1;
      puVar4 = (undefined4 *)FUN_006fb970();
      FUN_00a3edd0(unaff_EBP + 0x18,*puVar4,puVar4[1]);
      FUN_009eb1d0();
      cVar3 = FUN_009ef250(unaff_EBP + 0x10);
    } while (cVar3 != '\0');
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_00a40280 @ 00a40280 (38 bytes) ---

void __fastcall FUN_00a40280(int param_1)

{
  undefined1 local_c [8];
  
  FUN_00a3f3c0(local_c,param_1,**(undefined4 **)(param_1 + 4),param_1,*(undefined4 **)(param_1 + 4))
  ;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 4));
}



// --- FUN_00a402c0 @ 00a402c0 (79 bytes) ---

void __thiscall
FUN_00a402c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *piVar1;
  *piVar1 = (int)piVar1;
  *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = 0;
  if (iVar2 != *(int *)(param_1 + 4)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar2);
  }
  FUN_00a40160(param_1,**(undefined4 **)(param_1 + 4),param_2,param_3,param_4,param_5,param_5);
  return;
}



// --- FUN_00a40320 @ 00a40320 (109 bytes) ---

undefined4 * __thiscall FUN_00a40320(undefined4 *param_1,int param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c31943;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cb6840;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  local_8 = 1;
  FUN_00747180(param_2 + 0x14);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00a40390 @ 00a40390 (45 bytes) ---

undefined4 * __thiscall FUN_00a40390(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cb6840;
  FUN_007464e0();
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00a403c0 @ 00a403c0 (387 bytes) ---

void FUN_00a403c0(int param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  undefined1 local_e0 [92];
  undefined4 local_84;
  undefined1 local_80 [4];
  uint local_7c;
  undefined4 local_6c;
  uint local_68;
  char local_64 [64];
  byte local_24;
  byte local_23;
  byte local_22;
  byte local_21;
  byte local_20;
  byte local_1f;
  byte local_1e;
  byte local_1d;
  byte local_1c;
  byte local_1b;
  byte local_1a;
  byte local_19;
  byte local_18;
  byte local_17;
  byte local_16;
  byte local_15;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1fcd8;
  local_10 = ExceptionList;
  local_14 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_84 = 0;
  FUN_005ec360(local_14);
  cVar1 = FUN_005ec040(0x50);
  if (cVar1 == '\0') {
    local_84 = *(undefined4 *)(param_2 + 0x14);
    FUN_00bbe1a0(local_e0);
    if (*(uint *)(param_2 + 0x18) < 0x10) {
      param_2 = param_2 + 4;
    }
    else {
      param_2 = *(int *)(param_2 + 4);
    }
    FUN_00bbe1e0(local_e0,param_2,local_84);
    FUN_00bbe080(&local_24,local_e0);
    _sprintf_s(local_64,0x40,
               "%2.2x%2.2x%2.2x%2.2x%2.2x%2.2x%2.2x%2.2x%2.2x%2.2x%2.2x%2.2x%2.2x%2.2x%2.2x%2.2x",
               (uint)local_24,(uint)local_23,(uint)local_22,(uint)local_21,(uint)local_20,
               (uint)local_1f,(uint)local_1e,(uint)local_1d,(uint)local_1c,(uint)local_1b,
               (uint)local_1a,(uint)local_19,(uint)local_18,(uint)local_17,(uint)local_16,
               (uint)local_15);
    pcVar2 = local_64;
    local_68 = 0xf;
    local_6c = 0;
    local_7c = local_7c & 0xffffff00;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(local_64,(int)pcVar2 - (int)(local_64 + 1));
    *(undefined4 *)(param_1 + 0x18) = 0xf;
    *(undefined4 *)(param_1 + 0x14) = 0;
    local_8 = 0;
    *(undefined1 *)(param_1 + 4) = 0;
    FUN_004095b0(local_80,0,0xffffffff);
    if (0xf < local_68) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_7c);
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x18) = 0xf;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined1 *)(param_1 + 4) = 0;
    FUN_004095b0(param_2,0,0xffffffff);
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}



// --- FUN_00a40560 @ 00a40560 (577 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a40560(void)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  void *pvVar4;
  void *pvVar5;
  rsize_t rVar6;
  void *pvVar7;
  undefined1 local_c [8];
  
  FUN_005f9fb0();
  uVar3 = DAT_00d7b930;
  if (DAT_00d7b930 < DAT_00d7b92c) {
    FUN_004dd294();
  }
  uVar2 = DAT_00d7b92c;
  if (DAT_00d7b930 < DAT_00d7b92c) {
    FUN_004dd294();
  }
  FUN_005fd130(local_c,&DAT_00d7b928,uVar2,&DAT_00d7b928,uVar3);
  uVar3 = DAT_00d7b940;
  if (DAT_00d7b940 < DAT_00d7b93c) {
    FUN_004dd294();
  }
  uVar2 = DAT_00d7b93c;
  if (DAT_00d7b940 < DAT_00d7b93c) {
    FUN_004dd294();
  }
  FUN_00605470(local_c,&DAT_00d7b938,uVar2,&DAT_00d7b938,uVar3);
  uVar3 = DAT_00d7b950;
  if (DAT_00d7b950 < DAT_00d7b94c) {
    FUN_004dd294();
  }
  uVar2 = DAT_00d7b94c;
  if (DAT_00d7b950 < DAT_00d7b94c) {
    FUN_004dd294();
  }
  FUN_005fd130(local_c,&DAT_00d7b948,uVar2,&DAT_00d7b948,uVar3);
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  uVar3 = DAT_00d7b9b0;
  if (DAT_00d7b9b0 < DAT_00d7b9ac) {
    FUN_004dd294();
  }
  uVar2 = DAT_00d7b9ac;
  if (DAT_00d7b9b0 < DAT_00d7b9ac) {
    FUN_004dd294();
  }
  FUN_005fd130(local_c,&DAT_00d7b9a8,uVar2,&DAT_00d7b9a8,uVar3);
  pvVar4 = DAT_00d7b9c0;
  pvVar7 = DAT_00d7b9bc;
  if ((DAT_00d7b9c0 < DAT_00d7b9bc) &&
     (FUN_004dd294(), pvVar7 = DAT_00d7b9bc, DAT_00d7b9c0 < DAT_00d7b9bc)) {
    FUN_004dd294();
  }
  pvVar5 = DAT_00d7b9c0;
  if (pvVar7 != pvVar4) {
    rVar6 = (int)DAT_00d7b9c0 - (int)pvVar4;
    pvVar5 = (void *)(rVar6 + (int)pvVar7);
    if (0 < (int)rVar6) {
      _memmove_s(pvVar7,rVar6,pvVar4,rVar6);
    }
  }
  DAT_00d7b9c0 = pvVar5;
  piVar1 = (int *)*DAT_00d7b9ec;
  *DAT_00d7b9ec = (int)DAT_00d7b9ec;
  DAT_00d7b9ec[1] = (int)DAT_00d7b9ec;
  _DAT_00d7b9f0 = 0;
  if (piVar1 == DAT_00d7b9ec) {
    FUN_005f9fb0();
    pvVar4 = DAT_00d7b9e0;
    pvVar7 = DAT_00d7b9dc;
    if ((DAT_00d7b9e0 < DAT_00d7b9dc) &&
       (FUN_004dd294(), pvVar7 = DAT_00d7b9dc, DAT_00d7b9e0 < DAT_00d7b9dc)) {
      FUN_004dd294();
    }
    pvVar5 = DAT_00d7b9e0;
    if (pvVar7 != pvVar4) {
      rVar6 = (int)DAT_00d7b9e0 - (int)pvVar4;
      pvVar5 = (void *)(rVar6 + (int)pvVar7);
      if (0 < (int)rVar6) {
        _memmove_s(pvVar7,rVar6,pvVar4,rVar6);
      }
    }
    DAT_00d7b9e0 = pvVar5;
    FUN_005f9fb0();
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(piVar1);
}



// --- FUN_00a407c0 @ 00a407c0 (1 bytes) ---

void FUN_00a407c0(void)

{
  return;
}



// --- FUN_00a407d0 @ 00a407d0 (1 bytes) ---

void FUN_00a407d0(void)

{
  return;
}



// --- FUN_00a407e0 @ 00a407e0 (1 bytes) ---

void FUN_00a407e0(void)

{
  return;
}



