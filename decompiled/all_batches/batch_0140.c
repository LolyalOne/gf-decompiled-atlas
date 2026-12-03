// === GrandFantasia.exe FULL DECOMPILE batch_0140.c (funcs 5561..5600 / 52225) ===

// --- FUN_0054bd70 @ 0054bd70 (181 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0054bd70(int param_1,float *param_2)

{
  undefined2 uVar1;
  undefined3 uVar2;
  undefined1 uVar3;
  undefined1 local_8;
  
  local_8 = (undefined1)(int)ROUND(param_2[3] * _DAT_00c4b5b8);
  uVar3 = local_8;
  local_8 = (undefined1)(int)ROUND(*param_2 * _DAT_00c4b5b8);
  uVar1 = CONCAT11(uVar3,local_8);
  local_8 = (undefined1)(int)ROUND(param_2[1] * _DAT_00c4b5b8);
  uVar2 = CONCAT21(uVar1,local_8);
  local_8 = (undefined1)(int)ROUND(_DAT_00c4b5b8 * param_2[2]);
  *(uint *)(param_1 + 0x404) = CONCAT31(uVar2,local_8);
  return;
}



// --- FUN_0054be30 @ 0054be30 (90 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0054be30(int param_1,float *param_2)

{
  float fVar1;
  
  fVar1 = _DAT_00c728fc;
  param_2[3] = (float)*(byte *)(param_1 + 0x407) * _DAT_00c728fc;
  *param_2 = (float)*(byte *)(param_1 + 0x406) * fVar1;
  param_2[1] = (float)*(byte *)(param_1 + 0x405) * fVar1;
  param_2[2] = fVar1 * (float)*(byte *)(param_1 + 0x404);
  return;
}



// --- FUN_0054be90 @ 0054be90 (16 bytes) ---

void __thiscall FUN_0054be90(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x40c) = param_2;
  return;
}



// --- FUN_0054bea0 @ 0054bea0 (7 bytes) ---

undefined4 __fastcall FUN_0054bea0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x40c);
}



// --- FUN_0054beb0 @ 0054beb0 (13 bytes) ---

float10 __fastcall FUN_0054beb0(int param_1)

{
  return (float10)*(float *)(*(int *)(param_1 + 0x6d0) + 0x88);
}



// --- FUN_0054bec0 @ 0054bec0 (59 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0054bec0(int param_1,float param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x6d0);
  if (param_2 <= 0.0) {
    param_2 = _DAT_00c49edc;
  }
  *(float *)(iVar1 + 0x88) = param_2;
  *(float *)(iVar1 + 0x84) = 1.0 / param_2 - 1.0;
  return;
}



// --- FUN_0054bf00 @ 0054bf00 (24 bytes) ---

void __thiscall FUN_0054bf00(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00563200(param_1,param_2,param_3);
  return;
}



// --- FUN_0054bf20 @ 0054bf20 (15 bytes) ---

void FUN_0054bf20(undefined1 param_1)

{
  DAT_00d3be00 = param_1;
  return;
}



// --- FUN_0054bf30 @ 0054bf30 (2395 bytes) ---

