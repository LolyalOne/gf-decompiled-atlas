// Address:   0x00a33110
// Name:      FUN_00a33110
// Size:      258 bytes
// Signature: undefined FUN_00a33110()
// Callers:   0x00a32350 (FUN_00a32350), 0x00a32470 (FUN_00a32470), 0x00a32400 (FUN_00a32400), 0x00a32430 (FUN_00a32430)


undefined4 * FUN_00a33110(short *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int in_ECX;
  undefined4 *puVar5;
  short local_4c [2];
  undefined4 local_48;
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 local_2c [4];
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 local_18 [8];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1f3a0;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  puVar5 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar5[1] + 0x29) == '\0') {
    puVar2 = (undefined4 *)puVar5[1];
    do {
      if (*(short *)(puVar2 + 3) < *param_1) {
        puVar3 = (undefined4 *)puVar2[2];
      }
      else {
        puVar3 = (undefined4 *)*puVar2;
        puVar5 = puVar2;
      }
      puVar2 = puVar3;
    } while (*(char *)((int)puVar3 + 0x29) == '\0');
  }
  if ((puVar5 == *(undefined4 **)(in_ECX + 4)) || (*param_1 < *(short *)(puVar5 + 3))) {
    local_30 = 0;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_4c[0] = *param_1;
    local_8 = 0;
    local_48 = 0;
    FUN_006ae890(local_2c);
    local_34 = local_1c;
    local_8 = CONCAT31(local_8._1_3_,1);
    piVar4 = (int *)FUN_00a32f50(local_18,in_ECX,puVar5,local_4c);
    in_ECX = *piVar4;
    puVar5 = (undefined4 *)piVar4[1];
    if (local_40 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_40);
    }
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    if (local_28 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28);
    }
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
  }
  if (in_ECX == 0) {
    FUN_004dd294(uVar1);
  }
  if (puVar5 == *(undefined4 **)(in_ECX + 4)) {
    FUN_004dd294(uVar1);
  }
  ExceptionList = local_10;
  return puVar5 + 4;
}

