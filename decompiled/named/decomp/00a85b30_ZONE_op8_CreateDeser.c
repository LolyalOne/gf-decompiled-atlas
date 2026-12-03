// Address:   0x00a85b30
// Name:      FUN_00a85b30
// Size:      229 bytes
// Signature: undefined FUN_00a85b30()
// Callers:   (none / indirect)


int FUN_00a85b30(undefined4 param_1)

{
  int iVar1;
  bool bVar2;
  undefined1 local_34 [4];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c20704;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = 0;
  local_18 = FUN_00401370(0x38,DAT_00d39fcc ^ (uint)(local_34 + 0x30));
  bVar2 = local_18 == 0;
  local_8 = 0;
  if (bVar2) {
    iVar1 = 0;
  }
  else {
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    FUN_004096a0(&DAT_00c5f6b8,1);
    local_8 = CONCAT31(local_8._1_3_,1);
    local_14 = 1;
    iVar1 = FUN_0065b580(0,0,0,local_34,0,1);
  }
  local_8 = 0xffffffff;
  if (!bVar2) {
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
  }
  (**(code **)(*(int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1;
}