void __fastcall FUN_0054bf30(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int *local_18;
  int *local_14;
  undefined4 *local_10;
  int *local_c;
  int *local_8;
  
  *param_1 = &PTR_FUN_00c72768;
  local_10 = param_1;
  if (param_1[0x2b] != 0) {
    if ((param_1[0x1b4] != 0) && (uVar10 = 0, DAT_00d3b404 != 0)) {
      iVar8 = 0x20a0;
      do {
        iVar1 = param_1[0x1b4];
        if (*(int *)(iVar1 + iVar8) != 0) {
          *(undefined4 *)(iVar1 + iVar8) = 0;
          (**(code **)(**(int **)(iVar1 + 0x2238) + 0x104))(*(int **)(iVar1 + 0x2238),uVar10,0);
        }
        uVar10 = uVar10 + 1;
        iVar8 = iVar8 + 4;
      } while (uVar10 < DAT_00d3b404);
    }
    uVar10 = 0;
    if (param_1[0x13b] != 0) {
      do {
        (**(code **)(*(int *)param_1[0x2b] + 400))((int *)param_1[0x2b],uVar10,0,0,0);
        uVar10 = uVar10 + 1;
      } while (uVar10 < (uint)param_1[0x13b]);
    }
    (**(code **)(*(int *)param_1[0x2b] + 0x1a0))((int *)param_1[0x2b],0);
  }
  local_c = param_1 + 0x1a1;
  puVar3 = param_1 + 0x141;
  local_8 = (int *)0x4;
  do {
    iVar8 = 0x17;
    do {
      FUN_004d9690(*puVar3,0x44);
      piVar5 = local_c;
      puVar3 = puVar3 + 1;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
    piVar9 = (int *)*local_c;
    if (piVar9 != (int *)0x0) {
      LOCK();
      iVar8 = piVar9[1] + -1;
      piVar9[1] = iVar8;
      UNLOCK();
      if (iVar8 == 0) {
        (**(code **)(*piVar9 + 4))();
      }
      *piVar5 = 0;
    }
    local_c = piVar5 + 1;
    local_8 = (int *)((int)local_8 + -1);
  } while (local_8 != (int *)0x0);
  iVar8 = param_1[0x111];
  iVar1 = DAT_00d72164;
  while (DAT_00d72164 = iVar8, DAT_00d72164 != 0) {
    iVar8 = *(int *)(DAT_00d72164 + 0xc);
    *(int *)(DAT_00d72164 + 0xc) = iVar1;
    iVar1 = DAT_00d72164;
  }
  DAT_00d72164 = iVar1;
  param_1[0x111] = 0;
  param_1[0x112] = 0;
  local_8 = (int *)0x0;
  iVar8 = DAT_00d72164;
  while (iVar8 != 0) {
    iVar1 = *(int *)(iVar8 + 0xc);
    FUN_004d9690(iVar8,0x10);
    iVar8 = iVar1;
  }
  DAT_00d72164 = 0;
  uVar10 = 0;
  if (param_1[0x10e] != 0) {
    piVar5 = (int *)param_1[0x10f];
    do {
      if (*piVar5 != 0) {
        piVar5 = (int *)((int *)param_1[0x10f])[uVar10];
        goto joined_r0x0054c0c2;
      }
      uVar10 = uVar10 + 1;
      piVar5 = piVar5 + 1;
    } while (uVar10 < (uint)param_1[0x10e]);
  }
  piVar5 = (int *)0x0;
joined_r0x0054c0c2:
  while (piVar5 != (int *)0x0) {
    local_c = (int *)piVar5[1];
    local_14 = (int *)piVar5[2];
    local_8 = (int *)*piVar5;
    if (local_8 == (int *)0x0) {
      uVar10 = param_1[0x10e];
      uVar7 = (uint)local_c % uVar10 + 1;
      if (uVar7 < uVar10) {
        puVar3 = (undefined4 *)(param_1[0x10f] + uVar7 * 4);
        do {
          local_8 = (int *)*puVar3;
          if (local_8 != (int *)0x0) goto joined_r0x0054c10d;
          uVar7 = uVar7 + 1;
          puVar3 = puVar3 + 1;
        } while (uVar7 < uVar10);
      }
      local_8 = (int *)0x0;
    }
joined_r0x0054c10d:
    while (piVar5 = local_8, local_14 != (int *)0x0) {
      local_18 = (int *)local_14[8];
      if (local_18 == (int *)0x0) {
        puVar3 = *(undefined4 **)(param_1[0x10f] + ((uint)local_c % (uint)param_1[0x10e]) * 4);
        if (puVar3 != (undefined4 *)0x0) {
          if (local_c == (int *)puVar3[1]) {
            *(undefined4 *)(param_1[0x10f] + ((uint)local_c % (uint)param_1[0x10e]) * 4) = *puVar3;
            (**(code **)(param_1[0x10d] + 8))(puVar3);
            (**(code **)(param_1[0x10d] + 0x10))(puVar3);
LAB_0054c1b7:
            param_1[0x110] = param_1[0x110] + -1;
          }
          else {
            for (puVar6 = (undefined4 *)*puVar3; puVar6 != (undefined4 *)0x0;
                puVar6 = (undefined4 *)*puVar6) {
              if (local_c == (int *)puVar6[1]) {
                *puVar3 = *puVar6;
                (**(code **)(param_1[0x10d] + 8))(puVar6);
                (**(code **)(param_1[0x10d] + 0x10))(puVar6);
                goto LAB_0054c1b7;
              }
              puVar3 = puVar6;
            }
          }
        }
      }
      else {
        FUN_00456e90(local_c,local_18);
      }
      FUN_004d9690(local_14,0x24);
      local_14 = local_18;
    }
  }
  FUN_0046d830();
  if ((int *)param_1[0x23d] != (int *)0x0) {
    for (puVar4 = (undefined *)(**(code **)(*(int *)param_1[0x23d] + 8))();
        puVar4 != (undefined *)0x0; puVar4 = *(undefined **)(puVar4 + 4)) {
      if (puVar4 == &DAT_00d6fe0c) {
        FUN_0046dde0(0);
        break;
      }
    }
  }
  if ((int *)param_1[5] != (int *)0x0) {
    for (puVar4 = (undefined *)(**(code **)(*(int *)param_1[5] + 8))(); puVar4 != (undefined *)0x0;
        puVar4 = *(undefined **)(puVar4 + 4)) {
      if (puVar4 == &DAT_00d6fe0c) {
        FUN_0046dde0(0);
        break;
      }
    }
  }
  if ((int *)param_1[6] != (int *)0x0) {
    for (puVar4 = (undefined *)(**(code **)(*(int *)param_1[6] + 8))(); puVar4 != (undefined *)0x0;
        puVar4 = *(undefined **)(puVar4 + 4)) {
      if (puVar4 == &DAT_00d6fe0c) {
        FUN_0046dde0(0);
        break;
      }
    }
  }
  FUN_0054b750();
  FUN_00550a50();
  FUN_005596e0();
  FUN_00560b30();
  FUN_00560b30();
  FUN_00560b30();
  FUN_00557af0(param_1);
  uVar10 = 0;
  puVar3 = local_10;
  if (param_1[0x1aa] != 0) {
    piVar5 = (int *)param_1[0x1ab];
    do {
      if (*piVar5 != 0) {
        local_8 = (int *)((int *)param_1[0x1ab])[uVar10];
        goto joined_r0x0054c2ea;
      }
      uVar10 = uVar10 + 1;
      piVar5 = piVar5 + 1;
    } while (uVar10 < (uint)param_1[0x1aa]);
  }
  local_8 = (int *)0x0;
joined_r0x0054c2ea:
  while (local_10 = puVar3, local_8 != (int *)0x0) {
    local_14 = (int *)0x0;
    FUN_005456a0(&local_8,&local_18,&local_14);
    piVar5 = local_14;
    puVar3 = local_10;
    if (local_14 != (int *)0x0) {
      uVar10 = 0;
      iVar8 = (**(code **)(*local_14 + 0x60))();
      if (iVar8 != 0) {
        do {
          iVar8 = (**(code **)(*piVar5 + 0x6c))(uVar10);
          if ((iVar8 != 0) && (piVar9 = *(int **)(iVar8 + 0x10), piVar9 != (int *)0x0)) {
            LOCK();
            iVar1 = piVar9[1] + -1;
            piVar9[1] = iVar1;
            UNLOCK();
            if (iVar1 == 0) {
              (**(code **)(*piVar9 + 4))();
            }
            *(undefined4 *)(iVar8 + 0x10) = 0;
          }
          uVar10 = uVar10 + 1;
          uVar7 = (**(code **)(*piVar5 + 0x60))();
        } while (uVar10 < uVar7);
      }
      iVar8 = (**(code **)(*piVar5 + 0x70))();
      if ((iVar8 != 0) && (piVar9 = *(int **)(iVar8 + 0x10), piVar9 != (int *)0x0)) {
        LOCK();
        iVar1 = piVar9[1] + -1;
        piVar9[1] = iVar1;
        UNLOCK();
        if (iVar1 == 0) {
          (**(code **)(*piVar9 + 4))();
        }
        *(undefined4 *)(iVar8 + 0x10) = 0;
      }
      LOCK();
      iVar8 = piVar5[1] + -1;
      piVar5[1] = iVar8;
      UNLOCK();
      puVar3 = local_10;
      if (iVar8 == 0) {
        (**(code **)(*piVar5 + 4))();
        puVar3 = local_10;
      }
    }
  }
  FUN_00560b30();
  uVar10 = 0;
  if (puVar3[0x24f] != 0) {
    piVar5 = (int *)puVar3[0x250];
    do {
      if (*piVar5 != 0) {
        piVar5 = (int *)((int *)puVar3[0x250])[uVar10];
        goto joined_r0x0054c3fa;
      }
      uVar10 = uVar10 + 1;
      piVar5 = piVar5 + 1;
    } while (uVar10 < (uint)puVar3[0x24f]);
  }
  piVar5 = (int *)0x0;
joined_r0x0054c3fa:
  do {
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)puVar3[0x1af];
      if (piVar5 != (int *)0x0) {
        LOCK();
        iVar8 = piVar5[1] + -1;
        piVar5[1] = iVar8;
        UNLOCK();
        if (iVar8 == 0) {
          (**(code **)(*piVar5 + 4))();
        }
        puVar3[0x1af] = 0;
      }
      if ((undefined4 *)puVar3[0x1b5] != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)puVar3[0x1b5])(1);
      }
      puVar3[0x1b5] = 0;
      if ((undefined4 *)puVar3[0x1b6] != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)puVar3[0x1b6])(1);
        puVar3[0x1b6] = 0;
      }
      if ((int *)puVar3[0x1b0] != (int *)0x0) {
        (**(code **)(*(int *)puVar3[0x1b0] + 8))(puVar3[0x1b1]);
        (**(code **)(*(int *)puVar3[0x1b0] + 8))(puVar3[0x1b2]);
        (**(code **)(*(int *)puVar3[0x1b0] + 8))(puVar3[0x1b3]);
        if ((undefined4 *)puVar3[0x1b0] != (undefined4 *)0x0) {
          (*(code *)**(undefined4 **)puVar3[0x1b0])(1);
        }
        puVar3[0x1b0] = 0;
      }
      if ((undefined4 *)puVar3[0x1b4] != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)puVar3[0x1b4])(1);
      }
      puVar3[0x1b4] = 0;
      if ((undefined4 *)puVar3[0x1b7] != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)puVar3[0x1b7])(1);
      }
      iVar8 = puVar3[0x1b8];
      puVar3[0x1b7] = 0;
      if (iVar8 != 0) {
        FUN_00556690();
        FUN_004d9690(iVar8,0x240);
      }
      piVar5 = (int *)puVar3[0x2b];
      puVar3[0x1b8] = 0;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 8))(piVar5);
        puVar3[0x2b] = 0;
      }
      FUN_004d96c0(puVar3[0x228],8);
      FUN_004d96c0(puVar3[0x229],0x10);
      FUN_004d96c0(puVar3[0x22a],8);
      FUN_004d98b0(puVar3[0x22c]);
      FUN_005458c0();
      FUN_00545930();
      FUN_00456620("NiPersistentSrcTextureRendererData");
      FUN_0047f600();
      puVar3[0x24e] = &PTR_FUN_00c71cb4;
      FUN_00560b30();
      puVar3[0x24e] = &PTR_FUN_00c46f58;
      FUN_00560b30();
      FUN_004d98b0(puVar3[0x250]);
      puVar3[0x24a] = &PTR_FUN_00c7301c;
      FUN_004d98b0(puVar3[0x24b]);
      puVar3[0x246] = &PTR_FUN_00c7301c;
      FUN_004d98b0(puVar3[0x247]);
      puVar3[0x242] = &PTR_FUN_00c7301c;
      FUN_004d98b0(puVar3[0x243]);
      puVar3[0x23e] = &PTR_FUN_00c7301c;
      FUN_004d98b0(puVar3[0x23f]);
      piVar5 = (int *)puVar3[0x23d];
      if (piVar5 != (int *)0x0) {
        LOCK();
        iVar8 = piVar5[1] + -1;
        piVar5[1] = iVar8;
        UNLOCK();
        if (iVar8 == 0) {
          (**(code **)(*piVar5 + 4))();
        }
      }
      piVar5 = (int *)puVar3[0x23c];
      if (piVar5 != (int *)0x0) {
        LOCK();
        iVar8 = piVar5[1] + -1;
        piVar5[1] = iVar8;
        UNLOCK();
        if (iVar8 == 0) {
          (**(code **)(*piVar5 + 4))();
        }
      }
      piVar5 = puVar3 + 0x1ca;
      *piVar5 = (int)&PTR_FUN_00c732b4;
      puVar6 = (undefined4 *)puVar3[0x1cb];
      while (puVar6 != (undefined4 *)0x0) {
        puVar2 = (undefined4 *)*puVar6;
        (**(code **)(*piVar5 + 8))(puVar6);
        puVar6 = puVar2;
      }
      puVar3[0x1cd] = 0;
      puVar3[0x1cb] = 0;
      puVar3[0x1cc] = 0;
      *piVar5 = (int)&PTR_FUN_00c4bb3c;
      piVar5 = puVar3 + 0x1c6;
      *piVar5 = (int)&PTR_FUN_00c56264;
      puVar6 = (undefined4 *)puVar3[0x1c7];
      while (puVar6 != (undefined4 *)0x0) {
        puVar2 = (undefined4 *)*puVar6;
        (**(code **)(*piVar5 + 8))(puVar6);
        puVar6 = puVar2;
      }
      puVar3[0x1c9] = 0;
      puVar3[0x1c7] = 0;
      puVar3[0x1c8] = 0;
      *piVar5 = (int)&PTR_FUN_00c4bb3c;
      piVar5 = (int *)puVar3[0x1c5];
      if (piVar5 != (int *)0x0) {
        LOCK();
        iVar8 = piVar5[1] + -1;
        piVar5[1] = iVar8;
        UNLOCK();
        if (iVar8 == 0) {
          (**(code **)(*piVar5 + 4))();
        }
      }
      puVar3[0x1c1] = &PTR_FUN_00c74624;
      FUN_00560b30();
      puVar3[0x1c1] = &PTR_FUN_00c46f58;
      FUN_00560b30();
      FUN_004d98b0(puVar3[0x1c3]);
      puVar3[0x1bd] = &PTR_FUN_00c74624;
      FUN_00560b30();
      puVar3[0x1bd] = &PTR_FUN_00c46f58;
      FUN_00560b30();
      FUN_004d98b0(puVar3[0x1bf]);
      puVar3[0x1b9] = &PTR_FUN_00c74624;
      FUN_00560b30();
      puVar3[0x1b9] = &PTR_FUN_00c46f58;
      FUN_00560b30();
      FUN_004d98b0(puVar3[0x1bb]);
      piVar5 = (int *)puVar3[0x1af];
      if (piVar5 != (int *)0x0) {
        LOCK();
        iVar8 = piVar5[1] + -1;
        piVar5[1] = iVar8;
        UNLOCK();
        if (iVar8 == 0) {
          (**(code **)(*piVar5 + 4))();
        }
      }
      puVar3[0x1a9] = &PTR_FUN_00c71ca0;
      FUN_00560b30();
      puVar3[0x1a9] = &PTR_FUN_00c4a2b8;
      FUN_00560b30();
      FUN_004d98b0(puVar3[0x1ab]);
      piVar5 = (int *)puVar3[0x1a6];
      if (piVar5 != (int *)0x0) {
        LOCK();
        iVar8 = piVar5[1] + -1;
        piVar5[1] = iVar8;
        UNLOCK();
        if (iVar8 == 0) {
          (**(code **)(*piVar5 + 4))();
        }
      }
      puVar6 = puVar3 + 0x1a5;
      iVar8 = 3;
      do {
        piVar5 = (int *)puVar6[-1];
        puVar6 = puVar6 + -1;
        if (piVar5 != (int *)0x0) {
          LOCK();
          iVar1 = piVar5[1] + -1;
          piVar5[1] = iVar1;
          UNLOCK();
          if (iVar1 == 0) {
            (**(code **)(*piVar5 + 4))();
          }
        }
        iVar8 = iVar8 + -1;
      } while (-1 < iVar8);
      piVar5 = (int *)puVar3[0x115];
      if (piVar5 != (int *)0x0) {
        LOCK();
        iVar8 = piVar5[1] + -1;
        piVar5[1] = iVar8;
        UNLOCK();
        if (iVar8 == 0) {
          (**(code **)(*piVar5 + 4))();
        }
      }
      puVar3[0x10d] = &PTR_FUN_00c74624;
      FUN_00560b30();
      puVar3[0x10d] = &PTR_FUN_00c46f58;
      FUN_00560b30();
      FUN_004d98b0(puVar3[0x10f]);
      FUN_0046cf30();
      return;
    }
    local_18 = (int *)piVar5[2];
    piVar9 = (int *)*piVar5;
    if (piVar9 == (int *)0x0) {
      uVar10 = puVar3[0x24f];
      uVar7 = (uint)piVar5[1] % uVar10 + 1;
      if (uVar7 < uVar10) {
        puVar6 = (undefined4 *)(puVar3[0x250] + uVar7 * 4);
        do {
          piVar9 = (int *)*puVar6;
          if (piVar9 != (int *)0x0) goto LAB_0054c446;
          uVar7 = uVar7 + 1;
          puVar6 = puVar6 + 1;
        } while (uVar7 < uVar10);
      }
      piVar9 = (int *)0x0;
    }
