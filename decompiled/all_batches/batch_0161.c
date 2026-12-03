// === GrandFantasia.exe FULL DECOMPILE batch_0161.c (funcs 6401..6440 / 52225) ===

// --- FUN_00578e20 @ 00578e20 (107 bytes) ---

undefined4 FUN_00578e20(uint param_1)

{
  if (param_1 < 0x40001001) {
    if ((param_1 == 0x40001000) || (param_1 == 0x40000001)) {
      return 0;
    }
    if (param_1 == 0x40000002) {
switchD_00578e55_caseD_40001001:
      return 1;
    }
    if (param_1 == 0x40000003) {
      return 2;
    }
  }
  else {
    switch(param_1) {
    case 0x40001001:
      goto switchD_00578e55_caseD_40001001;
    case 0x40001002:
      return 2;
    case 0x40001003:
      return 3;
    case 0x40001004:
      return 4;
    case 0x40001005:
      return 5;
    case 0x40001006:
      return 6;
    case 0x40001007:
      return 7;
    }
  }
  return 0xffffffff;
}



// --- FUN_00578eb0 @ 00578eb0 (77 bytes) ---

uint FUN_00578eb0(uint param_1)

{
  uint uVar1;
  
  if ((param_1 & 0x10000000) != 0) {
    uVar1 = FUN_00578d10(param_1);
    return uVar1;
  }
  if ((param_1 & 0x40000000) != 0) {
    uVar1 = FUN_00578e20(param_1);
    return uVar1;
  }
  if (((param_1 & 0x20000000) != 0) && ((param_1 & 0x20010000) != 0x20010000)) {
    return param_1 & 0xdfffffff;
  }
  return 0xffffffff;
}



// --- FUN_00578f00 @ 00578f00 (75 bytes) ---

undefined4 __thiscall FUN_00578f00(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (param_2 == 1) {
    uVar1 = (**(code **)(*param_1 + 0x20))();
    return uVar1;
  }
  if (param_2 != 2) {
    if (param_2 != 3) {
      param_1[2] = -0x7ffffffc;
      return 0;
    }
    uVar1 = (**(code **)(*param_1 + 0x18))(param_3,param_4);
    return uVar1;
  }
  uVar1 = (**(code **)(*param_1 + 0x1c))();
  return uVar1;
}



// --- FUN_00578f70 @ 00578f70 (55 bytes) ---

void __fastcall FUN_00578f70(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)param_1[1];
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    (**(code **)(*param_1 + 8))(puVar2);
    puVar2 = puVar1;
  }
  param_1[3] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}



// --- FUN_00578fb0 @ 00578fb0 (35 bytes) ---

void __thiscall FUN_00578fb0(int *param_1,int param_2)

{
  if (param_2 == 0) {
    return;
  }
  (**(code **)(*param_1 + 0x18))(*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10));
  return;
}



// --- FUN_00578ff0 @ 00578ff0 (62 bytes) ---

void __thiscall FUN_00578ff0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x70))();
  while ((iVar1 != 0 && ((*(int *)(iVar1 + 0xc) != param_2 || (*(int *)(iVar1 + 0x10) != param_3))))
        ) {
    iVar1 = (**(code **)(*param_1 + 0x74))();
  }
  return;
}



// --- FUN_00579030 @ 00579030 (312 bytes) ---

void __fastcall FUN_00579030(int param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  if (((*(int *)(param_1 + 0x40) != 0) && (iVar2 = *(int *)(param_1 + 0x44), iVar2 != 0)) &&
     (uVar3 = *(uint *)(*(int *)(param_1 + 0x40) + 0x10), uVar3 != DAT_00d72650)) {
    uVar4 = DAT_00d72650 ^ uVar3;
    if ((uVar4 & 1) != 0) {
      if ((uVar3 & 1) == 0) {
        *(uint *)(iVar2 + 0x10) = *(uint *)(iVar2 + 0x10) & 0xfffffeff;
      }
      else {
        *(uint *)(iVar2 + 0x10) = *(uint *)(iVar2 + 0x10) | 0x100;
      }
    }
    if ((uVar4 & 2) != 0) {
      if ((uVar3 & 2) == 0) {
        puVar1 = (uint *)(*(int *)(param_1 + 0x44) + 0x10);
        *puVar1 = *puVar1 & 0xfffffdff;
      }
      else {
        puVar1 = (uint *)(*(int *)(param_1 + 0x44) + 0x10);
        *puVar1 = *puVar1 | 0x200;
      }
    }
    if ((uVar4 & 4) != 0) {
      if ((uVar3 & 4) == 0) {
        puVar1 = (uint *)(*(int *)(param_1 + 0x44) + 0x10);
        *puVar1 = *puVar1 & 0xfffffbff;
      }
      else {
        puVar1 = (uint *)(*(int *)(param_1 + 0x44) + 0x10);
        *puVar1 = *puVar1 | 0x400;
      }
    }
    if ((uVar4 & 8) != 0) {
      if ((uVar3 & 8) == 0) {
        puVar1 = (uint *)(*(int *)(param_1 + 0x44) + 0x10);
        *puVar1 = *puVar1 & 0xfffff7ff;
      }
      else {
        puVar1 = (uint *)(*(int *)(param_1 + 0x44) + 0x10);
        *puVar1 = *puVar1 | 0x800;
      }
    }
    if ((uVar4 & 0x10) != 0) {
      if ((uVar3 & 0x10) == 0) {
        puVar1 = (uint *)(*(int *)(param_1 + 0x44) + 0x10);
        *puVar1 = *puVar1 & 0xffffefff;
      }
      else {
        puVar1 = (uint *)(*(int *)(param_1 + 0x44) + 0x10);
        *puVar1 = *puVar1 | 0x1000;
      }
    }
    if ((uVar4 & 0x20) != 0) {
      if ((uVar3 & 0x20) == 0) {
        puVar1 = (uint *)(*(int *)(param_1 + 0x44) + 0x10);
        *puVar1 = *puVar1 & 0xffffdfff;
      }
      else {
        puVar1 = (uint *)(*(int *)(param_1 + 0x44) + 0x10);
        *puVar1 = *puVar1 | 0x2000;
      }
    }
    if ((uVar4 & 0x40) != 0) {
      if ((uVar3 & 0x40) == 0) {
        puVar1 = (uint *)(*(int *)(param_1 + 0x44) + 0x10);
        *puVar1 = *puVar1 & 0xffffbfff;
      }
      else {
        puVar1 = (uint *)(*(int *)(param_1 + 0x44) + 0x10);
        *puVar1 = *puVar1 | 0x4000;
      }
    }
    if ((char)uVar4 < '\0') {
      if ((char)uVar3 < '\0') {
        puVar1 = (uint *)(*(int *)(param_1 + 0x44) + 0x10);
        *puVar1 = *puVar1 | 0x8000;
      }
      else {
        puVar1 = (uint *)(*(int *)(param_1 + 0x44) + 0x10);
        *puVar1 = *puVar1 & 0xffff7fff;
      }
    }
    DAT_00d72650 = uVar3;
    if ((uVar4 & 0x100) != 0) {
      if ((uVar3 & 0x100) != 0) {
        puVar1 = (uint *)(*(int *)(param_1 + 0x44) + 0x10);
        *puVar1 = *puVar1 | 0x10000;
        return;
      }
      puVar1 = (uint *)(*(int *)(param_1 + 0x44) + 0x10);
      *puVar1 = *puVar1 & 0xfffeffff;
    }
  }
  return;
}



