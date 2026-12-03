// === GrandFantasia.exe FULL DECOMPILE batch_0176.c (funcs 7001..7040 / 52225) ===

// --- FUN_005baadd @ 005baadd (591 bytes) ---

undefined4 __fastcall FUN_005baadd(int param_1)

{
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int extraout_ECX;
  uint uVar6;
  int *piVar7;
  int iVar8;
  undefined8 uVar9;
  int *local_10;
  int *local_c;
  uint local_8;
  
  local_8 = 0;
  if (*(int *)(param_1 + 0xc) == 0) {
LAB_005bac18:
    local_8 = 0;
    if (*(int *)(param_1 + 0xc) != 0) {
      local_10 = *(int **)(param_1 + 0x18);
      do {
        *(uint *)(param_1 + 0xfc) = local_8;
        piVar3 = (int *)*local_10;
        *(int **)(param_1 + 0x100) = piVar3;
        if (((piVar3 != (int *)0x0) && (*piVar3 != 0)) && (local_c = (int *)0x0, piVar3[1] != 0)) {
          piVar7 = (int *)piVar3[2];
          do {
            iVar4 = *(int *)(*(int *)(param_1 + 0x14) + *piVar7 * 4);
            if ((*(int *)(iVar4 + 4) == *(int *)(param_1 + 0x80)) &&
               (*(char *)(iVar4 + 0x6c) == '\x05')) {
              FUN_005a263e(param_1,piVar3[0xf],0x11a0,
                           "cannot access w component from texcoord in general expression");
              goto LAB_005bad22;
            }
            local_c = (int *)((int)local_c + 1);
            piVar7 = piVar7 + 1;
          } while (local_c < *(uint *)(*(int *)(param_1 + 0x100) + 4));
        }
        local_8 = local_8 + 1;
        local_10 = local_10 + 1;
      } while (local_8 < *(uint *)(param_1 + 0xc));
    }
    uVar5 = 0;
  }
  else {
    local_c = *(int **)(param_1 + 0x18);
    while( true ) {
      *(uint *)(param_1 + 0xfc) = local_8;
      puVar1 = (uint *)*local_c;
      *(uint **)(param_1 + 0x100) = puVar1;
      if ((puVar1 != (uint *)0x0) && (*puVar1 != 0)) break;
LAB_005bac05:
      local_8 = local_8 + 1;
      local_c = local_c + 1;
      if (*(uint *)(param_1 + 0xc) <= local_8) goto LAB_005bac18;
    }
    uVar2 = *puVar1;
    uVar6 = uVar2 & 0xfff00000;
    if (0x60c00000 < uVar6) {
      if (uVar6 == 0x60d00000) {
        iVar4 = 2;
      }
      else {
        if (uVar6 == 0x61100000) {
          iVar4 = 3;
          goto LAB_005bacab;
        }
        if (uVar6 != 0x61200000) goto LAB_005babb6;
        iVar4 = 3;
      }
      goto LAB_005bacb3;
    }
    if (uVar6 == 0x60c00000) {
      iVar4 = 2;
LAB_005bacab:
      iVar8 = 1;
    }
    else {
      if (uVar6 == 0x60200000) {
        iVar4 = 0;
        goto LAB_005bacab;
      }
      if (uVar6 != 0x60300000) {
        if (uVar6 == 0x60700000) {
          if ((*(uint *)(param_1 + 200) & 0xffff) != 0x104) {
            iVar4 = 1;
            iVar8 = iVar4;
            goto LAB_005bacb5;
          }
        }
        else if (uVar6 == 0x60800000) {
          iVar4 = 1;
          goto LAB_005bacb3;
        }
LAB_005babb6:
        uVar9 = FUN_005b8673(uVar6);
        iVar4 = (int)((ulonglong)uVar9 >> 0x20);
        param_1 = extraout_ECX;
        if (((((int)uVar9 == 0) && (iVar4 != 0x11000000)) ||
            (iVar4 = *(int *)(*(int *)(extraout_ECX + 0x14) +
                             *(int *)(puVar1[2] +
                                     (-(uint)(iVar4 != 0x11000000) & uVar2 & 0xfffff) * 4) * 4),
            *(int *)(iVar4 + 0x3c) == 0)) ||
           (((*(uint *)(extraout_ECX + 200) & 0xffff) == 0x104 ||
            ((*(byte *)(*(int *)(*(int *)(extraout_ECX + 0x10) + *(int *)(iVar4 + 4) * 4) + 4) &
             0x10) == 0)))) goto LAB_005bac05;
        FUN_005a263e(extraout_ECX,puVar1[0xf],0x11b4,
                     "dependent texture read not supported on ps_1_%i",
                     *(uint *)(extraout_ECX + 200) & 0xff);
        goto LAB_005bad22;
      }
      iVar4 = 0;
LAB_005bacb3:
      iVar8 = 0;
    }
LAB_005bacb5:
    FUN_005a263e(param_1,puVar1[0xf],0x11b4,"%s%s is not supported on ps_1_%i",
                 (&PTR_s_tex1D_00c81278)[iVar4],(&PTR_DAT_00c81288)[iVar8],
                 *(uint *)(param_1 + 200) & 0xff);
LAB_005bad22:
    uVar5 = 0x80004005;
  }
  return uVar5;
}



// --- FUN_005bad2c @ 005bad2c (801 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_005bad2c(int param_1)

{
  undefined4 *puVar1;
  double dVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int local_108 [12];
  int aiStack_d8 [28];
  undefined4 *local_68;
  undefined4 *local_64;
  uint *local_60;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_18 = 0;
  local_28 = 0;
  local_24 = 1;
  local_20 = 2;
  local_1c = 3;
  if ((*(uint *)(param_1 + 200) & 0xffff) == 0x104) {
    return 0;
  }
  uVar10 = **(uint **)(param_1 + 0x100) & 0xfffff;
  iVar5 = FUN_005cfea4(*(uint **)(param_1 + 0x100),&DAT_00c81360,&local_68,&local_18,local_108,
                       &local_28,uVar10,0);
  if (iVar5 < 0) {
    return iVar5;
  }
  if (iVar5 == 0) {
    local_14 = 0;
    local_c = 0;
    local_8 = 0;
    if (uVar10 == 0) {
      return 1;
    }
    do {
      iVar5 = *(int *)(*(int *)(param_1 + 0x14) + aiStack_d8[local_8] * 4);
      if (((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar5 + 4) * 4) + 5) & 1) == 0)
         || (dVar2 = *(double *)(iVar5 + 0x20),
            (NAN(dVar2) || NAN(DAT_00c5df40)) == (dVar2 == DAT_00c5df40))) {
        local_c = 1;
      }
      else {
        local_14 = 1;
      }
      local_8 = local_8 + 1;
    } while (local_8 < uVar10);
  }
  else {
    iVar5 = FUN_005cfea4(*(undefined4 *)(param_1 + 0x100),&DAT_00c813e0,&local_68,&local_18,
                         local_108,&local_28,uVar10,0);
    uVar6 = 0;
    if (iVar5 != 0) {
      return iVar5;
    }
    local_14 = 0;
    local_c = 0;
    local_8 = 0;
    local_10 = 0;
    if (uVar10 != 0) {
      do {
        iVar5 = *(int *)(*(int *)(param_1 + 0x14) + local_108[uVar6] * 4);
        if (((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar5 + 4) * 4) + 5) & 1) == 0)
           || (dVar2 = *(double *)(iVar5 + 0x20),
              (NAN(dVar2) || NAN(_DAT_00c822a0)) == (dVar2 == _DAT_00c822a0))) {
          local_10 = 1;
        }
        else {
          local_8 = 1;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar10);
      if ((local_8 != 0) && (local_10 == 0)) {
        local_8 = 0;
        do {
          uVar4 = local_8;
          uVar6 = local_8 + 1;
          local_8 = uVar6;
          iVar5 = local_108[uVar4];
          local_108[uVar4] = aiStack_d8[uVar4];
          aiStack_d8[uVar4] = iVar5;
        } while (uVar6 < uVar10);
      }
    }
    local_8 = 0;
    if (uVar10 == 0) {
      return 1;
    }
    do {
      iVar5 = *(int *)(*(int *)(param_1 + 0x14) + aiStack_d8[local_8] * 4);
      if (((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar5 + 4) * 4) + 5) & 1) == 0)
         || (dVar2 = *(double *)(iVar5 + 0x20),
            (NAN(dVar2) || NAN(_DAT_00c822a0)) == (dVar2 == _DAT_00c822a0))) {
        local_c = 1;
      }
      else {
        local_14 = 1;
      }
      local_8 = local_8 + 1;
    } while (local_8 < uVar10);
  }
  uVar6 = 1;
  if ((local_14 != 1) || (local_c != 0)) {
    return 1;
  }
  if (1 < uVar10) {
    do {
      if (local_108[uVar6] != local_108[0]) {
        return 1;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar10);
  }
  *local_64 = 0x10000001;
  local_64[1] = 1;
  local_64[3] = 1;
  *local_60 = uVar10 | 0x70f00000;
  *local_68 = 0;
  local_c = 0;
  if (*(int *)(param_1 + 8) != 0) {
    piVar8 = *(int **)(param_1 + 0x14);
    iVar5 = *(int *)(param_1 + 8);
    do {
      if ((*(int *)(param_1 + 0x88) == *(int *)(*piVar8 + 4)) &&
         (uVar6 = *(uint *)(*piVar8 + 0xc), local_c <= uVar6)) {
        local_c = uVar6 + 1;
      }
      piVar8 = piVar8 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  uVar7 = FUN_005979d3(*(undefined4 *)(param_1 + 0x88),local_c,
                       *(undefined4 *)
                        (*(int *)(*(int *)(param_1 + 0x14) + *(int *)local_60[2] * 4) + 0x10),0);
  *(undefined4 *)local_64[4] = uVar7;
  *(int *)local_64[2] = local_108[0];
  if (*(int *)local_64[4] != -1) {
    uVar6 = 0;
    do {
      *(undefined4 *)(local_60[2] + uVar6 * 4) = *(undefined4 *)local_64[4];
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar10);
    iVar5 = uVar10 << 3;
    iVar9 = uVar10 << 2;
    local_10 = uVar10;
    do {
      iVar3 = *(int *)(*(int *)(param_1 + 0x100) + 8);
      puVar1 = (undefined4 *)(iVar9 + iVar3);
      uVar7 = *puVar1;
      *puVar1 = *(undefined4 *)(iVar5 + iVar3);
      *(undefined4 *)(iVar5 + *(int *)(*(int *)(param_1 + 0x100) + 8)) = uVar7;
      iVar9 = iVar9 + 4;
      iVar5 = iVar5 + 4;
      local_10 = local_10 - 1;
    } while (local_10 != 0);
    *(undefined4 *)(param_1 + 0x44c) = 1;
    return 0;
  }
  return -0x7ff8fff2;
}



// --- FUN_005bb04d @ 005bb04d (586 bytes) ---

int * __fastcall FUN_005bb04d(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int local_10c [4];
  int local_fc [36];
  undefined4 local_6c [16];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  int local_10;
  uint local_c;
  int *local_8;
  
  local_14 = 0;
  local_2c = 0;
  local_28 = 1;
  local_24 = 2;
  local_20 = 3;
  uVar6 = *(uint *)param_1[0x40] & 0xfffff;
  local_c = 0;
  iVar2 = FUN_005cfea4((uint *)param_1[0x40],&DAT_00c812a0,local_6c,&local_14,local_10c,&local_2c,
                       uVar6,0);
  if (iVar2 == 0) {
LAB_005bb0e7:
    local_1c = 0;
    if (local_c != 0) {
      uVar3 = *(uint *)(*(int *)(param_1[4] +
                                *(int *)(*(int *)(param_1[5] + local_fc[0] * 4) + 4) * 4) + 4);
      local_1c = (uint)((uVar3 & 0x200) != 0);
      if (((*(uint *)(*(int *)(param_1[4] +
                              *(int *)(*(int *)(param_1[5] + local_10c[0] * 4) + 4) * 4) + 4) &
           0x300) != 0) && ((uVar3 & 0x300) != 0)) {
        local_8 = (int *)&DAT_00000001;
        return local_8;
      }
    }
    iVar2 = FUN_005970af(0x74);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_00596c15();
    }
    if (iVar2 == 0) {
      return (int *)0x8007000e;
    }
    if (local_c == 0) {
      uVar3 = uVar6 | 0x70300000;
    }
    else {
      uVar3 = uVar6 | 0x70400000;
    }
    local_8 = (int *)FUN_005970fa(uVar3,uVar6 * 3,uVar6,0);
    if (((int)local_8 < 0) || (local_8 = (int *)FUN_00596c4b(param_1[0x40]), (int)local_8 < 0))
    goto LAB_005bb282;
    local_c = 0;
    if (uVar6 != 0) {
      local_18 = uVar6 << 3;
      local_10 = uVar6 << 2;
      do {
        uVar3 = local_c;
        iVar1 = local_10;
        iVar5 = local_18;
        iVar4 = local_c * 4;
        *(undefined4 *)(iVar4 + *(int *)(iVar2 + 0x10)) =
             *(undefined4 *)(iVar4 + *(int *)(param_1[0x40] + 0x10));
        local_8 = local_fc + local_c;
        if (local_1c == 0) {
          *(int *)(iVar4 + *(int *)(iVar2 + 8)) = local_10c[local_c];
          iVar4 = *local_8;
        }
        else {
          *(int *)(iVar4 + *(int *)(iVar2 + 8)) = *local_8;
          iVar4 = local_10c[local_c];
        }
        local_c = local_c + 1;
        local_10 = local_10 + 4;
        *(int *)(iVar1 + *(int *)(iVar2 + 8)) = iVar4;
        local_18 = local_18 + 4;
        *(undefined4 *)(iVar5 + *(int *)(iVar2 + 8)) = local_6c[uVar3 - 0x20];
      } while (local_c < uVar6);
    }
    iVar5 = (**(code **)(*param_1 + 0x20))(iVar2,0);
    if (iVar5 != 0) {
      local_8 = (int *)&DAT_00000001;
      goto LAB_005bb282;
    }
    uVar6 = 0;
    if (local_14 != 0) {
      do {
        *(undefined4 *)local_6c[uVar6] = 0;
        uVar6 = uVar6 + 1;
      } while (uVar6 < local_14);
    }
    if (param_1[0x40] != 0) {
      FUN_005845ef(1);
    }
    *(int *)(param_1[6] + param_1[0x3f] * 4) = iVar2;
  }
  else {
    iVar2 = FUN_005cfea4(param_1[0x40],&DAT_00c81300,local_6c,&local_14,local_10c,&local_2c,uVar6,0)
    ;
    local_c = 1;
    if (iVar2 == 0) goto LAB_005bb0e7;
  }
  iVar2 = 0;
  local_8 = (int *)0x0;
LAB_005bb282:
  if (iVar2 != 0) {
    FUN_005845ef(1);
  }
  return local_8;
}



// --- FUN_005bb297 @ 005bb297 (90 bytes) ---

undefined4 FUN_005bb297(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if ((*(uint *)(param_1 + 0x1c) & 7) == 0) {
    puVar1 = (undefined4 *)FUN_00597092(*(uint *)(param_1 + 0x1c) + 8);
    if (puVar1 == (undefined4 *)0x0) {
      return 0x8007000e;
    }
    puVar4 = *(undefined4 **)(param_1 + 0x20);
    puVar5 = puVar1;
    for (uVar2 = *(uint *)(param_1 + 0x1c) & 0x3fffffff; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
    *(undefined4 **)(param_1 + 0x20) = puVar1;
  }
  *(undefined4 *)(*(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x1c) * 4) = param_2;
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
  return 0;
}



// --- FUN_005bb2f1 @ 005bb2f1 (312 bytes) ---

int __thiscall FUN_005bb2f1(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int local_414 [256];
  int local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  uVar5 = 0;
  local_14 = param_1;
  if (param_3 != 0) {
    do {
      iVar1 = *(int *)(param_2 + uVar5 * 4);
      if (iVar1 != 0) {
        uVar4 = 0;
        if (*(int *)(iVar1 + 0xc) != 0) {
          do {
            iVar2 = uVar4 * 4;
            uVar4 = uVar4 + 1;
            *(uint *)(*(int *)(*(int *)(param_1 + 0x14) +
                              *(int *)(*(int *)(iVar1 + 0x10) + iVar2) * 4) + 0x48) = uVar5;
          } while (uVar4 < *(uint *)(iVar1 + 0xc));
        }
        *(undefined4 *)(iVar1 + 0x1c) = 0;
        *(undefined4 *)(iVar1 + 0x14) = 0;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < param_3);
  }
  uVar5 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x14) + uVar5 * 4);
      iVar2 = *(int *)(iVar1 + 0x38);
      if (iVar2 != -1) {
        *(undefined4 *)(iVar1 + 0x48) =
             *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + iVar2 * 4) + 0x48);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(param_1 + 8));
  }
  local_8 = 0;
  if (param_3 != 0) {
    do {
      iVar1 = *(int *)(param_2 + local_8 * 4);
      uVar5 = 0;
      if (iVar1 != 0) {
        local_10 = 0;
        local_c = 0;
        if (*(int *)(iVar1 + 4) != 0) {
          do {
            iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) +
                                     *(int *)(*(int *)(iVar1 + 8) + local_c * 4) * 4) + 0x48);
            if (iVar2 != -1) {
              uVar4 = 0;
              if (uVar5 != 0) {
                do {
                  if (local_414[uVar4] == iVar2) break;
                  uVar4 = uVar4 + 1;
                } while (uVar4 < uVar5);
              }
              if (uVar4 == uVar5) {
                local_414[uVar5] = iVar2;
                uVar5 = uVar5 + 1;
                local_10 = uVar5;
              }
              iVar2 = FUN_005bb297(*(undefined4 *)(param_2 + iVar2 * 4),local_8);
              if (iVar2 < 0) {
                return iVar2;
              }
            }
            local_c = local_c + 1;
          } while (local_c < *(uint *)(iVar1 + 4));
        }
        piVar3 = (int *)FUN_00597092(uVar5);
        *(int **)(iVar1 + 0x18) = piVar3;
        if (piVar3 == (int *)0x0) {
          return -0x7ff8fff2;
        }
        piVar6 = local_414;
        for (; uVar5 != 0; uVar5 = uVar5 - 1) {
          *piVar3 = *piVar6;
          piVar6 = piVar6 + 1;
          piVar3 = piVar3 + 1;
        }
        *(uint *)(iVar1 + 0x14) = local_10;
        param_1 = local_14;
      }
      local_8 = local_8 + 1;
    } while (local_8 < param_3);
  }
  return 0;
}



// --- FUN_005bb429 @ 005bb429 (343 bytes) ---

undefined4 __thiscall
FUN_005bb429(int param_1,int param_2,uint param_3,uint param_4,uint param_5,uint param_6,int param_7
            )

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int extraout_ECX;
  uint uVar5;
  undefined8 uVar6;
  uint local_14;
  int local_10;
  uint local_8;
  
  local_14 = 0;
  if (param_3 != 0) {
    do {
      piVar1 = *(int **)(param_2 + local_14 * 4);
      if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
        uVar6 = FUN_005b8673();
        iVar4 = (int)((ulonglong)uVar6 >> 0x20);
        local_10 = (int)uVar6;
        if (extraout_ECX == 0x11000000) {
          local_10 = 1;
        }
        local_8 = 0;
        if (piVar1[1] != 0) {
          do {
            uVar5 = 0;
            iVar2 = *(int *)(*(int *)(iVar4 + 0x14) + *(int *)(piVar1[2] + local_8 * 4) * 4);
            if ((((*(int *)(iVar2 + 4) == *(int *)(iVar4 + 0x80)) &&
                 ((*(uint *)(iVar2 + 0x6c) & 0xff) == param_4)) &&
                (param_5 == *(byte *)(iVar2 + 0x6d))) &&
               ((local_10 == 0 || (*(int *)(iVar2 + 0x3c) != 0)))) {
              if (param_6 != 0) {
                do {
                  if (*(int *)(iVar2 + 0x10) ==
                      *(int *)(*(int *)(*(int *)(iVar4 + 0x14) + *(int *)(param_7 + uVar5 * 4) * 4)
                              + 0x10)) {
                    iVar4 = FUN_005979d3(*(undefined4 *)(param_1 + 0x88),0,*(int *)(iVar2 + 0x10),0)
                    ;
                    if (iVar4 == -1) {
                      return 0x8007000e;
                    }
                    iVar3 = *(int *)(*(int *)(param_1 + 0x14) + iVar4 * 4);
                    *(undefined4 *)(iVar3 + 0x3c) = *(undefined4 *)(iVar2 + 0x3c);
                    *(undefined4 *)(iVar3 + 0x38) = *(undefined4 *)(param_7 + uVar5 * 4);
                    *(int *)(piVar1[2] + local_8 * 4) = iVar4;
                    break;
                  }
                  uVar5 = uVar5 + 1;
                } while (uVar5 < param_6);
              }
              iVar4 = param_1;
              if (uVar5 == param_6) {
                FUN_005a263e(param_1,0,0x12c1,"internal error: InputRemap component matchup failed")
                ;
                return 0x80004005;
              }
            }
            local_8 = local_8 + 1;
          } while (local_8 < (uint)piVar1[1]);
        }
      }
      local_14 = local_14 + 1;
    } while (local_14 < param_3);
  }
  return 0;
}



// --- FUN_005bb580 @ 005bb580 (303 bytes) ---

undefined4 __thiscall
FUN_005bb580(int param_1,int param_2,uint param_3,uint param_4,uint param_5,uint param_6,int param_7
            )

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_10 = 0;
  if (param_3 != 0) {
    do {
      iVar1 = *(int *)(param_2 + local_10 * 4);
      if ((iVar1 != 0) && (local_c = 0, *(int *)(iVar1 + 4) != 0)) {
        do {
          iVar2 = *(int *)(*(int *)(param_1 + 0x14) +
                          *(int *)(*(int *)(iVar1 + 8) + local_c * 4) * 4);
          if ((*(int *)(iVar2 + 4) == *(int *)(param_1 + 0x80)) &&
             (((*(int *)(iVar2 + 0x3c) != 0 && ((*(uint *)(iVar2 + 0x6c) & 0xff) == param_4)) &&
              (param_5 == *(byte *)(iVar2 + 0x6d))))) {
            local_8 = 0;
            if (param_6 != 0) {
              do {
                if (*(int *)(iVar2 + 0x10) ==
                    *(int *)(*(int *)(*(int *)(param_1 + 0x14) + *(int *)(param_7 + local_8 * 4) * 4
                                     ) + 0x10)) {
                  iVar4 = FUN_005979d3(*(undefined4 *)(param_1 + 0x88),0,*(int *)(iVar2 + 0x10),0);
                  if (iVar4 == -1) {
                    return 0x8007000e;
                  }
                  iVar3 = *(int *)(*(int *)(param_1 + 0x14) + iVar4 * 4);
                  *(undefined4 *)(iVar3 + 0x3c) = *(undefined4 *)(iVar2 + 0x3c);
                  *(undefined4 *)(iVar3 + 0x38) = *(undefined4 *)(param_7 + local_8 * 4);
                  *(int *)(*(int *)(iVar1 + 8) + local_c * 4) = iVar4;
                  break;
                }
                local_8 = local_8 + 1;
              } while (local_8 < param_6);
            }
            if (local_8 == param_6) {
              FUN_005a263e(param_1,0,0x12c2,"internal error: InputRemap component matchup failed");
              return 0x80004005;
            }
          }
          local_c = local_c + 1;
        } while (local_c < *(uint *)(iVar1 + 4));
      }
      local_10 = local_10 + 1;
    } while (local_10 < param_3);
  }
  return 0;
}



// --- FUN_005bb6af @ 005bb6af (496 bytes) ---

int __thiscall FUN_005bb6af(int param_1,int param_2,uint param_3,int param_4,int *param_5)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  undefined4 uVar9;
  char *pcVar10;
  uint local_18;
  int local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_8 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + local_8 * 4);
      if (((puVar1 != (uint *)0x0) && (puVar1[9] != 1)) && (*puVar1 != 0)) {
        bVar4 = false;
        local_10 = 0;
        if (puVar1[3] != 0) {
          do {
            local_c = 0;
            if (param_3 != 0) {
              do {
                iVar5 = *(int *)(param_2 + local_c * 4);
                iVar2 = *(int *)(*(int *)(param_1 + 0x14) + iVar5 * 4);
                if ((*(int *)(iVar2 + 4) == *(int *)(param_1 + 0x80)) &&
                   (*(char *)(iVar2 + 0x6c) != '\x03')) {
                  pcVar10 = 
                  "cannot perform dependent texture read which in any way is based on color inputs";
                  uVar9 = 0x11a1;
                  goto LAB_005bb88c;
                }
                iVar3 = *(int *)(puVar1[4] + local_10 * 4);
                if ((iVar3 == iVar5) || (iVar3 == *(int *)(iVar2 + 0x38))) {
                  uVar6 = puVar1[1];
                  uVar8 = *puVar1 & 0xfffff;
                  local_18 = 0;
                  if (uVar6 / uVar8 != 0) {
                    local_14 = 0;
                    do {
                      iVar5 = FUN_005bb6af(puVar1[2] + local_14,uVar8,param_4,param_5);
                      if (iVar5 < 0) {
                        return iVar5;
                      }
                      local_18 = local_18 + 1;
                      local_14 = local_14 + uVar8 * 4;
                      bVar4 = true;
                    } while (local_18 < uVar6 / uVar8);
                  }
                }
                local_c = local_c + 1;
              } while (local_c < param_3);
            }
            local_10 = local_10 + 1;
          } while (local_10 < puVar1[3]);
          if (bVar4) {
            uVar6 = *puVar1 & 0xfff00000;
            if ((((((uVar6 == 0x60000000) || (uVar6 == 0x60500000)) || (uVar6 == 0x60a00000)) ||
                 ((uVar6 == 0x60f00000 || (uVar6 == 0x72e00000)))) ||
                ((uVar6 == 0x60700000 || ((uVar6 == 0x72c00000 || (uVar6 == 0x72d00000)))))) ||
               (uVar6 == 0x11000000)) {
              uVar8 = *puVar1 & 0xfffff;
              uVar6 = uVar8 * 2;
              if (uVar8 < uVar6) {
                piVar7 = (int *)(puVar1[2] + uVar8 * 4);
                do {
                  if (*(int *)(*(int *)(*(int *)(param_1 + 0x14) + *piVar7 * 4) + 4) ==
                      *(int *)(param_1 + 0x88)) {
                    pcVar10 = "cannot perform double dependent texture read in ps_1_x";
                    uVar9 = 0x11b6;
LAB_005bb88c:
                    FUN_005a263e(param_1,puVar1[0xf],uVar9,pcVar10);
                    return -0x7fffbffb;
                  }
                  uVar8 = uVar8 + 1;
                  piVar7 = piVar7 + 1;
                } while (uVar8 < uVar6);
              }
            }
            *(uint **)(param_4 + *param_5 * 4) = puVar1;
            *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x18) + local_8 * 4) + 0x24) = 1;
            *param_5 = *param_5 + 1;
          }
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(uint *)(param_1 + 0xc));
  }
  return 0;
}