LAB_0054c446:
    FUN_004d9690(local_18,0x44);
    piVar5 = piVar9;
  } while( true );
}



// --- FUN_0054c890 @ 0054c890 (247 bytes) ---

undefined4 __fastcall FUN_0054c890(int param_1)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  
  cVar3 = FUN_0054b7d0();
  if (cVar3 != '\0') {
    FUN_00546b10();
    thunk_FUN_0054ce00();
    FUN_00556500();
    iVar4 = (**(code **)(**(int **)(param_1 + 0xac) + 0xa4))(*(int **)(param_1 + 0xac));
    if (iVar4 < 0) {
      return 0;
    }
    if (*(int *)(param_1 + 0x724) != 0) {
      do {
        piVar1 = *(int **)(param_1 + 0x71c);
        iVar4 = *piVar1;
        *(int *)(param_1 + 0x71c) = iVar4;
        if (iVar4 == 0) {
          *(undefined4 *)(param_1 + 0x720) = 0;
        }
        else {
          *(undefined4 *)(iVar4 + 4) = 0;
        }
        piVar2 = (int *)piVar1[2];
        if (piVar2 != (int *)0x0) {
          LOCK();
          piVar2[1] = piVar2[1] + 1;
          UNLOCK();
        }
        (**(code **)(*(int *)(param_1 + 0x718) + 8))(piVar1);
        *(int *)(param_1 + 0x724) = *(int *)(param_1 + 0x724) + -1;
        if (piVar2 != (int *)0x0) {
          LOCK();
          iVar4 = piVar2[1] + -1;
          piVar2[1] = iVar4;
          UNLOCK();
          if (iVar4 == 0) {
            (**(code **)(*piVar2 + 4))();
          }
        }
      } while (*(int *)(param_1 + 0x724) != 0);
    }
    *(undefined4 *)(param_1 + 0x974) = 0;
    *(undefined4 *)(param_1 + 0x978) = 0;
    *(undefined4 *)(param_1 + 0x97c) = 0;
    *(undefined4 *)(param_1 + 0x980) = 0;
    *(undefined4 *)(param_1 + 0x984) = 0;
    *(undefined4 *)(param_1 + 0x988) = 0;
    *(undefined4 *)(param_1 + 0x9a0) = 0;
    *(bool *)(param_1 + 0x1c) = *(int *)(param_1 + 0x18) == *(int *)(param_1 + 0x8f4);
  }
  return 1;
}



