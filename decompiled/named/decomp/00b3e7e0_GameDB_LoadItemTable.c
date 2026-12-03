// Address:   0x00b3e7e0
// Name:      FUN_00b3e7e0
// Size:      457 bytes
// Signature: undefined FUN_00b3e7e0()
// Callers:   0x00b26550 (FUN_00b26550)


uint FUN_00b3e7e0(undefined4 param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 in_ECX;
  undefined1 local_64 [4];
  uint local_60;
  undefined4 local_50;
  uint local_4c;
  undefined1 local_48 [4];
  uint local_44;
  undefined4 local_34;
  uint local_30;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c3352d;
  local_10 = ExceptionList;
  local_30 = 0xf;
  local_34 = 0;
  local_44 = local_44 & 0xffffff00;
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  ExceptionList = &local_10;
  FUN_004096a0(param_2,(int)pcVar2 - (int)(param_2 + 1));
  local_8 = 0;
  uVar3 = FUN_00b3ee00(param_1,local_48,in_ECX,FUN_00b3d960,0);
  local_8 = 0xffffffff;
  if (0xf < local_30) {
    uVar3 = OpDelete_Wrapper(local_44);
    return uVar3;
  }
  if ((char)uVar3 != '\0') {
    local_14 = 0xf;
    local_18 = 0;
    local_28 = local_28 & 0xffffff00;
    pcVar2 = param_2;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(param_2,(int)pcVar2 - (int)(param_2 + 1));
    local_8._0_1_ = 1;
    local_8._1_3_ = 0;
    iVar4 = FUN_004ff830(&DAT_00c56ea4,0,1);
    if (iVar4 != -1) {
      FUN_00b3ea00(iVar4,1,&DAT_00cc2408,1);
      iVar4 = FUN_0060ecb0(&DAT_00c56a08,0xffffffff,1);
      if (iVar4 != -1) {
        uVar5 = FUN_006030b0(local_64,iVar4 + 1,0xffffffff);
        local_8._0_1_ = 2;
        FUN_004095b0(uVar5,0,0xffffffff);
        local_8._0_1_ = 1;
        if (0xf < local_4c) {
          uVar3 = OpDelete_Wrapper(local_60);
          return uVar3;
        }
      }
      uVar5 = FUN_006184a0(local_64,".\\data\\Translate\\",local_2c);
      local_8 = CONCAT31(local_8._1_3_,3);
      uVar3 = FUN_00b6cca0(param_1,uVar5,in_ECX,FUN_00b3e3e0,0);
      if (0xf < local_4c) {
        uVar3 = OpDelete_Wrapper(local_60);
        return uVar3;
      }
      local_4c = 0xf;
      local_50 = 0;
      local_60 = local_60 & 0xffffff00;
      if (local_14 < 0x10) {
        ExceptionList = local_10;
        return uVar3;
      }
      uVar3 = OpDelete_Wrapper(local_28);
      return uVar3;
    }
    uVar3 = 0xffffffff;
    if (0xf < local_14) {
      uVar3 = OpDelete_Wrapper(local_28);
      return uVar3;
    }
  }
  ExceptionList = local_10;
  return uVar3 & 0xffffff00;
}

