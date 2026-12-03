// === GrandFantasia.exe FULL DECOMPILE batch_0146.c (funcs 5801..5840 / 52225) ===

// --- FUN_00557cf0 @ 00557cf0 (387 bytes) ---

void __thiscall FUN_00557cf0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  if ((*(byte *)(param_2 + 0x1c) & 1) == 0) {
    if (*(int *)(param_1 + 0x1f8) != 0) {
      (**(code **)(**(int **)(param_1 + 0x2238) + 0xe4))(*(int **)(param_1 + 0x2238),0x1b,0);
      *(undefined4 *)(param_1 + 0x1f8) = 0;
    }
  }
  else {
    if (*(int *)(param_1 + 0x1f8) != 1) {
      (**(code **)(**(int **)(param_1 + 0x2238) + 0xe4))(*(int **)(param_1 + 0x2238),0x1b,1);
      *(undefined4 *)(param_1 + 0x1f8) = 1;
    }
    iVar1 = *(int *)(param_1 + 0x20 + (*(uint *)(param_2 + 0x1c) >> 1 & 0xf) * 4);
    if (*(int *)(param_1 + 0x1b8) != iVar1) {
      (**(code **)(**(int **)(param_1 + 0x2238) + 0xe4))(*(int **)(param_1 + 0x2238),0x13,iVar1);
      *(int *)(param_1 + 0x1b8) = iVar1;
    }
    iVar1 = *(int *)(param_1 + 0x20 + (*(uint *)(param_2 + 0x1c) >> 5 & 0xf) * 4);
    if (*(int *)(param_1 + 0x1c0) != iVar1) {
      (**(code **)(**(int **)(param_1 + 0x2238) + 0xe4))(*(int **)(param_1 + 0x2238),0x14,iVar1);
      *(int *)(param_1 + 0x1c0) = iVar1;
    }
  }
  if ((*(uint *)(param_2 + 0x1c) >> 9 & 1) == 0) {
    if (*(int *)(param_1 + 0x198) != 0) {
      (**(code **)(**(int **)(param_1 + 0x2238) + 0xe4))(*(int **)(param_1 + 0x2238),0xf,0);
      *(undefined4 *)(param_1 + 0x198) = 0;
    }
  }
  else {
    if (*(int *)(param_1 + 0x198) != 1) {
      (**(code **)(**(int **)(param_1 + 0x2238) + 0xe4))(*(int **)(param_1 + 0x2238),0xf,1);
      *(undefined4 *)(param_1 + 0x198) = 1;
    }
    iVar1 = *(int *)(param_1 + 0x4c + (*(uint *)(param_2 + 0x1c) >> 10 & 7) * 4);
    if (*(int *)(param_1 + 0x1e8) != iVar1) {
      (**(code **)(**(int **)(param_1 + 0x2238) + 0xe4))(*(int **)(param_1 + 0x2238),0x19,iVar1);
      *(int *)(param_1 + 0x1e8) = iVar1;
    }
    uVar2 = (uint)*(byte *)(param_2 + 0x20);
    if (*(uint *)(param_1 + 0x1e0) != uVar2) {
      (**(code **)(**(int **)(param_1 + 0x2238) + 0xe4))(*(int **)(param_1 + 0x2238),0x18,uVar2);
      *(uint *)(param_1 + 0x1e0) = uVar2;
      return;
    }
  }
  return;
}



// --- FUN_00557e80 @ 00557e80 (672 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00557e80(int param_1,int param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  byte bVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  if ((*(byte *)(param_2 + 0x1c) & 1) == 0) {
    if (*(int *)(param_1 + 0x200) != 0) {
      (**(code **)(**(int **)(param_1 + 0x2238) + 0xe4))(*(int **)(param_1 + 0x2238),0x1c,0);
      *(undefined4 *)(param_1 + 0x200) = 0;
    }
  }
  else {
    if (*(int *)(param_1 + 0x200) != 1) {
      (**(code **)(**(int **)(param_1 + 0x2238) + 0xe4))(*(int **)(param_1 + 0x2238),0x1c,1);
      *(undefined4 *)(param_1 + 0x200) = 1;
    }
    fVar2 = *(float *)(param_1 + 0x80) * *(float *)(param_2 + 0x20);
    fVar3 = *(float *)(param_1 + 0x7c) - fVar2;
    fVar4 = *(float *)(param_1 + 0x84) * fVar2 + *(float *)(param_1 + 0x7c);
    fVar2 = 1.0 / fVar2;
    if (*(float *)(param_1 + 0x250) != fVar2) {
      (**(code **)(**(int **)(param_1 + 0x2238) + 0xe4))(*(int **)(param_1 + 0x2238),0x26,fVar2);
      *(float *)(param_1 + 0x250) = fVar2;
    }
    if (*(float *)(param_1 + 0x240) != fVar3) {
      (**(code **)(**(int **)(param_1 + 0x2238) + 0xe4))(*(int **)(param_1 + 0x2238),0x24,fVar3);
      *(float *)(param_1 + 0x240) = fVar3;
    }
    if (*(float *)(param_1 + 0x248) != fVar4) {
      (**(code **)(**(int **)(param_1 + 0x2238) + 0xe4))(*(int **)(param_1 + 0x2238),0x25,fVar4);
      *(float *)(param_1 + 0x248) = fVar4;
    }
    bVar5 = *(byte *)(param_2 + 0x1c) >> 1;
    if ((bVar5 & 3) == 0) {
      if ((*(byte *)(param_1 + 8) & 1) != 0) {
        FUN_00535cc0(0x23,3);
        FUN_00535cc0(0x8c,0);
      }
      if (*(int *)(param_1 + 0x2a0) != 0) {
        (**(code **)(**(int **)(param_1 + 0x2238) + 0xe4))(*(int **)(param_1 + 0x2238),0x30,0);
        *(undefined4 *)(param_1 + 0x2a0) = 0;
      }
    }
    else {
      if ((bVar5 & 3) == 1) {
        if ((*(byte *)(param_1 + 8) & 1) != 0) {
          FUN_00535cc0(0x23,0);
          FUN_00535cc0(0x8c,3);
        }
        uVar7 = 1;
        uVar6 = 0x30;
      }
      else {
        uVar7 = 0;
        uVar6 = 0x1c;
      }
      FUN_00535cc0(uVar6,uVar7);
    }
    if ((((NAN(*(float *)(param_1 + 0x8c)) || NAN(*(float *)(param_2 + 0x24))) ==
          (*(float *)(param_1 + 0x8c) == *(float *)(param_2 + 0x24))) ||
        ((NAN(*(float *)(param_1 + 0x90)) || NAN(*(float *)(param_2 + 0x28))) ==
         (*(float *)(param_1 + 0x90) == *(float *)(param_2 + 0x28)))) ||
       ((NAN(*(float *)(param_1 + 0x94)) || NAN(*(float *)(param_2 + 0x2c))) ==
        (*(float *)(param_1 + 0x94) == *(float *)(param_2 + 0x2c)))) {
      *(uint *)(param_1 + 0x98) =
           (((int)ROUND(*(float *)(param_2 + 0x24) * _DAT_00c4b5b8) & 0xffU | 0xffffff00) << 8 |
           (int)ROUND(*(float *)(param_2 + 0x28) * _DAT_00c4b5b8) & 0xffU) << 8 |
           (int)ROUND(_DAT_00c4b5b8 * *(float *)(param_2 + 0x2c)) & 0xffU;
      *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_2 + 0x24);
      *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_2 + 0x28);
      *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_2 + 0x2c);
    }
    iVar1 = *(int *)(param_1 + 0x98);
    if (*(int *)(param_1 + 0x230) != iVar1) {
      (**(code **)(**(int **)(param_1 + 0x2238) + 0xe4))(*(int **)(param_1 + 0x2238),0x22,iVar1);
      *(int *)(param_1 + 0x230) = iVar1;
      return;
    }
  }
  return;
}



