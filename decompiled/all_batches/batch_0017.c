// === GrandFantasia.exe FULL DECOMPILE batch_0017.c (funcs 641..680 / 52225) ===

// --- FUN_004155c0 @ 004155c0 (308 bytes) ---

void __fastcall FUN_004155c0(int param_1)

{
  undefined2 uVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  
  uVar3 = 0;
  if (*(uint *)(param_1 + 0x10) != 0) {
    piVar7 = *(int **)(param_1 + 0x14);
    do {
      if (*piVar7 != 0) {
        piVar7 = (int *)(*(int **)(param_1 + 0x14))[uVar3];
        goto joined_r0x004155f5;
      }
      uVar3 = uVar3 + 1;
      piVar7 = piVar7 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0x10));
  }
  piVar7 = (int *)0x0;
joined_r0x004155f5:
  do {
    if (piVar7 == (int *)0x0) {
      *(undefined4 *)(param_1 + 0xc) = &PTR_FUN_00c74624;
      FUN_00560b30();
      *(undefined4 *)(param_1 + 0xc) = &PTR_FUN_00c46f58;
      FUN_00560b30();
      FUN_004d98b0(*(undefined4 *)(param_1 + 0x14));
      iVar5 = *(int *)(param_1 + 4);
      if (iVar5 != 0) {
        uVar1 = *(undefined2 *)(iVar5 + -2);
        piVar7 = (int *)(iVar5 + -8);
        LOCK();
        iVar6 = *piVar7;
        *piVar7 = *piVar7 + -1;
        UNLOCK();
        if (iVar6 == 2) {
          FUN_00401000();
          FUN_00455030(iVar5,uVar1);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      return;
    }
    piVar9 = (int *)*piVar7;
    piVar2 = (int *)piVar7[2];
    if (piVar9 == (int *)0x0) {
      uVar3 = *(uint *)(param_1 + 0x10);
      uVar8 = (uint)piVar7[1] % uVar3 + 1;
      if (uVar8 < uVar3) {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 0x14) + uVar8 * 4);
        do {
          piVar9 = (int *)*puVar4;
          if (piVar9 != (int *)0x0) goto LAB_00415642;
          uVar8 = uVar8 + 1;
          puVar4 = puVar4 + 1;
        } while (uVar8 < uVar3);
      }
      piVar9 = (int *)0x0;
    }
LAB_00415642:
    iVar5 = piVar2[8];
    iVar6 = iVar5;
    if (iVar5 == 6) {
      iVar6 = *piVar2;
    }
    piVar7 = piVar9;
    if (iVar6 != 4) {
      if (iVar5 == 6) {
        iVar5 = *piVar2;
      }
      if (iVar5 != 5) {
        FUN_00414ec0();
        FUN_004d96c0(piVar2[5],8);
        FUN_004d98b0(piVar2[2]);
        FUN_004d9690(piVar2,0x24);
      }
    }
  } while( true );
}



// --- FUN_00415700 @ 00415700 (1144 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall
FUN_00415700(int param_1,float param_2,uint param_3,undefined4 *param_4,int *param_5,int *param_6,
            float param_7)

{
  float fVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  float fVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  int local_c;
  float local_8;
  
  iVar11 = (int)param_7;
  puVar7 = param_4;
  uVar4 = (uint)param_2;
  for (puVar2 = *(undefined4 **)
                 (*(int *)(param_1 + 0x80) + ((uint)param_2 % *(uint *)(param_1 + 0x7c)) * 4);
      puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)*puVar2) {
    if (param_2 == (float)puVar2[1]) {
      local_8 = (float)puVar2[2];
      goto LAB_00415737;
    }
  }
  local_8 = 0.0;
LAB_00415737:
  puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x80) + (param_3 % *(uint *)(param_1 + 0x7c)) * 4);
  do {
    if (puVar2 == (undefined4 *)0x0) {
      local_c = 0;
LAB_00415760:
      switch(*param_4) {
      case 0:
        if ((param_4[4] != 0) && ((param_4[4] != 1 || (**(int **)param_4[2] != 0)))) {
          param_4 = (undefined4 *)0x0;
          iVar8 = FUN_00413c60(param_2,param_3,puVar7,param_6,&param_4);
          iVar11 = (int)param_7;
          *(int *)((int)param_7 + 0x18) = iVar8;
          if (iVar8 != 0) {
            FUN_004128c0();
            fVar12 = (float10)FUN_00427430();
            param_7 = (float)fVar12;
            FUN_00401710();
            *(float *)(iVar11 + 0x10) = param_7;
            FUN_004128c0();
            fVar12 = (float10)FUN_00427430();
            *(float *)(iVar11 + 8) = (float)fVar12;
            FUN_00401710();
            *(float *)(iVar11 + 0xc) =
                 ((float)param_4 - (float)param_5) / *(float *)((int)local_8 + 0x2c) +
                 (float)puVar7[1];
            return 1;
          }
          *(undefined4 *)((int)param_7 + 0x10) = *(undefined4 *)((int)local_8 + 0x34);
          *(undefined4 *)((int)param_7 + 8) = *(undefined4 *)(local_c + 0x30);
          *(float *)((int)param_7 + 0xc) =
               ((float)param_4 - (float)param_5) / *(float *)((int)local_8 + 0x2c) +
               (float)puVar7[1];
          return 1;
        }
        param_5 = (int *)((float)param_6 - (float)param_5);
        FUN_00455150();
        fVar12 = (float10)FUN_00427430();
        iVar11 = (int)param_7;
        *(float *)((int)param_7 + 8) = (float)fVar12;
        FUN_00401710();
        *(float *)(iVar11 + 0xc) =
             (float)param_5 / *(float *)((int)local_8 + 0x2c) + (float)puVar7[1];
        *(int **)(iVar11 + 0x10) = param_6;
        return 1;
      case 1:
        *(int **)((int)param_7 + 0x10) = param_6;
        *(float *)((int)param_7 + 0xc) =
             ((float)param_6 - (float)param_5) / *(float *)((int)local_8 + 0x2c) + (float)param_4[1]
        ;
        fVar12 = (float10)FUN_004279b0(local_8,(float)param_6 / *(float *)((int)local_8 + 0x2c));
        param_6 = (int *)(float)fVar12;
        fVar13 = (float10)*(float *)(local_c + 0x34) - fVar12;
        fVar14 = (float10)(float)puVar7[1];
        if ((NAN((float10)_DAT_00c49400) || NAN(fVar14)) == ((float10)_DAT_00c49400 == fVar14)) {
          fVar14 = fVar14 * (float10)*(float *)(local_c + 0x2c);
        }
        else {
          fVar14 = ((float10)*(float *)(local_c + 0x34) - (float10)*(float *)(local_c + 0x30)) -
                   (float10)(float)param_5;
        }
        param_7 = (float)fVar14;
        if (fVar14 <= fVar13) {
          *(float *)(iVar11 + 8) = (float)(fVar14 + fVar12);
          return 1;
        }
        fVar12 = (float10)*(float *)(local_c + 0x34) - (float10)*(float *)(local_c + 0x30);
        param_5 = (int *)(float)fVar12;
        FUN_004de1a0((double)((fVar14 - fVar13) / fVar12));
        fVar12 = (float10)(float)param_5;
        *(float *)(iVar11 + 8) =
             (float)(fVar12 - (((fVar12 - (float10)(float)param_6) + extraout_ST0 * fVar12) -
                              (float10)param_7));
        return 1;
      case 2:
        goto switchD_0041576e_caseD_2;
      case 3:
        uVar3 = param_4[7];
        local_8 = 0.0;
        param_2 = 0.0;
        param_5 = (int *)uVar4;
        param_4 = (undefined4 *)0x0;
        if (uVar3 != 0) {
          do {
            iVar8 = puVar7[5];
            uVar4 = *(uint *)(iVar8 + (int)param_4 * 8);
            iVar11 = (int)param_4 * 8;
            iVar9 = FUN_00413660();
            piVar10 = (int *)FUN_00415410(param_5,uVar4,param_6,&param_2,&local_8);
            if (piVar10 != (int *)0x0) {
              LOCK();
              piVar10[1] = piVar10[1] + 1;
              UNLOCK();
            }
            param_5 = piVar10;
            FUN_004c1a00();
            if (piVar10 != (int *)0x0) {
              LOCK();
              iVar5 = piVar10[1] + -1;
              piVar10[1] = iVar5;
              UNLOCK();
              if (iVar5 == 0) {
                (**(code **)(*piVar10 + 4))();
              }
            }
            fVar1 = *(float *)(iVar8 + iVar11 + 4);
            if ((NAN(_DAT_00c49400) || NAN(fVar1)) == (_DAT_00c49400 == fVar1)) {
              param_6 = (int *)(fVar1 * *(float *)(iVar9 + 0x2c));
            }
            else {
              param_6 = (int *)((*(float *)(iVar9 + 0x34) - *(float *)(iVar9 + 0x30)) - param_2);
            }
            param_4 = (undefined4 *)((int)param_4 + 1);
            param_5 = (int *)uVar4;
          } while (param_4 < uVar3);
        }
        piVar10 = (int *)FUN_00415410(param_5,param_3,param_6,&param_2,&local_8);
        if (piVar10 != (int *)0x0) {
          LOCK();
          piVar10[1] = piVar10[1] + 1;
          UNLOCK();
        }
        param_6 = piVar10;
        FUN_004c1a00();
        if (piVar10 != (int *)0x0) {
          LOCK();
          iVar11 = piVar10[1] + -1;
          piVar10[1] = iVar11;
          UNLOCK();
          if (iVar11 == 0) {
            (**(code **)(*piVar10 + 4))();
          }
        }
        param_6 = (int *)(*(float *)(local_c + 0x34) / *(float *)(local_c + 0x2c));
        iVar11 = FUN_00413660();
        *(float *)((int)param_7 + 0x14) =
             ((float)param_6 - param_2 / *(float *)(iVar11 + 0x2c)) + local_8;
        return 1;
      default:
        return 0;
      }
    }
    if (param_3 == puVar2[1]) {
      local_c = puVar2[2];
      goto LAB_00415760;
    }
    puVar2 = (undefined4 *)*puVar2;
  } while( true );
switchD_0041576e_caseD_2:
  *(int **)((int)param_7 + 0x10) = param_6;
  fVar1 = (float)param_4[1];
  *(float *)((int)param_7 + 0xc) =
       ((float)param_6 - (float)param_5) / *(float *)((int)local_8 + 0x2c) + fVar1;
  fVar6 = *(float *)(local_c + 0x34) - *(float *)(local_c + 0x30);
  param_5 = (int *)(*(float *)(local_c + 0x2c) * fVar1);
  if ((float)param_5 <= fVar6) {
    *(int **)((int)param_7 + 8) = param_5;
    return 1;
  }
  if (*(int *)(local_c + 0x28) != 2) {
    param_7 = fVar6;
    FUN_00412840();
    *(float *)(iVar11 + 8) =
         (float)((float10)param_7 - (extraout_ST0_00 * (float10)param_7 - (float10)(float)param_5));
    return 1;
  }
  *(float *)((int)param_7 + 8) = fVar6;
  return 1;
}