// --- FUN_0054c990 @ 0054c990 (414 bytes) ---

void __thiscall FUN_0054c990(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_50 [9];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c [16];
  undefined4 local_c;
  undefined4 local_8;
  
  if (((*(char *)(param_1 + 0x500) == '\0') && (param_2 != 0)) && (*(int *)(param_2 + 0x10) != 0)) {
    local_8 = *(undefined4 *)(param_1 + 0xc);
    local_c = *(undefined4 *)(param_1 + 0x10);
    if (*(int *)(param_1 + 0x6bc) == 0) {
      iVar1 = FUN_004d95b0(0x38);
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = FUN_0046be50();
      }
      FUN_0045c950(uVar2);
      iVar1 = FUN_004d95b0(0x20);
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_00473a10();
      }
      *(ushort *)(iVar1 + 0x1c) = *(ushort *)(iVar1 + 0x1c) & 0xffd7 | 0x10;
      FUN_0045b810(iVar1);
      iVar1 = FUN_004d95b0(0x24);
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_00485720();
      }
      *(uint *)(iVar1 + 0x1c) = *(uint *)(iVar1 + 0x1c) & 0xfffffeed | 0xed;
      FUN_0045b810(iVar1);
      iVar1 = FUN_004d95b0(0x20);
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_00473410();
      }
      *(ushort *)(iVar1 + 0x1c) = *(ushort *)(iVar1 + 0x1c) & 0xfffc;
      FUN_0045b810(iVar1);
    }
    FUN_0045b810(*(undefined4 *)(param_2 + 0x14));
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 0x6bc);
    *(undefined4 *)(param_1 + 0x10) = 0;
    (**(code **)(**(int **)(param_1 + 0x6c0) + 0x10))(*(undefined4 *)(param_1 + 0x6c4),param_2);
    FUN_0054b870(param_2);
    puVar3 = &DAT_00d38458;
    puVar4 = local_50;
    for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    local_20 = 0x3f800000;
    local_2c = DAT_00d6f920;
    local_28 = DAT_00d6f924;
    local_24 = DAT_00d6f928;
    FUN_00548ae0(0,0,0,local_50,local_1c,*(undefined4 *)(param_2 + 0x1c));
    FUN_0045b810(DAT_00d6f9c4);
    *(undefined4 *)(param_1 + 0xc) = local_8;
    *(undefined4 *)(param_1 + 0x10) = local_c;
  }
  return;
}



