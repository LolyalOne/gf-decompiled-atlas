// === GrandFantasia.exe FULL DECOMPILE batch_0167.c (funcs 6641..6680 / 52225) ===

// --- FUN_0058601f @ 0058601f (111 bytes) ---

void FUN_0058601f(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined2 *puVar2;
  undefined1 *puVar3;
  undefined1 local_108 [255];
  undefined1 local_9;
  undefined4 local_8;
  
  local_8 = DAT_00d39fcc;
  param_1[0x13] = 1;
  _StringVPrintfWorkerA_16(local_108,0x100,param_4,&stack0x00000014);
  puVar3 = local_108;
  puVar2 = &DAT_00c4f13c;
  local_9 = 0;
  uVar1 = FUN_00585df5(param_2);
  FUN_0058385b(*param_1 + 0x18,uVar1,param_3,puVar2,puVar3);
  __security_check_cookie(local_8);
  return;
}



// --- FUN_0058608e @ 0058608e (102 bytes) ---

void FUN_0058608e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 uVar1;
  undefined2 *puVar2;
  undefined1 *puVar3;
  undefined1 local_108 [255];
  undefined1 local_9;
  undefined4 local_8;
  
  local_8 = DAT_00d39fcc;
  _StringVPrintfWorkerA_16(local_108,0x100,param_4,&stack0x00000014);
  puVar3 = local_108;
  puVar2 = &DAT_00c4f13c;
  local_9 = 0;
  uVar1 = FUN_00585df5(param_2);
  FUN_0058395f(*(int *)((ulonglong)uVar1 >> 0x20) + 0x18,(int)uVar1,param_3,puVar2,puVar3);
  __security_check_cookie(local_8);
  return;
}



// --- FUN_005860f4 @ 005860f4 (2062 bytes) ---

int __thiscall
FUN_005860f4(int param_1,uint param_2,uint param_3,int param_4,int *param_5,undefined4 *param_6,
            uint param_7)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  uint *puVar9;
  int *piVar10;
  undefined4 *puVar11;
  bool bVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  int local_24 [2];
  undefined4 *local_1c;
  int local_18;
  int local_14;
  uint local_10;
  int local_c;
  uint local_8;
  
  uVar4 = param_3;
  if (((param_3 & 0xfff00000) == 0x20500000) && ((param_7 & 4) != 0)) {
    uVar3 = param_3 & 0xfffff;
    param_3 = 0;
    if (uVar3 != 0) {
      local_8 = (int)param_6 - (int)param_5;
      piVar10 = param_5;
      do {
        if ((*piVar10 != *(int *)(local_8 + (int)piVar10)) ||
           ((**(byte **)(*(int *)(*(int *)(param_1 + 8) + 0x14) + *piVar10 * 4) & 1) == 0)) break;
        param_3 = param_3 + 1;
        piVar10 = piVar10 + 1;
      } while (param_3 < uVar3);
    }
    if (param_3 == uVar3) {
      uVar4 = uVar3 | 0x10000000;
    }
  }
  local_c = param_1;
  if (uVar4 == 0x50000001) {
    uVar14 = CONCAT44(param_7,param_6);
    uVar13 = 0x20500001;
LAB_0058620d:
    iVar5 = FUN_005860f4(param_2,uVar13,param_4,param_5,uVar14);
    if (-1 < iVar5) {
      return 0;
    }
    return iVar5;
  }
  if ((uVar4 == 0x50000002) && ((*(byte *)(*(int *)(param_1 + 8) + 0x6c) & 0x20) == 0)) {
    local_14 = -1;
    local_10 = 0xffffffff;
    iVar5 = FUN_005860f4(param_2,0x20500001,&local_14,param_5,param_6,param_7 & 0x40);
    if (iVar5 < 0) {
      return iVar5;
    }
    iVar5 = FUN_005860f4(param_2,0x20500001,&local_10,param_5 + 1,param_6 + 1,param_7 & 0x40);
    if (iVar5 < 0) {
      return iVar5;
    }
    uVar14 = CONCAT44(param_7,&local_10);
    param_5 = &local_14;
    uVar13 = 0x20400001;
    goto LAB_0058620d;
  }
  if (((*(byte *)(*(int *)(param_1 + 8) + 0x6c) & 0x80) != 0) &&
     ((((local_10 = uVar4 & 0xfff00000, local_10 == 0x20000000 || (local_10 == 0x20100000)) ||
       (local_10 == 0x20200000)) || (local_10 == 0x20300000)))) {
    uVar4 = uVar4 & 0xfffff;
    local_c = FUN_00401370();
    if (local_c == 0) {
      return -0x7ff8fff2;
    }
    uVar3 = 0;
    iVar5 = local_c;
    do {
      local_24[uVar3] = iVar5;
      uVar3 = uVar3 + 1;
      iVar5 = iVar5 + uVar4 * 4;
    } while (uVar3 < 4);
    if (uVar4 != 0) {
      iVar5 = (int)param_5 - (int)local_1c;
      iVar8 = (int)param_6 - (int)local_1c;
      local_18 = local_18 - (int)local_1c;
      local_8 = uVar4;
      do {
        if (local_10 == 0x20000000) {
          *local_1c = *(undefined4 *)(iVar8 + (int)local_1c);
          uVar13 = *(undefined4 *)(iVar5 + (int)local_1c);
LAB_005862fa:
          *(undefined4 *)(local_18 + (int)local_1c) = uVar13;
        }
        else {
          if (local_10 == 0x20100000) {
            *local_1c = *(undefined4 *)(iVar5 + (int)local_1c);
            uVar13 = *(undefined4 *)(iVar8 + (int)local_1c);
            goto LAB_005862fa;
          }
          if (local_10 == 0x20200000) {
            *local_1c = *(undefined4 *)(param_1 + 0x24);
            uVar13 = *(undefined4 *)(param_1 + 0x20);
            goto LAB_005862fa;
          }
          if (local_10 == 0x20300000) {
            *local_1c = *(undefined4 *)(param_1 + 0x20);
            uVar13 = *(undefined4 *)(param_1 + 0x24);
            goto LAB_005862fa;
          }
        }
        local_1c = local_1c + 1;
        local_8 = local_8 - 1;
      } while (local_8 != 0);
    }
    iVar5 = FUN_0058472c(local_24[0],uVar4);
    if ((-1 < iVar5) && (iVar5 = FUN_0058472c(local_24[1],uVar4), -1 < iVar5)) {
      iVar5 = FUN_005860f4(param_2,uVar4 | 0x10100000,local_24[0],param_6,0,param_7 & 0x40);
      if ((-1 < iVar5) &&
         (iVar5 = FUN_005860f4(param_2,uVar4 | 0x20400000,local_24[1],param_5,local_24[0],
                               param_7 & 0x40), -1 < iVar5)) {
        FUN_005860f4(param_2,uVar4 | 0x30000000,param_4,local_24[1],local_c + uVar4 * 8,param_7);
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0();
  }
  local_8 = FUN_00597a33(uVar4,0xffffffff,0xffffffff);
  if (local_8 < *(uint *)(*(int *)(param_1 + 8) + 0xc)) {
    puVar9 = *(uint **)(*(int *)(*(int *)(param_1 + 8) + 0x18) + local_8 * 4);
  }
  else {
    puVar9 = (uint *)0x0;
  }
  if (puVar9 == (uint *)0x0) {
    return -0x7ff8fff2;
  }
  if ((puVar9[3] == 0) && (puVar9[1] == 0)) {
    *puVar9 = 0;
    return 0;
  }
  uVar4 = FUN_0059740d(0,0);
  uVar3 = FUN_00596c6a(0,0);
  iVar5 = local_c;
  local_10 = uVar3 * 4;
  iVar8 = puVar9[1] - uVar3;
  piVar10 = (int *)puVar9[2];
  for (uVar3 = uVar3 & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
    *piVar10 = *param_5;
    param_5 = param_5 + 1;
    piVar10 = piVar10 + 1;
  }
  for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
    *(char *)piVar10 = (char)*param_5;
    param_5 = (int *)((int)param_5 + 1);
    piVar10 = (int *)((int)piVar10 + 1);
  }
  puVar11 = (undefined4 *)(puVar9[2] + local_10);
  for (; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar11 = *param_6;
    param_6 = param_6 + 1;
    puVar11 = puVar11 + 1;
  }
  uVar3 = 0;
  if (puVar9[1] != 0) {
    do {
      uVar1 = *(uint *)(puVar9[2] + uVar3 * 4);
      if (uVar1 < *(uint *)(*(int *)(local_c + 8) + 8)) {
        iVar8 = *(int *)(*(int *)(*(int *)(local_c + 8) + 0x14) + uVar1 * 4);
      }
      else {
        iVar8 = 0;
      }
      if (iVar8 != 0) {
        *(int *)(iVar8 + 0x5c) = *(int *)(iVar8 + 0x5c) + 1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < puVar9[1]);
  }
  param_6 = (undefined4 *)0x0;
  if (uVar4 != 0) {
    do {
      param_5 = (int *)0x0;
      if ((param_4 != 0) && (uVar3 = *(uint *)(param_4 + (int)param_6 * 4), uVar3 != 0xffffffff)) {
        if (uVar3 < *(uint *)(*(int *)(iVar5 + 8) + 8)) {
          param_5 = *(int **)(*(int *)(*(int *)(iVar5 + 8) + 0x14) + uVar3 * 4);
        }
        else {
          param_5 = (int *)0x0;
        }
        if (param_5 == (int *)0x0) {
          FUN_0058601f(iVar5,0,0,"internal error: result register invalid");
          return -0x7fffbffb;
        }
      }
      local_10 = FUN_005979d3(*(undefined4 *)(*(int *)(iVar5 + 8) + 0x88),0,0,0);
      if (local_10 == 0xffffffff) {
        return -0x7ff8fff2;
      }
      if (local_10 < *(uint *)(*(int *)(iVar5 + 8) + 8)) {
        puVar7 = *(uint **)(*(int *)(*(int *)(iVar5 + 8) + 0x14) + local_10 * 4);
      }
      else {
        puVar7 = (uint *)0x0;
      }
      if (puVar7 == (uint *)0x0) {
        return -0x7ff8fff2;
      }
      *puVar7 = param_7;
      puVar7[0x12] = local_8;
      puVar7[4] = (uint)param_6;
      if ((param_7 & 0xe000000) == 0) {
        *puVar7 = *(uint *)(iVar5 + 100) | param_7;
      }
      puVar7[5] = *(uint *)(iVar5 + 0x30);
      puVar7[6] = *(uint *)(iVar5 + 0x34);
      iVar8 = (int)param_6 * 4;
      *(uint *)(iVar8 + puVar9[4]) = local_10;
      if (param_4 != 0) {
        *(uint *)(iVar8 + param_4) = local_10;
      }
      if (param_5 != (int *)0x0) {
        puVar7[0xc] = *(uint *)((int)param_5 + 0x30);
        puVar7[0x18] = *(uint *)((int)param_5 + 0x60);
        puVar7[0x19] = *(uint *)((int)param_5 + 100);
      }
      if ((puVar7[0xc] != 0xffffffff) &&
         (*(undefined4 *)(*(int *)(iVar5 + 0x18) + puVar7[0xc] * 4) =
               *(undefined4 *)(iVar8 + puVar9[4]), puVar7[0x18] == 0)) {
        FUN_0058601f(iVar5,0,0,"internal error: argument missing context (A%u)");
      }
      param_6 = (undefined4 *)((int)param_6 + 1);
    } while (param_6 < uVar4);
  }
  uVar3 = 0;
  if (uVar4 != 0) {
    do {
      FUN_00584a90(*(undefined4 *)(puVar9[4] + uVar3 * 4),0);
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar4);
  }
  if (((*(byte *)(iVar5 + 0x14) & 4) == 0) && (iVar8 = FUN_00596e9f(), iVar8 == 0)) {
    uVar3 = 0;
    bVar12 = uVar4 == 0;
    if (uVar4 != 0) {
      do {
        iVar8 = *(int *)(puVar9[4] + uVar3 * 4);
        if (((**(byte **)(*(int *)(*(int *)(iVar5 + 8) + 0x14) + iVar8 * 4) & 0x40) != 0) ||
           (iVar8 = FUN_00585efe(iVar8,&local_14), iVar8 < 0)) break;
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar4);
      bVar12 = uVar3 == uVar4;
    }
    if (bVar12) {
      *puVar9 = uVar4 & 0xfffff | 0x10000000;
      uVar3 = 0;
      puVar9[1] = puVar9[3];
      if (uVar4 != 0) {
        do {
          uVar13 = FUN_005979d3(*(undefined4 *)(*(int *)(iVar5 + 8) + 0x78),0,0,
                                *(undefined8 *)
                                 (*(int *)(*(int *)(*(int *)(iVar5 + 8) + 0x14) +
                                          *(int *)(puVar9[4] + uVar3 * 4) * 4) + 0x20));
          *(undefined4 *)(puVar9[2] + uVar3 * 4) = uVar13;
          if (*(int *)(puVar9[2] + uVar3 * 4) == -1) {
            return -0x7ff8fff2;
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < uVar4);
      }
    }
  }
  uVar3 = *puVar9 & 0xfff00000;
  if (uVar3 < 0x20500001) {
    if (uVar3 != 0x20500000) {
      if (uVar3 == 0x10000000) {
        param_7 = 0;
        if (uVar4 != 0) {
          do {
            iVar8 = *(int *)(*(int *)(iVar5 + 8) + 0x14);
            puVar7 = *(uint **)(iVar8 + *(int *)(param_7 * 4 + puVar9[4]) * 4);
            uVar3 = *(uint *)(param_7 * 4 + puVar9[2]);
            puVar2 = *(uint **)(iVar8 + uVar3 * 4);
            puVar7[0xd] = uVar3;
            *puVar7 = *puVar7 | *puVar2;
            *(undefined8 *)(puVar7 + 8) = *(undefined8 *)(puVar2 + 8);
            *(undefined8 *)(puVar7 + 10) = *(undefined8 *)(puVar2 + 10);
            param_7 = param_7 + 1;
          } while (param_7 < uVar4);
        }
        goto LAB_005868f5;
      }
      if (uVar3 == 0x10100000) {
        param_7 = 0;
        if (uVar4 != 0) {
          do {
            iVar8 = *(int *)(*(int *)(iVar5 + 8) + 0x14);
            puVar7 = *(uint **)(iVar8 + *(int *)(param_7 * 4 + puVar9[4]) * 4);
            *puVar7 = *puVar7 | **(uint **)(iVar8 + *(int *)(param_7 * 4 + puVar9[2]) * 4) & 2;
            param_7 = param_7 + 1;
          } while (param_7 < uVar4);
        }
        goto LAB_005868f5;
      }
      if ((uVar3 != 0x20000000) && (uVar3 != 0x20100000)) {
        if ((uVar3 == 0x20400000) && (param_7 = 0, uVar4 != 0)) {
          do {
            iVar8 = *(int *)(*(int *)(iVar5 + 8) + 0x14);
            puVar7 = *(uint **)(iVar8 + *(int *)(param_7 * 4 + puVar9[4]) * 4);
            *puVar7 = *puVar7 | **(uint **)(iVar8 + *(int *)(puVar9[2] + (puVar9[3] + param_7) * 4)
                                                    * 4) &
                                **(uint **)(iVar8 + *(int *)(param_7 * 4 + puVar9[2]) * 4) & 2;
            param_7 = param_7 + 1;
          } while (param_7 < uVar4);
        }
        goto LAB_005868f5;
      }
    }
  }
  else if ((uVar3 != 0x20700000) && (uVar3 != 0x20800000)) {
    if (uVar3 == 0x30000000) {
      param_5 = (int *)0x0;
      if (uVar4 != 0) {
        do {
          iVar8 = *(int *)(*(int *)(iVar5 + 8) + 0x14);
          puVar7 = *(uint **)(iVar8 + *(int *)(puVar9[4] + (int)param_5 * 4) * 4);
          uVar3 = **(uint **)(iVar8 + *(int *)(puVar9[2] + ((int)param_5 + puVar9[3] * 2) * 4) * 4)
                  & **(uint **)(iVar8 + *(int *)(puVar9[2] + ((int)param_5 + puVar9[3]) * 4) * 4);
          if ((uVar3 & 1) == 0) {
            if ((uVar3 & 2) != 0) {
              *puVar7 = *puVar7 | 2;
            }
          }
          else {
            *puVar7 = *puVar7 | 0x17;
          }
          param_5 = (int *)((int)param_5 + 1);
        } while (param_5 < uVar4);
      }
    }
    else if (uVar3 == 0x50000000) {
      puVar7 = *(uint **)(*(int *)(*(int *)(iVar5 + 8) + 0x14) + *(int *)puVar9[4] * 4);
      param_7 = 0;
      if (uVar4 != 0) {
        param_5 = (int *)puVar9[2];
        iVar8 = *(int *)(*(int *)(iVar5 + 8) + 0x14);
        piVar10 = param_5 + puVar9[3];
        do {
          if ((**(uint **)(iVar8 + *param_5 * 4) & **(uint **)(iVar8 + *piVar10 * 4) & 2) == 0)
          break;
          param_7 = param_7 + 1;
          param_5 = param_5 + 1;
          piVar10 = piVar10 + 1;
        } while (param_7 < uVar4);
      }
      if (param_7 == uVar4) {
        *puVar7 = *puVar7 | 2;
      }
    }
    goto LAB_005868f5;
  }
  param_7 = 0;
  if (uVar4 != 0) {
    do {
      iVar8 = *(int *)(*(int *)(iVar5 + 8) + 0x14);
      puVar7 = *(uint **)(iVar8 + *(int *)(param_7 * 4 + puVar9[4]) * 4);
      uVar3 = **(uint **)(iVar8 + *(int *)(puVar9[2] + (puVar9[3] + param_7) * 4) * 4) &
              **(uint **)(iVar8 + *(int *)(param_7 * 4 + puVar9[2]) * 4);
      if ((uVar3 & 1) == 0) {
        if ((uVar3 & 2) != 0) {
          *puVar7 = *puVar7 | 2;
        }
      }
      else {
        *puVar7 = *puVar7 | 0x17;
      }
      param_7 = param_7 + 1;
    } while (param_7 < uVar4);
  }
LAB_005868f5:
  puVar9[0xf] = param_2;
  puVar9[0xe] = *(uint *)(iVar5 + 0x38);
  return 0;
}



// --- FUN_0058690a @ 0058690a (313 bytes) ---

int __thiscall FUN_0058690a(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  uVar3 = 0;
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar2 = *(int *)(param_2 + 4);
    iVar1 = 0;
    if (iVar2 == 1) {
      do {
        if (*(int *)(param_2 + 4) != 1) break;
        iVar2 = FUN_0058690a(*(undefined4 *)(param_2 + 8),param_3 + iVar1);
        param_2 = *(int *)(param_2 + 0xc);
        iVar1 = iVar1 + iVar2;
      } while (param_2 != 0);
      if (param_2 != 0) {
        iVar2 = FUN_0058690a(param_2,param_3 + iVar1);
        iVar1 = iVar1 + iVar2;
      }
    }
    else {
      if (iVar2 == 6) {
        uVar4 = *(undefined4 *)(param_2 + 0x18);
      }
      else {
        if (iVar2 == 8) {
          if (*(int *)(param_2 + 0x14) == 0) {
            return 0;
          }
          do {
            iVar2 = FUN_0058690a(*(undefined4 *)(param_2 + 0x10),param_3 + iVar1);
            iVar1 = iVar1 + iVar2;
            uVar3 = uVar3 + 1;
          } while (uVar3 < *(uint *)(param_2 + 0x14));
          return iVar1;
        }
        if (iVar2 == 9) {
          iVar1 = *(int *)(param_2 + 0x1c) * *(int *)(param_2 + 0x18);
          uVar3 = 0;
          switch(*(undefined4 *)(param_2 + 0x14)) {
          case 0:
            uVar3 = 0x17;
            break;
          case 1:
          case 5:
            uVar3 = 2;
            break;
          case 2:
          case 6:
            uVar3 = 0x2000002;
            break;
          case 3:
          case 7:
            uVar3 = 0x4000002;
            break;
          case 4:
          case 8:
            uVar3 = 0x8000002;
            break;
          case 10:
            uVar3 = 0x2000000;
            break;
          case 0xb:
            uVar3 = 0x4000000;
            break;
          case 0xc:
            uVar3 = 0x8000000;
          }
          if ((*(byte *)(param_1 + 0x14) & 0x20) != 0) {
            uVar3 = uVar3 & 0xf3ffffff | 0x2000000;
          }
          iVar2 = iVar1;
          if (iVar1 == 0) {
            return 0;
          }
          for (; iVar2 != 0; iVar2 = iVar2 + -1) {
            *param_3 = uVar3;
            param_3 = param_3 + 1;
          }
          return iVar1;
        }
        if (iVar2 != 0xb) {
          FUN_0058601f(param_1,0,0,"internal error: unknown node");
          return 0;
        }
        uVar4 = *(undefined4 *)(param_2 + 0x20);
      }
      iVar1 = FUN_0058690a(uVar4,param_3);
    }
  }
  return iVar1;
}



// --- FUN_00586a77 @ 00586a77 (524 bytes) ---

int __thiscall
FUN_00586a77(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,int param_6,
            undefined4 param_7,undefined4 *param_8,int *param_9)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 local_c;
  int local_8;
  
  iVar3 = param_3;
  iVar2 = param_2;
  uVar5 = 0;
  local_8 = 0;
  local_c = 0;
  if (param_8 == (undefined4 *)0x0) {
    param_8 = &local_c;
  }
  if (param_2 != 0) {
    iVar4 = *(int *)(param_2 + 4);
    if (iVar4 == 1) {
      iVar4 = FUN_00586a77(*(undefined4 *)(param_2 + 8),param_3,param_4,param_5,param_6,param_7,
                           param_8,&param_3);
      if (iVar4 < 0) {
        return iVar4;
      }
      iVar2 = FUN_00586a77(*(undefined4 *)(iVar2 + 0xc),iVar3 + param_3 * 4,param_4,param_5,param_6,
                           param_7,param_8,&param_2);
      if (iVar2 < 0) {
        return iVar2;
      }
      local_8 = param_2 + param_3;
    }
    else {
      if (iVar4 == 6) {
        iVar2 = FUN_00586a77(*(undefined4 *)(param_2 + 0x18),param_3,param_4,param_5,param_6,param_7
                             ,param_8,&local_8);
      }
      else {
        if (iVar4 == 8) {
          iVar3 = param_2;
          if (param_6 == 0) {
            do {
              if (*(int *)(iVar3 + 4) != 8) break;
              iVar3 = *(int *)(iVar3 + 0x10);
            } while (iVar3 != 0);
            if (((iVar3 != 0) && (*(int *)(iVar3 + 4) == 9)) && (*(int *)(iVar3 + 0x10) == 3)) {
              param_4 = FUN_0059797a(&DAT_00c765b8,0x2d1,0xffffffff,4);
              param_6 = 1;
            }
          }
          if (*(int *)(iVar2 + 0x14) != 0) {
            do {
              iVar3 = FUN_00586a77(*(undefined4 *)(iVar2 + 0x10),param_3 + local_8 * 4,param_4,
                                   param_5,param_6,param_7,param_8,&param_2);
              if (iVar3 < 0) {
                return iVar3;
              }
              local_8 = local_8 + param_2;
              uVar5 = uVar5 + 1;
            } while (uVar5 < *(uint *)(iVar2 + 0x14));
          }
          goto LAB_00586c6e;
        }
        if (iVar4 == 9) {
          if (*(int *)(param_2 + 0x10) == 3) {
            if (param_6 == 0) {
              param_4 = FUN_0059797a(&DAT_00c765b8,0x2d1,0xffffffff,4);
            }
            else {
              pbVar1 = (byte *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x10) + param_4 * 4) + 4);
              *pbVar1 = *pbVar1 | 0x80;
            }
          }
          iVar2 = FUN_00584748(*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(iVar2 + 0x18),
                               *(undefined4 *)(iVar2 + 0x1c),*(undefined4 *)(iVar2 + 0x20),param_3,
                               param_4,param_8,param_7,&local_8);
        }
        else {
          if (iVar4 != 0xb) {
            FUN_0058601f(param_1,0,0,"internal error: unknown node");
            goto LAB_00586c6e;
          }
          iVar2 = FUN_00588ebc(*(undefined4 *)(param_2 + 0x20),param_3,param_4,param_5,param_6,
                               param_7,param_8,*(undefined4 *)(param_2 + 0x2c),
                               *(undefined4 *)(param_2 + 0x30),&local_8);
        }
      }
      if (iVar2 < 0) {
        return iVar2;
      }
    }
  }
LAB_00586c6e:
  if (param_9 != (int *)0x0) {
    *param_9 = local_8;
  }
  return 0;
}



// --- FUN_00586c83 @ 00586c83 (2199 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_00586c83(int param_1,undefined4 param_2,int *param_3,undefined4 *param_4,undefined4 *param_5,
            uint param_6)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  int local_120;
  int iStack_11c;
  int iStack_118;
  int iStack_114;
  double local_110;
  double local_108;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  uint local_d4;
  int local_d0;
  int local_cc;
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  int local_b8;
  undefined4 local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  undefined4 local_a4;
  int local_a0;
  int local_9c [15];
  undefined4 *local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  uint local_c;
  int *local_8;
  
  uVar1 = 1;
  local_1c = 0;
  local_c = 1;
  if (1 < param_6) {
    do {
      if (param_3[uVar1] != *param_3) {
        local_c = 0;
        break;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < param_6);
  }
  uVar1 = *(uint *)(*(int *)(param_1 + 8) + 0x6c);
  if ((uVar1 & 0x200) == 0) {
    if (((uVar1 & 0x100) == 0) || (local_c == 0)) {
      uVar1 = -(uint)(param_4 != (undefined4 *)0x0) & param_6;
      local_d4 = -(uint)(param_5 != (undefined4 *)0x0) & param_6;
      local_c = local_d4 + uVar1;
      local_10 = FUN_005979d3(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,_DAT_00c765f8);
      local_f0 = FUN_005979d3(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,_DAT_00c765e8);
      local_ec = FUN_005979d3(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,DAT_00c5df40);
      local_dc = FUN_005979d3(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,_DAT_00c765f0);
      local_d8 = FUN_005979d3(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,_DAT_00c76528);
      local_e0 = FUN_005979d3(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,_DAT_00c765e0);
      local_e8 = FUN_005979d3(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,_DAT_00c765d8);
      local_e4 = FUN_005979d3(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,_DAT_00c765d0);
      local_a4 = FUN_005979d3(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,_DAT_00c765c8);
      local_b4 = FUN_005979d3(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,_DAT_00c765c0);
      local_1c = FUN_00401370();
      if (local_1c == 0) {
        local_8 = (int *)0x8007000e;
        goto LAB_00587512;
      }
      uVar4 = 0;
      iVar2 = local_1c;
      do {
        local_9c[uVar4] = iVar2;
        uVar4 = uVar4 + 1;
        iVar2 = iVar2 + local_c * 4;
      } while (uVar4 < 0x1b);
      uVar4 = 0;
      do {
        uVar6 = FUN_0058472c(local_9c[uVar4],local_c);
        local_8 = (int *)uVar6;
        if ((int)local_8 < 0) goto LAB_00587512;
        uVar4 = (int)((ulonglong)uVar6 >> 0x20) + 1;
      } while (uVar4 < 0xf);
      param_6 = 0;
      if (local_c != 0) {
        local_8 = param_3 + -uVar1;
        local_18 = (int)param_5 - (int)param_3;
        local_14 = (int)param_4 - (int)local_60;
        local_c0 = local_5c - (int)local_60;
        local_a8 = local_58 - (int)local_60;
        local_b0 = local_54 - (int)local_60;
        local_b8 = local_50 - (int)local_60;
        local_a0 = local_4c - (int)local_60;
        local_c8 = local_48 - (int)local_60;
        local_d0 = local_44 - (int)local_60;
        local_ac = local_40 - (int)local_60;
        local_bc = local_3c - (int)local_60;
        local_c4 = local_38 - (int)local_60;
        local_cc = local_34 - (int)local_60;
        puVar3 = local_60;
        do {
          if (param_6 < uVar1) {
            uVar5 = *(undefined4 *)(local_14 + (int)puVar3);
          }
          else {
            uVar5 = *(undefined4 *)(local_18 + (int)local_8);
          }
          *puVar3 = uVar5;
          *(undefined4 *)(local_c0 + (int)puVar3) = local_10;
          uVar5 = local_f0;
          if (uVar1 <= param_6) {
            uVar5 = local_ec;
          }
          *(undefined4 *)(local_a8 + (int)puVar3) = uVar5;
          *(undefined4 *)(local_b0 + (int)puVar3) = local_dc;
          *(undefined4 *)(local_b8 + (int)puVar3) = local_d8;
          *(undefined4 *)(local_a0 + (int)puVar3) = local_e0;
          *(undefined4 *)(local_c8 + (int)puVar3) = local_e8;
          *(undefined4 *)(local_d0 + (int)puVar3) = local_e4;
          *(undefined4 *)(local_ac + (int)puVar3) = local_a4;
          *(undefined4 *)(local_bc + (int)puVar3) = local_b4;
          *(undefined4 *)(local_c4 + (int)puVar3) = *(undefined4 *)(param_1 + 0x20);
          if (param_6 < uVar1) {
            iVar2 = *(int *)(((int)param_3 - (int)local_60) + (int)puVar3);
          }
          else {
            iVar2 = *local_8;
          }
          param_6 = param_6 + 1;
          local_8 = local_8 + 1;
          *(int *)(local_cc + (int)puVar3) = iVar2;
          puVar3 = puVar3 + 1;
        } while (param_6 < local_c);
      }
      local_c = local_c & 0xfffff;
      param_3 = (int *)(local_c | 0x20500000);
      local_8 = (int *)FUN_005860f4(param_2,param_3,local_9c[0],local_34,local_5c,0);
      if ((int)local_8 < 0) goto LAB_00587512;
      uVar4 = local_c | 0x20400000;
      local_8 = (int *)FUN_005860f4(param_2,uVar4,local_9c[1],local_9c[0],local_58,0);
      if ((((((((int)local_8 < 0) ||
              (local_8 = (int *)FUN_005860f4(param_2,local_c | 0x10400000,local_9c[2],local_9c[1],0,
                                             0x14), (int)local_8 < 0)) ||
             (local_8 = (int *)FUN_005860f4(param_2,param_3,local_9c[3],local_9c[2],local_54,4),
             (int)local_8 < 0)) ||
            ((local_8 = (int *)FUN_005860f4(param_2,uVar4,local_9c[4],local_9c[3],local_50,0),
             (int)local_8 < 0 ||
             (local_8 = (int *)FUN_005860f4(param_2,param_3,local_9c[5],local_9c[4],local_9c[4],4),
             (int)local_8 < 0)))) ||
           (local_8 = (int *)FUN_005860f4(param_2,param_3,local_9c[6],local_9c[5],local_4c,0),
           (int)local_8 < 0)) ||
          (((local_8 = (int *)FUN_005860f4(param_2,uVar4,local_9c[7],local_9c[6],local_48,0),
            (int)local_8 < 0 ||
            (local_8 = (int *)FUN_005860f4(param_2,param_3,local_9c[8],local_9c[5],local_9c[7],0),
            (int)local_8 < 0)) ||
           ((local_8 = (int *)FUN_005860f4(param_2,uVar4,local_9c[9],local_9c[8],local_44,0),
            (int)local_8 < 0 ||
            (((local_8 = (int *)FUN_005860f4(param_2,param_3,local_9c[10],local_9c[5],local_9c[9],0)
              , (int)local_8 < 0 ||
              (local_8 = (int *)FUN_005860f4(param_2,uVar4,local_9c[0xb],local_9c[10],local_40,0),
              (int)local_8 < 0)) ||
             (local_8 = (int *)FUN_005860f4(param_2,param_3,local_9c[0xc],local_9c[5],local_9c[0xb],
                                            0), (int)local_8 < 0)))))))) ||
         (((local_8 = (int *)FUN_005860f4(param_2,uVar4,local_9c[0xd],local_9c[0xc],local_3c,0),
           (int)local_8 < 0 ||
           (local_8 = (int *)FUN_005860f4(param_2,param_3,local_9c[0xe],local_9c[5],local_9c[0xd],0)
           , (int)local_8 < 0)) ||
          (local_8 = (int *)FUN_005860f4(param_2,uVar4,local_60,local_9c[0xe],local_38,0x10),
          (int)local_8 < 0)))) goto LAB_00587512;
      puVar3 = local_60;
      for (uVar4 = uVar1 & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
        *param_4 = *puVar3;
        puVar3 = puVar3 + 1;
        param_4 = param_4 + 1;
      }
      for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
        *(undefined1 *)param_4 = *(undefined1 *)puVar3;
        puVar3 = (undefined4 *)((int)puVar3 + 1);
        param_4 = (undefined4 *)((int)param_4 + 1);
      }
      puVar3 = local_60 + uVar1;
      for (uVar4 = local_d4; uVar4 != 0; uVar4 = uVar4 - 1) {
        *param_5 = *puVar3;
        puVar3 = puVar3 + 1;
        param_5 = param_5 + 1;
      }
    }
    else {
      local_c = FUN_005979d3(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,_DAT_00c765f8);
      local_10 = FUN_005979d3(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,DAT_00c5df40);
      local_18 = FUN_005979d3(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,_DAT_00c765f0);
      local_14 = FUN_005979d3(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,_DAT_00c76528);
      local_8 = (int *)FUN_00584a90(*param_3,&local_110);
      if ((int)local_8 < 0) goto LAB_00587512;
      if ((local_110 < _DAT_00c76528 != (NAN(local_110) || NAN(_DAT_00c76528))) ||
         (_DAT_00c76520 < local_108)) {
        local_30 = 0xffffffff;
        local_2c = 0xffffffff;
        local_28 = 0xffffffff;
        local_24 = 0xffffffff;
        local_20 = -1;
        local_8 = (int *)FUN_005860f4(param_2,0x20500001,&local_30,param_3,&local_c,0);
        if ((((int)local_8 < 0) ||
            (((local_8 = (int *)FUN_005860f4(param_2,0x20400001,&local_2c,&local_30,&local_10,0),
              (int)local_8 < 0 ||
              (local_8 = (int *)FUN_005860f4(param_2,0x10400001,&local_28,&local_2c,0,0x14),
              (int)local_8 < 0)) ||
             (local_8 = (int *)FUN_005860f4(param_2,0x20500001,&local_24,&local_28,&local_18,4),
             (int)local_8 < 0)))) ||
           (local_8 = (int *)FUN_005860f4(param_2,0x20400001,&local_20,&local_24,&local_14,0),
           (int)local_8 < 0)) goto LAB_00587512;
      }
      else {
        local_20 = *param_3;
      }
      local_100 = 0xffffffff;
      local_fc = 0xffffffff;
      uStack_f8 = 0xffffffff;
      uStack_f4 = 0xffffffff;
      local_120 = local_20;
      iStack_11c = local_20;
      iStack_118 = local_20;
      iStack_114 = local_20;
      local_8 = (int *)FUN_005860f4(param_2,0x50300004,&local_100,&local_120,0,0x10);
      if ((int)local_8 < 0) goto LAB_00587512;
      if ((param_5 != (undefined4 *)0x0) && (uVar1 = param_6, param_6 != 0)) {
        for (; uVar1 != 0; uVar1 = uVar1 - 1) {
          *param_5 = local_100;
          param_5 = param_5 + 1;
        }
      }
      if ((param_4 != (undefined4 *)0x0) && (param_6 != 0)) {
        for (; param_6 != 0; param_6 = param_6 - 1) {
          *param_4 = local_fc;
          param_4 = param_4 + 1;
        }
      }
    }
  }
  else if (((param_4 != (undefined4 *)0x0) &&
           (local_8 = (int *)FUN_005860f4(param_2,param_6 & 0xfffff | 0x10800000,param_4,param_3,0,
                                          0x10), (int)local_8 < 0)) ||
          ((param_5 != (undefined4 *)0x0 &&
           (local_8 = (int *)FUN_005860f4(param_2,param_6 & 0xfffff | 0x10900000,param_5,param_3,0,
                                          0x10), (int)local_8 < 0)))) goto LAB_00587512;
  local_8 = (int *)0x0;