// --- FUN_005bb89f @ 005bb89f (1966 bytes) ---

int __thiscall
FUN_005bb89f(int param_1,int param_2,int *param_3,int param_4,uint param_5,uint param_6,int *param_7
            )

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  ulonglong uVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  bool bVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  char *pcVar14;
  uint local_4c [6];
  int aiStack_34 [4];
  int local_24 [4];
  undefined4 *local_14;
  int *local_10;
  undefined4 *local_c;
  uint local_8;
  
  local_8 = 0;
  puVar5 = local_4c;
  for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  if (param_5 + (int)param_7 != 0) {
    local_10 = (int *)(param_6 + param_5 * -4);
    do {
      if (local_8 < param_5) {
        puVar5 = *(uint **)(param_4 + local_8 * 4);
      }
      else {
        puVar5 = (uint *)*local_10;
      }
      if ((((puVar5 != (uint *)0x0) && (uVar8 = *puVar5 & 0xfff00000, uVar8 != 0)) &&
          (puVar5[9] != 1)) &&
         ((((((uVar8 != 0x60000000 && (uVar8 != 0x60500000)) &&
             ((uVar8 != 0x60a00000 && ((uVar8 != 0x60f00000 && (uVar8 != 0x11000000)))))) &&
            (uVar8 != 0x72c00000)) && (uVar8 != 0x72d00000)) || (param_5 <= local_8)))) {
        local_14 = (undefined4 *)puVar5[1];
        local_c = (undefined4 *)0x0;
        if (local_14 != (undefined4 *)0x0) {
          piVar10 = (int *)puVar5[2];
          do {
            iVar7 = *(int *)(*(int *)(param_1 + 0x14) + *piVar10 * 4);
            if (*(int *)(iVar7 + 4) == *(int *)(param_1 + 0x80)) {
              if (5 < *(byte *)(iVar7 + 0x6d)) break;
              if (*(char *)(iVar7 + 0x6c) == '\x03') {
                puVar5 = local_4c + *(byte *)(iVar7 + 0x6d);
                if (local_8 < param_5) {
                  uVar8 = *(int *)(iVar7 + 0x10) + 1;
                  if (*puVar5 < uVar8) {
                    *puVar5 = uVar8;
                  }
                }
                else {
                  uVar8 = *(int *)(iVar7 + 0x10) + 1;
                  if ((*puVar5 < uVar8) && (*(int *)(iVar7 + 0x3c) != 0)) {
                    *puVar5 = uVar8;
                  }
                }
              }
            }
            local_c = (undefined4 *)((int)local_c + 1);
            piVar10 = piVar10 + 1;
          } while (local_c < local_14);
        }
      }
      local_8 = local_8 + 1;
      local_10 = local_10 + 1;
    } while (local_8 < param_5 + (int)param_7);
  }
  local_8 = 0;
  if (*(int *)(param_1 + 0x3c) != 0) {
    puVar5 = local_4c;
    local_14 = (undefined4 *)(param_2 - (int)puVar5);
    do {
      uVar8 = *puVar5;
      if (uVar8 != 0) {
        iVar7 = FUN_005970af();
        if (iVar7 == 0) {
          local_c = (undefined4 *)0x0;
        }
        else {
          local_c = (undefined4 *)FUN_00596c15();
        }
        if (local_c == (undefined4 *)0x0) {
          return -0x7ff8fff2;
        }
        iVar7 = FUN_005970fa(uVar8 & 0xfffff | 0x72100000,uVar8,uVar8,0);
        if (iVar7 < 0) goto LAB_005bbb9a;
        uVar8 = 0;
        if (*puVar5 != 0) {
          do {
            iVar7 = FUN_005979d3(*(undefined4 *)(param_1 + 0x88),local_8,uVar8,0);
            local_24[uVar8] = iVar7;
            if (iVar7 == -1) goto LAB_005bbb6d;
            *(int *)(local_c[4] + uVar8 * 4) = iVar7;
            iVar7 = *(int *)(*(int *)(param_1 + 0x14) + iVar7 * 4);
            *(undefined4 *)(iVar7 + 0x3c) = 0;
            *(undefined4 *)(iVar7 + 0x38) = 0xffffffff;
            uVar8 = uVar8 + 1;
            uVar6 = *puVar5;
            *(uint *)(iVar7 + 0x6c) = local_8 << 8 | 3;
          } while (uVar8 < uVar6);
        }
        uVar8 = *puVar5;
        iVar7 = FUN_005bb429(param_4,param_5,3,local_8,uVar8,local_24);
        if ((iVar7 < 0) ||
           (iVar7 = FUN_005bb580(param_6,param_7,3,local_8,uVar8,local_24), iVar7 < 0))
        goto LAB_005bbb9a;
        uVar8 = 0;
        if (*puVar5 != 0) {
          do {
            iVar7 = FUN_005979d3(*(undefined4 *)(param_1 + 0x80),local_8,uVar8,0);
            aiStack_34[uVar8] = iVar7;
            if (iVar7 == -1) goto LAB_005bbb6d;
            iVar2 = *(int *)(*(int *)(param_1 + 0x14) + iVar7 * 4);
            *(undefined4 *)(iVar2 + 0x3c) = 0;
            *(uint *)(iVar2 + 0x6c) = local_8 << 8 | 3;
            *(int *)(local_c[2] + uVar8 * 4) = iVar7;
            uVar8 = uVar8 + 1;
          } while (uVar8 < *puVar5);
        }
        puVar1 = (uint *)((int)local_14 + (int)puVar5);
        if (*puVar1 != 0) {
          FUN_005a263e(param_1,0,0x11a4,
                       "cannot read from a texcoord which was used as input in a sampler",
                       *(uint *)(param_1 + 200) & 0xff);
          iVar7 = -0x7fffbffb;
          goto LAB_005bbb9a;
        }
        iVar7 = FUN_005978c0();
        if (iVar7 < 0) {
          return iVar7;
        }
        *puVar1 = (uint)local_c;
      }
      local_8 = local_8 + 1;
      puVar5 = puVar5 + 1;
    } while (local_8 < *(uint *)(param_1 + 0x3c));
  }
  param_6 = 1;
  do {
    local_8 = 0;
    if (param_5 != 0) {
      local_c = (undefined4 *)(param_4 + param_5 * -4);
      do {
        if (0x1ff < local_8) {
          uVar13 = 0xc82510000011a2;
          goto LAB_005bbfbf;
        }
        if (local_8 < param_5) {
          puVar5 = *(uint **)(param_4 + local_8 * 4);
        }
        else {
          puVar5 = (uint *)*local_c;
        }
        if ((puVar5 != (uint *)0x0) && (puVar5[9] != 1)) {
          uVar8 = *puVar5 & 0xfff00000;
          if ((((uVar8 == 0x60000000) ||
               (((uVar8 == 0x60500000 || (uVar8 == 0x60a00000)) || (uVar8 == 0x60f00000)))) ||
              (((uVar8 == 0x72e00000 || (uVar8 == 0x60700000)) || (uVar8 == 0x11000000)))) ||
             ((uVar8 == 0x72c00000 || (uVar8 == 0x72d00000)))) {
            uVar6 = *puVar5 & 0xfffff;
            if (uVar8 == 0x11000000) {
              uVar6 = 0;
            }
            iVar7 = *(int *)(*(int *)(param_1 + 0x14) + ((int *)puVar5[2])[uVar6] * 4);
            if (uVar6 != 0) {
              uVar6 = *(uint *)(*(int *)(param_1 + 0x14) + *(int *)puVar5[2] * 4);
            }
            local_14 = *(undefined4 **)(iVar7 + 4);
            if (((local_14 == *(undefined4 **)(param_1 + 0x80)) &&
                ((*(uint *)(param_1 + 200) & 0xffff) != 0x104)) && (param_6 == 1)) {
              uVar8 = (uint)*(byte *)(iVar7 + 0x6d);
              if (uVar8 < 6) {
                if (uVar6 == 0) {
LAB_005bbcd9:
                  piVar10 = (int *)(param_1 + 0x424 + uVar8 * 4);
                  if ((*piVar10 == -1) && (local_10 = (int *)(param_2 + uVar8 * 4), *local_10 == 0))
                  {
                    if (uVar6 != 0) {
                      *(undefined4 *)(param_1 + 0x40c + uVar8 * 4) = *(undefined4 *)(uVar6 + 4);
                      *piVar10 = *(int *)puVar5[2];
                      iVar7 = FUN_005979d3(*(undefined4 *)(uVar6 + 4),*(undefined4 *)(uVar6 + 0xc),
                                           *(undefined4 *)(uVar6 + 0x10),
                                           *(undefined8 *)(uVar6 + 0x20));
                      uVar9 = 0;
                      if ((*puVar5 & 0xfffff) != 0) {
                        do {
                          *(int *)(puVar5[2] + uVar9 * 4) = iVar7;
                          uVar9 = uVar9 + 1;
                        } while (uVar9 < (*puVar5 & 0xfffff));
                      }
                      local_14 = *(undefined4 **)(*(int *)(param_1 + 0x14) + iVar7 * 4);
                      FUN_005974ff();
                      local_14[3] = uVar8;
                      *(undefined4 *)(uVar6 + 0x40) = 1;
                      local_14[0x10] = 0;
                    }
                    *local_10 = (int)puVar5;
                    goto LAB_005bbeed;
                  }
                  uVar4 = CONCAT44(*(undefined4 *)(param_1 + 200),
                                   "cannot read from same texcoord. In ps_1_%i, each sampler must have a unique TEXCOORD"
                                  );
                  uVar12 = 0x11a4;
                }
                else {
                  iVar7 = *(int *)(*(int *)(param_1 + 0x10) + *(int *)(uVar6 + 4) * 4);
                  if ((*(ushort *)(iVar7 + 4) & 0x840) == 0) {
                    *(uint *)(uVar6 + 0xc) = uVar8;
                    goto LAB_005bbcd9;
                  }
                  if (uVar8 == *(uint *)(uVar6 + 0xc)) goto LAB_005bbcd9;
                  if ((*(byte *)(iVar7 + 5) & 8) == 0) {
                    pcVar14 = 
                    "cannot bind sampler to sampler array. In ps_1_%i, samplers must be bound to the same stage as their TEXCOORD"
                    ;
                  }
                  else {
                    pcVar14 = 
                    "cannot bind sampler to user specified stage. In ps_1_%i, samplers must be bound to the same stage as their TEXCOORD"
                    ;
                  }
                  uVar4 = CONCAT44(*(undefined4 *)(param_1 + 200),pcVar14);
                  uVar12 = 0x11a3;
                }
                uVar8 = puVar5[0xf];
LAB_005bbf76:
                FUN_005a263e(param_1,uVar8,uVar12,uVar4 & 0xffffffffff);
                return -0x7fffbffb;
              }
              break;
            }
            if (param_6 != 2) goto LAB_005bbefd;
            if (uVar6 == 0) {
LAB_005bbe0e:
              uVar8 = 0;
              bVar11 = *(int *)(param_1 + 0x4c) == 0;
              if (*(int *)(param_1 + 0x4c) != 0) {
                param_7 = (int *)(param_1 + 0x424);
                do {
                  if ((*(int *)(param_2 + uVar8 * 4) == 0) &&
                     ((*param_7 == *(int *)puVar5[2] || (*param_7 == -1)))) break;
                  param_7 = param_7 + 1;
                  uVar8 = uVar8 + 1;
                } while (uVar8 < *(uint *)(param_1 + 0x4c));
                bVar11 = uVar8 == *(uint *)(param_1 + 0x4c);
              }
              if (bVar11) {
                uVar13 = 0xc82368000011a7;
LAB_005bbfbf:
                FUN_005a263e(param_1,0,uVar13);
                return -0x7fffbffb;
              }
              if (uVar6 != 0) {
                if (((*(uint *)(param_1 + 200) & 0xffff) == 0x104) ||
                   (local_14 == *(undefined4 **)(param_1 + 0x80))) {
                  *(undefined4 *)(param_1 + 0x40c + uVar8 * 4) = *(undefined4 *)(uVar6 + 4);
                  *(undefined4 *)(param_1 + 0x424 + uVar8 * 4) = *(undefined4 *)puVar5[2];
                }
                iVar7 = FUN_005979d3(*(undefined4 *)(uVar6 + 4),*(undefined4 *)(uVar6 + 0xc),
                                     *(undefined4 *)(uVar6 + 0x10),*(undefined8 *)(uVar6 + 0x20));
                uVar9 = 0;
                if ((*puVar5 & 0xfffff) != 0) {
                  do {
                    *(int *)(puVar5[2] + uVar9 * 4) = iVar7;
                    uVar9 = uVar9 + 1;
                  } while (uVar9 < (*puVar5 & 0xfffff));
                }
                local_14 = *(undefined4 **)(*(int *)(param_1 + 0x14) + iVar7 * 4);
                FUN_005974ff();
                local_14[3] = uVar8;
                *(undefined4 *)(uVar6 + 0x40) = 1;
                local_14[0x10] = 0;
              }
            }
            else {
              local_10 = *(int **)(*(int *)(param_1 + 0x10) + *(int *)(uVar6 + 4) * 4);
              uVar8 = *(uint *)(uVar6 + 0xc);
              if (5 < uVar8) break;
              if ((*(ushort *)(local_10 + 1) & 0x840) == 0) goto LAB_005bbe0e;
              piVar10 = (int *)(param_1 + 0x424 + uVar8 * 4);
              iVar7 = *piVar10;
              if ((iVar7 == -1) && (*(int *)(param_2 + uVar8 * 4) == 0)) {
                *(int *)(param_1 + 0x40c + uVar8 * 4) = *(int *)(uVar6 + 4);
                *piVar10 = *(int *)puVar5[2];
              }
              else {
                if (iVar7 != *(int *)puVar5[2]) {
                  if ((*(byte *)((int)local_10 + 5) & 8) == 0) {
                    pcVar14 = "conflicting sampler array bindings";
                  }
                  else {
                    pcVar14 = 
                    "conflicting user defined sampler bindings. If two samplers have the same user binding, they cannot both be used in the same shader"
                    ;
                  }
                  uVar13 = CONCAT44(pcVar14,0x11a5);
                  goto LAB_005bbfbf;
                }
                if (*(int *)(param_2 + uVar8 * 4) != 0) {
                  uVar4 = CONCAT44(*(undefined4 *)(param_1 + 200),
                                   "cannot perform texture lookup twice from a user bound or similar array access sampler in ps_1_%i"
                                  );
                  uVar12 = 0x11a6;
                  uVar8 = 0;
                  goto LAB_005bbf76;
                }
              }
            }
            *(uint **)(param_2 + uVar8 * 4) = puVar5;
LAB_005bbeed:
            *(undefined4 *)(*(int *)(param_4 + local_8 * 4) + 0x24) = 1;
          }
        }
LAB_005bbefd:
        local_8 = local_8 + 1;
        local_c = local_c + 1;
      } while (local_8 < param_5);
    }
    param_6 = param_6 + 1;
    if (2 < param_6) {
      local_8 = 0;
      if (*(int *)(param_1 + 0x3c) != 0) {
        do {
          piVar10 = (int *)(param_2 + local_8 * 4);
          if (*piVar10 == 0) {
            iVar7 = FUN_005970af();
            if (iVar7 == 0) {
              iVar7 = 0;
            }
            else {
              iVar7 = FUN_00596c15();
            }
            *piVar10 = iVar7;
            if (iVar7 == 0) {
              return -0x7ff8fff2;
            }
            FUN_005970fa(0,0,0,0);
            FUN_005978c0();
          }
          local_8 = local_8 + 1;
        } while (local_8 < *(uint *)(param_1 + 0x3c));
      }
      uVar8 = 0;
      *param_3 = *(int *)(param_1 + 0x3c);
      if (param_5 != 0) {
        do {
          piVar10 = (int *)(param_4 + uVar8 * 4);
          piVar3 = (int *)*piVar10;
          if (((piVar3 != (int *)0x0) && (piVar3[9] != 1)) && (*piVar3 != 0)) {
            *(int *)(param_2 + *param_3 * 4) = *piVar10;
            *param_3 = *param_3 + 1;
            *(undefined4 *)(*piVar10 + 0x24) = 1;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < param_5);
      }
      return 0;
    }
  } while( true );
LAB_005bbb6d:
  iVar7 = -0x7ff8fff2;
LAB_005bbb9a:
  FUN_005845ef();
  return iVar7;
}



// --- FUN_005bc04d @ 005bc04d (1375 bytes) ---

int __fastcall FUN_005bc04d(int param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  uint *puVar9;
  bool bVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  char *pcVar13;
  int local_74 [6];
  int local_5c [6];
  uint local_44 [6];
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  int *local_1c;
  int local_18;
  undefined4 *local_14;
  uint local_10;
  undefined4 *local_c;
  uint local_8;
  
  local_14 = (undefined4 *)0x0;
  local_c = (undefined4 *)0x0;
  iVar6 = 6;
  piVar8 = local_5c;
  for (iVar5 = iVar6; iVar5 != 0; iVar5 = iVar5 + -1) {
    *piVar8 = 0;
    piVar8 = piVar8 + 1;
  }
  piVar8 = local_74;
  for (iVar5 = iVar6; iVar5 != 0; iVar5 = iVar5 + -1) {
    *piVar8 = 0;
    piVar8 = piVar8 + 1;
  }
  puVar9 = local_44;
  for (iVar5 = iVar6; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar9 = 0;
    puVar9 = puVar9 + 1;
  }
  puVar4 = (undefined4 *)(param_1 + 0x40c);
  for (iVar5 = iVar6; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar4 = 0xffffffff;
    puVar4 = puVar4 + 1;
  }
  puVar4 = (undefined4 *)(param_1 + 0x424);
  for (; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar4 = 0xffffffff;
    puVar4 = puVar4 + 1;
  }
  local_18 = 1;
  local_20 = 0;
  local_8 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      puVar9 = *(uint **)(*(int *)(param_1 + 0x18) + local_8 * 4);
      uVar3 = *puVar9;
      uVar7 = uVar3 & 0xfff00000;
      puVar9[9] = 0;
      if (((((uVar7 == 0x60000000) || (uVar7 == 0x60500000)) || (uVar7 == 0x60a00000)) ||
          ((uVar7 == 0x72e00000 || (uVar7 == 0x60700000)))) || (uVar7 == 0x60f00000)) {
LAB_005bc29b:
        if (uVar7 == 0x11000000) {
LAB_005bc2a3:
          iVar6 = *(int *)puVar9[2];
        }
        else {
          iVar6 = *(int *)(puVar9[2] + (uVar3 & 0xfffff) * 4);
        }
        iVar6 = *(int *)(*(int *)(param_1 + 0x14) + iVar6 * 4);
        if ((*(int *)(iVar6 + 4) == *(int *)(param_1 + 0x80)) && (*(int *)(iVar6 + 0x3c) == 0)) {
          if (*(char *)(iVar6 + 0x6c) != '\x03') {
            pcVar13 = "texture loads or clips cannot be from inputs not marked TEXCOORD";
            uVar12 = 0x11a1;
            uVar11 = *(undefined4 *)(iVar6 + 0x60);
            goto LAB_005bc582;
          }
          if ((local_5c[*(byte *)(iVar6 + 0x6d)] != 0) &&
             ((*(uint *)(param_1 + 200) & 0xffff) != 0x104)) {
            local_18 = 0;
          }
          local_5c[*(byte *)(iVar6 + 0x6d)] = 1;
        }
        else {
          local_18 = 0;
        }
      }
      else {
        if (uVar7 == 0x11000000) goto LAB_005bc2a3;
        if ((uVar7 == 0x72c00000) || (uVar7 == 0x72d00000)) goto LAB_005bc29b;
        uVar7 = uVar3 & 0xfffff;
        local_28 = uVar7;
        if ((uVar7 != 0) && (uVar3 != 0)) {
          local_10 = 0;
          if (puVar9[1] != 0) {
            local_2c = puVar9[1];
            local_1c = (int *)puVar9[2];
            do {
              iVar6 = *(int *)(*(int *)(param_1 + 0x14) + *local_1c * 4);
              if ((*(int *)(iVar6 + 4) == *(int *)(param_1 + 0x80)) &&
                 (bVar1 = *(byte *)(iVar6 + 0x6d), *(char *)(iVar6 + 0x6c) == '\x03')) {
                if ((local_5c[bVar1] != 0) &&
                   (((*(uint *)(param_1 + 200) & 0xffff) != 0x104 && (local_44[bVar1] == 0)))) {
                  local_18 = 0;
                }
                local_5c[bVar1] = 1;
                uVar3 = local_10 + uVar7;
                bVar10 = local_10 < uVar3;
                local_74[bVar1] = 1;
                uVar2 = local_28;
                if (bVar10) {
                  local_24 = uVar3 - local_10;
                  uVar3 = local_44[bVar1];
                  piVar8 = local_1c;
                  do {
                    uVar7 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + *piVar8 * 4) + 0x10) + 1;
                    if (uVar3 < uVar7) {
                      uVar3 = uVar7;
                    }
                    piVar8 = piVar8 + 1;
                    local_24 = local_24 - 1;
                  } while (local_24 != 0);
                  local_44[bVar1] = uVar3;
                  uVar7 = uVar2;
                }
              }
              local_10 = local_10 + uVar7;
              local_1c = local_1c + uVar7;
            } while (local_10 < local_2c);
          }
          local_20 = local_20 + 1;
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(uint *)(param_1 + 0xc));
    if (0x10 < local_20) {
      local_18 = 0;
    }
  }
  uVar3 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      iVar6 = uVar3 * 4;
      uVar3 = uVar3 + 1;
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + iVar6) + 0x40) = 0;
    } while (uVar3 < *(uint *)(param_1 + 8));
  }
  uVar3 = *(uint *)(param_1 + 0xc);
  local_2c = uVar3;
  if (local_18 == 0) {
    iVar6 = FUN_00401370(0x800);
    *(int *)(param_1 + 0x22c) = iVar6;
    if (iVar6 == 0) {
      return -0x7ff8fff2;
    }
    iVar6 = FUN_00401370(0x800);
    *(int *)(param_1 + 0x230) = iVar6;
    if (iVar6 == 0) {
      return -0x7ff8fff2;
    }
    local_14 = (undefined4 *)FUN_00401370(0x800);
    if (local_14 == (undefined4 *)0x0) {
      return -0x7ff8fff2;
    }
    local_c = (undefined4 *)FUN_00401370(0x800);
    puVar4 = *(undefined4 **)(param_1 + 0x22c);
    for (iVar6 = 0x200; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    puVar4 = *(undefined4 **)(param_1 + 0x230);
    for (iVar6 = 0x200; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    puVar4 = local_14;
    for (iVar6 = 0x200; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    puVar4 = local_c;
    for (iVar6 = 0x200; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    *(undefined4 *)(param_1 + 0x220) = 0;
    *(undefined4 *)(param_1 + 0x224) = 0;
    local_10 = 0;
    local_8 = 0;
    if (*(int *)(param_1 + 0xc) != 0) {
      do {
        if (0x1ff < local_8) {
          pcVar13 = "program too big";
          uVar12 = 0x11a2;
          uVar11 = 0;
LAB_005bc582:
          FUN_005a263e(param_1,uVar11,uVar12,pcVar13);
          return -0x7fffbffb;
        }
        puVar9 = *(uint **)(*(int *)(param_1 + 0x18) + local_8 * 4);
        uVar3 = *puVar9 & 0xfff00000;
        if (((((uVar3 == 0x60000000) || (uVar3 == 0x60500000)) || (uVar3 == 0x60a00000)) ||
            (((uVar3 == 0x72e00000 || (uVar3 == 0x60700000)) ||
             ((uVar3 == 0x60f00000 || ((uVar3 == 0x11000000 || (uVar3 == 0x72d00000)))))))) ||
           (uVar3 == 0x72c00000)) {
          local_24 = *puVar9 & 0xfffff;
          if (uVar3 == 0x11000000) {
            local_24 = 0;
          }
          piVar8 = (int *)(puVar9[2] + local_24 * 4);
          iVar6 = *(int *)(*(int *)(param_1 + 0x14) + *piVar8 * 4);
          if ((*(int *)(iVar6 + 4) == *(int *)(param_1 + 0x88)) || (*(int *)(iVar6 + 0x3c) != 0)) {
            iVar6 = FUN_005bb6af(piVar8,puVar9[1] - local_24,local_14,&local_10);
            if (iVar6 < 0) goto LAB_005bc551;
          }
          else if (*(int *)(iVar6 + 4) == *(int *)(param_1 + 0x80)) {
            if (*(char *)(iVar6 + 0x6c) == '\x03') {
              if ((local_74[*(byte *)(iVar6 + 0x6d)] == 0) ||
                 ((*(uint *)(param_1 + 200) & 0xffff) == 0x104)) goto LAB_005bc49e;
              pcVar13 = "can read from texcoord and use it for texlookup only in ps_1_4 and higher";
              uVar11 = 0x11a8;
            }
            else {
              pcVar13 = 
              "cannot perform dependent texture read which in any way is based on color inputs";
              uVar11 = 0x11a1;
            }
            FUN_005a263e(param_1,0,uVar11,pcVar13);
            iVar6 = -0x7fffbffb;
            goto LAB_005bc551;
          }
        }
LAB_005bc49e:
        local_8 = local_8 + 1;
      } while (local_8 < *(uint *)(param_1 + 0xc));
    }
    uVar3 = 0;
    if (local_10 != 0) {
      puVar4 = local_14;
      do {
        *(undefined4 *)(((int)local_c - (int)local_14) + (int)puVar4) = *puVar4;
        *puVar4 = 0;
        uVar3 = uVar3 + 1;
        puVar4 = puVar4 + 1;
      } while (uVar3 < local_10);
    }
    iVar6 = FUN_005bb89f(*(undefined4 *)(param_1 + 0x230),param_1 + 0x224,
                         *(undefined4 *)(param_1 + 0x18),local_2c,0,0);
    if (iVar6 < 0) goto LAB_005bc551;
    uVar3 = 0;
    if (local_10 != 0) {
      do {
        *(undefined4 *)(local_c[uVar3] + 0x24) = 0;
        uVar3 = uVar3 + 1;
      } while (uVar3 < local_10);
    }
    iVar6 = FUN_005bb89f(*(undefined4 *)(param_1 + 0x22c),param_1 + 0x220,local_c,local_10,
                         *(undefined4 *)(param_1 + 0x230),*(undefined4 *)(param_1 + 0x4c));
    if (iVar6 < 0) goto LAB_005bc551;
  }
  else {
    *(undefined4 *)(param_1 + 0x22c) = 0;
    puVar4 = (undefined4 *)FUN_00401370(0x800);
    *(undefined4 **)(param_1 + 0x230) = puVar4;
    if (puVar4 == (undefined4 *)0x0) {
      return -0x7ff8fff2;
    }
    for (iVar6 = 0x200; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    iVar6 = FUN_005bb89f(*(undefined4 *)(param_1 + 0x230),param_1 + 0x224,
                         *(undefined4 *)(param_1 + 0x18),uVar3,0,0);
    if (iVar6 < 0) {
      return iVar6;
    }
  }
  iVar6 = 0;
  uVar3 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      iVar5 = *(int *)(*(int *)(param_1 + 0x14) + uVar3 * 4);
      if (*(int *)(iVar5 + 0x40) == 1) {
        *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(param_1 + 0x74);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 8));
  }
LAB_005bc551:
  if (local_14 != (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_14);
  }
  if (local_c != (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_c);
  }
  return iVar6;
}



// --- FUN_005bc5ae @ 005bc5ae (125 bytes) ---

uint __thiscall
FUN_005bc5ae(int param_1,int param_2,uint param_3,uint param_4,int param_5,int param_6,
            undefined4 *param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint local_8;
  
  local_8 = 0;
  *param_7 = 0;
  if (param_3 < param_4) {
    do {
      iVar1 = *(int *)(param_2 + param_3 * 4);
      uVar4 = 0;
      if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != 0)) {
        do {
          iVar2 = *(int *)(*(int *)(iVar1 + 8) + uVar4 * 4);
          iVar3 = *(int *)(*(int *)(param_1 + 0x14) + iVar2 * 4);
          if ((iVar2 == param_5) || (*(int *)(iVar3 + 0x38) == param_5)) {
            *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(param_6 + 0xc);
            *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(param_6 + 0x10);
            *param_7 = 1;
            local_8 = param_3;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < *(uint *)(iVar1 + 4));
      }
      param_3 = param_3 + 1;
    } while (param_3 < param_4);
  }
  return local_8;
}



// --- FUN_005bc62b @ 005bc62b (249 bytes) ---

int __fastcall FUN_005bc62b(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  iVar3 = 0;
  uVar1 = FUN_00401370(*(int *)(param_1 + 0xc) << 2);
  *(undefined4 *)(param_1 + 0x2b4) = uVar1;
  iVar2 = FUN_00401370(*(int *)(param_1 + 8) << 2);
  *(int *)(param_1 + 0x2b8) = iVar2;
  if ((*(int *)(param_1 + 0x2b4) == 0) || (iVar2 == 0)) {
LAB_005bc719:
    iVar3 = -0x7ff8fff2;
  }
  else {
    if (*(int *)(param_1 + 0xc) != 0) {
      do {
        iVar2 = FUN_005970af(0x74);
        if (iVar2 == 0) {
          uVar1 = 0;
        }
        else {
          uVar1 = FUN_00596c15();
        }
        *(undefined4 *)(*(int *)(param_1 + 0x2b4) + uVar4 * 4) = uVar1;
        if (*(int *)(*(int *)(param_1 + 0x2b4) + uVar4 * 4) == 0) goto LAB_005bc719;
        iVar3 = FUN_00597359(*(undefined4 *)(*(int *)(param_1 + 0x18) + uVar4 * 4));
        if (iVar3 < 0) {
          return iVar3;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)(param_1 + 0xc));
    }
    uVar4 = 0;
    if (*(int *)(param_1 + 8) != 0) {
      do {
        iVar2 = FUN_00597610(0x80);
        if (iVar2 == 0) {
          uVar1 = 0;
        }
        else {
          uVar1 = FUN_0059748c();
        }
        *(undefined4 *)(*(int *)(param_1 + 0x2b8) + uVar4 * 4) = uVar1;
        if (*(int *)(*(int *)(param_1 + 0x2b8) + uVar4 * 4) == 0) goto LAB_005bc719;
        iVar3 = FUN_005974ff(*(undefined4 *)(*(int *)(param_1 + 0x14) + uVar4 * 4));
        if (iVar3 < 0) {
          return iVar3;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)(param_1 + 8));
    }
    *(undefined4 *)(param_1 + 0x2c0) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 700) = *(undefined4 *)(param_1 + 8);
  }
  return iVar3;
}