// --- FUN_00558120 @ 00558120 (443 bytes) ---

void __thiscall FUN_00558120(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(byte *)(param_2 + 0x1c) & 1) == 0) {
    if (*(int *)(param_1 + 0x2c0) != 0) {
      (**(code **)(**(int **)(param_1 + 0x2238) + 0xe4))(*(int **)(param_1 + 0x2238),0x34,0);
      *(undefined4 *)(param_1 + 0x2c0) = 0;
    }
  }
  else {
    if (*(int *)(param_1 + 0x2c0) != 1) {
      (**(code **)(**(int **)(param_1 + 0x2238) + 0xe4))(*(int **)(param_1 + 0x2238),0x34,1);
      *(undefined4 *)(param_1 + 0x2c0) = 1;
    }
    iVar1 = *(int *)(param_1 + 0x9c + (uint)(*(ushort *)(param_2 + 0x1c) >> 0xc) * 4);
    if (*(int *)(param_1 + 0x2e0) != iVar1) {
      (**(code **)(**(int **)(param_1 + 0x2238) + 0xe4))(*(int **)(param_1 + 0x2238),0x38,iVar1);
      *(int *)(param_1 + 0x2e0) = iVar1;
    }
    iVar1 = *(int *)(param_2 + 0x20);
    if (*(int *)(param_1 + 0x2e8) != iVar1) {
      (**(code **)(**(int **)(param_1 + 0x2238) + 0xe4))(*(int **)(param_1 + 0x2238),0x39,iVar1);
      *(int *)(param_1 + 0x2e8) = iVar1;
    }
    iVar1 = *(int *)(param_2 + 0x24);
    if (*(int *)(param_1 + 0x2f0) != iVar1) {
      (**(code **)(**(int **)(param_1 + 0x2238) + 0xe4))(*(int **)(param_1 + 0x2238),0x3a,iVar1);
      *(int *)(param_1 + 0x2f0) = iVar1;
    }
    iVar1 = *(int *)(param_1 + 0xbc + (*(byte *)(param_2 + 0x1c) >> 1 & 7) * 4);
    if (*(int *)(param_1 + 0x2c8) != iVar1) {
      (**(code **)(**(int **)(param_1 + 0x2238) + 0xe4))(*(int **)(param_1 + 0x2238),0x35,iVar1);
      *(int *)(param_1 + 0x2c8) = iVar1;
    }
    iVar1 = *(int *)(param_1 + 0xbc + (*(byte *)(param_2 + 0x1c) >> 4 & 7) * 4);
    if (*(int *)(param_1 + 0x2d0) != iVar1) {
      (**(code **)(**(int **)(param_1 + 0x2238) + 0xe4))(*(int **)(param_1 + 0x2238),0x36,iVar1);
      *(int *)(param_1 + 0x2d0) = iVar1;
    }
    iVar1 = *(int *)(param_1 + 0xbc + (*(ushort *)(param_2 + 0x1c) >> 7 & 7) * 4);
    if (*(int *)(param_1 + 0x2d8) != iVar1) {
      (**(code **)(**(int **)(param_1 + 0x2238) + 0xe4))(*(int **)(param_1 + 0x2238),0x37,iVar1);
      *(int *)(param_1 + 0x2d8) = iVar1;
    }
  }
  iVar1 = *(int *)(param_1 + 0xd4 +
                  (*(int *)(param_1 + 0xf4) + (*(ushort *)(param_2 + 0x1c) >> 10 & 3) * 2) * 4);
  if (*(int *)(param_1 + 0x1d0) != iVar1) {
    (**(code **)(**(int **)(param_1 + 0x2238) + 0xe4))(*(int **)(param_1 + 0x2238),0x16,iVar1);
    *(int *)(param_1 + 0x1d0) = iVar1;
  }
  return;
}



// --- FUN_005582e0 @ 005582e0 (227 bytes) ---

void __thiscall FUN_005582e0(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  if (((*(byte *)(param_2 + 0x1c) & 1) == 0) && ((*(byte *)(param_2 + 0x1c) >> 1 & 1) == 0)) {
    if (*(int *)(param_1 + 0x158) != 0) {
      (**(code **)(**(int **)(param_1 + 0x2238) + 0xe4))(*(int **)(param_1 + 0x2238),7,0);
      *(undefined4 *)(param_1 + 0x158) = 0;
    }
  }
  else {
    if (*(int *)(param_1 + 0x158) != 1) {
      (**(code **)(**(int **)(param_1 + 0x2238) + 0xe4))(*(int **)(param_1 + 0x2238),7,1);
      *(undefined4 *)(param_1 + 0x158) = 1;
    }
    if ((*(byte *)(param_2 + 0x1c) & 1) == 0) {
      iVar2 = 8;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x100 + (*(byte *)(param_2 + 0x1c) >> 2 & 0xf) * 4);
    }
    if (*(int *)(param_1 + 0x1d8) != iVar2) {
      (**(code **)(**(int **)(param_1 + 0x2238) + 0xe4))(*(int **)(param_1 + 0x2238),0x17,iVar2);
      *(int *)(param_1 + 0x1d8) = iVar2;
    }
  }
  uVar1 = *(byte *)(param_2 + 0x1c) >> 1 & 1;
  if (*(uint *)(param_1 + 400) != uVar1) {
    (**(code **)(**(int **)(param_1 + 0x2238) + 0xe4))(*(int **)(param_1 + 0x2238),0xe,uVar1);
    *(uint *)(param_1 + 400) = uVar1;
  }
  return;
}



// --- FUN_005583d0 @ 005583d0 (126 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_005583d0(int param_1,int param_2)

{
  if ((((_DAT_00c49f24 < *(float *)(param_2 + 0x30) != (_DAT_00c49f24 == *(float *)(param_2 + 0x30))
        ) && (*(float *)(param_2 + 0x30) <= _DAT_00c71eb0)) && (*(char *)(param_1 + 0x20f5) == '\0')
      ) && (*(char *)(param_1 + 0x20f4) == '\0')) {
    FUN_00535cc0(0x8f,0);
    return;
  }
  if (*(int *)(param_1 + 0x598) != 1) {
    (**(code **)(**(int **)(param_1 + 0x2238) + 0xe4))(*(int **)(param_1 + 0x2238),0x8f,1);
    *(undefined4 *)(param_1 + 0x598) = 1;
  }
  return;
}



// --- FUN_00558450 @ 00558450 (80 bytes) ---