LAB_00587512:
                    /* WARNING: Subroutine does not return */
  FUN_004013b0();
}



// --- FUN_00587525 @ 00587525 (1396 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_00587525(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,uint param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint *puVar7;
  uint uVar8;
  undefined8 uVar9;
  int local_84 [21];
  uint *local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_14 = 0;
  if ((*(byte *)(*(int *)(param_1 + 8) + 0x6d) & 2) == 0) {
    local_10 = FUN_005979d3(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,_DAT_00c76620);
    local_c = FUN_005979d3(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,_DAT_00c76618);
    uVar2 = FUN_005979d3(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,_DAT_00c76610);
    uVar3 = FUN_005979d3(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,_DAT_00c76608);
    uVar4 = FUN_005979d3(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,_DAT_00c76600);
    uVar5 = FUN_005979d3(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,_DAT_00c76520);
    uVar6 = FUN_005979d3(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,_DAT_00c76530);
    local_14 = FUN_00401370();
    if (local_14 == 0) goto LAB_0058759a;
    uVar8 = 0;
    iVar1 = local_14;
    do {
      local_84[uVar8] = iVar1;
      uVar8 = uVar8 + 1;
      iVar1 = iVar1 + param_6 * 4;
    } while (uVar8 < 0x1c);
    uVar8 = 0;
    do {
      uVar9 = FUN_0058472c(local_84[uVar8],param_6);
      if ((int)uVar9 < 0) goto LAB_0058759a;
      uVar8 = (int)((ulonglong)uVar9 >> 0x20) + 1;
    } while (uVar8 < 0x14);
    if (param_6 != 0) {
      local_8 = param_6;
      puVar7 = local_30;
      do {
        *(undefined4 *)((local_84[0x14] - (int)local_30) + (int)puVar7) =
             *(undefined4 *)(param_1 + 0x20);
        *puVar7 = local_10;
        *(uint *)((local_2c - (int)local_30) + (int)puVar7) = local_c;
        *(undefined4 *)((local_28 - (int)local_30) + (int)puVar7) = uVar2;
        *(undefined4 *)((local_24 - (int)local_30) + (int)puVar7) = uVar3;
        *(undefined4 *)((local_20 - (int)local_30) + (int)puVar7) = uVar4;
        *(undefined4 *)((local_1c - (int)local_30) + (int)puVar7) = uVar5;
        *(undefined4 *)((local_18 - (int)local_30) + (int)puVar7) = uVar6;
        puVar7 = puVar7 + 1;
        local_8 = local_8 - 1;
      } while (local_8 != 0);
    }
    param_6 = param_6 & 0xfffff;
    local_8 = param_6 | 0x10100000;
    iVar1 = FUN_005860f4(param_2,local_8,local_84[0],param_3,0,0);
    if (((iVar1 < 0) ||
        (iVar1 = FUN_005860f4(param_2,param_6 | 0x20100000,local_84[1],param_3,local_84[0],4),
        iVar1 < 0)) ||
       (iVar1 = FUN_005860f4(param_2,local_8,local_84[2],local_84[1],0,8), iVar1 < 0))
    goto LAB_0058759a;
    local_c = param_6 | 0x20400000;
    iVar1 = FUN_005860f4(param_2,local_c,local_84[3],local_84[2],local_84[0x14],0);
    if (((iVar1 < 0) ||
        (iVar1 = FUN_005860f4(param_2,param_6 | 0x10700000,local_84[4],local_84[3],0,4), iVar1 < 0))
       || (iVar1 = FUN_005860f4(param_2,param_6 | 0x10300000,local_84[5],local_84[4],0,4), iVar1 < 0
          )) goto LAB_0058759a;
    local_10 = param_6 | 0x20500000;
    iVar1 = FUN_005860f4(param_2,local_10,local_84[6],local_30,local_84[1],0);
    if ((((iVar1 < 0) ||
         (iVar1 = FUN_005860f4(param_2,local_c,local_84[7],local_84[6],local_2c,0), iVar1 < 0)) ||
        ((((iVar1 = FUN_005860f4(param_2,local_10,local_84[8],local_84[7],local_84[1],0), iVar1 < 0
           || (((iVar1 = FUN_005860f4(param_2,local_c,local_84[9],local_84[8],local_28,0), iVar1 < 0
                || (iVar1 = FUN_005860f4(param_2,local_10,local_84[10],local_84[9],local_84[1],0),
                   iVar1 < 0)) ||
               (iVar1 = FUN_005860f4(param_2,local_c,local_84[0xb],local_84[10],local_24,0),
               iVar1 < 0)))) ||
          ((iVar1 = FUN_005860f4(param_2,local_10,local_84[0xc],local_84[0xb],local_84[5],0),
           iVar1 < 0 ||
           (iVar1 = FUN_005860f4(param_2,local_10,local_84[0xd],local_84[0xc],local_20,0), iVar1 < 0
           )))) || (iVar1 = FUN_005860f4(param_2,local_c,local_84[0xe],local_84[0xd],local_1c,0),
                   iVar1 < 0)))) ||
       (((((iVar1 = FUN_005860f4(param_2,param_6 | 0x20200000,local_84[0xf],param_3,local_84[0],0x17
                                ), iVar1 < 0 ||
           (iVar1 = FUN_005860f4(param_2,local_10,local_84[0x10],local_84[0xe],local_84[0xf],0),
           iVar1 < 0)) ||
          ((iVar1 = FUN_005860f4(param_2,local_c,local_84[0x11],local_84[0xc],local_84[0x10],4),
           iVar1 < 0 ||
           ((iVar1 = FUN_005860f4(param_2,local_8,local_84[0x12],local_84[0x11],0,8), iVar1 < 0 ||
            (iVar1 = FUN_005860f4(param_2,local_c,local_84[0x13],local_84[0x12],local_18,0),
            iVar1 < 0)))))) ||
         ((param_4 != 0 &&
          (iVar1 = FUN_005860f4(param_2,param_6 | 0x10000000,param_4,local_84[0x13],0,0), iVar1 < 0)
          ))) || (param_5 == 0)))) goto LAB_0058759a;
    param_6 = param_6 | 0x10000000;
    param_3 = local_84[0x11];
  }
  else {
    if (((param_4 != 0) &&
        (iVar1 = FUN_005860f4(param_2,param_6 & 0xfffff | 0x10a00000,param_4,param_3,0,0), iVar1 < 0
        )) || (param_5 == 0)) goto LAB_0058759a;
    param_6 = param_6 & 0xfffff | 0x10b00000;
  }
  FUN_005860f4(param_2,param_6,param_5,param_3,0x400000000);
LAB_0058759a:
                    /* WARNING: Subroutine does not return */
  FUN_004013b0();
}



// --- FUN_00587aa3 @ 00587aa3 (2076 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_00587aa3(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            uint param_6)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint *puVar7;
  int iVar8;
  undefined8 uVar9;
  int local_e0 [40];
  uint *local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_20 = 0;
  if ((*(byte *)(*(int *)(param_1 + 8) + 0x6d) & 2) == 0) {
    local_10 = FUN_005979d3(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,_DAT_00c76648);
    local_c = FUN_005979d3(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,_DAT_00c76640);
    local_8 = FUN_005979d3(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,_DAT_00c76638);
    uVar2 = FUN_005979d3(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,_DAT_00c76630);
    uVar3 = FUN_005979d3(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,_DAT_00c76628);
    uVar4 = FUN_005979d3(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,_DAT_00c76600);
    uVar5 = FUN_005979d3(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,_DAT_00c76530);
    uVar6 = FUN_005979d3(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,_DAT_00c76528);
    local_20 = FUN_00401370();
    if (local_20 == 0) goto LAB_005882b7;
    uVar1 = 0;
    iVar8 = local_20;
    do {
      local_e0[uVar1] = iVar8;
      uVar1 = uVar1 + 1;
      iVar8 = iVar8 + param_6 * 4;
    } while (uVar1 < 0x30);
    uVar1 = 0;
    do {
      uVar9 = FUN_0058472c(local_e0[uVar1],param_6);
      if ((int)uVar9 < 0) goto LAB_005882b7;
      uVar1 = (int)((ulonglong)uVar9 >> 0x20) + 1;
    } while (uVar1 < 0x27);
    if (param_6 != 0) {
      local_18 = local_3c - (int)local_40;
      local_1c = local_24 - (int)local_40;
      local_14 = param_6;
      puVar7 = local_40;
      do {
        *(uint *)((local_e0[0x27] - (int)local_40) + (int)puVar7) = local_10;
        *puVar7 = local_c;
        *(uint *)(local_18 + (int)puVar7) = local_8;
        *(undefined4 *)((local_38 - (int)local_40) + (int)puVar7) = uVar2;
        *(undefined4 *)((local_34 - (int)local_40) + (int)puVar7) = uVar3;
        *(undefined4 *)((local_30 - (int)local_40) + (int)puVar7) = uVar4;
        *(undefined4 *)((local_2c - (int)local_40) + (int)puVar7) = uVar5;
        *(undefined4 *)((local_28 - (int)local_40) + (int)puVar7) = uVar6;
        *(undefined4 *)(local_1c + (int)puVar7) = *(undefined4 *)(param_1 + 0x20);
        puVar7 = puVar7 + 1;
        local_14 = local_14 - 1;
      } while (local_14 != 0);
    }
    if (param_4 == 0) {
      param_4 = local_24;
    }
    local_c = param_6 & 0xfffff;
    local_10 = local_c | 0x10100000;
    iVar8 = FUN_005860f4(param_2,local_10,local_e0[0],param_3,0,0);
    if (iVar8 < 0) goto LAB_005882b7;
    local_14 = local_c | 0x20100000;
    iVar8 = FUN_005860f4(param_2,local_14,local_e0[1],param_3,local_e0[0],4);
    if (((iVar8 < 0) || (iVar8 = FUN_005860f4(param_2,local_10,local_e0[2],param_4,0,0), iVar8 < 0))
       || (iVar8 = FUN_005860f4(param_2,local_14,local_e0[3],param_4,local_e0[2],4), iVar8 < 0))
    goto LAB_005882b7;
    local_1c = local_c | 0x20000000;
    iVar8 = FUN_005860f4(param_2,local_1c,local_e0[4],local_e0[1],local_e0[3],4);
    if (((iVar8 < 0) ||
        (iVar8 = FUN_005860f4(param_2,local_14,local_e0[5],local_e0[1],local_e0[3],4), iVar8 < 0))
       || (iVar8 = FUN_005860f4(param_2,local_c | 0x10300000,local_e0[6],local_e0[5],0,4), iVar8 < 0
          )) goto LAB_005882b7;
    uVar1 = local_c | 0x20500000;
    iVar8 = FUN_005860f4(param_2,uVar1,local_e0[7],local_e0[4],local_e0[6],0x14);
    if (((iVar8 < 0) ||
        (iVar8 = FUN_005860f4(param_2,uVar1,local_e0[8],local_e0[7],local_e0[7],0x14), iVar8 < 0))
       || (iVar8 = FUN_005860f4(param_2,uVar1,local_e0[9],local_e0[8],local_e0[0x27],0), iVar8 < 0))
    goto LAB_005882b7;
    local_8 = local_c | 0x20400000;
    iVar8 = FUN_005860f4(param_2,local_8,local_e0[10],local_e0[9],local_40,0);
    if ((((((iVar8 < 0) ||
           (iVar8 = FUN_005860f4(param_2,uVar1,local_e0[0xb],local_e0[8],local_e0[10],0), iVar8 < 0)
           ) || (iVar8 = FUN_005860f4(param_2,local_8,local_e0[0xc],local_e0[0xb],local_3c,0),
                iVar8 < 0)) ||
         ((iVar8 = FUN_005860f4(param_2,uVar1,local_e0[0xd],local_e0[8],local_e0[0xc],0), iVar8 < 0
          || (iVar8 = FUN_005860f4(param_2,local_8,local_e0[0xe],local_e0[0xd],local_38,0),
             iVar8 < 0)))) ||
        (iVar8 = FUN_005860f4(param_2,uVar1,local_e0[0xf],local_e0[8],local_e0[0xe],0), iVar8 < 0))
       || ((iVar8 = FUN_005860f4(param_2,local_8,local_e0[0x10],local_e0[0xf],local_34,0), iVar8 < 0
           || (iVar8 = FUN_005860f4(param_2,uVar1,local_e0[0x11],local_e0[7],local_e0[0x10],0),
              iVar8 < 0)))) goto LAB_005882b7;
    local_18 = local_c | 0x20200000;
    iVar8 = FUN_005860f4(param_2,local_18,local_e0[0x12],local_e0[3],local_e0[1],0x17);
    if (((((iVar8 < 0) ||
          (((iVar8 = FUN_005860f4(param_2,uVar1,local_e0[0x13],local_e0[0x11],local_30,0), iVar8 < 0
            || (iVar8 = FUN_005860f4(param_2,local_8,local_e0[0x14],local_e0[0x13],local_2c,0),
               iVar8 < 0)) ||
           (iVar8 = FUN_005860f4(param_2,uVar1,local_e0[0x15],local_e0[0x14],local_e0[0x12],0),
           iVar8 < 0)))) ||
         ((((iVar8 = FUN_005860f4(param_2,local_8,local_e0[0x16],local_e0[0x15],local_e0[0x11],0),
            iVar8 < 0 ||
            (iVar8 = FUN_005860f4(param_2,local_18,local_e0[0x1a],param_4,local_e0[2],0x17),
            iVar8 < 0)) ||
           (iVar8 = FUN_005860f4(param_2,uVar1,local_e0[0x1b],local_e0[0x1a],local_28,0), iVar8 < 0)
           ) || ((iVar8 = FUN_005860f4(param_2,local_8,local_e0[0x1c],local_e0[0x16],local_e0[0x1b],
                                       0), iVar8 < 0 ||
                 (iVar8 = FUN_005860f4(param_2,local_1c,local_e0[0x1d],param_3,param_4,0), iVar8 < 0
                 )))))) ||
        ((iVar8 = FUN_005860f4(param_2,local_14,local_e0[0x1e],param_3,param_4,0), iVar8 < 0 ||
         (((iVar8 = FUN_005860f4(param_2,local_10,local_e0[0x1f],local_e0[0x1d],0,0), iVar8 < 0 ||
           (iVar8 = FUN_005860f4(param_2,local_18,local_e0[0x20],local_e0[0x1d],local_e0[0x1f],0x17)
           , iVar8 < 0)) ||
          (iVar8 = FUN_005860f4(param_2,local_10,local_e0[0x21],local_e0[0x1e],0,0), iVar8 < 0))))))
       || (((iVar8 = FUN_005860f4(param_2,local_c | 0x20300000,local_e0[0x22],local_e0[0x1e],
                                  local_e0[0x21],0x17), iVar8 < 0 ||
            (iVar8 = FUN_005860f4(param_2,uVar1,local_e0[0x23],local_e0[0x20],local_e0[0x22],0x17),
            iVar8 < 0)) ||
           ((iVar8 = FUN_005860f4(param_2,local_8,local_e0[0x24],local_e0[0x1c],local_e0[0x1c],0),
            iVar8 < 0 ||
            ((iVar8 = FUN_005860f4(param_2,local_10,local_e0[0x25],local_e0[0x24],0,0), iVar8 < 0 ||
             (iVar8 = FUN_005860f4(param_2,uVar1,local_e0[0x26],local_e0[0x23],local_e0[0x25],0),
             uVar1 = local_8, iVar8 < 0)))))))) goto LAB_005882b7;
  }
  else {
    local_e0[0x1c] = param_3;
    if (param_4 == 0) {
      local_e0[0x26] = 0;
      uVar1 = param_6 & 0xfffff | 0x10c00000;
    }
    else {
      uVar1 = param_6 & 0xfffff | 0x20600000;
      local_e0[0x26] = param_4;
    }
  }
  FUN_005860f4(param_2,uVar1,param_5,local_e0[0x1c],local_e0[0x26]);
LAB_005882b7:
                    /* WARNING: Subroutine does not return */
  FUN_004013b0();
}



// --- FUN_005882c9 @ 005882c9 (927 bytes) ---

void __thiscall
FUN_005882c9(int param_1,undefined4 param_2,undefined4 param_3,uint param_4,int param_5,int *param_6
            ,uint param_7)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int local_1c [3];
  undefined4 *local_10;
  undefined4 *local_c;
  uint local_8;
  
  local_8 = *(uint *)(*(int *)(param_1 + 8) + 0x6c);
  if ((char)local_8 < '\0') {
    uVar2 = 0;
    if (param_7 != 0) {
      while ((**(byte **)(*(int *)(*(int *)(param_1 + 8) + 0x14) + param_6[uVar2] * 4) & 1) != 0) {
        if ((((local_8 & 4) != 0) && (param_6[uVar2] != *param_6)) ||
           (uVar2 = uVar2 + 1, param_7 <= uVar2)) break;
      }
    }
    if (uVar2 != param_7) goto LAB_005883f3;
    local_8 = FUN_00401370(param_7 * 0xc);
    if (local_8 == 0) goto LAB_00588510;
    uVar2 = 0;
    iVar1 = local_8;
    do {
      local_1c[uVar2 + 2] = iVar1;
      uVar2 = uVar2 + 1;
      iVar1 = iVar1 + param_7 * 4;
    } while (uVar2 < 3);
    if (param_7 != 0) {
      param_5 = param_5 - (int)local_10;
      iVar1 = param_4 - (int)local_10;
      iVar3 = (int)local_c - (int)local_10;
      param_4 = param_7;
      do {
        *local_10 = *(undefined4 *)(iVar1 + (int)local_10);
        *(undefined4 *)(iVar3 + (int)local_10) = *(undefined4 *)(param_5 + (int)local_10);
        local_10 = local_10 + 1;
        param_4 = param_4 - 1;
      } while (param_4 != 0);
    }
    iVar1 = FUN_0058472c(local_1c[2],param_7);
    if ((iVar1 < 0) || (iVar1 = FUN_0058472c(param_3,param_7), iVar1 < 0)) goto LAB_00588510;
    iVar1 = FUN_005860f4(param_2,param_7 & 0xfffff | 0x10100000,local_1c[2],param_6,0,0x1a);
    if (iVar1 < 0) goto LAB_00588510;
    local_10 = (undefined4 *)(param_7 * 4 + local_8);
    param_7 = param_7 & 0xfffff | 0x30000000;
  }
  else {
LAB_005883f3:
    if ((local_8 & 0x2000000) == 0) {
      local_8 = FUN_00401370(param_7 * 0xc);
      if (local_8 == 0) goto LAB_00588510;
      uVar2 = 0;
      iVar1 = local_8;
      do {
        local_1c[uVar2 + 2] = iVar1;
        uVar2 = uVar2 + 1;
        iVar1 = iVar1 + param_7 * 4;
      } while (uVar2 < 3);
      iVar1 = FUN_0058472c(local_1c[2],param_7);
      if ((((iVar1 < 0) || (iVar1 = FUN_0058472c(local_10,param_7), iVar1 < 0)) ||
          (iVar1 = FUN_0058472c(local_c,param_7), iVar1 < 0)) ||
         (iVar1 = FUN_0058472c(param_3,param_7), iVar1 < 0)) goto LAB_00588510;
      uVar2 = param_7 & 0xfffff;
      iVar1 = FUN_005860f4(param_2,uVar2 | 0x10100000,local_1c[2],param_4,0,0);
      if (iVar1 < 0) goto LAB_00588510;
      param_7 = uVar2 | 0x20400000;
      iVar1 = FUN_005860f4(param_2,param_7,local_10,param_5,local_1c[2],0);
      if (iVar1 < 0) goto LAB_00588510;
      iVar1 = FUN_005860f4(param_2,uVar2 | 0x20500000,local_c,param_6,local_10,0);
      local_1c[2] = param_4;
      local_10 = local_c;
    }
    else {
      local_8 = FUN_00401370(param_7 * 0x14);
      if (local_8 == 0) goto LAB_00588510;
      uVar2 = 0;
      iVar1 = local_8;
      do {
        local_1c[uVar2] = iVar1;
        uVar2 = uVar2 + 1;
        iVar1 = iVar1 + param_7 * 4;
      } while (uVar2 < 5);
      uVar2 = 0;
      if (param_7 != 0) {
        do {
          local_c[uVar2] = *(undefined4 *)(param_1 + 0x20);
          uVar2 = uVar2 + 1;
        } while (uVar2 < param_7);
      }
      iVar1 = FUN_0058472c(local_1c[0],param_7);
      if (((iVar1 < 0) || (iVar1 = FUN_0058472c(local_1c[1],param_7), iVar1 < 0)) ||
         ((iVar1 = FUN_0058472c(local_1c[2],param_7), iVar1 < 0 ||
          ((iVar1 = FUN_0058472c(local_10,param_7), iVar1 < 0 ||
           (iVar1 = FUN_0058472c(param_3,param_7), iVar1 < 0)))))) goto LAB_00588510;
      uVar2 = param_7 & 0xfffff;
      iVar1 = FUN_005860f4(param_2,uVar2 | 0x10100000,local_1c[0],param_6,0,0);
      if (iVar1 < 0) goto LAB_00588510;
      param_7 = uVar2 | 0x20400000;
      iVar1 = FUN_005860f4(param_2,param_7,local_1c[1],local_1c[0],local_c,0);
      if (iVar1 < 0) goto LAB_00588510;
      iVar1 = FUN_005860f4(param_2,uVar2 | 0x20500000,local_1c[2],local_1c[1],param_4,0);
      if (iVar1 < 0) goto LAB_00588510;
      iVar1 = FUN_005860f4(param_2,uVar2 | 0x20500000,local_10,param_6,param_5,0);
    }
    if (iVar1 < 0) goto LAB_00588510;
  }
  FUN_005860f4(param_2,param_7,param_3,local_1c[2],local_10,0);
LAB_00588510:
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_8);
}



// --- FUN_00588672 @ 00588672 (1058 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_00588672(int param_1,undefined4 param_2,uint param_3,int param_4,int *param_5,uint param_6)

{
  uint uVar1;
  double dVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  double local_1c;
  int local_14 [4];
  
  uVar7 = 0;
  bVar8 = param_6 == 0;
  local_14[3] = 0;
  local_14[2] = 1;
  local_14[1] = 1;
  if (param_6 != 0) {
    do {
      iVar3 = FUN_00585efe(*(undefined4 *)(param_4 + uVar7 * 4),&local_1c);
      if (iVar3 < 0) break;
      if ((NAN(local_1c) || NAN(_DAT_00c45c28)) == (local_1c == _DAT_00c45c28)) {
        local_14[2] = 0;
      }
      if ((NAN(local_1c) || NAN(DAT_00c45c20)) == (local_1c == DAT_00c45c20)) {
        local_14[1] = 0;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < param_6);
    bVar8 = uVar7 == param_6;
  }
  uVar7 = 1;
  if ((bVar8) && ((local_14[2] != 0 || (local_14[1] != 0)))) {
    local_14[3] = FUN_00401370(param_6 << 2);
    if (local_14[3] == 0) goto LAB_00588a8c;
    uVar7 = 0;
    if (param_6 != 0) {
      do {
        if (local_14[2] == 0) {
          uVar10 = *(undefined4 *)(param_1 + 0x20);
        }
        else {
          uVar10 = *(undefined4 *)(param_1 + 0x24);
        }
        *(undefined4 *)(local_14[3] + uVar7 * 4) = uVar10;
        uVar7 = uVar7 + 1;
      } while (uVar7 < param_6);
    }
    uVar9 = FUN_0058472c(param_3,param_6);
    if ((int)uVar9 < 0) goto LAB_00588a8c;
    uVar10 = 0;
    param_6 = param_6 & 0xfffff | 0x10000000;
    uVar7 = (uint)((ulonglong)uVar9 >> 0x20);
    goto LAB_00588a7a;
  }
  bVar8 = param_6 == 1;
  if (1 < param_6) {
    do {
      if (*param_5 != param_5[uVar7]) break;
      uVar7 = uVar7 + 1;
    } while (uVar7 < param_6);
    bVar8 = uVar7 == param_6;
  }
  if ((bVar8) && (iVar3 = FUN_00585efe(*param_5,local_14), -1 < iVar3)) {
    local_14[2] = FUN_004dcc66();
    dVar2 = ABS((double)CONCAT44(local_14[1],local_14[0]) - (double)local_14[2]);
    uVar7 = param_3;
    if (dVar2 < _DAT_00c45c40 == (NAN(dVar2) || NAN(_DAT_00c45c40))) {
      dVar2 = ABS(ABS((double)CONCAT44(local_14[1],local_14[0])) - DAT_00c5df40);
      if (dVar2 < _DAT_00c45c40 == (NAN(dVar2) || NAN(_DAT_00c45c40))) goto LAB_005889b4;
      iVar3 = FUN_0058472c(param_3,param_6);
      if (iVar3 < 0) goto LAB_00588a8c;
      iVar3 = FUN_005860f4(param_2,param_6 & 0xfffff | 0x10700000,param_3,param_4,0,4);
      if ((iVar3 < 0) || ((double)CONCAT44(local_14[1],local_14[0]) < _DAT_00c45c28))
      goto LAB_00588a8c;
      uVar10 = 4;
      param_6 = param_6 & 0xfffff | 0x10300000;
    }
    else {
      iVar3 = 0;
      iVar6 = 0;
      uVar4 = (local_14[2] ^ local_14[2] >> 0x1f) - (local_14[2] >> 0x1f);
      for (uVar5 = uVar4; uVar5 != 0; uVar5 = uVar5 >> 1) {
        iVar3 = iVar3 + 1;
        iVar6 = iVar6 + (uVar5 & 1);
      }
      uVar5 = (-(uint)(iVar6 != 0) & iVar6 - 1U) + (-(uint)(iVar3 != 0) & iVar3 - 1U);
      if (local_14[2] < 0) {
        uVar5 = uVar5 + param_6;
      }
      if (((*(byte *)(*(int *)(param_1 + 8) + 0x6c) & 0x40) == 0) ||
         (uVar1 = param_6, (*(byte *)(param_1 + 0x14) & 0x20) == 0)) {
        iVar3 = *(int *)(*(int *)(param_1 + 8) + 100);
        if (iVar3 == 0) {
          iVar3 = 1;
        }
        uVar1 = iVar3 * param_6 * 2;
      }
      if (uVar1 + 1 < uVar5) goto LAB_005889b4;
      local_14[3] = FUN_00401370(param_6 << 2);
      if (local_14[3] == 0) goto LAB_00588a8c;
      uVar5 = 0;
      if (param_6 != 0) {
        do {
          *(undefined4 *)(local_14[3] + uVar5 * 4) = *(undefined4 *)(param_1 + 0x20);
          uVar5 = uVar5 + 1;
        } while (uVar5 < param_6);
      }
      iVar3 = FUN_0058472c(param_3,param_6);
      if (iVar3 < 0) goto LAB_00588a8c;
      local_14[1] = param_6 & 0xfffff;
      param_5 = (int *)CONCAT13(0x10,(int3)local_14[1]);
      iVar3 = FUN_005860f4(param_2,param_5,param_3,local_14[3],0,0);
      if (iVar3 < 0) goto LAB_00588a8c;
      if (uVar4 != 0) {
        uVar9 = FUN_0058472c(local_14[3],param_6);
        iVar3 = (int)((ulonglong)uVar9 >> 0x20);
        if (iVar3 <= (int)uVar9) {
          iVar3 = FUN_005860f4(param_2,param_5,local_14[3],param_4,iVar3,iVar3);
          while ((-1 < iVar3 &&
                 (((uVar4 & 1) == 0 ||
                  (iVar3 = FUN_005860f4(param_2,local_14[1] | 0x20500000,param_3,param_3,local_14[3]
                                        ,0), -1 < iVar3))))) {
            uVar4 = uVar4 >> 1;
            if (uVar4 == 0) goto LAB_00588912;
            iVar3 = FUN_005860f4(param_2,local_14[1] | 0x20500000,local_14[3],local_14[3],
                                 local_14[3],4);
          }
        }
        goto LAB_00588a8c;
      }
LAB_00588912:
      if (-1 < local_14[2]) goto LAB_00588a8c;
      uVar10 = 0;
      param_6 = local_14[1] | 0x10300000;
    }
  }
  else {
LAB_005889b4:
    local_14[3] = FUN_00401370(param_6 << 3);
    if (local_14[3] == 0) goto LAB_00588a8c;
    uVar7 = 0;
    iVar3 = local_14[3];
    do {
      local_14[uVar7] = iVar3;
      uVar7 = uVar7 + 1;
      iVar3 = iVar3 + param_6 * 4;
    } while (uVar7 < 2);
    iVar3 = FUN_0058472c(local_14[0],param_6);
    if (((iVar3 < 0) || (iVar3 = FUN_0058472c(local_14[1],param_6), iVar3 < 0)) ||
       (iVar3 = FUN_0058472c(param_3,param_6), iVar3 < 0)) goto LAB_00588a8c;
    param_6 = param_6 & 0xfffff;
    iVar3 = FUN_005860f4(param_2,param_6 | 0x10600000,local_14[0],param_4,0,0);
    if ((iVar3 < 0) ||
       (iVar3 = FUN_005860f4(param_2,param_6 | 0x20500000,local_14[1],param_5,local_14[0],0),
       iVar3 < 0)) goto LAB_00588a8c;
    uVar10 = 4;
    param_6 = param_6 | 0x10500000;
    uVar7 = local_14[1];
  }
LAB_00588a7a:
  FUN_005860f4(param_2,param_6,param_3,uVar7,0,uVar10);
LAB_00588a8c:
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_14[3]);
}



// --- FUN_00588a9e @ 00588a9e (299 bytes) ---

void __thiscall FUN_00588a9e(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  int local_14 [4];
  
  local_14[3] = FUN_00401370(param_4 * 0xc);
  if (local_14[3] != 0) {
    uVar3 = 0;
    iVar4 = local_14[3];
    do {
      local_14[uVar3] = iVar4;
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + param_4 * 4;
    } while (uVar3 < 3);
    uVar3 = 0;
    if (param_4 != 0) {
      do {
        *(undefined4 *)(local_14[0] + uVar3 * 4) = *(undefined4 *)(param_1 + 0x2c);
        uVar3 = uVar3 + 1;
      } while (uVar3 < param_4);
    }
    iVar4 = FUN_0058472c(local_14[1],param_4);
    if (-1 < iVar4) {
      uVar5 = FUN_0058472c(local_14[2],param_4);
      if (-1 < (int)uVar5) {
        iVar4 = FUN_005860f4(param_2,param_4 & 0xfffff | 0x20500000,local_14[1],param_3,
                             (int)((ulonglong)uVar5 >> 0x20),0);
        if ((-1 < iVar4) &&
           (iVar4 = FUN_005860f4(param_2,param_4 & 0xfffff | 0x11000000,local_14[2],local_14[1],0,0)
           , -1 < iVar4)) {
          uVar3 = 0;
          if (param_4 != 0) {
            do {
              iVar4 = *(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) +
                              *(int *)(local_14[2] + uVar3 * 4) * 4);
              *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(*(int *)(param_1 + 8) + 0xa8);
              uVar2 = *(undefined4 *)
                       (*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x10) +
                                *(int *)(*(int *)(param_1 + 8) + 0xa8) * 4) + 8);
              *(uint *)(iVar4 + 0x10) = uVar3;
              uVar3 = uVar3 + 1;
              *(undefined4 *)(iVar4 + 0xc) = uVar2;
            } while (uVar3 < param_4);
          }
          piVar1 = (int *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x10) +
                                   *(int *)(*(int *)(param_1 + 8) + 0xa8) * 4) + 8);
          *piVar1 = *piVar1 + 1;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_14[3]);
}



// --- FUN_00588bd3 @ 00588bd3 (632 bytes) ---

void __thiscall
FUN_00588bd3(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,int param_5,
            uint param_6)

{
  uint *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *local_1c [4];
  uint local_c;
  int local_8;
  
  local_8 = param_1;
  if ((*(byte *)(*(int *)(param_1 + 8) + 0x71) & 0x10) == 0) {
    puVar2 = (undefined4 *)FUN_00401370(param_6 << 3);
    local_1c[3] = puVar2;
    if ((puVar2 == (undefined4 *)0x0) || (iVar3 = FUN_0058472c(puVar2,param_6 * 2), iVar3 < 0))
    goto LAB_00588e43;
    uVar4 = 0;
    do {
      local_1c[uVar4] = puVar2;
      uVar4 = uVar4 + 1;
      puVar2 = puVar2 + param_6;
    } while (uVar4 < 2);
    uVar4 = 0;
    local_c = 4;
    if (param_6 == 0) {
LAB_00588c70:
      uVar4 = param_6 & 0xfffff | 0x10000000;
      iVar3 = 0;
    }
    else {
      do {
        local_c = local_c & **(uint **)(*(int *)(*(int *)(local_8 + 8) + 0x14) +
                                       *(int *)(param_5 + uVar4 * 4) * 4) & 4;
        uVar4 = uVar4 + 1;
      } while (uVar4 < param_6);
      if (local_c != 0) goto LAB_00588c70;
      uVar4 = param_6 & 0xfffff | 0x20500000;
      iVar3 = param_5;
    }
    iVar3 = FUN_005860f4(param_2,uVar4,local_1c[0],param_5,iVar3,4);
    if ((iVar3 < 0) ||
       (iVar3 = FUN_005860f4(param_2,param_6 & 0xfffff | 0x10100000,local_1c[1],local_1c[0],0,8),
       iVar3 < 0)) goto LAB_00588e43;
    local_1c[2] = local_1c[1];
    if (param_3 != (undefined4 *)0x0) {
      for (uVar4 = param_6 & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
        *param_3 = *local_1c[0];
        local_1c[0] = local_1c[0] + 1;
        param_3 = param_3 + 1;
      }
      for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
        *(undefined1 *)param_3 = *(undefined1 *)local_1c[0];
        local_1c[0] = (undefined4 *)((int)local_1c[0] + 1);
        param_3 = (undefined4 *)((int)param_3 + 1);
      }
    }
  }
  else {
    local_1c[3] = (undefined4 *)FUN_00401370(param_6 * 0xc);
    if ((local_1c[3] == (undefined4 *)0x0) ||
       (iVar3 = FUN_0058472c(local_1c[3],param_6 * 3), iVar3 < 0)) goto LAB_00588e43;
    uVar4 = 0;
    puVar2 = local_1c[3];
    do {
      local_1c[uVar4] = puVar2;
      uVar4 = uVar4 + 1;
      puVar2 = puVar2 + param_6;
    } while (uVar4 < 3);
    local_c = param_6 & 0xfffff | 0x10100000;
    iVar5 = FUN_005860f4(param_2,local_c,local_1c[0],param_5,0,0);
    iVar3 = local_8;
    if (((iVar5 < 0) ||
        (iVar5 = FUN_005860f4(param_2,param_6 & 0xfffff | 0x20100000,local_1c[1],param_5,local_1c[0]
                              ,4), iVar5 < 0)) ||
       (iVar5 = FUN_005860f4(param_2,local_c,local_1c[2],local_1c[1],0,8), iVar5 < 0))
    goto LAB_00588e43;
    uVar4 = 0;
    if (param_6 != 0) {
      do {
        if ((**(byte **)(*(int *)(*(int *)(iVar3 + 8) + 0x14) + *(int *)(param_5 + uVar4 * 4) * 4) &
            0x17) == 0) break;
        uVar4 = uVar4 + 1;
      } while (uVar4 < param_6);
    }
    if ((uVar4 == param_6) && (uVar4 = 0, param_6 != 0)) {
      do {
        puVar1 = *(uint **)(*(int *)(*(int *)(iVar3 + 8) + 0x14) + local_1c[1][uVar4] * 4);
        *puVar1 = *puVar1 | 0x17;
        uVar4 = uVar4 + 1;
      } while (uVar4 < param_6);
    }
    if (param_3 != (undefined4 *)0x0) {
      for (uVar4 = param_6 & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
        *param_3 = *local_1c[1];
        local_1c[1] = local_1c[1] + 1;
        param_3 = param_3 + 1;
      }
      for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
        *(undefined1 *)param_3 = *(undefined1 *)local_1c[1];
        local_1c[1] = (undefined4 *)((int)local_1c[1] + 1);
        param_3 = (undefined4 *)((int)param_3 + 1);
      }
    }
  }
  if (param_4 != (undefined4 *)0x0) {
    for (param_6 = param_6 & 0x3fffffff; param_6 != 0; param_6 = param_6 - 1) {
      *param_4 = *local_1c[2];
      local_1c[2] = local_1c[2] + 1;
      param_4 = param_4 + 1;
    }
    for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined1 *)param_4 = *(undefined1 *)local_1c[2];
      local_1c[2] = (undefined4 *)((int)local_1c[2] + 1);
      param_4 = (undefined4 *)((int)param_4 + 1);
    }
  }