// --- FUN_0054cb30 @ 0054cb30 (9 bytes) ---

void FUN_0054cb30(void)

{
  FUN_0054b3b0();
  return;
}



// --- FUN_0054cb40 @ 0054cb40 (318 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
FUN_0054cb40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = FUN_00543760();
  if (iVar2 == -1) {
    _strncpy_s(&DAT_00d6fbd8,0x100,"Creation failed: Could not initialize DirectX9",0xff);
    FUN_006b45b0("NiDX9Renderer::Create> Invalid device ID specified - FAILING\n");
    return (undefined4 *)0x0;
  }
  local_8 = 0x10;
  local_c = 0x9b0;
  puVar3 = (undefined4 *)
           (**(code **)(*(int *)*DAT_00d70724 + 4))(&local_c,&local_8,1,1,0,0xffffffff,0);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_0054b8f0();
    *puVar3 = &PTR_FUN_00c72768;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00d72170);
  _DAT_00d72188 = GetCurrentThreadId();
  _DAT_00d7218c = _DAT_00d7218c + 1;
  cVar1 = FUN_00549ff0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       param_10,param_11,param_12,param_13,param_14);
  _DAT_00d7218c = _DAT_00d7218c + -1;
  if (_DAT_00d7218c == 0) {
    _DAT_00d72188 = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00d72170);
  if (cVar1 == '\0') {
    if (puVar3 != (undefined4 *)0x0) {
      (**(code **)*puVar3)(1);
    }
    return (undefined4 *)0x0;
  }
  FUN_00456620("NiPersistentSrcTextureRendererData");
  FUN_00456600("NiPersistentSrcTextureRendererData",&LAB_00563c60);
  return puVar3;
}



// --- FUN_0054cc80 @ 0054cc80 (38 bytes) ---

undefined4 __thiscall FUN_0054cc80(undefined4 param_1,byte param_2)

{
  FUN_0054bf30();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x9b0);
  }
  return param_1;
}



// --- FUN_0054ccb0 @ 0054ccb0 (31 bytes) ---

undefined1 __fastcall FUN_0054ccb0(int param_1)

{
  char cVar1;
  
  if (*(char *)(param_1 + 0x10) == '\0') {
    cVar1 = thunk_FUN_00550af0();
    if (cVar1 == '\0') {
      return 0;
    }
    FUN_00554af0();
  }
  return 1;
}



// --- FUN_0054ccd0 @ 0054ccd0 (19 bytes) ---

int __fastcall FUN_0054ccd0(int param_1)

{
  if (*(char *)(param_1 + 0x1c) != '\0') {
    FUN_00461ec0();
  }
  return param_1 + 0x20;
}



// --- FUN_0054ccf0 @ 0054ccf0 (51 bytes) ---

void FUN_0054ccf0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  (**(code **)(&DAT_00d7219c + *(int *)(param_1 + 0x154) * 4))
            (param_1 + 0x114,param_1 + 0x138,param_2,param_3,param_4);
  return;
}



// --- FUN_0054cd30 @ 0054cd30 (72 bytes) ---

void __thiscall FUN_0054cd30(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0xc0);
  iVar2 = *(int *)(param_1 + 0x1c);
  if (*(int *)(iVar2 + 0x568) != iVar1) {
    (**(code **)(**(int **)(iVar2 + 0x2238) + 0xe4))(*(int **)(iVar2 + 0x2238),0x89,iVar1);
    *(int *)(iVar2 + 0x568) = iVar1;
  }
  FUN_0054f230(param_2);
  return;
}



// --- FUN_0054cd80 @ 0054cd80 (113 bytes) ---

bool __thiscall FUN_0054cd80(int param_1,int param_2,int param_3)

{
  int local_10;
  int local_c;
  undefined1 local_5;
  
  if ((*(int *)(param_1 + 0x38) == 0) || (*(int *)(param_1 + 0x3c) == 0)) {
    return true;
  }
  if (*(int *)(*(int *)(param_1 + 0x3c) + 0x34) != 0) {
    FUN_00554520(0x13,&local_c,&local_5);
  }
  if (local_c != param_2) {
    return false;
  }
  if (*(int *)(*(int *)(param_1 + 0x3c) + 0x34) != 0) {
    FUN_00554520(0x14,&local_10,&local_5);
  }
  return local_10 == param_3;
}



// --- FUN_0054ce00 @ 0054ce00 (273 bytes) ---

void __fastcall FUN_0054ce00(int param_1)