// --- FUN_00415b90 @ 00415b90 (661 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_00415b90(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  undefined1 *puVar10;
  undefined1 local_44 [8];
  float local_3c;
  float local_38;
  float local_1c;
  int local_18;
  float local_14;
  float local_10;
  int local_c;
  undefined4 *local_8;
  
  if (param_2 == -2) {
    return (float10)_DAT_00c46ecc;
  }
  uVar6 = 0;
  if (*(uint *)(param_1 + 0xb0) != 0) {
    piVar3 = *(int **)(param_1 + 0xa8);
    do {
      if (*piVar3 == param_2) {
        if (uVar6 != 0xffffffff) {
          iVar2 = FUN_00413660(param_2);
          if (*(int *)(iVar2 + 0x48) == 0) {
            *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) + -1;
            fVar7 = (float10)_DAT_00c46ecc;
            *(undefined4 *)(*(int *)(param_1 + 0xa8) + uVar6 * 4) =
                 *(undefined4 *)(*(int *)(param_1 + 0xa8) + *(int *)(param_1 + 0xb0) * 4);
            return fVar7;
          }
          if (*(int *)(iVar2 + 0x48) == 2) {
            if ((float10)*(float *)(param_1 + 0x20) < (float10)*(float *)(iVar2 + 100)) {
              return (float10)*(float *)(iVar2 + 100);
            }
            return (float10)_DAT_00c46ecc;
          }
          goto LAB_00415e16;
        }
        break;
      }
      uVar6 = uVar6 + 1;
      piVar3 = piVar3 + 1;
    } while (uVar6 < *(uint *)(param_1 + 0xb0));
  }
  if (param_2 != *(int *)(param_1 + 0x40)) {
    iVar2 = *(int *)(param_1 + 0x48);
    if (param_2 == iVar2) {
      return (float10)*(float *)(param_1 + 0x34);
    }
    if ((iVar2 != -2) &&
       (piVar3 = *(int **)(param_1 + 0x58), *(int **)(param_1 + 0x58) != (int *)0x0)) {
      while (piVar1 = (int *)*piVar3, param_2 != piVar3[2]) {
        piVar3 = piVar1;
        if (piVar1 == (int *)0x0) {
          return (float10)_DAT_00c46ecc;
        }
      }
      if (piVar3 != (int *)0x0) {
        local_14 = *(float *)(param_1 + 0x34);
        uVar4 = FUN_00413e90(*(undefined4 *)(param_1 + 0x40),iVar2);
        local_10 = *(float *)(param_1 + 0x38);
        if ((NAN(_DAT_00c46ecc) || NAN(local_10)) != (_DAT_00c46ecc == local_10)) {
          local_10 = 0.0;
        }
        FUN_00415370();
        FUN_00415700(*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x48),uVar4,local_10,
                     local_10,local_44);
        local_10 = 0.0;
        local_8 = *(undefined4 **)(param_1 + 0x68);
        puVar5 = *(undefined4 **)(param_1 + 0x58);
        if (*(int *)(param_1 + 0x70) != 0) {
          local_10 = (float)local_8[2];
          if ((NAN(_DAT_00c49400) || NAN(local_10)) == (_DAT_00c49400 == local_10)) {
            local_10 = local_10 * *(float *)(*(int *)(param_1 + 0x4c) + 0x2c);
          }
          else {
            local_10 = (*(float *)(*(int *)(param_1 + 0x4c) + 0x34) -
                       *(float *)(*(int *)(param_1 + 0x4c) + 0x30)) - local_3c;
          }
          local_10 = local_10 + local_3c;
          puVar5 = (undefined4 *)FUN_00412940(puVar5);
          local_8 = (undefined4 *)FUN_00412940(local_8);
        }
        local_c = *(int *)(param_1 + 0x48);
        while( true ) {
          if (param_2 == local_c) {
            FUN_004153a0();
            return (float10)local_14;
          }
          if (puVar5 == (undefined4 *)0x0) break;
          iVar2 = puVar5[2];
          local_1c = (float)local_8[2];
          puVar5 = (undefined4 *)*puVar5;
          local_8 = (undefined4 *)*local_8;
          local_18 = FUN_00413660(iVar2);
          puVar10 = local_44;
          fVar8 = local_3c;
          fVar9 = local_10;
          uVar4 = FUN_00413e90(local_c,iVar2);
          FUN_00415700(local_c,iVar2,uVar4,fVar8,fVar9,puVar10);
          local_14 = local_38 + local_14;
          if ((NAN(local_1c) || NAN(_DAT_00c49400)) == (local_1c == _DAT_00c49400)) {
            local_10 = *(float *)(local_18 + 0x2c) * local_1c;
          }
          else {
            local_10 = (*(float *)(local_18 + 0x34) - *(float *)(local_18 + 0x30)) - local_3c;
          }
          local_10 = local_10 + local_3c;
          local_c = iVar2;
        }
        FUN_004153a0();
      }
    }
  }
LAB_00415e16:
  return (float10)_DAT_00c46ecc;
}



// --- FUN_00415e30 @ 00415e30 (687 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_00415e30(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  float10 fVar6;
  undefined1 local_50 [8];
  float local_48;
  float local_40;
  int local_28;
  float local_24;
  float local_20;
  int local_1c;
  float local_18;
  float local_14;
  float local_10;
  undefined4 *local_c;
  int local_8;
  
  if (param_2 == -2) {
    return (float10)_DAT_00c46ecc;
  }
  uVar5 = 0;
  if (*(uint *)(param_1 + 0xb0) != 0) {
    piVar2 = *(int **)(param_1 + 0xa8);
    do {
      if (*piVar2 == param_2) {
        if (uVar5 != 0xffffffff) {
          iVar3 = FUN_00413660(param_2);
          if (*(int *)(iVar3 + 0x48) == 0) {
            *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) + -1;
            fVar6 = (float10)_DAT_00c46ecc;
            *(undefined4 *)(*(int *)(param_1 + 0xa8) + uVar5 * 4) =
                 *(undefined4 *)(*(int *)(param_1 + 0xa8) + *(int *)(param_1 + 0xb0) * 4);
            return fVar6;
          }
          if ((*(int *)(iVar3 + 0x48) == 3) &&
             ((float10)*(float *)(param_1 + 0x20) < (float10)*(float *)(iVar3 + 100))) {
            return (float10)*(float *)(iVar3 + 100);
          }
          goto LAB_00415ee1;
        }
        break;
      }
      uVar5 = uVar5 + 1;
      piVar2 = piVar2 + 1;
    } while (uVar5 < *(uint *)(param_1 + 0xb0));
  }
  if (param_2 == *(int *)(param_1 + 0x40)) {
    if ((*(int *)(param_1 + 0x48) != -2) &&
       (*(float *)(param_1 + 0x30) < *(float *)(param_1 + 0x20) ==
        (NAN(*(float *)(param_1 + 0x30)) || NAN(*(float *)(param_1 + 0x20))))) {
      return (float10)*(float *)(param_1 + 0x30);
    }
LAB_00415ee1:
    return (float10)_DAT_00c46ecc;
  }
  iVar3 = *(int *)(param_1 + 0x48);
  if ((iVar3 != -2) && ((param_2 != iVar3 || (*(int *)(param_1 + 0x60) != 0)))) {
    puVar4 = *(undefined4 **)(param_1 + 0x58);
    do {
      puVar1 = puVar4;
      if (puVar1 == (undefined4 *)0x0) goto LAB_00415f20;
      puVar4 = (undefined4 *)*puVar1;
    } while (param_2 != puVar1[2]);
    if (puVar1 != (undefined4 *)0x0) {
      local_14 = *(float *)(param_1 + 0x30);
      iVar3 = FUN_00413e90(*(undefined4 *)(param_1 + 0x40),iVar3);
      local_10 = *(float *)(param_1 + 0x38);
      if ((NAN(_DAT_00c46ecc) || NAN(local_10)) != (_DAT_00c46ecc == local_10)) {
        local_10 = 0.0;
      }
      FUN_00415370();
      FUN_00415700(*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x48),iVar3,local_10,
                   local_10,local_50);
      local_18 = local_48;
      puVar4 = *(undefined4 **)(param_1 + 0x58);
      local_10 = 0.0;
      local_20 = *(float *)(iVar3 + 4);
      puVar1 = *(undefined4 **)(param_1 + 0x68);
      local_c = puVar1;
      if (*(int *)(param_1 + 0x70) != 0) {
        local_10 = (float)puVar1[2];
        if ((NAN(_DAT_00c49400) || NAN(local_10)) == (_DAT_00c49400 == local_10)) {
          local_10 = local_10 * *(float *)(*(int *)(param_1 + 0x4c) + 0x2c);
        }
        else {
          local_10 = (*(float *)(*(int *)(param_1 + 0x4c) + 0x34) -
                     *(float *)(*(int *)(param_1 + 0x4c) + 0x30)) - local_48;
        }
        local_10 = local_10 + local_48;
        puVar4 = (undefined4 *)FUN_00412940(puVar4);
        local_c = (undefined4 *)FUN_00412940(puVar1);
      }
      local_8 = *(int *)(param_1 + 0x48);
      while( true ) {
        if (puVar4 == (undefined4 *)0x0) {
          FUN_004153a0();
          return (float10)_DAT_00c46ecc;
        }
        iVar3 = puVar4[2];
        local_24 = (float)local_c[2];
        puVar4 = (undefined4 *)*puVar4;
        local_c = (undefined4 *)*local_c;
        local_1c = FUN_00413660(iVar3);
        local_28 = FUN_00413e90(local_8,iVar3);
        FUN_00415700(local_8,iVar3,local_28,local_48,local_10,local_50);
        local_14 = (local_40 - local_18) + local_20 + local_14;
        if (param_2 == local_8) break;
        if ((NAN(local_24) || NAN(_DAT_00c49400)) == (local_24 == _DAT_00c49400)) {
          local_10 = local_24 * *(float *)(local_1c + 0x2c);
        }
        else {
          local_10 = (*(float *)(local_1c + 0x34) - *(float *)(local_1c + 0x30)) - local_48;
        }
        local_10 = local_10 + local_48;
        local_20 = *(float *)(local_28 + 4);
        local_8 = iVar3;
        local_18 = local_48;
      }
      FUN_004153a0();
      return (float10)local_14;
    }
  }
LAB_00415f20:
  return (float10)_DAT_00c46ecc;
}