void __fastcall FUN_00558450(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (DAT_00d3b438 != -1) {
    puVar3 = &DAT_00d3b438;
    iVar2 = DAT_00d3b438;
    do {
      uVar1 = puVar3[1];
      *(undefined4 *)(param_1 + 0x120 + iVar2 * 8) = uVar1;
      *(undefined4 *)(param_1 + 0x124 + iVar2 * 8) = uVar1;
      (**(code **)(**(int **)(param_1 + 0x2238) + 0xe4))
                (*(int **)(param_1 + 0x2238),*puVar3,puVar3[1]);
      iVar2 = puVar3[2];
      puVar3 = puVar3 + 2;
    } while (iVar2 != -1);
  }
  return;
}



// --- FUN_005584a0 @ 005584a0 (300 bytes) ---

void __fastcall FUN_005584a0(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int local_c;
  uint local_8;
  
  local_8 = 0;
  if (DAT_00d3b404 != 0) {
    local_c = 0x124;
    do {
      if (DAT_00d3bc40 != -1) {
        puVar4 = &DAT_00d3bc40;
        iVar3 = DAT_00d3bc40;
        do {
          if (iVar3 == 0xb) {
            puVar4[1] = local_8;
          }
          else if (((iVar3 == 1) || (iVar3 == 4)) && (local_c != 0x124)) {
            puVar4[1] = 1;
          }
          uVar2 = puVar4[1];
          puVar1 = (undefined4 *)(param_1 + (local_c + iVar3) * 8);
          *puVar1 = uVar2;
          puVar1[1] = uVar2;
          (**(code **)(**(int **)(param_1 + 0x2238) + 0x10c))
                    (*(int **)(param_1 + 0x2238),local_8,iVar3,puVar4[1]);
          iVar3 = puVar4[2];
          puVar4 = puVar4 + 2;
        } while (iVar3 != -1);
      }
      local_8 = local_8 + 1;
      local_c = local_c + 0x21;
    } while (local_8 < DAT_00d3b404);
  }
  local_8 = 0;
  if (DAT_00d3b40c != 0) {
    local_c = 0x334;
    do {
      if (DAT_00d3bd88 != -1) {
        puVar4 = &DAT_00d3bd88;
        iVar3 = DAT_00d3bd88;
        do {
          uVar2 = puVar4[1];
          *(undefined4 *)(param_1 + (local_c + iVar3) * 8) = uVar2;
          *(undefined4 *)(param_1 + 4 + (local_c + iVar3) * 8) = uVar2;
          (**(code **)(**(int **)(param_1 + 0x2238) + 0x114))
                    (*(int **)(param_1 + 0x2238),local_8,iVar3,puVar4[1]);
          iVar3 = puVar4[2];
          puVar4 = puVar4 + 2;
        } while (iVar3 != -1);
      }
      local_c = local_c + 0xe;
      local_8 = local_8 + 1;
    } while (local_8 < DAT_00d3b40c);
  }
  return;
}



// --- FUN_005585e0 @ 005585e0 (1122 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005585e0(int param_1)