// --- FUN_005bc724 @ 005bc724 (173 bytes) ---

undefined4 __fastcall FUN_005bc724(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint local_8;
  
  local_8 = 0;
  if (*(int *)(param_1 + 0x2c0) != 0) {
    do {
      iVar3 = local_8 * 4;
      iVar2 = *(int *)(iVar3 + *(int *)(param_1 + 0x2b4));
      puVar4 = *(undefined4 **)(iVar2 + 8);
      puVar5 = *(undefined4 **)(*(int *)(*(int *)(param_1 + 0x18) + iVar3) + 8);
      for (uVar1 = *(uint *)(iVar2 + 4) & 0x3fffffff; uVar1 != 0; uVar1 = uVar1 - 1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
        *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
        puVar4 = (undefined4 *)((int)puVar4 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      }
      iVar2 = *(int *)(iVar3 + *(int *)(param_1 + 0x2b4));
      puVar4 = *(undefined4 **)(iVar2 + 0x10);
      puVar5 = *(undefined4 **)(*(int *)(*(int *)(param_1 + 0x18) + iVar3) + 0x10);
      for (uVar1 = *(uint *)(iVar2 + 0xc) & 0x3fffffff; uVar1 != 0; uVar1 = uVar1 - 1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      local_8 = local_8 + 1;
      for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
        *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
        puVar4 = (undefined4 *)((int)puVar4 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      }
    } while (local_8 < *(uint *)(param_1 + 0x2c0));
  }
  uVar1 = 0;
  if (*(int *)(param_1 + 700) != 0) {
    do {
      iVar2 = uVar1 * 4;
      iVar3 = uVar1 * 4;
      uVar1 = uVar1 + 1;
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + iVar3) + 0x38) =
           *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x2b8) + iVar2) + 0x38);
    } while (uVar1 < *(uint *)(param_1 + 700));
  }
  return 0;
}



// --- FUN_005bc7d1 @ 005bc7d1 (1376 bytes) ---

uint __fastcall FUN_005bc7d1(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int *piVar6;
  uint *puVar7;
  uint uVar8;
  undefined8 uVar9;
  uint local_34 [6];
  uint local_1c;
  uint local_18;
  uint local_14;
  int *local_10;
  int *local_c;
  uint *local_8;
  
  puVar7 = local_34;
  for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  local_18 = *(uint *)(param_1 + 0xc);
  if (local_18 != 0) {
    local_10 = *(int **)(param_1 + 0x18);
    local_c = (int *)local_18;
    do {
      puVar7 = (uint *)*local_10;
      if ((puVar7 != (uint *)0x0) && (local_8 = (uint *)*puVar7, local_8 != (uint *)0x0)) {
        local_1c = puVar7[1];
        local_14 = 0;
        if (local_1c != 0) {
          piVar6 = (int *)puVar7[2];
          do {
            iVar5 = *(int *)(*(int *)(param_1 + 0x14) + *piVar6 * 4);
            if (*(int *)(iVar5 + 4) == *(int *)(param_1 + 0x80)) {
              if (5 < *(byte *)(iVar5 + 0x6d)) break;
              if (*(char *)(iVar5 + 0x6c) == '\x03') {
                uVar8 = (uint)local_8 & 0xfff00000;
                uVar9 = FUN_005b8673();
                iVar5 = (int)((ulonglong)uVar9 >> 0x20);
                if (((int)uVar9 == 0) && (uVar8 != 0x11000000)) {
                  uVar8 = *(int *)(extraout_ECX + 0x10) + 1;
                  if (local_34[iVar5] < uVar8) {
                    local_34[iVar5] = uVar8;
                  }
                }
                else {
                  uVar8 = *(int *)(extraout_ECX + 0x10) + 1;
                  if ((local_34[iVar5] < uVar8) && (*(int *)(extraout_ECX + 0x3c) != 0)) {
                    local_34[iVar5] = uVar8;
                  }
                }
              }
            }
            local_14 = local_14 + 1;
            piVar6 = piVar6 + 1;
          } while (local_14 < local_1c);
        }
      }
      local_10 = local_10 + 1;
      local_c = (int *)((int)local_c - 1);
    } while (local_c != (int *)0x0);
  }
  local_c = (int *)0x0;
  local_8 = local_34;
  do {
    if (*local_8 != 0) {
      iVar5 = FUN_005970af();
      if (iVar5 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = FUN_00596c15();
      }
      if (iVar5 == 0) {
        return 0x8007000e;
      }
      uVar8 = *local_8;
      uVar8 = FUN_005970fa(uVar8 & 0xfffff | 0x72100000,uVar8,uVar8,0);
      if ((int)uVar8 < 0) {
        return uVar8;
      }
      uVar8 = 0;
      if (*local_8 != 0) {
        do {
          uVar2 = FUN_005979d3(*(undefined4 *)(param_1 + 0x88),0,uVar8,0);
          *(undefined4 *)(*(int *)(iVar5 + 0x10) + uVar8 * 4) = uVar2;
          if (*(int *)(*(int *)(iVar5 + 0x10) + uVar8 * 4) == -1) {
            FUN_005845ef();
            return 0x8007000e;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < *local_8);
      }
      uVar8 = FUN_005bb429(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0xc),3,local_c,
                           *local_8,*(undefined4 *)(iVar5 + 0x10));
      if ((int)uVar8 < 0) {
        FUN_005845ef();
        return uVar8;
      }
      uVar8 = 0;
      if (*local_8 != 0) {
        do {
          iVar3 = FUN_005979d3(*(undefined4 *)(param_1 + 0x80),local_c,uVar8,0);
          if (iVar3 == -1) {
            FUN_005845ef();
            return 0x8007000e;
          }
          iVar1 = *(int *)(*(int *)(param_1 + 0x14) + iVar3 * 4);
          *(undefined4 *)(iVar1 + 0x3c) = 0;
          *(uint *)(iVar1 + 0x6c) = (int)local_c << 8 | 3;
          *(int *)(*(int *)(iVar5 + 8) + uVar8 * 4) = iVar3;
          uVar8 = uVar8 + 1;
        } while (uVar8 < *local_8);
      }
      local_14 = FUN_005978c0();
      if ((int)local_14 < 0) {
        return local_14;
      }
    }
    local_c = (int *)((int)local_c + 1);
    local_8 = local_8 + 1;
  } while (local_c < &DAT_00000006);
  local_8 = (uint *)0x0;
  if (local_18 != 0) {
    do {
      puVar7 = *(uint **)(*(int *)(param_1 + 0x18) + (int)local_8 * 4);
      local_10 = (int *)(*puVar7 & 0xfffff);
      uVar9 = FUN_005b8673();
      iVar5 = (int)((ulonglong)uVar9 >> 0x20);
      if (((int)uVar9 != 0) || (iVar5 == 0x11000000)) {
        if (iVar5 == 0x11000000) {
          iVar5 = *(int *)puVar7[2];
        }
        else {
          iVar5 = ((int *)puVar7[2])[extraout_ECX_00];
        }
        iVar5 = *(int *)(*(int *)(param_1 + 0x14) + iVar5 * 4);
        if (((*(byte *)(iVar5 + 0x3e) & 0x1f) != 0) &&
           (*(int *)(iVar5 + 4) == *(int *)(param_1 + 0x88))) {
          iVar5 = FUN_005970af();
          if (iVar5 == 0) {
            iVar5 = 0;
          }
          else {
            iVar5 = FUN_00596c15();
          }
          if (iVar5 == 0) {
            return 0x8007000e;
          }
          local_14 = FUN_005970fa((uint)local_10 & 0xfffff | 0x10000000,local_10,local_10,0);
          if ((int)local_14 < 0) {
            return local_14;
          }
          uVar8 = *puVar7 & 0xfffff;
          if ((*puVar7 & 0xfff00000) == 0x11000000) {
            uVar8 = 0;
          }
          local_c = (int *)0x0;
          if (local_10 != (int *)0x0) {
            local_14 = uVar8 << 2;
            do {
              local_1c = *(uint *)(*(int *)(param_1 + 0x14) + *(int *)(local_14 + puVar7[2]) * 4);
              *(int *)(*(int *)(iVar5 + 8) + (int)local_c * 4) = *(int *)(local_14 + puVar7[2]);
              uVar2 = FUN_005979d3(*(undefined4 *)(param_1 + 0x88),0,
                                   *(undefined4 *)(local_1c + 0x10),0);
              piVar6 = (int *)((int)local_c + 1);
              *(undefined4 *)(*(int *)(iVar5 + 0x10) + (int)local_c * 4) = uVar2;
              uVar8 = local_14 + 4;
              *(undefined4 *)(local_14 + puVar7[2]) =
                   *(undefined4 *)(*(int *)(iVar5 + 0x10) + (int)local_c * 4);
              local_14 = uVar8;
              local_c = piVar6;
            } while (piVar6 < local_10);
          }
          local_14 = FUN_005978c0();
          if ((int)local_14 < 0) {
            return local_14;
          }
        }
      }
      local_8 = (uint *)((int)local_8 + 1);
    } while (local_8 < local_18);
  }
  uVar8 = 0;
  if (local_18 != 0) {
    do {
      uVar4 = FUN_00597b2c();
      if ((int)uVar4 < 0) {
        return uVar4;
      }
      **(undefined4 **)(*(int *)(param_1 + 0x18) + uVar8 * 4) = 0;
      uVar8 = uVar8 + 1;
    } while (uVar8 < local_18);
  }
  local_14 = *(uint *)(param_1 + 0xc);
  local_18 = 0;
  if (local_14 != 0) {
    do {
      puVar7 = *(uint **)(*(int *)(param_1 + 0x18) + local_18 * 4);
      if (*puVar7 != 0) {
        local_10 = (int *)(*puVar7 & 0xfffff);
        iVar5 = FUN_005b8673();
        if ((iVar5 != 0) || (extraout_ECX_01 == 0x11000000)) {
          local_1c = (-(uint)(extraout_ECX_01 != 0x11000000) & (uint)local_10) * 4;
          iVar5 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(local_1c + puVar7[2]) * 4);
          uVar8 = *(uint *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar5 + 4) * 4) + 4);
          if (((uVar8 & 0x200) != 0) ||
             (((uVar8 & 0x10) != 0 && (*(char *)(iVar5 + 0x6c) == '\x01')))) {
            iVar5 = FUN_005970af();
            if (iVar5 == 0) {
              local_8 = (uint *)0x0;
            }
            else {
              local_8 = (uint *)FUN_00596c15();
            }
            if (local_8 == (uint *)0x0) {
              return 0x8007000e;
            }
            uVar8 = FUN_005970fa((uint)local_10 & 0xfffff | 0x10000000,local_10,local_10,0);
            if ((int)uVar8 < 0) {
              return uVar8;
            }
            uVar8 = FUN_00596c4b();
            if ((int)uVar8 < 0) {
              return uVar8;
            }
            local_c = (int *)0x0;
            if (local_10 != (int *)0x0) {
              uVar8 = puVar7[2];
              uVar4 = local_1c;
              do {
                *(undefined4 *)(*(int *)((int)local_8 + 8) + (int)local_c * 4) =
                     *(undefined4 *)(uVar8 + uVar4);
                uVar2 = FUN_005979d3(*(undefined4 *)(param_1 + 0x88),0,local_c,0);
                *(undefined4 *)(*(int *)((int)local_8 + 0x10) + (int)local_c * 4) = uVar2;
                *(undefined4 *)(uVar4 + puVar7[2]) =
                     *(undefined4 *)(*(int *)((int)local_8 + 0x10) + (int)local_c * 4);
                uVar8 = puVar7[2];
                if (*(int *)(uVar8 + uVar4) == -1) {
                  return 0x8007000e;
                }
                local_c = (int *)((int)local_c + 1);
                uVar4 = uVar4 + 4;
              } while (local_c < local_10);
            }
            FUN_005978c0();
          }
        }
        FUN_00597b2c();
        *puVar7 = 0;
      }
      local_18 = local_18 + 1;
    } while (local_18 < local_14);
  }
  uVar8 = FUN_005984bc();
  return uVar8;
}



// --- FUN_005bcd31 @ 005bcd31 (142 bytes) ---

int __fastcall FUN_005bcd31(int param_1)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 extraout_ECX;
  undefined8 uVar5;
  uint local_8;
  
  iVar3 = FUN_005bb2f1(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0xc));
  if (-1 < iVar3) {
    uVar4 = 0;
    if (*(int *)(param_1 + 0xc) != 0) {
      do {
        *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x18) + uVar4 * 4) + 0x28) = 0;
        iVar1 = uVar4 * 4;
        uVar4 = uVar4 + 1;
        *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x18) + iVar1) + 0x24) = 0;
      } while (uVar4 < *(uint *)(param_1 + 0xc));
    }
    local_8 = 0;
    if (*(int *)(param_1 + 0xc) != 0) {
      do {
        puVar2 = *(uint **)(*(int *)(param_1 + 0x18) + local_8 * 4);
        uVar5 = FUN_005b8673(*puVar2 & 0xfff00000);
        if (((int)uVar5 != 0) || ((int)((ulonglong)uVar5 >> 0x20) == 0x11000000)) {
          uVar4 = puVar2[9];
          FUN_005d0541(extraout_ECX,puVar2,1);
          puVar2[9] = uVar4;
        }
        local_8 = local_8 + 1;
      } while (local_8 < *(uint *)(param_1 + 0xc));
    }
  }
  return iVar3;
}



// --- FUN_005bcdbf @ 005bcdbf (99 bytes) ---

int __fastcall FUN_005bcdbf(int param_1)

{
  int extraout_ECX;
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  undefined8 uVar5;
  
  uVar2 = 0;
  uVar3 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    puVar4 = (uint *)(param_1 + 0x450);
    do {
      uVar5 = FUN_005b8673(**(uint **)(*(int *)(param_1 + 0x18) + uVar3 * 4) & 0xfff00000);
      iVar1 = (int)((ulonglong)uVar5 >> 0x20);
      if ((((int)uVar5 != 0) || (iVar1 == 0x72100000)) || (iVar1 == 0x11000000)) {
        if (0xb < uVar2) {
          return -1;
        }
        *puVar4 = uVar3;
        uVar2 = uVar2 + 1;
        puVar4 = puVar4 + 1;
      }
      uVar3 = uVar3 + 1;
      param_1 = extraout_ECX;
    } while (uVar3 < *(uint *)(extraout_ECX + 0xc));
  }
  *(uint *)(param_1 + 0x480) = uVar2;
  return 1 << ((byte)uVar2 & 0x1f);
}



// --- FUN_005bce22 @ 005bce22 (119 bytes) ---

undefined4 __thiscall FUN_005bce22(int param_1,uint *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_005b8673(*param_2 & 0xfff00000);
  uVar2 = 0;
  if (iVar1 != 0) {
    if (param_2[5] == 0) {
      return 1;
    }
    if (param_3 != 0) {
      FUN_005a263e(param_1,param_2[0xf],0x1194,
                   "dependent texture read chain cannot exceed 1 in ps_1_4");
      return 0;
    }
    param_3 = 1;
  }
  if (param_2[5] != 0) {
    do {
      iVar1 = FUN_005bce22(*(undefined4 *)
                            (*(int *)(param_1 + 0x18) + *(int *)(param_2[6] + uVar2 * 4) * 4),
                           param_3);
      if (iVar1 == 0) {
        return 0;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_2[5]);
  }
  return 1;
}



// --- FUN_005bce99 @ 005bce99 (211 bytes) ---

undefined4 __fastcall FUN_005bce99(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_8;
  
  local_8 = 0;
  if (*(uint *)(param_1 + 0xc) < 0x41) {
    uVar1 = 0;
    if (*(uint *)(param_1 + 0xc) != 0) {
      do {
        iVar2 = uVar1 * 4;
        uVar1 = uVar1 + 1;
        *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x18) + iVar2) + 0x28) = 0;
      } while (uVar1 < *(uint *)(param_1 + 0xc));
    }
    uVar1 = 0;
    if (*(int *)(param_1 + 0xc) != 0) {
      do {
        uVar3 = 0;
        iVar2 = *(int *)(*(int *)(param_1 + 0x18) + uVar1 * 4);
        *(int *)(param_1 + 0x100) = iVar2;
        if ((*(int *)(iVar2 + 0x24) != 0) && (*(int *)(iVar2 + 4) != 0)) {
          do {
            if (*(char *)(*(int *)(*(int *)(param_1 + 0x14) +
                                  *(int *)(*(int *)(*(int *)(param_1 + 0x100) + 8) + uVar3 * 4) * 4)
                         + 0x6c) == '\x01') {
              FUN_005a263e(param_1,*(undefined4 *)(*(int *)(param_1 + 0x100) + 0x3c),0x1194,
                           "cannot perform texture load that is in anyway dependent on COLOR registers"
                          );
              local_8 = 1;
            }
            uVar3 = uVar3 + 1;
          } while (uVar3 < *(uint *)(*(int *)(param_1 + 0x100) + 4));
        }
        iVar2 = FUN_005bce22(*(undefined4 *)(param_1 + 0x100),0);
        if (iVar2 == 0) {
          return 1;
        }
        uVar1 = uVar1 + 1;
      } while (uVar1 < *(uint *)(param_1 + 0xc));
    }
  }
  else {
    FUN_005a263e(param_1,0,0x1194,"program is order of magnitude too large to compile to ps_1_4");
    local_8 = 1;
  }
  return local_8;
}



// --- FUN_005bcf6c @ 005bcf6c (470 bytes) ---

undefined4 __thiscall
FUN_005bcf6c(int param_1,int param_2,int *param_3,int param_4,uint param_5,uint param_6)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  
  if (param_6 == 0) {
    param_6 = 0;
    if (param_5 != 0) {
      do {
        piVar1 = (int *)(param_4 + param_6 * 4);
        puVar2 = (uint *)*piVar1;
        if (((*puVar2 & 0xfff00000) != 0x11000000) && ((*puVar2 & 0xfff00000) != 0x72100000)) {
          iVar3 = *(int *)puVar2[2];
          iVar4 = *(int *)(*(int *)(param_1 + 0x14) + iVar3 * 4);
          if ((*(ushort *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar4 + 4) * 4) + 4) & 0x840
              ) != 0) {
            uVar6 = *(uint *)(iVar4 + 0xc);
            if ((5 < uVar6) || (piVar7 = (int *)(param_2 + uVar6 * 4), *piVar7 != 0)) {
              return 0;
            }
            piVar5 = param_3 + uVar6;
            if (*piVar5 == -1) {
              *piVar5 = iVar3;
            }
            else if (*piVar5 != iVar3) {
              return 0;
            }
            *piVar7 = (int)puVar2;
            *piVar1 = 0;
            *piVar5 = *(int *)puVar2[2];
          }
        }
        param_6 = param_6 + 1;
      } while (param_6 < param_5);
    }
  }
  else if (param_6 == 1) {
    param_6 = 0;
    if (param_5 != 0) {
      do {
        piVar1 = (int *)(param_4 + param_6 * 4);
        puVar2 = (uint *)*piVar1;
        if (((puVar2 != (uint *)0x0) && ((*puVar2 & 0xfff00000) != 0x11000000)) &&
           ((*puVar2 & 0xfff00000) != 0x72100000)) {
          uVar6 = 0;
          piVar7 = param_3;
          do {
            if ((*(int *)((param_2 - (int)param_3) + (int)piVar7) == 0) &&
               ((*piVar7 == *(int *)puVar2[2] || (*piVar7 == -1)))) break;
            uVar6 = uVar6 + 1;
            piVar7 = piVar7 + 1;
          } while (uVar6 < 6);
          if (uVar6 == 6) {
            return 0;
          }
          param_3[uVar6] = *(int *)puVar2[2];
          *(uint **)(uVar6 * 4 + param_2) = puVar2;
          *piVar1 = 0;
        }
        param_6 = param_6 + 1;
      } while (param_6 < param_5);
    }
  }
  else if ((param_6 == 2) && (param_6 = 0, param_5 != 0)) {
    do {
      piVar1 = (int *)(param_4 + param_6 * 4);
      puVar2 = (uint *)*piVar1;
      if ((puVar2 != (uint *)0x0) &&
         (((*puVar2 & 0xfff00000) == 0x11000000 || ((*puVar2 & 0xfff00000) == 0x72100000)))) {
        uVar6 = 0;
        do {
          if (*(int *)(param_2 + uVar6 * 4) == 0) break;
          uVar6 = uVar6 + 1;
        } while (uVar6 < 6);
        if (uVar6 == 6) {
          return 0;
        }
        param_3[uVar6] = *(int *)puVar2[2];
        *(uint **)(uVar6 * 4 + param_2) = puVar2;
        *piVar1 = 0;
      }
      param_6 = param_6 + 1;
    } while (param_6 < param_5);
  }
  return 1;
}



// --- FUN_005bd142 @ 005bd142 (991 bytes) ---

