// Address:   0x0065af80
// Name:      FUN_0065af80
// Size:      38 bytes
// Signature: undefined FUN_0065af80()
// Callers:   0x006b6980 (FUN_006b6980), 0x006a2b70 (FUN_006a2b70), 0x006612f0 (FUN_006612f0), 0x006b69b0 (FUN_006b69b0), 0x00978fc0 (FUN_00978fc0), 0x00adb880 (FUN_00adb880)


void FUN_0065af80(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}