{
  int iVar1;
  uint uVar2;
  
  FUN_00558450();
  *(undefined1 *)(param_1 + 0x20f7) = 0;
  *(undefined4 *)(param_1 + 0x20f8) = 0;
  *(undefined4 *)(param_1 + 0x20fc) = 1;
  *(undefined4 *)(param_1 + 0x2100) = 0;
  *(undefined4 *)(param_1 + 0x2104) = 1;
  *(undefined4 *)(param_1 + 0x20e0) = 0;
  *(undefined4 *)(param_1 + 0x20e4) = 1;
  *(undefined4 *)(param_1 + 0x20e8) = 0;
  *(undefined4 *)(param_1 + 0x20ec) = 1;
  FUN_005584a0();
  FUN_00557c10();
  FUN_0056acf0();
  if (*(int *)(param_1 + 0x1d0) != 2) {
    (**(code **)(**(int **)(param_1 + 0x2238) + 0xe4))(*(int **)(param_1 + 0x2238),0x16,2);
    *(undefined4 *)(param_1 + 0x1d0) = 2;
  }
  if (*(int *)(param_1 + 0x160) != 3) {
    (**(code **)(**(int **)(param_1 + 0x2238) + 0xe4))(*(int **)(param_1 + 0x2238),8,3);
    *(undefined4 *)(param_1 + 0x160) = 3;
  }
  if (*(int *)(param_1 + 0x168) != 2) {
    (**(code **)(**(int **)(param_1 + 0x2238) + 0xe4))(*(int **)(param_1 + 0x2238),9,2);
    *(undefined4 *)(param_1 + 0x168) = 2;
  }
  if (*(int *)(param_1 + 0x1f8) != 0) {
    (**(code **)(**(int **)(param_1 + 0x2238) + 0xe4))(*(int **)(param_1 + 0x2238),0x1b,0);
    *(undefined4 *)(param_1 + 0x1f8) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x38);
  if (*(int *)(param_1 + 0x1b8) != iVar1) {
    (**(code **)(**(int **)(param_1 + 0x2238) + 0xe4))(*(int **)(param_1 + 0x2238),0x13,iVar1);
    *(int *)(param_1 + 0x1b8) = iVar1;
  }
  iVar1 = *(int *)(param_1 + 0x3c);
  if (*(int *)(param_1 + 0x1c0) != iVar1) {
    (**(code **)(**(int **)(param_1 + 0x2238) + 0xe4))(*(int **)(param_1 + 0x2238),0x14,iVar1);
    *(int *)(param_1 + 0x1c0) = iVar1;
  }
  if (*(int *)(param_1 + 0x198) != 0) {
    (**(code **)(**(int **)(param_1 + 0x2238) + 0xe4))(*(int **)(param_1 + 0x2238),0xf,0);
    *(undefined4 *)(param_1 + 0x198) = 0;
  }
  if (*(int *)(param_1 + 0x1e8) != 8) {
    (**(code **)(**(int **)(param_1 + 0x2238) + 0xe4))(*(int **)(param_1 + 0x2238),0x19,8);
    *(undefined4 *)(param_1 + 0x1e8) = 8;
  }
  if (*(int *)(param_1 + 0x1e0) != 0) {
    (**(code **)(**(int **)(param_1 + 0x2238) + 0xe4))(*(int **)(param_1 + 0x2238),0x18,0);
    *(undefined4 *)(param_1 + 0x1e0) = 0;
  }
  if (*(int *)(param_1 + 0x1d8) != 8) {
    (**(code **)(**(int **)(param_1 + 0x2238) + 0xe4))(*(int **)(param_1 + 0x2238),0x17,8);
    *(undefined4 *)(param_1 + 0x1d8) = 8;
  }
  if (*(int *)(param_1 + 400) != 0) {
    (**(code **)(**(int **)(param_1 + 0x2238) + 0xe4))(*(int **)(param_1 + 0x2238),0xe,0);
    *(undefined4 *)(param_1 + 400) = 0;
  }
  if (*(int *)(param_1 + 0x1f0) != 0) {
    (**(code **)(**(int **)(param_1 + 0x2238) + 0xe4))(*(int **)(param_1 + 0x2238),0x1a,0);
    *(undefined4 *)(param_1 + 0x1f0) = 0;
  }
  if (*(int *)(param_1 + 0x208) != 0) {
    (**(code **)(**(int **)(param_1 + 0x2238) + 0xe4))(*(int **)(param_1 + 0x2238),0x1d,0);
    *(undefined4 *)(param_1 + 0x208) = 0;
  }
  if (*(int *)(param_1 + 0x200) != 0) {
    (**(code **)(**(int **)(param_1 + 0x2238) + 0xe4))(*(int **)(param_1 + 0x2238),0x1c,0);
    *(undefined4 *)(param_1 + 0x200) = 0;
  }
  uVar2 = -(uint)((*(byte *)(param_1 + 8) & 1) != 0) & 3;
  if (*(uint *)(param_1 + 0x238) != uVar2) {
    (**(code **)(**(int **)(param_1 + 0x2238) + 0xe4))(*(int **)(param_1 + 0x2238),0x23,uVar2);
    *(uint *)(param_1 + 0x238) = uVar2;
  }
  if (*(int *)(param_1 + 0x580) != 3) {
    (**(code **)(**(int **)(param_1 + 0x2238) + 0xe4))(*(int **)(param_1 + 0x2238),0x8c,3);
    *(undefined4 *)(param_1 + 0x580) = 3;
  }
  if (*(int *)(param_1 + 0x2a0) != 0) {
    (**(code **)(**(int **)(param_1 + 0x2238) + 0xe4))(*(int **)(param_1 + 0x2238),0x30,0);
    *(undefined4 *)(param_1 + 0x2a0) = 0;
  }
  if (*(int *)(param_1 + 0x230) != 0) {
    (**(code **)(**(int **)(param_1 + 0x2238) + 0xe4))(*(int **)(param_1 + 0x2238),0x22,0);
    *(undefined4 *)(param_1 + 0x230) = 0;
  }
  if (*(int *)(param_1 + 0x598) != 1) {
    (**(code **)(**(int **)(param_1 + 0x2238) + 0xe4))(*(int **)(param_1 + 0x2238),0x8f,1);
    *(undefined4 *)(param_1 + 0x598) = 1;
  }
  if (*(int *)(param_1 + 0x158) != 1) {
    (**(code **)(**(int **)(param_1 + 0x2238) + 0xe4))(*(int **)(param_1 + 0x2238),7,1);
    *(undefined4 *)(param_1 + 0x158) = 1;
  }
  if (*(int *)(param_1 + 0x588) != 1) {
    (**(code **)(**(int **)(param_1 + 0x2238) + 0xe4))(*(int **)(param_1 + 0x2238),0x8d,1);
    *(undefined4 *)(param_1 + 0x588) = 1;
  }
  *(undefined4 *)(param_1 + 0x8c) = DAT_00d6f92c;
  *(undefined4 *)(param_1 + 0x90) = DAT_00d6f930;
  *(undefined4 *)(param_1 + 0x94) = DAT_00d6f934;
  *(uint *)(param_1 + 0x98) =
       (((int)ROUND(*(float *)(param_1 + 0x8c) * _DAT_00c4b5b8) & 0xffU | 0xffffff00) << 8 |
       (int)ROUND(*(float *)(param_1 + 0x90) * _DAT_00c4b5b8) & 0xffU) << 8 |
       (int)ROUND(_DAT_00c4b5b8 * *(float *)(param_1 + 0x94)) & 0xffU;
  iVar1 = *(int *)(param_1 + 0x20f0);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(iVar1 + 0x28);
    *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(iVar1 + 0x2c);
    *(undefined4 *)(iVar1 + 0x44) = *(undefined4 *)(iVar1 + 0x50);
    *(undefined4 *)(iVar1 + 0x18) = 0;
    *(undefined4 *)(iVar1 + 0x20) = 0;
    *(undefined4 *)(iVar1 + 0x40) = 0;
    *(undefined4 *)(iVar1 + 0x48) = 0;
    *(undefined4 *)(iVar1 + 0x68) = 0;
    *(undefined4 *)(iVar1 + 0x70) = 0;
    *(undefined4 *)(iVar1 + 0x4c) = *(undefined4 *)(iVar1 + 0x54);
    *(undefined4 *)(iVar1 + 0x6c) = *(undefined4 *)(iVar1 + 0x78);
    *(undefined4 *)(iVar1 + 0x74) = *(undefined4 *)(iVar1 + 0x7c);
  }
  return;
}



// --- FUN_00558a50 @ 00558a50 (78 bytes) ---

void __thiscall FUN_00558a50(int param_1,char param_2)

{
  if ((param_2 != *(char *)(param_1 + 0x20f6)) &&
     (*(char *)(*(int *)(param_1 + 0x223c) + 0x3f9) != '\0')) {
    *(char *)(param_1 + 0x20f6) = param_2;
    (**(code **)(**(int **)(param_1 + 0x2238) + 0x134))(*(int **)(param_1 + 0x2238),param_2);
    FUN_00557bc0(*(undefined4 *)(param_1 + 0x20e0));
  }
  return;
}



// --- FUN_00558aa0 @ 00558aa0 (170 bytes) ---

void __fastcall FUN_00558aa0(int param_1)

{
  uint uVar1;
  uint *puVar2;
  
  if (((*(uint *)(param_1 + 0x212c) & 0x100) == 0) ||
     ((*(uint *)(param_1 + 0x212c) & 0x100000) == 0)) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xfffffffe;
  }
  else {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 1;
  }
  uVar1 = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  puVar2 = (uint *)(param_1 + 0x20);
  do {
    if ((*puVar2 & *(uint *)(param_1 + 0x2134)) != 0) {
      *(uint *)(param_1 + 0x6c) = *(uint *)(param_1 + 0x6c) | 1 << ((byte)uVar1 & 0x1f);
    }
    if ((*puVar2 & *(uint *)(param_1 + 0x2138)) != 0) {
      *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 1 << ((byte)uVar1 & 0x1f);
    }
    uVar1 = uVar1 + 1;
    puVar2 = puVar2 + 1;
  } while (uVar1 < 0xb);
  if ((*(byte *)(param_1 + 0x2154) & 0x10) == 0) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xfffffffb;
  }
  else {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 4;
  }
  if ((*(char *)(*(int *)(param_1 + 0x223c) + 0x3f8) != '\0') &&
     (*(char *)(*(int *)(param_1 + 0x223c) + 0x3f9) == '\0')) {
    *(undefined1 *)(param_1 + 0x20f6) = 1;
    return;
  }
  *(undefined1 *)(param_1 + 0x20f6) = 0;
  return;
}