undefined4 __thiscall FUN_005bd142(int param_1,uint param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  int local_5c [6];
  int local_44 [6];
  undefined4 local_2c [6];
  int *local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  uVar4 = 0;
  uVar2 = param_2;
  do {
    if (uVar2 == 0) break;
    uVar4 = uVar4 + 1;
    uVar2 = uVar2 & uVar2 - 1;
  } while (uVar4 < 7);
  if ((uVar4 < 7) && (*(int *)(param_1 + 0x480) - uVar4 < 7)) {
    local_8 = 0;
    local_c = 0;
    local_10 = 0;
    if (*(int *)(param_1 + 0x480) != 0) {
      local_14 = (int *)(param_1 + 0x450);
      do {
        puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + *local_14 * 4);
        uVar2 = *puVar1 & 0xfff00000;
        if ((param_2 & 1 << ((byte)local_10 & 0x1f)) == 0) {
          if (uVar2 == 0x11000000) {
            return 0;
          }
          if (uVar2 != 0x72100000) {
            iVar3 = *(int *)(*(int *)(param_1 + 0x14) +
                            *(int *)(puVar1[2] + (*puVar1 & 0xfffff) * 4) * 4);
            if (*(char *)(iVar3 + 0x6c) != '\x03') {
              return 0;
            }
            if (*(int *)(iVar3 + 0x3c) != 0) {
              return 0;
            }
          }
          piVar7 = local_44 + local_8;
          local_8 = local_8 + 1;
          *piVar7 = (int)puVar1;
        }
        else {
          if (puVar1[9] == 1) {
            return 0;
          }
          piVar7 = local_5c + local_c;
          local_c = local_c + 1;
          *piVar7 = (int)puVar1;
        }
        local_10 = local_10 + 1;
        local_14 = local_14 + 1;
      } while (local_10 < *(uint *)(param_1 + 0x480));
    }
    iVar3 = local_8;
    puVar6 = local_2c;
    for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar6 = 0xffffffff;
      puVar6 = puVar6 + 1;
    }
    iVar3 = FUN_005bcf6c(*(undefined4 *)(param_1 + 0x22c),local_2c,local_44,iVar3);
    if (((((iVar3 != 0) &&
          (iVar3 = FUN_005bcf6c(*(undefined4 *)(param_1 + 0x230),local_2c,local_5c,local_c,0),
          iVar3 != 0)) &&
         (iVar3 = FUN_005bcf6c(*(undefined4 *)(param_1 + 0x22c),local_2c,local_44,local_8,1),
         iVar3 != 0)) &&
        ((iVar3 = FUN_005bcf6c(*(undefined4 *)(param_1 + 0x230),local_2c,local_5c,local_c,1),
         iVar3 != 0 &&
         (iVar3 = FUN_005bcf6c(*(undefined4 *)(param_1 + 0x22c),local_2c,local_44,local_8,2),
         iVar3 != 0)))) &&
       (iVar3 = FUN_005bcf6c(*(undefined4 *)(param_1 + 0x230),local_2c,local_5c,local_c,2),
       iVar3 != 0)) {
      if (param_3 == 0) {
        piVar7 = local_5c;
        for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
          *piVar7 = 0;
          piVar7 = piVar7 + 1;
        }
        piVar7 = local_44;
        for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
          *piVar7 = 0;
          piVar7 = piVar7 + 1;
        }
        param_3 = 0;
        uVar2 = 0;
        do {
          if ((*(int *)(uVar2 + *(int *)(param_1 + 0x22c)) != 0) ||
             (*(int *)(uVar2 + *(int *)(param_1 + 0x230)) != 0)) {
            local_14 = (int *)0x0;
            puVar1 = *(uint **)(uVar2 + *(int *)(param_1 + 0x230));
            if (puVar1 != (uint *)0x0) {
              local_14 = (int *)(*puVar1 & 0xfff00000);
            }
            uVar8 = FUN_005b8673();
            local_10 = (uint)uVar8;
            if (local_10 == 0) {
              uVar9 = FUN_005b8673();
              uVar8 = CONCAT44((int)((ulonglong)uVar9 >> 0x20),local_10);
              if ((int)uVar9 == 0) goto LAB_005bd4cf;
            }
            local_10 = (uint)uVar8;
            param_2 = -1;
            if (local_10 != 0) {
              iVar3 = *(int *)(*(int *)(param_1 + 0x14) +
                              **(int **)((int)((ulonglong)uVar8 >> 0x20) + 8) * 4);
              param_2 = FUN_005979d3(*(undefined4 *)(iVar3 + 4),*(undefined4 *)(iVar3 + 0xc),
                                     *(undefined4 *)(iVar3 + 0x10),*(undefined8 *)(iVar3 + 0x20));
              if (param_2 == -1) {
                return 0;
              }
              uVar4 = 0;
              if ((**(uint **)(uVar2 + *(int *)(param_1 + 0x22c)) & 0xfffff) != 0) {
                do {
                  *(uint *)(*(int *)(*(int *)(uVar2 + *(int *)(param_1 + 0x22c)) + 8) + uVar4 * 4) =
                       param_2;
                  uVar4 = uVar4 + 1;
                } while (uVar4 < (**(uint **)(uVar2 + *(int *)(param_1 + 0x22c)) & 0xfffff));
              }
              local_c = *(int *)(*(int *)(param_1 + 0x14) + param_2 * 4);
              *(int *)((int)local_5c + uVar2) = iVar3;
              FUN_005974ff();
              *(int *)(local_c + 0xc) = param_3;
            }
            iVar3 = FUN_005b8673();
            if (iVar3 != 0) {
              iVar3 = *(int *)(*(int *)(param_1 + 0x14) +
                              **(int **)(*(int *)(uVar2 + *(int *)(param_1 + 0x230)) + 8) * 4);
              if ((param_2 == -1) &&
                 (param_2 = FUN_005979d3(*(undefined4 *)(iVar3 + 4),*(undefined4 *)(iVar3 + 0xc),
                                         *(undefined4 *)(iVar3 + 0x10),*(undefined8 *)(iVar3 + 0x20)
                                        ), param_2 == -1)) {
                return 0;
              }
              uVar4 = 0;
              if ((**(uint **)(uVar2 + *(int *)(param_1 + 0x230)) & 0xfffff) != 0) {
                do {
                  *(uint *)(*(int *)(*(int *)(uVar2 + *(int *)(param_1 + 0x230)) + 8) + uVar4 * 4) =
                       param_2;
                  uVar4 = uVar4 + 1;
                } while (uVar4 < (**(uint **)(uVar2 + *(int *)(param_1 + 0x230)) & 0xfffff));
              }
              *(int *)((int)local_44 + uVar2) = iVar3;
              if (local_10 == 0) {
                local_14 = *(int **)(*(int *)(param_1 + 0x14) + param_2 * 4);
                FUN_005974ff();
                *(int *)((int)local_14 + 0xc) = param_3;
              }
            }
            if (param_2 == -1) {
              return 0;
            }
          }
LAB_005bd4cf:
          param_3 = param_3 + 1;
          uVar2 = uVar2 + 4;
        } while (uVar2 < 0x18);
        uVar2 = 0;
        do {
          if (*(int *)((int)local_5c + uVar2) != 0) {
            *(undefined4 *)(*(int *)((int)local_5c + uVar2) + 4) = *(undefined4 *)(param_1 + 0x74);
          }
          if (*(int *)((int)local_44 + uVar2) != 0) {
            *(undefined4 *)(*(int *)((int)local_44 + uVar2) + 4) = *(undefined4 *)(param_1 + 0x74);
          }
          uVar2 = uVar2 + 4;
        } while (uVar2 < 0x18);
      }
      *(undefined4 *)(param_1 + 0x220) = 6;
      *(undefined4 *)(param_1 + 0x224) = 6;
      return 1;
    }
  }
  return 0;
}



// --- FUN_005bd521 @ 005bd521 (2050 bytes) ---

uint * __thiscall FUN_005bd521(int param_1,int *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  uint local_d0 [16];
  int aiStack_90 [16];
  uint local_50 [5];
  uint local_3c;
  int local_38;
  int local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint *local_24;
  int local_20;
  uint local_1c;
  uint *local_18;
  uint *local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_34 = 0;
  local_20 = 0;
  local_2c = 0;
  do {
    iVar7 = *(int *)(*(int *)(param_1 + 0x22c) + local_2c * 4);
    if (((iVar7 != 0) && (*(int *)(iVar7 + 0xc) != 0)) &&
       (local_10 = 0, *(int *)(param_1 + 0x224) != 0)) {
      do {
        local_20 = 0;
        puVar3 = *(uint **)(*(int *)(param_1 + 0x230) + local_10 * 4);
        local_18 = puVar3;
        if ((puVar3 != (uint *)0x0) && (*puVar3 != 0)) {
          local_28 = 0;
          local_50[4] = (uint)(local_10 < 6);
          local_c = *puVar3 & 0xfffff;
          if (local_c != 0) {
            local_3c = puVar3[1] / local_c;
            uVar11 = *(uint *)(*(int *)(param_1 + 0x22c) + local_2c * 4);
            local_24 = (uint *)0x0;
            local_1c = 0;
            if (*(int *)(uVar11 + 0xc) != 0) {
              local_30 = *(uint *)(*(int *)(*(int *)(param_1 + 0x22c) + local_2c * 4) + 0xc);
              do {
                if (local_50[4] < local_3c) {
                  iVar7 = local_c * local_50[4] * 4;
                  local_38 = local_3c - local_50[4];
                  do {
                    if (local_c != 0) {
                      local_14 = *(uint **)(*(int *)(uVar11 + 0x10) + local_1c * 4);
                      puVar6 = (undefined4 *)(puVar3[2] + iVar7);
                      local_8 = local_c;
                      do {
                        if ((((uint *)*puVar6 == local_14) ||
                            (*(uint **)(*(int *)(*(int *)(param_1 + 0x14) + (int)*puVar6 * 4) + 0x38
                                       ) == local_14)) &&
                           ((local_2c < local_10 &&
                            (((puVar5 = *(uint **)(*(int *)(param_1 + 0x230) + local_2c * 4),
                              puVar5 != (uint *)0x0 && (uVar8 = *puVar5, uVar8 != 0)) &&
                             ((uVar8 & 0xfff00000) != 0x11000000)))))) {
                          local_24 = (uint *)&DAT_00000001;
                          local_28 = uVar11;
                        }
                        puVar6 = puVar6 + 1;
                        local_8 = local_8 - 1;
                      } while (local_8 != 0);
                    }
                    iVar7 = iVar7 + local_c * 4;
                    local_38 = local_38 + -1;
                  } while (local_38 != 0);
                }
                local_1c = local_1c + 1;
              } while (local_1c < local_30);
              if (local_24 != (uint *)0x0) {
                if (param_2 == (int *)0x0) {
                  local_50[0] = 0xffffffff;
                  local_50[1] = 0xffffffff;
                  local_50[2] = 0xffffffff;
                  local_8 = 0;
                  local_50[3] = 0xffffffff;
                  local_c = 0;
                  if (puVar3[1] != 0) {
                    do {
                      if (*(uint **)(local_28 + 0xc) != (uint *)0x0) {
                        puVar5 = *(uint **)(local_28 + 0x10);
                        local_30 = *(uint *)(puVar3[2] + local_c * 4);
                        local_24 = *(uint **)(local_28 + 0xc);
                        do {
                          uVar11 = *puVar5;
                          if ((uVar11 == local_30) ||
                             (uVar11 == *(uint *)(*(int *)(*(int *)(param_1 + 0x14) + local_30 * 4)
                                                 + 0x38))) {
                            uVar8 = 0;
                            if (local_8 != 0) {
                              do {
                                if (local_50[uVar8] == uVar11) break;
                                uVar8 = uVar8 + 1;
                              } while (uVar8 < local_8);
                            }
                            if (uVar8 == local_8) {
                              local_50[local_8] = uVar11;
                              local_8 = local_8 + 1;
                            }
                          }
                          puVar5 = puVar5 + 1;
                          local_24 = (uint *)((int)local_24 + -1);
                        } while (local_24 != (uint *)0x0);
                      }
                      local_c = local_c + 1;
                    } while (local_c < puVar3[1]);
                  }
                  iVar7 = FUN_005970af(0x74);
                  if (iVar7 == 0) {
                    local_20 = 0;
                  }
                  else {
                    local_20 = FUN_00596c15();
                  }
                  if (local_20 != 0) {
                    puVar5 = (uint *)FUN_005970fa(local_8 & 0xfffff | 0x10000000,local_8,local_8,0);
                    local_14 = puVar5;
                    if ((int)puVar5 < 0) goto LAB_005bdd05;
                    puVar6 = *(undefined4 **)(local_20 + 0x10);
                    for (uVar11 = local_8; uVar11 != 0; uVar11 = uVar11 - 1) {
                      *puVar6 = 0xffffffff;
                      puVar6 = puVar6 + 1;
                    }
                    local_1c = 0;
                    if (puVar3[1] != 0) {
                      do {
                        local_c = 0;
                        if (*(int *)(local_28 + 0xc) != 0) {
                          do {
                            uVar11 = *(uint *)(puVar3[2] + local_1c * 4);
                            iVar7 = *(int *)(param_1 + 0x14);
                            local_14 = *(uint **)(iVar7 + uVar11 * 4);
                            uVar8 = *(uint *)(*(int *)(local_28 + 0x10) + local_c * 4);
                            if ((uVar8 == uVar11) || (uVar8 == local_14[0xe])) {
                              local_30 = *(uint *)(iVar7 + uVar8 * 4);
                              iVar9 = (local_1c % local_8) * 4;
                              iVar4 = *(int *)(iVar9 + *(int *)(local_20 + 0x10));
                              if (iVar4 == -1) {
                                uVar11 = *(uint *)(param_1 + 0x408);
                                if (0x3f < uVar11) goto LAB_005bd994;
                                iVar4 = *(int *)(param_1 + 0x304 + uVar11 * 4);
                                *(uint *)(param_1 + 0x408) = uVar11 + 1;
                                iVar7 = *(int *)(iVar7 + iVar4 * 4);
                                uVar1 = *(undefined4 *)(param_1 + 0x88);
                                *(undefined4 *)(iVar7 + 0x3c) = 0;
                                *(undefined4 *)(iVar7 + 0x38) = 0xffffffff;
                                *(undefined4 *)(iVar7 + 4) = uVar1;
                                *(undefined4 *)(iVar7 + 0x10) = *(undefined4 *)(local_30 + 0x10);
                                if (iVar4 == -1) goto LAB_005bd994;
                              }
                              if (*(uint *)(*(int *)(local_28 + 0x10) + local_c * 4) ==
                                  local_14[0xe]) {
                                uVar11 = *(uint *)(param_1 + 0x408);
                                if (0x3f < uVar11) goto LAB_005bd994;
                                uVar8 = *(uint *)(param_1 + 0x304 + uVar11 * 4);
                                *(uint *)(param_1 + 0x408) = uVar11 + 1;
                                iVar7 = *(int *)(*(int *)(param_1 + 0x14) + uVar8 * 4);
                                *(undefined4 *)(iVar7 + 0x10) = *(undefined4 *)(local_30 + 0x10);
                                *(uint *)(iVar7 + 0x3c) = local_14[0xf];
                                *(int *)(iVar7 + 0x38) = iVar4;
                                *(undefined4 *)(iVar7 + 4) = *(undefined4 *)(param_1 + 0x88);
                                local_30 = uVar8;
                                *(uint *)(local_18[2] + local_1c * 4) = uVar8;
                              }
                              else {
                                *(int *)(local_18[2] + local_1c * 4) = iVar4;
                              }
                              *(undefined4 *)(iVar9 + *(int *)(local_20 + 8)) =
                                   *(undefined4 *)(*(int *)(local_28 + 0x10) + local_c * 4);
                              *(int *)(iVar9 + *(int *)(local_20 + 0x10)) = iVar4;
                              *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + iVar4 * 4) + 0x3c)
                                   = 0;
                              puVar3 = local_18;
                            }
                            local_c = local_c + 1;
                          } while (local_c < *(uint *)(local_28 + 0xc));
                        }
                        local_1c = local_1c + 1;
                      } while (local_1c < puVar3[1]);
                    }
                    piVar10 = (int *)(param_1 + 0x220);
                    *(int *)(*(int *)(param_1 + 0x22c) + *piVar10 * 4) = local_20;
                    *piVar10 = *piVar10 + 1;
                    puVar3 = (uint *)(param_1 + 0x404);
                    if (*puVar3 < 0xc) {
                      *(int *)(param_1 + 0x2c4 + *puVar3 * 4) = local_20;
                      *puVar3 = *puVar3 + 1;
                      local_20 = 0;
                      goto LAB_005bd69d;
                    }
                  }
LAB_005bd994:
                  puVar5 = (uint *)0x8007000e;
                  goto LAB_005bdd05;
                }
                *param_2 = *param_2 + 1;
                *param_2 = *param_2 + 1;
              }
            }
          }
        }
LAB_005bd69d:
        local_10 = local_10 + 1;
      } while (local_10 < *(uint *)(param_1 + 0x224));
    }
    local_20 = 0;
    local_2c = local_2c + 1;
  } while (local_2c < 6);
  local_28 = 0;
  if (*(int *)(param_1 + 0x220) != 0) {
    do {
      piVar10 = *(int **)(*(int *)(param_1 + 0x22c) + local_28 * 4);
      if ((piVar10 != (int *)0x0) && (*piVar10 != 0)) {
        iVar7 = piVar10[3];
        local_24 = (uint *)0x0;
        if (iVar7 != 0) {
          puVar3 = (uint *)piVar10[4];
          do {
            if (*(int *)(*(int *)(*(int *)(param_1 + 0x14) + *puVar3 * 4) + 0x10) == 3) {
              local_24 = (uint *)&DAT_00000001;
              local_2c = *puVar3;
            }
            puVar3 = puVar3 + 1;
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
          if (local_24 != (uint *)0x0) {
            local_8 = 0;
            local_10 = 6;
            if (6 < *(uint *)(param_1 + 0x224)) {
              piVar10 = (int *)(*(int *)(param_1 + 0x230) + 0x18);
              do {
                piVar2 = (int *)*piVar10;
                if (((piVar2 != (int *)0x0) && (*piVar2 != 0)) &&
                   (local_18 = (uint *)0x0, piVar2[1] != 0)) {
                  local_14 = (uint *)piVar2[2];
                  do {
                    uVar11 = local_8;
                    if ((*(uint *)(*(int *)(*(int *)(param_1 + 0x14) + *local_14 * 4) + 0x38) ==
                         local_2c) || (*local_14 == local_2c)) {
                      if (0xf < local_8) {
                        return (uint *)0x80004005;
                      }
                      local_8 = local_8 + 1;
                      aiStack_90[uVar11] = (int)piVar2;
                    }
                    local_18 = (uint *)((int)local_18 + 1);
                    local_14 = local_14 + 1;
                  } while (local_18 < (uint *)piVar2[1]);
                }
                local_10 = local_10 + 1;
                piVar10 = piVar10 + 1;
              } while (local_10 < *(uint *)(param_1 + 0x224));
            }
            if (param_2 != (int *)0x0) {
              local_10 = 0;
              if (*(int *)(param_1 + 0xc) != 0) {
                local_18 = *(uint **)(param_1 + 0x18);
                do {
                  piVar10 = (int *)*local_18;
                  if (((piVar10 != (int *)0x0) && (*piVar10 != 0)) && (piVar10[10] != 1)) {
                    local_14 = (uint *)0x0;
                    if ((uint *)piVar10[1] != (uint *)0x0) {
                      puVar3 = (uint *)piVar10[2];
                      do {
                        if ((*(uint *)(*(int *)(*(int *)(param_1 + 0x14) + *puVar3 * 4) + 0x38) ==
                             local_2c) || (*puVar3 == local_2c)) {
                          if (0xf < local_8) {
                            return (uint *)0x80004005;
                          }
                          local_8 = local_8 + 1;
                        }
                        local_14 = (uint *)((int)local_14 + 1);
                        puVar3 = puVar3 + 1;
                      } while (local_14 < (uint *)piVar10[1]);
                    }
                  }
                  local_10 = local_10 + 1;
                  local_18 = local_18 + 1;
                } while (local_10 < *(uint *)(param_1 + 0xc));
              }
              if (local_8 == 0) goto LAB_005bdc77;
              *param_2 = *param_2 + 1;
            }
            if ((local_8 != 0) && (param_2 == (int *)0x0)) {
              if (0xb < *(uint *)(param_1 + 0x404)) {
                return (uint *)&DAT_00000001;
              }
              iVar7 = FUN_005970af(0x74);
              if (iVar7 == 0) {
                iVar7 = 0;
              }
              else {
                iVar7 = FUN_00596c15();
              }
              iVar4 = FUN_005970af(0x74);
              if (iVar4 == 0) {
                local_c = 0;
              }
              else {
                local_c = FUN_00596c15();
              }
              if (((iVar7 == 0) || (local_c == 0)) ||
                 (uVar11 = *(uint *)(param_1 + 0x408), 0x40 < uVar11)) {
                return (uint *)0x8007000e;
              }
              local_30 = *(uint *)(param_1 + 0x308 + uVar11 * 4);
              iVar4 = *(int *)(param_1 + 0x304 + uVar11 * 4);
              iVar9 = *(int *)(*(int *)(param_1 + 0x14) + local_30 * 4);
              *(undefined4 *)(iVar9 + 0x38) = 0xffffffff;
              *(undefined4 *)(iVar9 + 0x10) = 3;
              *(undefined4 *)(iVar9 + 0x3c) = 0;
              iVar9 = *(int *)(*(int *)(param_1 + 0x14) + iVar4 * 4);
              *(undefined4 *)(iVar9 + 0x38) = 0xffffffff;
              *(undefined4 *)(iVar9 + 0x10) = 4;
              *(undefined4 *)(iVar9 + 0x3c) = 0;
              *(int *)(param_1 + 0x408) = *(int *)(param_1 + 0x408) + 2;
              local_10 = 0;
              if (local_8 != 0) {
                do {
                  iVar9 = aiStack_90[local_10];
                  local_18 = (uint *)0x0;
                  if (*(int *)(iVar9 + 4) != 0) {
                    do {
                      local_24 = (uint *)(*(int *)(iVar9 + 8) + (int)local_18 * 4);
                      iVar9 = *(int *)(*(int *)(param_1 + 0x14) + *local_24 * 4);
                      if (*(uint *)(iVar9 + 0x38) == local_2c) {
                        *(uint *)(iVar9 + 0x38) = local_30;
                      }
                      else if (*local_24 == local_2c) {
                        *local_24 = local_30;
                      }
                      local_18 = (uint *)((int)local_18 + 1);
                      iVar9 = aiStack_90[local_10];
                    } while (local_18 < *(uint **)(iVar9 + 4));
                  }
                  local_10 = local_10 + 1;
                } while (local_10 < local_8);
              }
              local_14 = (uint *)FUN_005970fa(0x10000001,1,1,0);
              if ((int)local_14 < 0) {
                return local_14;
              }
              local_14 = (uint *)FUN_005970fa(0x10000001,1,1,0);
              iVar9 = local_34;
              if ((int)local_14 < 0) {
                return local_14;
              }
              **(int **)(iVar7 + 0x10) = iVar4;
              **(uint **)(iVar7 + 8) = local_2c;
              *(undefined4 *)(iVar7 + 0x28) = 1;
              **(uint **)(local_c + 0x10) = local_30;
              **(int **)(local_c + 8) = iVar4;
              *(undefined4 *)(iVar7 + 0x28) = 2;
              *(int *)(param_1 + 0x2c4 + *(int *)(param_1 + 0x404) * 4) = iVar7;
              *(uint *)(param_1 + 0x2c8 + *(int *)(param_1 + 0x404) * 4) = local_c;
              *(int *)(param_1 + 0x404) = *(int *)(param_1 + 0x404) + 2;
              *(int *)(*(int *)(param_1 + 0x22c) + *(int *)(param_1 + 0x220) * 4) = iVar7;
              *(int *)(param_1 + 0x220) = *(int *)(param_1 + 0x220) + 1;
              local_34 = local_34 + 1;
              local_d0[iVar9] = local_c;
            }
          }
        }
      }
LAB_005bdc77:
      local_28 = local_28 + 1;
    } while (local_28 < *(uint *)(param_1 + 0x220));
  }
  uVar11 = *(uint *)(param_1 + 0x224);
  if (uVar11 + local_34 < 0x201) {
    if (5 < uVar11) {
      iVar7 = (uVar11 + local_34) * 4;
      do {
        *(undefined4 *)(*(int *)(param_1 + 0x230) + iVar7) =
             *(undefined4 *)(*(int *)(param_1 + 0x230) + uVar11 * 4);
        uVar11 = uVar11 - 1;
        iVar7 = iVar7 + -4;
      } while (5 < uVar11);
    }
    if (local_34 != 0) {
      iVar7 = 0x18;
      iVar4 = local_34;
      do {
        *(undefined4 *)(iVar7 + *(int *)(param_1 + 0x230)) =
             *(undefined4 *)((int)local_d0 + iVar7 + -0x18);
        iVar7 = iVar7 + 4;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    *(int *)(param_1 + 0x224) = *(int *)(param_1 + 0x224) + local_34;
    puVar5 = (uint *)0x0;
LAB_005bdd05:
    if (local_20 != 0) {
      FUN_005845ef(1);
    }
  }
  else {
    puVar5 = (uint *)0x80004005;
  }
  return puVar5;
}



// --- FUN_005bdd23 @ 005bdd23 (308 bytes) ---

undefined4 __fastcall FUN_005bdd23(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int extraout_ECX;
  int iVar5;
  undefined8 uVar6;
  int local_28;
  uint local_20;
  uint local_1c;
  int *local_18;
  int *local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  piVar3 = *(int **)(param_1 + 0x230);
  local_20 = 0x12;
  iVar5 = 6;
  do {
    if (((uint *)*piVar3 != (uint *)0x0) && ((*(uint *)*piVar3 & 0xfff00000) != 0x11000000)) {
      local_20 = local_20 - 3;
    }
    piVar3 = piVar3 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  local_28 = *(int *)(param_1 + 0x220);
  local_1c = 0;
  if (local_28 != 0) {
    local_14 = *(int **)(param_1 + 0x22c);
    do {
      if (*local_14 != 0) {
        uVar1 = *(uint *)(*local_14 + 0xc);
        local_10 = 0;
        if (uVar1 != 0) {
          uVar4 = *(uint *)(param_1 + 0xc);
          do {
            local_c = 0;
            if (uVar4 != 0) {
              local_18 = *(int **)(param_1 + 0x18);
              do {
                if (((uint *)*local_18)[10] != 1) {
                  uVar6 = FUN_005b8673(*(uint *)*local_18 & 0xfff00000);
                  iVar5 = (int)((ulonglong)uVar6 >> 0x20);
                  param_1 = extraout_ECX;
                  if ((int)uVar6 == 0) {
                    local_8 = 0;
                    uVar4 = *(uint *)(iVar5 + 4);
                    if (uVar4 != 0) {
                      iVar2 = *(int *)(*(int *)(*local_14 + 0x10) + local_10 * 4);
                      piVar3 = *(int **)(iVar5 + 8);
                      do {
                        if ((*(int *)(*(int *)(*(int *)(extraout_ECX + 0x14) + *piVar3 * 4) + 0x38)
                             == iVar2) || (*piVar3 == iVar2)) break;
                        local_8 = local_8 + 1;
                        piVar3 = piVar3 + 1;
                      } while (local_8 < uVar4);
                    }
                    if (local_8 != uVar4) break;
                  }
                }
                local_c = local_c + 1;
                local_18 = local_18 + 1;
              } while (local_c < *(uint *)(param_1 + 0xc));
            }
            uVar4 = *(uint *)(param_1 + 0xc);
            if (local_c != uVar4) {
              local_1c = local_1c + 1;
            }
            local_10 = local_10 + 1;
          } while (local_10 < uVar1);
        }
      }
      local_14 = local_14 + 1;
      local_28 = local_28 + -1;
    } while (local_28 != 0);
    if (local_20 < local_1c) {
      return 1;
    }
  }
  return 0;
}



// --- FUN_005bde57 @ 005bde57 (71 bytes) ---

undefined4 __thiscall FUN_005bde57(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = 1;
  if (*(int *)(param_2 + 0x28) == 1) {
    uVar3 = 0;
    if (*(int *)(param_2 + 0x14) != 0) {
      do {
        iVar2 = FUN_005bde57(*(undefined4 *)
                              (*(int *)(param_1 + 0x18) +
                              *(int *)(*(int *)(param_2 + 0x18) + uVar3 * 4) * 4));
        if (iVar2 != 0) {
          return 1;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(param_2 + 0x14));
    }
    uVar1 = 0;
  }
  return uVar1;
}



// --- FUN_005bde9e @ 005bde9e (208 bytes) ---

undefined4 __thiscall
FUN_005bde9e(undefined4 param_1,int param_2,uint param_3,int param_4,uint *param_5)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint local_8;
  
  puVar2 = param_5;
  if ((param_2 == 0) || (local_8 = 0, param_3 == 0)) {
    return 0;
  }
LAB_005bdec8:
  piVar1 = *(int **)(param_2 + local_8 * 4);
  uVar4 = 0;
  if (((piVar1 != (int *)0x0) && (*piVar1 != 0)) && (piVar1[3] != 0)) {
    do {
      uVar3 = 0;
      if (*puVar2 != 0) {
        do {
          if (*(int *)(piVar1[4] + uVar4 * 4) == *(int *)(param_4 + uVar3 * 4)) {
            param_5 = (uint *)0x0;
            goto LAB_005bdf00;
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < *puVar2);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)piVar1[3]);
  }
  goto LAB_005bdf3b;
LAB_005bdf00:
  do {
    uVar4 = *puVar2;
    uVar3 = 0;
    if (uVar4 != 0) {
      do {
        if (*(int *)(param_4 + uVar3 * 4) == *(int *)(piVar1[4] + (int)param_5 * 4)) break;
        uVar3 = uVar3 + 1;
      } while (uVar3 < *puVar2);
    }
    if (uVar3 == uVar4) {
      if (uVar3 == 0x20) {
        FUN_005a263e(param_1,0,0x12c3,"internal error: arguments not vectorized");
        return 0x80004005;
      }
      *(undefined4 *)(param_4 + uVar4 * 4) = *(undefined4 *)(piVar1[4] + (int)param_5 * 4);
      *puVar2 = *puVar2 + 1;
    }
    param_5 = (uint *)((int)param_5 + 1);
  } while (param_5 < (uint)piVar1[3]);
LAB_005bdf3b:
  local_8 = local_8 + 1;
  if (param_3 <= local_8) {
    return 0;
  }
  goto LAB_005bdec8;
}



// --- FUN_005bdf6e @ 005bdf6e (351 bytes) ---

undefined4 __thiscall
FUN_005bdf6e(int param_1,int param_2,uint param_3,uint param_4,int param_5,uint param_6,int param_7,
            uint *param_8)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint local_10;
  uint local_c;
  int local_8;
  
  uVar6 = param_3;
  do {
    if (param_4 <= uVar6) {
      return 0;
    }
    puVar1 = *(uint **)(param_2 + uVar6 * 4);
    if ((puVar1 != (uint *)0x0) && (uVar8 = *puVar1 & 0xfffff, *puVar1 != 0)) {
      uVar2 = puVar1[1];
      local_10 = 0;
      if (uVar2 / uVar8 != 0) {
        param_3 = 0;
        do {
          bVar4 = false;
          if (uVar8 != 0) {
            piVar7 = (int *)(puVar1[2] + param_3);
            local_c = uVar8;
            do {
              iVar9 = *(int *)(*(int *)(param_1 + 0x14) + *piVar7 * 4);
              uVar5 = 0;
              if (param_6 != 0) {
                do {
                  iVar3 = *(int *)(param_5 + uVar5 * 4);
                  if (((*piVar7 == iVar3) || (*(int *)(iVar9 + 0x38) == iVar3)) &&
                     (*(int *)(iVar9 + 0xc) == -1)) {
                    bVar4 = true;
                  }
                  uVar5 = uVar5 + 1;
                } while (uVar5 < param_6);
              }
              piVar7 = piVar7 + 1;
              local_c = local_c - 1;
            } while (local_c != 0);
            if (bVar4) {
              local_c = 0;
              local_8 = param_3;
              do {
                iVar9 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) +
                                         *(int *)(local_8 + puVar1[2]) * 4) + 0x38);
                if (iVar9 == -1) {
                  iVar9 = *(int *)(local_8 + puVar1[2]);
                }
                uVar5 = *param_8;
                uVar10 = 0;
                if (uVar5 != 0) {
                  do {
                    if (*(int *)(param_7 + uVar10 * 4) == iVar9) break;
                    uVar10 = uVar10 + 1;
                  } while (uVar10 < *param_8);
                }
                if (uVar10 == uVar5) {
                  if (uVar10 == 0x20) {
                    FUN_005a263e(param_1,0,0x12c3,"internal error: arguments not vectorized");
                    return 0x80004005;
                  }
                  *(int *)(param_7 + uVar5 * 4) = iVar9;
                  *param_8 = *param_8 + 1;
                }
                local_c = local_c + 1;
                local_8 = local_8 + 4;
              } while (local_c < uVar8);
            }
          }
          local_10 = local_10 + 1;
          param_3 = param_3 + uVar8 * 4;
        } while (local_10 < uVar2 / uVar8);
      }
    }
    uVar6 = uVar6 + 1;
  } while( true );
}