LAB_00588e43:
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_1c[3]);
}



// --- FUN_00588e55 @ 00588e55 (100 bytes) ---

undefined4 __thiscall FUN_00588e55(int param_1,undefined4 param_2,int param_3,int param_4)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar2 = (uint *)FUN_00401370(param_4 << 2);
  if (puVar2 == (uint *)0x0) {
    return 0x8007000e;
  }
  FUN_0058690a(param_2,puVar2);
  if (param_4 != 0) {
    puVar3 = puVar2;
    do {
      puVar1 = *(uint **)(*(int *)(*(int *)(param_1 + 8) + 0x14) +
                         *(int *)((param_3 - (int)puVar2) + (int)puVar3) * 4);
      *puVar1 = *puVar1 | *puVar3;
      puVar3 = puVar3 + 1;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(puVar2);
}



// --- FUN_00588ebc @ 00588ebc (591 bytes) ---

int __thiscall
FUN_00588ebc(int param_1,int param_2,undefined4 param_3,uint param_4,int param_5,int param_6,
            int param_7,undefined4 *param_8,char *param_9,int param_10,undefined4 *param_11)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined1 local_20 [4];
  uint local_1c;
  undefined4 local_14;
  undefined4 local_10;
  char *local_c;
  int local_8;
  
  local_10 = 0;
  local_14 = 0;
  if (param_2 != 0) {
    if ((param_5 == 0) && (param_9 != (char *)0x0)) {
      param_7 = (int)param_9;
      param_8 = &local_14;
      param_5 = 1;
    }
    local_8 = param_1;
    if (((param_6 == 0) && (param_10 != 0)) && (*(int *)(param_1 + 0x84) == 0)) {
      do {
        pcVar7 = (char *)0x0;
        iVar4 = *(int *)(param_10 + 8);
        param_9 = (char *)0x0;
        local_c = (char *)0x0;
        pcVar6 = param_9;
        pcVar3 = local_c;
        if (*(int *)(iVar4 + 4) == 0x11) {
          pcVar2 = *(char **)(*(int *)(iVar4 + 0x14) + 0x18);
          pcVar3 = pcVar2;
          if (((*(int *)(iVar4 + 0x10) != 0) &&
              (iVar4 = FUN_00539130(*(undefined4 *)(*(int *)(iVar4 + 0x10) + 0x18),0,local_20),
              pcVar3 = local_c, -1 < iVar4)) &&
             ((pcVar6 = pcVar2, *(uint *)(local_8 + 0x10) != local_1c &&
              (pcVar6 = param_9, (*(uint *)(local_8 + 0x10) & 0xffff0000) == local_1c)))) {
            pcVar7 = pcVar2;
          }
        }
        local_c = pcVar3;
        param_9 = pcVar6;
        iVar4 = local_8;
        param_10 = *(int *)(param_10 + 0xc);
        puVar11 = (undefined4 *)0x0;
        if (param_9 == (char *)0x0) {
          param_9 = pcVar7;
          if (pcVar7 == (char *)0x0) {
            param_9 = local_c;
          }
          if (param_9 != (char *)0x0) goto LAB_00588fb8;
        }
        else {
LAB_00588fb8:
          if (param_4 < *(uint *)(*(int *)(local_8 + 8) + 4)) {
            iVar5 = *(int *)(*(int *)(*(int *)(local_8 + 8) + 0x10) + param_4 * 4);
          }
          else {
            iVar5 = 0;
          }
          if (iVar5 == 0) {
            return -0x7fffbffb;
          }
          param_4 = FUN_00597a8a(iVar5);
          if (param_4 < *(uint *)(*(int *)(iVar4 + 8) + 4)) {
            puVar11 = *(undefined4 **)(*(int *)(*(int *)(iVar4 + 8) + 0x10) + param_4 * 4);
          }
          if (puVar11 == (undefined4 *)0x0) {
            return -0x7ff8fff2;
          }
          uVar8 = puVar11[1];
          if ((uVar8 & 0x800) == 0) {
            *puVar11 = param_9;
            puVar11[1] = uVar8 | 0x840;
            if (((uVar8 & 0x10) != 0) && (-1 < (char)(uVar8 | 0x840))) {
              if (((uVar8 & 0x200) != 0) && ((*(uint *)(*(int *)(local_8 + 8) + 0x70) & 0x200) != 0)
                 ) {
                puVar11[1] = uVar8 | 0xc40;
              }
              if (((puVar11[1] & 0x200) == 0) &&
                 ((*(byte *)(*(int *)(local_8 + 8) + 0x71) & 4) != 0)) {
                puVar11[1] = puVar11[1] | 0x100400;
              }
            }
          }
          else {
            pcVar6 = (char *)*puVar11;
            pcVar7 = pcVar6 + 1;
            do {
              cVar1 = *pcVar6;
              pcVar6 = pcVar6 + 1;
            } while (cVar1 != '\0');
            pcVar6 = pcVar6 + -(int)pcVar7;
            pcVar7 = param_9;
            do {
              cVar1 = *pcVar7;
              pcVar7 = pcVar7 + 1;
            } while (cVar1 != '\0');
            uVar8 = (int)pcVar7 - (int)(param_9 + 1);
            local_c = pcVar6;
            puVar9 = (undefined4 *)FUN_00539db0(pcVar6 + uVar8 + 3,4);
            if (puVar9 == (undefined4 *)0x0) {
              return -0x7ff8fff2;
            }
            puVar12 = (undefined4 *)*puVar11;
            puVar13 = puVar9;
            for (uVar10 = (uint)pcVar6 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
              *puVar13 = *puVar12;
              puVar12 = puVar12 + 1;
              puVar13 = puVar13 + 1;
            }
            for (uVar10 = (uint)pcVar6 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
              *(undefined1 *)puVar13 = *(undefined1 *)puVar12;
              puVar12 = (undefined4 *)((int)puVar12 + 1);
              puVar13 = (undefined4 *)((int)puVar13 + 1);
            }
            pcVar7 = (char *)((int)puVar9 + (int)local_c);
            *pcVar7 = ';';
            pcVar7[1] = ' ';
            pcVar7 = pcVar7 + 2;
            for (uVar10 = uVar8 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
              *(undefined4 *)pcVar7 = *(undefined4 *)param_9;
              param_9 = param_9 + 4;
              pcVar7 = pcVar7 + 4;
            }
            for (uVar10 = uVar8 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
              *pcVar7 = *param_9;
              param_9 = param_9 + 1;
              pcVar7 = pcVar7 + 1;
            }
            ((undefined1 *)((int)puVar9 + uVar8 + 2))[(int)local_c] = 0;
            *puVar11 = puVar9;
          }
          param_6 = 1;
        }
      } while (param_10 != 0);
    }
    iVar4 = FUN_00586a77(param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_10);
    if (iVar4 < 0) {
      return iVar4;
    }
  }
  if (param_11 != (undefined4 *)0x0) {
    *param_11 = local_10;
  }
  return 0;
}



// --- FUN_0058910b @ 0058910b (212 bytes) ---

undefined4 __thiscall
FUN_0058910b(int param_1,int param_2,undefined4 param_3,uint param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_8;
  
  if (param_2 == 0) {
    uVar2 = 0;
  }
  else {
    local_8 = 0;
    if (param_4 < *(uint *)(*(int *)(param_1 + 8) + 4)) {
      iVar4 = *(int *)(*(int *)(*(int *)(param_1 + 8) + 0x10) + param_4 * 4);
    }
    else {
      iVar4 = 0;
    }
    if (iVar4 == 0) {
      uVar2 = 0x80004005;
    }
    else {
      uVar3 = FUN_00597a8a(iVar4);
      if (uVar3 < *(uint *)(*(int *)(param_1 + 8) + 4)) {
        iVar4 = *(int *)(*(int *)(*(int *)(param_1 + 8) + 0x10) + uVar3 * 4);
      }
      else {
        iVar4 = 0;
      }
      if (iVar4 == 0) {
        uVar2 = 0x8007000e;
      }
      else {
        *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) | 0x40;
        uVar1 = *(uint *)(iVar4 + 4);
        if (((uVar1 & 0x10) != 0) && (-1 < (char)uVar1)) {
          if (((uVar1 & 0x200) != 0) && ((*(uint *)(*(int *)(param_1 + 8) + 0x70) & 0x200) != 0)) {
            *(uint *)(iVar4 + 4) = uVar1 | 0x400;
          }
          if (((*(uint *)(iVar4 + 4) & 0x200) == 0) &&
             ((*(uint *)(*(int *)(param_1 + 8) + 0x70) & 0x400) != 0)) {
            *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) | 0x100400;
          }
        }
        uVar2 = FUN_00588ebc(param_2,param_3,uVar3,param_5,param_6,param_7,&local_8,param_7,param_8,
                             0);
      }
    }
  }
  return uVar2;
}



// --- FUN_005891df @ 005891df (270 bytes) ---

int __thiscall FUN_005891df(int param_1,int param_2,int *param_3,uint param_4)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint local_8;
  
  bVar2 = true;
  if (param_4 != 0) {
    local_8 = param_4;
    piVar5 = param_3;
    do {
      iVar4 = *(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + *piVar5 * 4);
      iVar3 = *(int *)(iVar4 + 0x34);
      while ((iVar3 != -1 && (*(int *)(iVar4 + 8) == -1))) {
        iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + *(int *)(iVar4 + 0x34) * 4);
        if (*(int *)(iVar1 + 0x60) == 0) {
          *(undefined4 *)(iVar1 + 0x60) = *(undefined4 *)(iVar4 + 0x60);
          *(undefined4 *)(iVar1 + 100) = *(undefined4 *)(iVar4 + 100);
        }
        *piVar5 = *(int *)(iVar4 + 0x34);
        iVar3 = *(int *)(iVar1 + 0x34);
        iVar4 = iVar1;
      }
      if (((*(byte *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x10) + *(int *)(iVar4 + 4) * 4) + 5
                     ) & 1) == 0) || (*(int *)(iVar4 + 8) != -1)) {
        bVar2 = false;
      }
      piVar5 = piVar5 + 1;
      local_8 = local_8 - 1;
    } while (local_8 != 0);
  }
  uVar6 = 0;
  if ((param_2 != 0) && (bVar2)) {
    if (param_4 != 0) {
      do {
        iVar4 = *(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + param_3[uVar6] * 4);
        iVar3 = FUN_005979d3(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,
                             *(undefined8 *)(iVar4 + 0x20));
        param_3[uVar6] = iVar3;
        if (iVar3 == -1) {
          return -0x7ff8fff2;
        }
        iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + iVar3 * 4);
        *(undefined4 *)(iVar3 + 0x60) = *(undefined4 *)(iVar4 + 0x60);
        uVar6 = uVar6 + 1;
        *(undefined4 *)(iVar3 + 100) = *(undefined4 *)(iVar4 + 100);
      } while (uVar6 < param_4);
    }
    iVar4 = FUN_0058910b(param_2,param_3,*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),1,1,0,0);
    if (iVar4 < 0) {
      return iVar4;
    }
  }
  return 0;
}



// --- FUN_005892ed @ 005892ed (949 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __thiscall FUN_005892ed(int param_1,uint param_2,int param_3,undefined4 *param_4,int *param_5)

{
  byte *pbVar1;
  uint uVar2;
  uint *puVar3;
  double dVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  double local_28;
  undefined4 local_20;
  int iStack_1c;
  uint *local_18;
  int local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  iVar5 = param_2;
  do {
    while( true ) {
      if (iVar5 == -1) {
        return false;
      }
      iVar5 = *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + iVar5 * 4) + 0x48);
      if (iVar5 == -1) {
        return false;
      }
      piVar9 = *(int **)(*(int *)(*(int *)(param_1 + 8) + 0x18) + iVar5 * 4);
      if (*piVar9 != 0x10000001) break;
LAB_00589380:
      iVar5 = *(int *)piVar9[2];
    }
    if (*piVar9 != 0x20500001) {
      if (*piVar9 == 0x20200001) {
        iVar5 = FUN_00585efe(*(undefined4 *)piVar9[2],&local_20);
        if (iVar5 < 0) {
          return false;
        }
        dVar4 = (double)param_3;
        if (param_3 < 0) {
          dVar4 = dVar4 + _DAT_00c45500;
        }
        if ((NAN((double)CONCAT44(iStack_1c,local_20)) || NAN(dVar4)) ==
            ((double)CONCAT44(iStack_1c,local_20) == dVar4)) {
          return false;
        }
        param_2 = *(int *)(piVar9[2] + 4);
        iVar5 = FUN_005891df(0,&param_2,1);
        if (iVar5 < 0) {
          return false;
        }
        if (*param_5 != -1) {
          return param_2 == *param_5;
        }
        iVar5 = *(int *)(*(int *)(param_1 + 8) + 0x14);
        pbVar1 = *(byte **)(iVar5 + param_2 * 4);
        if ((*pbVar1 & 2) == 0) {
          return false;
        }
        uVar2 = *(uint *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x10) + *(int *)(pbVar1 + 4) * 4
                                  ) + 4);
        if ((uVar2 & 0x100) != 0) {
          return false;
        }
        if ((uVar2 & 0x10) == 0) {
          return false;
        }
        if ((uVar2 & 0x200) == 0) {
          return false;
        }
        if (param_4 == (undefined4 *)0x0) goto LAB_00589454;
        iVar5 = *(int *)(iVar5 + *(int *)piVar9[2] * 4);
        goto LAB_0058944f;
      }
      if (*piVar9 != 0x30000001) {
        return false;
      }
      piVar9 = (int *)piVar9[2];
      iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + piVar9[1] * 4);
      if ((*(uint *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x10) + *(int *)(iVar5 + 4) * 4) + 4)
          & 0x100) == 0) {
        return false;
      }
      if (*(int *)(iVar5 + 8) != -1) {
        return false;
      }
      if ((NAN(_DAT_00c45c28) || NAN(*(double *)(iVar5 + 0x20))) ==
          (_DAT_00c45c28 == *(double *)(iVar5 + 0x20))) {
        return false;
      }
      iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + piVar9[2] * 4);
      if ((*(uint *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x10) + *(int *)(iVar5 + 4) * 4) + 4)
          & 0x100) == 0) {
        return false;
      }
      if (*(int *)(iVar5 + 8) != -1) {
        return false;
      }
      if ((NAN(DAT_00c45c20) || NAN(*(double *)(iVar5 + 0x20))) ==
          (DAT_00c45c20 == *(double *)(iVar5 + 0x20))) {
        return false;
      }
      iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + *piVar9 * 4);
      if ((*(byte *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x10) + *(int *)(iVar5 + 4) * 4) + 4)
          & 2) == 0) {
        return false;
      }
      if (*(int *)(iVar5 + 8) != -1) {
        return false;
      }
      local_18 = *(uint **)(*(int *)(*(int *)(param_1 + 8) + 0x18) + *(int *)(iVar5 + 0x48) * 4);
      if ((*local_18 & 0xfff00000) != 0x20400000) {
        return false;
      }
      param_2 = 0;
      if (local_18[3] == 0) goto LAB_00589552;
      piVar8 = (int *)local_18[4];
      break;
    }
    iVar5 = FUN_00585efe(*(undefined4 *)piVar9[2],&local_20);
    if ((iVar5 < 0) ||
       ((NAN(DAT_00c45c20) || NAN((double)CONCAT44(iStack_1c,local_20))) ==
        (DAT_00c45c20 == (double)CONCAT44(iStack_1c,local_20)))) {
      iVar5 = FUN_00585efe(*(undefined4 *)(piVar9[2] + 4),&local_20);
      if (iVar5 < 0) {
        return false;
      }
      if ((NAN(DAT_00c45c20) || NAN((double)CONCAT44(iStack_1c,local_20))) ==
          (DAT_00c45c20 == (double)CONCAT44(iStack_1c,local_20))) {
        return false;
      }
      goto LAB_00589380;
    }
    iVar5 = *(int *)(piVar9[2] + 4);
  } while( true );
  while( true ) {
    param_2 = param_2 + 1;
    piVar8 = piVar8 + 1;
    if (local_18[3] <= param_2) break;
    if (*piVar8 == *piVar9) break;
  }
LAB_00589552:
  local_c = 0;
  local_14 = 1;
  do {
    iStack_1c = *(int *)(local_18[2] + (local_18[3] * local_c + param_2) * 4);
    iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + iStack_1c * 4);
    if ((((*(byte *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x10) + *(int *)(iVar5 + 4) * 4) + 4)
          & 2) != 0) && (*(int *)(iVar5 + 8) == -1)) &&
       (puVar3 = *(uint **)(*(int *)(*(int *)(param_1 + 8) + 0x18) + *(int *)(iVar5 + 0x48) * 4),
       (*puVar3 & 0xfff00000) == 0x10100000)) {
      local_8 = 0;
      if (puVar3[3] != 0) {
        piVar9 = (int *)puVar3[4];
        do {
          if (*piVar9 == iStack_1c) break;
          local_8 = local_8 + 1;
          piVar9 = piVar9 + 1;
        } while (local_8 < puVar3[3]);
      }
      iVar5 = *(int *)(local_18[2] + (local_18[3] * local_14 + param_2) * 4);
      iVar7 = *(int *)(puVar3[2] + local_8 * 4);
      iVar6 = FUN_00585efe(iVar5,&local_28);
      if (-1 < iVar6) {
        dVar4 = (double)param_3;
        if (param_3 < 0) {
          dVar4 = dVar4 + _DAT_00c45500;
        }
        if (((NAN(local_28) || NAN(dVar4)) != (local_28 == dVar4)) &&
           (local_10 = iVar7, iVar7 = FUN_005891df(0,&local_10,1), -1 < iVar7)) {
          if (*param_5 == -1) {
            pbVar1 = *(byte **)(*(int *)(*(int *)(param_1 + 8) + 0x14) + local_10 * 4);
            if ((((*pbVar1 & 2) != 0) &&
                (uVar2 = *(uint *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x10) +
                                           *(int *)(pbVar1 + 4) * 4) + 4), (uVar2 & 0x100) == 0)) &&
               (((uVar2 & 0x10) != 0 && ((uVar2 & 0x200) != 0)))) {
              param_2 = local_10;
              if (param_4 != (undefined4 *)0x0) {
                iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + iVar5 * 4);
LAB_0058944f:
                *param_4 = *(undefined4 *)(iVar5 + 0x30);
              }
LAB_00589454:
              *param_5 = param_2;
              return true;
            }
          }
          else if (local_10 == *param_5) {
            return true;
          }
        }
      }
    }
    local_c = local_c + 1;
    local_14 = local_14 + -1;
    if (1 < local_c) {
      return false;
    }
  } while( true );
}



// --- FUN_005896a2 @ 005896a2 (3325 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_005896a2(int param_1,undefined4 param_2,int param_3,int *param_4,int *param_5)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int *piVar7;
  undefined4 uVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  int local_80;
  int *local_7c;
  int local_78;
  int *piStack_74;
  double local_70;
  int local_68;
  undefined4 local_64;
  undefined4 local_60;
  int local_5c;
  int local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  int local_44;
  int local_40;
  int local_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  uint local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  int local_18;
  byte *local_14;
  int *local_10;
  uint local_c;
  int *local_8;
  
  local_48 = *(undefined4 *)(param_1 + 0x2c);
  local_4c = *(undefined4 *)(param_1 + 0x30);
  local_50 = *(undefined4 *)(param_1 + 0x34);
  local_60 = *(undefined4 *)(param_1 + 0x3c);
  local_64 = *(undefined4 *)(param_1 + 0x40);
  local_10 = (int *)0x0;
  local_1c = (int *)0x0;
  local_20 = (int *)0x0;
  local_5c = 0;
  local_58 = 0;
  local_3c = 0;
  local_44 = 0;
  local_40 = 0;
  iVar5 = FUN_00584a90(param_3,&local_78);
  if ((-1 < iVar5) &&
     (((piVar7 = param_4, _DAT_00c45c28 < (double)CONCAT44(piStack_74,local_78) ||
       (local_70 < _DAT_00c45c28 != (NAN(local_70) || NAN(_DAT_00c45c28)))) ||
      (((NAN((double)CONCAT44(piStack_74,local_78)) || NAN(_DAT_00c45c28)) !=
        ((double)CONCAT44(piStack_74,local_78) == _DAT_00c45c28) &&
       (piVar7 = param_5, (NAN(local_70) || NAN(_DAT_00c45c28)) != (local_70 == _DAT_00c45c28)))))))
  {
    FUN_00592797(piVar7,0);
    goto LAB_0058a397;
  }
  iVar5 = FUN_005891df(0,&param_3,1);
  if (iVar5 < 0) goto LAB_0058a397;
  local_34 = -1;
  iVar5 = *(int *)(param_1 + 8);
  pbVar9 = *(byte **)(*(int *)(iVar5 + 0x14) + param_3 * 4);
  local_14 = pbVar9;
  if ((*(int *)(pbVar9 + 0x48) == -1) ||
     (puVar1 = *(uint **)(*(int *)(iVar5 + 0x18) + *(int *)(pbVar9 + 0x48) * 4),
     (*puVar1 & 0xfff00000) != 0x20300000)) {
LAB_005898e2:
    if ((*pbVar9 & 1) == 0) {
      local_54 = 0xffffffff;
      local_38 = 0xffffffff;
      local_18 = -1;
      local_30 = -1;
      iVar5 = FUN_00588bd3(param_2,&local_54,&local_38,&param_3,1);
      if (((iVar5 < 0) ||
          (iVar5 = FUN_005860f4(param_2,0x20200001,&local_18,&local_38,&local_54,0x17), iVar5 < 0))
         || (iVar5 = FUN_005860f4(param_2,0x20300001,&local_30,&local_38,&local_54,0x17), iVar5 < 0)
         ) goto LAB_0058a397;
    }
    else {
      local_38 = 0xffffffff;
      local_18 = -1;
      local_30 = -1;
      iVar5 = FUN_005860f4(param_2,0x10100001,&local_38,&param_3,0,0x10);
      if (((iVar5 < 0) ||
          (iVar5 = FUN_005860f4(param_2,0x10000001,&local_18,&param_3,0,0x17), iVar5 < 0)) ||
         (iVar5 = FUN_005860f4(param_2,0x20300001,&local_30,&local_38,&param_3,0x17), iVar5 < 0))
      goto LAB_0058a397;
      uVar11 = *(uint *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x10) + *(int *)(pbVar9 + 4) * 4)
                        + 4);
      local_28 = (int *)&DAT_00000001;
      if ((((uVar11 & 0x10) != 0) && ((uVar11 & 0x200) != 0)) && (*(int *)(pbVar9 + 8) == -1)) {
LAB_0058999c:
        local_24 = (int *)&DAT_00000001;
        goto LAB_00589a2b;
      }
    }
    local_28 = (int *)&DAT_00000001;
    local_24 = (int *)0x0;
  }
  else {
    local_2c = puVar1[3];
    uVar11 = 0;
    if (local_2c != 0) {
      piVar7 = (int *)puVar1[4];
      do {
        if (*piVar7 == param_3) break;
        uVar11 = uVar11 + 1;
        piVar7 = piVar7 + 1;
        local_28 = piVar7;
      } while (uVar11 < local_2c);
    }
    iVar2 = *(int *)(puVar1[2] + uVar11 * 4);
    local_24 = *(int **)(puVar1[2] + (local_2c + uVar11) * 4);
    iVar3 = *(int *)(*(int *)(*(int *)(iVar5 + 0x14) + iVar2 * 4) + 0x48);
    if (((iVar3 == -1) || ((**(byte **)(*(int *)(iVar5 + 0x14) + (int)local_24 * 4) & 1) == 0)) ||
       (puVar1 = *(uint **)(*(int *)(iVar5 + 0x18) + iVar3 * 4),
       (*puVar1 & 0xfff00000) != 0x10100000)) goto LAB_005898e2;
    local_2c = 0;
    if (puVar1[3] != 0) {
      piVar7 = (int *)puVar1[4];
      do {
        if (*piVar7 == iVar2) break;
        local_2c = local_2c + 1;
        piVar7 = piVar7 + 1;
      } while (local_2c < puVar1[3]);
    }
    if (*(int **)(puVar1[2] + local_2c * 4) != local_24) goto LAB_005898e2;
    iVar5 = FUN_005891df(0,&local_24,1);
    if (iVar5 < 0) goto LAB_0058a397;
    local_18 = -1;
    local_30 = -1;
    iVar5 = FUN_005860f4(param_2,0x10000001,&local_18,&local_24,0,0x17);
    if ((iVar5 < 0) ||
       (iVar5 = FUN_005860f4(param_2,0x10000001,&local_30,&param_3,0,0x17), iVar5 < 0))
    goto LAB_0058a397;
    iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + (int)local_24 * 4);
    uVar11 = *(uint *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x10) + *(int *)(iVar5 + 4) * 4) +
                      4);
    local_28 = (int *)0x0;
    if (((uVar11 & 0x10) != 0) && (((uVar11 & 0x200) != 0 && (*(int *)(iVar5 + 8) == -1))))
    goto LAB_0058999c;
    local_24 = (int *)0x0;
  }
LAB_00589a2b:
  iVar5 = FUN_005891df(0,&local_18,1);
  if (iVar5 < 0) goto LAB_0058a397;
  puVar10 = *(undefined4 **)
             (*(int *)(*(int *)(param_1 + 8) + 0x10) +
             *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + local_18 * 4) + 4) * 4);
  local_2c = 0;
  local_14 = &DAT_00000001;
  if ((puVar10[1] & 0x800) == 0) {
LAB_00589ae9:
    iVar5 = *(int *)(param_1 + 8);
    if (((*(int *)(iVar5 + 0x58) != 0) ||
        ((*(int *)(iVar5 + 0x54) != 0 && (local_24 != (int *)0x0)))) ||
       ((*(int *)(iVar5 + 0x34) != 0 && (*(int *)(param_1 + 0x30) == -1)))) {
      pbVar9 = &DAT_00000001;
LAB_00589b0e:
      local_2c = 1;
      local_14 = pbVar9;
    }
  }
  else {
    pcVar6 = _strchr((char *)*puVar10,0x62);
    if ((pcVar6 == (char *)0x0) && (pcVar6 = _strchr((char *)*puVar10,0x42), pcVar6 == (char *)0x0))
    {
      if (((puVar10[1] & 0x800) == 0) ||
         ((pcVar6 = _strchr((char *)*puVar10,99), pcVar6 == (char *)0x0 &&
          (pcVar6 = _strchr((char *)*puVar10,0x43), pcVar6 == (char *)0x0)))) goto LAB_00589ae9;
      iVar5 = *(int *)(param_1 + 8);
      if ((*(int *)(iVar5 + 0x58) != 0) ||
         ((*(int *)(iVar5 + 0x34) != 0 && (*(int *)(param_1 + 0x30) == -1)))) {
        local_14 = &DAT_00000001;
        local_2c = 1;
      }
      local_24 = (int *)0x0;
    }
    else {
      iVar5 = *(int *)(param_1 + 8);
      pbVar9 = (byte *)0x0;
      if ((*(int *)(iVar5 + 0x54) != 0) && (local_24 != (int *)0x0)) goto LAB_00589b0e;
    }
  }
  if (*(int *)(iVar5 + 0x34) == 0) {
    if (local_14 != (byte *)0x0) {
      if (local_2c != 0) {
        if (local_24 == (int *)0x0) {
          if (*(uint *)(iVar5 + 0x58) <= *(uint *)(param_1 + 0x40)) goto LAB_00589b39;
        }
        else if (*(uint *)(iVar5 + 0x54) <= *(uint *)(param_1 + 0x3c)) {
LAB_00589b39:
          local_2c = 0;
        }
      }
      goto LAB_00589b3c;
    }
  }
  else {
LAB_00589b3c:
    if ((local_14 != (byte *)0x0) && ((*(byte *)(param_1 + 0x15) & 2) != 0)) {
      local_2c = 0;
    }
  }
  if ((local_2c != 0) && ((*(byte *)(param_1 + 0x15) & 4) != 0)) {
    local_14 = (byte *)0x0;
  }
  local_8 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  local_c = 0;
  local_10 = (int *)FUN_00401370((int)local_8 << 2);
  if (((local_10 == (int *)0x0) ||
      (local_1c = (int *)FUN_00401370((int)local_8 << 2), local_1c == (int *)0x0)) ||
     (local_20 = (int *)FUN_00401370((int)local_8 << 2), local_20 == (int *)0x0)) goto LAB_0058a397;
  piVar7 = *(int **)(param_1 + 0x18);
  piVar12 = local_10;
  for (uVar11 = (uint)local_8 & 0x3fffffff; uVar11 != 0; uVar11 = uVar11 - 1) {
    *piVar12 = *piVar7;
    piVar7 = piVar7 + 1;
    piVar12 = piVar12 + 1;
  }
  for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
    *(char *)piVar12 = (char)*piVar7;
    piVar7 = (int *)((int)piVar7 + 1);
    piVar12 = (int *)((int)piVar12 + 1);
  }
  if (local_2c == 0) {
LAB_00589e8d:
    if (local_14 == (byte *)0x0) goto LAB_0058a0be;
    if (param_4 == (int *)0x0) {
      piVar7 = local_10;
      piVar12 = local_1c;
      for (uVar11 = (uint)local_8 & 0x3fffffff; uVar11 != 0; uVar11 = uVar11 - 1) {
        *piVar12 = *piVar7;
        piVar7 = piVar7 + 1;
        piVar12 = piVar12 + 1;
      }
      for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(char *)piVar12 = (char)*piVar7;
        piVar7 = (int *)((int)piVar7 + 1);
        piVar12 = (int *)((int)piVar12 + 1);
      }
    }
    else {
      iVar5 = FUN_0058472c(param_1 + 0x2c,1);
      if (iVar5 < 0) goto LAB_0058a397;
      piVar7 = &local_18;
      if (local_28 == (int *)0x0) {
        piVar7 = &local_30;
      }
      iVar5 = FUN_005860f4(param_2,0x20500001,param_1 + 0x2c,&local_48,piVar7,0x17);
      if ((iVar5 < 0) || (iVar5 = FUN_00592797(param_4,local_10), iVar5 < 0)) goto LAB_0058a397;
      piVar7 = *(int **)(param_1 + 0x18);
      piVar12 = local_1c;
      for (uVar11 = (uint)local_8 & 0x3fffffff; uVar11 != 0; uVar11 = uVar11 - 1) {
        *piVar12 = *piVar7;
        piVar7 = piVar7 + 1;
        piVar12 = piVar12 + 1;
      }
      for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(char *)piVar12 = (char)*piVar7;
        piVar7 = (int *)((int)piVar7 + 1);
        piVar12 = (int *)((int)piVar12 + 1);
      }
      piVar7 = local_10;
      piVar12 = *(int **)(param_1 + 0x18);
      for (uVar11 = (uint)local_8 & 0x3fffffff; uVar11 != 0; uVar11 = uVar11 - 1) {
        *piVar12 = *piVar7;
        piVar7 = piVar7 + 1;
        piVar12 = piVar12 + 1;
      }
      for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(char *)piVar12 = (char)*piVar7;
        piVar7 = (int *)((int)piVar7 + 1);
        piVar12 = (int *)((int)piVar12 + 1);
      }
      *(undefined4 *)(param_1 + 0x2c) = local_48;
      local_58 = *(int *)(param_1 + 0x50);
      *(undefined4 *)(param_1 + 0x50) = 0;
      local_44 = *(int *)(param_1 + 0x54);
      *(undefined4 *)(param_1 + 0x54) = 0;
    }
    if (param_5 == (int *)0x0) {
      piVar7 = local_10;
      piVar12 = local_20;
      for (uVar11 = (uint)local_8 & 0x3fffffff; uVar11 != 0; uVar11 = uVar11 - 1) {
        *piVar12 = *piVar7;
        piVar7 = piVar7 + 1;
        piVar12 = piVar12 + 1;
      }
      for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(char *)piVar12 = (char)*piVar7;
        piVar7 = (int *)((int)piVar7 + 1);
        piVar12 = (int *)((int)piVar12 + 1);
      }
    }
    else {
      iVar5 = FUN_0058472c(param_1 + 0x2c,1);
      if (iVar5 < 0) goto LAB_0058a397;
      piVar7 = &local_30;
      if (local_28 == (int *)0x0) {
        piVar7 = &local_18;
      }
      iVar5 = FUN_005860f4(param_2,0x20500001,param_1 + 0x2c,&local_48,piVar7,0x17);
      if ((iVar5 < 0) || (iVar5 = FUN_00592797(param_5,local_10), iVar5 < 0)) goto LAB_0058a397;
      piVar7 = *(int **)(param_1 + 0x18);
      piVar12 = local_20;
      for (uVar11 = (uint)local_8 & 0x3fffffff; uVar11 != 0; uVar11 = uVar11 - 1) {
        *piVar12 = *piVar7;
        piVar7 = piVar7 + 1;
        piVar12 = piVar12 + 1;
      }
      for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(char *)piVar12 = (char)*piVar7;
        piVar7 = (int *)((int)piVar7 + 1);
        piVar12 = (int *)((int)piVar12 + 1);
      }
      piVar7 = local_10;
      piVar12 = *(int **)(param_1 + 0x18);
      for (uVar11 = (uint)local_8 & 0x3fffffff; uVar11 != 0; uVar11 = uVar11 - 1) {
        *piVar12 = *piVar7;
        piVar7 = piVar7 + 1;
        piVar12 = piVar12 + 1;
      }
      for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(char *)piVar12 = (char)*piVar7;
        piVar7 = (int *)((int)piVar7 + 1);
        piVar12 = (int *)((int)piVar12 + 1);
      }
      local_40 = *(int *)(param_1 + 0x54);
      *(undefined4 *)(param_1 + 0x2c) = local_48;
      local_3c = *(int *)(param_1 + 0x50);
      *(undefined4 *)(param_1 + 0x50) = 0;
      *(undefined4 *)(param_1 + 0x54) = 0;
    }
    local_c = 0;
    param_4 = (int *)0x0;
    if (local_8 != (int *)0x0) {
      local_2c = (int)local_20 - (int)local_1c;
      param_5 = local_1c;
      do {
        iVar5 = *param_5;
        local_24 = (int *)((int)param_5 + local_2c);
        iVar2 = *local_24;
        if (iVar5 != iVar2) {
          if (iVar5 != -1) {
            iVar3 = *(int *)(*(int *)(param_1 + 8) + 0x14);
            iVar4 = *(int *)(*(int *)(param_1 + 8) + 0x74);
            if (iVar4 != *(int *)(*(int *)(iVar3 + iVar5 * 4) + 4)) {
              if ((iVar2 == -1) || (iVar4 == *(int *)(*(int *)(iVar3 + iVar2 * 4) + 4))) {
                *local_24 = iVar5;
                *(int *)(*(int *)(param_1 + 0x18) + (int)param_4 * 4) = iVar5;
              }
              else {
                local_c = local_c + 1;
              }
              goto LAB_0058a0aa;
            }
          }
          *param_5 = iVar2;
          *(int *)(*(int *)(param_1 + 0x18) + (int)param_4 * 4) = iVar2;
        }
LAB_0058a0aa:
        param_4 = (int *)((int)param_4 + 1);
        param_5 = param_5 + 1;
      } while (param_4 < local_8);
      goto LAB_0058a0be;
    }
  }
  else {
    local_2c = *(uint *)(*(int *)(param_1 + 8) + 0xc);
    if (*(int *)(*(int *)(param_1 + 8) + 0x34) == 0) {
      if (local_24 == (int *)0x0) {
        *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
      }
      else {
        *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
      }
    }
    local_34 = -1;
    iVar5 = FUN_005860f4(param_2,0x10f00001,&local_34,&local_18,0,0);
    if (iVar5 < 0) goto LAB_0058a397;
    iVar5 = *(int *)(param_1 + 8);
    if (*(int *)(iVar5 + 0x34) == 0) {
      uVar8 = *(undefined4 *)(iVar5 + 0xa0);
    }
    else {
      uVar8 = *(undefined4 *)(iVar5 + 0x90);
    }
    *(undefined4 *)(*(int *)(*(int *)(iVar5 + 0x14) + local_34 * 4) + 4) = uVar8;
    if (param_4 == (int *)0x0) {
      piVar7 = local_10;
      piVar12 = local_1c;
      for (uVar11 = (uint)local_8 & 0x3fffffff; uVar11 != 0; uVar11 = uVar11 - 1) {
        *piVar12 = *piVar7;
        piVar7 = piVar7 + 1;
        piVar12 = piVar12 + 1;
      }
      for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(char *)piVar12 = (char)*piVar7;
        piVar7 = (int *)((int)piVar7 + 1);
        piVar12 = (int *)((int)piVar12 + 1);
      }
    }
    else {
      *(int *)(param_1 + 0x30) = local_34;
      *(int **)(param_1 + 0x34) = local_28;
      iVar5 = FUN_00592797(param_4,local_10);
      if (iVar5 < 0) goto LAB_0058a397;
      piVar7 = *(int **)(param_1 + 0x18);
      piVar12 = local_1c;
      for (uVar11 = (uint)local_8 & 0x3fffffff; uVar11 != 0; uVar11 = uVar11 - 1) {
        *piVar12 = *piVar7;
        piVar7 = piVar7 + 1;
        piVar12 = piVar12 + 1;
      }
      for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(char *)piVar12 = (char)*piVar7;
        piVar7 = (int *)((int)piVar7 + 1);
        piVar12 = (int *)((int)piVar12 + 1);
      }
      piVar7 = local_10;
      piVar12 = *(int **)(param_1 + 0x18);
      for (uVar11 = (uint)local_8 & 0x3fffffff; uVar11 != 0; uVar11 = uVar11 - 1) {
        *piVar12 = *piVar7;
        piVar7 = piVar7 + 1;
        piVar12 = piVar12 + 1;
      }
      for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(char *)piVar12 = (char)*piVar7;
        piVar7 = (int *)((int)piVar7 + 1);
        piVar12 = (int *)((int)piVar12 + 1);
      }
      *(undefined4 *)(param_1 + 0x30) = local_4c;
      *(undefined4 *)(param_1 + 0x34) = local_50;
      local_58 = *(int *)(param_1 + 0x50);
      *(undefined4 *)(param_1 + 0x50) = 0;
      local_44 = *(int *)(param_1 + 0x54);
      *(undefined4 *)(param_1 + 0x54) = 0;
    }
    if (param_5 == (int *)0x0) {
      piVar7 = local_10;
      piVar12 = local_20;
      for (uVar11 = (uint)local_8 & 0x3fffffff; uVar11 != 0; uVar11 = uVar11 - 1) {
        *piVar12 = *piVar7;
        piVar7 = piVar7 + 1;
        piVar12 = piVar12 + 1;
      }
      for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(char *)piVar12 = (char)*piVar7;
        piVar7 = (int *)((int)piVar7 + 1);
        piVar12 = (int *)((int)piVar12 + 1);
      }
    }
    else {
      *(int *)(param_1 + 0x30) = local_34;
      *(uint *)(param_1 + 0x34) = (uint)(local_28 == (int *)0x0);
      iVar5 = FUN_00592797(param_5,local_10);
      if (iVar5 < 0) goto LAB_0058a397;
      piVar7 = *(int **)(param_1 + 0x18);
      piVar12 = local_20;
      for (uVar11 = (uint)local_8 & 0x3fffffff; uVar11 != 0; uVar11 = uVar11 - 1) {
        *piVar12 = *piVar7;
        piVar7 = piVar7 + 1;
        piVar12 = piVar12 + 1;
      }
      for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(char *)piVar12 = (char)*piVar7;
        piVar7 = (int *)((int)piVar7 + 1);
        piVar12 = (int *)((int)piVar12 + 1);
      }
      piVar7 = local_10;
      piVar12 = *(int **)(param_1 + 0x18);
      for (uVar11 = (uint)local_8 & 0x3fffffff; uVar11 != 0; uVar11 = uVar11 - 1) {
        *piVar12 = *piVar7;
        piVar7 = piVar7 + 1;
        piVar12 = piVar12 + 1;
      }
      for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(char *)piVar12 = (char)*piVar7;
        piVar7 = (int *)((int)piVar7 + 1);
        piVar12 = (int *)((int)piVar12 + 1);
      }
      *(undefined4 *)(param_1 + 0x30) = local_4c;
      *(undefined4 *)(param_1 + 0x34) = local_50;
      local_3c = *(int *)(param_1 + 0x50);
      *(undefined4 *)(param_1 + 0x50) = 0;
      local_40 = *(int *)(param_1 + 0x54);
      *(undefined4 *)(param_1 + 0x54) = 0;
    }
    local_c = 0;
    if (local_8 != (int *)0x0) {
      piVar7 = local_1c;
      piVar12 = local_8;
      do {
        if (*piVar7 != *(int *)(((int)local_20 - (int)local_1c) + (int)piVar7)) {
          local_c = local_c + 1;
        }
        piVar7 = piVar7 + 1;
        piVar12 = (int *)((int)piVar12 + -1);
      } while (piVar12 != (int *)0x0);
    }
    *(undefined4 *)(param_1 + 0x3c) = local_60;
    *(undefined4 *)(param_1 + 0x40) = local_64;
    if (local_14 != (byte *)0x0) {
      if ((0x10 < local_c) || (0x20 < *(int *)(*(int *)(param_1 + 8) + 0xc) - local_2c)) {
        local_14 = (byte *)0x0;
      }
      if (local_14 == (byte *)0x0) goto LAB_00589df9;
      if (local_2c < *(uint *)(*(int *)(param_1 + 8) + 0xc)) {
        puVar10 = (undefined4 *)(*(int *)(*(int *)(param_1 + 8) + 0x18) + local_2c * 4);
        uVar11 = local_2c;
        do {
          if ((*(uint *)*puVar10 & 0xf0000000) == 0x60000000) {
            local_14 = (byte *)0x0;
            break;
          }
          uVar11 = uVar11 + 1;
          puVar10 = puVar10 + 1;
        } while (uVar11 < *(uint *)(*(int *)(param_1 + 8) + 0xc));
      }
      if (local_14 == (byte *)0x0) goto LAB_00589df9;
LAB_00589e39:
      uVar11 = local_2c;
      uVar13 = local_2c;
      if (local_2c < *(uint *)(*(int *)(param_1 + 8) + 0xc)) {
        do {
          if (*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x18) + uVar13 * 4) != 0) {
            FUN_005845ef(1);
            uVar11 = local_2c;
          }
          *(undefined4 *)(*(int *)(*(int *)(param_1 + 8) + 0x18) + uVar13 * 4) = 0;
          uVar13 = uVar13 + 1;
        } while (uVar13 < *(uint *)(*(int *)(param_1 + 8) + 0xc));
      }
      *(uint *)(*(int *)(param_1 + 8) + 0xc) = uVar11;
      piVar7 = local_10;
      piVar12 = *(int **)(param_1 + 0x18);
      for (uVar11 = (uint)local_8 & 0x3fffffff; uVar11 != 0; uVar11 = uVar11 - 1) {
        *piVar12 = *piVar7;
        piVar7 = piVar7 + 1;
        piVar12 = piVar12 + 1;
      }
      for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(char *)piVar12 = (char)*piVar7;
        piVar7 = (int *)((int)piVar7 + 1);
        piVar12 = (int *)((int)piVar12 + 1);
      }
      goto LAB_00589e8d;
    }