// --- FUN_004160e0 @ 004160e0 (943 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_004160e0(int param_1,int param_2,float param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  float10 fVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  undefined1 *puVar11;
  undefined1 local_44 [8];
  float local_3c;
  float local_38;
  float local_1c;
  float local_18;
  int local_14;
  float local_10;
  undefined4 *local_c;
  float local_8;
  
  if (param_2 == -2) {
    return (float10)_DAT_00c46ecc;
  }
  uVar6 = 0;
  if (*(uint *)(param_1 + 0xb0) != 0) {
    piVar3 = *(int **)(param_1 + 0xa8);
    do {
      if (*piVar3 == param_2) {
        if (uVar6 != 0xffffffff) {
          iVar2 = FUN_00413660(param_2);
          if (*(int *)(iVar2 + 0x48) == 0) {
            *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) + -1;
            fVar7 = (float10)_DAT_00c46ecc;
            *(undefined4 *)(*(int *)(param_1 + 0xa8) + uVar6 * 4) =
                 *(undefined4 *)(*(int *)(param_1 + 0xa8) + *(int *)(param_1 + 0xb0) * 4);
            return fVar7;
          }
          fVar7 = (float10)FUN_00427350(param_3,*(undefined4 *)(param_1 + 0x20));
          if (((NAN((float10)_DAT_00c4822c) || NAN(fVar7)) == ((float10)_DAT_00c4822c == fVar7)) &&
             (fVar7 < (float10)*(float *)(param_1 + 0x20) ==
              (NAN(fVar7) || NAN((float10)*(float *)(param_1 + 0x20))))) {
            if (*(int *)(iVar2 + 0x48) != 3) {
              return fVar7;
            }
            if (fVar7 <= (float10)*(float *)(iVar2 + 100)) {
              return fVar7;
            }
          }
          goto LAB_004161a3;
        }
        break;
      }
      uVar6 = uVar6 + 1;
      piVar3 = piVar3 + 1;
    } while (uVar6 < *(uint *)(param_1 + 0xb0));
  }
  if (param_2 == *(int *)(param_1 + 0x40)) {
    fVar7 = (float10)FUN_00427350(param_3,*(undefined4 *)(param_1 + 0x20));
    local_8 = (float)fVar7;
    if (((NAN((float10)_DAT_00c4822c) || NAN(fVar7)) == ((float10)_DAT_00c4822c == fVar7)) &&
       (fVar7 < (float10)*(float *)(param_1 + 0x20) ==
        (NAN(fVar7) || NAN((float10)*(float *)(param_1 + 0x20))))) {
      if ((NAN((float10)*(float *)(param_1 + 0x20)) || NAN(fVar7)) !=
          ((float10)*(float *)(param_1 + 0x20) == fVar7)) {
        fVar9 = *(float *)(*(int *)(param_1 + 0x44) + 0x34);
        fVar8 = (float10)FUN_00426670(param_3);
        fVar7 = (float10)fVar9;
        if ((NAN(fVar8) || NAN(fVar7)) != (fVar8 == fVar7)) goto LAB_00416480;
        fVar7 = (float10)local_8;
      }
      if (*(int *)(param_1 + 0x48) == -2) {
        return fVar7;
      }
      if (fVar7 <= (float10)*(float *)(param_1 + 0x30)) {
        return fVar7;
      }
    }
LAB_004161a3:
    return (float10)_DAT_00c46ecc;
  }
  iVar2 = *(int *)(param_1 + 0x48);
  if (iVar2 == -2) goto LAB_00416480;
  if (param_2 != iVar2) {
    if (*(int *)(param_1 + 0x60) == 0) goto LAB_00416480;
    if (param_2 != iVar2) {
      piVar3 = *(int **)(param_1 + 0x58);
      if (piVar3 == (int *)0x0) goto LAB_00416480;
      while (piVar1 = (int *)*piVar3, param_2 != piVar3[2]) {
        piVar3 = piVar1;
        if (piVar1 == (int *)0x0) {
          return (float10)_DAT_00c46ecc;
        }
      }
      if (piVar3 == (int *)0x0) goto LAB_00416480;
    }
  }
  local_8 = *(float *)(param_1 + 0x34);
  uVar4 = FUN_00413e90(*(undefined4 *)(param_1 + 0x40),iVar2);
  local_18 = *(float *)(param_1 + 0x38);
  if ((NAN(_DAT_00c46ecc) || NAN(local_18)) != (_DAT_00c46ecc == local_18)) {
    local_18 = 0.0;
  }
  FUN_00415370();
  FUN_00415700(*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x48),uVar4,local_18,
               local_18,local_44);
  local_10 = 0.0;
  local_c = *(undefined4 **)(param_1 + 0x68);
  puVar5 = *(undefined4 **)(param_1 + 0x58);
  if (*(int *)(param_1 + 0x70) != 0) {
    local_10 = (float)local_c[2];
    if ((NAN(_DAT_00c49400) || NAN(local_10)) == (_DAT_00c49400 == local_10)) {
      local_10 = local_10 * *(float *)(*(int *)(param_1 + 0x4c) + 0x2c);
    }
    else {
      local_10 = (*(float *)(*(int *)(param_1 + 0x4c) + 0x34) -
                 *(float *)(*(int *)(param_1 + 0x4c) + 0x30)) - local_3c;
    }
    local_10 = local_10 + local_3c;
    puVar5 = (undefined4 *)FUN_00412940(puVar5);
    local_c = (undefined4 *)FUN_00412940(local_c);
  }
  local_14 = *(int *)(param_1 + 0x4c);
  local_18 = (float)*(int *)(param_1 + 0x48);
  while ((float)param_2 != local_18) {
    if (puVar5 == (undefined4 *)0x0) goto LAB_00416478;
    iVar2 = puVar5[2];
    local_1c = (float)local_c[2];
    local_c = (undefined4 *)*local_c;
    puVar5 = (undefined4 *)*puVar5;
    local_14 = FUN_00413660(iVar2);
    puVar11 = local_44;
    fVar9 = local_3c;
    fVar10 = local_10;
    uVar4 = FUN_00413e90(local_18,iVar2);
    FUN_00415700(local_18,iVar2,uVar4,fVar9,fVar10,puVar11);
    local_8 = local_38 + local_8;
    if ((NAN(local_1c) || NAN(_DAT_00c49400)) == (local_1c == _DAT_00c49400)) {
      local_10 = *(float *)(local_14 + 0x2c) * local_1c;
    }
    else {
      local_10 = (*(float *)(local_14 + 0x34) - *(float *)(local_14 + 0x30)) - local_3c;
    }
    local_10 = local_10 + local_3c;
    local_18 = (float)iVar2;
  }
  fVar7 = (float10)FUN_00426670(param_3);
  if (((NAN((float10)_DAT_00c4822c) || NAN(fVar7)) == ((float10)_DAT_00c4822c == fVar7)) &&
     ((puVar5 == (undefined4 *)0x0 ||
      ((float10)local_10 < fVar7 == (NAN((float10)local_10) || NAN(fVar7)))))) {
    fVar7 = fVar7 - (float10)local_3c;
    if (fVar7 < (float10)0) {
      fVar7 = ((float10)*(float *)(local_14 + 0x34) - (float10)*(float *)(local_14 + 0x30)) + fVar7;
    }
    param_3 = (float)fVar7;
    fVar9 = *(float *)(local_14 + 0x2c);
    FUN_004153a0();
    return (float10)param_3 / (float10)fVar9 + (float10)local_8;
  }
LAB_00416478:
  FUN_004153a0();
LAB_00416480:
  return (float10)_DAT_00c46ecc;
}



// --- FUN_00416490 @ 00416490 (97 bytes) ---

float10 FUN_00416490(undefined4 param_1)

{
  float10 fVar1;
  undefined **local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = 0;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + 1;
  UNLOCK();
  local_14 = &PTR_FUN_00c46efc;
  local_c = 0;
  local_8 = 0;
  FUN_00413100(&DAT_00d6f670);
  fVar1 = (float10)FUN_004160e0(param_1,&local_14);
  FUN_00413530();
  return (float10)(float)fVar1;
}



// --- FUN_00416500 @ 00416500 (132 bytes) ---

undefined4 __thiscall FUN_00416500(int param_1,int *param_2)

{
  int *piVar1;
  byte bVar2;
  char cVar3;
  undefined4 *puVar4;
  
  if (*(int *)(*(int *)(param_1 + 8) + 0x10) != 0) {
    puVar4 = (undefined4 *)FUN_00435280();
    cVar3 = (**(code **)(*param_2 + 0xc))(*puVar4);
    if ((cVar3 != '\0') && (piVar1 = *(int **)param_2[0x57], piVar1 != (int *)0x0)) {
      for (puVar4 = (undefined4 *)(**(code **)(*piVar1 + 8))(); puVar4 != (undefined4 *)0x0;
          puVar4 = (undefined4 *)puVar4[1]) {
        if (puVar4 == &DAT_00d6f9a4) {
          bVar2 = 1;
          goto LAB_00416552;
        }
      }
      bVar2 = 0;
LAB_00416552:
      if (((-(uint)bVar2 & (uint)piVar1) != 0) &&
         (cVar3 = FUN_004150a0(-(uint)bVar2 & (uint)piVar1), cVar3 != '\0')) {
        FUN_00414f20(param_2);
        return 1;
      }
    }
  }
  return 0;
}



// --- FUN_00416590 @ 00416590 (832 bytes) ---

void __fastcall FUN_00416590(undefined4 *param_1)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  DWORD DVar5;
  uint uVar6;
  undefined4 *puVar7;
  DWORD DVar8;
  DWORD DVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  
  *param_1 = &PTR_FUN_00c46f50;
  uVar6 = 0;
  if (param_1[7] != 0) {
    piVar10 = (int *)param_1[8];
    do {
      if (*piVar10 != 0) {
        piVar10 = (int *)((int *)param_1[8])[uVar6];
        goto joined_r0x004165c7;
      }
      uVar6 = uVar6 + 1;
      piVar10 = piVar10 + 1;
    } while (uVar6 < (uint)param_1[7]);
  }
  piVar10 = (int *)0x0;
joined_r0x004165c7:
  while (piVar10 != (int *)0x0) {
    piVar12 = (int *)*piVar10;
    iVar3 = piVar10[2];
    if (piVar12 == (int *)0x0) {
      uVar6 = param_1[7];
      uVar11 = (uint)piVar10[1] % uVar6 + 1;
      if (uVar11 < uVar6) {
        puVar7 = (undefined4 *)(param_1[8] + uVar11 * 4);
        do {
          piVar12 = (int *)*puVar7;
          if (piVar12 != (int *)0x0) goto LAB_00416612;
          uVar11 = uVar11 + 1;
          puVar7 = puVar7 + 1;
        } while (uVar11 < uVar6);
      }
      piVar12 = (int *)0x0;
    }
LAB_00416612:
    piVar10 = piVar12;
    if (iVar3 != 0) {
      FUN_004155c0();
      FUN_004d9690(iVar3,0x1c);
    }
  }
  uVar6 = 0;
  if (param_1[0xb] != 0) {
    piVar10 = (int *)param_1[0xc];
    do {
      if (*piVar10 != 0) {
        piVar10 = (int *)((int *)param_1[0xc])[uVar6];
        goto joined_r0x00416655;
      }
      uVar6 = uVar6 + 1;
      piVar10 = piVar10 + 1;
    } while (uVar6 < (uint)param_1[0xb]);
  }
  piVar10 = (int *)0x0;