// --- FUN_005be0cd @ 005be0cd (63 bytes) ---

undefined4 __fastcall FUN_005be0cd(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x14) + uVar3 * 4);
      if (*(int *)(iVar1 + 0x38) != -1) {
        iVar2 = *(int *)(iVar1 + 0x38) * 4;
        *(undefined4 *)(iVar1 + 0xc) =
             *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + iVar2) + 0xc);
        *(undefined4 *)(iVar1 + 0x10) =
             *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + iVar2) + 0x10);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 8));
  }
  return 0;
}



// --- FUN_005be10c @ 005be10c (377 bytes) ---

undefined4 __thiscall
FUN_005be10c(int param_1,int param_2,uint param_3,uint param_4,int *param_5,int param_6,
            uint *param_7,undefined4 *param_8,undefined4 *param_9)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint local_28;
  int local_24;
  uint local_20;
  uint local_14;
  uint local_10;
  int *local_c;
  int local_8;
  
  *param_8 = 0;
  *param_9 = 0;
  local_10 = 0;
  local_28 = param_3;
  if (param_3 < param_4) {
    do {
      puVar2 = *(uint **)(param_2 + local_28 * 4);
      if ((puVar2 != (uint *)0x0) && (*puVar2 != 0)) {
        uVar4 = *puVar2 & 0xfffff;
        uVar3 = puVar2[1];
        local_14 = 0;
        if (param_6 != 0) {
          local_c = param_5;
          local_24 = param_6;
          do {
            if (uVar3 / uVar4 != 0) {
              local_8 = 0;
              local_20 = uVar3 / uVar4;
              do {
                param_3 = 0;
                iVar5 = local_8;
                for (uVar1 = uVar4; uVar1 != 0; uVar1 = uVar1 - 1) {
                  if ((*(int *)(*(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar5 + puVar2[2]) * 4)
                               + 0x38) == *local_c) || (*(int *)(iVar5 + puVar2[2]) == *local_c)) {
                    param_3 = param_3 + 1;
                    local_14 = local_14 + 1;
                    if (local_10 < local_14) {
                      local_10 = local_14;
                    }
                    if ((puVar2[3] == 1) &&
                       (*(int *)(*(int *)(*(int *)(param_1 + 0x14) + *(int *)puVar2[4] * 4) + 0x10)
                        == 3)) {
                      *param_8 = 1;
                    }
                    if (((*puVar2 & 0xfff00000) != 0x50000000) && (uVar6 = 0, puVar2[3] != 0)) {
                      do {
                        if (*(int *)(*(int *)(*(int *)(param_1 + 0x14) +
                                             *(int *)(puVar2[4] + uVar6 * 4) * 4) + 0x10) == 3) {
                          *param_8 = 1;
                        }
                        uVar6 = uVar6 + 1;
                      } while (uVar6 < puVar2[3]);
                    }
                  }
                  iVar5 = iVar5 + 4;
                }
                if ((param_3 != uVar4) && (param_3 != 0)) {
                  *param_9 = 1;
                }
                local_8 = local_8 + uVar4 * 4;
                local_20 = local_20 - 1;
              } while (local_20 != 0);
            }
            local_c = local_c + 1;
            local_24 = local_24 + -1;
          } while (local_24 != 0);
        }
      }
      local_28 = local_28 + 1;
    } while (local_28 < param_4);
  }
  *param_7 = local_10;
  return 0;
}



// --- FUN_005be285 @ 005be285 (1275 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_005be285(int param_1)

{
  float fVar1;
  int iVar2;
  uint *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  uint *puVar11;
  float *pfVar12;
  int iVar13;
  char *pcVar14;
  float local_170 [32];
  int local_f0 [32];
  int local_70 [8];
  float local_50 [4];
  int local_40 [5];
  undefined4 local_2c;
  int *local_28;
  uint local_24;
  int *local_20;
  uint *local_1c;
  int local_18;
  int *local_14;
  uint local_10;
  int *local_c;
  int *local_8;
  
  piVar10 = *(int **)(param_1 + 8);
  pfVar12 = local_170;
  for (iVar5 = 0x20; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pfVar12 = 0.0;
    pfVar12 = pfVar12 + 1;
  }
  piVar8 = local_f0;
  for (iVar5 = 0x20; iVar5 != 0; iVar5 = iVar5 + -1) {
    *piVar8 = 0;
    piVar8 = piVar8 + 1;
  }
  piVar8 = local_70;
  for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
    *piVar8 = 0;
    piVar8 = piVar8 + 1;
  }
  local_28 = piVar10;
  local_2c = FUN_0059797a(&DAT_00c76c34,0x311,0x400000008);
  local_8 = (int *)0x0;
  if (piVar10 != (int *)0x0) {
    local_14 = *(int **)(param_1 + 0x14);
    do {
      iVar5 = *local_14;
      if ((((*(byte *)(iVar5 + 3) & 0x10) == 0) &&
          (uVar9 = *(uint *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar5 + 4) * 4) + 4),
          (uVar9 & 0x200) != 0)) && ((uVar9 & 0x180) == 0)) {
        uVar9 = *(uint *)(iVar5 + 0xc);
        if (*(uint *)(param_1 + 0x38) < uVar9) {
          pcVar14 = "exceeded maximum constant registers";
LAB_005be769:
          FUN_005a263e(param_1,0,0x119b,pcVar14);
          return 0x80004005;
        }
        local_f0[uVar9 * 4] = 1;
        local_f0[uVar9 * 4 + 1] = 1;
        local_f0[uVar9 * 4 + 2] = 1;
        local_f0[uVar9 * 4 + 3] = 1;
        local_70[uVar9] = 1;
      }
      local_8 = (int *)((int)local_8 + 1);
      local_14 = local_14 + 1;
    } while (local_8 < piVar10);
  }
  uVar9 = *(uint *)(param_1 + 0x224);
  uVar7 = *(uint *)(param_1 + 0x220);
  local_10 = 0;
  if (uVar7 + uVar9 != 0) {
    do {
      if (local_10 < uVar7) {
        local_1c = *(uint **)(*(int *)(param_1 + 0x22c) + local_10 * 4);
      }
      else {
        local_1c = *(uint **)(*(int *)(param_1 + 0x230) + (local_10 - uVar7) * 4);
      }
      local_18 = 0;
      if (((local_1c != (uint *)0x0) && (local_1c[3] != 0)) &&
         ((*(int *)local_1c[4] != -1 && ((*local_1c & 0xfff00000) != 0)))) {
        if (((*(int *)(*(int *)(*(int *)(param_1 + 0x14) + *(int *)local_1c[4] * 4) + 0x10) != 3) &&
            (local_1c[3] != 4)) && (uVar7 <= local_10)) {
          iVar5 = 1;
          if ((local_10 - uVar7) + 1 < uVar9) {
            uVar6 = (local_10 - uVar7) + 1;
            uVar9 = (local_10 - uVar7) + 1;
            do {
              iVar13 = *(int *)(*(int *)(param_1 + 0x230) + uVar9 * 4);
              if ((iVar13 != 0) && ((*(ushort *)(iVar13 + 2) & 0xfff0) != 0)) break;
              iVar5 = iVar5 + 1;
              uVar6 = uVar6 + 1;
              uVar9 = uVar6;
            } while (uVar6 < *(uint *)(param_1 + 0x224));
          }
          uVar9 = (iVar5 - uVar7) + local_10;
          if (uVar9 < *(uint *)(param_1 + 0x224)) {
            local_18 = *(int *)(*(int *)(param_1 + 0x230) + uVar9 * 4);
            if ((*(int *)(local_18 + 0xc) != 1) ||
               (*(int *)(*(int *)(*(int *)(param_1 + 0x14) + **(int **)(local_18 + 0x10) * 4) + 0x10
                        ) != 3)) {
              local_18 = 0;
            }
          }
        }
        local_20 = (int *)(*local_1c & 0xfffff);
        local_40[4] = local_1c[1] / (uint)local_20;
        local_24 = 0;
        if (local_40[4] != 0) {
          local_14 = (int *)0x0;
          puVar11 = local_1c;
          do {
            puVar3 = local_1c;
            local_40[0] = 0;
            local_40[1] = 0;
            local_40[2] = 0;
            local_40[3] = 0;
            piVar10 = (int *)(puVar11[2] + (int)local_14);
            iVar5 = *(int *)(param_1 + 0x14);
            if (((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) +
                                    *(int *)(*(int *)(iVar5 + *piVar10 * 4) + 4) * 4) + 5) & 1) != 0
                ) && ((int *)*piVar10 < local_28)) {
              local_c = (int *)0x0;
              if (local_20 != (int *)0x0) {
                local_8 = (int *)(*local_1c & 0xfff00000);
                do {
                  piVar8 = local_c;
                  if (local_8 != (int *)0x50000000) {
                    piVar8 = *(int **)(*(int *)(iVar5 + *(int *)(puVar3[4] + (int)local_c * 4) * 4)
                                      + 0x10);
                  }
                  local_50[(int)piVar8] = (float)*(double *)(*(int *)(iVar5 + *piVar10 * 4) + 0x20);
                  local_40[(int)piVar8] = 1;
                  local_c = (int *)((int)local_c + 1);
                  piVar10 = piVar10 + 1;
                } while (local_c < local_20);
              }
              iVar13 = local_18;
              if ((local_18 != 0) && (local_c = *(int **)(local_18 + 4), local_c != (int *)0x0)) {
                local_8 = *(int **)(local_18 + 8);
                do {
                  iVar2 = *(int *)(iVar5 + *local_8 * 4);
                  if (((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar2 + 4) * 4) + 5)
                       & 1) != 0) && ((int *)*local_8 < local_28)) {
                    local_40[3] = 1;
                    local_50[3] = (float)*(double *)(iVar2 + 0x20);
                  }
                  local_8 = local_8 + 1;
                  local_c = (int *)((int)local_c + -1);
                } while (local_c != (int *)0x0);
              }
              local_c = (int *)0x0;
              uVar9 = 0;
              do {
                uVar7 = 0;
                if (local_70[(int)local_c] == 0) {
                  local_8 = (int *)&DAT_00000001;
                  do {
                    if (((*(int *)((int)local_40 + uVar7) != 0) &&
                        (fVar1 = *(float *)((int)local_170 + uVar9 + uVar7),
                        (NAN(*(float *)((int)local_50 + uVar7)) || NAN(fVar1)) ==
                        (*(float *)((int)local_50 + uVar7) == fVar1))) &&
                       (*(int *)((int)local_f0 + uVar9 + uVar7) != 0)) {
                      local_8 = (int *)0x0;
                    }
                    uVar7 = uVar7 + 4;
                  } while (uVar7 < 0x10);
                  if (local_8 != (int *)0x0) break;
                }
                local_c = (int *)((int)local_c + 1);
                uVar9 = uVar9 + 0x10;
              } while (uVar9 < 0x80);
              if (local_c == (int *)0x8) {
                pcVar14 = "program too complex: exceeded available constant registers.";
                goto LAB_005be769;
              }
              uVar9 = 0;
              local_8 = (int *)0x0;
              do {
                if (local_40[uVar9] != 0) {
                  iVar5 = uVar9 + (int)local_c * 4;
                  pfVar12 = local_50 + uVar9;
                  fVar1 = *pfVar12;
                  local_f0[iVar5] = 1;
                  local_170[iVar5] = fVar1;
                  if (((float)DAT_00c45c20 < *pfVar12) ||
                     (*pfVar12 < _DAT_00c468a0 != (NAN(*pfVar12) || NAN(_DAT_00c468a0)))) {
                    local_8 = (int *)0x1;
                  }
                }
                uVar9 = uVar9 + 1;
              } while (uVar9 < 4);
              if (local_8 != (int *)0x0) {
                FUN_005a26d0(param_1,puVar3[0xf]);
              }
              local_8 = (int *)0x0;
              piVar10 = local_14;
              if (local_20 != (int *)0x0) {
                do {
                  piVar8 = local_8;
                  if ((*puVar3 & 0xfff00000) != 0x50000000) {
                    piVar8 = *(int **)(*(int *)(*(int *)(param_1 + 0x14) +
                                               *(int *)(puVar3[4] + (int)local_8 * 4) * 4) + 0x10);
                  }
                  iVar5 = FUN_005979d3(local_2c,local_c,piVar8,
                                       *(undefined8 *)
                                        (*(int *)(*(int *)(param_1 + 0x14) +
                                                 *(int *)((int)piVar10 + puVar3[2]) * 4) + 0x20));
                  *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + iVar5 * 4) + 0x3c) = 0;
                  local_8 = (int *)((int)local_8 + 1);
                  *(int *)((int)piVar10 + puVar3[2]) = iVar5;
                  iVar13 = local_18;
                  piVar10 = piVar10 + 1;
                } while (local_8 < local_20);
              }
              if ((iVar13 != 0) && (local_8 = (int *)0x0, *(int *)(iVar13 + 4) != 0)) {
                do {
                  piVar10 = *(int **)(*(int *)(iVar13 + 8) + (int)local_8 * 4);
                  iVar5 = *(int *)(*(int *)(param_1 + 0x14) + (int)piVar10 * 4);
                  if (((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar5 + 4) * 4) + 5)
                       & 1) != 0) && (piVar10 < local_28)) {
                    uVar4 = FUN_005979d3(local_2c,local_c,3,*(undefined8 *)(iVar5 + 0x20));
                    *(undefined4 *)(*(int *)(local_18 + 8) + (int)local_8 * 4) = uVar4;
                  }
                  local_8 = (int *)((int)local_8 + 1);
                  iVar13 = local_18;
                } while (local_8 < *(int **)(local_18 + 4));
              }
            }
            local_24 = local_24 + 1;
            local_14 = local_14 + (int)local_20;
            puVar11 = puVar3;
          } while (local_24 < (uint)local_40[4]);
        }
      }
      uVar9 = *(uint *)(param_1 + 0x224);
      uVar7 = *(uint *)(param_1 + 0x220);
      local_10 = local_10 + 1;
      piVar10 = local_28;
    } while (local_10 < uVar7 + uVar9);
  }
  piVar8 = (int *)0x0;
  if (piVar10 != (int *)0x0) {
    do {
      iVar5 = *(int *)(*(int *)(param_1 + 0x14) + (int)piVar8 * 4);
      if ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar5 + 4) * 4) + 5) & 1) != 0) {
        *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(param_1 + 0x74);
      }
      piVar8 = (int *)((int)piVar8 + 1);
    } while (piVar8 < piVar10);
  }
  return 0;
}



// --- FUN_005be780 @ 005be780 (451 bytes) ---

undefined4 __thiscall
FUN_005be780(int param_1,uint param_2,int param_3,uint param_4,int param_5,uint param_6)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  uint local_18;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_8 = 0;
  if (param_4 != 0) {
    do {
      puVar1 = *(uint **)(param_3 + local_8 * 4);
      uVar8 = 0;
      if ((puVar1 != (uint *)0x0) && (uVar5 = *puVar1, uVar5 != 0)) {
        uVar6 = uVar5 & 0xfff00000;
        uVar5 = uVar5 & 0xfffff;
        if ((uVar6 == 0x60000000) ||
           ((((uVar6 == 0x60500000 || (uVar6 == 0x60a00000)) || (uVar6 == 0x60f00000)) ||
            ((uVar6 == 0x72e00000 || (uVar6 == 0x60700000)))))) {
          if (uVar6 == 0x72100000) goto LAB_005be88f;
        }
        else {
          if (uVar6 != 0x72100000) {
            if (param_6 != 0) {
              uVar5 = puVar1[1];
              do {
                local_c = 0;
                if (uVar5 != 0) {
                  iVar2 = *(int *)(param_5 + uVar8 * 4);
                  piVar7 = (int *)puVar1[2];
                  do {
                    if (((*piVar7 == iVar2) ||
                        (*(int *)(*(int *)(*(int *)(param_1 + 0x14) + *piVar7 * 4) + 0x38) == iVar2)
                        ) && ((puVar3 = *(uint **)(param_3 + param_2 * 4), puVar3 != (uint *)0x0 &&
                              (((param_2 < local_8 && (uVar5 = *puVar3, uVar5 != 0)) &&
                               ((uVar5 & 0xfff00000) != 0x11000000)))))) {
                      return 1;
                    }
                    local_c = local_c + 1;
                    uVar5 = puVar1[1];
                    piVar7 = piVar7 + 1;
                  } while (local_c < uVar5);
                }
                uVar8 = uVar8 + 1;
              } while (uVar8 < param_6);
            }
            goto LAB_005be907;
          }
LAB_005be88f:
          uVar5 = 0;
        }
        local_18 = 0;
        if (param_6 != 0) {
          uVar8 = puVar1[1];
          do {
            if (uVar5 < uVar8) {
              piVar7 = (int *)(puVar1[2] + uVar5 * 4);
              local_10 = uVar5;
              do {
                if (((*piVar7 == *(int *)(param_5 + local_18 * 4)) &&
                    (piVar4 = *(int **)(param_3 + param_2 * 4), piVar4 != (int *)0x0)) &&
                   ((param_2 < local_8 && (*piVar4 != 0)))) {
                  return 1;
                }
                iVar2 = *(int *)(*(int *)(param_1 + 0x14) + *piVar7 * 4);
                if (((*(byte *)(iVar2 + 0x3e) & 0x1f) != 0) || (*(int *)(iVar2 + 0x38) != -1)) {
                  FUN_005a263e(param_1,0,0x12c6,"internal error: texld alias found");
                  return 0x80004005;
                }
                local_10 = local_10 + 1;
                uVar8 = puVar1[1];
                piVar7 = piVar7 + 1;
              } while (local_10 < uVar8);
            }
            local_18 = local_18 + 1;
          } while (local_18 < param_6);
        }
      }
LAB_005be907:
      local_8 = local_8 + 1;
    } while (local_8 < param_4);
  }
  return 0;
}



// --- FUN_005be943 @ 005be943 (989 bytes) ---

int __thiscall FUN_005be943(int param_1,int param_2,uint param_3,int param_4)

