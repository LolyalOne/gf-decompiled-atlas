// Address:   0x00635250
// Name:      FUN_00635250
// Size:      256 bytes
// Signature: undefined FUN_00635250()
// Callers:   0x0068b270 (FUN_0068b270), 0x0068b160 (FUN_0068b160), 0x0068c830 (FUN_0068c830)


void FUN_00635250(float param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = __isnan((double)param_1);
  if ((iVar1 != 0) || (iVar1 = FUN_004f6309((double)param_1), iVar1 == 0)) {
    iVar1 = __isnan((double)param_1);
    if ((iVar1 == 0) && (iVar1 = FUN_004f6309((double)param_1), iVar1 != 0)) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
    FUN_004fe8f0(uVar2,"!_isnan(_fFaceDir) && _finite (_fFaceDir)","error.log","..\\SeProtoco.cpp",
                 0x24f);
  }
  iVar1 = FUN_004f6309((double)param_1);
  if ((iVar1 == 0) || (iVar1 = __isnan((double)param_1), iVar1 != 0)) {
    param_1 = 0.0;
  }
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370();
  if ((iVar1 == 0) || (iVar1 = FUN_0064b1e0(param_1,1), iVar1 == 0)) {
    FUN_00a333f0();
    return;
  }
  FUN_00a333f0();
  return;
}