// --- FUN_00558b50 @ 00558b50 (947 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_00558b50(undefined4 *param_1,int *param_2,void *param_3)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 *puVar5;
  int iVar6;
  
  *param_1 = NiRefObject::vftable;
  param_1[1] = 0;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + 1;
  UNLOCK();
  *param_1 = &PTR_FUN_00c7307c;
  param_1[0x1d] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  FUN_00bb7410();
  puVar5 = param_1 + 0x48;
  iVar6 = 0xff;
  do {
    *puVar5 = 0x7fffffff;
    puVar5[1] = 0x7fffffff;
    puVar5 = puVar5 + 2;
    iVar6 = iVar6 + -1;
  } while (-1 < iVar6);
  puVar5 = param_1 + 0x248;
  iVar6 = 0x20f;
  do {
    *puVar5 = 0x7fffffff;
    puVar5[1] = 0x7fffffff;
    puVar5 = puVar5 + 2;
    iVar6 = iVar6 + -1;
  } while (-1 < iVar6);
  puVar5 = param_1 + 0x668;
  iVar6 = 0xdf;
  do {
    *puVar5 = 0x7fffffff;
    puVar5[1] = 0x7fffffff;
    puVar5 = puVar5 + 2;
    iVar6 = iVar6 + -1;
  } while (-1 < iVar6);
  param_1[0x83c] = 0;
  *(undefined1 *)((int)param_1 + 0x20f6) = 0;
  param_1[0x88e] = 0;
  param_1[0x88f] = 0;
  FUN_00557c80(param_2);
  param_1[3] = 0;
  param_1[4] = 1;
  param_1[5] = 1;
  param_1[6] = 2;
  param_1[7] = 3;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_2 = (int *)FUN_004d95b0(0x24);
  if (param_2 == (int *)0x0) {
    param_2 = (int *)0x0;
  }
  else {
    FUN_0045ab60();
    *param_2 = (int)NiAlphaProperty::vftable;
    *(undefined1 *)(param_2 + 8) = 0;
    param_2[7] = 0x10000ec;
  }
  piVar1 = (int *)param_1[0x1d];
  if (piVar1 != param_2) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar6 = piVar1[1] + -1;
      piVar1[1] = iVar6;
      UNLOCK();
      if (iVar6 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    param_1[0x1d] = param_2;
    if (param_2 != (int *)0x0) {
      LOCK();
      param_2[1] = param_2[1] + 1;
      UNLOCK();
    }
  }
  param_1[0x1e] = 0;
  param_1[0xb] = 4;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0xe] = 5;
  param_1[0x21] = 0;
  param_1[0x16] = 4;
  param_1[0x17] = 5;
  param_1[0x22] = 0x3f800000;
  param_1[0x2a] = 4;
  param_1[0x2b] = 5;
  param_1[0x32] = 4;
  param_1[0x33] = 5;
  param_1[8] = 2;
  param_1[9] = 1;
  param_1[10] = 3;
  param_1[0xc] = 9;
  param_1[0xd] = 10;
  param_1[0xf] = 6;
  param_1[0x10] = 7;
  param_1[0x11] = 8;
  param_1[0x12] = 0xb;
  param_1[0x13] = 8;
  param_1[0x14] = 2;
  param_1[0x15] = 3;
  param_1[0x18] = 6;
  param_1[0x19] = 7;
  param_1[0x1a] = 1;
  param_1[0x2e] = 8;
  param_1[0x28] = 2;
  param_1[0x29] = 3;
  param_1[0x2c] = 6;
  param_1[0x2d] = 7;
  param_1[0x27] = 1;
  param_1[0x2f] = 1;
  param_1[0x30] = 2;
  param_1[0x31] = 3;
  param_1[0x34] = 6;
  param_1[0x35] = 2;
  param_1[0x37] = 2;
  param_1[0x39] = 3;
  param_1[0x3b] = 1;
  param_1[0x36] = 3;
  param_1[0x38] = 3;
  param_1[0x3a] = 2;
  param_1[0x3c] = 1;
  param_1[0x3d] = 0;
  param_1[0x23] = DAT_00d6f92c;
  param_1[0x24] = DAT_00d6f930;
  param_1[0x25] = DAT_00d6f934;
  fVar2 = (float)param_1[0x23] * _DAT_00c4b5b8;
  fVar3 = (float)param_1[0x24] * _DAT_00c4b5b8;
  fVar4 = _DAT_00c4b5b8 * (float)param_1[0x25];
  param_1[0x47] = 1;
  param_1[2] = 0;
  param_1[0x40] = 8;
  param_1[0x26] =
       (((int)ROUND(fVar2) & 0xffU | 0xffffff00) << 8 | (int)ROUND(fVar3) & 0xffU) << 8 |
       (int)ROUND(fVar4) & 0xffU;
  param_1[0x41] = 2;
  param_1[0x42] = 3;
  param_1[0x43] = 4;
  param_1[0x44] = 5;
  param_1[0x45] = 6;
  param_1[0x46] = 7;
  *(undefined1 *)(param_1 + 0x83d) = 0;
  *(undefined1 *)((int)param_1 + 0x20f5) = 0;
  _memcpy_s(param_1 + 0x842,0x130,param_3,0x130);
  return param_1;
}



// --- FUN_00558f10 @ 00558f10 (166 bytes) ---

void __fastcall FUN_00558f10(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00c7307c;
  piVar1 = (int *)param_1[0x1d];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0x1d] = 0;
  }
  piVar1 = (int *)param_1[0x88e];
  param_1[0x88f] = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  param_1[0x88e] = 0;
  piVar1 = (int *)param_1[0x83c];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  FUN_0056ac60();
  piVar1 = (int *)param_1[0x1d];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  *param_1 = NiRefObject::vftable;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + -1;
  UNLOCK();
  return;
}



// --- FUN_00558fc0 @ 00558fc0 (421 bytes) ---

void __thiscall FUN_00558fc0(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  if (*(char *)(*(int *)(param_1 + 0x223c) + 0x1c) == '\0') {
    uVar1 = (byte)~*(byte *)(*(int *)(param_2 + 0x30) + 0x1c) & 1 | 2;
    if (*(uint *)(param_1 + 0x160) != uVar1) {
      (**(code **)(**(int **)(param_1 + 0x2238) + 0xe4))(*(int **)(param_1 + 0x2238),8,uVar1);
      *(uint *)(param_1 + 0x160) = uVar1;
    }
    FUN_00557cf0(*(undefined4 *)(param_2 + 8));
    FUN_005582e0(*(undefined4 *)(param_2 + 0x34));
    FUN_00558120(*(undefined4 *)(param_2 + 0x24));
    if (*(uint *)(*(int *)(param_1 + 0x223c) + 0x4f0) < 0xffff0300) {
      FUN_00557e80(*(undefined4 *)(param_2 + 0x10));
      return;
    }
  }
  else {
    uVar1 = (byte)~*(byte *)(*(int *)(param_2 + 0x30) + 0x1c) & 1 | 2;
    if (*(uint *)(param_1 + 0x160) != uVar1) {
      (**(code **)(**(int **)(param_1 + 0x2238) + 0xe4))(*(int **)(param_1 + 0x2238),8,uVar1);
      *(uint *)(param_1 + 0x160) = uVar1;
    }
    iVar2 = ((*(byte *)(*(int *)(param_2 + 0x1c) + 0x1c) & 1) != 0) + 1;
    if (*(int *)(param_1 + 0x168) != iVar2) {
      (**(code **)(**(int **)(param_1 + 0x2238) + 0xe4))(*(int **)(param_1 + 0x2238),9,iVar2);
      *(int *)(param_1 + 0x168) = iVar2;
    }
    FUN_00557cf0(*(undefined4 *)(param_2 + 8));
    FUN_005582e0(*(undefined4 *)(param_2 + 0x34));
    uVar1 = *(byte *)(*(int *)(param_2 + 0xc) + 0x1c) & 1;
    if (*(uint *)(param_1 + 0x1f0) != uVar1) {
      (**(code **)(**(int **)(param_1 + 0x2238) + 0xe4))(*(int **)(param_1 + 0x2238),0x1a,uVar1);
      *(uint *)(param_1 + 0x1f0) = uVar1;
    }
    uVar1 = *(byte *)(*(int *)(param_2 + 0x20) + 0x1c) & 1;
    if (*(uint *)(param_1 + 0x208) != uVar1) {
      (**(code **)(**(int **)(param_1 + 0x2238) + 0xe4))(*(int **)(param_1 + 0x2238),0x1d,uVar1);
      *(uint *)(param_1 + 0x208) = uVar1;
    }
    FUN_00558120(*(undefined4 *)(param_2 + 0x24));
    FUN_0056ac90(*(undefined4 *)(param_2 + 0x14));
    FUN_0056abf0(*(undefined4 *)(param_1 + 0x2238));
    FUN_00557e80(*(undefined4 *)(param_2 + 0x10));
  }
  return;
}