LAB_00589df9:
    if ((local_24 == (int *)0x0) &&
       (uVar11 = local_2c, local_2c < *(uint *)(*(int *)(param_1 + 8) + 0xc))) {
      do {
        iVar5 = FUN_00597006();
        if (iVar5 != 0) {
          local_14 = &DAT_00000001;
          break;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < *(uint *)(*(int *)(param_1 + 8) + 0xc));
    }
    if (local_14 != (byte *)0x0) goto LAB_00589e39;
LAB_0058a0be:
    uVar11 = local_c;
    if (local_c != 0) {
      local_5c = FUN_00401370(local_c * 0x18);
      if (local_5c == 0) goto LAB_0058a397;
      uVar13 = 0;
      iVar5 = local_5c;
      do {
        (&local_80)[uVar13] = iVar5;
        uVar13 = uVar13 + 1;
        iVar5 = iVar5 + uVar11 * 4;
      } while (uVar13 < 6);
      if (local_8 != (int *)0x0) {
        local_2c = local_80 - (int)local_7c;
        local_68 = (int)local_1c - (int)local_20;
        param_4 = (int *)(local_78 - (int)local_7c);
        param_5 = local_8;
        piVar7 = local_7c;
        piVar12 = local_20;
        do {
          local_24 = (int *)(local_68 + (int)piVar12);
          if (*local_24 != *piVar12) {
            iVar5 = local_18;
            if (local_28 == (int *)0x0) {
              iVar5 = local_30;
            }
            *(int *)(local_2c + (int)piVar7) = iVar5;
            iVar5 = *local_24;
            if ((iVar5 == -1) ||
               (*(int *)(*(int *)(param_1 + 8) + 0x74) ==
                *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + iVar5 * 4) + 4))) {
              iVar5 = *(int *)(param_1 + 0x24);
            }
            *piVar7 = iVar5;
            iVar5 = *piVar12;
            if ((iVar5 == -1) ||
               (*(int *)(*(int *)(param_1 + 8) + 0x74) ==
                *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + iVar5 * 4) + 4))) {
              iVar5 = *(int *)(param_1 + 0x24);
            }
            *(int *)((int)param_4 + (int)piVar7) = iVar5;
            piVar7 = piVar7 + 1;
            uVar11 = local_c;
          }
          piVar12 = piVar12 + 1;
          param_5 = (int *)((int)param_5 + -1);
        } while (param_5 != (int *)0x0);
      }
      if (local_14 == (byte *)0x0) {
        uVar11 = local_c & 0xfffff;
        param_4 = (int *)CONCAT13(0x10,(int3)uVar11);
        *(int *)(param_1 + 0x30) = local_34;
        *(int **)(param_1 + 0x34) = local_28;
        iVar5 = FUN_005860f4(param_2,param_4,local_7c,local_7c,0,0);
        if (iVar5 < 0) goto LAB_0058a397;
        uVar13 = 0;
        if (local_c != 0) {
          do {
            piVar7 = local_7c + uVar13;
            uVar13 = uVar13 + 1;
            *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + *piVar7 * 4) + 4) =
                 *(undefined4 *)(*(int *)(param_1 + 8) + 0x98);
          } while (uVar13 < local_c);
        }
        *(int *)(param_1 + 0x30) = local_34;
        *(uint *)(param_1 + 0x34) = (uint)(local_28 == (int *)0x0);
        iVar5 = FUN_005860f4(param_2,param_4,local_78,local_78,0,0);
        if (iVar5 < 0) goto LAB_0058a397;
        uVar13 = 0;
        if (local_c != 0) {
          do {
            iVar5 = uVar13 * 4;
            uVar13 = uVar13 + 1;
            *(undefined4 *)
             (*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + *(int *)(local_78 + iVar5) * 4) + 4)
                 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x98);
          } while (uVar13 < local_c);
        }
        *(undefined4 *)(param_1 + 0x30) = local_4c;
        *(undefined4 *)(param_1 + 0x34) = local_50;
        iVar5 = FUN_0058472c(piStack_74,local_c);
        if (iVar5 < 0) goto LAB_0058a397;
        iVar5 = FUN_005860f4(param_2,uVar11 | 0x20700000,piStack_74,local_7c,local_78,0);
      }
      else {
        iVar5 = FUN_005882c9(param_2,piStack_74,local_78,local_7c,local_80,uVar11);
      }
      if (iVar5 < 0) goto LAB_0058a397;
      param_4 = (int *)0x0;
      if (local_8 != (int *)0x0) {
        uVar11 = (int)local_20 - (int)local_1c;
        piVar7 = piStack_74;
        local_2c = uVar11;
        do {
          if (local_1c[(int)param_4] != *(int *)((int)(local_1c + (int)param_4) + uVar11)) {
            iVar5 = *(int *)(*(int *)(param_1 + 8) + 0x14);
            iVar2 = *(int *)(iVar5 + *piVar7 * 4);
            iVar3 = *(int *)(*(int *)(param_1 + 0x18) + (int)param_4 * 4);
            if (iVar3 != -1) {
              FUN_005975bb(*(undefined4 *)(iVar5 + iVar3 * 4));
            }
            *(int *)(*(int *)(param_1 + 0x18) + (int)param_4 * 4) = *piVar7;
            *(int **)(iVar2 + 0x30) = param_4;
            piVar7 = piVar7 + 1;
            uVar11 = local_2c;
          }
          param_4 = (int *)((int)param_4 + 1);
        } while (param_4 < local_8);
      }
    }
  }
  if ((local_44 == 0) || (local_40 == 0)) {
    uVar8 = 0;
  }
  else {
    uVar8 = 1;
  }
  *(undefined4 *)(param_1 + 0x54) = uVar8;
  if (((local_58 == 0) || ((local_3c == 0 && (local_40 == 0)))) &&
     ((local_3c == 0 || ((local_58 == 0 && (local_44 == 0)))))) {
    uVar8 = 0;
  }
  else {
    uVar8 = 1;
  }
  *(undefined4 *)(param_1 + 0x50) = uVar8;
  if (local_58 == 0) {
LAB_0058a367:
    if (local_3c == 0) goto LAB_0058a397;
LAB_0058a36c:
    if ((local_58 != 0) || (local_44 != 0)) goto LAB_0058a397;
  }
  else {
    if (local_3c != 0) goto LAB_0058a36c;
    if (local_40 != 0) goto LAB_0058a367;
  }
  FUN_0058601f(param_1,param_2,0xdac,"asymetric returns from if statements not yet implemented");
LAB_0058a397:
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_10);
}



// --- FUN_0058a3e1 @ 0058a3e1 (3567 bytes) ---

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall
FUN_0058a3e1(int param_1,undefined4 param_2,double *param_3,int param_4,double *param_5,uint param_6
            )