joined_r0x00416655:
  do {
    if (piVar10 == (int *)0x0) {
      iVar3 = param_1[0xe];
      if (iVar3 != 0) {
        FUN_00414ec0();
        FUN_004d96c0(*(undefined4 *)(iVar3 + 0x14),8);
        FUN_004d98b0(*(undefined4 *)(iVar3 + 8));
        FUN_004d9690(iVar3,0x24);
      }
      iVar3 = param_1[0xf];
      if (iVar3 != 0) {
        FUN_00414ec0();
        FUN_004d96c0(*(undefined4 *)(iVar3 + 0x14),8);
        FUN_004d98b0(*(undefined4 *)(iVar3 + 8));
        FUN_004d9690(iVar3,0x24);
      }
      param_1[10] = &PTR_FUN_00c74624;
      FUN_00560b30();
      param_1[10] = &PTR_FUN_00c46f58;
      FUN_00560b30();
      FUN_004d98b0(param_1[0xc]);
      param_1[6] = &PTR_FUN_00c74624;
      FUN_00560b30();
      param_1[6] = &PTR_FUN_00c46f58;
      FUN_00560b30();
      FUN_004d98b0(param_1[8]);
      iVar3 = param_1[5];
      if (iVar3 != 0) {
        uVar2 = *(undefined2 *)(iVar3 + -2);
        piVar10 = (int *)(iVar3 + -8);
        LOCK();
        iVar4 = *piVar10;
        *piVar10 = *piVar10 + -1;
        UNLOCK();
        if (iVar4 == 2) {
          FUN_00401000();
          FUN_00455030(iVar3,uVar2);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      iVar3 = param_1[4];
      if (iVar3 != 0) {
        uVar2 = *(undefined2 *)(iVar3 + -2);
        piVar10 = (int *)(iVar3 + -8);
        LOCK();
        iVar4 = *piVar10;
        *piVar10 = *piVar10 + -1;
        UNLOCK();
        if (iVar4 == 2) {
          FUN_00401000();
          FUN_00455030(iVar3,uVar2);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      iVar3 = param_1[3];
      if (iVar3 != 0) {
        uVar2 = *(undefined2 *)(iVar3 + -2);
        piVar10 = (int *)(iVar3 + -8);
        LOCK();
        iVar4 = *piVar10;
        *piVar10 = *piVar10 + -1;
        UNLOCK();
        if (iVar4 == 2) {
          FUN_00401000();
          FUN_00455030(iVar3,uVar2);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      iVar3 = param_1[2];
      if (iVar3 != 0) {
        uVar2 = *(undefined2 *)(iVar3 + -2);
        piVar10 = (int *)(iVar3 + -8);
        LOCK();
        iVar4 = *piVar10;
        *piVar10 = *piVar10 + -1;
        UNLOCK();
        if (iVar4 == 2) {
          FUN_00401000();
          FUN_00455030(iVar3,uVar2);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      *param_1 = NiRefObject::vftable;
      LOCK();
      DAT_00d6f980 = DAT_00d6f980 + -1;
      UNLOCK();
      return;
    }
    piVar12 = (int *)*piVar10;
    iVar3 = piVar10[2];
    if (piVar12 == (int *)0x0) {
      uVar6 = param_1[0xb];
      uVar11 = (uint)piVar10[1] % uVar6 + 1;
      if (uVar11 < uVar6) {
        puVar7 = (undefined4 *)(param_1[0xc] + uVar11 * 4);
        do {
          piVar12 = (int *)*puVar7;
          if (piVar12 != (int *)0x0) goto LAB_004166a8;
          uVar11 = uVar11 + 1;
          puVar7 = puVar7 + 1;
        } while (uVar11 < uVar6);
      }
      piVar12 = (int *)0x0;
    }
LAB_004166a8:
    piVar10 = piVar12;
    if (iVar3 != 0) {
      FUN_004d96c0(*(undefined4 *)(iVar3 + 8),0x18);
      iVar4 = *(int *)(iVar3 + 4);
      if (iVar4 != 0) {
        uVar2 = *(undefined2 *)(iVar4 + -2);
        piVar12 = (int *)(iVar4 + -8);
        LOCK();
        iVar1 = *piVar12;
        *piVar12 = *piVar12 + -1;
        UNLOCK();
        if (iVar1 == 2) {
          DVar8 = GetCurrentThreadId();
          do {
            DVar9 = 0;
            LOCK();
            DVar5 = DVar8;
            if (DAT_00d5a270 != 0) {
              DVar9 = DAT_00d5a270;
              DVar5 = DAT_00d5a270;
            }
            DAT_00d5a270 = DVar5;
            UNLOCK();
          } while (DVar9 != 0);
          FUN_00455030(iVar4,uVar2);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      FUN_004d9690(iVar3,0x14);
    }
  } while( true );
}



// --- FUN_004168e0 @ 004168e0 (84 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_004168e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  float10 fVar1;
  
  switch(param_1) {
  case 0:
    fVar1 = (float10)FUN_00415b90(param_2);
    return fVar1;
  case 1:
    fVar1 = (float10)FUN_00415e30(param_2);
    return fVar1;
  case 2:
    fVar1 = (float10)FUN_004160e0(param_2,param_3);
    return fVar1;
  case 3:
    fVar1 = (float10)FUN_00416490(param_2);
    return fVar1;
  default:
    return (float10)_DAT_00c46ecc;
  }
}



// --- FUN_00416950 @ 00416950 (297 bytes) ---

undefined4 *
FUN_00416950(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4,
            undefined4 *param_5)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined1 local_510 [256];
  undefined1 local_410 [772];
  undefined1 local_10c [260];
  int local_8;
  
  FUN_004d98f0(param_2);
  FUN_00413c30(local_10c,0x104,&DAT_00c46f74,local_410,local_510);
  iVar6 = FUN_00455150(local_10c);
  local_8 = iVar6;
  FUN_00413100(&local_8);
  if (iVar6 != 0) {
    uVar3 = *(undefined2 *)(iVar6 + -2);
    piVar1 = (int *)(iVar6 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar6,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  iVar6 = FUN_004d95b0(0xb4);
  if (iVar6 == 0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    puVar7 = (undefined4 *)FUN_00414630(param_1,param_3);
  }
  if (param_4 != '\0') {
    bVar4 = false;
    if (param_5 == (undefined4 *)0x0) {
      iVar6 = FUN_004d95b0(0x40c);
      if (iVar6 == 0) {
        param_5 = (undefined4 *)0x0;
      }
      else {
        param_5 = (undefined4 *)FUN_004599e0();
      }
      bVar4 = true;
    }
    cVar5 = FUN_00416500(param_5);
    if (cVar5 == '\0') {
      if (puVar7 != (undefined4 *)0x0) {
        (**(code **)*puVar7)(1);
      }
      return (undefined4 *)0x0;
    }
    if ((bVar4) && (param_5 != (undefined4 *)0x0)) {
      (**(code **)*param_5)(1);
    }
  }
  return puVar7;
}



// --- FUN_00416a80 @ 00416a80 (173 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00416a80(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  float10 fVar5;
  
  iVar2 = param_4;
  fVar5 = (float10)FUN_004168e0(param_2,param_3,param_4);
  if ((NAN((float10)_DAT_00c46ecc) || NAN(fVar5)) == ((float10)_DAT_00c46ecc == fVar5)) {
    for (puVar1 = *(undefined4 **)(param_1 + 0x9c); puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)*puVar1) {
      if (fVar5 < (float10)(float)puVar1[2] != (NAN(fVar5) || NAN((float10)(float)puVar1[2]))) {
        iVar3 = FUN_004132c0(puVar1);
        goto LAB_00416ad2;
      }
    }
    iVar3 = FUN_00413280();
LAB_00416ad2:
    uVar4 = 0;
    if (iVar2 != 0) {
      uVar4 = *(undefined4 *)(iVar2 + 8);
    }
    if (iVar3 != 0) {
      param_4 = FUN_00455150(uVar4);
      FUN_004136a0((float)fVar5,param_2,param_3,iVar2,&param_4);
      FUN_00401710();
      return;
    }
  }
  return;
}



// --- FUN_00416b30 @ 00416b30 (35 bytes) ---

undefined4 __thiscall FUN_00416b30(undefined4 param_1,byte param_2)

{
  FUN_00416590();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x40);
  }
  return param_1;
}



// --- FUN_00416b60 @ 00416b60 (251 bytes) ---

undefined4 FUN_00416b60(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  bool bVar7;
  int local_8;
  
  bVar7 = false;
  local_8 = 0;
  iVar4 = FUN_004d95b0(0x40);
  if (iVar4 == 0) {
    piVar5 = (int *)0x0;
    iVar4 = local_8;
  }
  else {
    iVar4 = FUN_00455150(0);
    bVar7 = true;
    local_8 = iVar4;
    piVar5 = (int *)FUN_00414c50(&local_8);
    if (piVar5 != (int *)0x0) {
      LOCK();
      piVar5[1] = piVar5[1] + 1;
      UNLOCK();
    }
  }
  if ((bVar7) && (iVar4 != 0)) {
    uVar3 = *(undefined2 *)(iVar4 + -2);
    piVar1 = (int *)(iVar4 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  iVar4 = FUN_00437070(param_1);
  if (iVar4 != 0) {
    if (piVar5 != (int *)0x0) {
      LOCK();
      iVar4 = piVar5[1] + -1;
      piVar5[1] = iVar4;
      UNLOCK();
      if (iVar4 == 0) {
        (**(code **)(*piVar5 + 4))();
      }
    }
    return 0;
  }
  uVar6 = FUN_00416950(piVar5,param_1,param_2,param_3,param_4);
  if (piVar5 != (int *)0x0) {
    LOCK();
    iVar4 = piVar5[1] + -1;
    piVar5[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar5 + 4))();
    }
  }
  return uVar6;
}



// --- FUN_00416c60 @ 00416c60 (404 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __fastcall FUN_00416c60(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint local_8;
  
  FUN_00413d60();
  FUN_00578f70();
  uVar5 = 0;
  local_8 = 0;
  if (*(short *)(param_1 + 0x92) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x8c) + local_8 * 4);
      if (iVar1 != 0) {
        iVar2 = *(int *)(iVar1 + 0xc);
        if (iVar2 == -1) {
          uVar5 = 0;
          if (*(uint *)(param_1 + 0x7c) != 0) {
            piVar6 = *(int **)(param_1 + 0x80);
            do {
              if (*piVar6 != 0) {
                piVar6 = (int *)(*(int **)(param_1 + 0x80))[uVar5];
                goto joined_r0x00416cda;
              }
              uVar5 = uVar5 + 1;
              piVar6 = piVar6 + 1;
            } while (uVar5 < *(uint *)(param_1 + 0x7c));
          }
          piVar6 = (int *)0x0;
joined_r0x00416cda:
          while (piVar6 != (int *)0x0) {
            uVar5 = piVar6[1];
            piVar6 = (int *)*piVar6;
            if (piVar6 == (int *)0x0) {
              uVar3 = *(uint *)(param_1 + 0x7c);
              uVar8 = uVar5 % uVar3 + 1;
              if (uVar8 < uVar3) {
                puVar7 = (undefined4 *)(*(int *)(param_1 + 0x80) + uVar8 * 4);
                do {
                  piVar6 = (int *)*puVar7;
                  if (piVar6 != (int *)0x0) goto LAB_00416d15;
                  uVar8 = uVar8 + 1;
                  puVar7 = puVar7 + 1;
                } while (uVar8 < uVar3);
              }
              piVar6 = (int *)0x0;
            }
LAB_00416d15:
            piVar4 = *(int **)(iVar1 + 0x10);
            if (piVar4 != (int *)0x0) {
              LOCK();
              piVar4[1] = piVar4[1] + 1;
              UNLOCK();
            }
            FUN_00416a80(*(undefined4 *)(iVar1 + 8),uVar5,piVar4);
            if (piVar4 != (int *)0x0) {
              LOCK();
              iVar2 = piVar4[1] + -1;
              piVar4[1] = iVar2;
              UNLOCK();
              if (iVar2 == 0) {
                (**(code **)(*piVar4 + 4))();
              }
            }
          }
        }
        else {
          piVar6 = *(int **)(iVar1 + 0x10);
          if (piVar6 != (int *)0x0) {
            LOCK();
            piVar6[1] = piVar6[1] + 1;
            UNLOCK();
          }
          FUN_00416a80(*(undefined4 *)(iVar1 + 8),iVar2,piVar6);
          if (piVar6 != (int *)0x0) {
            LOCK();
            iVar1 = piVar6[1] + -1;
            piVar6[1] = iVar1;
            UNLOCK();
            if (iVar1 == 0) {
              (**(code **)(*piVar6 + 4))();
            }
          }
        }
      }
      uVar5 = local_8 + 1;
      local_8 = uVar5;
    } while (uVar5 < *(ushort *)(param_1 + 0x92));
  }
  if (*(int *)(param_1 + 0xa0) == 0) {
    *(undefined4 *)(param_1 + 0x24) = _DAT_00c46ed8;
    return uVar5;
  }
  iVar1 = *(int *)(param_1 + 0xa0);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x24) = uRam00000000;
    return 0;
  }
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(iVar1 + 8);
  return iVar1 + 8;
}



