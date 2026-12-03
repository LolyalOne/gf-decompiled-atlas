// Address:   0x00639360
// Name:      FUN_00639360
// Size:      418 bytes
// Signature: undefined FUN_00639360()
// Callers:   0x006919c0 (FUN_006919c0), 0x00698920 (FUN_00698920), 0x006d7430 (FUN_006d7430), 0x00639510 (FUN_00639510)


void FUN_00639360(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 ****ppppuVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 ****local_28 [4];
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfa9dd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00604210();
  if (param_4 == 1) {
    iVar1 = param_1;
LAB_006393dc:
    iVar1 = FUN_00697b80(iVar1,param_3,param_2);
  }
  else {
    if (param_1 != 1) goto LAB_00639496;
    if (((((short)param_5 == -1) || ((short)param_6 == -1)) ||
        (iVar1 = FUN_00697b80(param_4,param_6,param_5), iVar1 == 0)) ||
       (*(int *)(iVar1 + 0x5c) == 0)) {
      iVar1 = 1;
      goto LAB_006393dc;
    }
  }
  if ((iVar1 != 0) &&
     (iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar1 + 0x5c)), iVar1 != 0)) {
    local_14 = 0xf;
    local_18 = 0;
    local_28[0] = (undefined4 ****)((uint)local_28[0] & 0xffffff00);
    FUN_004095b0(iVar1 + 0x68,0,0xffffffff);
    local_8 = 0;
    if (local_18 != 0) {
      ppppuVar3 = local_28[0];
      if (local_14 < 0x10) {
        ppppuVar3 = local_28;
      }
      if (DAT_00d75738 == 0) {
        FUN_005ef280();
      }
      uVar5 = 0;
      uVar4 = 0;
      uVar2 = FUN_004fea80("%s%s.wav",".\\Sound\\",ppppuVar3,0,0);
      FUN_006c86d0(uVar2,uVar4,uVar5);
    }
    local_8 = 0xffffffff;
    if (0xf < local_14) {
      OpDelete_Wrapper(local_28[0]);
      return;
    }
    local_14 = 0xf;
    local_18 = 0;
    local_28[0] = (undefined4 ****)((uint)local_28[0] & 0xffffff00);
  }
LAB_00639496:
  if (DAT_00d758e0 != 0) {
    iVar1 = FUN_00401370(0x1c);
    if ((iVar1 == 0) ||
       (iVar1 = FUN_00644e70(param_1,param_2,param_3,param_4,param_5,param_6,1), iVar1 == 0)) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1;
    }
    FUN_00a333f0(iVar1);
  }
  (**(code **)(*DAT_00d76b9c + 0x2c))();
  ExceptionList = local_10;
  return;
}