{
  double dVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  double *pdVar8;
  undefined4 *puVar9;
  double *pdVar10;
  undefined4 *puVar11;
  bool bVar12;
  undefined8 uVar13;
  double local_cc;
  double local_c4;
  double local_bc;
  double local_b4;
  double local_ac;
  double local_a4;
  undefined4 local_9c;
  undefined4 local_98;
  int local_94;
  undefined4 local_90;
  double local_8c;
  int local_84;
  int local_80 [3];
  undefined4 local_74;
  uint local_70;
  uint local_6c;
  int *local_68;
  int *local_64 [4];
  int local_54;
  int local_50;
  int *local_4c;
  int local_48;
  int local_44;
  int local_40;
  uint local_3c;
  int local_38;
  double *local_34;
  double *local_30;
  undefined4 *local_2c;
  uint local_28;
  undefined4 local_24;
  undefined4 *local_20;
  double *local_1c;
  uint local_18;
  double *local_14;
  int local_10;
  double *local_c;
  double *local_8;
  
  local_80[2] = *(undefined4 *)(param_1 + 0x30);
  local_74 = *(undefined4 *)(param_1 + 0x34);
  local_9c = *(undefined4 *)(param_1 + 0x68);
  local_98 = *(undefined4 *)(param_1 + 0x6c);
  local_84 = 0;
  local_3c = (uint)(param_3 != (double *)0x0);
  local_2c = (undefined4 *)0x0;
  local_20 = (undefined4 *)0x0;
  local_30 = (double *)0x0;
  local_34 = (double *)0x0;
  iVar4 = *(int *)(param_1 + 8);
  if (*(uint *)(iVar4 + 0x5c) <= *(uint *)(param_1 + 0x44)) {
    return 0x80004005;
  }
  *(uint *)(param_1 + 0x44) = *(uint *)(param_1 + 0x44) + 1;
  local_6c = *(uint *)(iVar4 + 8);
  local_1c = *(double **)(iVar4 + 0xc);
  local_8 = *(double **)(*(int *)(param_1 + 4) + 0x18);
  local_68 = (int *)FUN_00401370();
  if (((local_68 != (int *)0x0) &&
      (local_2c = (undefined4 *)FUN_00401370(), local_2c != (undefined4 *)0x0)) &&
     (local_20 = (undefined4 *)FUN_00401370(), local_20 != (undefined4 *)0x0)) {
    local_14 = (double *)((int)local_8 << 4);
    local_30 = (double *)FUN_00401370();
    if ((local_30 != (double *)0x0) &&
       (local_34 = (double *)FUN_00401370(), local_34 != (double *)0x0)) {
      pdVar10 = (double *)0x0;
      if (local_8 != (double *)0x0) {
        param_3 = local_30;
        do {
          iVar4 = *(int *)((int)pdVar10 * 4 + *(int *)(param_1 + 0x18));
          if ((iVar4 == -1) || (iVar4 = FUN_00584a90(iVar4,param_3), iVar4 < 0)) {
            *param_3 = *(double *)(param_1 + 0xa0);
            param_3[1] = *(double *)(param_1 + 0xa8);
          }
          iVar4 = *(int *)((int)pdVar10 * 4 + *(int *)(param_1 + 0x18));
          if ((iVar4 == -1) ||
             (puVar2 = *(uint **)(*(int *)(*(int *)(param_1 + 8) + 0x14) + iVar4 * 4),
             *(uint *)(*(int *)(param_1 + 8) + 0x74) == puVar2[1])) {
            local_2c[(int)pdVar10] = 0x1f;
          }
          else {
            local_2c[(int)pdVar10] = *puVar2 & 0x1f;
          }
          param_3 = param_3 + 2;
          pdVar10 = (double *)((int)pdVar10 + 1);
        } while (pdVar10 < local_8);
      }
      local_8c = 1.0;
      puVar9 = local_2c;
      puVar11 = local_20;
      for (uVar7 = (uint)local_8 & 0x3fffffff; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar11 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar11 = puVar11 + 1;
      }
      for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
        *(undefined1 *)puVar11 = *(undefined1 *)puVar9;
        puVar9 = (undefined4 *)((int)puVar9 + 1);
        puVar11 = (undefined4 *)((int)puVar11 + 1);
      }
      pdVar10 = local_30;
      pdVar8 = local_34;
      for (uVar7 = (uint)local_14 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pdVar8 = *(undefined4 *)pdVar10;
        pdVar10 = (double *)((int)pdVar10 + 4);
        pdVar8 = (double *)((int)pdVar8 + 4);
      }
      for (uVar7 = (uint)local_14 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined1 *)pdVar8 = *(undefined1 *)pdVar10;
        pdVar10 = (double *)((int)pdVar10 + 1);
        pdVar8 = (double *)((int)pdVar8 + 1);
      }
      local_24 = *(undefined4 *)(param_1 + 0x20);
      local_80[0] = -1;
      local_80[1] = 0xffffffff;
      local_10 = 1;
      local_38 = 1;
      local_28 = *(uint *)(*(int *)(param_1 + 8) + 0x68);
      if (local_28 == 0) {
        local_28 = 0xff;
      }
      local_18 = 0;
      if (local_28 != 0) {
        do {
          *(uint *)(param_1 + 0x68) = local_18;
          local_70 = local_18 + 1;
          *(uint *)(param_1 + 0x6c) = local_70;
          if ((param_5 != (double *)0x0) && (local_3c != 0)) {
            iVar4 = FUN_00592797(param_5,0);
            if (iVar4 < 0) goto LAB_0058b1c2;
            if (*(int *)(param_1 + 0x5c) != 0) break;
            if ((*(int *)(param_1 + 0x50) != 0) || (*(int *)(param_1 + 0x54) != 0))
            goto LAB_0058b1c2;
          }
          piVar6 = *(int **)(param_1 + 0x18);
          piVar5 = local_68;
          for (uVar7 = (uint)local_8 & 0x3fffffff; uVar7 != 0; uVar7 = uVar7 - 1) {
            *piVar5 = *piVar6;
            piVar6 = piVar6 + 1;
            piVar5 = piVar5 + 1;
          }
          for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
            *(char *)piVar5 = (char)*piVar6;
            piVar6 = (int *)((int)piVar6 + 1);
            piVar5 = (int *)((int)piVar5 + 1);
          }
          param_3 = (double *)0xffffffff;
          if (param_4 != 0) {
            param_3 = (double *)0xffffffff;
            iVar4 = FUN_00593750(param_4,&param_3,0);
            if ((iVar4 < 0) ||
               (iVar4 = FUN_005860f4(param_4,0x20500001,&local_24,&local_24,&param_3,0x17),
               iVar4 < 0)) goto LAB_0058b1c2;
            if (*(int *)(param_1 + 0x5c) != 0) break;
            if ((*(int *)(param_1 + 0x50) != 0) || (*(int *)(param_1 + 0x54) != 0))
            goto LAB_0058b1c2;
          }
          iVar4 = FUN_00585efe(local_24,&local_8c);
          if ((iVar4 < 0) || ((NAN(_DAT_00c45c28) || NAN(local_8c)) != (_DAT_00c45c28 == local_8c)))
          {
            local_c = (double *)0x0;
            if (local_8 != (double *)0x0) {
              pdVar10 = (double *)(param_6 - (int)local_20);
              pdVar8 = local_34;
              local_14 = pdVar10;
              do {
                puVar2 = local_20 + (int)local_c;
                iVar4 = *(int *)(*(int *)(param_1 + 0x18) + (int)local_c * 4);
                if (*(int *)((int)puVar2 + (int)pdVar10) != iVar4) {
                  if ((*(double *)(param_1 + 0xa8) < *pdVar8) ||
                     (pdVar8[1] < *(double *)(param_1 + 0xa0) !=
                      (NAN(pdVar8[1]) || NAN(*(double *)(param_1 + 0xa0))))) {
                    iVar4 = FUN_00584a90(iVar4,&local_bc);
                    if (iVar4 < 0) {
                      *pdVar8 = *(double *)(param_1 + 0xa0);
                      dVar1 = *(double *)(param_1 + 0xa8);
                    }
                    else {
                      if (local_bc < *pdVar8) {
                        *pdVar8 = local_bc;
                      }
                      dVar1 = local_b4;
                      if (pdVar8[1] < local_b4 == (NAN(pdVar8[1]) || NAN(local_b4)))
                      goto LAB_0058a7cf;
                    }
                    pdVar8[1] = dVar1;
                  }
LAB_0058a7cf:
                  *puVar2 = *puVar2 & **(uint **)(*(int *)(*(int *)(param_1 + 8) + 0x14) +
                                                 *(int *)(*(int *)(param_1 + 0x18) +
                                                         (int)local_c * 4) * 4);
                  pdVar10 = local_14;
                }
                local_c = (double *)((int)local_c + 1);
                pdVar8 = pdVar8 + 2;
              } while (local_c < local_8);
            }
          }
          else {
            pdVar10 = (double *)0x0;
            if (local_8 != (double *)0x0) {
              pdVar8 = (double *)(param_6 - (int)local_20);
              local_c = local_34;
              local_14 = pdVar8;
              do {
                puVar9 = local_20 + (int)pdVar10;
                iVar4 = *(int *)(*(int *)(param_1 + 0x18) + (int)pdVar10 * 4);
                if (*(int *)((int)puVar9 + (int)pdVar8) != iVar4) {
                  iVar4 = FUN_00584a90(iVar4,local_c);
                  if (iVar4 < 0) {
                    *local_c = *(double *)(param_1 + 0xa0);
                    local_c[1] = *(double *)(param_1 + 0xa8);
                  }
                  *puVar9 = **(undefined4 **)
                              (*(int *)(*(int *)(param_1 + 8) + 0x14) +
                              *(int *)(*(int *)(param_1 + 0x18) + (int)pdVar10 * 4) * 4);
                  pdVar8 = local_14;
                }
                local_c = local_c + 2;
                pdVar10 = (double *)((int)pdVar10 + 1);
              } while (pdVar10 < local_8);
            }
          }
          if (param_3 != (double *)0xffffffff) {
            iVar4 = FUN_00584a90(param_3,&local_cc);
            if (-1 < iVar4) {
              if (((NAN(_DAT_00c45c28) || NAN(local_cc)) != (_DAT_00c45c28 == local_cc)) &&
                 ((NAN(_DAT_00c45c28) || NAN(local_c4)) != (_DAT_00c45c28 == local_c4))) break;
              if ((local_cc <= 0.0) && (!NAN(local_c4) && 0.0 < local_c4 != (local_c4 == 0.0))) {
                local_10 = 0;
              }
            }
            *(undefined8 *)
             (*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + (int)param_3 * 4) + 0x20) =
                 0x3ff0000000000000;
            *(undefined8 *)
             (*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + (int)param_3 * 4) + 0x28) =
                 0x3ff0000000000000;
          }
          if (local_8 != (double *)0x0) {
            iVar4 = param_6 - (int)local_68;
            local_c = (double *)((int)local_2c - (int)local_68);
            local_14 = local_8;
            pdVar10 = local_30;
            piVar6 = local_68;
            local_94 = iVar4;
            do {
              if (*(int *)(iVar4 + (int)piVar6) != *piVar6) {
                if ((*(double *)(param_1 + 0xa8) < *pdVar10) ||
                   (pdVar10[1] < *(double *)(param_1 + 0xa0) !=
                    (NAN(pdVar10[1]) || NAN(*(double *)(param_1 + 0xa0))))) {
                  iVar4 = FUN_00584a90(*piVar6,&local_ac);
                  if (iVar4 < 0) {
                    *pdVar10 = *(double *)(param_1 + 0xa0);
                    dVar1 = *(double *)(param_1 + 0xa8);
                  }
                  else {
                    if (local_ac < *pdVar10) {
                      *pdVar10 = local_ac;
                    }
                    dVar1 = local_a4;
                    if (pdVar10[1] < local_a4 == (NAN(pdVar10[1]) || NAN(local_a4)))
                    goto LAB_0058a932;
                  }
                  pdVar10[1] = dVar1;
                }
LAB_0058a932:
                *(uint *)((int)local_c + (int)piVar6) =
                     *(uint *)((int)local_c + (int)piVar6) &
                     **(uint **)(*(int *)(*(int *)(param_1 + 8) + 0x14) + *piVar6 * 4);
                iVar4 = local_94;
              }
              pdVar10 = pdVar10 + 2;
              piVar6 = piVar6 + 1;
              local_14 = (double *)((int)local_14 + -1);
            } while (local_14 != (double *)0x0);
          }
          if (local_38 != 0) {
            if ((local_10 == 0) &&
               (iVar4 = FUN_005892ed(param_3,local_18,local_80,local_80 + 1), iVar4 != 0)) {
              local_38 = 1;
            }
            else {
              local_38 = 0;
            }
          }
          if ((param_5 != (double *)0x0) && (local_3c == 0)) {
            iVar4 = FUN_00592797(param_5,0);
            if (iVar4 < 0) goto LAB_0058b1c2;
            if (*(int *)(param_1 + 0x5c) != 0) break;
            if ((*(int *)(param_1 + 0x50) != 0) || (*(int *)(param_1 + 0x54) != 0))
            goto LAB_0058b1c2;
          }
          local_18 = local_70;
        } while (local_70 < local_28);
        pdVar10 = local_1c;
        if (1 < local_18) {
          if (local_18 < local_28) {
            if ((*(int *)(param_1 + 0x60) != 0) || ((*(byte *)(param_1 + 0x15) & 2) != 0))
            goto LAB_0058b1c2;
            if (*(int *)(param_1 + 0x5c) == 0) {
              local_38 = 0;
            }
          }
          if ((local_10 == 0) && (local_38 == 0)) {
            if ((*(byte *)(*(int *)(param_1 + 8) + 0x70) & 4) == 0) goto LAB_0058b1c2;
            pdVar8 = local_1c;
            if (local_1c < *(double **)(*(int *)(param_1 + 8) + 0xc)) {
              do {
                iVar4 = FUN_00597006();
                if (iVar4 != 0) goto LAB_0058b1c2;
                pdVar8 = (double *)((int)pdVar8 + 1);
              } while (pdVar8 < *(double **)(*(int *)(param_1 + 8) + 0xc));
            }
          }
          if (*(int *)(param_1 + 0x5c) != 0) {
            local_18 = local_28;
            *(undefined4 *)(param_1 + 0x5c) = 0;
          }
          if (((local_18 != local_28) || (iVar4 = FUN_00585efe(local_24,&local_8c), iVar4 < 0)) ||
             ((NAN(_DAT_00c45c28) || NAN(local_8c)) != (_DAT_00c45c28 == local_8c))) {
            if (((local_18 < local_28) && (local_10 != 0)) && ((*(byte *)(param_1 + 0x15) & 4) == 0)
               ) {
              pdVar8 = *(double **)(*(int *)(param_1 + 8) + 0xc);
              if (pdVar10 < pdVar8) {
                puVar9 = (undefined4 *)(*(int *)(*(int *)(param_1 + 8) + 0x18) + (int)pdVar10 * 4);
                do {
                  uVar7 = *(uint *)*puVar9 & 0xfff00000;
                  if (uVar7 < 0x20100001) {
                    if (((((uVar7 != 0x20100000) && (uVar7 != 0)) && (uVar7 != 0x10000000)) &&
                        ((uVar7 != 0x10100000 && (uVar7 != 0x10200000)))) && (uVar7 != 0x10400000))
                    {
                      bVar12 = uVar7 == 0x20000000;
LAB_0058ab24:
                      if (!bVar12) break;
                    }
                  }
                  else if (((uVar7 != 0x20200000) && (uVar7 != 0x20300000)) &&
                          ((uVar7 != 0x20400000 && (uVar7 != 0x20500000)))) {
                    bVar12 = uVar7 == 0x30000000;
                    goto LAB_0058ab24;
                  }
                  pdVar10 = (double *)((int)pdVar10 + 1);
                  puVar9 = puVar9 + 1;
                } while (pdVar10 < *(double **)(*(int *)(param_1 + 8) + 0xc));
              }
              if (pdVar10 == pdVar8) goto LAB_0058b1c2;
            }
            pdVar10 = (double *)0x0;
            iVar4 = 0;
            if (local_8 != (double *)0x0) {
              do {
                iVar3 = *(int *)(param_6 + (int)pdVar10 * 4);
                if ((iVar3 != -1) &&
                   (*(int *)(*(int *)(param_1 + 0x18) + (int)pdVar10 * 4) != iVar3)) {
                  iVar4 = iVar4 + 1;
                }
                pdVar10 = (double *)((int)pdVar10 + 1);
              } while (pdVar10 < local_8);
            }
            local_84 = FUN_00401370();
            if (local_84 != 0) {
              uVar13 = FUN_0058472c(local_84,iVar4 * 9);
              piVar6 = (int *)((ulonglong)uVar13 >> 0x20);
              if (-1 < (int)uVar13) {
                uVar7 = 0;
                do {
                  local_64[uVar7] = piVar6;
                  uVar7 = uVar7 + 1;
                  piVar6 = piVar6 + iVar4;
                } while (uVar7 < 9);
                param_3 = (double *)0x0;
                local_c = (double *)0x0;
                if (local_8 != (double *)0x0) {
                  local_10 = (int)local_64[0] - (int)local_64[2];
                  local_14 = (double *)((int)local_64[2] - (int)local_64[1]);
                  piVar6 = local_64[1];
                  do {
                    piVar5 = (int *)(param_6 + (int)local_c * 4);
                    if ((*piVar5 != -1) &&
                       (*(int *)((int)local_c * 4 + *(int *)(param_1 + 0x18)) != *piVar5)) {
                      *(double **)((int)local_14 + (int)piVar6 + local_10) = local_c;
                      *piVar6 = *piVar5;
                      *(int *)((int)local_14 + (int)piVar6) = *piVar5;
                      if ((*piVar5 == -1) ||
                         (*(int *)(*(int *)(param_1 + 8) + 0x74) ==
                          *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + *piVar5 * 4) +
                                  4))) {
                        *piVar6 = *(int *)(param_1 + 0x24);
                      }
                      param_3 = (double *)((int)param_3 + 1);
                      piVar6 = piVar6 + 1;
                    }
                    local_c = (double *)((int)local_c + 1);
                  } while (local_c < local_8);
                }
                FUN_00585f81(local_6c,local_1c,param_6);
                param_6 = local_18;
                dVar1 = (double)(int)local_18;
                *(undefined4 *)(param_1 + 0x68) = 0;
                *(uint *)(param_1 + 0x6c) = local_18;
                if ((int)local_18 < 0) {
                  dVar1 = dVar1 + _DAT_00c45500;
                }
                local_90 = FUN_005979d3(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,dVar1);
                local_40 = -1;
                iVar4 = FUN_005860f4(param_2,0x11100001,&local_40,&local_90,0,0);
                if (-1 < iVar4) {
                  *(undefined4 *)
                   (*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + local_40 * 4) + 4) =
                       *(undefined4 *)(*(int *)(param_1 + 8) + 0xa4);
                  *(int *)(param_1 + 0x30) = local_40;
                  param_6 = (uint)param_3 & 0xfffff;
                  *(undefined4 *)(param_1 + 0x34) = 1;
                  iVar4 = FUN_005860f4(param_2,param_6 | 0x11200000,local_64[2],local_64[1],0,0);
                  if ((-1 < iVar4) &&
                     (iVar4 = FUN_005860f4(param_2,param_6 | 0x11300000,local_44,local_64[2],0,0),
                     -1 < iVar4)) {
                    if (param_3 != (double *)0x0) {
                      local_10 = (int)local_64[0] - (int)local_64[2];
                      local_70 = local_44 - (int)local_64[2];
                      local_1c = param_3;
                      piVar6 = local_64[2];
                      do {
                        puVar2 = *(uint **)(*(int *)(*(int *)(param_1 + 8) + 0x14) + *piVar6 * 4);
                        pdVar10 = local_30 + *(int *)(local_10 + (int)piVar6) * 2;
                        if (*pdVar10 < pdVar10[1] != (*pdVar10 == pdVar10[1])) {
                          *(double *)(puVar2 + 8) = *pdVar10;
                          dVar1 = pdVar10[1];
                          *(byte *)((int)puVar2 + 1) = *(byte *)((int)puVar2 + 1) | 1;
                          local_6c = *puVar2;
                          *(double *)(puVar2 + 10) = dVar1;
                          if ((NAN(*pdVar10) || NAN(pdVar10[1])) != (*pdVar10 == pdVar10[1])) {
                            *puVar2 = local_6c | 0x80;
                          }
                        }
                        *puVar2 = *puVar2 | local_2c[*(int *)(local_10 + (int)piVar6)];
                        *(undefined4 *)
                         (*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + *piVar6 * 4) + 4) =
                             *(undefined4 *)(*(int *)(param_1 + 8) + 0x98);
                        piVar5 = (int *)(local_70 + (int)piVar6);
                        piVar6 = piVar6 + 1;
                        local_1c = (double *)((int)local_1c + -1);
                        *(undefined4 *)
                         (*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + *piVar5 * 4) + 4) =
                             *(undefined4 *)(*(int *)(param_1 + 8) + 0xac);
                      } while (local_1c != (double *)0x0);
                    }
                    if (((param_5 == (double *)0x0) || (local_3c == 0)) ||
                       (iVar4 = FUN_00592797(param_5,0), -1 < iVar4)) {
                      local_24 = 0xffffffff;
                      iVar4 = FUN_00593750(param_4,&local_24,0);
                      if (-1 < iVar4) {
                        if (param_3 != (double *)0x0) {
                          local_1c = param_3;
                          piVar6 = local_64[2];
                          do {
                            *piVar6 = *(int *)(*(int *)(param_1 + 0x18) +
                                              *(int *)(((int)local_64[0] - (int)local_64[2]) +
                                                      (int)piVar6) * 4);
                            piVar6 = piVar6 + 1;
                            local_1c = (double *)((int)local_1c + -1);
                          } while (local_1c != (double *)0x0);
                        }
                        iVar4 = FUN_00584a90(local_24,&local_ac);
                        if ((iVar4 < 0) ||
                           ((local_ac <= _DAT_00c45c28 &&
                            (local_a4 < _DAT_00c45c28 == (NAN(local_a4) || NAN(_DAT_00c45c28)))))) {
                          if ((local_18 < local_28) &&
                             ((*(byte *)(*(int *)(param_1 + 8) + 0x70) & 4) == 0))
                          goto LAB_0058b1c2;
                          local_10 = -1;
                          iVar4 = FUN_005860f4(param_2,0x11400001,&local_10,&local_24,0,0);
                          if (iVar4 < 0) goto LAB_0058b1c2;
                          *(undefined4 *)
                           (*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + local_10 * 4) + 4) =
                               *(undefined4 *)(*(int *)(param_1 + 8) + 0xa0);
                          *(int *)(param_1 + 0x30) = local_10;
                          *(undefined4 *)(param_1 + 0x34) = 1;
                          if (((param_5 != (double *)0x0) && (local_3c == 0)) &&
                             (iVar4 = FUN_00592797(param_5,0), iVar4 < 0)) goto LAB_0058b1c2;
                          if (param_3 != (double *)0x0) {
                            param_5 = param_3;
                            piVar6 = local_64[3];
                            do {
                              *piVar6 = *(undefined4 *)
                                         (*(int *)(param_1 + 0x18) +
                                         *(int *)(((int)local_64[0] - (int)local_64[3]) +
                                                 (int)piVar6) * 4);
                              piVar6 = piVar6 + 1;
                              param_5 = (double *)((int)param_5 + -1);
                            } while (param_5 != (double *)0x0);
                          }
                          param_5 = (double *)(param_6 | 0x10000000);
                          iVar4 = FUN_005860f4(param_2,param_5,local_54,local_64[3],0,0);
                          if (iVar4 < 0) goto LAB_0058b1c2;
                          pdVar10 = (double *)0x0;
                          if (param_3 != (double *)0x0) {
                            do {
                              iVar4 = (int)pdVar10 * 4;
                              pdVar10 = (double *)((int)pdVar10 + 1);
                              *(undefined4 *)
                               (*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) +
                                        *(int *)(local_54 + iVar4) * 4) + 4) =
                                   *(undefined4 *)(*(int *)(param_1 + 8) + 0x98);
                            } while (pdVar10 < param_3);
                          }
                          *(int *)(param_1 + 0x30) = local_10;
                          *(undefined4 *)(param_1 + 0x34) = 0;
                          iVar4 = FUN_005860f4(param_2,param_5,local_50,local_64[2],0,0);
                          if (iVar4 < 0) goto LAB_0058b1c2;
                          pdVar10 = (double *)0x0;
                          if (param_3 != (double *)0x0) {
                            do {
                              iVar4 = (int)pdVar10 * 4;
                              pdVar10 = (double *)((int)pdVar10 + 1);
                              *(undefined4 *)
                               (*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) +
                                        *(int *)(local_50 + iVar4) * 4) + 4) =
                                   *(undefined4 *)(*(int *)(param_1 + 8) + 0x98);
                            } while (pdVar10 < param_3);
                          }
                          *(int *)(param_1 + 0x30) = local_40;
                          *(undefined4 *)(param_1 + 0x34) = 1;
                          iVar4 = FUN_005860f4(param_2,param_6 | 0x20800000,local_4c,local_54,
                                               local_50,0);
                          if (iVar4 < 0) goto LAB_0058b1c2;
                          pdVar10 = (double *)0x0;
                          if (param_3 != (double *)0x0) {
                            do {
                              piVar6 = local_4c + (int)pdVar10;
                              pdVar10 = (double *)((int)pdVar10 + 1);
                              *(undefined4 *)
                               (*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + *piVar6 * 4) + 4)
                                   = *(undefined4 *)(*(int *)(param_1 + 8) + 0x98);
                            } while (pdVar10 < param_3);
                          }
                        }
                        else {
                          if (((param_5 != (double *)0x0) && (local_3c == 0)) &&
                             (iVar4 = FUN_00592797(param_5,0), iVar4 < 0)) goto LAB_0058b1c2;
                          if (param_3 != (double *)0x0) {
                            param_5 = param_3;
                            piVar6 = local_4c;
                            do {
                              iVar4 = *(int *)(*(int *)(param_1 + 0x18) +
                                              *(int *)(((int)local_64[0] - (int)local_4c) +
                                                      (int)piVar6) * 4);
                              *piVar6 = iVar4;
                              if (iVar4 == -1) {
                                *piVar6 = *(int *)(param_1 + 0x24);
                              }
                              piVar6 = piVar6 + 1;
                              param_5 = (double *)((int)param_5 + -1);
                            } while (param_5 != (double *)0x0);
                            param_5 = (double *)0x0;
                          }
                        }
                        iVar4 = FUN_005860f4(param_2,param_6 | 0x10000000,local_4c,local_4c,0,0);
                        if (-1 < iVar4) {
                          pdVar10 = (double *)0x0;
                          if (param_3 != (double *)0x0) {
                            do {
                              piVar6 = local_4c + (int)pdVar10;
                              pdVar10 = (double *)((int)pdVar10 + 1);
                              *(undefined4 *)
                               (*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + *piVar6 * 4) + 4)
                                   = *(undefined4 *)(*(int *)(param_1 + 8) + 0x98);
                            } while (pdVar10 < param_3);
                          }
                          iVar4 = FUN_005860f4(param_2,param_6 | 0x20900000,local_48,local_4c,
                                               local_44,0);
                          if (-1 < iVar4) {
                            pdVar10 = (double *)0x0;
                            if (param_3 != (double *)0x0) {
                              do {
                                iVar4 = (int)pdVar10 * 4;
                                pdVar10 = (double *)((int)pdVar10 + 1);
                                *(undefined4 *)
                                 (*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) +
                                          *(int *)(local_48 + iVar4) * 4) + 4) =
                                     *(undefined4 *)(*(int *)(param_1 + 8) + 0x98);
                              } while (pdVar10 < param_3);
                            }
                            *(int *)(param_1 + 0x30) = local_80[2];
                            *(undefined4 *)(param_1 + 0x34) = local_74;
                            iVar4 = FUN_005860f4(param_2,param_6 | 0x11500000,local_64[2],local_48,0
                                                 ,0);
                            if (-1 < iVar4) {
                              if (param_3 != (double *)0x0) {
                                iVar4 = (int)local_64[2] - (int)local_64[0];
                                param_5 = param_3;
                                do {
                                  puVar2 = *(uint **)(*(int *)(*(int *)(param_1 + 8) + 0x14) +
                                                     *(int *)(iVar4 + (int)local_64[0]) * 4);
                                  pdVar10 = local_34 + *local_64[0] * 2;
                                  if (*pdVar10 < pdVar10[1] != (*pdVar10 == pdVar10[1])) {
                                    *(double *)(puVar2 + 8) = *pdVar10;
                                    dVar1 = pdVar10[1];
                                    *(byte *)((int)puVar2 + 1) = *(byte *)((int)puVar2 + 1) | 1;
                                    param_6 = *puVar2;
                                    *(double *)(puVar2 + 10) = dVar1;
                                    if ((NAN(*pdVar10) || NAN(pdVar10[1])) !=
                                        (*pdVar10 == pdVar10[1])) {
                                      *puVar2 = param_6 | 0x80;
                                    }
                                  }
                                  *puVar2 = *puVar2 | local_20[*local_64[0]];
                                  local_64[0] = local_64[0] + 1;
                                  param_5 = (double *)((int)param_5 + -1);
                                } while (param_5 != (double *)0x0);
                              }
                              if (((local_18 != 0) && (local_38 != 0)) &&
                                 ((*(int *)(param_1 + 0x50) == 0 && (*(int *)(param_1 + 0x54) == 0))
                                 )) {
                                FUN_005860f4(param_4,0x10000001,
                                             *(int *)(param_1 + 0x18) + local_80[0] * 4,local_80 + 1
                                             ,0,0);
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0058b1c2:
                    /* WARNING: Subroutine does not return */
  FUN_004013b0();
}



// --- FUN_0058b21f @ 0058b21f (1624 bytes) ---

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_0058b21f(int param_1,undefined4 param_2,double *param_3,int param_4,int param_5,int *param_6)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  double *pdVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *piVar8;
  double *pdVar9;
  undefined4 *puVar10;
  int *piVar11;
  double local_80;
  double local_78;
  double local_70;
  double local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  uint local_54;
  int *local_50;
  int local_4c [2];
  int *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  double *local_2c;
  undefined4 *local_28;
  double *local_24;
  int *local_20;
  uint local_1c;
  int *local_18;
  double *local_14;
  uint local_10;
  undefined4 *local_c;
  int *local_8;
  
  local_60 = *(undefined4 *)(param_1 + 0x58);
  local_3c = *(undefined4 *)(param_1 + 0x5c);
  local_50 = *(int **)(param_1 + 0x18);
  piVar8 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  local_10 = (int)piVar8 << 2;
  local_20 = (int *)0x0;
  local_14 = (double *)0x0;
  local_24 = (double *)0x0;
  local_c = (undefined4 *)0x0;
  local_28 = (undefined4 *)0x0;
  local_18 = piVar8;
  local_8 = (int *)FUN_00401370(local_10);
  if ((local_8 != (int *)0x0) && (local_20 = (int *)FUN_00401370(local_10), local_20 != (int *)0x0))
  {
    uVar6 = (int)piVar8 << 4;
    local_54 = uVar6;
    local_14 = (double *)FUN_00401370(uVar6);
    if ((local_14 != (double *)0x0) &&
       (((local_24 = (double *)FUN_00401370(uVar6), local_24 != (double *)0x0 &&
         (local_c = (undefined4 *)FUN_00401370(local_10), local_c != (undefined4 *)0x0)) &&
        (local_28 = (undefined4 *)FUN_00401370(local_10), local_28 != (undefined4 *)0x0)))) {
      *(undefined4 *)(param_1 + 0x5c) = 0;
      if (param_3 != (double *)0x0) {
        iVar3 = FUN_00592797(param_3,0);
        if (iVar3 < 0) goto LAB_0058b869;
        if (*(int *)(param_1 + 0x5c) != 0) {
          local_3c = 1;
        }
        if ((*(int *)(param_1 + 0x50) != 0) || (*(int *)(param_1 + 0x54) != 0)) goto LAB_0058b869;
      }
      piVar8 = *(int **)(param_1 + 0x18);
      piVar11 = local_8;
      for (uVar6 = local_10 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *piVar11 = *piVar8;
        piVar8 = piVar8 + 1;
        piVar11 = piVar11 + 1;
      }
      for (uVar6 = local_10 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(char *)piVar11 = (char)*piVar8;
        piVar8 = (int *)((int)piVar8 + 1);
        piVar11 = (int *)((int)piVar11 + 1);
      }
      piVar8 = *(int **)(param_1 + 0x18);
      piVar11 = param_6;
      for (uVar6 = local_10 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *piVar11 = *piVar8;
        piVar8 = piVar8 + 1;
        piVar11 = piVar11 + 1;
      }
      for (uVar6 = local_10 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(char *)piVar11 = (char)*piVar8;
        piVar8 = (int *)((int)piVar8 + 1);
        piVar11 = (int *)((int)piVar11 + 1);
      }
      piVar8 = (int *)0x0;
      if (local_18 != (int *)0x0) {
        param_3 = local_14;
        do {
          iVar3 = *(int *)((int)piVar8 * 4 + *(int *)(param_1 + 0x18));
          if ((iVar3 == -1) || (iVar3 = FUN_00584a90(iVar3,param_3), iVar3 < 0)) {
            *param_3 = *(double *)(param_1 + 0xa0);
            param_3[1] = *(double *)(param_1 + 0xa8);
          }
          iVar3 = *(int *)((int)piVar8 * 4 + *(int *)(param_1 + 0x18));
          if ((iVar3 == -1) ||
             (puVar1 = *(uint **)(*(int *)(*(int *)(param_1 + 8) + 0x14) + iVar3 * 4),
             *(uint *)(*(int *)(param_1 + 8) + 0x74) == puVar1[1])) {
            local_c[(int)piVar8] = 0x1f;
          }
          else {
            local_c[(int)piVar8] = *puVar1 & 0x1f;
          }
          param_3 = param_3 + 2;
          piVar8 = (int *)((int)piVar8 + 1);
        } while (piVar8 < local_18);
      }
      local_40 = *(undefined4 *)(param_1 + 0x20);
      local_38 = 0;
      local_4c[0] = -1;
      local_4c[1] = 0xffffffff;
      local_1c = 0;
      local_34 = 1;
      local_30 = local_40;
      do {
        local_5c = *(undefined4 *)(*(int *)(param_1 + 8) + 8);
        local_58 = *(undefined4 *)(*(int *)(param_1 + 8) + 0xc);
        piVar8 = local_8;
        piVar11 = local_20;
        for (uVar6 = local_10 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *piVar11 = *piVar8;
          piVar8 = piVar8 + 1;
          piVar11 = piVar11 + 1;
        }
        for (uVar6 = local_10 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(char *)piVar11 = (char)*piVar8;
          piVar8 = (int *)((int)piVar8 + 1);
          piVar11 = (int *)((int)piVar11 + 1);
        }
        pdVar5 = local_14;
        pdVar9 = local_24;
        for (uVar6 = local_54 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)pdVar9 = *(undefined4 *)pdVar5;
          pdVar5 = (double *)((int)pdVar5 + 4);
          pdVar9 = (double *)((int)pdVar9 + 4);
        }
        param_3 = (double *)0xffffffff;
        for (uVar6 = local_54 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined1 *)pdVar9 = *(undefined1 *)pdVar5;
          pdVar5 = (double *)((int)pdVar5 + 1);
          pdVar9 = (double *)((int)pdVar9 + 1);
        }
        puVar7 = local_c;
        puVar10 = local_28;
        for (uVar6 = local_10 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *puVar10 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar10 = puVar10 + 1;
        }
        for (uVar6 = local_10 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined1 *)puVar10 = *(undefined1 *)puVar7;
          puVar7 = (undefined4 *)((int)puVar7 + 1);
          puVar10 = (undefined4 *)((int)puVar10 + 1);
        }
        if (param_4 != 0) {
          param_3 = (double *)0xffffffff;
          *(int **)(param_1 + 0x18) = local_8;
          *(undefined4 *)(param_1 + 0x50) = 0;
          *(undefined4 *)(param_1 + 0x54) = 0;
          iVar3 = FUN_00593750(param_4,&param_3,0);
          if ((iVar3 < 0) ||
             (iVar3 = FUN_005860f4(param_4,0x20500001,&local_40,&local_40,&param_3,0x17), iVar3 < 0)
             ) goto LAB_0058b869;
          param_3 = (double *)0xffffffff;
          *(int **)(param_1 + 0x18) = param_6;
          *(undefined4 *)(param_1 + 0x50) = 0;
          *(undefined4 *)(param_1 + 0x54) = 0;
          iVar3 = FUN_00593750(param_4,&param_3,0);
          if ((iVar3 < 0) ||
             (iVar3 = FUN_005860f4(param_4,0x20500001,&local_30,&local_30,&param_3,0x17), iVar3 < 0)
             ) goto LAB_0058b869;
          if ((*(int *)(param_1 + 0x58) == 0) &&
             ((*(int *)(param_1 + 0x50) != 0 || (*(int *)(param_1 + 0x54) != 0)))) break;
          *(undefined4 *)(param_1 + 0x50) = 0;
          *(undefined4 *)(param_1 + 0x54) = 0;
        }
        iVar3 = FUN_00584a90(local_30,&local_70);
        if (iVar3 < 0) {
          local_70 = *(double *)(param_1 + 0xa8);
          local_68 = *(double *)(param_1 + 0xa0);
        }
        if ((_DAT_00c45c28 < local_70) ||
           (local_68 < _DAT_00c45c28 != (NAN(local_68) || NAN(_DAT_00c45c28)))) {
          local_38 = 1;
        }
        if (local_18 != (int *)0x0) {
          local_2c = local_14;
          iVar3 = (int)local_c - (int)param_6;
          local_44 = local_18;
          piVar8 = param_6;
          do {
            if (*piVar8 != -1) {
              iVar4 = FUN_00584a90(*piVar8,&local_80);
              if (iVar4 < 0) {
                local_80 = *(double *)(param_1 + 0xa0);
                local_78 = *(double *)(param_1 + 0xa8);
              }
              if (local_38 == 0) {
                if (local_80 < *local_2c) {
                  *local_2c = local_80;
                }
                if (local_2c[1] < local_78) {
                  local_2c[1] = local_78;
                }
                puVar1 = (uint *)(iVar3 + (int)piVar8);
                *puVar1 = *puVar1 & **(uint **)(*(int *)(*(int *)(param_1 + 8) + 0x14) + *piVar8 * 4
                                               );
              }
              else {
                *local_2c = local_80;
                local_2c[1] = local_78;
                *(uint *)(iVar3 + (int)piVar8) =
                     **(uint **)(*(int *)(*(int *)(param_1 + 8) + 0x14) + *piVar8 * 4) & 0x1f;
              }
            }
            local_2c = local_2c + 2;
            piVar8 = piVar8 + 1;
            local_44 = (int *)((int)local_44 + -1);
          } while (local_44 != (int *)0x0);
          local_44 = (int *)0x0;
        }
        if (((NAN(_DAT_00c45c28) || NAN(local_70)) != (_DAT_00c45c28 == local_70)) &&
           ((NAN(_DAT_00c45c28) || NAN(local_68)) != (_DAT_00c45c28 == local_68))) break;
        if ((local_70 <= 0.0) && (!NAN(local_68) && 0.0 < local_68 != (local_68 == 0.0))) {
          *(undefined4 *)(param_1 + 0x58) = 1;
        }
        if (local_34 != 0) {
          if (local_38 == 0) {
            iVar3 = FUN_005892ed(param_3,local_1c,local_4c,local_4c + 1);
            local_34 = 1;
            if (iVar3 != 0) goto LAB_0058b67b;
          }
          local_34 = 0;
        }
LAB_0058b67b:
        if (local_18 != (int *)0x0) {
          local_2c = (double *)((int)local_8 - (int)param_6);
          local_44 = local_18;
          piVar8 = param_6;
          do {
            if (*(int *)((int)local_2c + (int)piVar8) != *piVar8) {
              iVar3 = *(int *)(*(int *)(param_1 + 8) + 0x14);
              puVar1 = *(uint **)(iVar3 + *(int *)((int)local_2c + (int)piVar8) * 4);
              puVar2 = *(uint **)(iVar3 + *piVar8 * 4);
              *(ushort *)puVar1 = (ushort)*puVar1 & 0xfe60;
              *puVar1 = *puVar2 & 0x19f | *puVar1;
              *(undefined8 *)(puVar1 + 8) = *(undefined8 *)(puVar2 + 8);
              *(undefined8 *)(puVar1 + 10) = *(undefined8 *)(puVar2 + 10);
            }
            piVar8 = piVar8 + 1;
            local_44 = (int *)((int)local_44 + -1);
          } while (local_44 != (int *)0x0);
        }
        if (param_5 != 0) {
          *(int **)(param_1 + 0x18) = local_8;
          *(undefined4 *)(param_1 + 0x50) = 0;
          *(undefined4 *)(param_1 + 0x54) = 0;
          iVar3 = FUN_005896a2(param_4,local_30,param_5,0);
          if (iVar3 < 0) goto LAB_0058b869;
          *(int **)(param_1 + 0x18) = param_6;
          *(undefined4 *)(param_1 + 0x50) = 0;
          *(undefined4 *)(param_1 + 0x54) = 0;
          iVar3 = FUN_00592797(param_5,0);
          if (iVar3 < 0) goto LAB_0058b869;
          if ((*(int *)(param_1 + 0x58) == 0) &&
             ((*(int *)(param_1 + 0x50) != 0 || (*(int *)(param_1 + 0x54) != 0)))) break;
          *(undefined4 *)(param_1 + 0x50) = 0;
          *(undefined4 *)(param_1 + 0x54) = 0;
        }
        puVar7 = local_c;
        pdVar5 = local_14;
        piVar8 = local_20;
        if (*(int *)(param_1 + 0x5c) != 0) {
          local_20 = local_8;
          local_14 = local_24;
          local_24 = pdVar5;
          local_8 = piVar8;
          local_c = local_28;
          local_28 = puVar7;
          FUN_00585f81(local_5c,local_58,piVar8);
          *(undefined4 *)(param_1 + 0x4c) = 0;
          *(undefined4 *)(param_1 + 0x50) = 0;
          *(undefined4 *)(param_1 + 0x54) = 0;
          if (local_1c == 0) {
            local_3c = 1;
          }
          break;
        }
        local_1c = local_1c + 1;
      } while (local_1c < 0x400);
      if (local_1c == 0x400) {
        FUN_0058601f(param_1,param_2,0xdb7,
                     "loop does not appear to terminate in a timely manner (%d iterations)",0x400);
      }
      else {
        if (local_18 != (int *)0x0) {
          param_6 = local_18;
          pdVar5 = local_14;
          piVar8 = local_8;
          do {
            if (*piVar8 != -1) {
              puVar1 = *(uint **)(*(int *)(*(int *)(param_1 + 8) + 0x14) + *piVar8 * 4);
              *(double *)(puVar1 + 8) = *pdVar5;
              *(double *)(puVar1 + 10) = pdVar5[1];
              *puVar1 = *(uint *)(((int)local_c - (int)local_8) + (int)piVar8) | 0x180;
            }
            pdVar5 = pdVar5 + 2;
            piVar8 = piVar8 + 1;
            param_6 = (int *)((int)param_6 + -1);
          } while (param_6 != (int *)0x0);
        }
        uVar6 = local_10 >> 2;
        *(int **)(param_1 + 0x18) = local_50;
        piVar8 = local_8;
        piVar11 = local_50;
        for (; uVar6 != 0; uVar6 = uVar6 - 1) {
          *piVar11 = *piVar8;
          piVar8 = piVar8 + 1;
          piVar11 = piVar11 + 1;
        }
        for (uVar6 = local_10 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(char *)piVar11 = (char)*piVar8;
          piVar8 = (int *)((int)piVar8 + 1);
          piVar11 = (int *)((int)piVar11 + 1);
        }
        if ((((local_1c != 0) && (local_34 != 0)) && (*(int *)(param_1 + 0x50) == 0)) &&
           (*(int *)(param_1 + 0x54) == 0)) {
          FUN_005860f4(param_4,0x10000001,*(int *)(param_1 + 0x18) + local_4c[0] * 4,local_4c + 1,0,
                       0);
        }
      }
    }
  }
LAB_0058b869:
  *(int **)(param_1 + 0x18) = local_50;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_8);
}