{
  uint *puVar1;
  undefined4 uVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int local_24;
  uint local_1c;
  uint local_18;
  uint local_14;
  int local_10;
  int local_c;
  
  puVar10 = (uint *)0x0;
  local_14 = 0;
  if (param_3 == 0) {
LAB_005be9da:
    FUN_005a263e(param_1,0,0x12d7,"internal error: uppropagation failed");
    return -0x7fffbffb;
  }
  do {
    puVar1 = *(uint **)(param_2 + local_14 * 4);
    if ((((puVar1 != (uint *)0x0) && ((*puVar1 & 0xfff00000) != 0)) && ((*puVar1 & 0xfffff) != 0))
       && (uVar11 = puVar1[3], uVar11 != 0)) {
      piVar6 = (int *)puVar1[4];
      iVar5 = *(int *)(*(int *)(param_1 + 0x14) + *piVar6 * 4);
      if ((*(int *)(iVar5 + 0xc) == param_4) && (*(int *)(iVar5 + 4) == *(int *)(param_1 + 0x88))) {
        local_18 = local_14;
        uVar4 = 0;
        puVar10 = puVar1;
        if (uVar11 != 0) {
          do {
            if (*(int *)(*(int *)(*(int *)(param_1 + 0x14) + *piVar6 * 4) + 0x10) == 2) {
              return 0;
            }
            uVar4 = uVar4 + 1;
            piVar6 = piVar6 + 1;
          } while (uVar4 < uVar11);
        }
      }
    }
    local_14 = local_14 + 1;
  } while (local_14 < param_3);
  if (puVar10 == (uint *)0x0) goto LAB_005be9da;
  uVar11 = *puVar10 & 0xfffff;
  if ((*puVar10 & 0xfff00000) == 0x50000000) {
    iVar5 = FUN_005970af();
    if (iVar5 == 0) {
      param_3 = 0;
    }
    else {
      param_3 = FUN_00596c15();
    }
    if (param_3 == 0) {
      return -0x7ff8fff2;
    }
    iVar5 = FUN_005970fa(*puVar10,puVar10[1],puVar10[3] + 1,0);
    if ((iVar5 < 0) || (iVar5 = FUN_00596c4b(), iVar5 < 0)) goto LAB_005bed09;
    iVar5 = FUN_005979d3(*(undefined4 *)(param_1 + 0x88),param_4,2,0);
    if (iVar5 == -1) {
LAB_005beaa4:
      iVar5 = -0x7ff8fff2;
      goto LAB_005bed09;
    }
    puVar12 = (undefined4 *)puVar10[2];
    puVar13 = *(undefined4 **)(param_3 + 8);
    for (uVar11 = *(uint *)(param_3 + 4) & 0x3fffffff; uVar11 != 0; uVar11 = uVar11 - 1) {
      *puVar13 = *puVar12;
      puVar12 = puVar12 + 1;
      puVar13 = puVar13 + 1;
    }
    for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
      *(undefined1 *)puVar13 = *(undefined1 *)puVar12;
      puVar12 = (undefined4 *)((int)puVar12 + 1);
      puVar13 = (undefined4 *)((int)puVar13 + 1);
    }
    puVar12 = (undefined4 *)puVar10[4];
    puVar13 = *(undefined4 **)(param_3 + 0x10);
    for (uVar11 = puVar10[3] & 0x3fffffff; uVar11 != 0; uVar11 = uVar11 - 1) {
      *puVar13 = *puVar12;
      puVar12 = puVar12 + 1;
      puVar13 = puVar13 + 1;
    }
    for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
      *(undefined1 *)puVar13 = *(undefined1 *)puVar12;
      puVar12 = (undefined4 *)((int)puVar12 + 1);
      puVar13 = (undefined4 *)((int)puVar13 + 1);
    }
    *(int *)(*(int *)(param_3 + 0x10) + puVar10[3] * 4) = iVar5;
  }
  else {
    iVar5 = FUN_005970af();
    if (iVar5 == 0) {
      param_3 = 0;
    }
    else {
      param_3 = FUN_00596c15();
    }
    if (param_3 == 0) {
      return -0x7ff8fff2;
    }
    uVar4 = puVar10[1] / uVar11;
    iVar5 = FUN_005970fa((uVar11 + 1 ^ *puVar10) & 0xfffff ^ *puVar10,puVar10[1] + uVar4,
                         puVar10[3] + 1,0);
    if ((iVar5 < 0) || (iVar5 = FUN_00596c4b(), iVar5 < 0)) goto LAB_005bed09;
    local_1c = 0;
    if (uVar4 != 0) {
      local_14 = uVar11 * 4;
      local_10 = 0;
      local_c = 0;
      iVar7 = local_14 + 4;
      do {
        bVar3 = true;
        if (1 < uVar11) {
          piVar6 = (int *)(puVar10[2] + local_c);
          iVar5 = *piVar6;
          local_24 = uVar11 - 1;
          do {
            piVar6 = piVar6 + 1;
            if (*(int *)(*(int *)(*(int *)(param_1 + 0x14) + *piVar6 * 4) + 0x10) !=
                *(int *)(*(int *)(*(int *)(param_1 + 0x14) + iVar5 * 4) + 0x10)) {
              bVar3 = false;
            }
            local_24 = local_24 + -1;
          } while (local_24 != 0);
        }
        puVar12 = (undefined4 *)(puVar10[2] + local_c);
        puVar13 = (undefined4 *)(*(int *)(param_3 + 8) + local_10);
        for (uVar8 = uVar11; uVar8 != 0; uVar8 = uVar8 - 1) {
          *puVar13 = *puVar12;
          puVar12 = puVar12 + 1;
          puVar13 = puVar13 + 1;
        }
        for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
          *(undefined1 *)puVar13 = *(undefined1 *)puVar12;
          puVar12 = (undefined4 *)((int)puVar12 + 1);
          puVar13 = (undefined4 *)((int)puVar13 + 1);
        }
        if (bVar3) {
          *(undefined4 *)(local_14 + *(int *)(param_3 + 8)) = *(undefined4 *)(local_c + puVar10[2]);
        }
        else {
          iVar5 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(local_10 + *(int *)(param_3 + 8)) * 4
                          );
          uVar2 = *(undefined4 *)(iVar5 + 0xc);
          iVar9 = FUN_005979d3(*(undefined4 *)(iVar5 + 4),uVar2,2,0);
          if (iVar9 == -1) goto LAB_005beaa4;
          *(int *)(local_14 + *(int *)(param_3 + 8)) = iVar9;
          if ((*(int *)(iVar5 + 4) == *(int *)(param_1 + 0x88)) &&
             (iVar5 = FUN_005be943(param_2,local_18,uVar2), iVar5 < 0)) goto LAB_005bed09;
        }
        iVar5 = FUN_005979d3(*(undefined4 *)(param_1 + 0x88),param_4,2,0);
        if (iVar5 == -1) goto LAB_005beaa4;
        puVar12 = (undefined4 *)puVar10[4];
        puVar13 = *(undefined4 **)(param_3 + 0x10);
        for (uVar8 = puVar10[3] & 0x3fffffff; uVar8 != 0; uVar8 = uVar8 - 1) {
          *puVar13 = *puVar12;
          puVar12 = puVar12 + 1;
          puVar13 = puVar13 + 1;
        }
        local_1c = local_1c + 1;
        for (iVar9 = 0; iVar9 != 0; iVar9 = iVar9 + -1) {
          *(undefined1 *)puVar13 = *(undefined1 *)puVar12;
          puVar12 = (undefined4 *)((int)puVar12 + 1);
          puVar13 = (undefined4 *)((int)puVar13 + 1);
        }
        *(int *)(*(int *)(param_3 + 0x10) + puVar10[3] * 4) = iVar5;
        local_c = local_c + uVar11 * 4;
        local_10 = local_10 + iVar7;
        local_14 = local_14 + iVar7;
      } while (local_1c < uVar4);
    }
  }
  FUN_00597359();
  FUN_005845ef();
  param_3 = 0;
  iVar5 = 0;
LAB_005bed09:
  if (param_3 != 0) {
    FUN_005845ef();
    return iVar5;
  }
  return iVar5;
}



// --- FUN_005bed20 @ 005bed20 (126 bytes) ---

int __fastcall FUN_005bed20(int param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (*(int *)(param_1 + 0x4c) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)(param_1 + 0x230) + uVar4 * 4);
      if (((puVar1 != (uint *)0x0) &&
          (((uVar2 = **(uint **)(*(int *)(param_1 + 0x230) + uVar4 * 4),
            (uVar2 & 0xfff00000) == 0x60500000 || ((*puVar1 & 0xfff00000) == 0x60000000)) &&
           (iVar3 = *(int *)(*(int *)(param_1 + 0x14) +
                            *(int *)(puVar1[2] + (uVar2 & 0xfffff) * 4) * 4),
           *(int *)(iVar3 + 4) == *(int *)(param_1 + 0x88))))) &&
         (iVar3 = FUN_005be943(*(undefined4 *)(param_1 + 0x22c),*(undefined4 *)(param_1 + 0x220),
                               *(undefined4 *)(iVar3 + 0xc)), iVar3 < 0)) {
        return iVar3;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(param_1 + 0x4c));
  }
  return 0;
}



// --- FUN_005bed9e @ 005bed9e (4292 bytes) ---

int __thiscall FUN_005bed9e(int param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  uint uVar13;
  bool bVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  int local_26c [32];
  int local_1ec [32];
  int local_16c [8];
  uint local_14c [24];
  undefined4 auStack_ec [6];
  uint local_d4 [7];
  undefined4 local_b8 [17];
  uint local_74 [6];
  uint local_5c [6];
  int local_44;
  uint *local_40;
  uint *local_3c;
  uint local_38;
  uint *local_34;
  uint local_30;
  uint *local_2c;
  uint *local_28;
  uint local_24;
  uint *local_20;
  uint local_1c;
  uint *local_18;
  uint *local_14;
  uint *local_10;
  uint *local_c;
  uint local_8;
  
  puVar7 = local_14c;
  for (iVar4 = 0x18; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  puVar7 = local_74;
  for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  puVar7 = local_d4;
  for (iVar4 = 0x18; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  puVar7 = local_5c;
  for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  uVar5 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      iVar4 = *(int *)(*(int *)(param_1 + 0x14) + uVar5 * 4);
      if (*(int *)(iVar4 + 4) == *(int *)(param_1 + 0x88)) {
        *(undefined4 *)(iVar4 + 0xc) = 0xffffffff;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(param_1 + 8));
  }
  if ((*(int *)(param_1 + 0x22c) != 0) && (local_14 = (uint *)0x0, *(int *)(param_1 + 0x220) != 0))
  {
    iVar4 = 0;
    do {
      puVar7 = *(uint **)(iVar4 + *(int *)(param_1 + 0x22c));
      if (((puVar7 != (uint *)0x0) && (uVar5 = *puVar7 & 0xfff00000, uVar5 != 0)) &&
         (uVar5 != 0x11000000)) {
        if (((((uVar5 == 0x60000000) || (uVar5 == 0x60500000)) ||
             ((uVar5 == 0x60a00000 || ((uVar5 == 0x72e00000 || (uVar5 == 0x60700000)))))) ||
            (uVar5 == 0x60f00000)) || (uVar5 == 0x72100000)) {
          iVar11 = *(int *)(iVar4 + *(int *)(param_1 + 0x22c));
          local_24 = 0;
          local_10 = (uint *)0x0;
          local_1c = 0;
          FUN_005bdf6e(*(undefined4 *)(param_1 + 0x230),0,*(undefined4 *)(param_1 + 0x224),
                       *(undefined4 *)(iVar11 + 0x10),*(undefined4 *)(iVar11 + 0xc),local_1ec,
                       &local_1c);
          do {
            local_38 = local_1c;
            FUN_005bde9e(*(undefined4 *)(param_1 + 0x22c),*(undefined4 *)(param_1 + 0x220),local_1ec
                         ,&local_1c);
            FUN_005bde9e(*(undefined4 *)(param_1 + 0x230),*(undefined4 *)(param_1 + 0x224),local_1ec
                         ,&local_1c);
          } while (local_38 != local_1c);
          local_8 = 0;
          if (*(int *)(*(int *)(*(int *)(param_1 + 0x22c) + iVar4) + 0xc) != 0) {
            local_3c = local_14;
            do {
              iVar11 = *(int *)(*(int *)(param_1 + 0x14) +
                               *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x22c) + iVar4) + 0x10)
                                       + local_8 * 4) * 4);
              *(uint **)(iVar11 + 0xc) = local_14;
              local_28 = (uint *)FUN_005bc5ae(*(int *)(param_1 + 0x22c),
                                              (undefined1 *)((int)local_14 + 1),
                                              *(undefined4 *)(param_1 + 0x220),
                                              *(undefined4 *)
                                               (*(int *)(*(int *)(iVar4 + *(int *)(param_1 + 0x22c))
                                                        + 0x10) + local_8 * 4),iVar11,&local_20);
              uVar5 = FUN_005bc5ae(*(undefined4 *)(param_1 + 0x230),0,
                                   *(undefined4 *)(param_1 + 0x224),
                                   *(undefined4 *)
                                    (*(int *)(*(int *)(*(int *)(param_1 + 0x22c) + iVar4) + 0x10) +
                                    local_8 * 4),iVar11,&local_20);
              if (local_24 < uVar5) {
                local_24 = uVar5;
              }
              puVar7 = local_28;
              if (local_20 != (uint *)0x0) {
                puVar7 = (uint *)0xffffffff;
              }
              if (local_10 < puVar7) {
                local_10 = puVar7;
              }
              iVar10 = *(int *)(iVar11 + 0x10) + iVar4;
              local_8 = local_8 + 1;
              local_d4[iVar10] = uVar5;
              iVar11 = *(int *)(*(int *)(param_1 + 0x22c) + iVar4);
              local_14c[iVar10] = (uint)puVar7;
            } while (local_8 < *(uint *)(iVar11 + 0xc));
          }
          puVar7 = local_3c;
          local_8 = 0;
          bVar14 = local_1c != 0;
          local_74[(int)local_3c] = (uint)local_10;
          local_5c[(int)puVar7] = local_24;
          if (bVar14) {
            local_3c = local_14;
            do {
              iVar11 = local_16c[local_8 - 0x20];
              iVar10 = *(int *)(*(int *)(param_1 + 0x14) + iVar11 * 4);
              *(uint **)(iVar10 + 0xc) = local_14;
              uVar5 = FUN_005bc5ae(*(undefined4 *)(param_1 + 0x230),0,
                                   *(undefined4 *)(param_1 + 0x224),iVar11,iVar10,&local_20);
              if (local_24 < uVar5) {
                local_24 = uVar5;
              }
              local_8 = local_8 + 1;
              local_d4[*(int *)(iVar10 + 0x10) + iVar4] = uVar5;
            } while (local_8 < local_1c);
          }
          local_5c[(int)local_3c] = local_24;
        }
        else {
          local_30 = 0;
          local_28 = (uint *)0x0;
          if (puVar7[3] != 0) {
            piVar2 = (int *)puVar7[4];
            local_c = (uint *)puVar7[3];
            do {
              if (*(int *)(*(int *)(*(int *)(param_1 + 0x14) + *piVar2 * 4) + 0xc) == -1) {
                local_30 = 1;
              }
              else {
                local_28 = (uint *)&DAT_00000001;
              }
              piVar2 = piVar2 + 1;
              local_c = (uint *)((int)local_c - 1);
            } while (local_c != (uint *)0x0);
            local_c = (uint *)0x0;
            if (local_28 != (uint *)0x0) {
              if (local_30 == 0) goto LAB_005bf33d;
              uVar16 = 0xc82900000012c8;
              uVar15 = 0;
              local_c = (uint *)0x0;
              goto LAB_005beedf;
            }
          }
          iVar11 = *(int *)(*(int *)(param_1 + 0x22c) + iVar4);
          local_1c = 0;
          FUN_005bdf6e(*(int *)(param_1 + 0x22c),(undefined1 *)((int)local_14 + 1),
                       *(undefined4 *)(param_1 + 0x220),*(undefined4 *)(iVar11 + 0x10),
                       *(undefined4 *)(iVar11 + 0xc),local_26c,&local_1c);
          iVar11 = *(int *)(iVar4 + *(int *)(param_1 + 0x22c));
          FUN_005bdf6e(*(undefined4 *)(param_1 + 0x230),0,*(undefined4 *)(param_1 + 0x224),
                       *(undefined4 *)(iVar11 + 0x10),*(undefined4 *)(iVar11 + 0xc),local_26c,
                       &local_1c);
          do {
            uVar5 = local_1c;
            FUN_005bde9e(*(undefined4 *)(param_1 + 0x22c),*(undefined4 *)(param_1 + 0x220),local_26c
                         ,&local_1c);
            FUN_005bde9e(*(undefined4 *)(param_1 + 0x230),*(undefined4 *)(param_1 + 0x224),local_26c
                         ,&local_1c);
          } while (uVar5 != local_1c);
          iVar11 = *(int *)(iVar4 + *(int *)(param_1 + 0x22c));
          iVar10 = 0;
          if ((*(int *)(iVar11 + 0xc) == 1) &&
             (iVar10 = *(int *)(*(int *)(param_1 + 0x14) + **(int **)(iVar11 + 0x10) * 4),
             *(int *)(iVar10 + 0x10) != 4)) {
            iVar10 = 0;
          }
          local_18 = (uint *)0x0;
          local_c = local_14c;
          do {
            iVar11 = *(int *)(iVar4 + *(int *)(param_1 + 0x22c));
            iVar11 = FUN_005be780(local_18,*(undefined4 *)(param_1 + 0x230),
                                  *(undefined4 *)(param_1 + 0x224),*(undefined4 *)(iVar11 + 0x10),
                                  *(undefined4 *)(iVar11 + 0xc));
            if (iVar11 < 0) {
              return iVar11;
            }
            if (iVar11 != 1) {
              puVar3 = (uint *)0x0;
              puVar7 = local_c;
              if (iVar10 == 0) {
                if ((uint *)local_74[(int)local_18] <= local_14) goto LAB_005bf03e;
              }
              else {
                do {
                  if ((uint *)*puVar7 <= local_14) {
                    local_34 = puVar3;
                    break;
                  }
                  puVar3 = (uint *)((int)puVar3 + 1);
                  puVar7 = puVar7 + 1;
                } while (puVar3 < (uint *)0x3);
                if (puVar3 != (uint *)0x3) break;
              }
            }
            local_18 = (uint *)((int)local_18 + 1);
            local_c = local_c + 4;
          } while (local_18 < &DAT_00000006);
          if (iVar10 != 0) {
            *(uint **)(iVar10 + 0x10) = local_34;
          }
LAB_005bf03e:
          if (local_18 == (uint *)&DAT_00000006) {
            if (param_2 != 0) {
              return -0x7fffbffb;
            }
            if (param_3 != 0) {
              return -0x7fffbffb;
            }
            iVar4 = *(int *)(param_1 + 0x22c);
            goto LAB_005bf566;
          }
          local_10 = (uint *)0x0;
          local_24 = 0;
          local_8 = 0;
          if (local_1c != 0) {
            local_3c = local_18;
            do {
              piVar2 = local_26c + local_8;
              iVar11 = *piVar2;
              local_c = *(uint **)(*(int *)(param_1 + 0x14) + iVar11 * 4);
              local_c[3] = (uint)local_18;
              local_28 = (uint *)FUN_005bc5ae(*(undefined4 *)(param_1 + 0x22c),
                                              (undefined1 *)((int)local_14 + 1),
                                              *(undefined4 *)(param_1 + 0x220),iVar11,local_c,
                                              &local_20);
              uVar5 = FUN_005bc5ae(*(undefined4 *)(param_1 + 0x230),0,
                                   *(undefined4 *)(param_1 + 0x224),*piVar2,local_c,&local_20);
              if (local_24 < uVar5) {
                local_24 = uVar5;
              }
              if ((*(uint *)(param_1 + 0x4c) <= uVar5) && (local_c[4] == 3)) {
                auStack_ec[(int)local_18] = 1;
              }
              if (local_20 != (uint *)0x0) {
                auStack_ec[(int)local_18] = 1;
              }
              if ((local_24 != 0) || (puVar7 = local_28, local_20 != (uint *)0x0)) {
                puVar7 = (uint *)0xffffffff;
              }
              if (local_10 < puVar7) {
                local_10 = puVar7;
              }
              iVar11 = local_c[4] + (int)local_18 * 4;
              local_8 = local_8 + 1;
              local_d4[iVar11] = uVar5;
              bVar14 = local_8 < local_1c;
              local_14c[iVar11] = (uint)puVar7;
            } while (bVar14);
          }
          puVar7 = local_18;
          local_74[(int)local_18] = (uint)local_10;
          local_5c[(int)puVar7] = local_24;
          FUN_005be0cd();
        }
      }