// --- FUN_00579170 @ 00579170 (125 bytes) ---

uint * FUN_00579170(uint param_1)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  
  if (param_1 == 0) {
    puVar1 = (uint *)FUN_00401370(4);
  }
  else {
    uVar2 = -(uint)((int)((ulonglong)param_1 * 0x1c >> 0x20) != 0) |
            (uint)((ulonglong)param_1 * 0x1c);
    puVar1 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar2) | uVar2 + 4);
  }
  if (puVar1 == (uint *)0x0) {
    puVar1 = (uint *)0x0;
  }
  else {
    *puVar1 = param_1;
    puVar1 = puVar1 + 1;
    iVar4 = param_1 - 1;
    puVar3 = puVar1;
    if (-1 < iVar4) {
      do {
        *puVar3 = (uint)NiActionData::vftable;
        puVar3[1] = 0;
        puVar3[2] = 0xffffffff;
        puVar3[3] = 0;
        puVar3[4] = 0;
        puVar3[5] = 0;
        puVar3[6] = 0;
        iVar4 = iVar4 + -1;
        puVar3 = puVar3 + 7;
      } while (-1 < iVar4);
      return puVar1;
    }
  }
  return puVar1;
}



// --- FUN_005791f0 @ 005791f0 (75 bytes) ---

int * __thiscall FUN_005791f0(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = *piVar1;
  param_1[1] = iVar2;
  if (iVar2 == 0) {
    param_1[2] = 0;
  }
  else {
    *(undefined4 *)(iVar2 + 4) = 0;
  }
  iVar2 = piVar1[2];
  *param_2 = iVar2;
  if (iVar2 != 0) {
    LOCK();
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    UNLOCK();
  }
  (**(code **)(*param_1 + 8))(piVar1);
  param_1[3] = param_1[3] + -1;
  return param_2;
}



// --- FUN_00579240 @ 00579240 (81 bytes) ---

int * __thiscall FUN_00579240(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar1 = param_1[2];
  puVar2 = *(undefined4 **)(iVar1 + 4);
  param_1[2] = (int)puVar2;
  if (puVar2 == (undefined4 *)0x0) {
    param_1[1] = 0;
  }
  else {
    *puVar2 = 0;
  }
  iVar3 = *(int *)(iVar1 + 8);
  *param_2 = iVar3;
  if (iVar3 != 0) {
    LOCK();
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    UNLOCK();
  }
  (**(code **)(*param_1 + 8))(iVar1);
  param_1[3] = param_1[3] + -1;
  return param_2;
}



// --- FUN_005792a0 @ 005792a0 (167 bytes) ---