// --- FUN_0059163b @ 0059163b (4142 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall
FUN_0059163b(int param_1,int *param_2,int *param_3,uint param_4,int *param_5,uint param_6,
            uint param_7,uint *param_8,uint *param_9)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  undefined4 *puVar4;
  double dVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  int local_6c [3];
  undefined4 *local_60;
  int local_5c;
  int *local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 *local_48;
  int local_44;
  int local_40;
  undefined4 local_3c;
  undefined8 local_38;
  undefined8 local_30;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  int *local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  if (param_6 == 0) {
LAB_0059183f:
    uVar10 = 0xc7680800000db0;
    goto LAB_00591d64;
  }
  local_8 = 0;
  if (param_4 == 0) {
    local_c = 1;
  }
  else {
    local_c = param_6 / param_4;
  }
  iVar6 = FUN_00584a90(*param_8,&local_38);
  if (-1 < iVar6) {
    if (local_38 < _DAT_00c45c28 == (NAN(local_38) || NAN(_DAT_00c45c28))) {
      if (_DAT_00c45c28 < local_38) {
        local_38 = local_38 + *(double *)(param_1 + 0xb0);
      }
      else {
        local_38 = 0.0;
      }
    }
    else {
      local_38 = local_38 - *(double *)(param_1 + 0xb0);
    }
    if (local_30 < _DAT_00c45c28 == (NAN(local_30) || NAN(_DAT_00c45c28))) {
      if (_DAT_00c45c28 < local_30) {
        local_30 = local_30 + *(double *)(param_1 + 0xb0);
      }
      else {
        local_30 = 0.0;
      }
    }
    else {
      local_30 = local_30 - *(double *)(param_1 + 0xb0);
    }
    iVar6 = FUN_004f6309(local_38);
    if ((iVar6 == 0) || (local_38 < _DAT_00c45c28)) {
      local_8 = 0;
    }
    else {
      local_8 = FUN_004dcc66();
    }
    if ((local_30 < _DAT_00c45c28 != (NAN(local_30) || NAN(_DAT_00c45c28))) ||
       (param_6 <= local_8 * param_4)) {
      if (*(int *)(param_1 + 0x58) != 0) {
        *(undefined4 *)(param_1 + 0x5c) = 1;
        if (param_3 == (int *)0x0) {
          return 0;
        }
        goto code_r0x00591838;
      }
      goto LAB_0059183f;
    }
    iVar6 = FUN_004f6309(local_30);
    if (iVar6 == 0) {
      iVar6 = local_c - 1;
    }
    else {
      iVar6 = FUN_004dcc66();
    }
    if (iVar6 + 1U < local_c) {
      local_c = iVar6 + 1U;
    }
  }
  if (param_3 == (int *)0x0) {
    return 0;
  }
  if ((param_9 == (uint *)0x0) && (iVar6 = FUN_005891df(param_7,param_5,param_6), iVar6 < 0)) {
    return iVar6;
  }
  param_7 = 0xffffffff;
  uVar9 = 0;
  local_14 = 0;
  if (param_6 != 0) {
    do {
      uVar8 = *(uint *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x10) +
                                *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) +
                                                 param_5[uVar9] * 4) + 4) * 4) + 4);
      local_14 = local_14 | uVar8;
      param_7 = param_7 & uVar8;
      uVar9 = uVar9 + 1;
    } while (uVar9 < param_6);
  }
  local_24 = ~(local_14 >> 7) & 1;
  local_20 = param_7 & 2;
  local_28 = param_7 & 0x40;
  param_7 = param_7 & 0x400;
  if ((local_14 & 0x100000) == 0) {
    if ((param_7 == 0) && ((*(byte *)(*(int *)(param_1 + 8) + 0x71) & 2) == 0)) goto LAB_0059185d;
  }
  else if ((local_8 < *(uint *)(param_1 + 0x68)) || (*(uint *)(param_1 + 0x6c) < local_c)) {
    param_7 = 0;
LAB_0059185d:
    *(undefined4 *)(param_1 + 0x60) = 1;
  }
  if (local_8 + 1 == local_c) {
    param_5 = param_5 + local_8 * param_4;
code_r0x00591838:
    for (; param_4 != 0; param_4 = param_4 - 1) {
      *param_3 = *param_5;
      param_5 = param_5 + 1;
      param_3 = param_3 + 1;
    }
    return 0;
  }
  local_1c = param_4;
  local_14 = local_28;
  local_10 = local_28;
  if (param_4 < param_6) {
    local_18 = param_5;
    do {
      if ((local_10 == 0) && (local_14 == 0)) goto LAB_005918ee;
      iVar6 = *(int *)(*(int *)(param_1 + 8) + 0x14);
      iVar1 = *(int *)(iVar6 + *local_18 * 4);
      iVar6 = *(int *)(iVar6 + param_5[local_1c] * 4);
      if ((*(int *)(iVar1 + 4) == *(int *)(iVar6 + 4)) &&
         (*(int *)(iVar1 + 8) == *(int *)(iVar6 + 8))) {
        if (*(int *)(iVar1 + 0xc) != *(int *)(iVar6 + 0xc)) {
          local_10 = 0;
        }
        if (*(int *)(iVar1 + 0x10) != *(int *)(iVar6 + 0x10)) goto LAB_005918d3;
      }
      else {
        local_10 = 0;
LAB_005918d3:
        local_14 = 0;
      }
      local_18 = local_18 + 1;
      local_1c = local_1c + 1;
    } while (local_1c < param_6);
  }
  if (local_14 == 0) {
LAB_005918ee:
    param_7 = 0;
  }
  if ((local_10 != 0) && (local_14 != 0)) goto code_r0x00591838;
  if (param_7 == 0) {
LAB_00591976:
    local_20 = 0;
  }
  else {
    if (local_10 == 0) {
      iVar6 = *(int *)(*(int *)(param_1 + 8) + 0x14);
      local_14 = 1;
      if (1 < param_4) {
        iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x14);
        local_18 = param_5 + param_4 + 1;
        do {
          if (*(int *)(*(int *)(iVar6 + param_5[param_4] * 4) + 0xc) -
              *(int *)(*(int *)(iVar6 + *param_5 * 4) + 0xc) !=
              *(int *)(*(int *)(iVar1 + *local_18 * 4) + 0xc) -
              *(int *)(*(int *)(iVar1 + param_5[local_14] * 4) + 0xc)) {
            param_7 = 0;
            break;
          }
          local_14 = local_14 + 1;
          local_18 = local_18 + 1;
        } while (local_14 < param_4);
      }
    }
    if (param_7 == 0) goto LAB_00591976;
  }
  if ((param_9 == (uint *)0x0) || (local_20 != 0)) {
    if (param_7 != 0) {
      iVar6 = 1;
      if (param_4 < param_6) {
        iVar6 = *(int *)(*(int *)(param_1 + 8) + 0x14);
        iVar6 = *(int *)(*(int *)(iVar6 + param_5[param_4] * 4) + 0xc) -
                *(int *)(*(int *)(iVar6 + *param_5 * 4) + 0xc);
      }
      param_6 = *param_8;
      if ((iVar6 != 1) || ((*(byte *)(*(int *)(param_1 + 8) + 0x6f) & 1) == 0)) {
        dVar5 = (double)iVar6;
        if (iVar6 < 0) {
          dVar5 = dVar5 + _DAT_00c45500;
        }
        param_8 = (uint *)iVar6;
        param_9 = (uint *)FUN_005979d3(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,dVar5);
        if (param_9 == (uint *)0xffffffff) {
          return -0x7ff8fff2;
        }
        local_3c = 0xffffffff;
        local_38 = -NAN;
        local_30 = -NAN;
        if ((**(byte **)(*(int *)(*(int *)(param_1 + 8) + 0x14) + param_6 * 4) & 2) == 0) {
          iVar6 = FUN_005860f4(param_2,0x10200001,&local_3c,&param_6,0,4);
          if (iVar6 < 0) {
            return iVar6;
          }
          iVar6 = FUN_005860f4(param_2,0x10400001,&local_38,&local_3c,0,4);
          if (iVar6 < 0) {
            return iVar6;
          }
          iVar6 = FUN_005860f4(param_2,0x10100001,(int)&local_38 + 4,&local_38,0,8);
          if (iVar6 < 0) {
            return iVar6;
          }
          iVar6 = FUN_005860f4(param_2,0x20400001,&local_30,(int)&local_38 + 4,&local_3c,6);
          if (iVar6 < 0) {
            return iVar6;
          }
          param_6 = (uint)local_30;
        }
        iVar6 = FUN_005860f4(param_2,0x20500001,(int)&local_30 + 4,&param_6,&param_9,2);
        if (iVar6 < 0) {
          return iVar6;
        }
        param_6 = local_30._4_4_;
      }
      iVar6 = *(int *)(param_1 + 8);
      param_8 = *(uint **)(*(int *)(*(int *)(iVar6 + 0x14) + *param_5 * 4) + 8);
      if (param_8 != (uint *)0xffffffff) {
        *(undefined4 *)(*(int *)(*(int *)(iVar6 + 0x14) + (int)param_8 * 4) + 4) =
             *(undefined4 *)(iVar6 + 0x88);
        local_3c = 0xffffffff;
        local_38 = -NAN;
        local_30 = -NAN;
        if ((**(byte **)(*(int *)(*(int *)(param_1 + 8) + 0x14) + (int)param_8 * 4) & 2) == 0) {
          iVar6 = FUN_005860f4(param_2,0x10200001,&local_3c,&param_8,0,4);
          if (iVar6 < 0) {
            return iVar6;
          }
          iVar6 = FUN_005860f4(param_2,0x10400001,&local_38,&local_3c,0,4);
          if (iVar6 < 0) {
            return iVar6;
          }
          iVar6 = FUN_005860f4(param_2,0x10100001,(int)&local_38 + 4,&local_38,0,8);
          if (iVar6 < 0) {
            return iVar6;
          }
          iVar6 = FUN_005860f4(param_2,0x20400001,&local_30,(int)&local_38 + 4,&local_3c,6);
          if (iVar6 < 0) {
            return iVar6;
          }
          param_8 = (uint *)(uint)local_30;
        }
        iVar6 = FUN_005860f4(param_2,0x20400001,(int)&local_30 + 4,&param_8,&param_6,0);
        if (iVar6 < 0) {
          return iVar6;
        }
        param_6 = local_30._4_4_;
      }
      if (*(int *)(*(int *)(param_1 + 8) + 0x30) != 0) {
        param_9 = (uint *)0xffffffff;
        iVar6 = FUN_005860f4(param_2,0x10000001,&param_9,&param_6,0,4);
        if (iVar6 < 0) {
          return iVar6;
        }
        param_6 = (uint)param_9;
        *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + (int)param_9 * 4) + 4) =
             *(undefined4 *)(*(int *)(param_1 + 8) + 0x8c);
      }
      param_9 = (uint *)0x0;
      if (param_4 == 0) {
        return 0;
      }
      param_2 = param_5;
      do {
        iVar6 = FUN_005979d3(*(undefined4 *)(*(int *)(param_1 + 8) + 0x88),0,0,0);
        *(int *)(((int)param_3 - (int)param_5) + (int)param_2) = iVar6;
        if (iVar6 == -1) {
          return -0x7ff8fff2;
        }
        puVar2 = *(uint **)(*(int *)(*(int *)(param_1 + 8) + 0x14) + iVar6 * 4);
        FUN_005974ff();
        puVar2[0xd] = 0xffffffff;
        puVar2[2] = param_6;
        *puVar2 = 0x1f;
        *(undefined8 *)(puVar2 + 8) = *(undefined8 *)(param_1 + 0xa0);
        *(undefined8 *)(puVar2 + 10) = *(undefined8 *)(param_1 + 0xa8);
        if (local_8 < local_c) {
          iVar6 = local_c - local_8;
          piVar7 = param_5 + local_8 * param_4 + (int)param_9;
          do {
            puVar3 = *(uint **)(*(int *)(*(int *)(param_1 + 8) + 0x14) + *piVar7 * 4);
            *puVar2 = *puVar2 & *puVar3;
            if ((*puVar3 & 0x100) != 0) {
              if (*(double *)(puVar3 + 8) < *(double *)(puVar2 + 8)) {
                *(undefined8 *)(puVar2 + 8) = *(undefined8 *)(puVar3 + 8);
              }
              if (*(double *)(puVar2 + 10) < *(double *)(puVar3 + 10) !=
                  (NAN(*(double *)(puVar2 + 10)) || NAN(*(double *)(puVar3 + 10)))) {
                *(undefined8 *)(puVar2 + 10) = *(undefined8 *)(puVar3 + 10);
              }
            }
            piVar7 = piVar7 + param_4;
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
        if (*(double *)(puVar2 + 8) < *(double *)(puVar2 + 10) !=
            (*(double *)(puVar2 + 8) == *(double *)(puVar2 + 10))) {
          *(byte *)((int)puVar2 + 1) = *(byte *)((int)puVar2 + 1) | 1;
        }
        if ((NAN(*(double *)(puVar2 + 8)) || NAN(*(double *)(puVar2 + 10))) !=
            (*(double *)(puVar2 + 8) == *(double *)(puVar2 + 10))) {
          *(byte *)puVar2 = (byte)*puVar2 | 0x80;
        }
        param_9 = (uint *)((int)param_9 + 1);
        param_2 = param_2 + 1;
      } while (param_9 < param_4);
      return 0;
    }
    if (local_24 != 0) {
      if ((**(byte **)(*(int *)(*(int *)(param_1 + 8) + 0x14) + *param_8 * 4) & 1) != 0) {
        iVar6 = FUN_0058460f();
        if (iVar6 == 0) {
          return -0x7ff8fff2;
        }
        uVar9 = 0;
        if (param_4 != 0) {
          do {
            *(uint *)(iVar6 + uVar9 * 4) = *param_8;
            uVar9 = uVar9 + 1;
          } while (uVar9 < param_4);
        }
        uVar10 = FUN_0058472c(param_3,param_4);
        if (-1 < (int)uVar10) {
          iVar6 = FUN_005882c9(param_2,param_3,param_5,param_5 + param_4,
                               (int)((ulonglong)uVar10 >> 0x20),param_4);
          if (-1 < iVar6) {
            return 0;
          }
          return iVar6;
        }
        return (int)uVar10;
      }
      uVar9 = local_c - local_8;
      param_6 = uVar9;
      if ((uVar9 < 5) && (((param_4 == 1 && (local_28 == 0)) || ((param_4 < 5 && (local_10 != 0)))))
         ) {
        if ((*(int *)(param_1 + 0x58) != 0) &&
           ((1 < param_4 || ((*(byte *)(*(int *)(param_1 + 8) + 0x71) & 2) == 0)))) {
          *(undefined4 *)(param_1 + 0x60) = 1;
        }
        iVar6 = FUN_0058460f();
        if (iVar6 == 0) {
          return -0x7ff8fff2;
        }
        uVar10 = FUN_0058472c(iVar6,uVar9 * 7 + 4);
        iVar6 = (int)((ulonglong)uVar10 >> 0x20);
        if ((int)uVar10 < 0) {
          return (int)uVar10;
        }
        uVar8 = 0;
        do {
          local_6c[uVar8] = iVar6;
          iVar6 = iVar6 + 4;
          uVar8 = uVar8 + 1;
        } while (uVar8 < 4);
        uVar8 = 4;
        do {
          local_6c[uVar8] = iVar6;
          iVar6 = iVar6 + uVar9 * 4;
          uVar8 = uVar8 + 1;
        } while (uVar8 < 0xb);
        param_9 = (uint *)*param_8;
        iVar6 = *(int *)(param_1 + 8);
        if (((**(byte **)(*(int *)(iVar6 + 0x14) + (int)param_9 * 4) & 2) == 0) &&
           (((*(byte *)(iVar6 + 0x71) & 2) == 0 || ((*(byte *)(iVar6 + 0x6f) & 1) == 0)))) {
          iVar6 = FUN_005860f4(param_2,0x10200001,local_6c[0],&param_9,0,4);
          if (iVar6 < 0) {
            return iVar6;
          }
          iVar6 = FUN_005860f4(param_2,0x10400001,local_6c[1],local_6c[0],0,4);
          if (iVar6 < 0) {
            return iVar6;
          }
          iVar6 = FUN_005860f4(param_2,0x10100001,local_6c[2],local_6c[1],0,8);
          if (iVar6 < 0) {
            return iVar6;
          }
          iVar6 = FUN_005860f4(param_2,0x20400001,local_60,local_6c[2],local_6c[0],6);
          if (iVar6 < 0) {
            return iVar6;
          }
          param_9 = (uint *)*local_60;
        }
        if ((*(byte *)(*(int *)(param_1 + 8) + 0x71) & 2) == 0) {
          uVar9 = 0;
          if (param_6 != 0) {
            param_8 = (uint *)(local_5c - (int)local_58);
            piVar7 = local_58;
            do {
              *(uint **)((int)param_8 + (int)piVar7) = param_9;
              param_7 = local_8 + uVar9;
              dVar5 = (double)(int)param_7;
              if ((int)param_7 < 0) {
                dVar5 = dVar5 + _DAT_00c45500;
              }
              iVar6 = FUN_005979d3(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,-dVar5);
              *piVar7 = iVar6;
              if (iVar6 == -1) {
                return -0x7ff8fff2;
              }
              uVar9 = uVar9 + 1;
              piVar7 = piVar7 + 1;
            } while (uVar9 < param_6);
          }
          uVar9 = param_6 & 0xfffff;
          iVar6 = FUN_005860f4(param_2,uVar9 | 0x20400000,local_54,local_5c,local_58,2);
          if (iVar6 < 0) {
            return iVar6;
          }
          iVar6 = FUN_00588bd3(param_2,local_50,local_4c,local_54,param_6);
          if (iVar6 < 0) {
            return iVar6;
          }
          iVar6 = FUN_005860f4(param_2,uVar9 | 0x20300000,local_48,local_4c,local_50,0x17);
          if (iVar6 < 0) {
            return iVar6;
          }
        }
        else {
          if (local_8 != 0) {
            param_8 = (uint *)local_8;
            dVar5 = (double)(int)local_8;
            if ((int)local_8 < 0) {
              dVar5 = dVar5 + _DAT_00c45500;
            }
            param_7 = FUN_005979d3(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,-dVar5);
            if (param_7 == 0xffffffff) {
              return -0x7ff8fff2;
            }
            param_8 = (uint *)0xffffffff;
            iVar6 = FUN_005860f4(param_2,0x20400001,&param_8,&param_9,&param_7,4);
            if (iVar6 < 0) {
              return iVar6;
            }
            param_9 = param_8;
          }
          if (*(int *)(*(int *)(param_1 + 8) + 0x30) != 0) {
            param_8 = (uint *)0xffffffff;
            iVar6 = FUN_005860f4(param_2,0x10000001,&param_8,&param_9,0,4);
            if (iVar6 < 0) {
              return iVar6;
            }
            param_9 = param_8;
            *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + (int)param_8 * 4) + 4)
                 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x8c);
          }
          if (*(int *)(param_1 + 0x48) == -1) {
            iVar6 = FUN_0059797a(&DAT_00c76788,0x751,4,4);
            *(int *)(param_1 + 0x48) = iVar6;
            if (iVar6 == -1) {
              return -0x7ff8fff2;
            }
            uVar9 = 0;
            do {
              uVar8 = 0;
              do {
                if (uVar9 == uVar8) {
                  uVar10 = 0x3ff0000000000000;
                }
                else {
                  uVar10 = 0;
                }
                iVar6 = FUN_005979d3(*(undefined4 *)(param_1 + 0x48),uVar9,uVar8,uVar10);
                if (iVar6 == -1) {
                  return -0x7ff8fff2;
                }
                uVar8 = uVar8 + 1;
              } while (uVar8 < 4);
              uVar9 = uVar9 + 1;
            } while (uVar9 < 4);
          }
          uVar9 = 0;
          if (param_6 != 0) {
            do {
              iVar6 = FUN_005979d3(*(undefined4 *)(param_1 + 0x48),0,uVar9,0);
              local_48[uVar9] = iVar6;
              if (iVar6 == -1) {
                return -0x7ff8fff2;
              }
              puVar4 = *(undefined4 **)(*(int *)(*(int *)(param_1 + 8) + 0x14) + iVar6 * 4);
              *(undefined8 *)(puVar4 + 8) = 0;
              uVar9 = uVar9 + 1;
              *(undefined8 *)(puVar4 + 10) = 0x3ff0000000000000;
              puVar4[2] = param_9;
              *puVar4 = 0x117;
            } while (uVar9 < param_6);
          }
        }
        iVar6 = FUN_0058472c(param_3,param_4);
        if (iVar6 < 0) {
          return iVar6;
        }
        param_8 = (uint *)0x0;
        if (param_4 == 0) {
          return 0;
        }
        uVar9 = param_6 & 0xfffff;
        while( true ) {
          uVar8 = 0;
          if (param_6 != 0) {
            piVar7 = param_5 + local_8 * param_4 + (int)param_8;
            do {
              *(int *)(local_44 + uVar8 * 4) = *piVar7;
              uVar8 = uVar8 + 1;
              piVar7 = piVar7 + param_4;
            } while (uVar8 < param_6);
          }
          iVar6 = FUN_005860f4(param_2,uVar9 | 0x50000000,param_3,local_44,local_48,0);
          if (iVar6 < 0) break;
          param_8 = (uint *)((int)param_8 + 1);
          param_3 = param_3 + 1;
          if (param_4 <= param_8) {
            return 0;
          }
        }
        return iVar6;
      }
      if (*(int *)(param_1 + 0x58) != 0) {
        *(undefined4 *)(param_1 + 0x60) = 1;
      }
      iVar6 = FUN_0058460f();
      if (iVar6 == 0) {
        return -0x7ff8fff2;
      }
      uVar10 = FUN_0058472c(iVar6,(param_4 + uVar9 * 3) * 2 + 4);
      iVar6 = (int)((ulonglong)uVar10 >> 0x20);
      if ((int)uVar10 < 0) {
        return (int)uVar10;
      }
      uVar8 = 0;
      do {
        local_6c[uVar8] = iVar6;
        iVar6 = iVar6 + 4;
        uVar8 = uVar8 + 1;
      } while (uVar8 < 4);
      uVar8 = 4;
      do {
        local_6c[uVar8] = iVar6;
        iVar6 = iVar6 + uVar9 * 4;
        uVar8 = uVar8 + 1;
      } while (uVar8 < 10);
      uVar9 = 10;
      do {
        local_6c[uVar9] = iVar6;
        iVar6 = iVar6 + param_4 * 4;
        uVar9 = uVar9 + 1;
      } while (uVar9 < 0xc);
      param_9 = (uint *)*param_8;
      if ((**(byte **)(*(int *)(*(int *)(param_1 + 8) + 0x14) + (int)param_9 * 4) & 2) == 0) {
        iVar6 = FUN_005860f4(param_2,0x10200001,local_6c[0],&param_9,0,4);
        if (iVar6 < 0) {
          return iVar6;
        }
        iVar6 = FUN_005860f4(param_2,0x10400001,local_6c[1],local_6c[0],0,4);
        if (iVar6 < 0) {
          return iVar6;
        }
        iVar6 = FUN_005860f4(param_2,0x10100001,local_6c[2],local_6c[1],0,8);
        if (iVar6 < 0) {
          return iVar6;
        }
        iVar6 = FUN_005860f4(param_2,0x20400001,local_60,local_6c[2],local_6c[0],6);
        if (iVar6 < 0) {
          return iVar6;
        }
        param_9 = (uint *)*local_60;
      }
      if (((*(byte *)(*(int *)(param_1 + 8) + 0x71) & 2) == 0) || (4 < param_6)) {
        uVar9 = 0;
        if (param_6 != 0) {
          param_8 = (uint *)(local_5c - (int)local_58);
          piVar7 = local_58;
          do {
            *(uint **)((int)param_8 + (int)piVar7) = param_9;
            param_7 = local_8 + uVar9;
            dVar5 = (double)(int)param_7;
            if ((int)param_7 < 0) {
              dVar5 = dVar5 + _DAT_00c45500;
            }
            iVar6 = FUN_005979d3(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,-dVar5);
            *piVar7 = iVar6;
            if (iVar6 == -1) {
              return -0x7ff8fff2;
            }
            uVar9 = uVar9 + 1;
            piVar7 = piVar7 + 1;
          } while (uVar9 < param_6);
        }
        uVar9 = param_6 & 0xfffff;
        iVar6 = FUN_005860f4(param_2,uVar9 | 0x20400000,local_54,local_5c,local_58,2);
        if (iVar6 < 0) {
          return iVar6;
        }
        iVar6 = FUN_00588bd3(param_2,local_50,local_4c,local_54,param_6);
        if (iVar6 < 0) {
          return iVar6;
        }
        iVar6 = FUN_005860f4(param_2,uVar9 | 0x20300000,local_48,local_4c,local_50,0x17);
        if (iVar6 < 0) {
          return iVar6;
        }
      }
      else {
        if (local_8 != 0) {
          param_8 = (uint *)local_8;
          dVar5 = (double)(int)local_8;
          if ((int)local_8 < 0) {
            dVar5 = dVar5 + _DAT_00c45500;
          }
          param_7 = FUN_005979d3(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,-dVar5);
          if (param_7 == 0xffffffff) {
            return -0x7ff8fff2;
          }
          param_8 = (uint *)0xffffffff;
          iVar6 = FUN_005860f4(param_2,0x20400001,&param_8,&param_9,&param_7,4);
          if (iVar6 < 0) {
            return iVar6;
          }
          param_9 = param_8;
        }
        if (*(int *)(*(int *)(param_1 + 8) + 0x30) != 0) {
          param_8 = (uint *)0xffffffff;
          iVar6 = FUN_005860f4(param_2,0x10000001,&param_8,&param_9,0,4);
          if (iVar6 < 0) {
            return iVar6;
          }
          param_9 = param_8;
          *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + (int)param_8 * 4) + 4) =
               *(undefined4 *)(*(int *)(param_1 + 8) + 0x8c);
        }
        if (*(int *)(param_1 + 0x48) == -1) {
          iVar6 = FUN_0059797a(&DAT_00c76788,0x751,4,4);
          *(int *)(param_1 + 0x48) = iVar6;
          if (iVar6 == -1) {
            return -0x7ff8fff2;
          }
          uVar9 = 0;
          do {
            uVar8 = 0;
            do {
              if (uVar9 == uVar8) {
                uVar10 = 0x3ff0000000000000;
              }
              else {
                uVar10 = 0;
              }
              iVar6 = FUN_005979d3(*(undefined4 *)(param_1 + 0x48),uVar9,uVar8,uVar10);
              if (iVar6 == -1) {
                return -0x7ff8fff2;
              }
              uVar8 = uVar8 + 1;
            } while (uVar8 < 4);
            uVar9 = uVar9 + 1;
          } while (uVar9 < 4);
        }
        uVar9 = 0;
        if (param_6 != 0) {
          do {
            iVar6 = FUN_005979d3(*(undefined4 *)(param_1 + 0x48),0,uVar9,0);
            local_48[uVar9] = iVar6;
            if (iVar6 == -1) {
              return -0x7ff8fff2;
            }
            puVar4 = *(undefined4 **)(*(int *)(*(int *)(param_1 + 8) + 0x14) + iVar6 * 4);
            *(undefined8 *)(puVar4 + 8) = 0;
            uVar9 = uVar9 + 1;
            *(undefined8 *)(puVar4 + 10) = 0x3ff0000000000000;
            puVar4[2] = param_9;
            *puVar4 = 0x117;
          } while (uVar9 < param_6);
        }
      }
      uVar9 = 0;
      if (param_4 != 0) {
        do {
          param_3[uVar9] = *(int *)(param_1 + 0x24);
          uVar9 = uVar9 + 1;
        } while (uVar9 < param_4);
      }
      param_7 = 0;
      if (param_6 == 0) {
        return 0;
      }
      param_8 = local_48;
      param_5 = param_5 + local_8 * param_4;
      while( true ) {
        if (param_4 != 0) {
          piVar7 = param_3;
          uVar9 = param_4;
          do {
            *(uint *)((local_44 - (int)param_3) + (int)piVar7) = *param_8;
            *(int *)((local_40 - (int)param_3) + (int)piVar7) = *piVar7;
            piVar7 = piVar7 + 1;
            uVar9 = uVar9 - 1;
          } while (uVar9 != 0);
        }
        iVar6 = FUN_0058472c(param_3,param_4);
        if (iVar6 < 0) {
          return iVar6;
        }
        uVar9 = *(uint *)(*(int *)(param_1 + 8) + 0x6c);
        if (((char)uVar9 < '\0') && ((uVar9 & 4) == 0)) {
          iVar6 = FUN_005882c9(param_2,param_3,local_40,param_5);
        }
        else {
          iVar6 = FUN_005860f4(param_2,param_4 & 0xfffff | 0x20500000,param_3,local_44,param_5,0);
          if (iVar6 < 0) {
            return iVar6;
          }
          iVar6 = FUN_005860f4(param_2,param_4 & 0xfffff | 0x20400000,param_3,param_3,local_40,0);
        }
        if (iVar6 < 0) break;
        param_7 = param_7 + 1;
        param_8 = param_8 + 1;
        param_5 = param_5 + param_4;
        if (param_6 <= param_7) {
          return 0;
        }
      }
      return iVar6;
    }
    if (*(int *)(param_1 + 0x58) != 0) {
      *(undefined4 *)(param_1 + 0x60) = 1;
      return -0x7fffbffb;
    }
    uVar10 = 0xc7678c00000db8;
  }
  else {
    if ((*(int *)(param_1 + 0x58) != 0) && (*(int *)(param_1 + 0x44) != 0)) {
      return -0x7fffbffb;
    }
    uVar10 = 0xc767c000000dac;
  }
LAB_00591d64:
  FUN_0058601f(param_1,param_2,uVar10);
  return -0x7fffbffb;
}



// --- FUN_00592669 @ 00592669 (297 bytes) ---

int __thiscall
FUN_00592669(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  
  if ((param_3 != 0) &&
     ((param_5 != param_3 || ((*(byte *)(*(int *)(param_1 + 8) + 0x70) & 4) == 0)))) {
    iVar6 = FUN_00592797(param_3,0);
    if (iVar6 < 0) {
      return iVar6;
    }
    if ((*(int *)(param_1 + 0x50) != 0) || (*(int *)(param_1 + 0x54) != 0)) {
      return 0;
    }
    param_3 = 0;
  }
  uVar8 = *(uint *)(*(int *)(param_1 + 4) + 0x18);
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 8) + 8);
  uVar2 = *(undefined4 *)(*(int *)(param_1 + 8) + 0xc);
  puVar7 = (undefined4 *)FUN_00401370(uVar8 << 2);
  if (puVar7 != (undefined4 *)0x0) {
    puVar9 = *(undefined4 **)(param_1 + 0x18);
    puVar10 = puVar7;
    for (uVar8 = uVar8 & 0x3fffffff; uVar8 != 0; uVar8 = uVar8 - 1) {
      *puVar10 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar10 = puVar10 + 1;
    }
    for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
      *(undefined1 *)puVar10 = *(undefined1 *)puVar9;
      puVar9 = (undefined4 *)((int)puVar9 + 1);
      puVar10 = (undefined4 *)((int)puVar10 + 1);
    }
    if (*(int *)(*(int *)(param_1 + 8) + 0x5c) != 0) {
      uVar3 = *(undefined4 *)(param_1 + 0x60);
      uVar4 = *(undefined4 *)(param_1 + 0x58);
      uVar5 = *(undefined4 *)(param_1 + 0x5c);
      *(undefined4 *)(param_1 + 0x58) = 1;
      *(undefined4 *)(param_1 + 0x5c) = 0;
      *(undefined4 *)(param_1 + 0x60) = 0;
      iVar6 = FUN_0058a3e1(param_2,param_3,param_4,param_5,puVar7);
      *(undefined4 *)(param_1 + 0x4c) = 0;
      *(undefined4 *)(param_1 + 0x50) = 0;
      *(undefined4 *)(param_1 + 0x54) = 0;
      *(undefined4 *)(param_1 + 0x58) = uVar4;
      *(undefined4 *)(param_1 + 0x5c) = uVar5;
      *(undefined4 *)(param_1 + 0x60) = uVar3;
      if (-1 < iVar6) goto LAB_00592784;
      FUN_00585f81(uVar1,uVar2,puVar7);
    }
    FUN_0058b21f(param_2,param_3,param_4,param_5,puVar7);
  }
LAB_00592784:
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(puVar7);
}



// --- FUN_00592797 @ 00592797 (1022 bytes) ---

int __thiscall FUN_00592797(int param_1,int *param_2,undefined4 *param_3)

{
  uint *puVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  uint local_1c;
  int local_18;
  uint local_10;
  int local_8;
  
  iVar7 = (int)param_2;
  if (param_2 == (int *)0x0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x50) != 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x54) != 0) {
    return 0;
  }
  uVar6 = *(uint *)(*(int *)(param_1 + 8) + 0xc);
  iVar4 = *(int *)((int)param_2 + 4);
  if (iVar4 == 6) {
    if (*(int *)((int)param_2 + 0x10) == 1) {
      iVar5 = *(int *)((int)param_2 + 0x18);
      iVar4 = *(int *)(iVar5 + 0x10);
      local_10 = *(uint *)(iVar5 + 0x14);
      if ((*(int *)(iVar5 + 0x18) != 0) || (bVar3 = true, (*(byte *)(iVar5 + 0x1c) & 0x40) == 0)) {
        bVar3 = false;
      }
      if ((*(int *)(iVar5 + 0x18) == 0) || (bVar2 = true, (*(byte *)(iVar5 + 0x1c) & 2) == 0)) {
        bVar2 = false;
      }
      local_18 = *(undefined4 *)(iVar5 + 0x20);
      local_1c = *(undefined4 *)(iVar5 + 0x30);
      uVar8 = *(uint *)(iVar5 + 0x1c) & 0x80;
      *(uint *)(iVar5 + 0x1c) = *(uint *)(iVar5 + 0x1c) & 0xfffff3ff;
      param_2 = (int *)iVar4;
    }
    else {
      if (*(int *)((int)param_2 + 0x10) != 2) {
        return 0;
      }
      iVar5 = *(int *)((int)param_2 + 0x18);
      local_10 = *(uint *)(iVar5 + 0x14);
      iVar4 = *(int *)(iVar5 + 0x10);
      local_18 = *(undefined4 *)(iVar5 + 0x20);
      uVar8 = 0;
      *(byte *)(iVar5 + 0x19) = *(byte *)(iVar5 + 0x19) & 0xf3;
      local_1c = *(undefined4 *)(iVar5 + 0x34);
      bVar3 = false;
      bVar2 = false;
    }
    if (uVar8 != 0) {
      FUN_00593750(*(undefined4 *)(*(int *)(iVar7 + 0x18) + 0x28),
                   *(int *)(param_1 + 0x18) + iVar4 * 4,0);
      goto LAB_00592af7;
    }
    param_2 = (int *)0x0;
    if (local_10 != 0) {
      local_8 = iVar4 << 2;
      do {
        if ((!bVar2) || (*(int *)(local_8 + *(int *)(param_1 + 0x18)) == -1)) {
          if (bVar3) {
            uVar12 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x7c);
          }
          else {
            uVar12 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x74);
          }
          uVar8 = FUN_005979d3(uVar12,0,0,0);
          if (uVar8 < *(uint *)(*(int *)(param_1 + 8) + 8)) {
            iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + uVar8 * 4);
          }
          else {
            iVar5 = 0;
          }
          if (iVar5 != 0) {
            *(int *)(iVar5 + 0x30) = (int)param_2 + iVar4;
            *(int *)(iVar5 + 0x60) = iVar7;
            *(int **)(iVar5 + 100) = param_2;
          }
          *(uint *)(local_8 + *(int *)(param_1 + 0x18)) = uVar8;
        }
        param_2 = (int *)((int)param_2 + 1);
        local_8 = local_8 + 4;
      } while (param_2 < local_10);
    }
    if (!bVar3) goto LAB_00592af7;
    iVar7 = FUN_00588e55(local_18,*(int *)(param_1 + 0x18) + iVar4 * 4,local_10);
    if (iVar7 < 0) {
      return iVar7;
    }
    iVar7 = FUN_0058910b(local_18,*(int *)(param_1 + 0x18) + iVar4 * 4,
                         *(undefined4 *)(*(int *)(param_1 + 8) + 0x7c),1,0,0,local_1c);
    if (iVar7 < 0) {
      return iVar7;
    }
    iVar7 = FUN_005848aa();
  }
  else {
    if (iVar4 != 0xc) {
      if (iVar4 != 1) {
        FUN_0058601f(param_1,0,0,"internal error: unrecognized statement");
        return -0x7fffbffb;
      }
      do {
        if ((*(int *)(param_1 + 0x50) != 0) || (*(int *)(param_1 + 0x54) != 0)) break;
        iVar4 = FUN_00592797(*(undefined4 *)(iVar7 + 8),0);
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar7 = *(int *)(iVar7 + 0xc);
      } while (iVar7 != 0);
      goto LAB_00592af7;
    }
    iVar4 = *(int *)((int)param_2 + 0x10);
    if (iVar4 < 0) goto LAB_00592af7;
    if (iVar4 < 2) {
      iVar4 = FUN_00593750(*(undefined4 *)((int)param_2 + 0x14),0,0);
      if (iVar4 < 0) {
        return iVar4;
      }
      uVar8 = *(uint *)(*(int *)(param_1 + 8) + 0xc);
      local_18 = 0;
      local_1c = 0;
      if (uVar6 < uVar8) {
        param_2 = (int *)(*(int *)(*(int *)(param_1 + 8) + 0x18) + uVar6 * 4);
        iVar4 = *(int *)(*(int *)(param_1 + 8) + 0xc) - uVar6;
        do {
          if ((((*(int *)(*param_2 + 0x38) == *(int *)(param_1 + 0x38)) &&
               (iVar5 = *(int *)(*param_2 + 0x3c), iVar5 != 0)) && (*(int *)(iVar5 + 4) == 0xd)) &&
             (local_1c <= *(uint *)(iVar5 + 0x44))) {
            local_1c = *(uint *)(iVar5 + 0x44);
            local_18 = iVar5;
          }
          param_2 = param_2 + 1;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      uVar10 = uVar6;
      if (uVar6 < uVar8) {
        do {
          iVar4 = *(int *)(*(int *)(*(int *)(param_1 + 8) + 0x18) + uVar10 * 4);
          if (*(int *)(iVar4 + 0x38) == *(int *)(param_1 + 0x38)) {
            *(int *)(iVar4 + 0x3c) = local_18;
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < *(uint *)(*(int *)(param_1 + 8) + 0xc));
      }
      *(uint *)(param_1 + 0x50) = (uint)(*(int *)(iVar7 + 0x10) == 1);
      goto LAB_00592af7;
    }
    if (iVar4 == 2) {
      param_2 = (int *)0xffffffff;
      iVar4 = FUN_00593750(*(undefined4 *)(iVar7 + 0x18),&param_2,0);
      if (iVar4 < 0) {
        return iVar4;
      }
      iVar7 = FUN_005896a2(*(undefined4 *)(iVar7 + 0x18),param_2,*(undefined4 *)(iVar7 + 0x1c),
                           *(undefined4 *)(iVar7 + 0x20));
    }
    else {
      if (iVar4 == 3) {
        uVar13 = *(undefined8 *)((int)param_2 + 0x18);
        uVar12 = *(undefined4 *)((int)param_2 + 0x14);
      }
      else if (iVar4 == 4) {
        uVar13 = *(undefined8 *)((int)param_2 + 0x18);
        uVar12 = 0;
      }
      else {
        if (iVar4 != 5) {
          if (iVar4 == 6) {
            iVar7 = FUN_00588a9e(*(undefined4 *)((int)param_2 + 0x18),param_1 + 0x28,1);
            if (iVar7 < 0) {
              return iVar7;
            }
            *(undefined4 *)(param_1 + 0x54) = 1;
          }
          goto LAB_00592af7;
        }
        uVar12 = *(undefined4 *)((int)param_2 + 0x1c);
        uVar13 = *(undefined8 *)((int)param_2 + 0x18);
      }
      iVar7 = FUN_00592669(param_2,uVar12,uVar13);
    }
  }
  if (iVar7 < 0) {
    return iVar7;
  }
LAB_00592af7:
  if ((*(int *)(param_1 + 0x54) != 0) && (param_3 != (undefined4 *)0x0)) {
    param_2 = (int *)0x0;
    for (uVar8 = uVar6; iVar7 = *(int *)(param_1 + 8), uVar8 < *(uint *)(iVar7 + 0xc);
        uVar8 = uVar8 + 1) {
      puVar1 = *(uint **)(*(int *)(iVar7 + 0x18) + uVar8 * 4);
      if ((*puVar1 & 0xfff00000) == 0x11000000) {
        param_2 = (int *)puVar1[0xf];
      }
      FUN_005845ef();
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 8) + 0x18) + uVar8 * 4) = 0;
    }
    *(uint *)(iVar7 + 0xc) = uVar6;
    puVar9 = param_3;
    puVar11 = *(undefined4 **)(param_1 + 0x18);
    for (uVar6 = *(uint *)(*(int *)(param_1 + 4) + 0x18) & 0x3fffffff; uVar6 != 0; uVar6 = uVar6 - 1
        ) {
      *puVar11 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar11 = puVar11 + 1;
    }
    for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
      *(undefined1 *)puVar11 = *(undefined1 *)puVar9;
      puVar9 = (undefined4 *)((int)puVar9 + 1);
      puVar11 = (undefined4 *)((int)puVar11 + 1);
    }
    iVar7 = FUN_00588a9e(param_2,param_1 + 0x28,1);
    if (iVar7 < 0) {
      return iVar7;
    }
  }
  return 0;
}



// --- FUN_00592b95 @ 00592b95 (2698 bytes) ---

undefined4 __thiscall
FUN_00592b95(int param_1,undefined4 param_2,uint *param_3,int *param_4,undefined4 *param_5,
            int param_6,int param_7)

