// Address:   0x0063cf90
// Name:      FUN_0063cf90
// Size:      649 bytes
// Signature: undefined FUN_0063cf90()
// Callers:   0x006c18e0 (FUN_006c18e0), 0x006c1700 (FUN_006c1700), 0x006c1460 (FUN_006c1460), 0x006c1770 (FUN_006c1770), 0x006c1a20 (FUN_006c1a20), 0x006c15f0, 0x006c1688


void FUN_0063cf90(float *param_1,float *param_2,float param_3,undefined4 param_4,undefined4 param_5)

{
  undefined2 uVar1;
  float *pfVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined2 in_FPUControlWord;
  float10 fVar7;
  undefined1 local_28 [4];
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  pfVar2 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfb324;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar4 = __isnan((double)param_3);
  if ((iVar4 != 0) || (iVar4 = FUN_004f6309((double)param_3), iVar4 == 0)) {
    iVar4 = __isnan((double)param_3);
    if ((iVar4 == 0) && (iVar4 = FUN_004f6309((double)param_3), iVar4 != 0)) {
      uVar5 = 1;
    }
    else {
      uVar5 = 0;
    }
    FUN_004fe8f0(uVar5,"!_isnan(_fFaceDir) && _finite (_fFaceDir)","error.log","..\\SeProtoco.cpp",
                 0x23e);
  }
  iVar4 = FUN_004f6309((double)param_3);
  if ((iVar4 == 0) || (iVar4 = __isnan((double)param_3), iVar4 != 0)) {
    param_3 = 0.0;
  }
  fVar7 = (float10)FUN_004de2c0((double)(*param_1 * 16.0));
  local_14 = (uint)ROUND(fVar7);
  uVar6 = local_14 & 0xffff;
  fVar7 = (float10)FUN_004de2c0((double)(param_1[1] * 16.0));
  local_14 = (uint)ROUND(fVar7);
  local_18 = local_14 & 0xffff;
  fVar7 = (float10)FUN_004de2c0((double)(*param_2 * 16.0));
  local_14 = (int)ROUND(fVar7) & 0xffff;
  fVar7 = (float10)FUN_004de2c0((double)(param_2[1] * 16.0));
  FUN_004de2c0((double)(param_3 * 100.0));
  uVar3 = FUN_004dcc30();
  uVar1 = DAT_00d7bda0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_8 = 0;
  param_1 = (float *)CONCAT22(in_FPUControlWord,DAT_00d7bd9c);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  FUN_0068b360(param_1,uVar1,pfVar2,local_28);
  if (DAT_00d758e0 != 0) {
    iVar4 = FUN_00401370();
    local_8._0_1_ = 1;
    if (iVar4 != 0) {
      FUN_00660e70(uVar6,local_18,local_14,(int)ROUND(fVar7) & 0xffff,local_28,uVar3,param_4,param_5
                   ,1);
    }
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_00a333f0();
  }
  if (local_24 == 0) {
    ExceptionList = local_10;
    return;
  }
  OpDelete_Wrapper();
  return;
}