undefined4 __thiscall FUN_005792a0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0x40) == param_2) {
    piVar3 = *(int **)(param_1 + 0x40);
    if (piVar3 != (int *)0x0) {
      LOCK();
      iVar4 = piVar3[1] + -1;
      piVar3[1] = iVar4;
      UNLOCK();
      if (iVar4 == 0) {
        (**(code **)(*piVar3 + 4))();
      }
      *(undefined4 *)(param_1 + 0x40) = 0;
      return 0;
    }
  }
  else if (*(int *)(param_1 + 0x44) == param_2) {
    piVar3 = *(int **)(param_1 + 0x44);
    if (piVar3 != (int *)0x0) {
      LOCK();
      iVar4 = piVar3[1] + -1;
      piVar3[1] = iVar4;
      UNLOCK();
      if (iVar4 == 0) {
        (**(code **)(*piVar3 + 4))();
      }
      *(undefined4 *)(param_1 + 0x44) = 0;
      return 0;
    }
  }
  else {
    piVar3 = (int *)(param_1 + 0x48);
    iVar4 = 8;
    do {
      if ((*piVar3 == param_2) && (piVar1 = (int *)*piVar3, piVar1 != (int *)0x0)) {
        LOCK();
        iVar2 = piVar1[1] + -1;
        piVar1[1] = iVar2;
        UNLOCK();
        if (iVar2 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
        *piVar3 = 0;
      }
      piVar3 = piVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return 0;
}



// --- FUN_00579350 @ 00579350 (140 bytes) ---

undefined4 __fastcall FUN_00579350(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  uVar3 = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  bVar1 = false;
  if (*(int **)(param_1 + 0x40) != (int *)0x0) {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x40) + 0xc))();
    if (iVar2 == -0x7ffffffa) {
      bVar1 = true;
    }
    else {
      FUN_00579030();
    }
  }
  if (*(int **)(param_1 + 0x44) != (int *)0x0) {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x44) + 0xc))();
    if (iVar2 == -0x7ffffffa) {
      bVar1 = true;
    }
  }
  piVar4 = (int *)(param_1 + 0x48);
  do {
    if ((int *)*piVar4 != (int *)0x0) {
      iVar2 = (**(code **)(*(int *)*piVar4 + 0xc))();
      if (iVar2 == -0x7ffffffa) {
        bVar1 = true;
      }
    }
    uVar3 = uVar3 + 1;
    piVar4 = piVar4 + 1;
  } while (uVar3 < 8);
  if (bVar1) {
    *(undefined4 *)(param_1 + 8) = 0x80000006;
  }
  return *(undefined4 *)(param_1 + 8);
}



// --- FUN_005793e0 @ 005793e0 (143 bytes) ---

undefined4 __fastcall FUN_005793e0(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  uVar4 = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  bVar1 = false;
  if (*(int **)(param_1 + 0x40) != (int *)0x0) {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x40) + 0x10))(param_1);
    if (iVar2 == -0x7ffffffa) {
      bVar1 = true;
    }
    else {
      FUN_00579030();
    }
  }
  if (*(int **)(param_1 + 0x44) != (int *)0x0) {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x44) + 0x10))(param_1);
    if (iVar2 == -0x7ffffffa) {
      bVar1 = true;
    }
  }
  piVar3 = (int *)(param_1 + 0x48);
  do {
    if ((int *)*piVar3 != (int *)0x0) {
      iVar2 = (**(code **)(*(int *)*piVar3 + 0x10))(param_1);
      if (iVar2 == -0x7ffffffa) {
        bVar1 = true;
      }
    }
    uVar4 = uVar4 + 1;
    piVar3 = piVar3 + 1;
  } while (uVar4 < 8);
  if (bVar1) {
    *(undefined4 *)(param_1 + 8) = 0x80000006;
  }
  return *(undefined4 *)(param_1 + 8);
}



// --- FUN_00579470 @ 00579470 (162 bytes) ---

void __fastcall FUN_00579470(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  
  piVar6 = *(int **)(param_1 + 0x40);
  if (piVar6 != (int *)0x0) {
    LOCK();
    iVar5 = piVar6[1] + -1;
    piVar6[1] = iVar5;
    UNLOCK();
    if (iVar5 == 0) {
      (**(code **)(*piVar6 + 4))();
    }
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  piVar6 = *(int **)(param_1 + 0x44);
  if (piVar6 != (int *)0x0) {
    LOCK();
    iVar5 = piVar6[1] + -1;
    piVar6[1] = iVar5;
    UNLOCK();
    if (iVar5 == 0) {
      (**(code **)(*piVar6 + 4))();
    }
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  piVar6 = (int *)(param_1 + 0x48);
  iVar5 = 8;
  do {
    piVar1 = (int *)*piVar6;
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar3 = piVar1[1] + -1;
      piVar1[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
      *piVar6 = 0;
    }
    piVar6 = piVar6 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  puVar4 = *(undefined4 **)(param_1 + 0x30);
  while (puVar4 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar4;
    (**(code **)(*(int *)(param_1 + 0x2c) + 8))(puVar4);
    puVar4 = puVar2;
  }
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  return;
}



// --- FUN_00579520 @ 00579520 (278 bytes) ---

undefined4 __fastcall FUN_00579520(int param_1)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint local_c;
  
  if (*(int *)(param_1 + 0x40) == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x68) != 0) {
    FUN_0057be90();
    uVar6 = (uint)*(ushort *)(*(int *)(param_1 + 0x68) + 0x20);
    uVar3 = 0;
    if (uVar6 != 0) {
      local_c = 0;
      if (uVar6 != 0) {
        do {
          iVar4 = FUN_0057bd30(local_c);
          if ((iVar4 != 0) && (uVar1 = *(uint *)(iVar4 + 0x10), (uVar1 & 0x20000000) != 0)) {
            if ((uVar1 & 0x20010000) == 0x20010000) {
              *(undefined4 *)(iVar4 + 0x38) = 6;
            }
            else {
              iVar5 = **(int **)(param_1 + 0x40);
              uVar3 = FUN_00578eb0(uVar1,uVar1,*(uint *)(iVar4 + 0x14) >> 9 & 0xffffff01,
                                   *(undefined4 *)(iVar4 + 0x28),0,0,0);
              cVar2 = (**(code **)(iVar5 + 0x20))(uVar3);
              if (cVar2 == '\0') {
                iVar5 = (**(code **)(**(int **)(param_1 + 0x40) + 0x24))(iVar4);
                if (iVar5 == 0) {
                  *(undefined4 *)(iVar4 + 0x38) = 2;
                  uVar3 = FUN_00578eb0(uVar1);
                  *(undefined4 *)(iVar4 + 0x34) = uVar3;
                }
                else {
                  *(int *)(param_1 + 8) = iVar5;
                  *(undefined4 *)(iVar4 + 0x38) = 4;
                }
              }
              else {
                *(undefined4 *)(param_1 + 8) = 0x80000014;
              }
            }
          }
          local_c = local_c + 1;
        } while (local_c < uVar6);
      }
      uVar3 = *(undefined4 *)(param_1 + 8);
    }
    return uVar3;
  }
  return 0x8000000f;
}



// --- FUN_00579640 @ 00579640 (358 bytes) ---

undefined4 __fastcall FUN_00579640(int param_1)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint local_c;
  
  if (*(int *)(param_1 + 0x44) == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x68) != 0) {
    FUN_0057be90();
    uVar6 = (uint)*(ushort *)(*(int *)(param_1 + 0x68) + 0x20);
    uVar3 = 0;
    if (uVar6 != 0) {
      local_c = 0;
      if (uVar6 != 0) {
        do {
          iVar4 = FUN_0057bd30(local_c);
          if ((iVar4 != 0) && (uVar1 = *(uint *)(iVar4 + 0x10), (uVar1 & 0x40000000) != 0)) {
            if ((uVar1 < 0x40001008) &&
               ((0x40000fff < uVar1 || ((0x40000000 < uVar1 && (uVar1 < 0x40000004)))))) {
              iVar5 = **(int **)(param_1 + 0x44);
              uVar3 = FUN_00578eb0(uVar1,uVar1,*(uint *)(iVar4 + 0x14) >> 9 & 0xffffff01,
                                   *(undefined4 *)(iVar4 + 0x2c),0,0,0);
              cVar2 = (**(code **)(iVar5 + 0x20))(uVar3);
              if (cVar2 == '\0') {
                iVar5 = (**(code **)(**(int **)(param_1 + 0x44) + 0x24))(iVar4);
                if (iVar5 == 0) {
                  *(undefined4 *)(iVar4 + 0x38) = 2;
                  uVar3 = FUN_00578eb0(uVar1);
                  *(undefined4 *)(iVar4 + 0x34) = uVar3;
                }
                else {
                  *(int *)(param_1 + 8) = iVar5;
                  *(undefined4 *)(iVar4 + 0x38) = 4;
                }
              }
              else {
                *(undefined4 *)(param_1 + 8) = 0x80000014;
              }
            }
            else if (((uVar1 & 0x40010100) == 0x40010100) ||
                    ((((uVar1 & 0x40010001) == 0x40010001 || ((uVar1 & 0x40010002) == 0x40010002))
                     || ((uVar1 & 0x40010003) == 0x40010003)))) {
              *(undefined4 *)(iVar4 + 0x38) = 6;
            }
          }
          local_c = local_c + 1;
        } while (local_c < uVar6);
      }
      uVar3 = *(undefined4 *)(param_1 + 8);
    }
    return uVar3;
  }
  return 0x8000000f;
}