{
  int *piVar1;
  char *pcVar2;
  char cVar3;
  uint uVar4;
  bool bVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  char *pcVar13;
  STRSAFE_LPSTR pszDest;
  int iVar14;
  int *piVar15;
  undefined4 *puVar16;
  int local_38;
  undefined4 *local_34;
  undefined4 *local_2c;
  int *local_28;
  uint local_1c;
  uint local_18;
  int *local_14;
  uint local_c;
  uint local_8;
  
  local_2c = (undefined4 *)0x0;
  local_14 = (int *)0x0;
  local_c = 0;
  if ((param_3 == (uint *)0x0) || (*(int *)((int)param_3 + 4) != 10)) {
    uVar6 = 0x80004005;
  }
  else {
    if (*(int *)((int)param_3 + 0x38) == 0) {
      if ((param_6 == 0) || (iVar7 = FUN_005983a3(), -1 < iVar7)) {
        if (param_4 == (int *)0x0) {
          local_28 = (int *)0x0;
          local_38 = 0;
        }
        else {
          local_28 = *(int **)((int)param_4 + 8);
          local_38 = *(int *)((int)param_4 + 0xc);
        }
        iVar7 = *(int *)((int)param_3 + 0x24);
        while (iVar7 != 0) {
          iVar7 = *(int *)(iVar7 + 0xc);
          if (((iVar7 != 0) && (*(int *)(iVar7 + 8) != 0)) &&
             (*(int *)(*(int *)(iVar7 + 8) + 4) == 0xc)) {
            iVar7 = *(int *)(iVar7 + 0xc);
          }
        }
        iVar7 = FUN_00401370();
        if ((iVar7 != 0) &&
           ((param_6 == 0 || (local_14 = (int *)FUN_00401370(), local_14 != (int *)0x0)))) {
          iVar12 = *(int *)((int)param_3 + 0x24);
          param_4 = local_28;
          iVar10 = iVar7;
          piVar15 = local_28;
          while (iVar12 != 0) {
            piVar1 = (int *)(iVar12 + 8);
            iVar12 = *(int *)(iVar12 + 0xc);
            if (((iVar12 != 0) && (*(int *)(iVar12 + 8) != 0)) &&
               (*(int *)(*(int *)(iVar12 + 8) + 4) == 0xc)) {
              iVar12 = *(int *)(iVar12 + 0xc);
            }
            iVar8 = *(int *)(*piVar1 + 0x18);
            if (((param_6 == 0) || ((param_7 != 0 && ((*(byte *)(iVar8 + 0x1c) & 0x40) != 0)))) &&
               (piVar15 != (int *)0x0)) {
              if ((*(int *)((int)piVar15 + 8) != 0) &&
                 (iVar14 = FUN_00593750(*(int *)((int)piVar15 + 8),iVar10,0), piVar15 = param_4,
                 iVar14 < 0)) goto LAB_00593377;
              piVar15 = *(int **)((int)piVar15 + 0xc);
              param_4 = piVar15;
            }
            iVar10 = iVar10 + *(int *)(iVar8 + 0x14) * 4;
          }
          local_1c = *(int *)((int)param_3 + 0x24);
          param_4 = local_28;
          while (local_1c != 0) {
            iVar10 = *(int *)(local_1c + 8);
            local_1c = *(int *)(local_1c + 0xc);
            local_34 = (undefined4 *)0x0;
            if (((local_1c != 0) && (iVar12 = *(int *)(local_1c + 8), iVar12 != 0)) &&
               (*(int *)(iVar12 + 4) == 0xc)) {
              local_1c = *(int *)(local_1c + 0xc);
              local_34 = (undefined4 *)iVar12;
            }
            iVar12 = *(int *)(iVar10 + 0x18);
            if ((param_6 == 0) || ((param_7 != 0 && ((*(byte *)(iVar12 + 0x1c) & 0x40) != 0)))) {
              iVar10 = FUN_00592797(iVar10,0);
              if (iVar10 < 0) goto LAB_00593377;
              if (param_4 == (int *)0x0) {
                iVar10 = FUN_00592797(local_34,0);
                goto LAB_00592f7f;
              }
              if (((*(byte *)(iVar12 + 0x1c) & 0x10) != 0) &&
                 (iVar10 = FUN_005860f4(*(undefined4 *)((int)param_4 + 8),
                                        *(uint *)(iVar12 + 0x14) & 0xfffff | 0x10000000,
                                        *(int *)(param_1 + 0x18) + *(int *)(iVar12 + 0x10) * 4,iVar7
                                        ,0,0), iVar10 < 0)) goto LAB_00593377;
              param_4 = *(int **)((int)param_4 + 0xc);
            }
            else {
              iVar8 = *(int *)(param_1 + 8);
              local_18 = *(int *)(iVar8 + 0x74);
              if ((*(uint *)(iVar12 + 0x1c) & 0x40) == 0) {
                if ((*(uint *)(iVar12 + 0x1c) & 0x10) != 0) {
                  local_18 = *(int *)(iVar8 + 0x80);
                }
              }
              else {
                local_18 = *(int *)(iVar8 + 0x7c);
              }
              local_8 = 0;
              if (*(int *)(iVar12 + 0x14) != 0) {
                do {
                  iVar8 = *(int *)(iVar12 + 0x10) + local_8;
                  uVar9 = FUN_005979d3(local_18,0,0,0);
                  if (uVar9 < *(uint *)(*(int *)(param_1 + 8) + 8)) {
                    iVar14 = *(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + uVar9 * 4);
                  }
                  else {
                    iVar14 = 0;
                  }
                  if (iVar14 != 0) {
                    *(int *)(iVar14 + 0x30) = iVar8;
                    *(int *)(iVar14 + 0x60) = iVar10;
                    *(uint *)(iVar14 + 100) = local_8;
                  }
                  local_8 = local_8 + 1;
                  *(uint *)(*(int *)(param_1 + 0x18) + iVar8 * 4) = uVar9;
                } while (local_8 < *(uint *)(iVar12 + 0x14));
              }
              if ((*(int *)(*(int *)(param_1 + 8) + 0x74) != local_18) &&
                 (iVar10 = FUN_00588e55(*(undefined4 *)(iVar12 + 0x20),
                                        *(int *)(param_1 + 0x18) + *(int *)(iVar12 + 0x10) * 4,
                                        *(undefined4 *)(iVar12 + 0x14)), iVar10 < 0))
              goto LAB_00593377;
              if (*(int *)(*(int *)(param_1 + 8) + 0x7c) == local_18) {
                iVar10 = FUN_0058910b(*(undefined4 *)(iVar12 + 0x20),
                                      *(int *)(param_1 + 0x18) + *(int *)(iVar12 + 0x10) * 4,
                                      local_18,1,0,0,*(undefined4 *)(iVar12 + 0x30));
                if (iVar10 < 0) goto LAB_00593377;
                iVar10 = FUN_005848aa();
LAB_00592f7f:
                if (iVar10 < 0) goto LAB_00593377;
              }
              else if (*(int *)(*(int *)(param_1 + 8) + 0x80) == local_18) {
                iVar10 = FUN_0058910b(*(undefined4 *)(iVar12 + 0x20),
                                      *(int *)(param_1 + 0x18) + *(int *)(iVar12 + 0x10) * 4,
                                      local_18,0,0,*(undefined4 *)(iVar12 + 0x2c),
                                      *(undefined4 *)(iVar12 + 0x30));
                if (iVar10 < 0) goto LAB_00593377;
                iVar10 = FUN_0058575a(*(int *)(param_1 + 0x18) + *(int *)(iVar12 + 0x10) * 4,
                                      *(undefined4 *)(iVar12 + 0x14));
                if (iVar10 == 0) {
                  FUN_0058601f(param_1,iVar12,0xdae,
                               "\'%s\': input parameter \'%s\' missing semantics");
                }
                else {
                  local_18 = 0;
                  if (*(int *)(iVar12 + 0x14) != 0) {
                    do {
                      iVar10 = *(int *)(iVar12 + 0x10) + local_18;
                      uVar9 = local_c + 1;
                      local_18 = local_18 + 1;
                      local_14[local_c] = iVar10;
                      local_c = uVar9;
                    } while (local_18 < *(uint *)(iVar12 + 0x14));
                  }
                }
              }
            }
            iVar7 = iVar7 + *(int *)(iVar12 + 0x14) * 4;
          }
          if (param_6 != 0) {
            uVar9 = 0;
            if (local_c != 0) {
              do {
                iVar7 = (**(code **)(**(int **)(param_1 + 8) + 4))
                                  (*(undefined4 *)
                                    ((*(int **)(param_1 + 8))[5] +
                                    *(int *)(*(int *)(param_1 + 0x18) + local_14[uVar9] * 4) * 4));
                if (iVar7 < 0) goto LAB_00593377;
                uVar9 = uVar9 + 1;
              } while (uVar9 < local_c);
            }
            FUN_005981af(FUN_00585e67,local_14,local_c,param_1);
            param_4 = (int *)0x0;
            if (local_c != 0) {
              iVar7 = *(int *)(*(int *)(param_1 + 8) + 0x14);
              local_28 = *(int **)(iVar7 + *(int *)(*(int *)(param_1 + 0x18) + *local_14 * 4) * 4);
              local_1c = 1;
              if (1 < local_c) {
                do {
                  piVar15 = *(int **)(iVar7 + *(int *)(*(int *)(param_1 + 0x18) +
                                                      local_14[local_1c] * 4) * 4);
                  if (((local_28[0x1b] == piVar15[0x1b]) && (local_28[4] == piVar15[4])) &&
                     (*local_28 == *piVar15)) {
                    param_4 = (int *)((int)param_4 + 1);
                    piVar15 = local_28;
                  }
                  local_28 = piVar15;
                  local_1c = local_1c + 1;
                } while (local_1c < local_c);
                if (param_4 != (int *)0x0) {
                  iVar7 = FUN_00401370();
                  if ((iVar7 == 0) ||
                     (puVar11 = (undefined4 *)FUN_00401370(), puVar11 == (undefined4 *)0x0))
                  goto LAB_00593377;
                  local_1c = *(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) +
                                     *(int *)(*(int *)(param_1 + 0x18) + *local_14 * 4) * 4);
                  uVar9 = 0;
                  param_4 = (int *)0x0;
                  local_28 = (int *)0x1;
                  iVar10 = *local_14;
                  local_34 = puVar11;
                  do {
                    iVar12 = local_14[(int)local_28];
                    iVar8 = *(int *)(*(int *)(param_1 + 0x18) + iVar12 * 4);
                    uVar4 = *(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + iVar8 * 4);
                    if ((*(int *)(local_1c + 0x6c) == *(int *)(uVar4 + 0x6c)) &&
                       (*(int *)(local_1c + 0x10) == *(int *)(uVar4 + 0x10))) {
                      *(int *)((iVar7 - (int)puVar11) + (int)local_34) = iVar8;
                      *local_34 = *(undefined4 *)(*(int *)(param_1 + 0x18) + iVar10 * 4);
                      uVar9 = (int)param_4 + 1;
                      local_34 = local_34 + 1;
                      iVar12 = iVar10;
                      param_4 = (int *)uVar9;
                      uVar4 = local_1c;
                    }
                    local_1c = uVar4;
                    local_28 = (int *)((int)local_28 + 1);
                    iVar10 = iVar12;
                  } while (local_28 < local_c);
                  iVar7 = FUN_005860f4(param_3,uVar9 & 0xfffff | 0x10000000,iVar7,puVar11,0,0);
                  if (iVar7 < 0) goto LAB_00593377;
                }
              }
            }
          }
          uVar9 = *(uint *)(*(int *)(param_1 + 4) + 0x18);
          if (param_6 != 0) {
            local_2c = (undefined4 *)FUN_00401370();
            if (local_2c == (undefined4 *)0x0) goto LAB_00593377;
            puVar11 = *(undefined4 **)(param_1 + 0x18);
            puVar16 = local_2c;
            for (uVar9 = uVar9 & 0x3fffffff; uVar9 != 0; uVar9 = uVar9 - 1) {
              *puVar16 = *puVar11;
              puVar11 = puVar11 + 1;
              puVar16 = puVar16 + 1;
            }
            for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
              *(undefined1 *)puVar16 = *(undefined1 *)puVar11;
              puVar11 = (undefined4 *)((int)puVar11 + 1);
              puVar16 = (undefined4 *)((int)puVar16 + 1);
            }
          }
          uVar6 = *(undefined4 *)(param_1 + 0x50);
          *(undefined4 *)(param_1 + 0x50) = 0;
          *(undefined4 *)((int)param_3 + 0x38) = 1;
          iVar7 = FUN_00592797(*(undefined4 *)((int)param_3 + 0x28),local_2c);
          uVar9 = 0;
          if ((*(int *)(param_1 + 0x50) == 0) && (*(int *)(param_1 + 0x54) == 0)) {
            bVar5 = false;
          }
          else {
            bVar5 = true;
          }
          *(undefined4 *)(param_1 + 0x50) = uVar6;
          *(undefined4 *)((int)param_3 + 0x38) = 0;
          if (-1 < iVar7) {
            if ((bVar5) || (*(int *)((int)param_3 + 0x14) == 0)) {
              if (param_6 == 0) {
                if (param_5 != (undefined4 *)0x0) {
                  if (*(int *)(param_1 + 0x54) == 0) {
                    puVar11 = (undefined4 *)
                              (*(int *)(param_1 + 0x18) + *(int *)((int)param_3 + 0x10) * 4);
                    for (uVar9 = *(uint *)((int)param_3 + 0x14) & 0x3fffffff; uVar9 != 0;
                        uVar9 = uVar9 - 1) {
                      *param_5 = *puVar11;
                      puVar11 = puVar11 + 1;
                      param_5 = param_5 + 1;
                    }
                    for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
                      *(undefined1 *)param_5 = *(undefined1 *)puVar11;
                      puVar11 = (undefined4 *)((int)puVar11 + 1);
                      param_5 = (undefined4 *)((int)param_5 + 1);
                    }
                  }
                  else if (*(int *)((int)param_3 + 0x14) != 0) {
                    do {
                      param_5[uVar9] = *(undefined4 *)(param_1 + 0x24);
                      uVar9 = uVar9 + 1;
                    } while (uVar9 < *(uint *)((int)param_3 + 0x14));
                  }
                }
              }
              else if (*(int *)((int)param_3 + 0x14) != 0) {
                if ((*(int *)(param_1 + 0x54) != 0) && (*(int *)((int)param_3 + 0x14) != 0)) {
                  do {
                    iVar7 = *(int *)((int)param_3 + 0x10) + uVar9;
                    uVar9 = uVar9 + 1;
                    *(undefined4 *)(*(int *)(param_1 + 0x18) + iVar7 * 4) =
                         *(undefined4 *)(param_1 + 0x24);
                  } while (uVar9 < *(uint *)((int)param_3 + 0x14));
                }
                iVar7 = *(int *)(param_1 + 0x18) + *(int *)((int)param_3 + 0x10) * 4;
                uVar9 = 0;
                iVar7 = FUN_005860f4(param_3,*(uint *)((int)param_3 + 0x14) & 0xfffff | 0x10000000,
                                     iVar7,iVar7,0,0);
                if (((iVar7 < 0) ||
                    (iVar7 = FUN_00588e55(*(undefined4 *)((int)param_3 + 0x20),
                                          *(int *)(param_1 + 0x18) +
                                          *(int *)((int)param_3 + 0x10) * 4,
                                          *(undefined4 *)((int)param_3 + 0x14)), iVar7 < 0)) ||
                   (iVar7 = FUN_0058910b(*(undefined4 *)((int)param_3 + 0x20),
                                         *(int *)(param_1 + 0x18) +
                                         *(int *)((int)param_3 + 0x10) * 4,
                                         *(undefined4 *)(*(int *)(param_1 + 8) + 0x84),0,1,
                                         *(undefined4 *)((int)param_3 + 0x30),0), iVar7 < 0))
                goto LAB_00593377;
                iVar7 = FUN_0058575a(*(int *)(param_1 + 0x18) + *(int *)((int)param_3 + 0x10) * 4,
                                     *(undefined4 *)((int)param_3 + 0x14));
                if (iVar7 == 0) {
                  FUN_0058601f(param_1,param_3,0xdaf,
                               "\'%s\': function return value missing semantics");
                }
                else if (*(int *)((int)param_3 + 0x14) != 0) {
                  do {
                    iVar7 = (**(code **)(**(int **)(param_1 + 8) + 4))
                                      (*(undefined4 *)
                                        ((*(int **)(param_1 + 8))[5] +
                                        *(int *)(*(int *)(param_1 + 0x18) +
                                                (*(int *)((int)param_3 + 0x10) + uVar9) * 4) * 4));
                    if (iVar7 < 0) {
                      *(undefined4 *)(param_1 + 0x4c) = 1;
                      break;
                    }
                    uVar9 = uVar9 + 1;
                  } while (uVar9 < *(uint *)((int)param_3 + 0x14));
                }
              }
              local_1c = *(int *)((int)param_3 + 0x24);
joined_r0x00593371:
              if (local_1c != 0) {
                iVar7 = *(int *)(local_1c + 8);
                local_1c = *(int *)(local_1c + 0xc);
                if (((local_1c != 0) && (*(int *)(local_1c + 8) != 0)) &&
                   (*(int *)(*(int *)(local_1c + 8) + 4) == 0xc)) {
                  local_1c = *(int *)(local_1c + 0xc);
                }
                iVar10 = *(int *)(iVar7 + 0x18);
                if ((*(byte *)(iVar10 + 0x1c) & 0x20) == 0) goto LAB_00593580;
                if (*(int *)(param_1 + 0x54) == 0) {
                  param_5 = (undefined4 *)0x0;
                  if (*(int *)(iVar10 + 0x14) != 0) {
                    iVar12 = *(int *)(param_1 + 8);
                    param_3 = (uint *)(*(int *)(param_1 + 0x18) + *(int *)(iVar10 + 0x10) * 4);
                    do {
                      if (*param_3 < *(uint *)(iVar12 + 8)) {
                        iVar8 = *(int *)(*(int *)(iVar12 + 0x14) + *param_3 * 4);
                      }
                      else {
                        iVar8 = 0;
                      }
                      if ((iVar8 != 0) && (*(int *)(iVar12 + 0x74) == *(int *)(iVar8 + 4))) {
                        FUN_0058601f(param_1,*(undefined4 *)(iVar8 + 0x60),0xdb4,
                                     "\'%s\': output parameter \'%s\' never assigned a value",
                                     param_2,*(undefined4 *)(*(int *)(iVar7 + 0x14) + 0x18));
                        goto LAB_00593377;
                      }
                      param_5 = (undefined4 *)((int)param_5 + 1);
                      param_3 = param_3 + 1;
                    } while (param_5 < *(uint *)(iVar10 + 0x14));
                  }
                }
                else {
                  param_3 = (uint *)0x0;
                  if (*(int *)(iVar10 + 0x14) != 0) {
                    do {
                      iVar12 = *(int *)(iVar10 + 0x10) + (int)param_3;
                      param_3 = (uint *)((int)param_3 + 1);
                      *(undefined4 *)(*(int *)(param_1 + 0x18) + iVar12 * 4) =
                           *(undefined4 *)(param_1 + 0x24);
                    } while (param_3 < *(uint *)(iVar10 + 0x14));
                  }
                }
                if (param_6 == 0) goto LAB_00593551;
                iVar12 = *(int *)(param_1 + 0x18) + *(int *)(iVar10 + 0x10) * 4;
                iVar12 = FUN_005860f4(iVar10,*(uint *)(iVar10 + 0x14) & 0xfffff | 0x10000000,iVar12,
                                      iVar12,0,0);
                if (((-1 < iVar12) &&
                    (iVar12 = FUN_00588e55(*(undefined4 *)(iVar10 + 0x20),
                                           *(int *)(param_1 + 0x18) + *(int *)(iVar10 + 0x10) * 4,
                                           *(undefined4 *)(iVar10 + 0x14)), -1 < iVar12)) &&
                   (iVar12 = FUN_0058910b(*(undefined4 *)(iVar10 + 0x20),
                                          *(int *)(param_1 + 0x18) + *(int *)(iVar10 + 0x10) * 4,
                                          *(undefined4 *)(*(int *)(param_1 + 8) + 0x84),0,1,
                                          *(undefined4 *)(iVar10 + 0x2c),0), -1 < iVar12)) {
                  iVar12 = FUN_0058575a(*(int *)(param_1 + 0x18) + *(int *)(iVar10 + 0x10) * 4,
                                        *(undefined4 *)(iVar10 + 0x14));
                  if (iVar12 == 0) {
                    FUN_0058601f(param_1,iVar10,0xdaf,
                                 "\'%s\': output parameter \'%s\' missing semantics");
                  }
                  else {
                    uVar9 = 0;
                    if (*(int *)(iVar10 + 0x14) != 0) {
                      do {
                        iVar12 = (**(code **)(**(int **)(param_1 + 8) + 4))();
                        if (iVar12 < 0) {
                          *(undefined4 *)(param_1 + 0x4c) = 1;
                          break;
                        }
                        uVar9 = uVar9 + 1;
                      } while (uVar9 < *(uint *)(iVar10 + 0x14));
                    }
                  }
                  goto LAB_00593580;
                }
              }
              goto LAB_00593377;
            }
            FUN_0058601f(param_1,param_3,0xdb3,"\'%s\': function must return a value",param_2);
          }
        }
      }
LAB_00593377:
                    /* WARNING: Subroutine does not return */
      FUN_004013b0();
    }
    FUN_0058601f(param_1,param_3,0xdac,"\'%s\': recursive functions not yet implemented",param_2);
    uVar6 = 0x80004001;
  }
  return uVar6;
LAB_00593551:
  if (local_38 != 0) {
    if (*(int *)(local_38 + 8) != 0) {
      iVar12 = FUN_00593750(*(int *)(local_38 + 8),0,0);
      if (iVar12 < 0) goto LAB_00593377;
LAB_00593580:
      if ((param_6 != 0) && ((param_7 == 0 || ((*(byte *)(iVar10 + 0x1c) & 0x40) == 0)))) {
        if (((*(byte *)(iVar10 + 0x1c) & 0x40) != 0) &&
           (pcVar13 = *(char **)(*(int *)(iVar7 + 0x14) + 0x18), *pcVar13 != '$')) {
          pcVar2 = pcVar13 + 1;
          do {
            cVar3 = *pcVar13;
            pcVar13 = pcVar13 + 1;
          } while (cVar3 != '\0');
          pszDest = (STRSAFE_LPSTR)FUN_00539db0(pcVar13 + (2 - (int)pcVar2),1);
          if (pszDest == (STRSAFE_LPSTR)0x0) goto LAB_00593377;
          FID_conflict__StringCbPrintfA(pszDest,(size_t)(pcVar13 + (2 - (int)pcVar2)),"$%s");
          *(STRSAFE_LPSTR *)(*(int *)(iVar7 + 0x14) + 0x18) = pszDest;
        }
        goto joined_r0x00593371;
      }
    }
    if (local_38 != 0) {
      local_38 = *(int *)(local_38 + 0xc);
    }
  }
  goto joined_r0x00593371;
}



// --- FUN_00593750 @ 00593750 (5685 bytes) ---

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall FUN_00593750(int param_1,int param_2,uint *param_3,uint *param_4)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  int iVar11;
  uint *puVar12;
  uint uVar13;
  float10 fVar14;
  undefined8 uVar15;
  ulonglong uVar16;
  undefined4 uVar17;
  char *pcVar18;
  int local_68 [7];
  uint *local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  uint *puStack_40;
  uint *local_3c [4];
  int local_2c;
  uint *local_28;
  uint *local_24;
  uint *local_20;
  uint *local_1c;
  uint *local_18;
  uint *local_14;
  uint *local_10;
  uint *local_c;
  uint *local_8;
  
  if (param_2 == 0) {
    if (param_3 != (uint *)0x0) {
      return -0x7fffbffb;
    }
    return 0;
  }
  if (*(int *)(param_2 + 4) != 0xd) {
    return -0x7fffbffb;
  }
  puVar2 = *(uint **)(param_2 + 0x20);
  puVar12 = (uint *)(*(int *)(param_2 + 0x14) * *(int *)(param_2 + 0x18));
  local_1c = (uint *)0x0;
  local_24 = (uint *)0x0;
  local_8 = (uint *)0x0;
  local_c = (uint *)0x0;
  local_14 = (uint *)0x0;
  local_18 = (uint *)0x0;
  if ((puVar2 != (uint *)0x0) && (puVar2[1] == 0xd)) {
    local_1c = (uint *)(puVar2[6] * puVar2[5]);
    local_14 = puVar2;
  }
  puVar2 = *(uint **)(param_2 + 0x24);
  if ((puVar2 != (uint *)0x0) && (puVar2[1] == 0xd)) {
    local_24 = (uint *)(puVar2[6] * puVar2[5]);
    local_18 = puVar2;
  }
  local_10 = puVar12;
  if (((local_14 != (uint *)0x0) && (local_8 = (uint *)FUN_00584672(), local_8 == (uint *)0x0)) ||
     ((local_18 != (uint *)0x0 && (local_c = (uint *)FUN_00584672(), local_c == (uint *)0x0)))) {
LAB_0059499b:
    FUN_0058601f(param_1,param_2,0,"internal error: out of memory");
    iVar1 = -0x7ff8fff2;
    goto LAB_00594d71;
  }
  iVar1 = *(int *)(param_2 + 0x1c);
  local_20 = (uint *)0x0;
  if (-1 < iVar1) {
    if (iVar1 < 4) {
LAB_0059382a:
      local_20 = param_4;
    }
    else if (0x13 < iVar1) {
      if (iVar1 < 0x16) {
        local_20 = (uint *)&DAT_00000001;
      }
      else if (iVar1 < 0x18) goto LAB_0059382a;
    }
  }
  if (*(int *)(param_2 + 0x28) == 0) {
    if ((local_18 != (uint *)0x0) && (iVar1 = FUN_00593750(local_18,local_c,0), iVar1 < 0))
    goto LAB_00594d71;
    if (local_14 != (uint *)0x0) {
      uVar16 = CONCAT44(local_20,local_8);
      puVar2 = local_14;
      goto LAB_005938a0;
    }
  }
  else {
    if ((local_14 != (uint *)0x0) && (iVar1 = FUN_00593750(local_14,local_8,local_20), iVar1 < 0))
    goto LAB_00594d71;
    if (local_18 != (uint *)0x0) {
      uVar16 = ZEXT48(local_c);
      puVar2 = local_18;
LAB_005938a0:
      iVar1 = FUN_00593750(puVar2,uVar16);
      if (iVar1 < 0) goto LAB_00594d71;
    }
  }
  puVar2 = local_10;
  puVar4 = param_3;
  switch(*(undefined4 *)(param_2 + 0x1c)) {
  case 0:
  case 1:
    if (local_14 == (uint *)0x0) {
      iVar1 = FUN_00594e01(*(undefined4 *)(param_2 + 0x20),param_3,puVar12);
      goto LAB_00593ba9;
    }
    if (param_3 != (uint *)0x0) {
      if (local_1c == (uint *)&DAT_00000001) {
        puVar2 = (uint *)0x0;
        if (puVar12 != (uint *)0x0) {
          do {
            param_3[(int)puVar2] = *local_8;
            puVar2 = (uint *)((int)puVar2 + 1);
          } while (puVar2 < puVar12);
        }
      }
      else {
        puVar3 = local_8;
        if (((int)puVar12 - (int)local_1c == 0) ||
           ((uVar7 = *(uint *)(param_2 + 0x14), uVar7 == 1 && (puVar12 < local_1c))))
        goto code_r0x00594508;
        if ((local_14[5] < uVar7) || (local_14[6] < *(uint *)(param_2 + 0x18))) break;
        uVar8 = 0;
        if (uVar7 != 0) {
          do {
            iVar11 = local_14[6] * uVar8;
            iVar1 = *(int *)(param_2 + 0x18);
            iVar5 = iVar1 * uVar8;
            uVar8 = uVar8 + 1;
            puVar2 = local_8 + iVar11;
            puVar12 = param_3 + iVar5;
            for (; iVar1 != 0; iVar1 = iVar1 + -1) {
              *puVar12 = *puVar2;
              puVar2 = puVar2 + 1;
              puVar12 = puVar12 + 1;
            }
            puVar12 = local_10;
          } while (uVar8 < *(uint *)(param_2 + 0x14));
        }
      }
      goto LAB_005938fb;
    }
    goto LAB_00594d56;
  case 2:
    if (local_14 != (uint *)0x0) {
      iVar1 = FUN_0058460f();
      if (iVar1 == 0) goto LAB_0059499b;
      puVar2 = (uint *)0x0;
      if (puVar12 != (uint *)0x0) {
        do {
          *(undefined4 *)(iVar1 + (int)puVar2 * 4) = *(undefined4 *)(param_1 + 0x20);
          puVar2 = (uint *)((int)puVar2 + 1);
        } while (puVar2 < puVar12);
      }
LAB_00593ab6:
      uVar7 = (uint)puVar12 & 0xfffff | 0x20400000;
      puVar2 = local_8;
LAB_00593ac8:
      iVar1 = FUN_005860f4(param_2,uVar7,local_8,puVar2,iVar1);
      if (iVar1 < 0) goto LAB_00594d71;
LAB_00593ae0:
      puVar2 = local_10;
      puVar3 = local_8;
      if (param_3 != (uint *)0x0) {
code_r0x00594508:
        for (; puVar12 = local_10, puVar2 != (uint *)0x0; puVar2 = (uint *)((int)puVar2 + -1)) {
          *puVar4 = *puVar3;
          puVar3 = puVar3 + 1;
          puVar4 = puVar4 + 1;
        }
        goto LAB_005938fb;
      }
      goto LAB_00594d56;
    }
    break;
  case 3:
    if (local_14 != (uint *)0x0) {
      iVar1 = FUN_0058460f();
      if (iVar1 != 0) {
        puVar2 = (uint *)0x0;
        if (puVar12 != (uint *)0x0) {
          do {
            *(undefined4 *)(iVar1 + (int)puVar2 * 4) = *(undefined4 *)(param_1 + 0x28);
            puVar2 = (uint *)((int)puVar2 + 1);
          } while (puVar2 < puVar12);
        }
        goto LAB_00593ab6;
      }
      goto LAB_0059499b;
    }
    break;
  case 4:
    if (local_14 != (uint *)0x0) {
      if (param_3 != (uint *)0x0) {
        iVar1 = FUN_0058460f();
        if (iVar1 != 0) {
          uVar7 = 0;
          do {
            (&local_2c)[uVar7] = iVar1;
            uVar7 = uVar7 + 1;
            iVar1 = iVar1 + (int)puVar12 * 4;
          } while (uVar7 < 2);
          iVar1 = FUN_0058472c(local_2c,puVar12);
          if ((((iVar1 < 0) || (iVar1 = FUN_0058472c(local_28,puVar12), iVar1 < 0)) ||
              (iVar1 = FUN_0058472c(param_3,puVar12), iVar1 < 0)) ||
             (iVar1 = FUN_00588bd3(param_2,local_2c,local_28,local_8), iVar1 < 0))
          goto LAB_00594d71;
          uVar16 = CONCAT44(0x17,local_2c);
          puVar2 = local_28;
          goto LAB_00593b8f;
        }
        goto LAB_0059499b;
      }
      goto LAB_00594d56;
    }
    break;
  case 5:
    if (local_14 != (uint *)0x0) {
      if (param_3 == (uint *)0x0) goto LAB_00594d56;
      iVar1 = FUN_0058472c(param_3,puVar12);
      if (iVar1 < 0) goto LAB_00594d71;
      uVar16 = 0;
      puVar3 = (uint *)((uint)puVar12 & 0xfffff | 0x10100000);
      puVar2 = local_8;
LAB_00593b9f:
      iVar1 = FUN_005860f4(param_2,puVar3,param_3,puVar2,uVar16);
      goto LAB_00593ba9;
    }
    break;
  case 6:
    if (local_14 != (uint *)0x0) {
      if (param_3 != (uint *)0x0) {
        iVar1 = FUN_0058472c(param_3,puVar12);
        puVar2 = local_8;
joined_r0x00594642:
        if (iVar1 < 0) goto LAB_00594d71;
        uVar16 = 0;
        puVar3 = (uint *)((uint)puVar12 & 0xfffff | 0x10000000);
        goto LAB_00593b9f;
      }
      goto LAB_00594d56;
    }
    break;
  case 7:
    if ((local_14 != (uint *)0x0) && (local_18 != (uint *)0x0)) {
      if (param_3 != (uint *)0x0) {
        iVar1 = FUN_0058472c(param_3,puVar12);
        if (iVar1 < 0) goto LAB_00594d71;
        uVar17 = 0;
LAB_00594234:
        uVar16 = CONCAT44(uVar17,local_c);
        puVar3 = (uint *)((uint)puVar12 & 0xfffff);
LAB_0059423e:
        puVar3 = (uint *)((uint)puVar3 | 0x20500000);
        puVar2 = local_8;
        goto LAB_00593b9f;
      }
      goto LAB_00594d56;
    }
    break;
  case 8:
    if ((local_14 != (uint *)0x0) && (local_18 != (uint *)0x0)) {
      if (param_3 != (uint *)0x0) {
        local_18 = (uint *)FUN_0058460f();
        if (local_18 == (uint *)0x0) goto LAB_0059499b;
        iVar1 = FUN_0058472c(local_18,puVar12);
        if ((iVar1 < 0) || (iVar1 = FUN_0058472c(param_3,puVar12), iVar1 < 0)) goto LAB_00594d71;
        param_4 = (uint *)((uint)puVar12 & 0xfffff);
        iVar1 = FUN_005860f4(param_2,(uint)param_4 | 0x10300000,local_18,local_c,0,0);
        if (iVar1 < 0) goto LAB_00594d71;
        uVar16 = ZEXT48(local_18);
        puVar3 = param_4;
        goto LAB_0059423e;
      }
      goto LAB_00594d56;
    }
    break;
  case 9:
    if ((local_14 != (uint *)0x0) && (local_18 != (uint *)0x0)) {
      if (param_3 != (uint *)0x0) {
        iVar1 = FUN_0058460f();
        if (iVar1 != 0) {
          uVar7 = 0;
          do {
            local_68[uVar7 + 3] = iVar1;
            uVar7 = uVar7 + 1;
            iVar1 = iVar1 + (int)puVar12 * 4;
          } while (uVar7 < 8);
          uVar7 = 0;
          do {
            uVar15 = FUN_0058472c(local_68[uVar7 + 3],puVar12);
            iVar1 = (int)uVar15;
            if (iVar1 < 0) goto LAB_00594d71;
            uVar7 = (int)((ulonglong)uVar15 >> 0x20) + 1;
          } while (uVar7 < 8);
          iVar1 = FUN_0058472c(param_3,puVar12);
          if (iVar1 < 0) goto LAB_00594d71;
          param_4 = (uint *)((uint)puVar12 & 0xfffff);
          local_18 = (uint *)((uint)param_4 | 0x20500000);
          iVar1 = FUN_005860f4(param_2,local_18,local_68[3],local_8,local_c,0);
          if (iVar1 < 0) goto LAB_00594d71;
          local_28 = (uint *)((uint)param_4 | 0x10100000);
          iVar1 = FUN_005860f4(param_2,local_28,local_68[4],local_68[3],0,0);
          if ((((iVar1 < 0) ||
               (iVar1 = FUN_005860f4(param_2,(uint)param_4 | 0x20300000,local_68[5],local_68[3],
                                     local_68[4],0x17), iVar1 < 0)) ||
              (iVar1 = FUN_005860f4(param_2,local_28,local_68[6],local_c,0,0), iVar1 < 0)) ||
             (((iVar1 = FUN_005882c9(param_2,local_4c,local_68[6],local_c,local_68[5]), iVar1 < 0 ||
               (iVar1 = FUN_005860f4(param_2,(uint)param_4 | 0x10300000,uStack_48,local_4c,0,0x40),
               iVar1 < 0)) ||
              ((iVar1 = FUN_005860f4(param_2,local_18,local_44,local_8,uStack_48,0), iVar1 < 0 ||
               (iVar1 = FUN_005860f4(param_2,(uint)param_4 | 0x10400000,puStack_40,local_44,0,4),
               iVar1 < 0)))))) goto LAB_00594d71;
          uVar16 = ZEXT48(puStack_40);
          puVar3 = local_18;
          puVar2 = local_4c;
          goto LAB_00593b9f;
        }
        goto LAB_0059499b;
      }
      goto LAB_00594d56;
    }
    break;
  case 10:
    if ((local_14 != (uint *)0x0) && (local_18 != (uint *)0x0)) {
      if (param_3 != (uint *)0x0) {
        iVar1 = FUN_0058472c(param_3,puVar12);
        if (iVar1 < 0) goto LAB_00594d71;
        puVar3 = (uint *)((uint)puVar12 & 0xfffff);
        puVar2 = local_c;
LAB_00593c62:
        uVar16 = ZEXT48(puVar2);
        puVar3 = (uint *)((uint)puVar3 | 0x20400000);
        puVar2 = local_8;
        goto LAB_00593b9f;
      }
      goto LAB_00594d56;
    }
    break;
  case 0xb:
    if ((local_14 != (uint *)0x0) && (local_18 != (uint *)0x0)) {
      if (param_3 != (uint *)0x0) {
        local_18 = (uint *)FUN_0058460f();
        if (local_18 != (uint *)0x0) {
          iVar1 = FUN_0058472c(local_18,puVar12);
          if ((iVar1 < 0) || (iVar1 = FUN_0058472c(param_3,puVar12), iVar1 < 0)) goto LAB_00594d71;
          param_4 = (uint *)((uint)puVar12 & 0xfffff);
          iVar1 = FUN_005860f4(param_2,(uint)param_4 | 0x10100000,local_18,local_c,0,0);
          puVar3 = param_4;
          puVar2 = local_18;
          if (iVar1 < 0) goto LAB_00594d71;
          goto LAB_00593c62;
        }
        goto LAB_0059499b;
      }
      goto LAB_00594d56;
    }
    break;
  case 0xc:
    if ((local_14 != (uint *)0x0) && (local_18 != (uint *)0x0)) {
      if (param_3 != (uint *)0x0) {
        iVar1 = FUN_0058472c(param_3,puVar12);
        puVar2 = local_8;
        puVar4 = local_c;
joined_r0x00593d62:
        if (iVar1 < 0) goto LAB_00594d71;
        puVar3 = (uint *)((uint)puVar12 & 0xfffff);
LAB_00593d77:
        uVar16 = CONCAT44(0x17,puVar4);
        puVar3 = (uint *)((uint)puVar3 | 0x20200000);
        goto LAB_00593b9f;
      }
      goto LAB_00594d56;
    }
    break;
  case 0xd:
    if ((local_14 != (uint *)0x0) && (local_18 != (uint *)0x0)) {
      if (param_3 != (uint *)0x0) {
        iVar1 = FUN_0058472c(param_3,puVar12);
        puVar2 = local_c;
        puVar4 = local_8;
        goto joined_r0x00593d62;
      }
      goto LAB_00594d56;
    }
    break;
  case 0xe:
    if ((local_14 != (uint *)0x0) && (local_18 != (uint *)0x0)) {
      if (param_3 != (uint *)0x0) {
        iVar1 = FUN_0058472c(param_3,puVar12);
        if (iVar1 < 0) goto LAB_00594d71;
        uVar16 = CONCAT44(0x17,local_8);
        puVar2 = local_c;
LAB_00593b8f:
        puVar3 = (uint *)((uint)puVar12 & 0xfffff);
LAB_00593b96:
        puVar3 = (uint *)((uint)puVar3 | 0x20300000);
        goto LAB_00593b9f;
      }
      goto LAB_00594d56;
    }
    break;
  case 0xf:
    if ((local_14 != (uint *)0x0) && (local_18 != (uint *)0x0)) {
      if (param_3 != (uint *)0x0) {
        iVar1 = FUN_0058472c(param_3,puVar12);
        if (iVar1 < 0) goto LAB_00594d71;
        uVar16 = CONCAT44(0x17,local_c);
        puVar2 = local_8;
        goto LAB_00593b8f;
      }
      goto LAB_00594d56;
    }
    break;
  case 0x10:
    if ((local_14 != (uint *)0x0) && (local_18 != (uint *)0x0)) {
      if (param_3 != (uint *)0x0) {
        puVar2 = (uint *)FUN_0058460f();
        if (puVar2 == (uint *)0x0) goto LAB_0059499b;
        uVar7 = 0;
        puVar4 = puVar2;
        do {
          local_3c[uVar7] = puVar4;
          uVar7 = uVar7 + 1;
          puVar4 = puVar4 + (int)puVar12;
        } while (uVar7 < 4);
        iVar1 = FUN_0058472c(puVar2,(int)puVar12 * 4);
        if ((iVar1 < 0) || (iVar1 = FUN_0058472c(param_3,puVar12), iVar1 < 0)) goto LAB_00594d71;
        param_4 = (uint *)((uint)puVar12 & 0xfffff);
        iVar1 = FUN_005860f4(param_2,(uint)param_4 | 0x10100000,local_3c[0],local_c,0,0);
        if ((iVar1 < 0) ||
           ((iVar1 = FUN_005860f4(param_2,(uint)param_4 | 0x20400000,local_3c[1],local_8,local_3c[0]
                                  ,0), iVar1 < 0 ||
            (iVar1 = FUN_00588bd3(param_2,local_3c[2],local_3c[3],local_3c[1]), iVar1 < 0))))
        goto LAB_00594d71;
        uVar16 = CONCAT44(0x17,local_3c[2]);
        puVar3 = param_4;
        puVar2 = local_3c[3];
        goto LAB_00593b96;
      }
      goto LAB_00594d56;
    }
    break;
  case 0x11:
    if ((local_14 != (uint *)0x0) && (local_18 != (uint *)0x0)) {
      if (param_3 != (uint *)0x0) {
        puVar2 = (uint *)FUN_0058460f();
        if (puVar2 == (uint *)0x0) goto LAB_0059499b;
        uVar7 = 0;
        puVar4 = puVar2;
        do {
          local_3c[uVar7] = puVar4;
          uVar7 = uVar7 + 1;
          puVar4 = puVar4 + (int)puVar12;
        } while (uVar7 < 4);
        iVar1 = FUN_0058472c(puVar2,(int)puVar12 * 4);
        if ((iVar1 < 0) || (iVar1 = FUN_0058472c(param_3,puVar12), iVar1 < 0)) goto LAB_00594d71;
        param_4 = (uint *)((uint)puVar12 & 0xfffff);
        iVar1 = FUN_005860f4(param_2,(uint)param_4 | 0x10100000,local_3c[0],local_c,0,0);
        if (iVar1 < 0) goto LAB_00594d71;
        uVar7 = (uint)param_4 | 0x20400000;
        puVar2 = local_3c[0];
LAB_00593f88:
        iVar1 = FUN_005860f4(param_2,uVar7,local_3c[1],local_8,puVar2);
        if (iVar1 < 0) goto LAB_00594d71;
        iVar1 = FUN_00588bd3(param_2,local_3c[2],local_3c[3],local_3c[1]);
LAB_005941e9:
        puVar3 = param_4;
        puVar2 = local_3c[3];
        puVar4 = local_3c[2];
        if (iVar1 < 0) goto LAB_00594d71;
        goto LAB_00593d77;
      }
      goto LAB_00594d56;
    }
    break;
  case 0x12:
    if ((local_14 != (uint *)0x0) && (local_18 != (uint *)0x0)) {
      if (param_3 != (uint *)0x0) {
        param_4 = (uint *)0x0;
        if (puVar12 != (uint *)0x0) {
          iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x14);
          puVar2 = local_c;
LAB_00593fec:
          if (((**(byte **)(iVar1 + *(int *)(((int)local_8 - (int)local_c) + (int)puVar2) * 4) & 1)
               != 0) && ((**(byte **)(iVar1 + *puVar2 * 4) & 1) != 0)) goto code_r0x00594001;
          puVar2 = (uint *)FUN_0058460f();
          if (puVar2 != (uint *)0x0) {
            uVar7 = 0;
            do {
              local_3c[uVar7 + 1] = puVar2;
              uVar7 = uVar7 + 1;
              puVar2 = puVar2 + (int)puVar12;
            } while (uVar7 < 3);
            iVar1 = FUN_0058472c(local_3c[1],puVar12);
            if ((((iVar1 < 0) || (iVar1 = FUN_0058472c(local_3c[2],puVar12), iVar1 < 0)) ||
                (iVar1 = FUN_0058472c(local_3c[3],puVar12), iVar1 < 0)) ||
               (iVar1 = FUN_0058472c(param_3,puVar12), iVar1 < 0)) goto LAB_00594d71;
            param_4 = (uint *)((uint)puVar12 & 0xfffff);
            uVar7 = (uint)param_4 | 0x20500000;
            puVar2 = local_c;
            goto LAB_00593f88;
          }
          goto LAB_0059499b;
        }
LAB_0059400c:
        iVar1 = FUN_0058472c(param_3,puVar12);
        if (iVar1 < 0) goto LAB_00594d71;
        uVar17 = 0x17;
        goto LAB_00594234;
      }
      goto LAB_00594d56;
    }
    break;
  case 0x13:
    if ((local_14 != (uint *)0x0) && (local_18 != (uint *)0x0)) {
      if (param_3 != (uint *)0x0) {
        puVar2 = (uint *)FUN_0058460f();
        if (puVar2 != (uint *)0x0) {
          uVar7 = 0;
          do {
            local_3c[uVar7] = puVar2;
            uVar7 = uVar7 + 1;
            puVar2 = puVar2 + (int)puVar12;
          } while (uVar7 < 4);
          iVar1 = FUN_0058472c(local_3c[0],puVar12);
          if ((((iVar1 < 0) || (iVar1 = FUN_0058472c(local_3c[1],puVar12), iVar1 < 0)) ||
              (iVar1 = FUN_0058472c(local_3c[2],puVar12), iVar1 < 0)) ||
             (((iVar1 = FUN_0058472c(local_3c[3],puVar12), iVar1 < 0 ||
               (iVar1 = FUN_0058472c(param_3,puVar12), iVar1 < 0)) ||
              ((iVar1 = FUN_00588bd3(param_2,local_3c[0],0,local_8), iVar1 < 0 ||
               (iVar1 = FUN_00588bd3(param_2,local_3c[1],0,local_c), iVar1 < 0))))))
          goto LAB_00594d71;
          param_4 = (uint *)((uint)puVar12 & 0xfffff);
          iVar1 = FUN_005860f4(param_2,(uint)param_4 | 0x20400000,local_3c[2],local_3c[0],
                               local_3c[1],4);
          if (iVar1 < 0) goto LAB_00594d71;
          iVar1 = FUN_005860f4(param_2,(uint)param_4 | 0x10100000,local_3c[3],local_3c[2],0,8);
          goto LAB_005941e9;
        }
        goto LAB_0059499b;
      }
      goto LAB_00594d56;
    }
    break;
  case 0x14:
    if ((local_14 != (uint *)0x0) && (local_18 != (uint *)0x0)) {
      if (puVar12 != (uint *)0x0) {
        iVar1 = *(int *)(param_1 + 8);
        if (*local_8 < *(uint *)(iVar1 + 8)) {
          iVar5 = *(int *)(*(int *)(iVar1 + 0x14) + *local_8 * 4);
        }
        else {
          iVar5 = 0;
        }
        if ((iVar5 != 0) && (*(int *)(iVar1 + 0x74) == *(int *)(iVar5 + 4))) {
          puVar2 = (uint *)0x0;
          if (puVar12 != (uint *)0x0) {
            do {
              if (*(int *)(*(int *)(*(int *)(iVar1 + 0x14) + local_8[(int)puVar2] * 4) + 0x30) == -1
                 ) goto LAB_00593a53;
              puVar2 = (uint *)((int)puVar2 + 1);
            } while (puVar2 < puVar12);
          }
          goto LAB_00593a01;
        }
        goto LAB_00593ae0;
      }
      goto LAB_005938fb;
    }
    break;
  case 0x15:
    if ((local_14 != (uint *)0x0) && (local_18 != (uint *)0x0)) {
      if (puVar12 != (uint *)0x0) {
        puVar2 = (uint *)0x0;
        if (puVar12 != (uint *)0x0) {
          do {
            if (*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + local_8[(int)puVar2] * 4)
                        + 0x30) == -1) goto LAB_00593a53;
            puVar2 = (uint *)((int)puVar2 + 1);
          } while (puVar2 < puVar12);
        }