// --- FUN_00416e00 @ 00416e00 (1330 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00416e00(int param_1,float param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  float10 fVar7;
  undefined4 local_c;
  uint local_8;
  
  *(float *)(param_1 + 0x20) = param_2;
  FUN_00412d30();
  if (*(int *)(param_1 + 0x2c) == 0) {
    if (*(float *)(param_1 + 0x24) < *(float *)(param_1 + 0x20) !=
        (NAN(*(float *)(param_1 + 0x24)) || NAN(*(float *)(param_1 + 0x20)))) {
      *(undefined1 *)(param_1 + 0x28) = 0;
      FUN_00416c60();
    }
    if (*(char *)(param_1 + 0x74) == '\0') {
      uVar3 = *(uint *)(param_1 + 0x1c);
      local_8 = uVar3;
    }
    else if ((NAN(_DAT_00c46ecc) || NAN(*(float *)(param_1 + 0x50))) ==
             (_DAT_00c46ecc == *(float *)(param_1 + 0x50))) {
      if (*(float *)(param_1 + 0x50) < *(float *)(param_1 + 0x20) ==
          (NAN(*(float *)(param_1 + 0x50)) || NAN(*(float *)(param_1 + 0x20)))) {
        return;
      }
      uVar3 = *(uint *)(*(int *)(param_1 + 0x58) + 8);
      *(float *)(param_1 + 0x50) = _DAT_00c46ecc;
      local_8 = uVar3;
    }
    else {
      uVar3 = FUN_00412910();
      local_8 = uVar3;
      fVar7 = (float10)FUN_00412960();
      if (*(int *)(param_1 + 0x60) != 0) {
        if ((NAN((float10)_DAT_00c49400) || NAN(fVar7)) != ((float10)_DAT_00c49400 == fVar7)) {
          FUN_00413660(uVar3);
          fVar7 = (float10)FUN_00428e80(&DAT_00d6f670,*(undefined4 *)(param_1 + 0x20));
          fVar7 = (fVar7 - (float10)*(float *)(param_1 + 0x20)) - (float10)_DAT_00c46f7c;
          if (fVar7 < (float10)0) {
            *(float *)(param_1 + 0x50) = (float)((float10)0 + (float10)*(float *)(param_1 + 0x20));
            return;
          }
        }
        *(float *)(param_1 + 0x50) = (float)(fVar7 + (float10)*(float *)(param_1 + 0x20));
        return;
      }
      *(undefined1 *)(param_1 + 0x74) = 0;
      *(float *)(param_1 + 0x50) = _DAT_00c46ecc;
    }
    uVar6 = *(uint *)(param_1 + 0x40);
    if (uVar3 != uVar6) {
      if (uVar3 == 0xfffffffe) {
        FUN_00412f50(uVar6);
        *(undefined4 *)(param_1 + 0x40) = 0xfffffffe;
        if (*(int *)(param_1 + 0x44) == 0) {
          return;
        }
        FUN_00427740(0,0);
        *(undefined4 *)(param_1 + 0x44) = 0;
        return;
      }
      if (uVar6 == 0xfffffffe) {
        uVar4 = FUN_00413660(uVar3);
        FUN_00427660(0,1,0x3f800000,0,0,0);
        *(uint *)(param_1 + 0x40) = uVar3;
        *(undefined4 *)(param_1 + 0x44) = uVar4;
        FUN_00412e50(uVar3);
        (**(code **)(**(int **)(param_1 + 0x10) + 0x50))(*(undefined4 *)(param_1 + 0x20));
        *(undefined1 *)(param_1 + 0x28) = 0;
        FUN_00416c60();
        FUN_00412d30();
        return;
      }
      param_2 = (float)((uint)param_2 & 0xffffff);
      FUN_00413ee0(uVar6,uVar3,(int)&param_2 + 3);
      if (param_2._3_1_ != '\0') {
        param_2 = (float)FUN_00413660(uVar3);
        piVar5 = (int *)FUN_00413e90(*(undefined4 *)(param_1 + 0x40),uVar3);
        if (*piVar5 == 3) {
          FUN_00578f70();
          FUN_00578f70();
          uVar3 = piVar5[7];
          uVar6 = 0;
          if (uVar3 != 0) {
            do {
              param_2 = *(float *)(piVar5[5] + uVar6 * 8);
              local_c = *(undefined4 *)(piVar5[5] + 4 + uVar6 * 8);
              FUN_004131e0(&param_2);
              FUN_00413230(&local_c);
              uVar6 = uVar6 + 1;
            } while (uVar6 < uVar3);
          }
          FUN_004131e0(&local_8);
          FUN_00413230(&DAT_00c49400);
          uVar3 = *(uint *)(*(int *)(param_1 + 0x58) + 8);
          param_2 = (float)FUN_00413660(uVar3);
          piVar5 = (int *)FUN_00413e90(*(undefined4 *)(param_1 + 0x40),uVar3);
          *(float *)(param_1 + 0x50) = _DAT_00c46ecc;
          *(undefined1 *)(param_1 + 0x74) = 1;
        }
        *(undefined4 *)(param_1 + 0x3c) = 0;
        *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x20);
        if ((*piVar5 == 0) && (piVar5[4] != 0)) {
          FUN_00428ef0(*(undefined4 *)(param_1 + 0x20),0);
          *(undefined4 *)(param_1 + 0x30) = _DAT_00c46ed8;
          local_8 = 0;
          if (piVar5[4] != 0) {
            do {
              piVar1 = *(int **)(piVar5[2] + local_8 * 4);
              if (*piVar1 == 0) {
                *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x20);
                *(int *)(param_1 + 0x3c) = piVar1[1];
                break;
              }
              fVar7 = (float10)FUN_00428e80(piVar1,*(undefined4 *)(param_1 + 0x20));
              if ((((NAN((float10)_DAT_00c4822c) || NAN(fVar7)) == ((float10)_DAT_00c4822c == fVar7)
                   ) && ((float10)*(float *)(param_1 + 0x20) <= fVar7)) &&
                 (fVar7 < (float10)*(float *)(param_1 + 0x30) !=
                  (NAN(fVar7) || NAN((float10)*(float *)(param_1 + 0x30))))) {
                *(float *)(param_1 + 0x30) = (float)fVar7;
                *(int *)(param_1 + 0x3c) = piVar1[1];
              }
              local_8 = local_8 + 1;
            } while (local_8 < (uint)piVar5[4]);
          }
        }
        *(float *)(param_1 + 0x34) = (float)piVar5[1] + *(float *)(param_1 + 0x30);
        iVar2 = *piVar5;
        if (iVar2 == 0) {
          *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(*(int *)(param_1 + 0x44) + 0x40);
          if ((NAN(*(float *)(param_1 + 0x20)) || NAN(*(float *)(param_1 + 0x30))) ==
              (*(float *)(param_1 + 0x20) == *(float *)(param_1 + 0x30))) {
            fVar7 = (float10)FUN_00426970(*(float *)(param_1 + 0x30) - *(float *)(param_1 + 0x20),0)
            ;
            *(undefined1 *)(param_1 + 0x29) = 1;
            *(float *)(param_1 + 0x38) = (float)(fVar7 + (float10)*(float *)(param_1 + 0x38));
          }
          else {
            FUN_004128c0(*(undefined4 *)(param_1 + 0x3c));
            FUN_00412ab0(*(undefined4 *)(param_1 + 0x44),param_2,piVar5[1],&local_8,0,0x3f800000,
                         0x3f800000,0);
            FUN_00401710();
          }
          *(undefined4 *)(param_1 + 0x2c) = 1;
        }
        else if (iVar2 == 1) {
          *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(*(int *)(param_1 + 0x44) + 0x40);
          FUN_0042aa80(*(int *)(param_1 + 0x44),param_2,piVar5[1],0,0x3f800000,0x3f800000);
          *(undefined4 *)(param_1 + 0x2c) = 2;
        }
        else if (iVar2 == 2) {
          *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(*(int *)(param_1 + 0x44) + 0x40);
          FUN_0042ac60(*(int *)(param_1 + 0x44),param_2,piVar5[1],0,1,0x3f800000,0);
          *(undefined4 *)(param_1 + 0x2c) = 3;
        }
        *(uint *)(param_1 + 0x48) = uVar3;
        *(float *)(param_1 + 0x4c) = param_2;
        *(undefined1 *)(param_1 + 0x28) = 1;
      }
    }
    if (*(char *)(param_1 + 0x28) != '\0') {
      *(undefined1 *)(param_1 + 0x28) = 0;
      FUN_00416c60();
      return;
    }
  }
  else {
    if ((*(char *)(param_1 + 0x29) != '\0') &&
       (*(float *)(param_1 + 0x30) < *(float *)(param_1 + 0x20) !=
        (*(float *)(param_1 + 0x30) == *(float *)(param_1 + 0x20)))) {
      if (*(int *)(param_1 + 0x2c) == 1) {
        param_2 = *(float *)(param_1 + 0x34) - *(float *)(param_1 + 0x30);
        local_8 = FUN_00455150(*(undefined4 *)(param_1 + 0x3c));
        FUN_004293b0(*(undefined4 *)(param_1 + 0x4c),param_2,local_8,0,0x3f800000,0x3f800000,0);
        FUN_00401710();
        *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x20);
        *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0x20) + param_2;
      }
      *(undefined1 *)(param_1 + 0x29) = 0;
    }
    if (*(float *)(param_1 + 0x34) < *(float *)(param_1 + 0x20) !=
        (NAN(*(float *)(param_1 + 0x34)) || NAN(*(float *)(param_1 + 0x20)))) {
      if ((*(int *)(param_1 + 0x44) != 0) && (*(int *)(*(int *)(param_1 + 0x44) + 0x48) != 0)) {
        FUN_00412f50(*(undefined4 *)(param_1 + 0x40));
        FUN_00427740(0,0);
      }
      uVar4 = *(undefined4 *)(param_1 + 0x4c);
      *(undefined4 *)(param_1 + 0x2c) = 0;
      *(undefined4 *)(param_1 + 0x4c) = 0;
      *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x48);
      *(undefined4 *)(param_1 + 0x44) = uVar4;
      *(undefined4 *)(param_1 + 0x48) = 0xfffffffe;
      *(undefined1 *)(param_1 + 0x28) = 1;
      return;
    }
  }
  return;
}



