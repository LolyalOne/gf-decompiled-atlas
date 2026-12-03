// Address:   0x00a4793c
// Name:      FUN_00a4793c
// Size:      77 bytes
// Signature: undefined FUN_00a4793c()
// Callers:   0x00a47d45 (FUN_00a47d45)


/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

void FUN_00a4793c(void)

{
  int iVar1;
  undefined4 *in_ECX;
  undefined1 local_28 [32];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x18;
  local_8 = 0xa47948;
  iVar1 = (**(code **)(*(int *)*in_ECX + 4))();
  if (iVar1 == 0) {
    return;
  }
  FUN_00a25656(iVar1);
  local_8 = 1;
  FUN_00a47a01(local_28);
  FUN_006b4ab0();
  OpDelete_Wrapper(iVar1);
  return;
}