{
  ushort uVar1;
  uint uVar2;
  
  uVar1 = 0;
  if (*(short *)(param_1 + 0x5a) != 0) {
    do {
      uVar2 = (uint)uVar1;
      uVar1 = uVar1 + 1;
      *(undefined4 *)(*(int *)(param_1 + 0x54) + uVar2 * 4) = 0;
    } while (uVar1 < *(ushort *)(param_1 + 0x5a));
  }
  *(undefined2 *)(param_1 + 0x5a) = 0;
  *(undefined2 *)(param_1 + 0x5c) = 0;
  uVar1 = 0;
  if (*(short *)(param_1 + 0x6a) != 0) {
    do {
      uVar2 = (uint)uVar1;
      uVar1 = uVar1 + 1;
      *(undefined4 *)(*(int *)(param_1 + 100) + uVar2 * 4) = 0;
    } while (uVar1 < *(ushort *)(param_1 + 0x6a));
  }
  *(undefined2 *)(param_1 + 0x6a) = 0;
  *(undefined2 *)(param_1 + 0x6c) = 0;
  uVar1 = 0;
  if (*(short *)(param_1 + 0x7a) != 0) {
    do {
      uVar2 = (uint)uVar1;
      uVar1 = uVar1 + 1;
      *(undefined4 *)(*(int *)(param_1 + 0x74) + uVar2 * 4) = 0;
    } while (uVar1 < *(ushort *)(param_1 + 0x7a));
  }
  *(undefined2 *)(param_1 + 0x7a) = 0;
  *(undefined2 *)(param_1 + 0x7c) = 0;
  uVar1 = 0;
  if (*(short *)(param_1 + 0x8a) != 0) {
    do {
      uVar2 = (uint)uVar1;
      uVar1 = uVar1 + 1;
      *(undefined4 *)(*(int *)(param_1 + 0x84) + uVar2 * 4) = 0;
    } while (uVar1 < *(ushort *)(param_1 + 0x8a));
  }
  *(undefined2 *)(param_1 + 0x8a) = 0;
  *(undefined2 *)(param_1 + 0x8c) = 0;
  uVar1 = 0;
  if (*(short *)(param_1 + 0x9a) != 0) {
    do {
      uVar2 = (uint)uVar1;
      uVar1 = uVar1 + 1;
      *(undefined4 *)(*(int *)(param_1 + 0x94) + uVar2 * 4) = 0;
    } while (uVar1 < *(ushort *)(param_1 + 0x9a));
  }
  *(undefined2 *)(param_1 + 0x9a) = 0;
  *(undefined2 *)(param_1 + 0x9c) = 0;
  uVar1 = 0;
  if (*(short *)(param_1 + 0xaa) != 0) {
    do {
      uVar2 = (uint)uVar1;
      uVar1 = uVar1 + 1;
      *(undefined4 *)(*(int *)(param_1 + 0xa4) + uVar2 * 4) = 0;
    } while (uVar1 < *(ushort *)(param_1 + 0xaa));
  }
  *(undefined2 *)(param_1 + 0xaa) = 0;
  *(undefined2 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  return;
}



// --- FUN_0054cf20 @ 0054cf20 (100 bytes) ---

void FUN_0054cf20(undefined4 *param_1,int param_2)

{
  *(undefined1 *)(param_2 + 0x62) = 1;
  FUN_005539a0(0x18,2,0);
  *(undefined4 *)(param_2 + 0x20) = *param_1;
  *(undefined4 *)(param_2 + 0x30) = param_1[1];
  *(undefined4 *)(param_2 + 0x40) = param_1[2];
  *(undefined4 *)(param_2 + 0x50) = 0;
  *(undefined4 *)(param_2 + 0x24) = param_1[3];
  *(undefined4 *)(param_2 + 0x34) = param_1[4];
  *(undefined4 *)(param_2 + 0x44) = param_1[5];
  *(undefined4 *)(param_2 + 0x54) = 0;
  *(undefined4 *)(param_2 + 0x58) = 0;
  *(undefined4 *)(param_2 + 0x48) = 0;
  *(undefined4 *)(param_2 + 0x38) = 0;
  *(undefined4 *)(param_2 + 0x28) = 0;
  *(undefined4 *)(param_2 + 0x5c) = 0;
  *(undefined4 *)(param_2 + 0x4c) = 0;
  *(undefined4 *)(param_2 + 0x3c) = 0;
  *(undefined4 *)(param_2 + 0x2c) = 0;
  return;
}



// --- FUN_0054cf90 @ 0054cf90 (16 bytes) ---

undefined4 __thiscall FUN_0054cf90(int param_1,int param_2)

{
  return *(undefined4 *)(*(int *)(param_1 + 0x54) + param_2 * 4);
}



// --- FUN_0054cfa0 @ 0054cfa0 (16 bytes) ---

undefined4 __thiscall FUN_0054cfa0(int param_1,int param_2)

{
  return *(undefined4 *)(*(int *)(param_1 + 100) + param_2 * 4);
}



// --- FUN_0054cfb0 @ 0054cfb0 (16 bytes) ---

undefined4 __thiscall FUN_0054cfb0(int param_1,int param_2)

{
  return *(undefined4 *)(*(int *)(param_1 + 0x74) + param_2 * 4);
}



// --- FUN_0054cfc0 @ 0054cfc0 (19 bytes) ---

undefined4 __thiscall FUN_0054cfc0(int param_1,int param_2)

{
  return *(undefined4 *)(*(int *)(param_1 + 0x84) + param_2 * 4);
}



// --- FUN_0054cfe0 @ 0054cfe0 (19 bytes) ---

undefined4 __thiscall FUN_0054cfe0(int param_1,int param_2)

{
  return *(undefined4 *)(*(int *)(param_1 + 0x94) + param_2 * 4);
}



// --- FUN_0054d000 @ 0054d000 (19 bytes) ---

undefined4 __thiscall FUN_0054d000(int param_1,int param_2)

{
  return *(undefined4 *)(*(int *)(param_1 + 0xa4) + param_2 * 4);
}



// --- FUN_0054d020 @ 0054d020 (5 bytes) ---

undefined2 __fastcall FUN_0054d020(int param_1)

{
  return *(undefined2 *)(param_1 + 0x5a);
}



// --- FUN_0054d030 @ 0054d030 (5 bytes) ---

undefined2 __fastcall FUN_0054d030(int param_1)

{
  return *(undefined2 *)(param_1 + 0x6a);
}



// --- FUN_0054d040 @ 0054d040 (5 bytes) ---

undefined2 __fastcall FUN_0054d040(int param_1)

{
  return *(undefined2 *)(param_1 + 0x7a);
}



// --- FUN_0054d050 @ 0054d050 (8 bytes) ---

undefined2 __fastcall FUN_0054d050(int param_1)

{
  return *(undefined2 *)(param_1 + 0x8a);
}



// --- FUN_0054d060 @ 0054d060 (8 bytes) ---

undefined2 __fastcall FUN_0054d060(int param_1)

{
  return *(undefined2 *)(param_1 + 0x9a);
}



// --- FUN_0054d070 @ 0054d070 (8 bytes) ---

undefined2 __fastcall FUN_0054d070(int param_1)

{
  return *(undefined2 *)(param_1 + 0xaa);
}



// --- FUN_0054d080 @ 0054d080 (134 bytes) ---

void __fastcall FUN_0054d080(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c72980;
  FUN_0054ce00();
  FUN_004d98b0(param_1[0x31]);
  param_1[0x28] = &PTR_FUN_00c7301c;
  FUN_004d98b0(param_1[0x29]);
  param_1[0x24] = &PTR_FUN_00c7301c;
  FUN_004d98b0(param_1[0x25]);
  param_1[0x20] = &PTR_FUN_00c7301c;
  FUN_004d98b0(param_1[0x21]);
  param_1[0x1c] = &PTR_FUN_00c7301c;
  FUN_004d98b0(param_1[0x1d]);
  param_1[0x18] = &PTR_FUN_00c7301c;
  FUN_004d98b0(param_1[0x19]);
  param_1[0x14] = &PTR_FUN_00c7301c;
  FUN_004d98b0(param_1[0x15]);
  FUN_005507e0();
  return;
}



// --- FUN_0054d120 @ 0054d120 (80 bytes) ---

void __thiscall FUN_0054d120(int param_1,int param_2)

{
  FUN_00558fc0(*(undefined4 *)(param_2 + 0x10));
  FUN_00556b30(*(undefined4 *)(param_2 + 0x14),*(undefined4 *)(*(int *)(param_2 + 0x10) + 0x28),
               *(undefined4 *)(*(int *)(param_2 + 0x10) + 0x2c));
  FUN_0054fc80(param_2);
  *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x568);
  return;
}