// --- FUN_00417350 @ 00417350 (35 bytes) ---

undefined4 __thiscall FUN_00417350(undefined4 param_1,byte param_2)

{
  FUN_00425990();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x18);
  }
  return param_1;
}



// --- FUN_00417390 @ 00417390 (35 bytes) ---

undefined4 __thiscall FUN_00417390(undefined4 param_1,byte param_2)

{
  FUN_0041b370();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x18);
  }
  return param_1;
}



// --- FUN_004173c0 @ 004173c0 (49 bytes) ---

void __thiscall FUN_004173c0(int param_1,int param_2)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)(param_1 + 8) & 0xfffe | (ushort)param_2;
  *(ushort *)(param_1 + 8) = uVar1;
  if (param_2 == 0) {
    *(ushort *)(param_1 + 8) = uVar1 | 8;
    return;
  }
  *(ushort *)(param_1 + 8) = uVar1 & 0xfff7;
  return;
}



// --- FUN_00417400 @ 00417400 (65 bytes) ---

void __thiscall FUN_00417400(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x30);
  if (piVar1 != param_2) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    *(int **)(param_1 + 0x30) = param_2;
    if (param_2 != (int *)0x0) {
      LOCK();
      param_2[1] = param_2[1] + 1;
      UNLOCK();
    }
  }
  return;
}



// --- FUN_00417450 @ 00417450 (136 bytes) ---

void __thiscall FUN_00417450(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  if (param_3 != 0) {
    if (*(int *)(param_1 + 0x10) == 0) {
      puVar1 = (undefined4 *)FUN_004d95b0(0x18);
      if (puVar1 == (undefined4 *)0x0) {
        puVar1 = (undefined4 *)0x0;
      }
      else {
        FUN_00459f40();
        *puVar1 = &PTR_FUN_00c46f80;
        puVar1[2] = 0;
        puVar1[3] = 0;
        puVar1[4] = 0;
        *(undefined1 *)(puVar1 + 5) = 0;
      }
      FUN_0045c950(puVar1);
    }
    FUN_004259c0(param_2,param_3,param_4);
    *(undefined4 *)(param_1 + 0x14) = 0;
    return;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_004259c0(0,0,0);
  }
  return;
}



// --- FUN_004174e0 @ 004174e0 (103 bytes) ---

int __thiscall FUN_004174e0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  
  *(int *)(param_1 + 0x10) = param_2;
  param_2 = FUN_00455150(0);
  FUN_00421270(&param_2);
  iVar4 = param_2;
  if (param_2 != 0) {
    uVar3 = *(undefined2 *)(param_2 + -2);
    piVar1 = (int *)(param_2 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,uVar3);
      param_2 = DAT_00d5a270;
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  return param_2;
}



// --- FUN_00417550 @ 00417550 (101 bytes) ---