// --- FUN_005797b0 @ 005797b0 (364 bytes) ---

undefined4 __thiscall FUN_005797b0(int param_1,int *param_2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  
  piVar2 = param_2;
  if (param_2 == (int *)0x0) {
    return 0x80000002;
  }
  if (*(int *)(param_1 + 0x68) != 0) {
    FUN_0057be90();
    uVar3 = (uint)*(ushort *)(*(int *)(param_1 + 0x68) + 0x20);
    if ((uVar3 != 0) && (param_2 = (int *)0x0, uVar3 != 0)) {
      do {
        iVar4 = FUN_0057bd30(param_2);
        if ((iVar4 != 0) && (uVar1 = *(uint *)(iVar4 + 0x10), (uVar1 & 0x10000000) != 0)) {
          if ((uVar1 < 0x10000110) &&
             ((0x100000ff < uVar1 || ((0x10000000 < uVar1 && (uVar1 < 0x10000009)))))) {
            uVar5 = FUN_00578eb0(uVar1);
            *(undefined4 *)(iVar4 + 0x34) = uVar5;
            iVar4 = (**(code **)(*piVar2 + 0x24))(iVar4);
            if (iVar4 != 0) {
              *(int *)(param_1 + 8) = iVar4;
            }
          }
          else if (((uVar1 & 0x10010100) == 0x10010100) ||
                  ((((((uVar1 & 0x10010000) == 0x10010000 || ((uVar1 & 0x10010001) == 0x10010001))
                     || ((uVar1 & 0x10010002) == 0x10010002)) ||
                    (((uVar1 & 0x10010003) == 0x10010003 || ((uVar1 & 0x10001004) == 0x10001004))))
                   || (((uVar1 & 0x10001005) == 0x10001005 ||
                       (((uVar1 & 0x10001006) == 0x10001006 || ((uVar1 & 0x10001007) == 0x10001007))
                       )))))) {
            *(undefined4 *)(iVar4 + 0x38) = 6;
          }
        }
        param_2 = (int *)((int)param_2 + 1);
      } while (param_2 < uVar3);
    }
    return 0;
  }
  return 0x8000000f;
}



// --- FUN_00579920 @ 00579920 (168 bytes) ---

