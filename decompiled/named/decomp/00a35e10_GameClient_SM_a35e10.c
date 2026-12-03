// Address:   0x00a35e10
// Name:      FUN_00a35e10
// Size:      371 bytes
// Signature: undefined FUN_00a35e10()
// Callers:   0x00aff2c2


void FUN_00a35e10(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined1 local_28 [4];
  undefined4 *local_24;
  undefined4 *local_20;
  int local_1c;
  undefined1 local_18 [8];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1f781;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  (**(code **)(**(int **)(DAT_00d7b87c + 0x6c) + 0x94))
            (*(int **)(DAT_00d7b87c + 0x6c),&DAT_00c952d4,DAT_00d39fcc ^ (uint)(local_18 + 0x14));
  iVar2 = param_1;
  FUN_00aef660(param_1 + 0x10);
  FUN_006706d0(iVar2 + 0x20);
  DAT_00d7b8f8 = 0;
  while ((DAT_00d7b8dc == 0 || ((uint)(DAT_00d7b8e0 - DAT_00d7b8dc >> 4) < 0xc))) {
    local_24 = (undefined4 *)0x0;
    local_20 = (undefined4 *)0x0;
    local_1c = 0;
    local_8 = 0;
    while ((puVar1 = local_20, local_24 == (undefined4 *)0x0 ||
           ((uint)((int)local_20 - (int)local_24 >> 2) < 0xc))) {
      param_1 = -1;
      if ((local_24 == (undefined4 *)0x0) ||
         ((uint)(local_1c - (int)local_24 >> 2) <= (uint)((int)local_20 - (int)local_24 >> 2))) {
        if (local_20 < local_24) {
          FUN_004dd294();
        }
        FUN_006c7090(local_18,local_28,puVar1,&param_1);
      }
      else {
        *local_20 = 0xffffffff;
        local_20 = local_20 + 1;
      }
    }
    FUN_00a3b0e0(local_28);
    local_8 = 0xffffffff;
    if (local_24 != (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_24);
    }
    local_24 = (undefined4 *)0x0;
    local_20 = (undefined4 *)0x0;
    local_1c = 0;
  }
  iVar2 = FUN_00401370(0x18);
  if (iVar2 != 0) {
    piVar3 = (int *)FUN_00a36cb0(1);
    if (piVar3 != (int *)0x0) {
      iVar2 = *(int *)(*piVar3 + 4) + (int)piVar3;
      goto LAB_00a35f66;
    }
  }
  iVar2 = 0;
LAB_00a35f66:
  FUN_00a333f0(iVar2);
  ExceptionList = local_10;
  return;
}