// --- FUN_00559170 @ 00559170 (266 bytes) ---

int FUN_00559170(undefined4 param_1,undefined4 param_2,char param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  
  iVar3 = FUN_004d95b0(0x2240);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_00558b50(param_1,param_2);
  }
  FUN_00558aa0();
  uVar4 = 0;
  do {
    if (*(int *)((int)&DAT_00d3b438 + uVar4) == -1) break;
    if (*(int *)((int)&DAT_00d3b438 + uVar4) == 7) {
      *(uint *)((int)&DAT_00d3b43c + uVar4) = (uint)(param_3 != '\0');
    }
    if (*(int *)((int)&DAT_00d3b440 + uVar4) == -1) break;
    if (*(int *)((int)&DAT_00d3b440 + uVar4) == 7) {
      *(uint *)((int)&DAT_00d3b444 + uVar4) = (uint)(param_3 != '\0');
    }
    if (*(int *)((int)&DAT_00d3b448 + uVar4) == -1) break;
    if (*(int *)((int)&DAT_00d3b448 + uVar4) == 7) {
      *(uint *)((int)&DAT_00d3b44c + uVar4) = (uint)(param_3 != '\0');
    }
    if (*(int *)((int)&DAT_00d3b450 + uVar4) == -1) break;
    if (*(int *)((int)&DAT_00d3b450 + uVar4) == 7) {
      *(uint *)((int)&DAT_00d3b454 + uVar4) = (uint)(param_3 != '\0');
    }
    uVar4 = uVar4 + 0x20;
  } while (uVar4 < 0x800);
  if (param_3 != '\0') {
    *(uint *)(iVar3 + 8) = *(uint *)(iVar3 + 8) | 2;
  }
  piVar5 = (int *)FUN_0055e880(param_1,param_2);
  piVar1 = *(int **)(iVar3 + 0x20f0);
  if (piVar1 != piVar5) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    *(int **)(iVar3 + 0x20f0) = piVar5;
    if (piVar5 != (int *)0x0) {
      LOCK();
      piVar5[1] = piVar5[1] + 1;
      UNLOCK();
    }
  }
  return iVar3;
}



// --- FUN_00559280 @ 00559280 (38 bytes) ---

undefined4 __thiscall FUN_00559280(undefined4 param_1,byte param_2)

{
  FUN_00558f10();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x2240);
  }
  return param_1;
}



// --- FUN_005592b0 @ 005592b0 (28 bytes) ---

undefined4 * __thiscall FUN_005592b0(undefined4 *param_1,undefined4 param_2)

{
  FUN_005517f0(param_2);
  *param_1 = &PTR_FUN_00c73088;
  return param_1;
}



// --- FUN_005592e0 @ 005592e0 (41 bytes) ---

undefined4 * __thiscall FUN_005592e0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c73088;
  FUN_00551640();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x70);
  }
  return param_1;
}



// --- FUN_00559310 @ 00559310 (117 bytes) ---

undefined4 FUN_00559310(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = FUN_0054fc80(param_1);
  if (DAT_00d3be00 != '\0') {
    iVar1 = *(int *)(DAT_00d6fcd8 + 0x6d0);
    iVar2 = *(int *)(&DAT_00d3be04 +
                    ((uint)(*(int *)(iVar1 + 0xf4) != 0) +
                    (*(ushort *)(*(int *)(*(int *)(param_1 + 0x10) + 0x24) + 0x1c) >> 10 & 3) * 2) *
                    4);
    if (*(int *)(iVar1 + 0x1d0) != iVar2) {
      (**(code **)(**(int **)(iVar1 + 0x2238) + 0xe4))(*(int **)(iVar1 + 0x2238),0x16,iVar2);
      *(int *)(iVar1 + 0x1d0) = iVar2;
    }
  }
  return uVar3;
}



// --- FUN_00559390 @ 00559390 (52 bytes) ---

void FUN_00559390(int *param_1,int param_2)

{
  if ((param_2 != 0) && (*(int *)(&DAT_00d7228c + param_2 * 4) != 0)) {
    (**(code **)(*param_1 + 0x94))(param_1,param_2,0);
    *(undefined4 *)(&DAT_00d7228c + param_2 * 4) = 0;
  }
  return;
}



// --- FUN_005593e0 @ 005593e0 (50 bytes) ---

undefined4 FUN_005593e0(int *param_1)

{
  int iVar1;
  
  if (DAT_00d7229c != 0) {
    iVar1 = (**(code **)(*param_1 + 0x9c))(param_1,0);
    if (iVar1 < 0) {
      return 0;
    }
    DAT_00d7229c = 0;
  }
  return 1;
}



// --- FUN_00559450 @ 00559450 (74 bytes) ---

void FUN_00559450(ushort param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  
  uVar1 = (uint)(param_1 >> 8);
  *param_3 = param_1 & 0xff;
  if (param_1 >> 8 < 2) {
    uVar1 = 1;
  }
  *param_3 = param_1 & 0xff;
  if (uVar1 == 1) {
    *param_2 = 0;
    return;
  }
  if (0x10 < uVar1) {
    *param_2 = 1;
    return;
  }
  *param_2 = uVar1;
  return;
}



// --- FUN_005594a0 @ 005594a0 (54 bytes) ---

uint FUN_005594a0(int param_1,undefined1 param_2)

{
  if (param_1 == 1) {
    return CONCAT31(0xff,param_2);
  }
  if ((param_1 == 0) || (param_1 < 2)) {
    param_1 = 1;
  }
  return CONCAT31((int3)param_1,param_2) & 0xffff;
}



// --- FUN_005594e0 @ 005594e0 (87 bytes) ---