int * __thiscall FUN_00579920(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar1 = (int *)*param_3;
  if (piVar1 == (int *)param_1[1]) {
    *param_3 = *piVar1;
    FUN_005791f0(param_2);
    return param_2;
  }
  if (piVar1 == (int *)param_1[2]) {
    *param_3 = 0;
    FUN_00579240(param_2);
    return param_2;
  }
  piVar2 = (int *)piVar1[1];
  iVar3 = *piVar1;
  *param_3 = iVar3;
  if (piVar2 != (int *)0x0) {
    *piVar2 = iVar3;
  }
  if (iVar3 != 0) {
    *(int **)(iVar3 + 4) = piVar2;
  }
  piVar2 = (int *)piVar1[2];
  if (piVar2 != (int *)0x0) {
    LOCK();
    piVar2[1] = piVar2[1] + 1;
    UNLOCK();
  }
  (**(code **)(*param_1 + 8))(piVar1);
  param_1[3] = param_1[3] + -1;
  *param_2 = (int)piVar2;
  if (piVar2 != (int *)0x0) {
    piVar1 = piVar2 + 1;
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    LOCK();
    iVar3 = *piVar1;
    *piVar1 = iVar3 + -1;
    UNLOCK();
    if (iVar3 + -1 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  return param_2;
}



// --- FUN_005799d0 @ 005799d0 (298 bytes) ---

undefined4 * __fastcall FUN_005799d0(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int local_c;
  
  *param_1 = NiRefObject::vftable;
  param_1[1] = 0;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + 1;
  UNLOCK();
  *param_1 = &PTR_FUN_00c75188;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0xffffff9c;
  param_1[9] = 100;
  *(undefined1 *)(param_1 + 10) = 0;
  param_1[0xe] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xb] = &PTR_FUN_00cb4d9c;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  piVar5 = param_1 + 0x12;
  *piVar5 = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1f] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1c] = &PTR_FUN_00c732b4;
  param_1[0x20] = 0;
  local_c = 8;
  do {
    piVar1 = (int *)*piVar5;
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar3 = piVar1[1] + -1;
      piVar1[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
      *piVar5 = 0;
    }
    piVar5 = piVar5 + 1;
    local_c = local_c + -1;
  } while (local_c != 0);
  puVar4 = (undefined4 *)param_1[0x1d];
  while (puVar4 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar4;
    (**(code **)(param_1[0x1c] + 8))(puVar4);
    puVar4 = puVar2;
  }
  param_1[0x1f] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  puVar4 = (undefined4 *)param_1[0xc];
  while (puVar4 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar4;
    (**(code **)(param_1[0xb] + 8))(puVar4);
    puVar4 = puVar2;
  }
  param_1[0xe] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  return param_1;
}



// --- FUN_00579bf0 @ 00579bf0 (75 bytes) ---

undefined4 __thiscall FUN_00579bf0(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = param_2;
  if (param_2 != (int *)0x0) {
    LOCK();
    param_2[1] = param_2[1] + 1;
    UNLOCK();
  }
  FUN_00a1e520(&param_2);
  if (piVar2 != (int *)0x0) {
    LOCK();
    iVar1 = piVar2[1] + -1;
    piVar2[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  return *(undefined4 *)(param_1 + 0x38);
}



// --- FUN_00579c40 @ 00579c40 (52 bytes) ---

undefined4 __fastcall FUN_00579c40(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)(param_1 + 0x48);
  iVar2 = 8;
  do {
    if (*piVar3 != 0) {
      iVar1 = FUN_005797b0(*piVar3);
      if (iVar1 != 0) {
        *(int *)(param_1 + 8) = iVar1;
      }
    }
    piVar3 = piVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return *(undefined4 *)(param_1 + 8);
}



// --- FUN_00579c80 @ 00579c80 (141 bytes) ---

int * __thiscall FUN_00579c80(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  bool bVar3;
  int *local_8;
  
  if (*(int **)(param_1 + 4) != (int *)0x0) {
    local_8 = *(int **)(param_1 + 4);
    do {
      piVar2 = (int *)*local_8;
      if (*param_3 == local_8[2]) goto LAB_00579caa;
      local_8 = piVar2;
    } while (piVar2 != (int *)0x0);
  }
  local_8 = (int *)0x0;
LAB_00579caa:
  bVar3 = local_8 != (int *)0x0;
  piVar2 = param_3;
  if (bVar3) {
    piVar2 = (int *)FUN_00579920(&param_3,&local_8);
  }
  iVar1 = *piVar2;
  *param_2 = iVar1;
  if (iVar1 != 0) {
    LOCK();
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    UNLOCK();
  }
  if ((bVar3) && (param_3 != (int *)0x0)) {
    LOCK();
    iVar1 = param_3[1] + -1;
    param_3[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*param_3 + 4))();
    }
  }
  return param_2;
}



// --- FUN_00579d10 @ 00579d10 (172 bytes) ---