LAB_005bf33d:
      local_14 = (uint *)((int)local_14 + 1);
      iVar4 = iVar4 + 4;
    } while (local_14 < *(uint **)(param_1 + 0x220));
  }
  if ((*(int *)(param_1 + 0x230) != 0) && (local_14 = (uint *)0x0, *(int *)(param_1 + 0x224) != 0))
  {
    do {
      puVar3 = local_14;
      local_c = (uint *)((int)local_14 * 4);
      puVar7 = *(uint **)((int)local_c + *(int *)(param_1 + 0x230));
      if ((puVar7 != (uint *)0x0) &&
         ((uVar5 = *puVar7 & 0xfff00000, uVar5 != 0 && (uVar5 != 0x11000000)))) {
        if (((uVar5 == 0x60000000) ||
            (((((uVar5 == 0x60500000 || (uVar5 == 0x60a00000)) || (uVar5 == 0x60f00000)) ||
              (((uVar5 == 0x72e00000 || (uVar5 == 0x60700000)) ||
               ((uVar5 == 0x72300000 || ((uVar5 == 0x72500000 || (uVar5 == 0x72100000)))))))) ||
             (uVar5 == 0x72600000)))) ||
           ((((uVar5 == 0x72700000 || (uVar5 == 0x72800000)) || (uVar5 == 0x72a00000)) ||
            ((uVar5 == 0x72900000 || (uVar5 == 0x72b00000)))))) {
          local_18 = (uint *)0x0;
          local_8 = 0;
          puVar3 = local_3c;
          if (puVar7[3] != 0) {
            do {
              iVar4 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(local_8 * 4 + puVar7[4]) * 4);
              puVar3 = local_14;
              if ((*(uint *)(param_1 + 200) & 0xffff) != 0x104) {
                puVar3 = (uint *)((int)local_14 + 2);
              }
              *(uint **)(iVar4 + 0xc) = puVar3;
              local_3c = puVar3;
              puVar7 = (uint *)FUN_005bc5ae(*(int *)(param_1 + 0x230),
                                            (undefined1 *)((int)local_14 + 1),
                                            *(undefined4 *)(param_1 + 0x224),
                                            *(undefined4 *)
                                             (*(int *)(*(int *)((int)local_c +
                                                               *(int *)(param_1 + 0x230)) + 0x10) +
                                             local_8 * 4),iVar4,&local_20);
              if (local_18 < puVar7) {
                local_18 = puVar7;
              }
              local_10 = (uint *)0x0;
              iVar11 = *(int *)(param_1 + 0x230);
              local_d4[*(int *)(iVar4 + 0x10) + (int)puVar3 * 4] = (uint)puVar7;
              iVar4 = *(int *)((int)local_c + iVar11);
              FUN_005bdf6e(iVar11,(undefined1 *)((int)local_14 + 1),*(undefined4 *)(param_1 + 0x224)
                           ,*(undefined4 *)(iVar4 + 0x10),*(undefined4 *)(iVar4 + 0xc),local_1ec,
                           &local_10);
              do {
                puVar7 = local_10;
                FUN_005bde9e(*(undefined4 *)(param_1 + 0x22c),*(undefined4 *)(param_1 + 0x220),
                             local_1ec,&local_10);
                FUN_005bde9e(*(undefined4 *)(param_1 + 0x230),*(undefined4 *)(param_1 + 0x224),
                             local_1ec,&local_10);
              } while (puVar7 != local_10);
              local_c = (uint *)0x0;
              if (local_10 != (uint *)0x0) {
                do {
                  iVar4 = local_16c[(int)(local_c + -8)];
                  iVar11 = *(int *)(*(int *)(param_1 + 0x14) + iVar4 * 4);
                  *(uint **)(iVar11 + 0xc) = puVar3;
                  puVar7 = (uint *)FUN_005bc5ae(*(undefined4 *)(param_1 + 0x230),
                                                (undefined1 *)((int)local_14 + 1),
                                                *(undefined4 *)(param_1 + 0x224),iVar4,iVar11,
                                                &local_20);
                  if (local_18 < puVar7) {
                    local_18 = puVar7;
                  }
                  local_c = (uint *)((int)local_c + 1);
                  local_d4[*(int *)(iVar11 + 0x10) + (int)puVar3 * 4] = (uint)puVar7;
                } while (local_c < local_10);
              }
              FUN_005be0cd();
              local_8 = local_8 + 1;
              puVar7 = *(uint **)((int)local_14 * 4 + *(int *)(param_1 + 0x230));
              local_c = (uint *)((int)local_14 * 4);
            } while (local_8 < puVar7[3]);
          }
          if ((uint *)local_5c[(int)puVar3] < local_18) {
            local_5c[(int)puVar3] = (uint)local_18;
          }
        }
        else if ((uVar5 != 0x72200000) && (uVar5 != 0x72400000)) {
          if ((*(uint *)(param_1 + 200) & 0xffff) == 0x101) {
            puVar8 = *(uint **)((int)local_c + *(int *)(param_1 + 0x230));
            uVar5 = *puVar8 & 0xfffff;
            local_34 = (uint *)(puVar8[1] / uVar5);
            local_30 = 0;
            local_28 = (uint *)0x0;
            if (local_34 != (uint *)0x0) {
              local_20 = (uint *)puVar7[2];
              local_10 = (uint *)(uVar5 * 4);
              do {
                local_2c = (uint *)0x0;
                iVar4 = *(int *)(*(int *)(param_1 + 0x14) + *local_20 * 4);
                if (local_28 != (uint *)0x0) {
                  local_c = (uint *)puVar7[2];
                  do {
                    iVar11 = *(int *)(*(int *)(param_1 + 0x14) + *local_c * 4);
                    if (((*(int *)(iVar4 + 4) == *(int *)(iVar11 + 4)) &&
                        (*(int *)(iVar4 + 8) == *(int *)(iVar11 + 8))) &&
                       (*(int *)(iVar4 + 0xc) == *(int *)(iVar11 + 0xc))) break;
                    local_2c = (uint *)((int)local_2c + 1);
                    local_c = local_c + uVar5;
                  } while (local_2c < local_28);
                }
                if (((local_28 == local_2c) && (*(int *)(iVar4 + 4) == *(int *)(param_1 + 0x88))) &&
                   (1 < *(uint *)(iVar4 + 0xc))) {
                  local_30 = local_30 + 1;
                }
                local_20 = local_20 + uVar5;
                local_28 = (uint *)((int)local_28 + 1);
              } while (local_28 < local_34);
              if (2 < local_30) {
                if (param_2 != 0) {
                  return -0x7fffbffb;
                }
                if (param_3 != 0) {
                  return -0x7fffbffb;
                }
                iVar4 = *(int *)(param_1 + 0x230);
LAB_005bf566:
                iVar4 = *(int *)(iVar4 + (int)local_14 * 4);
LAB_005bfe46:
                uVar16 = 0xc828a8000011a9;
                uVar15 = *(undefined4 *)(iVar4 + 0x3c);
LAB_005beedf:
                FUN_005a263e(param_1,uVar15,uVar16);
                return -0x7fffbffb;
              }
            }
          }
          uVar5 = puVar7[3];
          bVar14 = false;
          local_c = (uint *)0x0;
          if (uVar5 != 0) {
            piVar2 = (int *)puVar7[4];
            do {
              if (*(int *)(*(int *)(*(int *)(param_1 + 0x14) + *piVar2 * 4) + 0xc) == -1) {
                local_c = (uint *)&DAT_00000001;
              }
              else {
                bVar14 = true;
              }
              piVar2 = piVar2 + 1;
              uVar5 = uVar5 - 1;
            } while (uVar5 != 0);
            if (bVar14) {
              if (local_c == (uint *)0x0) goto LAB_005bfd9c;
              uVar16 = 0xc82900000012c9;
              uVar15 = 0;
              goto LAB_005beedf;
            }
          }
          iVar4 = *(int *)(*(int *)(param_1 + 0x230) + (int)local_14 * 4);
          local_24 = 0;
          FUN_005bdf6e(*(int *)(param_1 + 0x230),(undefined1 *)((int)local_14 + 1),
                       *(undefined4 *)(param_1 + 0x224),*(undefined4 *)(iVar4 + 0x10),
                       *(undefined4 *)(iVar4 + 0xc),local_16c,&local_24);
          do {
            uVar5 = local_24;
            FUN_005bde9e(*(undefined4 *)(param_1 + 0x22c),*(undefined4 *)(param_1 + 0x220),local_16c
                         ,&local_24);
            FUN_005bde9e(*(undefined4 *)(param_1 + 0x230),*(undefined4 *)(param_1 + 0x224),local_16c
                         ,&local_24);
          } while (uVar5 != local_24);
          local_20 = (uint *)0xffffffff;
          local_18 = (uint *)0xffffffff;
          local_8 = *(uint *)(param_1 + 200) & 0xffff;
          if (((local_8 == 0x102) || (local_8 == 0x103)) &&
             (piVar2 = *(int **)(*(int *)(param_1 + 0x230) + (int)puVar3 * 4), *piVar2 == 0x50000004
             )) {
            piVar2 = (int *)piVar2[2];
            iVar4 = *(int *)(*(int *)(param_1 + 0x14) + *piVar2 * 4);
            if (*(int *)(iVar4 + 4) == *(int *)(param_1 + 0x88)) {
              local_20 = *(uint **)(iVar4 + 0xc);
            }
            iVar4 = *(int *)(*(int *)(param_1 + 0x14) + piVar2[4] * 4);
            if (*(int *)(iVar4 + 4) == *(int *)(param_1 + 0x88)) {
              local_18 = *(uint **)(iVar4 + 0xc);
            }
          }
          local_10 = (uint *)0x0;
          local_2c = (uint *)0x0;
          if (local_24 == 0) {
LAB_005bf715:
            local_10 = (uint *)&DAT_00000001;
            if (*(int *)(param_1 + 0x44c) == 0) goto LAB_005bf724;
          }
          else {
            do {
              puVar1 = (undefined1 *)((int)puVar3 + 1);
              if (puVar1 < *(undefined1 **)(param_1 + 0x224)) {
                local_c = (uint *)(*(int *)(param_1 + 0x230) + (int)puVar1 * 4);
                local_30 = (int)*(undefined1 **)(param_1 + 0x224) - (int)puVar1;
                do {
                  puVar7 = (uint *)*local_c;
                  if (((puVar7 != (uint *)0x0) && ((*puVar7 & 0xfff00000) == 0x70f00000)) &&
                     (puVar8 = (uint *)(*puVar7 & 0xfffff), puVar8 != (uint *)0x0)) {
                    piVar2 = (int *)puVar7[2];
                    local_28 = puVar8;
                    do {
                      if ((*piVar2 == local_16c[(int)local_2c]) ||
                         (*(int *)(*(int *)(*(int *)(param_1 + 0x14) + *piVar2 * 4) + 0x38) ==
                          local_16c[(int)local_2c])) {
                        local_10 = (uint *)0x1;
                      }
                      piVar2 = piVar2 + 1;
                      local_28 = (uint *)((int)local_28 + -1);
                    } while (local_28 != (uint *)0x0);
                  }
                  local_c = local_c + 1;
                  local_30 = local_30 - 1;
                } while (local_30 != 0);
              }
              local_2c = (uint *)((int)local_2c + 1);
            } while (local_2c < local_24);
            if (local_10 == (uint *)0x0) goto LAB_005bf715;
LAB_005bf724:
            local_10 = (uint *)0x0;
          }
          local_34 = *(uint **)((int)puVar3 * 4 + *(int *)(param_1 + 0x230));
          uVar5 = *local_34;
          if ((((uVar5 & 0xfffff) == 1) && ((uVar5 & 0xfff00000) != 0x50000000)) &&
             ((local_24 == 1 &&
              ((*(int *)(*(int *)(*(int *)(param_1 + 0x14) + local_16c[0] * 4) + 0x10) == 3 &&
               (local_10 != (uint *)0x0)))))) {
            local_2c = (uint *)&DAT_00000001;
            puVar9 = local_b8;
            do {
              if ((local_14 < (uint *)local_5c[(int)local_2c]) && ((uint *)*puVar9 <= local_14))
              break;
              local_2c = (uint *)((int)local_2c + 1);
              puVar9 = puVar9 + 4;
            } while (local_2c < &DAT_00000006);
            if (local_2c == (uint *)&DAT_00000006) goto LAB_005bf7a5;
          }
          else {
LAB_005bf7a5:
            for (local_2c = (uint *)(uint)(local_10 != (uint *)0x0);
                (local_2c < &DAT_00000006 &&
                (((local_14 < (uint *)local_5c[(int)local_2c] || (local_2c == local_20)) ||
                 (local_2c == local_18)))); local_2c = (uint *)((int)local_2c + 1)) {
            }
          }
          if (((local_2c == (uint *)0x0) || (local_10 != (uint *)0x0)) ||
             (*(int *)(param_1 + 0x44c) == 0)) {
            if (local_2c != (uint *)&DAT_00000006) {
              local_38 = 0;
              if ((((uVar5 & 0xfff00000) == 0x50000000) && (local_8 < 0x104)) && (local_34[3] == 1))
              {
                iVar11 = (int)local_14 * 4;
                iVar4 = *(int *)(iVar11 + *(int *)(param_1 + 0x230));
                FUN_005be10c(*(int *)(param_1 + 0x230),(undefined1 *)((int)local_14 + 1),
                             *(undefined4 *)(param_1 + 0x224),*(undefined4 *)(iVar4 + 0x10),
                             *(undefined4 *)(iVar4 + 0xc),&local_1c,&local_44,&local_40);
                if (local_44 != 0) {
                  local_1c = 4;
                }
                bVar14 = local_1c < 4;
                if (bVar14) {
                  local_1c = 3;
                }
                if (!bVar14 && local_1c != 4) {
                  local_1c = 4;
                }
                iVar4 = FUN_005970af();
                if (iVar4 == 0) {
                  local_8 = 0;
                }
                else {
                  local_8 = FUN_00596c15();
                }
                if (local_8 == 0) {
                  return -0x7ff8fff2;
                }
                puVar9 = *(undefined4 **)(iVar11 + *(int *)(param_1 + 0x230));
                iVar4 = FUN_005970fa(*puVar9,puVar9[1],local_1c,0);
                if (iVar4 < 0) {
                  return iVar4;
                }
                iVar4 = FUN_00596c4b();
                uVar5 = local_8;
                if (iVar4 < 0) {
                  return iVar4;
                }
                iVar4 = (int)local_14 * 4;
                puVar9 = *(undefined4 **)(*(int *)(iVar4 + *(int *)(param_1 + 0x230)) + 8);
                puVar12 = *(undefined4 **)(local_8 + 8);
                for (uVar6 = *(uint *)(local_8 + 4) & 0x3fffffff; uVar6 != 0; uVar6 = uVar6 - 1) {
                  *puVar12 = *puVar9;
                  puVar9 = puVar9 + 1;
                  puVar12 = puVar12 + 1;
                }
                for (iVar11 = 0; iVar11 != 0; iVar11 = iVar11 + -1) {
                  *(undefined1 *)puVar12 = *(undefined1 *)puVar9;
                  puVar9 = (undefined4 *)((int)puVar9 + 1);
                  puVar12 = (undefined4 *)((int)puVar12 + 1);
                }
                iVar11 = *(int *)(iVar4 + *(int *)(param_1 + 0x230));
                puVar7 = *(uint **)(iVar11 + 0xc);
                puVar3 = *(uint **)(iVar11 + 0x10);
                puVar8 = local_74 + 2;
                local_34 = puVar7;
                for (; puVar7 != (uint *)0x0; puVar7 = (uint *)((int)puVar7 + -1)) {
                  *puVar8 = *puVar3;
                  puVar3 = puVar3 + 1;
                  puVar8 = puVar8 + 1;
                }
                *(uint *)(iVar4 + *(int *)(param_1 + 0x230)) = uVar5;
                iVar4 = FUN_005978c0();
                if (iVar4 < 0) {
                  return iVar4;
                }
                puVar7 = (uint *)0x0;
                local_18 = (uint *)0x0;
                local_c = (uint *)0x0;
                if (local_34 != (uint *)0x0) {
                  do {
                    local_10 = (uint *)0x0;
                    if (*(int *)(param_1 + 8) != 0) {
                      do {
                        uVar5 = 0;
                        iVar4 = *(int *)(*(int *)(param_1 + 0x14) + (int)local_10 * 4);
                        if ((local_10 == (uint *)local_74[(int)local_c + 2]) ||
                           (*(uint **)(iVar4 + 0x38) == (uint *)local_74[(int)local_c + 2])) {
                          if (local_1c != 0) {
                            do {
                              uVar15 = FUN_005979d3(*(undefined4 *)(param_1 + 0x88),local_2c,uVar5,0
                                                   );
                              *(undefined4 *)(*(int *)(local_8 + 0x10) + uVar5 * 4) = uVar15;
                              if (*(int *)(*(int *)(local_8 + 0x10) + uVar5 * 4) == -1) {
                                return -0x7ff8fff2;
                              }
                              iVar11 = *(int *)(*(int *)(param_1 + 0x14) +
                                               *(int *)(*(int *)(local_8 + 0x10) + uVar5 * 4) * 4);
                              *(undefined4 *)(iVar11 + 0x48) = *(undefined4 *)(iVar4 + 0x48);
                              *(undefined4 *)(iVar11 + 0x54) = *(undefined4 *)(iVar4 + 0x54);
                              *(undefined4 *)(iVar11 + 0x58) = *(undefined4 *)(iVar4 + 0x58);
                              uVar5 = uVar5 + 1;
                              *(undefined4 *)(iVar11 + 0x3c) = *(undefined4 *)(iVar4 + 0x3c);
                            } while (uVar5 < local_1c);
                          }
                          local_20 = (uint *)((int)local_14 + 1);
                          while (local_20 < *(uint **)(param_1 + 0x224)) {
                            puVar7 = *(uint **)(*(int *)(param_1 + 0x230) + (int)local_20 * 4);
                            if ((puVar7 != (uint *)0x0) && (*puVar7 != 0)) {
                              uVar5 = *puVar7 & 0xfffff;
                              local_40 = (uint *)(puVar7[1] / uVar5);
                              local_28 = (uint *)0x0;
                              if (local_40 != (uint *)0x0) {
                                local_30 = 0;
                                do {
                                  if (uVar5 < 3) {
                                    if (uVar5 == 1) {
                                      puVar9 = (undefined4 *)(puVar7[2] + (int)local_28 * 4);
                                      if ((uint *)*puVar9 == local_10) {
                                        if (local_1c == 4) {
                                          uVar15 = (*(undefined4 **)(local_8 + 0x10))[3];
                                        }
                                        else {
                                          uVar15 = **(undefined4 **)(local_8 + 0x10);
                                        }
                                        *puVar9 = uVar15;
                                        if (local_18 < local_20) {
                                          local_18 = local_20;
                                        }
                                      }
                                    }
                                    else {
                                      uVar13 = 0;
                                      uVar6 = local_30;
                                      if (uVar5 != 0) {
                                        do {
                                          if ((*(uint **)(uVar6 + puVar7[2]) == local_10) &&
                                             (*(undefined4 *)(uVar6 + puVar7[2]) =
                                                   *(undefined4 *)
                                                    (*(int *)(local_8 + 0x10) + uVar13 * 4),
                                             local_18 < local_20)) {
                                            local_18 = local_20;
                                          }
                                          uVar13 = uVar13 + 1;
                                          uVar6 = uVar6 + 4;
                                        } while (uVar13 < uVar5);
                                      }
                                    }
                                  }
                                  else {
                                    uVar13 = 0;
                                    uVar6 = local_30;
                                    if (uVar5 != 0) {
                                      do {
                                        if ((*(uint **)(uVar6 + puVar7[2]) == local_10) &&
                                           (*(undefined4 *)(uVar6 + puVar7[2]) =
                                                 *(undefined4 *)
                                                  (*(int *)(local_8 + 0x10) + uVar13 * 4),
                                           local_18 < local_20)) {
                                          local_18 = local_20;
                                        }
                                        uVar13 = uVar13 + 1;
                                        uVar6 = uVar6 + 4;
                                      } while (uVar13 < uVar5);
                                    }
                                  }
                                  local_28 = (uint *)((int)local_28 + 1);
                                  local_30 = local_30 + uVar5 * 4;
                                } while (local_28 < local_40);
                              }
                            }
                            local_20 = (uint *)((int)local_20 + 1);
                          }
                          local_38 = 1;
                          puVar7 = local_18;
                        }
                        local_10 = (uint *)((int)local_10 + 1);
                      } while (local_10 < *(uint **)(param_1 + 8));
                    }
                    local_c = (uint *)((int)local_c + 1);
                  } while (local_c < local_34);
                }
                puVar3 = local_2c;
                if ((uint *)local_5c[(int)local_2c] < puVar7) {
                  local_5c[(int)local_2c] = (uint)puVar7;
                }
                if ((uint *)local_d4[(int)puVar3 * 4] < puVar7) {
                  local_d4[(int)puVar3 * 4] = (uint)puVar7;
                }
                if ((uint *)local_d4[(int)puVar3 * 4 + 1] < puVar7) {
                  local_d4[(int)puVar3 * 4 + 1] = (uint)puVar7;
                }
                if ((uint *)local_d4[(int)puVar3 * 4 + 2] < puVar7) {
                  local_d4[(int)puVar3 * 4 + 2] = (uint)puVar7;
                }
                if ((uint *)local_d4[(int)puVar3 * 4 + 3] < puVar7) {
                  local_d4[(int)puVar3 * 4 + 3] = (uint)puVar7;
                }
                if (local_38 != 0) goto LAB_005bfd9c;
              }
              puVar7 = local_2c;
              local_18 = (uint *)0x0;
              if (local_24 == 0) {
                **(undefined4 **)((int)local_14 * 4 + *(int *)(param_1 + 0x230)) = 0;
              }
              else {
                local_8 = 0;
                if (local_24 != 0) {
                  do {
                    iVar4 = local_16c[local_8];
                    iVar11 = *(int *)(*(int *)(param_1 + 0x14) + iVar4 * 4);
                    *(uint **)(iVar11 + 0xc) = puVar7;
                    puVar3 = (uint *)FUN_005bc5ae(*(undefined4 *)(param_1 + 0x230),
                                                  (undefined1 *)((int)local_14 + 1),
                                                  *(undefined4 *)(param_1 + 0x224),iVar4,iVar11,
                                                  &local_20);
                    if (local_18 < puVar3) {
                      local_18 = puVar3;
                    }
                    local_8 = local_8 + 1;
                    local_d4[*(int *)(iVar11 + 0x10) + (int)puVar7 * 4] = (uint)puVar3;
                  } while (local_8 < local_24);
                }
                if ((uint *)local_5c[(int)puVar7] < local_18) {
                  local_5c[(int)puVar7] = (uint)local_18;
                }
                FUN_005be0cd();
              }
              goto LAB_005bfd9c;
            }
            if (((*(uint *)(param_1 + 200) & 0xffff) == 0x104) && (param_3 != 0)) {
              return -0x7fffbffb;
            }
            iVar4 = *(int *)(param_1 + 0x230);
          }
          else {
            if (param_2 != 0) {
              return -0x7fffbffb;
            }
            if (param_3 != 0) {
              return -0x7fffbffb;
            }
            iVar4 = *(int *)(param_1 + 0x22c);
          }
          iVar4 = *(int *)(iVar4 + (int)local_14 * 4);
          goto LAB_005bfe46;
        }
      }
LAB_005bfd9c:
      local_14 = (uint *)((int)local_14 + 1);
    } while (local_14 < *(uint **)(param_1 + 0x224));
  }
  if ((((*(int *)(param_1 + 0x22c) == 0) || ((*(uint *)(param_1 + 200) & 0xffff) != 0x104)) ||
      (param_2 != 0)) || (iVar4 = FUN_005bed20(), -1 < iVar4)) {
    iVar4 = 0;
  }
  return iVar4;
}



// --- FUN_005bfe62 @ 005bfe62 (248 bytes) ---

undefined4 __thiscall
FUN_005bfe62(int param_1,int param_2,uint param_3,int param_4,uint param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  uint uVar6;
  int *piVar7;
  bool bVar8;
  uint local_18;
  uint local_c;
  
  local_c = 0;
  if (param_3 != 0) {
    do {
      iVar1 = *(int *)(param_2 + local_c * 4);
      if ((iVar1 != 0) && (param_5 <= *(uint *)(iVar1 + 0xc))) {
        bVar5 = true;
        local_18 = 0;
        if (param_5 == 0) {
LAB_005bff4f:
          return *(undefined4 *)(param_2 + local_c * 4);
        }
        do {
          iVar2 = *(int *)(param_4 + local_18 * 4);
          iVar3 = *(int *)(*(int *)(param_1 + 0x14) + iVar2 * 4);
          uVar6 = 0;
          if (param_6 == 0) {
            bVar8 = *(int *)(iVar1 + 0xc) == 0;
            if (*(int *)(iVar1 + 0xc) != 0) {
              piVar7 = *(int **)(iVar1 + 0x10);
              do {
                iVar4 = *piVar7;
                if (((iVar4 == iVar2) && (*(int *)(iVar3 + 0x3c) == 0)) ||
                   ((iVar4 == *(int *)(iVar3 + 0x38) &&
                    (*(int *)(*(int *)(*(int *)(param_1 + 0x14) + iVar4 * 4) + 0x3c) == 0)))) break;
                uVar6 = uVar6 + 1;
                piVar7 = piVar7 + 1;
              } while (uVar6 < *(uint *)(iVar1 + 0xc));
              goto LAB_005bff1b;
            }
          }
          else {
            bVar8 = *(int *)(iVar1 + 0xc) == 0;
            if (*(int *)(iVar1 + 0xc) != 0) {
              piVar7 = *(int **)(iVar1 + 0x10);
              do {
                if ((*piVar7 == iVar2) || (*piVar7 == *(int *)(iVar3 + 0x38))) break;
                uVar6 = uVar6 + 1;
                piVar7 = piVar7 + 1;
              } while (uVar6 < *(uint *)(iVar1 + 0xc));
LAB_005bff1b:
              bVar8 = uVar6 == *(uint *)(iVar1 + 0xc);
            }
          }
          if (bVar8) {
            bVar5 = false;
          }
          local_18 = local_18 + 1;
        } while (local_18 < param_5);
        if (bVar5) goto LAB_005bff4f;
      }
      local_c = local_c + 1;
    } while (local_c < param_3);
  }
  return 0;
}



// --- FUN_005bff5a @ 005bff5a (353 bytes) ---

undefined4 __thiscall
FUN_005bff5a(int param_1,undefined4 param_2,undefined4 param_3,uint *param_4,uint *param_5,
            int *param_6,undefined4 *param_7,int param_8,uint param_9)

{
  bool bVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  
  puVar2 = param_4;
  uVar9 = *param_4 & 0xfffff;
  *param_7 = 0;
  *param_6 = 0;
  *param_5 = 0;
  if (uVar9 == 0) {
    uVar3 = 0x80004005;
  }
  else {
    uVar4 = param_4[1] / uVar9;
    if ((param_9 == 0) && (param_9 = 0, uVar4 != 0)) {
      param_4 = (uint *)0x0;
      do {
        uVar8 = 0;
        if (uVar9 != 0) {
          piVar5 = (int *)(puVar2[2] + (int)param_4);
          do {
            if (*(uint *)(*(int *)(*(int *)(param_1 + 0x14) + *piVar5 * 4) + 0x10) != uVar8) {
              return 1;
            }
            uVar8 = uVar8 + 1;
            piVar5 = piVar5 + 1;
          } while (uVar8 < uVar9);
        }
        param_9 = param_9 + 1;
        param_4 = (uint *)((int)param_4 + uVar9 * 4);
      } while (param_9 < uVar4);
    }
    iVar10 = 0;
    bVar1 = false;
    param_4 = (uint *)0x0;
    if (uVar4 != 0) {
      do {
        puVar6 = (uint *)FUN_005bfe62(param_2,param_3,puVar2[2] + iVar10 * 4,uVar9,param_8);
        if (puVar6 != (uint *)0x0) {
          uVar8 = *puVar6 & 0xfff00000;
          if (param_8 == 0) {
            if (uVar8 == 0x72100000) goto LAB_005c0049;
          }
          else if ((((uVar8 == 0x60000000) || (uVar8 == 0x60500000)) || (uVar8 == 0x60a00000)) ||
                  (uVar8 == 0x60f00000)) {
LAB_005c0049:
            if (bVar1) {
              *param_6 = 0;
              *param_5 = 0;
              *param_7 = 0;
              return 1;
            }
            *param_7 = puVar6;
            bVar1 = true;
            *param_6 = iVar10;
            if (param_8 == 0) {
              iVar7 = *(int *)puVar6[2];
            }
            else {
              iVar7 = *(int *)(puVar6[2] + (*puVar6 & 0xfffff) * 4);
            }
            *param_5 = (uint)*(byte *)(*(int *)(*(int *)(param_1 + 0x14) + iVar7 * 4) + 0x6d);
          }
        }
        param_4 = (uint *)((int)param_4 + 1);
        iVar10 = iVar10 + uVar9;
      } while (param_4 < uVar4);
    }
    uVar3 = 0;
  }
  return uVar3;
}



// --- FUN_005c00bb @ 005c00bb (1236 bytes) ---

int __thiscall FUN_005c00bb(int param_1,int *param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  bool bVar4;
  char *pcVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int local_50 [5];
  int local_3c;
  int local_38;
  undefined4 local_34;
  int local_30;
  int local_2c;
  uint local_28;
  uint local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  uint local_10;
  int *local_c;
  int local_8;
  
  local_8 = 0;
  local_10 = 0;
  if (param_3 != 0) {
    local_c = param_2;
    do {
      puVar2 = (uint *)*local_c;
      if (puVar2 != (uint *)0x0) {
        local_24 = *puVar2;
        uVar9 = local_24 & 0xfffff;
        local_1c = uVar9;
        FUN_005bff5a(param_4,4,puVar2,&local_18,&local_28,&local_14,1,1);
        if (local_14 == 0) {
          if (uVar9 == 2) {
            uVar9 = puVar2[2];
            local_20 = FUN_005bfe62(*(undefined4 *)(param_1 + 0x22c),
                                    *(undefined4 *)(param_1 + 0x220),uVar9 + 8,1,0);
            local_30 = FUN_005bfe62(*(undefined4 *)(param_1 + 0x22c),
                                    *(undefined4 *)(param_1 + 0x220),uVar9 + 0xc,1,0);
            if ((((local_20 != 0) && (local_30 != 0)) &&
                (FUN_005bff5a(param_4,4,local_20,&local_18,&local_28,&local_2c,1,1), local_2c != 0))
               && (FUN_005bff5a(param_4,4,local_30,&local_18,&local_28,&local_14,1,1),
                  uVar9 = local_1c, local_2c == local_14)) goto LAB_005c01de;
          }
        }
        else if (uVar9 != 2) {
LAB_005c01de:
          if (local_14 != 0) {
            uVar8 = 0;
            local_8 = 0;
            if (uVar9 == 3) {
              if (((local_24 & 0xfff00000) == 0x60f00000) || ((local_24 & 0xfff00000) == 0x60a00000)
                 ) {
                local_28 = 1;
                piVar6 = (int *)(puVar2[2] + 0xc);
                do {
                  iVar7 = *(int *)(*(int *)(param_1 + 0x14) + *piVar6 * 4);
                  if (*(uint *)(iVar7 + 0x10) != uVar8) {
                    local_28 = 0;
                  }
                  iVar7 = *(int *)(iVar7 + 0x3c);
                  if ((iVar7 != 0) && (iVar7 != 0x60000)) {
                    pcVar5 = 
                    "cannot match to texreg2rgb instruction because can only have input modifier _bx2"
                    ;
                    goto LAB_005c0567;
                  }
                  uVar8 = uVar8 + 1;
                  piVar6 = piVar6 + 1;
                } while (uVar8 < 3);
                if (local_28 != 0) {
                  if ((*(uint *)(param_1 + 200) & 0xffff) < 0x102) {
                    FUN_005a263e(param_1,*(undefined4 *)(param_2[local_10] + 0x3c),0x11b8,
                                 "expression can only be map to texreg2rgb, but this instruction is not supported on 1_%i"
                                 ,*(uint *)(param_1 + 200) & 0xff);
                    return -0x7fffbffb;
                  }
                  iVar7 = FUN_005970af();
                  if (iVar7 == 0) {
                    local_8 = 0;
                  }
                  else {
                    local_8 = FUN_00596c15();
                  }
                  if (local_8 == 0) {
LAB_005c0588:
                    iVar7 = -0x7ff8fff2;
                  }
                  else {
                    iVar7 = FUN_005970fa(0x72600003,6,4,0);
                    if (-1 < iVar7) goto LAB_005c037d;
                  }
                  goto LAB_005c0517;
                }
              }
            }
            else if ((uVar9 == 2) && ((local_24 & 0xfff00000) == 0x60500000)) {
              uVar9 = 0;
              bVar4 = true;
              local_50[2] = 3;
              local_50[3] = 0;
              local_50[0] = 1;
              local_50[1] = 2;
              local_28 = 1;
              do {
                iVar7 = local_20;
                if (uVar9 != 0) {
                  iVar7 = local_30;
                }
                iVar7 = *(int *)(*(int *)(param_1 + 0x14) + **(int **)(iVar7 + 8) * 4);
                iVar3 = *(int *)(iVar7 + 0x10);
                if (iVar3 != local_50[uVar9 + 2]) {
                  local_28 = 0;
                }
                if (iVar3 != local_50[uVar9]) {
                  bVar4 = false;
                }
                if (*(int *)(iVar7 + 0x3c) != 0) {
                  pcVar5 = 
                  "cannot match to texreg2ar or texreg2gb instruction because cannot have input modifiers"
                  ;
LAB_005c0567:
                  FUN_005a263e(param_1,*(undefined4 *)(param_2[local_10] + 0x3c),0x11b7,pcVar5);
                  return -0x7fffbffb;
                }
                uVar9 = uVar9 + 1;
              } while (uVar9 < 2);
              if ((local_28 != 0) || (bVar4)) {
                iVar7 = FUN_005970af();
                if (iVar7 == 0) {
                  local_8 = 0;
                }
                else {
                  local_8 = FUN_00596c15();
                }
                if (local_8 == 0) goto LAB_005c0588;
                iVar7 = FUN_005970fa((-(uint)bVar4 & 0x100000) + 0x72700002,4,4,0);
                if (iVar7 < 0) goto LAB_005c0517;
LAB_005c037d:
                uVar9 = 0;
                do {
                  *(undefined4 *)(uVar9 + *(int *)(local_8 + 0x10)) =
                       *(undefined4 *)(uVar9 + *(int *)(*local_c + 0x10));
                  uVar9 = uVar9 + 4;
                } while (uVar9 < 0x10);
                iVar7 = *(int *)(*(int *)(param_1 + 0x14) + **(int **)(*local_c + 8) * 4);
                local_34 = *(undefined4 *)
                            (*(int *)(param_1 + 0x14) + *(int *)(*(int *)(local_14 + 8) + 0xc) * 4);
                uVar9 = local_18;
                if ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar7 + 4) * 4) + 5) & 8
                    ) == 0) {
                  for (; (uVar9 < 4 && (*(int *)(param_4 + uVar9 * 4) != 0)); uVar9 = uVar9 + 1) {
                  }
                  if (uVar9 == 4) goto LAB_005c03dc;
                  *(uint *)(iVar7 + 0xc) = uVar9;
                }
                else {
                  uVar9 = *(uint *)(iVar7 + 0xc);
                  local_28 = uVar9;
                  if ((3 < uVar9) || (*(int *)(param_4 + uVar9 * 4) != 0)) {
LAB_005c03dc:
                    iVar7 = -0x7fffbffb;
                    goto LAB_005c0517;
                  }
                }
                local_28 = uVar9;
                local_3c = FUN_005979d3(*(undefined4 *)(param_1 + 0x80),uVar9,0,0);
                if (local_3c == -1) goto LAB_005c0588;
                iVar7 = *(int *)(*(int *)(param_1 + 0x14) + local_3c * 4);
                FUN_005974ff();
                *(uint *)(iVar7 + 0x6c) = uVar9 << 8 | 3;
                *(uint *)(iVar7 + 0xc) = uVar9;
                uVar8 = 0;
                if (local_1c != 0) {
                  local_24 = local_1c << 2;
                  do {
                    local_50[4] = FUN_005979d3(*(undefined4 *)(param_1 + 0x80),local_18,uVar8,0);
                    if (local_50[4] == -1) goto LAB_005c0588;
                    iVar7 = *(int *)(*(int *)(param_1 + 0x14) + local_50[4] * 4);
                    local_38 = *(int *)(*(int *)(param_1 + 0x14) +
                                       *(int *)(local_1c * 4 + *(int *)(*local_c + 8)) * 4);
                    FUN_005974ff();
                    *(uint *)(iVar7 + 0xc) = local_18;
                    *(uint *)(iVar7 + 0x10) = uVar8;
                    *(undefined4 *)(iVar7 + 0x3c) = *(undefined4 *)(local_38 + 0x3c);
                    *(int *)(*(int *)(local_8 + 8) + uVar8 * 4) = local_3c;
                    uVar1 = local_24 + 4;
                    uVar8 = uVar8 + 1;
                    *(int *)(local_24 + *(int *)(local_8 + 8)) = local_50[4];
                    uVar9 = local_28;
                    local_24 = uVar1;
                  } while (uVar8 < local_1c);
                }
                *(int *)(param_4 + uVar9 * 4) = local_8;
                iVar7 = FUN_005978c0();
                if (iVar7 < 0) goto LAB_005c0517;
                *local_c = 0;
                local_8 = 0;
              }
            }
          }
        }
      }
      local_10 = local_10 + 1;
      local_c = local_c + 1;
    } while (local_10 < param_3);
  }
  iVar7 = 0;
