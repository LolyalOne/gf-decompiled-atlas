// Address:   0x00b1a810
// Name:      FUN_00b1a810
// Size:      1006 bytes
// Signature: undefined FUN_00b1a810()
// Callers:   0x00b13870 (FUN_00b13870)


void FUN_00b1a810(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined2 param_11,undefined1 param_12,
                 undefined2 *param_13)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *in_ECX;
  uint uVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c3166c;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (param_13 != (undefined2 *)0x0) {
    *in_ECX = (int)&DAT_00cc0e58;
    in_ECX[0x2f] = 0;
    *(undefined1 *)(in_ECX + 0x30) = 0;
    in_ECX[0x2e] = (int)lapis::CNetEvent::vftable;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00cc0e34;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0xb8;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x18] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0;
  in_ECX[0x20] = 0;
  in_ECX[0x22] = 0;
  in_ECX[0x23] = 0;
  in_ECX[0x24] = 0;
  in_ECX[0x26] = 0;
  in_ECX[0x27] = 0;
  in_ECX[0x28] = 0;
  local_8 = 10;
  iVar2 = FUN_00b28680(uVar1);
  in_ECX[0x2b] = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(int *)(in_ECX[0x2b] + 4) = in_ECX[0x2b];
  *(int *)in_ECX[0x2b] = in_ECX[0x2b];
  *(int *)(in_ECX[0x2b] + 8) = in_ECX[0x2b];
  in_ECX[0x2c] = 0;
  local_8 = CONCAT31(local_8._1_3_,0xb);
  FUN_005fcbb0(param_1);
  FUN_005fe5e0(param_2);
  FUN_005fe5e0(param_3);
  FUN_005fcbb0(param_4);
  FUN_006706d0(param_5);
  FUN_005fcbb0(param_6);
  FUN_005fcbb0(param_7);
  FUN_005fcbb0(param_8);
  FUN_005fcbb0(param_9);
  FUN_005fcbb0(param_10);
  param_1 = 0;
  while( true ) {
    if (in_ECX[2] == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = in_ECX[3] - in_ECX[2] >> 1;
    }
    uVar4 = param_1 & 0xffff;
    if (uVar1 <= uVar4) break;
    iVar2 = FUN_00401370(0x54);
    local_8._0_1_ = 0xc;
    if (iVar2 == 0) {
      param_13 = (undefined2 *)0x0;
    }
    else {
      param_13 = (undefined2 *)FUN_0060ee80();
    }
    local_8 = CONCAT31(local_8._1_3_,0xb);
    if ((in_ECX[2] == 0) || ((uint)(in_ECX[3] - in_ECX[2] >> 1) <= uVar4)) {
      FUN_004dd294();
    }
    *param_13 = *(undefined2 *)(in_ECX[2] + uVar4 * 2);
    if ((in_ECX[6] == 0) || ((uint)((in_ECX[7] - in_ECX[6]) / 0x1c) <= uVar4)) {
      FUN_004dd294();
    }
    FUN_004095b0(in_ECX[6] + uVar4 * 0x1c,0,0xffffffff);
    if ((in_ECX[10] == 0) || ((uint)((in_ECX[0xb] - in_ECX[10]) / 0x1c) <= uVar4)) {
      FUN_004dd294();
    }
    FUN_004095b0(in_ECX[10] + uVar4 * 0x1c,0,0xffffffff);
    if ((in_ECX[0xe] == 0) || ((uint)(in_ECX[0xf] - in_ECX[0xe] >> 1) <= uVar4)) {
      FUN_004dd294();
    }
    param_13[0x20] = *(undefined2 *)(in_ECX[0xe] + uVar4 * 2);
    if ((in_ECX[0x12] == 0) || ((uint)(in_ECX[0x13] - in_ECX[0x12] >> 2) <= uVar4)) {
      FUN_004dd294();
    }
    *(undefined4 *)(param_13 + 0x22) = *(undefined4 *)(in_ECX[0x12] + uVar4 * 4);
    if ((in_ECX[0x16] == 0) || ((uint)(in_ECX[0x17] - in_ECX[0x16] >> 1) <= uVar4)) {
      FUN_004dd294();
    }
    param_13[0x24] = *(undefined2 *)(in_ECX[0x16] + uVar4 * 2);
    if ((in_ECX[0x1a] == 0) || ((uint)(in_ECX[0x1b] - in_ECX[0x1a] >> 1) <= uVar4)) {
      FUN_004dd294();
    }
    param_13[0x25] = *(undefined2 *)(in_ECX[0x1a] + uVar4 * 2);
    if ((in_ECX[0x1e] == 0) || ((uint)(in_ECX[0x1f] - in_ECX[0x1e] >> 1) <= uVar4)) {
      FUN_004dd294();
    }
    param_13[0x26] = *(undefined2 *)(in_ECX[0x1e] + uVar4 * 2);
    if ((in_ECX[0x22] == 0) || ((uint)(in_ECX[0x23] - in_ECX[0x22] >> 1) <= uVar4)) {
      FUN_004dd294();
    }
    param_13[0x27] = *(undefined2 *)(in_ECX[0x22] + uVar4 * 2);
    if ((in_ECX[0x26] == 0) || ((uint)(in_ECX[0x27] - in_ECX[0x26] >> 1) <= uVar4)) {
      FUN_004dd294();
    }
    param_13[0x28] = *(undefined2 *)(in_ECX[0x26] + uVar4 * 2);
    puVar3 = (undefined4 *)FUN_00b8f610(param_13);
    param_1 = param_1 + 1;
    *puVar3 = param_13;
  }
  *(undefined2 *)(in_ECX + 0x29) = param_11;
  *(undefined1 *)((int)in_ECX + 0xa6) = param_12;
  ExceptionList = local_10;
  return;
}