void __thiscall FUN_00579d10(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int local_c;
  int *local_8;
  
  local_8 = (int *)FUN_004d95b0(0xc);
  if (local_8 == (int *)0x0) {
    local_8 = (int *)0x0;
  }
  else {
    local_8[1] = param_2;
    local_8[2] = 0;
    if (param_2 == 0) {
      *local_8 = 0;
    }
    else {
      iVar1 = FUN_00579170(param_2);
      *local_8 = iVar1;
    }
  }
  uVar3 = 0;
  if (param_2 != 0) {
    local_c = 0;
    do {
      if (uVar3 < (uint)local_8[1]) {
        iVar1 = *local_8 + local_c;
      }
      else {
        iVar1 = 0;
      }
      iVar2 = param_1[1];
      if (param_1[2] == iVar2) {
        if (iVar2 == 0) {
          iVar2 = 1;
        }
        else {
          iVar2 = iVar2 * 2;
        }
        FUN_00430840(iVar2);
      }
      local_c = local_c + 0x1c;
      *(int *)(*param_1 + param_1[2] * 4) = iVar1;
      param_1[2] = param_1[2] + 1;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  local_8[2] = param_1[3];
  param_1[3] = (int)local_8;
  return;
}



// --- FUN_00579dc0 @ 00579dc0 (249 bytes) ---

undefined4 __thiscall FUN_00579dc0(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 8) = 0x80000002;
    return *(undefined4 *)(param_1 + 8);
  }
  piVar1 = *(int **)(param_1 + 0xc);
  piVar2 = *(int **)(param_2 + 0x1c);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar3 = piVar1[1] + -1;
      piVar1[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    *(int **)(param_1 + 0xc) = piVar2;
    if (piVar2 != (int *)0x0) {
      LOCK();
      piVar2[1] = piVar2[1] + 1;
      UNLOCK();
    }
  }
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_2 + 0x18);
  piVar1 = *(int **)(param_2 + 4);
  piVar2 = *(int **)(param_1 + 0x68);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      LOCK();
      iVar3 = piVar2[1] + -1;
      piVar2[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    *(int **)(param_1 + 0x68) = piVar1;
    if (piVar1 != (int *)0x0) {
      LOCK();
      piVar1[1] = piVar1[1] + 1;
      UNLOCK();
    }
  }
  if (*(int *)(param_1 + 0x68) != 0) {
    *(undefined4 *)(param_1 + 0x10) = 1;
    puVar4 = (undefined4 *)FUN_004d95b0(0x18);
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      puVar4[3] = 0;
      puVar4[4] = 8;
      puVar4[5] = 8;
      *(undefined4 **)(param_1 + 0x80) = puVar4;
      return *(undefined4 *)(param_1 + 8);
    }
    *(undefined4 *)(param_1 + 0x80) = 0;
  }
  return *(undefined4 *)(param_1 + 8);
}



// --- FUN_00579ec0 @ 00579ec0 (96 bytes) ---

undefined4 __fastcall FUN_00579ec0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_00579520();
  iVar2 = FUN_00579640();
  iVar3 = FUN_00579c40();
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 8) = 0x80000012;
    return *(undefined4 *)(param_1 + 8);
  }
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 8) = 0x80000013;
    return *(undefined4 *)(param_1 + 8);
  }
  if (iVar3 != 0) {
    *(undefined4 *)(param_1 + 8) = 0x80000011;
    return *(undefined4 *)(param_1 + 8);
  }
  *(undefined4 *)(param_1 + 8) = 0;
  return *(undefined4 *)(param_1 + 8);
}



// --- FUN_00579f20 @ 00579f20 (138 bytes) ---

void __thiscall FUN_00579f20(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0x30);
  if (piVar3 != (int *)0x0) {
    while( true ) {
      piVar1 = (int *)piVar3[2];
      piVar3 = (int *)*piVar3;
      if (((piVar1 != (int *)0x0) && ((int *)piVar1[3] == param_2)) && ((int *)piVar1[4] == param_3)
         ) break;
      if (piVar3 == (int *)0x0) {
        return;
      }
    }
    LOCK();
    piVar1[1] = piVar1[1] + 1;
    UNLOCK();
    param_3 = piVar1;
    FUN_00579c80(&param_2,&param_3);
    if (param_2 != (int *)0x0) {
      LOCK();
      iVar2 = param_2[1] + -1;
      param_2[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*param_2 + 4))();
      }
    }
    if (param_3 != (int *)0x0) {
      LOCK();
      iVar2 = param_3[1] + -1;
      param_3[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*param_3 + 4))();
      }
    }
  }
  return;
}



// --- FUN_00579fb0 @ 00579fb0 (368 bytes) ---