LAB_005c0517:
  if (local_8 != 0) {
    FUN_005845ef();
  }
  return iVar7;
}



// --- FUN_005c058f @ 005c058f (1580 bytes) ---

/* WARNING: Type propagation algorithm not settling */

int __thiscall FUN_005c058f(int param_1,int *param_2,uint param_3,int param_4,uint param_5)

{
  uint *puVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  uint auStack_88 [6];
  uint auStack_70 [9];
  uint local_4c [4];
  uint auStack_3c [4];
  uint local_2c;
  uint *local_28;
  uint local_24;
  uint local_20;
  uint *local_1c;
  int *local_18;
  int *local_14;
  int *local_10;
  uint local_c;
  uint local_8;
  
  local_2c = 0;
  local_4c[0] = 0;
  local_4c[1] = 0;
  local_4c[2] = 0;
  if (param_3 != 0) {
    local_18 = param_2;
    do {
      puVar1 = (uint *)*local_18;
      if (puVar1 != (uint *)0x0) {
        uVar6 = *puVar1 & 0xfffff;
        uVar7 = uVar6;
        if ((*puVar1 & 0xfff00000) == 0x60000000) {
          uVar7 = 1;
        }
        if ((uVar7 == param_5) && ((*puVar1 & 0xfff00000) != 0x11000000)) {
          local_c = 0;
          local_8 = 0;
          if (param_5 != 0) {
            local_10 = (int *)(puVar1[2] + uVar6 * 4);
            do {
              piVar4 = (int *)FUN_005bfe62(*(undefined4 *)(param_1 + 0x22c),
                                           *(undefined4 *)(param_1 + 0x220),local_10,1,0);
              uVar7 = local_8;
              local_14 = piVar4;
              auStack_70[local_8 + 6] = (uint)piVar4;
              if ((piVar4 == (int *)0x0) || (*piVar4 != 0x50000003)) {
                local_c = 1;
              }
              else {
                FUN_005bff5a(*(undefined4 *)(param_1 + 0x22c),*(undefined4 *)(param_1 + 0x220),
                             local_14,auStack_70 + uVar7 + 0xd,auStack_70 + uVar7,auStack_88 + uVar7
                             ,0,0);
                local_1c = auStack_88 + uVar7 + 3;
                FUN_005bff5a(param_4,4,local_14,local_1c,auStack_70 + uVar7 + 3,local_4c + 3,1,0);
                if (((auStack_88[uVar7] == 0) || (*local_1c != auStack_88[3])) || (local_4c[3] == 0)
                   ) {
                  local_c = 1;
                }
              }
              local_8 = local_8 + 1;
              local_10 = local_10 + 1;
            } while (local_8 < param_5);
            if (local_c != 0) goto LAB_005c0b05;
          }
          local_8 = 0;
          if (param_5 != 0) {
            do {
              uVar7 = local_8;
              local_20 = *(uint *)(param_1 + 0x4c);
              if (local_20 < *(uint *)(param_1 + 0x224)) {
                local_14 = (int *)(*(int *)(param_1 + 0x230) + local_20 * 4);
                do {
                  local_10 = (int *)*local_14;
                  if (((local_10 != (int *)0x0) &&
                      (puVar1 = (uint *)*local_18, puVar1 != (uint *)0x0)) && (*local_10 != 0)) {
                    local_c = *puVar1 & 0xfffff;
                    local_24 = puVar1[1];
                    if (*puVar1 == 0x72d00003) {
                      local_24 = 6;
                    }
                    if (local_c < local_24) {
                      local_1c = (uint *)local_10[1];
                      do {
                        local_28 = (uint *)0x0;
                        if (local_1c != (uint *)0x0) {
                          iVar5 = *(int *)(puVar1[2] + local_c * 4);
                          piVar4 = (int *)local_10[2];
                          piVar8 = local_10;
                          do {
                            if ((*piVar4 == iVar5) ||
                               (piVar8 = local_10,
                               *(int *)(*(int *)(*(int *)(param_1 + 0x14) + *piVar4 * 4) + 0x38) ==
                               iVar5)) {
                              uVar11 = 0xc82be0000011ac;
                              iVar5 = piVar8[0xf];
                              goto LAB_005c0b47;
                            }
                            local_28 = (uint *)((int)local_28 + 1);
                            piVar4 = piVar4 + 1;
                            local_1c = (uint *)local_10[1];
                            piVar8 = local_10;
                          } while (local_28 < (uint *)local_10[1]);
                        }
                        local_c = local_c + 1;
                      } while (local_c < local_24);
                    }
                  }
                  local_14 = local_14 + 1;
                  local_20 = local_20 + 1;
                } while (local_20 < *(uint *)(param_1 + 0x224));
              }
              if ((local_8 != 0) &&
                 ((auStack_70[local_8 + 0xc] <= auStack_88[3] ||
                  (auStack_70[local_8 + 0xd] != auStack_70[local_8 + 0xc] + 1)))) {
                uVar12 = CONCAT44(*(undefined4 *)(param_1 + 200),
                                  "unable to match texm* because source inputs are not in appropriate texture coordinates. See ps_1_% assembly reference for more information"
                                 ) & 0xffffffffff;
                uVar10 = 0x11ad;
                uVar9 = 0;
                goto LAB_005c0bb0;
              }
              if (*(int *)(*(int *)(*(int *)(param_1 + 0x14) +
                                   *(int *)(*(int *)(auStack_70[local_8 + 6] + 8) +
                                           auStack_70[local_8] * 4) * 4) + 0x3c) != 0) {
                uVar11 = 0xc82af8000011ae;
LAB_005c0b86:
                iVar5 = 0;
                goto LAB_005c0b47;
              }
              iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) +
                                       *(int *)(*(int *)(auStack_70[local_8 + 6] + 8) +
                                               auStack_70[local_8 + 3] * 4) * 4) + 0x3c);
              if ((iVar5 != 0) && (iVar5 != 0x60000)) {
                uVar11 = 0xc82aa8000011af;
                goto LAB_005c0b86;
              }
              iVar5 = FUN_005970af();
              if (iVar5 == 0) {
                uVar6 = 0;
              }
              else {
                uVar6 = FUN_00596c15();
              }
              auStack_70[uVar7 + 9] = uVar6;
              if (uVar6 == 0) {
                iVar5 = -0x7ff8fff2;
                goto LAB_005c0b1a;
              }
              if (local_8 == param_5 - 1) {
                if (*(int *)*local_18 == 0x72d00003) {
                  if (param_5 != 3) {
LAB_005c0b90:
                    iVar5 = 1;
                    goto LAB_005c0b1a;
                  }
                  uVar11 = 4;
                  uVar9 = 9;
                  iVar5 = 0x72a00003;
                }
                else if (*(int *)*local_18 == 0x72c00003) {
                  if (param_5 != 3) goto LAB_005c0b90;
                  uVar11 = 4;
                  uVar9 = 6;
                  iVar5 = 0x72900003;
                }
                else {
                  uVar11 = 4;
                  uVar9 = 6;
                  if (param_5 != 1) {
                    iVar5 = ((param_5 != 3) - 1 & 0x200000) + 0x72300003;
                    goto LAB_005c08cd;
                  }
                  iVar5 = 0x72b00003;
                }
              }
              else {
                uVar11 = 0;
                iVar5 = ((param_5 != 3) - 1 & 0x200000) + 0x72200003;
LAB_005c08cd:
                uVar9 = 6;
              }
              iVar5 = FUN_005970fa(iVar5,uVar9,uVar11);
              if (iVar5 < 0) goto LAB_005c0b1a;
              local_8 = local_8 + 1;
            } while (local_8 < param_5);
          }
          local_8 = 0;
          if (param_5 != 0) {
            do {
              local_14 = (int *)0x0;
              uVar7 = auStack_70[local_8 + 9];
              local_1c = (uint *)auStack_70[local_8 + 6];
              local_10 = (int *)auStack_88[local_8];
              local_24 = auStack_70[local_8 + 3] << 2;
              local_20 = auStack_70[local_8] << 2;
              uVar6 = 0xc;
              do {
                *(undefined4 *)((uVar6 - 0xc) + *(int *)(uVar7 + 8)) =
                     *(undefined4 *)(local_20 + local_1c[2]);
                *(undefined4 *)(uVar6 + *(int *)(uVar7 + 8)) =
                     *(undefined4 *)(local_24 + local_1c[2]);
                local_c = *(uint *)(*(int *)(param_1 + 0x14) +
                                   *(int *)(*(int *)(uVar7 + 8) + -0xc + uVar6) * 4);
                auStack_3c[3] =
                     *(int *)(*(int *)(param_1 + 0x14) + *(int *)(uVar6 + *(int *)(uVar7 + 8)) * 4);
                iVar5 = FUN_005979d3(*(undefined4 *)(param_1 + 0x80),0,0,0);
                local_28 = *(uint **)(*(int *)(param_1 + 0x14) + iVar5 * 4);
                *(int *)(uVar6 + *(int *)(uVar7 + 8)) = iVar5;
                FUN_005974ff();
                auStack_3c[3] = *(uint *)(auStack_3c[3] + 0x3c);
                FUN_005974ff();
                local_28[4] = (uint)local_14;
                local_28[0xf] = auStack_3c[3];
                if ((*(int *)*local_18 == 0x72d00003) && (local_8 == param_5 - 1)) {
                  *(undefined4 *)(uVar6 + 0xc + *(int *)(uVar7 + 8)) =
                       *(undefined4 *)(uVar6 + 0xc + ((int *)*local_18)[2]);
                }
                local_14 = (int *)((int)local_14 + 1);
                local_20 = local_20 + 4;
                local_24 = local_24 + 4;
                uVar6 = uVar6 + 4;
              } while (uVar6 < 0x18);
              local_8 = local_8 + 1;
            } while (local_8 < param_5);
          }
          uVar7 = auStack_70[param_5 + 8];
          uVar6 = 0;
          do {
            *(undefined4 *)(uVar6 + *(int *)(uVar7 + 0x10)) =
                 *(undefined4 *)(uVar6 + *(int *)(*local_18 + 0x10));
            uVar6 = uVar6 + 4;
          } while (uVar6 < 0x10);
          uVar7 = 0;
          if (param_5 != 0) {
            do {
              if (*(int *)(param_4 + auStack_70[uVar7 + 0xd] * 4) != 0) goto LAB_005c0b50;
              uVar7 = uVar7 + 1;
            } while (uVar7 < param_5);
          }
          iVar5 = *(int *)(*(int *)(param_1 + 0x14) + **(int **)(*local_18 + 8) * 4);
          iVar2 = *(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar5 + 4) * 4);
          uVar7 = *(uint *)(iVar2 + 4);
          if (-1 < (char)uVar7) {
            uVar11 = 0xc82a7c000012cc;
            iVar5 = 0;
LAB_005c0b47:
            FUN_005a263e(param_1,iVar5,uVar11);
LAB_005c0b50:
            iVar5 = -0x7fffbffb;
            goto LAB_005c0b1a;
          }
          if ((uVar7 & 0x840) == 0) {
            *(uint *)(iVar5 + 0xc) = auStack_70[param_5 + 0xc];
          }
          else if (auStack_70[param_5 + 0xc] != *(uint *)(iVar5 + 0xc)) {
            if ((*(byte *)(iVar2 + 5) & 8) == 0) {
              pcVar3 = "cannot bind sampler to sampler array, sampler must be bound to %i";
            }
            else {
              pcVar3 = "cannot bind sampler to user specified stage, sampler must be bound to %i";
            }
            uVar12 = CONCAT44(auStack_70[param_5 + 0xc],pcVar3);
            uVar10 = 0x11a3;
            uVar9 = *(undefined4 *)(param_2[local_2c] + 0x3c);
LAB_005c0bb0:
            FUN_005a263e(param_1,uVar9,uVar10,uVar12);
            goto LAB_005c0b50;
          }
          local_8 = 0;
          if (param_5 != 0) {
            do {
              iVar2 = local_8 + 9;
              *(uint *)(param_4 + auStack_70[local_8 + 0xd] * 4) = auStack_70[iVar2];
              iVar5 = FUN_005978c0();
              if (iVar5 < 0) goto LAB_005c0b1a;
              *local_18 = 0;
              auStack_70[iVar2] = 0;
              local_8 = local_8 + 1;
            } while (local_8 < param_5);
          }
        }
      }
LAB_005c0b05:
      local_2c = local_2c + 1;
      local_18 = local_18 + 1;
    } while (local_2c < param_3);
  }
  iVar5 = 0;
LAB_005c0b1a:
  uVar7 = 0;
  do {
    if (auStack_70[uVar7 + 9] != 0) {
      FUN_005845ef();
    }
    uVar7 = uVar7 + 1;
  } while (uVar7 < 3);
  return iVar5;
}



// --- FUN_005c0bbb @ 005c0bbb (391 bytes) ---

uint __fastcall FUN_005c0bbb(int param_1)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  int local_24 [8];
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  *(undefined4 *)(param_1 + 0x218) = 0;
  *(undefined4 *)(param_1 + 0x21c) = 0;
  bVar3 = 0;
  puVar8 = (undefined4 *)(param_1 + 0x1f8);
  for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
  }
  local_24[6] = 0;
  local_24[5] = 0;
  local_24[4] = 0;
  local_24[7] = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      iVar6 = *(int *)(*(int *)(param_1 + 0x14) + local_24[7] * 4);
      iVar2 = *(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar6 + 4) * 4);
      if ((*(int *)(iVar6 + 8) != -1) && (local_24[6] == 0)) {
        FUN_005a263e(param_1,*(undefined4 *)(iVar6 + 0x60),0x119f,
                     "relative addressing not supported in ps_1_x");
        bVar3 = 1;
        local_24[6] = 1;
      }
      uVar4 = *(uint *)(iVar2 + 4);
      if ((uVar4 & 0x20) == 0) {
        if (((uVar4 & 0x10) != 0) && ((uVar4 & 0x200) == 0)) {
          uVar4 = (uint)*(byte *)(iVar6 + 0x6d);
          uVar7 = *(uint *)(iVar6 + 0x6c) & 0xff;
          if (uVar7 == 1) {
            if (uVar4 < 2) {
              puVar5 = (uint *)(param_1 + 0x218 + uVar4 * 4);
              goto LAB_005c0ce4;
            }
          }
          else if ((uVar7 == 3) && (uVar4 < 8)) {
            puVar5 = (uint *)(param_1 + 0x1f8 + uVar4 * 4);
LAB_005c0ce4:
            uVar4 = *(int *)(iVar6 + 0x10) + 1;
            if (*puVar5 < uVar4) {
              *puVar5 = uVar4;
            }
          }
        }
      }
      else {
        bVar1 = *(byte *)(iVar6 + 0x6d);
        if (3 < bVar1) break;
        uVar4 = *(uint *)(iVar6 + 0x6c) & 0xff;
        if (uVar4 == 1) {
          if (bVar1 == 0) {
            local_24[*(int *)(iVar6 + 0x10)] = 1;
            local_24[4] = *(undefined4 *)(iVar6 + 0x60);
          }
        }
        else if ((((uVar4 == 2) && (bVar1 == 0)) && (*(int *)(iVar6 + 0x10) != 0)) &&
                (local_24[5] == 0)) {
          FUN_005a263e(param_1,*(undefined4 *)(iVar6 + 0x60),0x11b0,"DEPTH must be a scalar");
          bVar3 = 1;
          local_24[5] = 1;
        }
      }
      local_24[7] = local_24[7] + 1;
    } while ((uint)local_24[7] < *(uint *)(param_1 + 8));
  }
  iVar6 = 0;
  uVar4 = 0;
  do {
    iVar6 = iVar6 + (uint)(local_24[uVar4] != 0);
    uVar4 = uVar4 + 1;
  } while (uVar4 < 4);
  if (iVar6 != 4) {
    FUN_005a263e(param_1,local_24[4],0x11b2,
                 "pixel shader must minimally write all four components of COLOR0");
    bVar3 = 1;
  }
  return -(uint)bVar3 & 0x80004005;
}



// --- FUN_005c0d42 @ 005c0d42 (333 bytes) ---

int __fastcall FUN_005c0d42(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 local_48 [4];
  undefined4 local_38 [4];
  undefined1 local_28 [16];
  int *local_18;
  undefined1 *local_14;
  int local_10;
  int *local_c;
  int local_8;
  
  iVar4 = *(int *)(param_1 + 0x100);
  local_18 = *(int **)(*(int *)(param_1 + 0x100) + 0x10);
  local_8 = *(int *)(*(int *)(param_1 + 0x100) + 0xc);
  uVar3 = 0;
  do {
    *(undefined4 *)((int)local_48 + uVar3) = *(undefined4 *)(*(int *)(iVar4 + 8) + 0xc);
    *(undefined4 *)((int)local_38 + uVar3) = *(undefined4 *)(*(int *)(iVar4 + 8) + 0x1c);
    uVar3 = uVar3 + 4;
  } while (uVar3 < 0x10);
  iVar4 = *(int *)(*(int *)(param_1 + 0x14) + *local_18 * 4);
  if (*(int *)(iVar4 + 4) == *(int *)(param_1 + 0x84)) {
    iVar2 = local_8;
    if (*(int *)(iVar4 + 0x6c) != 1) {
      FUN_005a263e(param_1,*(undefined4 *)(*(int *)(param_1 + 0x100) + 0x3c),0x12cd,
                   "internal error: unexpected output register");
      return -0x7fffbffb;
    }
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + *local_18 * 4) + 0xc) = 0;
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + *local_18 * 4) + 4) =
           *(undefined4 *)(param_1 + 0x88);
    }
  }
  if (local_8 != 0) {
    local_14 = local_28 + -(int)local_18;
    piVar6 = local_18;
    local_10 = local_8;
    do {
      local_c = piVar6;
      iVar4 = FUN_005979d3(0,0,0,0);
      local_c = local_c + 1;
      *(int *)(local_14 + (int)piVar6) = iVar4;
      puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x14) + iVar4 * 4);
      puVar5 = *(undefined4 **)(*(int *)(param_1 + 0x14) + *piVar6 * 4);
      puVar7 = puVar1;
      for (iVar4 = 0x20; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar7 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar7 = puVar7 + 1;
      }
      puVar1[0xf] = 0;
      local_10 = local_10 + -1;
      piVar6 = local_c;
    } while (local_10 != 0);
    local_10 = 0;
  }
  piVar6 = local_18;
  iVar4 = *(int *)(*(int *)(param_1 + 0x100) + 8);
  iVar4 = FUN_005e0284(8,local_28,local_8,iVar4,iVar4 + 0x10,0,2,0,0,0,0);
  if (-1 < iVar4) {
    iVar4 = FUN_005e0284(4,piVar6,local_8,local_48,local_38,local_28,local_8,0,0,0,0);
  }
  return iVar4;
}



// --- FUN_005c0e8f @ 005c0e8f (325 bytes) ---

int __thiscall FUN_005c0e8f(int *param_1,uint param_2)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined4 local_c;
  uint local_8;
  
  puVar1 = (uint *)param_1[0x40];
  piVar2 = (int *)puVar1[2];
  uVar5 = *puVar1 & 0xfffff;
  piVar6 = (int *)(-(uint)(uVar5 != puVar1[1]) & (uint)(piVar2 + uVar5));
  piVar3 = (int *)(-(uint)(uVar5 * 2 < *(uint *)(param_1[0x40] + 4)) & (uint)(piVar2 + uVar5 * 2));
  iVar4 = FUN_005e00b6(param_2);
  if (-1 < iVar4) {
    param_2 = (uint)*(byte *)(*(int *)(param_1[5] + *piVar2 * 4) + 0x6d);
    local_8 = param_2 | 0xb0000000;
    iVar4 = (**(code **)(*param_1 + 100))(local_8,0xf0000,0);
    if (-1 < iVar4) {
      if (piVar6 != (int *)0x0) {
        iVar4 = (**(code **)(*param_1 + 0x74))
                          (*(undefined4 *)(param_1[5] + *piVar6 * 4),&local_8,&param_2);
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = (**(code **)(*param_1 + 0x78))(piVar6,uVar5,0xf0000,&local_c);
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = (**(code **)(*param_1 + 0x68))(local_8,local_c,param_2);
        if (iVar4 < 0) {
          return iVar4;
        }
      }
      if (piVar3 != (int *)0x0) {
        iVar4 = (**(code **)(*param_1 + 0x74))
                          (*(undefined4 *)(param_1[5] + *piVar3 * 4),&local_8,&param_2);
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = (**(code **)(*param_1 + 0x78))(piVar3,uVar5,0xf0000,&local_c);
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = (**(code **)(*param_1 + 0x68))(local_8,local_c,param_2);
        if (iVar4 < 0) {
          return iVar4;
        }
      }
      iVar4 = (**(code **)(*param_1 + 0x60))();
      if ((-1 < iVar4) && (iVar4 = FUN_005d9446(), -1 < iVar4)) {
        iVar4 = 0;
      }
    }
  }
  return iVar4;
}



// --- FUN_005c0fd4 @ 005c0fd4 (219 bytes) ---

int __fastcall FUN_005c0fd4(int *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar2 = *(uint *)param_1[0x40];
  iVar3 = FUN_005e00b6(0x42);
  if (-1 < iVar3) {
    iVar3 = (**(code **)(*param_1 + 0x6c))
                      (*(undefined4 *)(param_1[5] + **(int **)(param_1[0x40] + 0x10) * 4),&local_8,0
                       ,0);
    if (-1 < iVar3) {
      iVar3 = (**(code **)(*param_1 + 100))(local_8,0xf0000,0);
      if (-1 < iVar3) {
        piVar1 = (int *)(*(int *)(param_1[0x40] + 8) + (uVar2 & 0xfffff) * 4);
        iVar3 = (**(code **)(*param_1 + 0x74))
                          (*(undefined4 *)(param_1[5] + *piVar1 * 4),&local_8,&local_c);
        if (-1 < iVar3) {
          iVar3 = (**(code **)(*param_1 + 0x78))(piVar1,uVar2 & 0xfffff,0xf0000,&local_10);
          if (-1 < iVar3) {
            iVar3 = (**(code **)(*param_1 + 0x68))(local_8,local_10 | 0x9000000,local_c);
            if (-1 < iVar3) {
              iVar3 = (**(code **)(*param_1 + 0x60))();
              if (-1 < iVar3) {
                iVar3 = FUN_005d9446();
                if (-1 < iVar3) {
                  iVar3 = 0;
                }
              }
            }
          }
        }
      }
    }
  }
  return iVar3;
}