LAB_00593a01:
        iVar1 = 0;
        uVar7 = (uint)puVar12 & 0xfffff | 0x10000000;
        puVar2 = local_c;
        goto LAB_00593ac8;
      }
      goto LAB_005938fb;
    }
    break;
  case 0x16:
    if (local_18 != (uint *)0x0) {
      iVar1 = FUN_0059163b(param_2,param_3,puVar12,local_8,local_1c,local_14[4],local_c,param_4);
      goto LAB_00593ba9;
    }
    break;
  case 0x17:
    if ((local_14 != (uint *)0x0) && (iVar1 = *(int *)(param_2 + 0x24), iVar1 != 0)) {
      if (*(int *)(iVar1 + 4) == 0xe) {
        if (*(int *)(iVar1 + 0x10) != 2) break;
        if (param_3 != (uint *)0x0) {
          puVar3 = local_8 + *(int *)(iVar1 + 0x18);
          goto code_r0x00594508;
        }
      }
      else {
        if (*(int *)(iVar1 + 4) != 1) break;
        if (param_3 != (uint *)0x0) {
          puVar2 = (uint *)0x0;
          if (puVar12 != (uint *)0x0) {
            do {
              param_3[(int)puVar2] = local_8[*(int *)(*(int *)(iVar1 + 8) + 0x18)];
              iVar1 = *(int *)(iVar1 + 0xc);
              puVar2 = (uint *)((int)puVar2 + 1);
            } while (puVar2 < puVar12);
          }
          goto LAB_005938fb;
        }
      }
      goto LAB_00594d56;
    }
    break;
  case 0x18:
    if ((local_14 != (uint *)0x0) && (local_18 != (uint *)0x0)) {
      if (param_3 == (uint *)0x0) goto LAB_00594d56;
      puVar2 = (uint *)FUN_0058460f();
      if (puVar2 == (uint *)0x0) goto LAB_0059499b;
      uVar7 = 0;
      do {
        local_3c[uVar7 + 1] = puVar2;
        uVar7 = uVar7 + 1;
        puVar2 = puVar2 + (int)puVar12;
      } while (uVar7 < 3);
      local_20 = (uint *)0x0;
      if (puVar12 != (uint *)0x0) {
        local_1c = local_c + (int)puVar12;
        local_28 = (uint *)((int)local_8 - (int)local_c);
        param_4 = (uint *)((int)local_c - (int)local_3c[1]);
        puVar2 = local_3c[1];
        while (iVar1 = FUN_00584a90(*(undefined4 *)((int)param_4 + (int)puVar2 + (int)local_28),
                                    &local_4c), -1 < iVar1) {
          if ((_DAT_00c45c28 < (double)CONCAT44(uStack_48,local_4c)) ||
             ((double)CONCAT44(puStack_40,local_44) < _DAT_00c45c28 !=
              (NAN((double)CONCAT44(puStack_40,local_44)) || NAN(_DAT_00c45c28)))) {
            puVar4 = (uint *)((int)param_4 + (int)puVar2);
          }
          else if (((NAN((double)CONCAT44(uStack_48,local_4c)) || NAN(_DAT_00c45c28)) ==
                    ((double)CONCAT44(uStack_48,local_4c) == _DAT_00c45c28)) ||
                  (puVar4 = local_1c,
                  (NAN((double)CONCAT44(puStack_40,local_44)) || NAN(_DAT_00c45c28)) ==
                  ((double)CONCAT44(puStack_40,local_44) == _DAT_00c45c28))) break;
          local_20 = (uint *)((int)local_20 + 1);
          local_1c = local_1c + 1;
          *puVar2 = *puVar4;
          puVar2 = puVar2 + 1;
          if (puVar12 <= local_20) break;
        }
      }
      if (local_20 == puVar12) {
        iVar1 = FUN_0058472c(param_3,puVar12);
        puVar2 = local_3c[1];
        goto joined_r0x00594642;
      }
      iVar1 = FUN_0058472c(local_3c[1],puVar12);
      if ((((iVar1 < 0) || (iVar1 = FUN_0058472c(local_3c[2],puVar12), iVar1 < 0)) ||
          (iVar1 = FUN_0058472c(local_3c[3],puVar12), iVar1 < 0)) ||
         ((iVar1 = FUN_00588bd3(param_2,local_3c[1],local_3c[2],local_8), iVar1 < 0 ||
          (iVar1 = FUN_005860f4(param_2,(uint)puVar12 & 0xfffff | 0x20200000,local_3c[3],local_3c[2]
                                ,local_3c[1],0x17), iVar1 < 0)))) goto LAB_00594d71;
      iVar1 = FUN_005882c9(param_2,param_3,local_c + (int)puVar12,local_c);
      goto LAB_00593ba9;
    }
    break;
  case 0x19:
    iVar1 = FUN_00585bdf(*(undefined4 *)(param_2 + 0x20),&param_4);
    if (iVar1 != 0) {
      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
      iVar1 = FUN_00592b95(param_4,iVar1,*(undefined4 *)(param_2 + 0x24),param_3,0,0);
      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
      goto LAB_00593ba9;
    }
    FUN_0058601f(param_1,param_2,0xdb6,"function \'%s\' missing implementation",
                 *(undefined4 *)(param_2 + 0x38));
    break;
  case 0x1a:
    iVar1 = FUN_0058b8b7(param_2,param_3);
LAB_00593ba9:
    if (iVar1 < 0) goto LAB_00594d71;
LAB_005938fb:
    if (param_3 != (uint *)0x0) {
      puVar2 = *(uint **)(param_1 + 0x9c);
      if (puVar2 < puVar12) {
        if (puVar2 == (uint *)0x0) {
          puVar2 = (uint *)0x10;
        }
        else {
          puVar2 = (uint *)((int)puVar2 * 2);
        }
        for (; puVar2 < puVar12; puVar2 = (uint *)((int)puVar2 * 2)) {
        }
        param_4 = (uint *)FUN_00401370();
        if (param_4 != (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0();
        }
        goto LAB_0059499b;
      }
      local_10 = *(uint **)(param_1 + 0x98);
      local_28 = local_10 + (int)puVar12;
      FUN_0058690a(*(undefined4 *)(param_2 + 0x10),local_28);
      param_4 = (uint *)0x0;
      local_14 = (uint *)0x0;
      local_1c = (uint *)0x0;
      if (puVar12 != (uint *)0x0) {
        local_24 = (uint *)((int)param_3 - (int)local_28);
        local_20 = (uint *)((int)local_28 - (int)local_10);
        local_18 = local_10;
        do {
          pbVar9 = (byte *)((int)local_18 + (int)local_20);
          iVar1 = *(int *)(param_1 + 8);
          if (*(uint *)(pbVar9 + (int)local_24) < *(uint *)(iVar1 + 8)) {
            pbVar6 = *(byte **)(*(int *)(iVar1 + 0x14) + *(uint *)(pbVar9 + (int)local_24) * 4);
          }
          else {
            pbVar6 = (byte *)0x0;
          }
          if (pbVar6 == (byte *)0x0) {
            pcVar18 = "internal error: result register invalid";
            goto LAB_00594d5f;
          }
          if (*(int *)(iVar1 + 0x74) == *(int *)(pbVar6 + 4)) {
LAB_00594853:
            *local_18 = 0;
          }
          else if (((*pbVar9 & 1) == 0) || ((*pbVar6 & 1) != 0)) {
            if ((*(int *)(iVar1 + 0x74) == *(int *)(pbVar6 + 4)) ||
               (((*pbVar9 & 2) == 0 || ((*pbVar6 & 2) != 0)))) goto LAB_00594853;
            local_14 = (uint *)((int)local_14 + 1);
            *local_18 = 2;
          }
          else {
            param_4 = (uint *)((int)param_4 + 1);
            *local_18 = 1;
          }
          puVar2 = param_4;
          local_1c = (uint *)((int)local_1c + 1);
          local_18 = local_18 + 1;
        } while (local_1c < puVar12);
        if (param_4 != (uint *)0x0) {
          puVar4 = (uint *)FUN_0058460f();
          if (puVar4 == (uint *)0x0) goto LAB_0059499b;
          uVar7 = 0;
          do {
            local_3c[uVar7] = puVar4;
            uVar7 = uVar7 + 1;
            puVar4 = puVar4 + (int)puVar2;
          } while (uVar7 < 4);
          iVar1 = FUN_0058472c(local_3c[1],param_4);
          if ((iVar1 < 0) || (iVar1 = FUN_0058472c(local_3c[2],param_4), iVar1 < 0))
          goto LAB_00594d71;
          local_1c = (uint *)((int)local_10 - (int)param_3);
          local_20 = (uint *)((int)local_3c[0] - (int)local_3c[3]);
          puVar2 = param_3;
          puVar4 = local_3c[3];
          local_24 = puVar12;
          do {
            if (*(int *)((int)local_1c + (int)puVar2) == 1) {
              *(uint *)((int)local_20 + (int)puVar4) = *puVar2;
              if (*(int *)(param_2 + 0x1c) == 0) {
                uVar7 = 0xffffffff;
              }
              else {
                uVar7 = *puVar2;
              }
              *puVar4 = uVar7;
              puVar4 = puVar4 + 1;
            }
            puVar2 = puVar2 + 1;
            local_24 = (uint *)((int)local_24 + -1);
          } while (local_24 != (uint *)0x0);
          iVar1 = FUN_00588bd3(param_2,local_3c[1],local_3c[2],local_3c[0],param_4);
          if ((iVar1 < 0) ||
             (iVar1 = FUN_005860f4(param_2,(uint)param_4 & 0xfffff | 0x20200000,local_3c[3],
                                   local_3c[2],local_3c[1],0x17), puVar2 = param_3, puVar4 = puVar12
             , iVar1 < 0)) goto LAB_00594d71;
          do {
            if (*(int *)((int)puVar2 + (int)local_1c) == 1) {
              *puVar2 = *local_3c[3];
              local_3c[3] = local_3c[3] + 1;
            }
            puVar4 = (uint *)((int)puVar4 + -1);
            puVar2 = puVar2 + 1;
          } while (puVar4 != (uint *)0x0);
        }
        puVar2 = local_14;
        if (local_14 != (uint *)0x0) {
          iVar1 = FUN_0058460f();
          if (iVar1 == 0) goto LAB_0059499b;
          uVar7 = 0;
          do {
            local_68[uVar7] = iVar1;
            uVar7 = uVar7 + 1;
            iVar1 = iVar1 + (int)puVar2 * 4;
          } while (uVar7 < 0xb);
          local_1c = (uint *)((int)local_10 - (int)param_3);
          local_18 = (uint *)(local_68[0] - (int)puStack_40);
          puVar2 = param_3;
          puVar4 = puStack_40;
          param_4 = puVar12;
          do {
            if (*(int *)((int)local_1c + (int)puVar2) == 2) {
              *(uint *)((int)local_18 + (int)puVar4) = *puVar2;
              if (*(int *)(param_2 + 0x1c) == 0) {
                uVar7 = 0xffffffff;
              }
              else {
                uVar7 = *puVar2;
              }
              *puVar4 = uVar7;
              puVar4 = puVar4 + 1;
            }
            puVar2 = puVar2 + 1;
            param_4 = (uint *)((int)param_4 + -1);
          } while (param_4 != (uint *)0x0);
          uVar7 = 1;
          param_4 = (uint *)0x0;
          do {
            uVar15 = FUN_0058472c(local_68[uVar7],local_14);
            iVar1 = (int)uVar15;
            if (iVar1 < 0) goto LAB_00594d71;
            uVar7 = (int)((ulonglong)uVar15 >> 0x20) + 1;
          } while (uVar7 < 10);
          param_4 = (uint *)((uint)local_14 & 0xfffff);
          iVar1 = FUN_005860f4(param_2,(uint)param_4 | 0x10200000,local_68[1],local_68[0],0,0);
          if ((iVar1 < 0) ||
             (iVar1 = FUN_005860f4(param_2,(uint)param_4 | 0x10400000,local_68[2],local_68[1],0,0x14
                                  ), iVar1 < 0)) goto LAB_00594d71;
          local_24 = (uint *)((uint)param_4 | 0x10100000);
          iVar1 = FUN_005860f4(param_2,local_24,local_68[3],local_68[2],0,0x18);
          if (iVar1 < 0) goto LAB_00594d71;
          local_14 = (uint *)((uint)param_4 | 0x20400000);
          iVar1 = FUN_005860f4(param_2,local_14,local_68[4],local_68[3],local_68[1],2);
          if ((iVar1 < 0) ||
             (iVar1 = FUN_005860f4(param_2,local_24,local_68[5],local_68[0],0,0), iVar1 < 0))
          goto LAB_00594d71;
          local_20 = (uint *)((uint)param_4 | 0x20200000);
          iVar1 = FUN_005860f4(param_2,local_20,local_68[6],local_68[0],local_68[5],0x17);
          if ((iVar1 < 0) ||
             ((((iVar1 = FUN_005860f4(param_2,local_24,local_4c,local_68[2],0,0), iVar1 < 0 ||
                (iVar1 = FUN_005860f4(param_2,local_20,uStack_48,local_4c,local_68[2],0x17),
                iVar1 < 0)) ||
               (iVar1 = FUN_005860f4(param_2,(uint)param_4 | 0x20500000,local_44,local_68[6],
                                     uStack_48,0x17), iVar1 < 0)) ||
              (iVar1 = FUN_005860f4(param_2,local_14,puStack_40,local_68[4],local_44,2), iVar1 < 0))
             )) goto LAB_00594d71;
          local_20 = param_3;
          param_4 = puStack_40;
          local_24 = puVar12;
          do {
            if (*(int *)((int)local_1c + (int)local_20) == 2) {
              iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x14);
              puVar2 = *(uint **)(iVar1 + *(int *)((int)puStack_40 + (int)local_18) * 4);
              puVar4 = *(uint **)(iVar1 + *puStack_40 * 4);
              if ((char)*puVar2 < '\0') {
                *(undefined8 *)(puVar2 + 10) = *(undefined8 *)(puVar2 + 8);
                *puVar2 = *puVar2 | 0x100;
              }
              if ((*puVar2 & 0x100) != 0) {
                iVar1 = FUN_004f6309(*(undefined8 *)(puVar2 + 8));
                fVar14 = (float10)*(double *)(puVar2 + 8);
                if (iVar1 != 0) {
                  if (fVar14 < (float10)_DAT_00c45c28) {
                    fVar14 = (float10)FUN_004de2c0(*(double *)(param_1 + 0xb0) -
                                                   *(double *)(puVar2 + 8));
                    fVar14 = -fVar14;
                  }
                  else {
                    fVar14 = (float10)FUN_004de2c0(*(double *)(param_1 + 0xb0) +
                                                   *(double *)(puVar2 + 8));
                  }
                }
                *(double *)(puVar4 + 8) = (double)fVar14;
                iVar1 = FUN_004f6309(*(undefined8 *)(puVar2 + 10));
                if (iVar1 == 0) {
                  *(double *)(puVar4 + 10) = *(double *)(puVar2 + 10);
                }
                else {
                  if (*(double *)(puVar2 + 10) < _DAT_00c45c28) {
                    fVar14 = (float10)FUN_004de2c0(*(double *)(param_1 + 0xb0) -
                                                   *(double *)(puVar2 + 10));
                    fVar14 = -fVar14;
                  }
                  else {
                    fVar14 = (float10)FUN_004de2c0(*(double *)(param_1 + 0xb0) +
                                                   *(double *)(puVar2 + 10));
                  }
                  *(double *)(puVar4 + 10) = (double)fVar14;
                }
                *(byte *)((int)puVar4 + 1) = *(byte *)((int)puVar4 + 1) | 1;
                if ((NAN(*(double *)(puVar4 + 8)) || NAN(*(double *)(puVar4 + 10))) ==
                    (*(double *)(puVar4 + 8) == *(double *)(puVar4 + 10))) {
                  uVar7 = *puVar4 & 0xffffff7f;
                }
                else {
                  uVar7 = *puVar4 | 0x80;
                }
                *puVar4 = uVar7;
              }
              puStack_40 = param_4 + 1;
              *local_20 = *param_4;
              param_4 = puStack_40;
            }
            local_20 = local_20 + 1;
            local_24 = (uint *)((int)local_24 + -1);
          } while (local_24 != (uint *)0x0);
        }
      }
      if (puVar12 != (uint *)0x0) {
        local_24 = (uint *)((int)param_3 - (int)local_28);
        puVar2 = local_28;
        param_3 = puVar12;
        do {
          puVar12 = *(uint **)(*(int *)(*(int *)(param_1 + 8) + 0x14) +
                              *(int *)((int)local_24 + (int)puVar2) * 4);
          uVar7 = *puVar2;
          uVar8 = *puVar12;
          *puVar12 = uVar7 & 0xf1ffffff | uVar8;
          uVar10 = *puVar2 & 0xe000000;
          uVar13 = uVar8 & 0xe000000;
          if ((uVar8 & 0xe000000) == 0) {
            uVar13 = uVar10;
          }
          if (puVar12[0x17] == 0) {
            if (uVar13 < uVar10) {
LAB_00594d43:
              uVar10 = uVar13;
            }
          }
          else if (uVar10 < uVar13) goto LAB_00594d43;
          puVar2 = puVar2 + 1;
          param_3 = (uint *)((int)param_3 + -1);
          *puVar12 = uVar7 & 0xf1ffffff | uVar8 & 0xf1ffffff | uVar10;
        } while (param_3 != (uint *)0x0);
      }
    }
LAB_00594d56:
    iVar1 = 0;
    goto LAB_00594d71;
  default:
    pcVar18 = "internal error: unrecognized expression";
LAB_00594d5f:
    uVar16 = ZEXT48(pcVar18);
    param_2 = 0;
    goto LAB_00594d63;
  }
LAB_00594d6c:
  iVar1 = -0x7fffbffb;
LAB_00594d71:
  FUN_005846f3();
  FUN_005846f3();
  return iVar1;
LAB_00593a53:
  uVar16 = 0xc769b8;
LAB_00594d63:
  FUN_0058601f(param_1,param_2,uVar16 << 0x20);
  goto LAB_00594d6c;
code_r0x00594001:
  param_4 = (uint *)((int)param_4 + 1);
  puVar2 = puVar2 + 1;
  if (puVar12 <= param_4) goto LAB_0059400c;
  goto LAB_00593fec;
}



// --- FUN_00594e01 @ 00594e01 (513 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall FUN_00594e01(int param_1,int param_2,uint *param_3,uint param_4)

{
  double dVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  
  puVar4 = param_3;
  if (param_2 == 0) {
    if (param_3 == (uint *)0x0) {
      return 0;
    }
    uVar5 = 0;
    if (param_4 == 0) {
      return 0;
    }
    do {
      uVar2 = FUN_005979d3(*(undefined4 *)(*(int *)(param_1 + 8) + 0x88),0,0,0);
      param_3[uVar5] = uVar2;
      if (uVar2 < *(uint *)(*(int *)(param_1 + 8) + 8)) {
        iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + uVar2 * 4);
      }
      else {
        iVar3 = 0;
      }
      if (iVar3 != 0) {
        *(undefined4 *)(iVar3 + 0x30) = 0xffffffff;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < param_4);
    return 0;
  }
  iVar3 = *(int *)(param_2 + 4);
  if (iVar3 != 0xe) {
    if (iVar3 == 0xd) {
      iVar3 = FUN_00593750(param_2,param_3,0);
      return iVar3;
    }
    if (iVar3 == 1) {
      while (iVar3 = *(int *)(param_2 + 8), iVar3 != 0) {
        if (*(int *)(iVar3 + 4) == 0xe) {
          iVar6 = 1;
          if (*(int *)(iVar3 + 0x10) == 6) {
            iVar6 = *(int *)(iVar3 + 0x1c);
          }
          iVar3 = FUN_00594e01(iVar3,param_3,iVar6);
        }
        else {
          if ((iVar3 == 0) || (*(int *)(iVar3 + 4) != 0xd)) break;
          iVar6 = *(int *)(iVar3 + 0x18) * *(int *)(iVar3 + 0x14);
          iVar3 = FUN_00593750(iVar3,param_3,0);
        }
        if (iVar3 < 0) {
          return iVar3;
        }
        if (param_3 != (uint *)0x0) {
          param_3 = param_3 + iVar6;
        }
        param_2 = *(int *)(param_2 + 0xc);
        if (param_2 == 0) {
          return 0;
        }
      }
    }
    FUN_0058601f(param_1,0,0,"internal error: unrecognized value");
    return -0x7fffbffb;
  }
  if (param_3 == (uint *)0x0) {
    return 0;
  }
  iVar3 = *(int *)(param_2 + 0x10);
  if (iVar3 == 6) {
    uVar5 = 0;
    if (*(int *)(param_2 + 0x18) != -1) {
      if (param_4 == 0) {
        return 0;
      }
      do {
        param_3[uVar5] =
             *(uint *)(*(int *)(param_1 + 0x18) + (*(int *)(param_2 + 0x18) + uVar5) * 4);
        uVar5 = uVar5 + 1;
      } while (uVar5 < param_4);
      return 0;
    }
    if (param_4 == 0) {
      return 0;
    }
    do {
      param_3[uVar5] = *(uint *)(*(int *)(param_1 + 0x1c) + uVar5 * 4);
      uVar5 = uVar5 + 1;
    } while (uVar5 < param_4);
    return 0;
  }
  dVar1 = 0.0;
  param_3 = (uint *)0x0;
  if (iVar3 == 0) {
    if (*(int *)(param_2 + 0x18) == 0) {
      dVar1 = 0.0;
    }
    else {
      dVar1 = 1.0;
    }
    param_3 = (uint *)0x17;
  }
  else {
    if (iVar3 == 1) {
      dVar1 = (double)*(int *)(param_2 + 0x18);
    }
    else {
      if (iVar3 != 2) {
        if (iVar3 == 3) {
          dVar1 = *(double *)(param_2 + 0x18);
        }
        goto LAB_00594f22;
      }
      dVar1 = (double)*(int *)(param_2 + 0x18);
      if (*(int *)(param_2 + 0x18) < 0) {
        dVar1 = dVar1 + _DAT_00c45500;
      }
    }
    param_3 = (uint *)0x2;
  }
LAB_00594f22:
  uVar5 = FUN_005979d3(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,dVar1);
  *puVar4 = uVar5;
  if (uVar5 < *(uint *)(*(int *)(param_1 + 8) + 8)) {
    puVar4 = *(uint **)(*(int *)(*(int *)(param_1 + 8) + 0x14) + uVar5 * 4);
  }
  else {
    puVar4 = (uint *)0x0;
  }
  if (puVar4 != (uint *)0x0) {
    *puVar4 = *puVar4 | (uint)param_3;
    puVar4[0xc] = 0xffffffff;
  }
  return 0;
}



// --- FUN_00595002 @ 00595002 (238 bytes) ---

undefined4 __thiscall FUN_00595002(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint local_8;
  
  if (*(int *)(param_2 + 4) == 0xd) {
    uVar5 = *(int *)(param_2 + 0x18) * *(int *)(param_2 + 0x14);
    iVar2 = FUN_00401370(uVar5 * 4);
    if ((((iVar2 != 0) && (iVar3 = FUN_0058472c(iVar2,uVar5), -1 < iVar3)) &&
        (iVar3 = FUN_00593750(param_2,iVar2,0), -1 < iVar3)) &&
       (iVar3 = FUN_005860f4(param_2,uVar5 & 0xfffff | 0x10000000,iVar2,iVar2,0,0), -1 < iVar3)) {
      local_8 = 0;
      if (uVar5 != 0) {
        do {
          uVar1 = *(uint *)(iVar2 + local_8 * 4);
          iVar3 = *(int *)(param_1 + 8);
          if (uVar1 < *(uint *)(iVar3 + 8)) {
            iVar4 = *(int *)(*(int *)(iVar3 + 0x14) + uVar1 * 4);
          }
          else {
            iVar4 = 0;
          }
          if (iVar4 != 0) {
            *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(iVar3 + 0x84);
          }
          local_8 = local_8 + 1;
        } while (local_8 < uVar5);
      }
      FUN_0058910b(*(undefined4 *)(param_2 + 0x10),iVar2,
                   *(undefined4 *)(*(int *)(param_1 + 8) + 0x84),1,1,0,0);
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar2);
  }
  return 0;
}



// --- FUN_00595103 @ 00595103 (116 bytes) ---

undefined4 __thiscall FUN_00595103(int param_1,undefined4 param_2,int param_3)

{
  uint in_stack_00000024;
  int in_stack_00000028;
  
  FUN_00539d20(0x100000,0x10000);
  if (((in_stack_00000024 & 0xfffff800) == 0) &&
     (((param_3 == 0 || ((in_stack_00000024 & 0x18) == 0)) && (in_stack_00000028 != 0)))) {
    if (*(undefined4 **)(param_1 + 8) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 8))(1);
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x18));
  }
  FUN_00539d70();
  return 0x8876086c;
}



// --- FUN_005955f2 @ 005955f2 (71 bytes) ---

undefined4
FUN_005955f2(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 *param_7,undefined4 *param_8)

{
  undefined4 uVar1;
  
  if (param_7 != (undefined4 *)0x0) {
    *param_7 = 0;
  }
  if (param_8 != (undefined4 *)0x0) {
    *param_8 = 0;
  }
  if (param_3 == 0) {
    uVar1 = 0x8876086c;
  }
  else {
    uVar1 = FUN_00595103(param_1,param_2,param_3,0,0,0,param_4,param_5,param_6,param_7,param_8);
  }
  return uVar1;
}



// --- FUN_00595639 @ 00595639 (31 bytes) ---

void __thiscall FUN_00595639(undefined4 *param_1,undefined4 param_2)

{
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_00c76ad8;
  param_1[1] = param_2;
  return;
}



// --- FUN_00595658 @ 00595658 (27 bytes) ---

uint __thiscall FUN_00595658(int param_1,uint param_2)

{
  if (param_2 != 0) {
    param_2 = (uint)(*(int *)(param_2 + 4) == *(int *)(param_1 + 4));
  }
  return param_2;
}



// --- FUN_00595673 @ 00595673 (33 bytes) ---

uint FUN_00595673(undefined4 *param_1,int param_2)

{
  uint uVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar1 = (uint)(param_2 == 0);
  }
  else {
    uVar1 = (**(code **)*param_1)(param_2);
  }
  return uVar1;
}



// --- FUN_00595694 @ 00595694 (25 bytes) ---

undefined4 FUN_00595694(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 4))();
  }
  return uVar1;
}



// --- FUN_005956ad @ 005956ad (41 bytes) ---

int FUN_005956ad(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != 0) {
    piVar1 = &param_1;
    do {
      piVar1 = (int *)(*piVar1 + 0xc);
    } while (*piVar1 != 0);
    *piVar1 = param_2;
    param_2 = param_1;
  }
  return param_2;
}



// --- FUN_005956d6 @ 005956d6 (22 bytes) ---

undefined4 * FUN_005956d6(void)

{
  undefined4 *extraout_EDX;
  
  FUN_00595639(1);
  extraout_EDX[4] = 0;
  *extraout_EDX = &PTR_FUN_00c76ae4;
  return extraout_EDX;
}



// --- FUN_005956ec @ 005956ec (44 bytes) ---

undefined4 * FUN_005956ec(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *extraout_EDX;
  
  FUN_00595639(1);
  extraout_EDX[2] = param_1;
  extraout_EDX[3] = param_2;
  extraout_EDX[4] = param_3;
  *extraout_EDX = &PTR_FUN_00c76ae4;
  return extraout_EDX;
}



// --- FUN_00595718 @ 00595718 (93 bytes) ---

int FUN_00595718(int param_1)

{
  int iVar1;
  int iVar2;
  int extraout_ECX;
  
  iVar1 = FUN_00595658(param_1);
  iVar2 = extraout_ECX;
  if (iVar1 != 0) {
    for (; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xc)) {
      if (*(int *)(iVar2 + 4) != 1) {
        iVar2 = FUN_00595673(iVar2,param_1);
        if (iVar2 == 0) {
          return 0;
        }
        break;
      }
      if (param_1 == 0) {
        return 0;
      }
      if (*(int *)(param_1 + 4) != 1) {
        return 0;
      }
      iVar1 = FUN_00595673(*(undefined4 *)(iVar2 + 8),*(undefined4 *)(param_1 + 8));
      if (iVar1 == 0) {
        return 0;
      }
      param_1 = *(int *)(param_1 + 0xc);
    }
    iVar1 = 1;
  }
  return iVar1;
}



// --- FUN_0059578f @ 0059578f (50 bytes) ---

undefined4 *
FUN_0059578f(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *extraout_EDX;
  
  FUN_00595639(2);
  extraout_EDX[4] = param_1;
  extraout_EDX[2] = param_2;
  extraout_EDX[3] = param_3;
  extraout_EDX[5] = param_4;
  *extraout_EDX = &PTR_FUN_00c76af0;
  return extraout_EDX;
}



// --- FUN_005957c1 @ 005957c1 (80 bytes) ---

bool __thiscall FUN_005957c1(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_00595658(param_2);
  if ((((iVar1 != 0) && (*(int *)(param_1 + 0x10) == *(int *)(param_2 + 0x10))) &&
      (*(int *)(param_1 + 0x14) == *(int *)(param_2 + 0x14))) &&
     (iVar1 = FUN_00595673(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_2 + 8)), iVar1 != 0))
  {
    iVar1 = FUN_00595673(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_2 + 0xc));
    return iVar1 != 0;
  }
  return false;
}