// --- FUN_0054d170 @ 0054d170 (523 bytes) ---

int * __thiscall FUN_0054d170(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  int *piVar5;
  int *local_8;
  
  if (param_1[0xf] != 0) {
    local_8 = param_1;
    cVar3 = FUN_00551860(1,param_2 != 0);
    if (cVar3 != '\0') {
      FUN_00553670(&local_8);
      piVar2 = local_8;
      FUN_005539a0(0x1c,1,0);
      if ((param_2 == 0) || (*(int *)(param_2 + 8) == 0)) {
        FUN_005539a0(1,2,0);
        FUN_005539a0(2,0,0);
        FUN_005539a0(3,1,0);
        if (*(char *)((int)param_1 + 0xb1) == '\0') {
          FUN_005539a0(4,3,0);
        }
        else {
          FUN_005539a0(4,2,0);
          *(undefined1 *)((int)param_1 + 0xb1) = 0;
        }
        FUN_005539a0(5,0,0);
        FUN_005539a0(6,1,0);
        if (param_1[0x2f] != 0) {
          param_1[0x2f] = param_1[0x2f] + -1;
        }
      }
      else {
        piVar2[3] = *(int *)(param_2 + 8);
        FUN_005539a0(0xb,param_3,0);
        FUN_005539a0(1,2,0);
        FUN_005539a0(2,2,0);
        FUN_005539a0(3,1,0);
        FUN_005539a0(4,3,0);
        FUN_005539a0(5,2,0);
        if (*(char *)((int)param_1 + 0xb1) == '\0') {
          FUN_005539a0(6,1,0);
        }
        else {
          FUN_005539a0(6,0,0);
          *(undefined1 *)((int)param_1 + 0xb1) = 0;
        }
        FUN_00552560(*(byte *)(param_2 + 5) & 0xf);
        FUN_00552500(*(ushort *)(param_2 + 4) >> 0xc & 3);
        if (*(int *)(param_2 + 0xc) == 0) {
          *(undefined1 *)((int)piVar2 + 0x62) = 0;
          FUN_005539a0(0x18,0,0);
          param_1[0x2f] = param_1[0x2f] + -1;
        }
        else {
          piVar5 = piVar2;
          uVar4 = FUN_0054ccd0(piVar2);
          FUN_0054cf20(uVar4,piVar5);
          param_1[0x2f] = param_1[0x2f] + -1;
        }
      }
      param_1[0x2e] = param_1[0x2e] + -1;
      FUN_00552100(*(undefined4 *)(param_1[0xf] + 0x18),piVar2);
      if (local_8 != (int *)0x0) {
        LOCK();
        iVar1 = local_8[1] + -1;
        local_8[1] = iVar1;
        UNLOCK();
        if (iVar1 == 0) {
          (**(code **)(*local_8 + 4))();
        }
      }
      return piVar2;
    }
  }
  return (int *)0x0;
}



// --- FUN_0054d380 @ 0054d380 (506 bytes) ---

int * __thiscall FUN_0054d380(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int *local_8;
  
  if (param_1[0xf] != 0) {
    local_8 = param_1;
    cVar3 = FUN_00551860(1,1);
    if (cVar3 != '\0') {
      FUN_00553670(&local_8);
      piVar2 = local_8;
      local_8[2] = *(int *)(param_1[0xf] + 0x18);
      iVar1 = *(int *)(param_2 + 8);
      local_8[3] = iVar1;
      FUN_005539a0(0xb,param_3,0);
      FUN_005539a0(1,param_1[0x34],0);
      FUN_005539a0(2,2,0);
      FUN_005539a0(3,1,0);
      FUN_005539a0(4,3,0);
      FUN_005539a0(5,2,0);
      if (*(char *)((int)param_1 + 0xb1) == '\0') {
        FUN_005539a0(6,1,0);
      }
      else {
        FUN_005539a0(6,0,0);
        *(undefined1 *)((int)param_1 + 0xb1) = 0;
      }
      if (iVar1 != 0) {
        FUN_00552560(*(byte *)(param_2 + 5) & 0xf);
        FUN_00552500(*(ushort *)(param_2 + 4) >> 0xc & 3);
        iVar1 = *(int *)(param_2 + 0xc);
        if (iVar1 == 0) {
          *(undefined1 *)((int)piVar2 + 0x62) = 0;
          FUN_005539a0(0x18,0,0);
        }
        else {
          if (*(char *)(iVar1 + 0x1c) != '\0') {
            FUN_00461ec0();
          }
          FUN_0054cf20(iVar1 + 0x20,piVar2);
        }
        FUN_005539a0(7,*(undefined4 *)(param_2 + 0x18),0);
        FUN_005539a0(8,*(undefined4 *)(param_2 + 0x1c),0);
        FUN_005539a0(9,*(undefined4 *)(param_2 + 0x20),0);
        FUN_005539a0(10,*(undefined4 *)(param_2 + 0x24),0);
        FUN_005539a0(0x16,*(undefined4 *)(param_2 + 0x10),0);
        FUN_005539a0(0x17,*(undefined4 *)(param_2 + 0x14),0);
      }
      param_1[0x2e] = param_1[0x2e] + -1;
      param_1[0x2f] = param_1[0x2f] + -1;
      FUN_00552100(*(undefined4 *)(param_1[0xf] + 0x18),piVar2);
      if (local_8 != (int *)0x0) {
        LOCK();
        iVar1 = local_8[1] + -1;
        local_8[1] = iVar1;
        UNLOCK();
        if (iVar1 == 0) {
          (**(code **)(*local_8 + 4))();
        }
      }
      return piVar2;
    }
  }
  return (int *)0x0;
}