undefined8 __fastcall FUN_00579fb0(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  undefined4 *local_8;
  
  piVar6 = param_1 + 0x1a;
  *param_1 = &PTR_FUN_00c75188;
  piVar1 = (int *)*piVar6;
  local_8 = param_1;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar5 = piVar1[1] + -1;
    piVar1[1] = iVar5;
    UNLOCK();
    if (iVar5 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *piVar6 = 0;
  }
  puVar2 = (undefined4 *)param_1[0x1d];
  puVar4 = local_8;
  while (puVar2 != (undefined4 *)0x0) {
    local_8 = (undefined4 *)puVar2[2];
    puVar2 = (undefined4 *)*puVar2;
    if (local_8 != (undefined4 *)0x0) {
      FUN_00553590(&local_8);
      puVar4 = local_8;
    }
  }
  iVar5 = param_1[0x20];
  local_8 = puVar4;
  if (iVar5 != 0) {
    FUN_0057bd50();
    FUN_004d9690(iVar5,0x18);
  }
  FUN_0057bdb0();
  piVar1 = (int *)param_1[3];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar5 = piVar1[1] + -1;
    piVar1[1] = iVar5;
    UNLOCK();
    if (iVar5 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[3] = 0;
  }
  param_1[0x1c] = &PTR_FUN_00c732b4;
  FUN_00578f70();
  param_1[0x1c] = &PTR_FUN_00c4bb3c;
  piVar1 = (int *)*piVar6;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar5 = piVar1[1] + -1;
    piVar1[1] = iVar5;
    UNLOCK();
    if (iVar5 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  iVar5 = 7;
  do {
    piVar1 = (int *)piVar6[-1];
    piVar6 = piVar6 + -1;
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar3 = piVar1[1] + -1;
      piVar1[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    iVar5 = iVar5 + -1;
  } while (-1 < iVar5);
  piVar6 = (int *)param_1[0x11];
  if (piVar6 != (int *)0x0) {
    LOCK();
    iVar5 = piVar6[1] + -1;
    piVar6[1] = iVar5;
    UNLOCK();
    if (iVar5 == 0) {
      (**(code **)(*piVar6 + 4))();
    }
  }
  piVar6 = (int *)param_1[0x10];
  if (piVar6 != (int *)0x0) {
    LOCK();
    iVar5 = piVar6[1] + -1;
    piVar6[1] = iVar5;
    UNLOCK();
    if (iVar5 == 0) {
      (**(code **)(*piVar6 + 4))();
    }
  }
  param_1[0xb] = &PTR_FUN_00c56264;
  iVar5 = FUN_00578f70();
  param_1[0xb] = &PTR_FUN_00c4bb3c;
  piVar6 = (int *)param_1[3];
  if (piVar6 != (int *)0x0) {
    piVar1 = piVar6 + 1;
    LOCK();
    iVar3 = *piVar1;
    iVar5 = *piVar1;
    *piVar1 = iVar3 + -1;
    UNLOCK();
    if (iVar3 + -1 == 0) {
      iVar5 = (**(code **)(*piVar6 + 4))();
    }
  }
  *param_1 = NiRefObject::vftable;
  iVar3 = DAT_00d6f980;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + -1;
  UNLOCK();
  return CONCAT44(iVar3,iVar5);
}



// --- FUN_0057a120 @ 0057a120 (294 bytes) ---

int __thiscall FUN_0057a120(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  if (param_2 == (int *)param_1[0x1a]) {
    return 0;
  }
  piVar3 = (int *)param_1[0x1a];
  if (piVar3 != param_2) {
    if (piVar3 != (int *)0x0) {
      LOCK();
      iVar2 = piVar3[1] + -1;
      piVar3[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar3 + 4))();
      }
    }
    param_1[0x1a] = (int)param_2;
    if (param_2 != (int *)0x0) {
      LOCK();
      param_2[1] = param_2[1] + 1;
      UNLOCK();
    }
  }
  if (param_1[0x1a] != 0) {
    param_1[4] = 1;
    if (param_1[0x20] == 0) {
      puVar1 = (undefined4 *)FUN_004d95b0(0x18);
      if (puVar1 != (undefined4 *)0x0) {
        puVar1[4] = 8;
        puVar1[5] = 8;
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1[2] = 0;
        puVar1[3] = 0;
        param_1[0x20] = (int)puVar1;
        FUN_00579ec0();
        return param_1[2];
      }
      param_1[0x20] = 0;
    }
    FUN_00579ec0();
    return param_1[2];
  }
  if (param_1[4] == 1) {
    (**(code **)(*param_1 + 0x44))();
    if (param_1[0x10] != 0) {
      FUN_0057be90();
    }
    if (param_1[0x11] != 0) {
      FUN_0057be90();
    }
    piVar3 = param_1 + 0x12;
    iVar2 = 8;
    do {
      if (*piVar3 != 0) {
        FUN_0057be90();
      }
      piVar3 = piVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    iVar2 = param_1[0x20];
    if (iVar2 != 0) {
      FUN_0057bd50();
      FUN_004d9690(iVar2,0x18);
    }
    param_1[0x20] = 0;
    param_1[4] = 0;
  }
  return param_1[2];
}



// --- FUN_0057a250 @ 0057a250 (71 bytes) ---

undefined4 __fastcall FUN_0057a250(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_8;
  
  iVar1 = *(int *)(param_1 + 0x74);
  *(int *)(param_1 + 0x6c) = iVar1;
  iVar3 = param_1;
  while (iVar1 != 0) {
    puVar2 = *(undefined4 **)(param_1 + 0x6c);
    *(undefined4 *)(param_1 + 0x6c) = *puVar2;
    local_8 = puVar2[2];
    if (local_8 != 0) {
      FUN_00553590(&local_8);
      iVar3 = local_8;
    }
    local_8 = iVar3;
    iVar3 = local_8;
    iVar1 = *(int *)(param_1 + 0x6c);
  }
  local_8 = iVar3;
  FUN_00578f70();
  return 0;
}



// --- FUN_0057a2a0 @ 0057a2a0 (201 bytes) ---

undefined4 __thiscall
FUN_0057a2a0(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  
  piVar1 = *(int **)(param_1 + 0x80);
  if (piVar1 == (int *)0x0) {
    iVar6 = 0;
  }
  else {
    if (piVar1[2] == 0) {
      FUN_00579d10(piVar1[4]);
      piVar1[4] = piVar1[4] * 2;
    }
    piVar2 = (int *)*piVar1;
    iVar6 = *piVar2;
    piVar1[2] = piVar1[2] + -1;
    *piVar2 = piVar2[piVar1[2]];
  }
  *(undefined4 *)(iVar6 + 4) = param_3;
  *(undefined4 *)(iVar6 + 0xc) = param_5;
  if (param_4 == 0) {
    iVar3 = DAT_00d7263c + 1;
    *(int *)(iVar6 + 0x18) = DAT_00d7263c;
    DAT_00d7263c = iVar3;
  }
  else {
    *(int *)(iVar6 + 0x18) = param_4;
  }
  iVar3 = *(int *)(*(int *)(param_2 + 8) + 0x10);
  uVar4 = *(uint *)(*(int *)(param_2 + 8) + 0xc);
  *(undefined4 *)(iVar6 + 0x10) = param_6;
  *(uint *)(iVar6 + 8) = iVar3 << 0x10 | uVar4;
  puVar5 = (undefined4 *)(**(code **)(*(int *)(param_1 + 0x70) + 4))();
  puVar5[2] = iVar6;
  *puVar5 = 0;
  puVar5[1] = *(undefined4 *)(param_1 + 0x78);
  if (*(undefined4 **)(param_1 + 0x78) != (undefined4 *)0x0) {
    **(undefined4 **)(param_1 + 0x78) = puVar5;
    *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + 1;
    *(undefined4 **)(param_1 + 0x78) = puVar5;
    return 0;
  }
  *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + 1;
  *(undefined4 **)(param_1 + 0x74) = puVar5;
  *(undefined4 **)(param_1 + 0x78) = puVar5;
  return 0;
}



// --- FUN_0057a370 @ 0057a370 (38 bytes) ---

undefined4 __thiscall FUN_0057a370(undefined4 param_1,byte param_2)

{
  FUN_00579fb0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x84);
  }
  return param_1;
}