int __thiscall FUN_00417550(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int in_EAX;
  
  piVar2 = *(int **)(param_1 + 0x38);
  if (param_2 == (int *)0x0) {
    if (piVar2 != (int *)0x0) {
      piVar1 = piVar2 + 1;
      LOCK();
      iVar3 = *piVar1;
      in_EAX = *piVar1;
      *piVar1 = iVar3 + -1;
      UNLOCK();
      if (iVar3 + -1 == 0) {
        in_EAX = (**(code **)(*piVar2 + 4))();
      }
      *(undefined4 *)(param_1 + 0x38) = 0;
    }
  }
  else if (piVar2 != param_2) {
    if (piVar2 != (int *)0x0) {
      LOCK();
      iVar3 = piVar2[1] + -1;
      piVar2[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    *(int **)(param_1 + 0x38) = param_2;
    param_2 = param_2 + 1;
    LOCK();
    iVar3 = *param_2;
    *param_2 = *param_2 + 1;
    UNLOCK();
    return iVar3;
  }
  return in_EAX;
}



// --- FUN_004175c0 @ 004175c0 (101 bytes) ---

int __thiscall FUN_004175c0(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int in_EAX;
  
  piVar2 = *(int **)(param_1 + 0x3c);
  if (param_2 == (int *)0x0) {
    if (piVar2 != (int *)0x0) {
      piVar1 = piVar2 + 1;
      LOCK();
      iVar3 = *piVar1;
      in_EAX = *piVar1;
      *piVar1 = iVar3 + -1;
      UNLOCK();
      if (iVar3 + -1 == 0) {
        in_EAX = (**(code **)(*piVar2 + 4))();
      }
      *(undefined4 *)(param_1 + 0x3c) = 0;
    }
  }
  else if (piVar2 != param_2) {
    if (piVar2 != (int *)0x0) {
      LOCK();
      iVar3 = piVar2[1] + -1;
      piVar2[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    *(int **)(param_1 + 0x3c) = param_2;
    param_2 = param_2 + 1;
    LOCK();
    iVar3 = *param_2;
    *param_2 = *param_2 + 1;
    UNLOCK();
    return iVar3;
  }
  return in_EAX;
}



// --- FUN_00417630 @ 00417630 (101 bytes) ---

int __thiscall FUN_00417630(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int in_EAX;
  
  piVar2 = *(int **)(param_1 + 0x40);
  if (param_2 == (int *)0x0) {
    if (piVar2 != (int *)0x0) {
      piVar1 = piVar2 + 1;
      LOCK();
      iVar3 = *piVar1;
      in_EAX = *piVar1;
      *piVar1 = iVar3 + -1;
      UNLOCK();
      if (iVar3 + -1 == 0) {
        in_EAX = (**(code **)(*piVar2 + 4))();
      }
      *(undefined4 *)(param_1 + 0x40) = 0;
    }
  }
  else if (piVar2 != param_2) {
    if (piVar2 != (int *)0x0) {
      LOCK();
      iVar3 = piVar2[1] + -1;
      piVar2[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    *(int **)(param_1 + 0x40) = param_2;
    param_2 = param_2 + 1;
    LOCK();
    iVar3 = *param_2;
    *param_2 = *param_2 + 1;
    UNLOCK();
    return iVar3;
  }
  return in_EAX;
}



// --- FUN_004176a0 @ 004176a0 (136 bytes) ---

void __thiscall FUN_004176a0(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  if (param_3 != 0) {
    if (*(int *)(param_1 + 0x18) == 0) {
      puVar1 = (undefined4 *)FUN_004d95b0(0x18);
      if (puVar1 == (undefined4 *)0x0) {
        puVar1 = (undefined4 *)0x0;
      }
      else {
        FUN_00459f40();
        *puVar1 = &PTR_FUN_00c46fc8;
        puVar1[2] = 0;
        puVar1[3] = 0;
        puVar1[4] = 0;
        *(undefined1 *)(puVar1 + 5) = 0;
      }
      FUN_0045c950(puVar1);
    }
    FUN_0041b3a0(param_2,param_3,param_4);
    *(undefined4 *)(param_1 + 0x1c) = 0;
    return;
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_0041b3a0(0,0,0);
  }
  return;
}



// --- FUN_00417730 @ 00417730 (71 bytes) ---

undefined4 __thiscall
FUN_00417730(int param_1,undefined4 *param_2,undefined4 *param_3,undefined1 *param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x2c);
  if (iVar1 != 0) {
    *param_2 = *(undefined4 *)(iVar1 + 0x18);
    *param_3 = *(undefined4 *)(iVar1 + 0x20);
    *param_4 = *(undefined1 *)(iVar1 + 0x24);
    return *(undefined4 *)(iVar1 + 0x1c);
  }
  *param_2 = 0;
  *param_3 = 0;
  *param_4 = 0;
  return 0;
}



// --- FUN_00417780 @ 00417780 (71 bytes) ---

undefined4 __thiscall
FUN_00417780(int param_1,undefined4 *param_2,undefined4 *param_3,undefined1 *param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x2c);
  if (iVar1 != 0) {
    *param_2 = *(undefined4 *)(iVar1 + 0x28);
    *param_3 = *(undefined4 *)(iVar1 + 0x30);
    *param_4 = *(undefined1 *)(iVar1 + 0x34);
    return *(undefined4 *)(iVar1 + 0x2c);
  }
  *param_2 = 0;
  *param_3 = 0;
  *param_4 = 0;
  return 0;
}



// --- FUN_004177d0 @ 004177d0 (143 bytes) ---

void FUN_004177d0(int param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  
  bVar1 = *(byte *)(param_1 + 8);
  uVar3 = bVar1 & 1;
  uVar4 = *(ushort *)(param_2 + 8);
  uVar2 = uVar4 & 0xfffe | uVar3;
  *(ushort *)(param_2 + 8) = uVar2;
  if ((bVar1 & 1) == 0) {
    uVar3 = uVar2 | 8;
  }
  else {
    uVar3 = uVar4 & 0xfff6 | uVar3;
  }
  *(ushort *)(param_2 + 8) = uVar3;
  *(ushort *)(param_2 + 8) =
       *(ushort *)(param_2 + 8) ^ (byte)((byte)uVar3 ^ *(byte *)(param_1 + 8)) & 6;
  if ((*(byte *)(param_1 + 8) >> 4 & 1) == 0) {
    uVar4 = *(ushort *)(param_2 + 8) & 0xffef;
  }
  else {
    uVar4 = *(ushort *)(param_2 + 8) | 0x10;
  }
  *(ushort *)(param_2 + 8) = uVar4;
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_1 + 0x18);
  if ((*(byte *)(param_1 + 8) >> 3 & 1) != 0) {
    *(ushort *)(param_2 + 8) = *(ushort *)(param_2 + 8) | 8;
    return;
  }
  *(ushort *)(param_2 + 8) = *(ushort *)(param_2 + 8) & 0xfff7;
  return;
}



// --- FUN_00417860 @ 00417860 (569 bytes) ---

void FUN_00417860(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int *local_c;
  undefined1 local_6;
  char local_5;
  
  local_10 = *(int *)(param_1 + 0x2c);
  local_5 = '\0';
  piVar1 = (int *)FUN_0045ad70(&DAT_00d6f728);
  piVar7 = (int *)0x0;
  local_c = piVar1;
  if ((piVar1 != (int *)0x0) &&
     (piVar2 = (int *)(**(code **)(*piVar1 + 0x7c))(0), piVar2 != (int *)0x0)) {
    for (puVar3 = (undefined4 *)(**(code **)(*piVar2 + 8))(); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)puVar3[1]) {
      if (puVar3 == &DAT_00d6f680) goto LAB_004178e5;
    }
  }
  local_5 = '\x01';
  iVar4 = FUN_004d95b0(0x3c);
  if (iVar4 == 0) {
    local_c = (int *)0x0;
  }
  else {
    local_c = (int *)FUN_00423420();
  }
  FUN_004177d0(param_1,local_c);
  piVar1 = local_c;
LAB_004178e5:
  iVar4 = FUN_004d95b0(0x44);
  if (iVar4 != 0) {
    piVar7 = (int *)FUN_00420cd0(0,0,0);
  }
  FUN_004174e0(*(undefined4 *)(param_1 + 0x38));
  if ((*(byte *)(param_1 + 0x34) & 1) == 0) {
    *(ushort *)(piVar7 + 3) = *(ushort *)(piVar7 + 3) & 0xfffe;
  }
  else {
    *(ushort *)(piVar7 + 3) = *(ushort *)(piVar7 + 3) | 1;
  }
  *(ushort *)(piVar7 + 3) =
       *(ushort *)(piVar7 + 3) ^ (*(byte *)(param_1 + 0x34) ^ *(byte *)(piVar7 + 3)) & 6;
  piVar2 = (int *)(**(code **)(*piVar1 + 0x7c))(0);
  if (piVar2 != (int *)0x0) {
    LOCK();
    piVar2[1] = piVar2[1] + 1;
    UNLOCK();
    for (puVar3 = (undefined4 *)(**(code **)(*piVar2 + 8))(); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)puVar3[1]) {
      if (puVar3 == &DAT_00d6f680) {
        if ((piVar2[0xb] != 0) && (*(int *)(piVar2[0xb] + 0x18) != 0)) {
          iVar4 = FUN_004d95b0(0x20);
          if (iVar4 == 0) {
            uVar5 = 0;
          }
          else {
            uVar5 = FUN_0041b970(0);
          }
          uVar6 = FUN_00417730(&local_18,&local_14,&local_6);
          FUN_004176a0(uVar6,local_18,local_14);
          FUN_00422730(0,0,0);
          FUN_00417550(uVar5);
          piVar1 = local_c;
        }
        if ((piVar2[0xb] != 0) && (*(int *)(piVar2[0xb] + 0x28) != 0)) {
          iVar4 = FUN_004d95b0(0x18);
          if (iVar4 == 0) {
            uVar5 = 0;
          }
          else {
            uVar5 = FUN_00425000(0);
          }
          uVar6 = FUN_00417780(&local_14,&local_18,&local_6);
          FUN_00417450(uVar6,local_14,local_18);
          FUN_00422770(0,0,0);
          FUN_00417630(uVar5);
          piVar1 = local_c;
        }
        break;
      }
    }
  }
  (**(code **)(*piVar1 + 0x80))(piVar7,0);
  (**(code **)(*piVar7 + 0x78))();
  iVar4 = local_10;
  if (local_5 != '\0') {
    (**(code **)(*piVar1 + 0x54))(local_10);
  }
  if (iVar4 != 0) {
    FUN_0045ac90(param_1);
  }
  if (piVar2 != (int *)0x0) {
    LOCK();
    iVar4 = piVar2[1] + -1;
    piVar2[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  return;
}



// --- FUN_00417aa0 @ 00417aa0 (268 bytes) ---

void FUN_00417aa0(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar5 = *(int **)(*(int *)(param_1 + 0x2c) + 0xc);
  if (piVar5 == (int *)0x0) {
LAB_00417b9d:
    FUN_0045ac90(param_1);
    return;
  }
  do {
    for (puVar1 = (undefined4 *)(**(code **)(*piVar5 + 8))(); puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)puVar1[1]) {
      if (puVar1 == &DAT_00d6f728) {
        piVar2 = (int *)(**(code **)(*piVar5 + 0x7c))(0);
        if (piVar2 != (int *)0x0) {
          puVar1 = (undefined4 *)(**(code **)(*piVar2 + 8))();
          goto joined_r0x00417afc;
        }
        break;
      }
    }
LAB_00417b0e:
    piVar5 = (int *)piVar5[0xc];
    if (piVar5 == (int *)0x0) {
      FUN_0045ac90(param_1);
      return;
    }
  } while( true );
joined_r0x00417afc:
  if (puVar1 == (undefined4 *)0x0) goto LAB_00417b0e;
  if (puVar1 == &DAT_00d6f700) {
    uVar4 = *(undefined4 *)(param_1 + 0x38);
    iVar3 = FUN_004d95b0(0x18);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_00425000(uVar4);
    }
    FUN_004175c0(uVar4);
    FUN_004177d0(param_1,piVar5);
    (**(code **)(*piVar2 + 0x7c))(&local_c,&local_8);
    (**(code **)(*piVar2 + 0x80))(local_c,local_8);
    (**(code **)(*piVar5 + 0x84))();
    (**(code **)(*piVar2 + 0x78))();
    goto LAB_00417b9d;
  }
  puVar1 = (undefined4 *)puVar1[1];
  goto joined_r0x00417afc;
}



// --- FUN_00417bb0 @ 00417bb0 (589 bytes) ---

void FUN_00417bb0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  
  iVar4 = (int)param_1;
  iVar1 = *(int *)((int)param_1 + 0x2c);
  piVar5 = (int *)FUN_0045ad70(&DAT_00d6f728);
  if (piVar5 != (int *)0x0) {
    LOCK();
    piVar5[1] = piVar5[1] + 1;
    UNLOCK();
  }
  iVar6 = FUN_004d95b0(0x5c);
  if (iVar6 == 0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = (int *)FUN_0041d410(*(undefined4 *)((int)param_1 + 0x40),
                                 *(undefined4 *)((int)param_1 + 0x44));
  }
  if ((*(byte *)((int)param_1 + 0x34) >> 2 & 1) == 0) {
    *(ushort *)(piVar7 + 3) = *(ushort *)(piVar7 + 3) & 0xfffb;
  }
  else {
    *(ushort *)(piVar7 + 3) = *(ushort *)(piVar7 + 3) | 4;
  }
  if ((*(byte *)((int)param_1 + 0x34) >> 3 & 1) == 0) {
    *(ushort *)(piVar7 + 3) = *(ushort *)(piVar7 + 3) & 0xfff7;
  }
  else {
    *(ushort *)(piVar7 + 3) = *(ushort *)(piVar7 + 3) | 8;
  }
  piVar7[0xe] = *(int *)((int)param_1 + 0x60);
  if ((*(byte *)((int)param_1 + 0x34) >> 4 & 1) == 0) {
    *(ushort *)(piVar7 + 3) = *(ushort *)(piVar7 + 3) & 0xffef;
  }
  else {
    *(ushort *)(piVar7 + 3) = *(ushort *)(piVar7 + 3) | 0x10;
    FUN_0041cfe0();
  }
  if ((*(byte *)((int)param_1 + 0x34) >> 5 & 1) == 0) {
    *(ushort *)(piVar7 + 3) = *(ushort *)(piVar7 + 3) & 0xffdf;
  }
  else {
    *(ushort *)(piVar7 + 3) = *(ushort *)(piVar7 + 3) | 0x20;
  }
  piVar7[10] = *(int *)((int)param_1 + 0x50);
  piVar7[0xb] = *(int *)((int)param_1 + 0x54);
  *(undefined2 *)(piVar7 + 0xc) = *(undefined2 *)((int)param_1 + 0x58);
  if ((*(byte *)((int)param_1 + 0x34) >> 6 & 1) == 0) {
    *(ushort *)(piVar7 + 3) = *(ushort *)(piVar7 + 3) & 0xffbf;
  }
  else {
    *(ushort *)(piVar7 + 3) = *(ushort *)(piVar7 + 3) | 0x40;
  }
  if ((*(byte *)((int)param_1 + 0x34) >> 1 & 1) == 0) {
    *(ushort *)(piVar7 + 3) = *(ushort *)(piVar7 + 3) & 0xfffd;
  }
  else {
    *(ushort *)(piVar7 + 3) = *(ushort *)(piVar7 + 3) | 2;
  }
  if ((piVar5 == (int *)0x0) || (iVar6 = (**(code **)(*piVar5 + 0x7c))(0), iVar6 != 0)) {
    iVar6 = FUN_004d95b0(0x3c);
    if (iVar6 == 0) {
      param_1 = (int *)0x0;
    }
    else {
      param_1 = (int *)FUN_00423420();
    }
    if (piVar5 != param_1) {
      if (piVar5 != (int *)0x0) {
        LOCK();
        iVar6 = piVar5[1] + -1;
        piVar5[1] = iVar6;
        UNLOCK();
        if (iVar6 == 0) {
          (**(code **)(*piVar5 + 4))();
        }
      }
      piVar5 = param_1;
      if (param_1 != (int *)0x0) {
        LOCK();
        param_1[1] = param_1[1] + 1;
        UNLOCK();
      }
    }
    (**(code **)(*piVar5 + 0x80))(piVar7,0);
    (**(code **)(*piVar5 + 0x54))(iVar1);
    FUN_004177d0(iVar4,piVar5);
    FUN_0045a920(piVar5[0xc]);
    piVar2 = *(int **)(iVar4 + 0x30);
    piVar3 = (int *)piVar5[0xc];
    if (piVar3 != piVar2) {
      if (piVar3 != (int *)0x0) {
        LOCK();
        iVar6 = piVar3[1] + -1;
        piVar3[1] = iVar6;
        UNLOCK();
        if (iVar6 == 0) {
          (**(code **)(*piVar3 + 4))();
        }
      }
      piVar5[0xc] = (int)piVar2;
      if (piVar2 != (int *)0x0) {
        LOCK();
        piVar2[1] = piVar2[1] + 1;
        UNLOCK();
      }
    }
    piVar2 = *(int **)(iVar4 + 0x30);
    if (piVar2 != piVar5) {
      if (piVar2 != (int *)0x0) {
        LOCK();
        iVar6 = piVar2[1] + -1;
        piVar2[1] = iVar6;
        UNLOCK();
        if (iVar6 == 0) {
          (**(code **)(*piVar2 + 4))();
        }
      }
      *(int **)(iVar4 + 0x30) = piVar5;
      LOCK();
      piVar5[1] = piVar5[1] + 1;
      UNLOCK();
    }
  }
  else {
    (**(code **)(*piVar5 + 0x80))(piVar7,0);
    FUN_004177d0(param_1,piVar5);
  }
  (**(code **)(*piVar7 + 0x78))();
  if (iVar1 != 0) {
    FUN_0045ac90(iVar4);
  }
  LOCK();
  iVar1 = piVar5[1] + -1;
  piVar5[1] = iVar1;
  UNLOCK();
  if (iVar1 == 0) {
    (**(code **)(*piVar5 + 4))();
  }
  return;
}