// --- FUN_0054d580 @ 0054d580 (338 bytes) ---

int * __thiscall FUN_0054d580(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int *local_8;
  
  if (param_1[0xf] != 0) {
    local_8 = param_1;
    cVar3 = FUN_00551860(1,1);
    if (cVar3 != '\0') {
      FUN_00553670(&local_8);
      piVar2 = local_8;
      local_8[2] = *(int *)(param_1[0xf] + 0x18);
      local_8[3] = *(int *)(param_2 + 0x144);
      FUN_005539a0(0xb,1,0);
      FUN_005539a0(1,2,0);
      FUN_005539a0(2,2,0);
      FUN_005539a0(3,1,0);
      FUN_005539a0(4,3,0);
      FUN_005539a0(5,2,0);
      if (*(char *)((int)param_1 + 0xb1) == '\0') {
        FUN_005539a0(6,1,0);
      }
      else {
        FUN_005539a0(6,0,0);
        *(undefined1 *)((int)param_1 + 0xb1) = 0;
      }
      (**(code **)(&DAT_00d7219c + *(int *)(param_2 + 0x154) * 4))
                (param_2 + 0x114,param_2 + 0x138,piVar2,0,param_1[6]);
      FUN_00552560(*(undefined4 *)(param_2 + 0x148));
      FUN_00552500(*(undefined4 *)(param_2 + 0x14c));
      param_1[0x2e] = param_1[0x2e] + -1;
      param_1[0x2f] = param_1[0x2f] + -1;
      FUN_00552100(*(undefined4 *)(param_1[0xf] + 0x18),piVar2);
      if (local_8 != (int *)0x0) {
        LOCK();
        iVar1 = local_8[1] + -1;
        local_8[1] = iVar1;
        UNLOCK();
        if (iVar1 == 0) {
          (**(code **)(*local_8 + 4))();
        }
      }
      return piVar2;
    }
  }
  return (int *)0x0;
}



// --- FUN_0054d6e0 @ 0054d6e0 (485 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __thiscall FUN_0054d6e0(int *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int *piVar6;
  char cVar7;
  int *local_8;
  
  if (param_1[0xf] != 0) {
    local_8 = param_1;
    cVar7 = FUN_00551860(1,1);
    if (cVar7 != '\0') {
      FUN_00553670(&local_8);
      piVar6 = local_8;
      local_8[2] = *(int *)(param_1[0xf] + 0x18);
      local_8[3] = *(int *)(param_1[6] + 0x714);
      FUN_005539a0(0xb,0x20000,0);
      *(undefined1 *)((int)piVar6 + 0x62) = 1;
      FUN_005539a0(0x18,2,0);
      FUN_005539a0(1,4,0);
      FUN_005539a0(2,2,0);
      FUN_005539a0(3,1,0);
      FUN_005539a0(4,3,0);
      FUN_005539a0(5,2,0);
      if (*(char *)((int)param_1 + 0xb1) == '\0') {
        FUN_005539a0(6,1,0);
      }
      else {
        FUN_005539a0(6,0,0);
        *(undefined1 *)((int)param_1 + 0xb1) = 0;
      }
      FUN_00552560(0);
      FUN_00552500(0);
      fVar1 = *(float *)(param_2 + 0x16c);
      if (*(int *)(param_2 + 0x150) == 1) {
        fVar1 = -fVar1;
        fVar2 = -*(float *)(param_2 + 0x170);
        fVar3 = -*(float *)(param_2 + 0x174);
        fVar4 = -*(float *)(param_2 + 0x178);
      }
      else {
        fVar2 = *(float *)(param_2 + 0x170);
        fVar3 = *(float *)(param_2 + 0x174);
        fVar4 = *(float *)(param_2 + 0x178);
      }
      iVar5 = param_1[6];
      piVar6[8] = (int)(*(float *)(iVar5 + 0x860) * fVar1 +
                       *(float *)(iVar5 + 0x864) * fVar2 + *(float *)(iVar5 + 0x868) * fVar3);
      piVar6[0xc] = (int)(*(float *)(iVar5 + 0x870) * fVar1 +
                         *(float *)(iVar5 + 0x874) * fVar2 + *(float *)(iVar5 + 0x878) * fVar3);
      piVar6[0x10] = (int)(*(float *)(iVar5 + 0x880) * fVar1 +
                          *(float *)(iVar5 + 0x884) * fVar2 + *(float *)(iVar5 + 0x888) * fVar3);
      piVar6[0x14] = (int)((*(float *)(iVar5 + 0x898) * fVar3 + *(float *)(iVar5 + 0x894) * fVar2 +
                            *(float *)(iVar5 + 0x890) * fVar1 + _DAT_00c468a4) - fVar4);
      param_1[0x2e] = param_1[0x2e] + -1;
      param_1[0x2f] = param_1[0x2f] + -1;
      FUN_00552100(*(undefined4 *)(param_1[0xf] + 0x18),piVar6);
      if (local_8 != (int *)0x0) {
        LOCK();
        iVar5 = local_8[1] + -1;
        local_8[1] = iVar5;
        UNLOCK();
        if (iVar5 == 0) {
          (**(code **)(*local_8 + 4))();
        }
      }
      return piVar6;
    }
  }
  return (int *)0x0;
}



// --- FUN_0054d8e0 @ 0054d8e0 (83 bytes) ---

uint * FUN_0054d8e0(uint param_1)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  
  uVar2 = -(uint)((int)((ulonglong)param_1 * 4 >> 0x20) != 0) | (uint)((ulonglong)param_1 * 4);
  puVar1 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar2) | uVar2 + 4);
  if (puVar1 == (uint *)0x0) {
    return (uint *)0x0;
  }
  *puVar1 = param_1;
  puVar3 = puVar1 + 1;
  if (-1 < (int)(param_1 - 1)) {
    for (; param_1 != 0; param_1 = param_1 - 1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
  }
  return puVar1 + 1;
}



