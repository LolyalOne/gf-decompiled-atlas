// Address:   0x00a2c1d0
// Name:      FUN_00a2c1d0
// Size:      204 bytes
// Signature: undefined FUN_00a2c1d0()
// Callers:   0x00621510 (FUN_00621510)


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00a2c253) overlaps instruction at (ram,0x00a2c24f)
    */
/* WARNING: Removing unreachable block (ram,0x00a2c24f) */
/* WARNING: Removing unreachable block (ram,0x00a2c25c) */
/* WARNING: Removing unreachable block (ram,0x00a2c299) */
/* WARNING: Removing unreachable block (ram,0x00a2c2d2) */
/* WARNING: Removing unreachable block (ram,0x00a2c2b9) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_00a2c1d0(int param_1)

{
  int iVar1;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1f1e8;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  iVar1 = FUN_00a2f505(&DAT_00a2bd00);
  DAT_00d7a260 = param_1;
  FUN_00a2d0c0(param_1);
  local_8 = 0;
  if (param_1 != 0) {
    FUN_006b45b0();
    return &param_1;
  }
  local_8 = 0;
  if (iVar1 != 0) {
    FUN_00a2f505(iVar1);
  }
  local_8 = 0xffffffff;
  FUN_00a0b290();
  ExceptionList = pvStack_10;
  return (undefined4 *)0xffffff7e;
}