undefined4 __thiscall FUN_005594e0(int param_1,int *param_2,uint param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 == 0) {
    return 0;
  }
  if (DAT_00d722a0 < param_3) {
    return 0;
  }
  if (iVar1 != *(int *)(&DAT_00d7228c + param_3 * 4)) {
    iVar1 = (**(code **)(*param_2 + 0x94))(param_2,param_3,iVar1);
    if (iVar1 < 0) {
      return 0;
    }
    *(undefined4 *)(&DAT_00d7228c + param_3 * 4) = *(undefined4 *)(param_1 + 0x14);
  }
  return 1;
}



// --- FUN_00559540 @ 00559540 (48 bytes) ---

void __fastcall FUN_00559540(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x14);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  FUN_004d9690(*(undefined4 *)(param_1 + 0xc),0x44);
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



// --- FUN_00559570 @ 00559570 (63 bytes) ---

undefined4 __thiscall FUN_00559570(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 == 0) {
    return 0;
  }
  if (iVar1 != DAT_00d7229c) {
    iVar1 = (**(code **)(*param_2 + 0x9c))(param_2,iVar1);
    if (iVar1 < 0) {
      return 0;
    }
    DAT_00d7229c = *(int *)(param_1 + 0x14);
  }
  return 1;
}



// --- FUN_005595b0 @ 005595b0 (31 bytes) ---

bool __fastcall FUN_005595b0(int param_1)

{
  char cVar1;
  
  if ((*(int *)(param_1 + 0xc) != 0) && (*(int *)(param_1 + 0x14) != 0)) {
    cVar1 = FUN_0047ecc0(0x11);
    return cVar1 != '\0';
  }
  return false;
}



// --- FUN_005595d0 @ 005595d0 (31 bytes) ---

bool __fastcall FUN_005595d0(int param_1)

{
  char cVar1;
  
  if ((*(int *)(param_1 + 0xc) != 0) && (*(int *)(param_1 + 0x14) != 0)) {
    cVar1 = FUN_0047ecc0(0x12);
    return cVar1 != '\0';
  }
  return false;
}



// --- FUN_005595f0 @ 005595f0 (130 bytes) ---

undefined4 __thiscall FUN_005595f0(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 local_24 [6];
  undefined4 local_c;
  undefined4 local_8;
  
  piVar1 = param_1 + 5;
  if (param_1[5] != 0) {
    (**(code **)(*param_1 + 0x14))();
  }
  iVar2 = (**(code **)(*param_2 + 0xa0))(param_2,piVar1);
  if (-1 < iVar2) {
    iVar2 = (**(code **)(*(int *)*piVar1 + 0x30))((int *)*piVar1,local_24);
    if (-1 < iVar2) {
      iVar2 = FUN_0055af00(local_24[0]);
      param_1[3] = iVar2;
      FUN_00575c60(local_c,local_8);
      return 1;
    }
    (**(code **)(*(int *)*piVar1 + 8))((int *)*piVar1);
    *piVar1 = 0;
  }
  return 0;
}



// --- FUN_00559680 @ 00559680 (86 bytes) ---

undefined4 __thiscall FUN_00559680(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_24 [8];
  
  *(int **)(param_1 + 0x14) = param_2;
  if (param_2 != (int *)0x0) {
    iVar1 = (**(code **)(*param_2 + 0x30))(param_2,local_24);
    if (-1 < iVar1) {
      uVar2 = FUN_0055af00(local_24[0]);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      return 1;
    }
    (**(code **)(**(int **)(param_1 + 0x14) + 8))(*(int **)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return 0;
}



// --- FUN_005596e0 @ 005596e0 (91 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005596e0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00d722e0);
  _DAT_00d722f8 = GetCurrentThreadId();
  _DAT_00d722fc = _DAT_00d722fc + 1;
  puVar2 = DAT_00d3be28;
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = puVar2 + 2;
    puVar2 = (undefined4 *)*puVar2;
    (**(code **)(*(int *)*puVar1 + 0x14))();
  }
  _DAT_00d722fc = _DAT_00d722fc + -1;
  if (_DAT_00d722fc == 0) {
    _DAT_00d722f8 = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00d722e0);
  return;
}



// --- FUN_00559740 @ 00559740 (102 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00559740(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00d722e0);
  _DAT_00d722f8 = GetCurrentThreadId();
  _DAT_00d722fc = _DAT_00d722fc + 1;
  puVar2 = DAT_00d3be28;
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = puVar2 + 2;
    puVar2 = (undefined4 *)*puVar2;
    (**(code **)(*(int *)*puVar1 + 0x18))(param_1);
  }
  _DAT_00d722fc = _DAT_00d722fc + -1;
  if (_DAT_00d722fc == 0) {
    _DAT_00d722f8 = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00d722e0);
  return;
}



// --- FUN_005597b0 @ 005597b0 (284 bytes) ---

undefined4 __thiscall FUN_005597b0(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_2c [8];
  int local_c;
  undefined4 local_8;
  
  if (param_1[5] != 0) {
    (**(code **)(*param_1 + 0x14))();
  }
  piVar1 = DAT_00d6fcd8;
  if (param_1[6] == 0) {
    return 0;
  }
  (**(code **)(*DAT_00d6fcd8 + 0x74))();
  local_c = piVar1[0xfa];
  iVar2 = (**(code **)(*DAT_00d7214c + 0x28))
                    (DAT_00d7214c,local_c,piVar1[0xfb],piVar1[0xfd],2,1,param_1[6]);
  if (-1 < iVar2) {
    local_8 = 0;
    local_c = 0;
    FUN_00559450((short)param_1[4],&local_c,&local_8);
    piVar1 = param_1 + 5;
    iVar2 = (**(code **)(*param_2 + 0x74))
                      (param_2,*(undefined4 *)(param_1[2] + 8),*(undefined4 *)(param_1[2] + 0xc),
                       param_1[6],local_c,local_8,0,piVar1,0);
    if (-1 < iVar2) {
      iVar2 = (**(code **)(*(int *)*piVar1 + 0x30))((int *)*piVar1,local_2c);
      if (iVar2 < 0) {
        (**(code **)(*(int *)*piVar1 + 8))((int *)*piVar1);
        *piVar1 = 0;
        return 0;
      }
      iVar2 = FUN_0055af00(local_2c[0]);
      param_1[3] = iVar2;
      return 1;
    }
  }
  uVar3 = FUN_0055f900(iVar2);
  FUN_006b45b0("NiDX9AdditionalDepthStencilBufferData::Recreate> FAILED %s",uVar3);
  return 0;
}



// --- FUN_005598d0 @ 005598d0 (208 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_005598d0(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_24 [6];
  undefined4 local_c;
  undefined4 local_8;
  
  piVar1 = param_1 + 5;
  if (param_1[5] != 0) {
    (**(code **)(*param_1 + 0x14))();
  }
  _DAT_00d7228c = 0;
  DAT_00d7229c = 0;
  piVar2 = (int *)param_1[0x14];
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    param_1[0x14] = 0;
  }
  param_1[0x14] = (int)param_2;
  (**(code **)(*param_2 + 4))(param_2);
  iVar3 = (**(code **)(*(int *)param_1[0x14] + 0x98))((int *)param_1[0x14],0,piVar1);
  if (-1 < iVar3) {
    iVar3 = (**(code **)(*(int *)*piVar1 + 0x30))((int *)*piVar1,local_24);
    if (-1 < iVar3) {
      FUN_00575c60(local_c,local_8);
      iVar3 = FUN_0055af00(local_24[0]);
      param_1[3] = iVar3;
      uVar4 = FUN_00554f70(local_24[0]);
      FUN_006b45b0("NiDX9Renderer::Recreate> Using %s backbuffer format\n",uVar4);
      return 1;
    }
    (**(code **)(*(int *)*piVar1 + 8))((int *)*piVar1);
    *piVar1 = 0;
  }
  return 0;
}



