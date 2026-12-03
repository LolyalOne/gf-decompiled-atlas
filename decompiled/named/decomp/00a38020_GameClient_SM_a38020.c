// Address:   0x00a38020
// Name:      FUN_00a38020
// Size:      672 bytes
// Signature: undefined FUN_00a38020()
// Callers:   0x00a38630 (FUN_00a38630)


/* WARNING: Removing unreachable block (ram,0x00a3813a) */
/* WARNING: Removing unreachable block (ram,0x00a3814a) */
/* WARNING: Removing unreachable block (ram,0x00a38153) */
/* WARNING: Removing unreachable block (ram,0x00a38156) */
/* WARNING: Removing unreachable block (ram,0x00a38146) */
/* WARNING: Removing unreachable block (ram,0x00a38164) */
/* WARNING: Removing unreachable block (ram,0x00a38174) */
/* WARNING: Removing unreachable block (ram,0x00a3817f) */
/* WARNING: Removing unreachable block (ram,0x00a3817b) */
/* WARNING: Removing unreachable block (ram,0x00a3816f) */
/* WARNING: Removing unreachable block (ram,0x00a38182) */

void FUN_00a38020(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined **local_60 [10];
  undefined1 local_38 [4];
  undefined1 local_34;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1f2b8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(char *)((int)param_3 + 0x21) != '\0') {
    local_20 = 0xf;
    local_24 = 0;
    local_34 = 0;
    FUN_004096a0("invalid map/set<T> iterator",0x1b);
    local_8 = 0;
    FUN_004097a0(local_38);
    local_60[0] = std::out_of_range::vftable;
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(local_60,&DAT_00cdbb2c);
  }
  local_18 = param_3;
  FUN_006298d0(DAT_00d39fcc ^ (uint)(local_38 + 0x34));
  piVar5 = (int *)*param_3;
  if (*(char *)((int)piVar5 + 0x21) == '\0') {
    if (*(char *)(param_3[2] + 0x21) == '\0') {
      piVar5 = (int *)param_3[2];
    }
  }
  else {
    piVar5 = (int *)param_3[2];
  }
  piVar3 = (int *)param_3[1];
  if (*(char *)((int)piVar5 + 0x21) == '\0') {
    piVar5[1] = (int)piVar3;
  }
  if (*(int **)(*(int *)(local_14 + 4) + 4) == param_3) {
    *(int **)(*(int *)(local_14 + 4) + 4) = piVar5;
  }
  else if ((int *)*piVar3 == param_3) {
    *piVar3 = (int)piVar5;
  }
  else {
    piVar3[2] = (int)piVar5;
  }
  if ((int *)**(undefined4 **)(local_14 + 4) == param_3) {
    if (*(char *)((int)piVar5 + 0x21) == '\0') {
      piVar1 = (int *)FUN_006bbd70(piVar5);
    }
    else {
      piVar1 = piVar3;
    }
    **(undefined4 **)(local_14 + 4) = piVar1;
  }
  local_1c = *(int *)(local_14 + 4);
  if (*(int **)(local_1c + 8) == param_3) {
    if (*(char *)((int)piVar5 + 0x21) == '\0') {
      uVar2 = FUN_006a1d20(piVar5);
      *(undefined4 *)(local_1c + 8) = uVar2;
    }
    else {
      *(int **)(local_1c + 8) = piVar3;
    }
  }
  if ((char)local_18[8] == '\x01') {
    iVar4 = local_14;
    if (piVar5 != *(int **)(*(int *)(local_14 + 4) + 4)) {
      do {
        piVar1 = piVar3;
        if ((char)piVar5[8] != '\x01') break;
        piVar3 = (int *)*piVar1;
        if (piVar5 == piVar3) {
          piVar3 = (int *)piVar1[2];
          if ((char)piVar3[8] == '\0') {
            *(undefined1 *)(piVar3 + 8) = 1;
            *(undefined1 *)(piVar1 + 8) = 0;
            FUN_006a1d60(piVar1);
            piVar3 = (int *)piVar1[2];
            iVar4 = local_14;
          }
          if (*(char *)((int)piVar3 + 0x21) == '\0') {
            if ((*(char *)(*piVar3 + 0x20) == '\x01') && (*(char *)(piVar3[2] + 0x20) == '\x01'))
            goto LAB_00a38252;
            if (*(char *)(piVar3[2] + 0x20) == '\x01') {
              *(undefined1 *)(*piVar3 + 0x20) = 1;
              *(undefined1 *)(piVar3 + 8) = 0;
              FUN_006a1dc0(piVar3);
              piVar3 = (int *)piVar1[2];
            }
            *(char *)(piVar3 + 8) = (char)piVar1[8];
            *(undefined1 *)(piVar1 + 8) = 1;
            *(undefined1 *)(piVar3[2] + 0x20) = 1;
            FUN_006a1d60(piVar1);
            break;
          }
        }
        else {
          if ((char)piVar3[8] == '\0') {
            *(undefined1 *)(piVar3 + 8) = 1;
            *(undefined1 *)(piVar1 + 8) = 0;
            FUN_006a1dc0(piVar1);
            piVar3 = (int *)*piVar1;
            iVar4 = local_14;
          }
          if (*(char *)((int)piVar3 + 0x21) == '\0') {
            if ((*(char *)(piVar3[2] + 0x20) != '\x01') || (*(char *)(*piVar3 + 0x20) != '\x01')) {
              if (*(char *)(*piVar3 + 0x20) == '\x01') {
                *(undefined1 *)(piVar3[2] + 0x20) = 1;
                *(undefined1 *)(piVar3 + 8) = 0;
                FUN_006a1d60(piVar3);
                piVar3 = (int *)*piVar1;
              }
              *(char *)(piVar3 + 8) = (char)piVar1[8];
              *(undefined1 *)(piVar1 + 8) = 1;
              *(undefined1 *)(*piVar3 + 0x20) = 1;
              FUN_006a1dc0(piVar1);
              break;
            }
LAB_00a38252:
            *(undefined1 *)(piVar3 + 8) = 0;
          }
        }
        piVar3 = (int *)piVar1[1];
        piVar5 = piVar1;
      } while (piVar1 != *(int **)(*(int *)(iVar4 + 4) + 4));
    }
    *(undefined1 *)(piVar5 + 8) = 1;
  }
  if (local_18[5] == 0) {
    local_18[5] = 0;
    local_18[6] = 0;
    local_18[7] = 0;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_18);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_18[5]);
}