// --- FUN_00417e00 @ 00417e00 (283 bytes) ---

void FUN_00417e00(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  
  if ((param_2 != (int *)0x0) &&
     (puVar3 = (undefined4 *)(**(code **)(*param_2 + 8))(), puVar3 != (undefined4 *)0x0)) {
    while (puVar3 != &DAT_00d6f9a4) {
      puVar3 = (undefined4 *)puVar3[1];
      if (puVar3 == (undefined4 *)0x0) {
        return;
      }
    }
    piVar1 = (int *)param_2[3];
joined_r0x00417e38:
    piVar2 = piVar1;
    if (piVar2 != (int *)0x0) {
      piVar1 = (int *)piVar2[0xc];
      for (puVar3 = (undefined4 *)(**(code **)(*piVar2 + 8))(); puVar3 != (undefined4 *)0x0;
          puVar3 = (undefined4 *)puVar3[1]) {
        if (puVar3 == &DAT_00d6f6a8) {
          FUN_00417aa0(piVar2);
          goto joined_r0x00417e38;
        }
      }
      for (puVar3 = (undefined4 *)(**(code **)(*piVar2 + 8))(); puVar3 != (undefined4 *)0x0;
          puVar3 = (undefined4 *)puVar3[1]) {
        if (puVar3 == &DAT_00d6f708) {
          FUN_00417860(piVar2);
          goto joined_r0x00417e38;
        }
      }
      for (puVar3 = (undefined4 *)(**(code **)(*piVar2 + 8))(); puVar3 != (undefined4 *)0x0;
          puVar3 = (undefined4 *)puVar3[1]) {
        if (puVar3 == &DAT_00d6f6e0) {
          FUN_00417bb0(piVar2);
          break;
        }
      }
      goto joined_r0x00417e38;
    }
    puVar3 = (undefined4 *)(**(code **)(*param_2 + 8))();
    if (puVar3 != (undefined4 *)0x0) {
      while (puVar3 != &DAT_00d6f9ac) {
        puVar3 = (undefined4 *)puVar3[1];
        if (puVar3 == (undefined4 *)0x0) {
          return;
        }
      }
      uVar5 = 0;
      if (*(short *)((int)param_2 + 0xba) != 0) {
        if (*(short *)((int)param_2 + 0xba) != 0) goto LAB_00417efb;
        uVar4 = 0;
        while( true ) {
          FUN_00417e00(param_1,uVar4);
          uVar5 = uVar5 + 1;
          if (*(ushort *)((int)param_2 + 0xba) <= uVar5) break;
LAB_00417efb:
          uVar4 = *(undefined4 *)(param_2[0x2d] + uVar5 * 4);
        }
      }
    }
  }
  return;
}



// --- FUN_00417f30 @ 00417f30 (69 bytes) ---

void FUN_00417f30(int param_1,int *param_2)

{
  undefined4 *puVar1;
  
  if (((*(uint *)(param_1 + 0x14) < 0xa010068) && (param_2 != (int *)0x0)) &&
     (puVar1 = (undefined4 *)(**(code **)(*param_2 + 8))(), puVar1 != (undefined4 *)0x0)) {
    while (puVar1 != &DAT_00d6f990) {
      puVar1 = (undefined4 *)puVar1[1];
      if (puVar1 == (undefined4 *)0x0) {
        return;
      }
    }
    FUN_00417e00(param_1,param_2);
  }
  return;
}



// --- FUN_00417f80 @ 00417f80 (9 bytes) ---

void FUN_00417f80(void)

{
  FUN_00437320();
  return;
}



// --- FUN_00417f90 @ 00417f90 (34 bytes) ---

void __thiscall FUN_00417f90(int param_1,char param_2)

{
  if (param_2 != '\0') {
    *(ushort *)(param_1 + 0xac) = *(ushort *)(param_1 + 0xac) | 1;
    return;
  }
  *(ushort *)(param_1 + 0xac) = *(ushort *)(param_1 + 0xac) & 0xfffe;
  return;
}



// --- FUN_00417fc0 @ 00417fc0 (26 bytes) ---

void __thiscall FUN_00417fc0(int param_1,byte *param_2)

{
  *param_2 = ~*(byte *)(*(int *)(param_1 + 0x2c) + 0xac) & 1;
  return;
}



// --- FUN_00417fe0 @ 00417fe0 (127 bytes) ---

void __thiscall FUN_00417fe0(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  FUN_0043a370(param_2);
  if (*(uint *)(param_2 + 0x14) < 0xa010068) {
    uVar2 = FUN_00456430();
    iVar3 = FUN_004d95b0(0x18);
    if (iVar3 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_0042fb90(uVar2);
    }
    piVar1 = *(int **)(param_1 + 0x34);
    if (piVar1 != piVar4) {
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar3 = piVar1[1] + -1;
        piVar1[1] = iVar3;
        UNLOCK();
        if (iVar3 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      *(int **)(param_1 + 0x34) = piVar4;
      if (piVar4 != (int *)0x0) {
        LOCK();
        piVar4[1] = piVar4[1] + 1;
        UNLOCK();
      }
    }
    (**(code **)(**(int **)(param_1 + 0x34) + 0x78))();
  }
  return;
}



// --- FUN_00418060 @ 00418060 (123 bytes) ---

uint __thiscall FUN_00418060(int *param_1,float param_2)

{
  float fVar1;
  float10 fVar2;
  char cVar3;
  undefined4 in_EAX;
  uint uVar4;
  byte bVar5;
  ushort uVar6;
  float10 fVar7;
  
  bVar5 = (byte)(short)param_1[2];
  uVar4 = CONCAT31((int3)((uint)in_EAX >> 8),bVar5 >> 3);
  if ((bVar5 >> 3 & 1) != 0) {
    fVar1 = (float)param_1[8];
    uVar4 = (uint)(ushort)((ushort)(param_2 < fVar1) << 8 |
                           (ushort)(NAN(param_2) || NAN(fVar1)) << 10 |
                          (ushort)(param_2 == fVar1) << 0xe);
    if (((NAN(param_2) || NAN(fVar1)) == (param_2 == fVar1)) || ((char)bVar5 < '\0')) {
      if ((bVar5 >> 6 & 1) == 0) {
        *(ushort *)(param_1 + 2) = *(ushort *)(param_1 + 2) & 0xff7f;
        return uVar4;
      }
      fVar7 = (float10)(**(code **)(*param_1 + 0x60))(param_2);
      fVar2 = (float10)(float)param_1[10];
      uVar6 = (ushort)(fVar7 < fVar2) << 8 | (ushort)(NAN(fVar7) || NAN(fVar2)) << 10 |
              (ushort)(fVar7 == fVar2) << 0xe;
      uVar4 = (uint)uVar6;
      if (((NAN(fVar7) || NAN(fVar2)) == (fVar7 == fVar2)) ||
         (cVar3 = -((char)param_1[2] >> 7), uVar4 = (uint)CONCAT11((char)(uVar6 >> 8),cVar3),
         cVar3 != '\0')) {
        *(ushort *)(param_1 + 2) = *(ushort *)(param_1 + 2) & 0xff7f;
        param_1[10] = (int)(float)fVar7;
        return uVar4 & 0xffffff00;
      }
    }
  }
  return CONCAT31((int3)(uVar4 >> 8),1);
}



// --- FUN_004180e0 @ 004180e0 (47 bytes) ---

uint FUN_004180e0(int *param_1)

{
  undefined4 *in_EAX;
  
  if (param_1 != (int *)0x0) {
    for (in_EAX = (undefined4 *)(**(code **)(*param_1 + 8))(); in_EAX != (undefined4 *)0x0;
        in_EAX = (undefined4 *)in_EAX[1]) {
      if (in_EAX == &DAT_00d6f9a4) {
        return 0xd6f901;
      }
    }
  }
  return (uint)in_EAX & 0xffffff00;
}



// --- FUN_00418110 @ 00418110 (133 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00418110(int param_1,undefined4 param_2)

{
  ushort *puVar1;
  char cVar2;
  
  if ((*(byte *)(param_1 + 8) >> 5 & 1) == 0) {
    cVar2 = FUN_00418060(param_2);
    if (cVar2 != '\0') {
      if (*(int **)(param_1 + 0x34) == (int *)0x0) {
        return;
      }
      cVar2 = (**(code **)(**(int **)(param_1 + 0x34) + 0x90))();
      if (cVar2 == '\0') {
        return;
      }
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x28) = _DAT_00c495dc;
  }
  if ((*(int **)(param_1 + 0x34) != (int *)0x0) &&
     (cVar2 = (**(code **)(**(int **)(param_1 + 0x34) + 0x5c))
                        (*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),
                         (int)&param_2 + 3), cVar2 != '\0')) {
    if (param_2._3_1_ == '\0') {
      puVar1 = (ushort *)(*(int *)(param_1 + 0x2c) + 0xac);
      *puVar1 = *puVar1 | 1;
      return;
    }
    puVar1 = (ushort *)(*(int *)(param_1 + 0x2c) + 0xac);
    *puVar1 = *puVar1 & 0xfffe;
  }
  return;
}