// --- FUN_005599a0 @ 005599a0 (100 bytes) ---

void __fastcall FUN_005599a0(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[6];
  *param_1 = &PTR_FUN_00c731d4;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[6] = 0;
  }
  piVar1 = (int *)param_1[5];
  *param_1 = &PTR_FUN_00c73138;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[5] = 0;
  }
  FUN_004d9690(param_1[3],0x44);
  param_1[3] = 0;
  *param_1 = NiRefObject::vftable;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + -1;
  UNLOCK();
  return;
}



// --- FUN_00559a20 @ 00559a20 (35 bytes) ---

undefined4 __thiscall FUN_00559a20(undefined4 param_1,byte param_2)

{
  FUN_005599a0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x1c);
  }
  return param_1;
}



// --- FUN_00559a50 @ 00559a50 (285 bytes) ---

undefined4 * FUN_00559a50(int *param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 local_24 [4];
  int local_14;
  undefined1 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar2 = (undefined4 *)FUN_004d95b0(0x1c);
  puVar5 = (undefined4 *)0x0;
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = NiRefObject::vftable;
    puVar2[1] = 0;
    LOCK();
    DAT_00d6f980 = DAT_00d6f980 + 1;
    UNLOCK();
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    *(undefined2 *)(puVar2 + 4) = 0x100;
    *puVar2 = &PTR_FUN_00c731d4;
    puVar5 = puVar2;
  }
  puVar5[6] = param_1;
  (**(code **)(*param_1 + 4))(param_1);
  iVar3 = (**(code **)(*param_1 + 0x48))(param_1,0,puVar5 + 5);
  if (iVar3 < 0) {
    uVar4 = FUN_0055f900(iVar3);
    FUN_006b45b0("NiDX9TextureBufferData::Create> FAILED- GetSurfaceLevel - %s",uVar4);
  }
  else {
    piVar1 = (int *)puVar5[5];
    iVar3 = (**(code **)(*piVar1 + 0x30))(piVar1,local_24);
    if (-1 < iVar3) {
      uVar4 = FUN_0055af00(local_24[0]);
      puVar5[3] = uVar4;
      if (*param_2 == 0) {
        iVar3 = FUN_00575de0(local_c,local_8);
        *param_2 = iVar3;
      }
      else {
        FUN_0046dde0(puVar5);
      }
      puVar5[2] = *param_2;
      if (local_14 == 1) {
        *(short *)(puVar5 + 4) = (short)CONCAT31(0xff,local_10);
        return puVar5;
      }
      if ((local_14 == 0) || (local_14 < 2)) {
        local_14 = 1;
      }
      *(short *)(puVar5 + 4) = (short)CONCAT31((int3)local_14,local_10);
      return puVar5;
    }
  }
  (**(code **)*puVar5)(1);
  return (undefined4 *)0x0;
}



// --- FUN_00559b70 @ 00559b70 (297 bytes) ---

undefined4 *
FUN_00559b70(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_24 [4];
  int local_14;
  undefined1 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar2 = (undefined4 *)FUN_004d95b0(0x1c);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    *puVar2 = NiRefObject::vftable;
    puVar2[1] = 0;
    LOCK();
    DAT_00d6f980 = DAT_00d6f980 + 1;
    UNLOCK();
    puVar2[2] = 0;
    puVar2[3] = 0;
    *(undefined2 *)(puVar2 + 4) = 0x100;
    puVar2[5] = 0;
    *puVar2 = &PTR_FUN_00c731d4;
    puVar2[6] = 0;
  }
  puVar2[6] = param_1;
  (**(code **)(*param_1 + 4))(param_1);
  puVar1 = puVar2 + 5;
  iVar3 = (**(code **)(*(int *)puVar2[6] + 0x48))((int *)puVar2[6],param_2,0,puVar1);
  if (iVar3 < 0) {
    uVar4 = FUN_0055f900(iVar3);
    FUN_006b45b0("NiDX9TextureBufferData::Create> FAILED- GetSurfaceLevel - %s",uVar4);
    *puVar1 = 0;
  }
  else {
    iVar3 = (**(code **)(*(int *)*puVar1 + 0x30))((int *)*puVar1,local_24);
    if (-1 < iVar3) {
      uVar4 = FUN_0055af00(local_24[0]);
      puVar2[3] = uVar4;
      if (*param_5 == 0) {
        iVar3 = FUN_00575de0(local_c,local_8);
        *param_5 = iVar3;
      }
      else {
        FUN_0046dde0(puVar2);
      }
      puVar2[2] = *param_5;
      if (local_14 == 1) {
        *(short *)(puVar2 + 4) = (short)CONCAT31(0xff,local_10);
        return puVar2;
      }
      if ((local_14 == 0) || (local_14 < 2)) {
        local_14 = 1;
      }
      *(short *)(puVar2 + 4) = (short)CONCAT31((int3)local_14,local_10);
      return puVar2;
    }
  }
  (**(code **)*puVar2)(1);
  return (undefined4 *)0x0;
}



// --- FUN_00559ca0 @ 00559ca0 (70 bytes) ---

void __fastcall FUN_00559ca0(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x14);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  FUN_004d9690(*(undefined4 *)(param_1 + 0xc),0x44);
  piVar1 = *(int **)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  return;
}



// --- FUN_00559d00 @ 00559d00 (163 bytes) ---

void __fastcall FUN_00559d00(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *local_8;
  
  *param_1 = (int)&PTR_FUN_00c73264;
  iVar2 = DAT_00d6fcd8;
  local_8 = param_1;
  if (DAT_00d6fcd8 != 0) {
    local_8 = (int *)0x0;
    iVar3 = (**(code **)(**(int **)(DAT_00d6fcd8 + 0xac) + 0xa0))
                      (*(int **)(DAT_00d6fcd8 + 0xac),&local_8);
    if (-1 < iVar3) {
      if (local_8 == (int *)param_1[5]) {
        FUN_005593e0(*(undefined4 *)(iVar2 + 0xac));
      }
      (**(code **)(*local_8 + 8))(local_8);
    }
  }
  piVar1 = (int *)param_1[5];
  *param_1 = (int)&PTR_FUN_00c73138;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[5] = 0;
  }
  FUN_004d9690(param_1[3],0x44);
  param_1[3] = 0;
  *param_1 = (int)NiRefObject::vftable;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + -1;
  UNLOCK();
  return;
}



// --- FUN_00559dc0 @ 00559dc0 (35 bytes) ---

undefined4 __thiscall FUN_00559dc0(undefined4 param_1,byte param_2)

{
  FUN_00559d00();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x18);
  }
  return param_1;
}