// --- FUN_0057a3a0 @ 0057a3a0 (174 bytes) ---

undefined4 * __fastcall FUN_0057a3a0(undefined4 *param_1)

{
  FUN_005799d0();
  param_1[0x22] = 0;
  param_1[0x24] = 0;
  param_1[0x77] = 0;
  *param_1 = &PTR_FUN_00c75240;
  param_1[0x23] = 0x15;
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  param_1[0x7b] = 0;
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  param_1[0x82] = 0;
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  param_1[0x86] = 0;
  param_1[0x87] = 0;
  param_1[0x88] = 0;
  param_1[0x89] = 0;
  param_1[0x8a] = 0;
  param_1[0x8b] = 0;
  param_1[0x8c] = 0;
  return param_1;
}



// --- FUN_0057a470 @ 0057a470 (76 bytes) ---

undefined4 __fastcall FUN_0057a470(int param_1)

{
  int iVar1;
  
  if ((DAT_00d72654 != 0) && (DAT_00d72658 != 0)) {
    iVar1 = DirectInput8Create(DAT_00d72654,0x800,&DAT_00c89444,param_1 + 0x88,0);
    if (iVar1 < 0) {
      *(undefined4 *)(param_1 + 8) = 0x80000003;
      return 0;
    }
    return 1;
  }
  *(undefined4 *)(param_1 + 8) = 0x80000002;
  return 0;
}



// --- FUN_0057a4c0 @ 0057a4c0 (34 bytes) ---

undefined4 __thiscall FUN_0057a4c0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00579dc0(param_2);
  if (iVar1 == 0) {
    FUN_0057a470();
  }
  return *(undefined4 *)(param_1 + 8);
}



// --- FUN_0057a4f0 @ 0057a4f0 (76 bytes) ---

undefined4 __fastcall FUN_0057a4f0(int param_1)

{
  int *piVar1;
  
  FUN_00579470();
  piVar1 = *(int **)(param_1 + 0x88);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  if (DAT_00d7265c != (HMODULE)0x0) {
    FreeLibrary(DAT_00d7265c);
    DAT_00d7265c = (HMODULE)0x0;
  }
  return 0;
}



// --- FUN_0057a540 @ 0057a540 (114 bytes) ---

undefined4 __thiscall FUN_0057a540(int param_1,int *param_2)

{
  int iVar1;
  
  if (param_2 == (int *)0x0) {
    *(undefined4 *)(param_1 + 8) = 0x80000002;
    return *(undefined4 *)(param_1 + 8);
  }
  (**(code **)(*param_2 + 0x20))(param_2);
  iVar1 = (**(code **)(*param_2 + 0x74))(param_2,param_1 + 0x94,0,0);
  if (-1 < iVar1) {
    iVar1 = (**(code **)(*param_2 + 0x78))(param_2,param_1 + 0x94,0,0);
    if (-1 < iVar1) {
      (**(code **)(*param_2 + 0x1c))(param_2);
      return *(undefined4 *)(param_1 + 8);
    }
  }
  *(undefined4 *)(param_1 + 8) = 0x8000000c;
  return *(undefined4 *)(param_1 + 8);
}



// --- FUN_0057a5e0 @ 0057a5e0 (98 bytes) ---

void __thiscall FUN_0057a5e0(int param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  char *_Dst;
  
  FUN_004d98b0(*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = 0;
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    pcVar2 = param_2;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    _Dst = (char *)FUN_004d9830(pcVar2 + (1 - (int)(param_2 + 1)));
    *(char **)(param_1 + 4) = _Dst;
    _strcpy_s(_Dst,(rsize_t)(pcVar2 + (1 - (int)(param_2 + 1))),param_2);
    return;
  }
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}



// --- FUN_0057a650 @ 0057a650 (98 bytes) ---

void __thiscall FUN_0057a650(int param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  char *_Dst;
  
  FUN_004d98b0(*(undefined4 *)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0x14) = 0;
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    pcVar2 = param_2;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    _Dst = (char *)FUN_004d9830(pcVar2 + (1 - (int)(param_2 + 1)));
    *(char **)(param_1 + 0x14) = _Dst;
    _strcpy_s(_Dst,(rsize_t)(pcVar2 + (1 - (int)(param_2 + 1))),param_2);
    return;
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



// --- FUN_0057a6c0 @ 0057a6c0 (98 bytes) ---

void __thiscall FUN_0057a6c0(int param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  char *_Dst;
  
  FUN_004d98b0(*(undefined4 *)(param_1 + 0x18));
  *(undefined4 *)(param_1 + 0x18) = 0;
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    pcVar2 = param_2;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    _Dst = (char *)FUN_004d9830(pcVar2 + (1 - (int)(param_2 + 1)));
    *(char **)(param_1 + 0x18) = _Dst;
    _strcpy_s(_Dst,(rsize_t)(pcVar2 + (1 - (int)(param_2 + 1))),param_2);
    return;
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  return;
}



// --- FUN_0057a740 @ 0057a740 (57 bytes) ---

void __fastcall FUN_0057a740(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_00c75240;
  piVar2 = param_1 + 0x78;
  iVar1 = 0x15;
  do {
    if (*piVar2 != 0) {
      FUN_004d98b0(*piVar2);
    }
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x24]);
}



