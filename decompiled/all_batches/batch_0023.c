// === GrandFantasia.exe FULL DECOMPILE batch_0023.c (funcs 881..920 / 52225) ===

// --- FUN_0041fed0 @ 0041fed0 (798 bytes) ---

void __thiscall FUN_0041fed0(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  longlong lVar3;
  int iVar4;
  DWORD DVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  DWORD DVar12;
  DWORD DVar13;
  uint uVar14;
  uint uVar15;
  DWORD *pDVar16;
  undefined1 local_124 [256];
  undefined4 local_24;
  int local_20;
  int local_1c;
  int local_18;
  DWORD local_14;
  int local_10;
  uint local_c;
  DWORD local_8;
  
  iVar4 = param_2;
  local_1c = param_1;
  FUN_0045a1c0(param_2);
  iVar10 = *(int *)(iVar4 + 0x188);
  local_c = 4;
  iVar6 = (**(code **)(iVar10 + 8))(iVar10,param_1 + 8,4,&local_c,1);
  *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + iVar6;
  iVar10 = *(int *)(iVar4 + 0x188);
  local_c = 4;
  iVar6 = (**(code **)(iVar10 + 8))(iVar10,param_1 + 0xc,4,&local_c,1);
  *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + iVar6;
  iVar10 = *(int *)(iVar4 + 0x188);
  local_c = 1;
  iVar6 = (**(code **)(iVar10 + 8))(iVar10,(int)&param_2 + 3,1,&local_c,1);
  *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + iVar6;
  uVar15 = *(uint *)(param_1 + 8);
  *(bool *)(param_1 + 0x14) = param_2._3_1_ == '\x01';
  uVar14 = -(uint)((int)((ulonglong)uVar15 * 0x10 >> 0x20) != 0) | (uint)((ulonglong)uVar15 * 0x10);
  puVar7 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar14) | uVar14 + 4);
  if (puVar7 == (uint *)0x0) {
    puVar7 = (uint *)0x0;
  }
  else {
    *puVar7 = uVar15;
    puVar7 = puVar7 + 1;
    puVar8 = puVar7;
    while (uVar15 = uVar15 - 1, -1 < (int)uVar15) {
      *puVar8 = 0;
      puVar8[1] = 0;
      puVar8[2] = 0;
      puVar8[3] = 0;
      puVar8 = puVar8 + 4;
    }
  }
  *(uint **)(param_1 + 0x10) = puVar7;
  local_c = 0;
  if (*(int *)(param_1 + 8) != 0) {
    local_10 = 0;
    do {
      if (*(uint *)(iVar4 + 0x14) < 0xa010068) {
        iVar10 = *(int *)(iVar4 + 0x188);
        local_8 = 4;
        iVar6 = (**(code **)(iVar10 + 8))(iVar10,&local_18,4,&local_8,1);
        *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + iVar6;
        iVar10 = *(int *)(iVar4 + 0x188);
        local_8 = 4;
        iVar9 = (**(code **)(iVar10 + 8))(iVar10,&local_20,4,&local_8,1);
        iVar6 = local_20;
        *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + iVar9;
        if (local_18 != 0) {
          local_24 = CONCAT31(local_24._1_3_,(&DAT_00d6ef50)[local_20]);
          local_8 = (**(code **)(&DAT_00d6f5a8 + local_20 * 4))(iVar4,local_18);
          (**(code **)(&DAT_00d6ef78 + iVar6 * 4))(local_8,local_18,local_24);
          iVar10 = FUN_004d95b0(0x18);
          if (iVar10 == 0) {
            piVar11 = (int *)0x0;
          }
          else {
            piVar11 = (int *)FUN_00425000(0);
          }
          FUN_0041fad0(local_8,local_18,iVar6);
          piVar1 = (int *)(local_10 + 0xc + *(int *)(local_1c + 0x10));
          piVar2 = (int *)*piVar1;
          if (piVar2 != piVar11) {
            if (piVar2 != (int *)0x0) {
              LOCK();
              iVar10 = piVar2[1] + -1;
              piVar2[1] = iVar10;
              UNLOCK();
              if (iVar10 == 0) {
                (**(code **)(*piVar2 + 4))();
              }
            }
            *piVar1 = (int)piVar11;
            if (piVar11 != (int *)0x0) {
              LOCK();
              piVar11[1] = piVar11[1] + 1;
              UNLOCK();
            }
          }
          (**(code **)(*piVar11 + 0x78))();
          param_1 = local_1c;
        }
        FUN_00413c30(local_124,0x100,"MT %d",local_c);
        DVar12 = FUN_00455150(local_124);
        local_8 = DVar12;
        FUN_00413100(&local_8);
        if (DVar12 != 0) {
          local_14 = (DWORD)*(ushort *)(DVar12 - 2);
          piVar11 = (int *)(DVar12 - 8);
          LOCK();
          iVar10 = *piVar11;
          *piVar11 = *piVar11 + -1;
          UNLOCK();
          if (iVar10 == 2) {
            local_8 = GetCurrentThreadId();
            do {
              DVar13 = 0;
              LOCK();
              DVar5 = local_8;
              if (DAT_00d5a270 != 0) {
                DVar13 = DAT_00d5a270;
                DVar5 = DAT_00d5a270;
              }
              DAT_00d5a270 = DVar5;
              UNLOCK();
            } while (DVar13 != 0);
            FUN_00455030(DVar12,local_14);
            LOCK();
            DAT_00d5a270 = 0;
            UNLOCK();
          }
        }
        lVar3 = (ulonglong)*(uint *)(param_1 + 0xc) * 0xc;
        local_14 = FUN_004d9620(-(uint)((int)((ulonglong)lVar3 >> 0x20) != 0) | (uint)lVar3);
        uVar15 = 0;
        DVar12 = local_14;
        if (*(int *)(param_1 + 0xc) != 0) {
          do {
            local_8 = DVar12;
            FUN_004559e0(iVar4);
            local_8 = local_8 + 0xc;
            uVar15 = uVar15 + 1;
            DVar12 = local_8;
          } while (uVar15 < *(uint *)(param_1 + 0xc));
        }
        pDVar16 = (DWORD *)(*(int *)(param_1 + 0x10) + local_10);
        FUN_004d96c0(*pDVar16,0xc);
        *pDVar16 = local_14;
      }
      else {
        FUN_0041fe10(iVar4,*(undefined4 *)(param_1 + 0xc));
      }
      local_10 = local_10 + 0x10;
      local_c = local_c + 1;
    } while (local_c < *(uint *)(param_1 + 8));
  }
  return;
}



// --- FUN_004201f0 @ 004201f0 (243 bytes) ---

void __thiscall FUN_004201f0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int local_10;
  uint local_c;
  int local_8;
  
  iVar2 = param_2;
  FUN_00a77a20(param_2);
  iVar1 = *(int *)(iVar2 + 0x18c);
  local_c = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 8,4,&local_c,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  iVar1 = *(int *)(iVar2 + 0x18c);
  local_c = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0xc,4,&local_c,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  iVar1 = *(int *)(iVar2 + 0x18c);
  param_2 = CONCAT13(*(undefined1 *)(param_1 + 0x14),(undefined3)param_2);
  local_c = 1;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,(int)&param_2 + 3,1,&local_c,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  local_c = 0;
  if (*(int *)(param_1 + 8) != 0) {
    local_8 = 0;
    do {
      local_10 = *(int *)(param_1 + 0xc);
      puVar4 = (undefined4 *)(*(int *)(param_1 + 0x10) + local_8);
      FUN_004569c0(puVar4 + 1);
      if (local_10 != 0) {
        iVar1 = *(int *)(iVar2 + 0x18c);
        iVar3 = local_10 * 0xc;
        local_10 = 4;
        iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,*puVar4,iVar3,&local_10,1);
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
      }
      local_8 = local_8 + 0x10;
      local_c = local_c + 1;
    } while (local_c < *(uint *)(param_1 + 8));
  }
  return;
}



// --- FUN_004202f0 @ 004202f0 (57 bytes) ---

undefined4 * __thiscall FUN_004202f0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c47820;
  if (param_1[4] != 0) {
    FUN_0041fc70(3);
  }
  FUN_00456260();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x18);
  }
  return param_1;
}



// --- FUN_00420330 @ 00420330 (382 bytes) ---

void __thiscall FUN_00420330(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 local_c;
  int local_8;
  
  iVar2 = param_2;
  local_8 = param_1;
  FUN_0045a280(param_2);
  param_2 = FUN_0045f240(DAT_00d6f6f0);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f420("m_uiNumTargets",*(undefined4 *)(param_1 + 8));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f420("m_uiNumVertsPerTarget",*(undefined4 *)(param_1 + 0xc));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f240("MorphTargets");
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  uVar3 = *(uint *)(param_1 + 8);
  uVar5 = 0;
  if (uVar3 != 0) {
    param_2 = 0;
    do {
      if (uVar5 < uVar3) {
        iVar4 = *(int *)(param_1 + 0x10) + param_2;
      }
      else {
        iVar4 = 0;
      }
      local_c = FUN_0045f510("m_pcName",*(undefined4 *)(iVar4 + 4));
      uVar1 = *(ushort *)(iVar2 + 10);
      if (*(ushort *)(iVar2 + 8) <= uVar1) {
        FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
      }
      FUN_00865de0(uVar1,&local_c);
      uVar3 = *(uint *)(local_8 + 8);
      param_2 = param_2 + 0x10;
      uVar5 = uVar5 + 1;
      param_1 = local_8;
    } while (uVar5 < uVar3);
  }
  return;
}



// --- FUN_004204b0 @ 004204b0 (116 bytes) ---

void __thiscall FUN_004204b0(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *(int *)(param_1 + 0x2c);
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  switch(*(byte *)(param_1 + 0x3c) & 7) {
  case 0:
    local_10 = *(undefined4 *)(iVar1 + 0x20);
    local_c = *(undefined4 *)(iVar1 + 0x24);
    local_8 = *(undefined4 *)(iVar1 + 0x28);
    break;
  case 1:
    local_10 = *(undefined4 *)(iVar1 + 0x2c);
    local_c = *(undefined4 *)(iVar1 + 0x30);
    local_8 = *(undefined4 *)(iVar1 + 0x34);
    break;
  case 2:
    local_10 = *(undefined4 *)(iVar1 + 0x38);
    local_c = *(undefined4 *)(iVar1 + 0x3c);
    local_8 = *(undefined4 *)(iVar1 + 0x40);
    break;
  case 3:
    local_10 = *(undefined4 *)(iVar1 + 0x44);
    local_c = *(undefined4 *)(iVar1 + 0x48);
    local_8 = *(undefined4 *)(iVar1 + 0x4c);
  }
  *param_2 = local_10;
  param_2[1] = local_c;
  param_2[2] = local_8;
  return;
}



// --- FUN_00420580 @ 00420580 (127 bytes) ---

void __thiscall FUN_00420580(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  FUN_0043a370(param_2);
  if (*(uint *)(param_2 + 0x14) < 0xa010068) {
    uVar2 = FUN_00456430();
    iVar3 = FUN_004d95b0(0x20);
    if (iVar3 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_0041b970(uVar2);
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



// --- FUN_00420600 @ 00420600 (43 bytes) ---

bool __thiscall FUN_00420600(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00437320(param_2);
  if (cVar1 == '\0') {
    return false;
  }
  return ((*(byte *)(param_2 + 0x3c) ^ *(byte *)(param_1 + 0x3c)) & 7) == 0;
}



// --- FUN_00420630 @ 00420630 (31 bytes) ---

void __thiscall FUN_00420630(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0x38) = *param_2;
  *(undefined4 *)(param_1 + 0x3c) = param_2[1];
  uVar1 = param_2[2];
  *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
  *(undefined4 *)(param_1 + 0x40) = uVar1;
  return;
}



// --- FUN_00420660 @ 00420660 (47 bytes) ---

uint FUN_00420660(int *param_1)

{
  undefined4 *in_EAX;
  
  if (param_1 != (int *)0x0) {
    for (in_EAX = (undefined4 *)(**(code **)(*param_1 + 8))(); in_EAX != (undefined4 *)0x0;
        in_EAX = (undefined4 *)in_EAX[1]) {
      if (in_EAX == &DAT_00d6fa20) {
        return 0xd6fa01;
      }
    }
  }
  return (uint)in_EAX & 0xffffff00;
}



// --- FUN_00420690 @ 00420690 (412 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00420690(int param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if ((*(byte *)(param_1 + 8) >> 5 & 1) == 0) {
    cVar2 = FUN_004375e0(param_2);
    if (cVar2 != '\0') {
      return;
    }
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
     (cVar2 = (**(code **)(**(int **)(param_1 + 0x34) + 0x50))
                        (*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),&local_1c),
     cVar2 != '\0')) {
    iVar1 = *(int *)(param_1 + 0x2c);
    local_10 = local_1c;
    local_c = local_18;
    local_8 = local_14;
    if (0.0 <= local_1c) {
      if (1.0 < local_1c != NAN(local_1c)) {
        local_10 = 1.0;
      }
    }
    else {
      local_10 = 0.0;
    }
    if (0.0 <= local_18) {
      if (1.0 < local_18) {
        local_c = 1.0;
      }
    }
    else {
      local_c = 0.0;
    }
    if (0.0 <= local_14) {
      if (1.0 < local_14) {
        local_8 = 1.0;
      }
    }
    else {
      local_8 = 0.0;
    }
    switch(*(byte *)(param_1 + 0x3c) & 7) {
    case 0:
      *(int *)(iVar1 + 0x58) = *(int *)(iVar1 + 0x58) + 1;
      *(float *)(iVar1 + 0x20) = local_10;
      *(float *)(iVar1 + 0x24) = local_c;
      *(float *)(iVar1 + 0x28) = local_8;
      return;
    case 1:
      *(int *)(iVar1 + 0x58) = *(int *)(iVar1 + 0x58) + 1;
      *(float *)(iVar1 + 0x2c) = local_10;
      *(float *)(iVar1 + 0x30) = local_c;
      *(float *)(iVar1 + 0x34) = local_8;
      return;
    case 2:
      *(int *)(iVar1 + 0x58) = *(int *)(iVar1 + 0x58) + 1;
      *(float *)(iVar1 + 0x38) = local_10;
      *(float *)(iVar1 + 0x3c) = local_c;
      *(float *)(iVar1 + 0x40) = local_8;
      return;
    case 3:
      *(int *)(iVar1 + 0x58) = *(int *)(iVar1 + 0x58) + 1;
      *(float *)(iVar1 + 0x44) = local_10;
      *(float *)(iVar1 + 0x48) = local_c;
      *(float *)(iVar1 + 0x4c) = local_8;
    }
  }
  return;
}



// --- FUN_00420840 @ 00420840 (77 bytes) ---

void __thiscall FUN_00420840(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_2;
  FUN_004383e0(param_2);
  iVar1 = *(int *)(iVar2 + 0x188);
  param_2 = 2;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x3c,2,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  if (*(uint *)(iVar2 + 0x14) < 0xa010068) {
    FUN_00457120();
  }
  return;
}



// --- FUN_00420890 @ 00420890 (69 bytes) ---

undefined4 * __thiscall FUN_00420890(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00c478d8;
  piVar1 = (int *)param_1[0xd];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  FUN_0045e850();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x40);
  }
  return param_1;
}



// --- FUN_004208e0 @ 004208e0 (74 bytes) ---

undefined4 * __thiscall FUN_004208e0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x40);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_0043a290();
    *puVar1 = &PTR_FUN_00c478d8;
    *(undefined2 *)(puVar1 + 0xf) = 0;
  }
  FUN_004383d0(puVar1,param_2);
  *(undefined2 *)(puVar1 + 0xf) = *(undefined2 *)(param_1 + 0x3c);
  return puVar1;
}



// --- FUN_00420960 @ 00420960 (79 bytes) ---

void FUN_00420960(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_0043a320(param_1);
  param_1 = FUN_0045f240(DAT_00d6f6f8);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_004209b0 @ 004209b0 (47 bytes) ---

undefined4 __thiscall FUN_004209b0(int param_1,int *param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    iVar1 = (**(code **)(*param_2 + 0x48))(param_1 + 0x14);
    if (iVar1 == 0) {
      return 0;
    }
    *(int *)(param_1 + 0x10) = iVar1;
  }
  return 1;
}



// --- FUN_00420a10 @ 00420a10 (168 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00420a10(float param_1,float *param_2,float *param_3)

{
  float *pfVar1;
  int *piVar2;
  int iVar3;
  float local_8;
  
  pfVar1 = param_2;
  *param_2 = _DAT_00c47980;
  *param_3 = _DAT_00c470bc;
  piVar2 = (int *)((int)param_1 + 0x38);
  iVar3 = 3;
  local_8 = param_1;
  do {
    if (((int *)*piVar2 != (int *)0x0) &&
       ((**(code **)(*(int *)*piVar2 + 0x7c))(&local_8,&param_2),
       (NAN(local_8) || NAN((float)param_2)) == (local_8 == (float)param_2))) {
      if (local_8 < *pfVar1 != (NAN(local_8) || NAN(*pfVar1))) {
        *pfVar1 = local_8;
      }
      if (*param_3 < (float)param_2) {
        *param_3 = (float)param_2;
      }
    }
    piVar2 = piVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  if (((NAN(_DAT_00c47980) || NAN(*pfVar1)) != (_DAT_00c47980 == *pfVar1)) &&
     ((NAN(_DAT_00c470bc) || NAN(*param_3)) != (_DAT_00c470bc == *param_3))) {
    *pfVar1 = 0.0;
    *param_3 = 0.0;
  }
  return;
}



// --- FUN_00420ac0 @ 00420ac0 (62 bytes) ---

void __thiscall FUN_00420ac0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 0x38);
  iVar2 = 3;
  do {
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 0x80))(param_2,param_3);
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



// --- FUN_00420b00 @ 00420b00 (152 bytes) ---

int __thiscall FUN_00420b00(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int local_8;
  
  iVar3 = FUN_004382d0(param_2,param_3);
  piVar5 = (int *)(iVar3 + 0x38);
  local_8 = 3;
  do {
    piVar1 = *(int **)((param_1 - iVar3) + (int)piVar5);
    if (piVar1 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*piVar1 + 0x84))(param_2,param_3);
      piVar1 = (int *)*piVar5;
      if (piVar1 != piVar4) {
        if (piVar1 != (int *)0x0) {
          LOCK();
          iVar2 = piVar1[1] + -1;
          piVar1[1] = iVar2;
          UNLOCK();
          if (iVar2 == 0) {
            (**(code **)(*piVar1 + 4))();
          }
        }
        *piVar5 = (int)piVar4;
        if (piVar4 != (int *)0x0) {
          LOCK();
          piVar4[1] = piVar4[1] + 1;
          UNLOCK();
        }
      }
    }
    piVar5 = piVar5 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  return iVar3;
}



// --- FUN_00420ba0 @ 00420ba0 (105 bytes) ---

undefined1 __thiscall FUN_00420ba0(int param_1,int *param_2)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  
  cVar1 = FUN_00425980(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  uVar2 = 0;
  piVar3 = (int *)(param_1 + 0x38);
  do {
    if ((int *)*piVar3 != (int *)0x0) {
      cVar1 = (**(code **)(*(int *)*piVar3 + 0x18))(param_2);
      if (cVar1 == '\0') {
        return 0;
      }
    }
    uVar2 = uVar2 + 1;
    piVar3 = piVar3 + 1;
  } while (uVar2 < 3);
  (**(code **)(*param_2 + 0x20))(param_1 + 0x14);
  return 1;
}



// --- FUN_00420c10 @ 00420c10 (180 bytes) ---

uint __thiscall FUN_00420c10(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  
  iVar2 = param_2;
  uVar3 = FUN_004bb4d0(param_2);
  if (((char)uVar3 == '\0') ||
     (uVar3 = CONCAT22((short)(uVar3 >> 0x10),*(short *)(param_1 + 0xc)),
     *(short *)(param_1 + 0xc) != *(short *)(param_2 + 0xc))) goto LAB_00420c24;
  uVar3 = *(uint *)(param_1 + 0x10);
  if (uVar3 == 0) {
LAB_00420c47:
    if (*(int *)(param_2 + 0x10) != 0) goto LAB_00420c24;
    if (uVar3 != 0) goto LAB_00420c51;
  }
  else {
    if (*(int *)(param_2 + 0x10) == 0) goto LAB_00420c24;
    if (uVar3 == 0) goto LAB_00420c47;
LAB_00420c51:
    if (*(int *)(param_2 + 0x10) != 0) {
      uVar3 = (**(code **)(**(int **)(param_1 + 0x10) + 0x20))(*(int *)(param_2 + 0x10));
      if ((char)uVar3 == '\0') goto LAB_00420c24;
    }
  }
  uVar3 = FUN_004183e0(param_2 + 0x18);
  if ((char)uVar3 != '\0') {
    param_2 = 0;
    puVar4 = (uint *)(iVar2 + 0x38);
    do {
      piVar1 = *(int **)((param_1 - iVar2) + (int)puVar4);
      uVar3 = *puVar4;
      if (piVar1 == (int *)0x0) {
        if (uVar3 != 0) goto LAB_00420cbb;
      }
      else {
        if (uVar3 == 0) {
LAB_00420cbb:
          return uVar3 & 0xffffff00;
        }
        uVar3 = (**(code **)(*piVar1 + 0x20))(uVar3);
        if ((char)uVar3 == '\0') goto LAB_00420cbb;
      }
      param_2 = param_2 + 1;
      puVar4 = puVar4 + 1;
      if (2 < param_2) {
        return CONCAT31((int3)(param_2 >> 8),1);
      }
    } while( true );
  }
LAB_00420c24:
  return uVar3 & 0xffffff00;
}



// --- FUN_00420cd0 @ 00420cd0 (249 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall
FUN_00420cd0(undefined4 *param_1,undefined4 param_2,short param_3,char param_4)

{
  int *piVar1;
  int iVar2;
  
  FUN_00438280();
  param_1[4] = param_2;
  *param_1 = &PTR__scalar_deleting_destructor__00c47988;
  *(undefined2 *)(param_1 + 3) = 0;
  param_1[5] = 0;
  param_1[6] = DAT_00d382b8;
  param_1[7] = DAT_00d382bc;
  param_1[8] = DAT_00d382c0;
  param_1[9] = DAT_00d6f864;
  param_1[10] = DAT_00d6f868;
  param_1[0xb] = DAT_00d6f86c;
  param_1[0xc] = DAT_00d6f870;
  param_1[0xd] = _DAT_00c49838;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  if (param_4 == '\0') {
    *(ushort *)(param_1 + 3) = *(ushort *)(param_1 + 3) & 0xfffe;
  }
  else {
    *(ushort *)(param_1 + 3) = *(ushort *)(param_1 + 3) | 1;
  }
  *(ushort *)(param_1 + 3) = *(ushort *)(param_1 + 3) & 0xfff9 | param_3 * 2;
  piVar1 = (int *)param_1[0xe];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0xe] = 0;
  }
  piVar1 = (int *)param_1[0xf];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0xf] = 0;
  }
  piVar1 = (int *)param_1[0x10];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0x10] = 0;
  }
  return param_1;
}



// --- FUN_00420de0 @ 00420de0 (1164 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_00420de0(int param_1,undefined4 param_2,int param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  float *pfVar6;
  float fVar7;
  undefined4 uVar8;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  float *pfVar13;
  undefined1 local_d8 [36];
  undefined1 local_b4 [36];
  undefined4 local_90 [9];
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  uint local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50 [4];
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  undefined2 uVar9;
  
  fVar1 = _DAT_00c470bc;
  iVar10 = *(int *)(param_1 + 0x10);
  if (iVar10 == 0) {
    *param_4 = _DAT_00c470bc;
    param_4[4] = fVar1;
    param_4[7] = fVar1;
    *(float *)(param_1 + 0x18) = fVar1;
    *(float *)(param_1 + 0x28) = fVar1;
    *(float *)(param_1 + 0x34) = fVar1;
    return (uint)param_4 & 0xffffff00;
  }
  local_2c = *(float *)(iVar10 + 0x88);
  local_28 = *(float *)(iVar10 + 0x8c);
  local_24 = *(float *)(iVar10 + 0x90);
  fVar1 = *(float *)(param_3 + 0x1c);
  local_20 = fVar1;
  if (*(int **)(param_1 + 0x38) == (int *)0x0) {
    local_5c = *(float *)(param_3 + 0x54);
    local_58 = *(float *)(param_3 + 0x58);
    local_54 = *(float *)(param_3 + 0x5c);
  }
  else {
    uVar5 = (**(code **)(**(int **)(param_1 + 0x38) + 0x50))(param_2,param_3,&local_5c);
    if ((char)uVar5 == '\0') goto LAB_004211f3;
    *(float *)(param_1 + 0x18) = local_5c;
    *(float *)(param_1 + 0x1c) = local_58;
    *(float *)(param_1 + 0x20) = local_54;
  }
  fVar7 = local_54;
  fVar2 = local_5c;
  iVar10 = 9;
  if (fVar1 == 0.0) {
    puVar11 = &DAT_00d38458;
    puVar12 = local_90;
    for (; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar12 = *puVar11;
      puVar11 = puVar11 + 1;
      puVar12 = puVar12 + 1;
    }
    local_18 = local_58;
    local_1c = fVar2;
  }
  else {
    puVar11 = (undefined4 *)((int)fVar1 + 100);
    puVar12 = local_90;
    for (; fVar1 = local_20, iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar12 = *puVar11;
      puVar11 = puVar11 + 1;
      puVar12 = puVar12 + 1;
    }
    local_20 = *(float *)((int)local_20 + 0x94);
    pfVar6 = (float *)FUN_00462940(&local_1c,&local_5c);
    local_18 = *(float *)((int)fVar1 + 0x8c) + pfVar6[1] * local_20;
    fVar7 = pfVar6[2] * local_20 + *(float *)((int)fVar1 + 0x90);
    local_1c = *(float *)((int)fVar1 + 0x88) + *pfVar6 * local_20;
  }
  local_10 = local_2c - local_1c;
  local_c = local_28 - local_18;
  local_8 = local_24 - fVar7;
  fVar1 = local_10 * local_10 + local_c * local_c + local_8 * local_8;
  local_14 = fVar7;
  if (fVar1 < _DAT_00c47a2c == (NAN(fVar1) || NAN(_DAT_00c47a2c))) {
    FUN_0040b670();
    if (((local_8 < _DAT_00c47a28 != (NAN(local_8) || NAN(_DAT_00c47a28))) &&
        (_DAT_00c47a24 < local_8 != (NAN(_DAT_00c47a24) || NAN(local_8)))) ||
       ((local_18 = DAT_00d38358, local_14 = DAT_00d3835c, local_1c = DAT_00d38354, fVar1 = local_8,
        _DAT_00c47a20 < local_8 != (NAN(_DAT_00c47a20) || NAN(local_8)) && (local_8 < _DAT_00c47a1c)
        ))) {
      local_18 = DAT_00d3834c;
      local_14 = DAT_00d38350;
      local_1c = DAT_00d38348;
      fVar1 = local_c;
    }
    local_1c = local_1c - local_10 * fVar1;
    local_18 = local_18 - local_c * fVar1;
    local_14 = local_14 - fVar1 * local_8;
    FUN_0040b670();
    if ((*(byte *)(param_1 + 0xc) & 1) == 0) {
      local_10 = -local_10;
      local_c = -local_c;
      local_24 = -local_8;
      local_2c = local_10;
      local_28 = local_c;
      local_8 = local_24;
    }
    bVar3 = *(byte *)(param_1 + 0xc) >> 1;
    bVar4 = bVar3 & 3;
    fVar7 = local_18 * local_8 - local_14 * local_c;
    fVar2 = local_14 * local_10 - local_1c * local_8;
    fVar1 = local_1c * local_c - local_18 * local_10;
    if ((bVar3 & 3) == 0) {
      local_50[1] = local_1c;
      local_40 = local_18;
      local_34 = local_14;
      local_50[2] = -fVar7;
      local_3c = -fVar2;
      local_30 = -fVar1;
      local_50[0] = local_10;
      local_50[3] = local_c;
      local_38 = local_8;
    }
    else if (bVar4 == 1) {
      local_50[2] = -local_1c;
      local_3c = -local_18;
      local_30 = -local_14;
      local_50[0] = fVar7;
      local_50[1] = local_10;
      local_50[3] = fVar2;
      local_40 = local_c;
      local_38 = fVar1;
      local_34 = local_8;
    }
    else if (bVar4 == 2) {
      local_50[1] = local_1c;
      local_40 = local_18;
      local_34 = local_14;
      local_50[0] = fVar7;
      local_50[2] = local_10;
      local_50[3] = fVar2;
      local_3c = local_c;
      local_38 = fVar1;
      local_30 = local_8;
    }
    local_10 = fVar7;
    local_c = fVar2;
    pfVar6 = (float *)FUN_00462b60(local_b4,local_50);
    pfVar13 = local_50;
    for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
      *pfVar13 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar13 = pfVar13 + 1;
    }
    if (*(int **)(param_1 + 0x3c) != (int *)0x0) {
      uVar5 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x58))(param_2,param_3,&local_20);
      if ((char)uVar5 == '\0') goto LAB_004211f3;
      FUN_00462520(-local_20);
      pfVar6 = (float *)FUN_004627f0(local_d8,local_b4);
      pfVar13 = local_50;
      for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
        *pfVar13 = *pfVar6;
        pfVar6 = pfVar6 + 1;
        pfVar13 = pfVar13 + 1;
      }
    }
  }
  else {
    FUN_00462430();
  }
  FUN_004556b0(local_50);
  *(undefined4 *)(param_1 + 0x24) = local_6c;
  *(undefined4 *)(param_1 + 0x28) = local_68;
  *(undefined4 *)(param_1 + 0x2c) = local_64;
  *(uint *)(param_1 + 0x30) = local_60;
  uVar5 = local_60;
  if (*(int **)(param_1 + 0x40) != (int *)0x0) {
    uVar5 = (**(code **)(**(int **)(param_1 + 0x40) + 0x58))(param_2,param_3,&param_3);
    if ((char)uVar5 == '\0') {
LAB_004211f3:
      fVar1 = _DAT_00c470bc;
      *(float *)(param_1 + 0x18) = _DAT_00c470bc;
      *(float *)(param_1 + 0x28) = fVar1;
      *(float *)(param_1 + 0x34) = fVar1;
      return uVar5 & 0xffffff00;
    }
    *(int *)(param_1 + 0x34) = param_3;
  }
  fVar7 = _DAT_00c470bc;
  fVar1 = *(float *)(param_1 + 0x34);
  uVar9 = (undefined2)(uVar5 >> 0x10);
  uVar8 = CONCAT22(uVar9,(ushort)(_DAT_00c470bc < fVar1) << 8 |
                         (ushort)(NAN(_DAT_00c470bc) || NAN(fVar1)) << 10 |
                         (ushort)(_DAT_00c470bc == fVar1) << 0xe);
  if ((NAN(_DAT_00c470bc) || NAN(fVar1)) != (_DAT_00c470bc == fVar1)) {
    fVar1 = *(float *)(param_1 + 0x28);
    uVar8 = CONCAT22(uVar9,(ushort)(_DAT_00c470bc < fVar1) << 8 |
                           (ushort)(NAN(_DAT_00c470bc) || NAN(fVar1)) << 10 |
                           (ushort)(_DAT_00c470bc == fVar1) << 0xe);
    if ((NAN(_DAT_00c470bc) || NAN(fVar1)) != (_DAT_00c470bc == fVar1)) {
      fVar1 = *(float *)(param_1 + 0x18);
      uVar8 = CONCAT22(uVar9,(ushort)(_DAT_00c470bc < fVar1) << 8 |
                             (ushort)(NAN(_DAT_00c470bc) || NAN(fVar1)) << 10 |
                             (ushort)(_DAT_00c470bc == fVar1) << 0xe);
      if ((NAN(_DAT_00c470bc) || NAN(fVar1)) != (_DAT_00c470bc == fVar1)) {
        *param_4 = _DAT_00c470bc;
        param_4[4] = fVar7;
        param_4[7] = fVar7;
        return (uint)param_4 & 0xffffff00;
      }
    }
  }
  pfVar6 = (float *)(param_1 + 0x18);
  for (iVar10 = 8; iVar10 != 0; iVar10 = iVar10 + -1) {
    *param_4 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    param_4 = param_4 + 1;
  }
  *(undefined4 *)(param_1 + 8) = param_2;
  return CONCAT31((int3)((uint)uVar8 >> 8),1);
}



// --- FUN_00421270 @ 00421270 (12 bytes) ---

void FUN_00421270(void)

{
  FUN_00413100();
  return;
}



// --- FUN_00421280 @ 00421280 (206 bytes) ---

undefined4 __fastcall FUN_00421280(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  int local_8;
  
  iVar4 = *(int *)(*(int *)(param_1 + 0x10) + 8);
  local_8 = param_1;
  if (iVar4 == 0) {
    iVar4 = FUN_00455150(0);
    local_8 = iVar4;
    FUN_00413100(&local_8);
    if (iVar4 != 0) {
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
    return 0;
  }
  iVar4 = FUN_00455150(iVar4);
  local_8 = iVar4;
  FUN_00413100(&local_8);
  if (iVar4 != 0) {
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
  *(undefined4 *)(param_1 + 0x10) = 0;
  return 1;
}



// --- FUN_00421350 @ 00421350 (114 bytes) ---

uint __thiscall FUN_00421350(uint param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  FUN_0045a0e0(param_2);
  iVar1 = *param_2;
  iVar5 = 0;
  puVar2 = *(undefined4 **)(*(int *)(iVar1 + 8) + (param_1 % *(uint *)(iVar1 + 4)) * 4);
  do {
    if (puVar2 == (undefined4 *)0x0) {
LAB_00421386:
      uVar3 = *(uint *)(param_1 + 0x10);
      uVar4 = uVar3 / *(uint *)(iVar1 + 4);
      puVar2 = *(undefined4 **)(*(int *)(iVar1 + 8) + (uVar3 % *(uint *)(iVar1 + 4)) * 4);
      while( true ) {
        if (puVar2 == (undefined4 *)0x0) {
          *(uint *)(iVar5 + 0x10) = uVar3;
          return uVar4;
        }
        if (uVar3 == puVar2[1]) break;
        puVar2 = (undefined4 *)*puVar2;
      }
      *(undefined4 *)(iVar5 + 0x10) = puVar2[2];
      return uVar4;
    }
    if (param_1 == puVar2[1]) {
      iVar5 = puVar2[2];
      goto LAB_00421386;
    }
    puVar2 = (undefined4 *)*puVar2;
  } while( true );
}



// --- FUN_004213f0 @ 004213f0 (188 bytes) ---

int * __thiscall FUN_004213f0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  
  iVar4 = param_2;
  FUN_00575640(param_2);
  iVar2 = *(int *)(iVar4 + 0x188);
  param_2 = 2;
  iVar5 = (**(code **)(iVar2 + 8))(iVar2,param_1 + 0xc,2,&param_2,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar5;
  uVar6 = FUN_00457190();
  *(undefined4 *)(param_1 + 0x10) = uVar6;
  if (*(uint *)(iVar4 + 0x14) < 0x14010001) {
    FUN_004579a0(param_1 + 0x14);
  }
  else {
    FUN_00457930(param_1 + 0x14);
  }
  FUN_00438020(iVar4);
  piVar9 = (int *)(param_1 + 0x38);
  param_2 = 3;
  do {
    piVar7 = (int *)FUN_00457190();
    piVar3 = (int *)*piVar9;
    piVar8 = piVar7;
    if (piVar3 != piVar7) {
      if (piVar3 != (int *)0x0) {
        piVar1 = piVar3 + 1;
        LOCK();
        iVar2 = *piVar1;
        piVar8 = (int *)*piVar1;
        *piVar1 = iVar2 + -1;
        UNLOCK();
        if (iVar2 + -1 == 0) {
          piVar8 = (int *)(**(code **)(*piVar3 + 4))();
        }
      }
      *piVar9 = (int)piVar7;
      if (piVar7 != (int *)0x0) {
        LOCK();
        piVar7[1] = piVar7[1] + 1;
        UNLOCK();
      }
    }
    piVar9 = piVar9 + 1;
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return piVar8;
}



// --- FUN_004214b0 @ 004214b0 (123 bytes) ---

void __thiscall FUN_004214b0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  piVar1 = param_2;
  FUN_00425970(param_2);
  iVar3 = piVar1[99];
  param_2 = (int *)0x2;
  iVar2 = (**(code **)(iVar3 + 0xc))(iVar3,param_1 + 0xc,2,&param_2,1);
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
  (**(code **)(*piVar1 + 0x30))(*(undefined4 *)(param_1 + 0x10));
  FUN_004569c0(param_1 + 0x14);
  FUN_00438120(piVar1);
  puVar4 = (undefined4 *)(param_1 + 0x38);
  iVar3 = 3;
  do {
    (**(code **)(*piVar1 + 0x30))(*puVar4);
    puVar4 = puVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}



// --- FUN_00421530 @ 00421530 (218 bytes) ---

void __fastcall FUN_00421530(undefined4 *param_1)

{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *local_8;
  
  *param_1 = &PTR__scalar_deleting_destructor__00c47988;
  local_8 = param_1;
  puVar4 = (undefined4 *)FUN_00455150(0);
  local_8 = puVar4;
  FUN_00413100(&local_8);
  if (puVar4 != (undefined4 *)0x0) {
    uVar1 = *(undefined2 *)((int)puVar4 + -2);
    piVar2 = puVar4 + -2;
    LOCK();
    iVar5 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar5 == 2) {
      FUN_00401000();
      FUN_00455030(puVar4,uVar1);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  puVar4 = param_1 + 0x11;
  iVar5 = 2;
  do {
    piVar2 = (int *)puVar4[-1];
    puVar4 = puVar4 + -1;
    if (piVar2 != (int *)0x0) {
      LOCK();
      iVar3 = piVar2[1] + -1;
      piVar2[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    iVar5 = iVar5 + -1;
  } while (-1 < iVar5);
  iVar5 = param_1[5];
  if (iVar5 != 0) {
    uVar1 = *(undefined2 *)(iVar5 + -2);
    piVar2 = (int *)(iVar5 + -8);
    LOCK();
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 == 2) {
      FUN_00401000();
      FUN_00455030(iVar5,uVar1);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_004382a0();
  return;
}



// --- FUN_00421610 @ 00421610 (189 bytes) ---

int * __thiscall FUN_00421610(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  ushort uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  FUN_004382f0(param_2,param_3);
  uVar3 = *(ushort *)(param_1 + 0xc);
  *(ushort *)(param_2 + 0xc) = uVar3;
  if ((*(byte *)(param_1 + 0xc) & 1) == 0) {
    uVar3 = uVar3 & 0xfffe;
  }
  else {
    uVar3 = uVar3 | 1;
  }
  *(ushort *)(param_2 + 0xc) = uVar3;
  *(ushort *)(param_2 + 0xc) =
       *(ushort *)(param_2 + 0xc) ^ (byte)((byte)uVar3 ^ *(byte *)(param_1 + 0xc)) & 6;
  FUN_004174e0(*(undefined4 *)(param_1 + 0x10));
  puVar7 = (undefined4 *)(param_1 + 0x18);
  puVar8 = (undefined4 *)(param_2 + 0x18);
  for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  puVar7 = (undefined4 *)(param_2 + 0x38);
  iVar6 = 3;
  do {
    piVar5 = (int *)(param_1 - param_2);
    if (*(int *)((param_1 - param_2) + (int)puVar7) != 0) {
      piVar4 = (int *)FUN_0045a220();
      piVar2 = (int *)*puVar7;
      piVar5 = piVar4;
      if (piVar2 != piVar4) {
        if (piVar2 != (int *)0x0) {
          piVar5 = piVar2 + 1;
          LOCK();
          iVar1 = *piVar5;
          *piVar5 = iVar1 + -1;
          UNLOCK();
          if (iVar1 + -1 == 0) {
            piVar5 = (int *)(**(code **)(*piVar2 + 4))();
          }
        }
        *puVar7 = piVar4;
        if (piVar4 != (int *)0x0) {
          piVar4 = piVar4 + 1;
          LOCK();
          piVar5 = (int *)*piVar4;
          *piVar4 = *piVar4 + 1;
          UNLOCK();
        }
      }
    }
    puVar7 = puVar7 + 1;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  return piVar5;
}



// --- `scalar_deleting_destructor' @ 004216e0 (35 bytes) ---

/* Library Function - Single Match
    public: virtual void * __thiscall std::basic_stringbuf<char,struct std::char_traits<char>,class
   std::allocator<char> >::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 2019 Release */

void * __thiscall
std::basic_stringbuf<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
_scalar_deleting_destructor_
          (basic_stringbuf<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this,
          uint param_1)

{
  FUN_00421530();
  if ((param_1 & 1) != 0) {
    FUN_004d9690(this,0x44);
  }
  return this;
}



// --- FUN_00421710 @ 00421710 (78 bytes) ---

undefined4 FUN_00421710(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004d95b0(0x44);
  if (iVar1 != 0) {
    uVar2 = FUN_00420cd0(0,0,0);
    FUN_00421610(uVar2,param_1);
    return uVar2;
  }
  FUN_00421610(0,param_1);
  return 0;
}



// --- FUN_00421760 @ 00421760 (186 bytes) ---

void __thiscall FUN_00421760(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar2 = param_2;
  FUN_00438340(param_2);
  param_2 = FUN_0045f240(DAT_00d6f700);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f4c0("m_pkLookAt",*(undefined4 *)(param_1 + 0x10));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  FUN_00438170(iVar2);
  piVar4 = (int *)(param_1 + 0x38);
  iVar3 = 3;
  do {
    if ((int *)*piVar4 != (int *)0x0) {
      (**(code **)(*(int *)*piVar4 + 0x24))(iVar2);
    }
    piVar4 = piVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}



// --- FUN_00421820 @ 00421820 (32 bytes) ---

void __thiscall FUN_00421820(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  FUN_0045e740(param_2);
  uVar1 = FUN_00456430();
  *(undefined4 *)(param_1 + 0x38) = uVar1;
  return;
}



// --- FUN_00421840 @ 00421840 (51 bytes) ---

undefined1 __thiscall FUN_00421840(int param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_0045e7a0(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    (**(code **)(**(int **)(param_1 + 0x38) + 0x18))(param_2);
  }
  return 1;
}



// --- FUN_00421880 @ 00421880 (80 bytes) ---

undefined4 __thiscall FUN_00421880(int param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  
  cVar2 = FUN_0045e450(param_2);
  if (cVar2 == '\0') {
    return 0;
  }
  piVar1 = *(int **)(param_1 + 0x38);
  if (piVar1 != (int *)0x0) {
    if (*(int *)(param_2 + 0x38) == 0) {
      return 0;
    }
    if (piVar1 != (int *)0x0) goto LAB_004218b7;
  }
  if (*(int *)(param_2 + 0x38) != 0) {
    return 0;
  }
  if (piVar1 == (int *)0x0) {
    return 1;
  }
LAB_004218b7:
  cVar2 = (**(code **)(*piVar1 + 0x20))(*(undefined4 *)(param_2 + 0x38));
  if (cVar2 == '\0') {
    return 0;
  }
  return 1;
}



// --- FUN_004218d0 @ 004218d0 (800 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004218d0(int param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  byte bVar5;
  byte bVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  float *pfVar12;
  undefined1 local_a0 [36];
  undefined4 local_7c [9];
  int local_58;
  float local_54;
  int local_50;
  float local_4c [4];
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  iVar9 = *(int *)(param_1 + 0x38);
  if ((iVar9 != 0) && ((*(byte *)(param_1 + 8) >> 3 & 1) != 0)) {
    local_28 = *(float *)(iVar9 + 0x88);
    local_24 = *(float *)(iVar9 + 0x8c);
    local_20 = *(float *)(iVar9 + 0x90);
    iVar9 = *(int *)(param_1 + 0x2c);
    iVar1 = *(int *)(iVar9 + 0x1c);
    iVar8 = 9;
    local_58 = param_1;
    local_50 = iVar9;
    if (iVar1 == 0) {
      puVar10 = &DAT_00d38458;
      puVar11 = local_7c;
      for (; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar11 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar11 = puVar11 + 1;
      }
      local_1c = *(float *)(iVar9 + 0x54);
      local_18 = *(float *)(iVar9 + 0x58);
      local_14 = *(float *)(iVar9 + 0x5c);
    }
    else {
      puVar10 = (undefined4 *)(iVar1 + 100);
      puVar11 = local_7c;
      for (; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar11 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar11 = puVar11 + 1;
      }
      local_54 = *(float *)(iVar1 + 0x94);
      pfVar7 = (float *)FUN_00462940(&local_1c,iVar9 + 0x54);
      local_1c = *(float *)(iVar1 + 0x88) + *pfVar7 * local_54;
      local_18 = *(float *)(iVar1 + 0x8c) + pfVar7[1] * local_54;
      local_14 = pfVar7[2] * local_54 + *(float *)(iVar1 + 0x90);
    }
    local_10 = local_28 - local_1c;
    local_c = local_24 - local_18;
    local_8 = local_20 - local_14;
    fVar2 = local_10 * local_10 + local_c * local_c + local_8 * local_8;
    if (fVar2 < _DAT_00c47a2c == (NAN(fVar2) || NAN(_DAT_00c47a2c))) {
      FUN_0040b670();
      local_1c = DAT_00d38354;
      local_18 = DAT_00d38358;
      local_14 = DAT_00d3835c;
      fVar2 = local_8;
      if ((local_8 < _DAT_00c47a28 != (NAN(local_8) || NAN(_DAT_00c47a28))) &&
         (_DAT_00c47a24 < local_8 != (NAN(_DAT_00c47a24) || NAN(local_8)))) {
        local_1c = DAT_00d38348;
        local_18 = DAT_00d3834c;
        local_14 = DAT_00d38350;
        fVar2 = local_c;
      }
      local_1c = local_1c - local_10 * fVar2;
      local_18 = local_18 - local_c * fVar2;
      local_14 = local_14 - fVar2 * local_8;
      FUN_0040b670();
      if ((*(byte *)(local_58 + 0x34) & 1) == 0) {
        local_10 = -local_10;
        local_c = -local_c;
        local_20 = -local_8;
        local_28 = local_10;
        local_24 = local_c;
        local_8 = local_20;
      }
      bVar5 = *(byte *)(local_58 + 0x34) >> 1;
      bVar6 = bVar5 & 3;
      fVar4 = local_18 * local_8 - local_14 * local_c;
      fVar2 = local_14 * local_10 - local_1c * local_8;
      fVar3 = local_1c * local_c - local_18 * local_10;
      if ((bVar5 & 3) == 0) {
        local_4c[1] = local_1c;
        local_3c = local_18;
        local_30 = local_14;
        local_4c[2] = -fVar4;
        local_38 = -fVar2;
        local_2c = -fVar3;
        local_4c[0] = local_10;
        local_4c[3] = local_c;
        local_34 = local_8;
      }
      else if (bVar6 == 1) {
        local_4c[2] = -local_1c;
        local_38 = -local_18;
        local_2c = -local_14;
        local_4c[0] = fVar4;
        local_4c[1] = local_10;
        local_4c[3] = fVar2;
        local_3c = local_c;
        local_34 = fVar3;
        local_30 = local_8;
      }
      else if (bVar6 == 2) {
        local_4c[1] = local_1c;
        local_3c = local_18;
        local_30 = local_14;
        local_4c[0] = fVar4;
        local_4c[2] = local_10;
        local_4c[3] = fVar2;
        local_38 = local_c;
        local_34 = fVar3;
        local_2c = local_8;
      }
      local_10 = fVar4;
      local_c = fVar2;
      pfVar7 = (float *)FUN_00462b60(local_a0,local_4c);
      pfVar12 = local_4c;
      for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
        *pfVar12 = *pfVar7;
        pfVar7 = pfVar7 + 1;
        pfVar12 = pfVar12 + 1;
      }
    }
    else {
      FUN_00462430();
    }
    pfVar7 = local_4c;
    pfVar12 = (float *)(local_50 + 0x30);
    for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
      *pfVar12 = *pfVar7;
      pfVar7 = pfVar7 + 1;
      pfVar12 = pfVar12 + 1;
    }
  }
  return;
}



// --- FUN_00421c00 @ 00421c00 (35 bytes) ---

undefined4 __thiscall FUN_00421c00(undefined4 param_1,byte param_2)

{
  FUN_0045e850();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x3c);
  }
  return param_1;
}



// --- FUN_00421c30 @ 00421c30 (126 bytes) ---

undefined4 * __thiscall FUN_00421c30(int param_1,undefined4 param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_004d95b0(0x3c);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_0045e7e0();
    *(ushort *)(puVar2 + 2) = *(ushort *)(puVar2 + 2) & 0xffbf;
    *puVar2 = &PTR_FUN_00c47a40;
    puVar2[0xe] = 0;
    *(undefined2 *)(puVar2 + 0xd) = 0;
  }
  FUN_0045ead0(puVar2,param_2);
  uVar1 = *(ushort *)(param_1 + 0x34);
  *(ushort *)(puVar2 + 0xd) = uVar1;
  if ((*(byte *)(param_1 + 0x34) & 1) == 0) {
    uVar1 = uVar1 & 0xfffe;
  }
  else {
    uVar1 = uVar1 | 1;
  }
  *(ushort *)(puVar2 + 0xd) = uVar1;
  *(ushort *)(puVar2 + 0xd) =
       *(ushort *)(puVar2 + 0xd) ^ (byte)((byte)uVar1 ^ *(byte *)(param_1 + 0x34)) & 6;
  puVar2[0xe] = *(undefined4 *)(param_1 + 0x38);
  return puVar2;
}



// --- FUN_00421cb0 @ 00421cb0 (101 bytes) ---

void __thiscall FUN_00421cb0(uint param_1,int *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  
  piVar2 = param_2;
  FUN_0045e710(param_2);
  iVar4 = 0;
  puVar1 = *(undefined4 **)(*(int *)(*piVar2 + 8) + (param_1 % *(uint *)(*piVar2 + 4)) * 4);
  do {
    if (puVar1 == (undefined4 *)0x0) {
LAB_00421ce6:
      if (*(int *)(param_1 + 0x38) != 0) {
        cVar3 = FUN_00412b10(*(int *)(param_1 + 0x38),&param_2);
        if (cVar3 == '\0') {
          *(undefined4 *)(iVar4 + 0x38) = *(undefined4 *)(param_1 + 0x38);
          return;
        }
        *(int **)(iVar4 + 0x38) = param_2;
      }
      return;
    }
    if (param_1 == puVar1[1]) {
      iVar4 = puVar1[2];
      goto LAB_00421ce6;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// --- FUN_00421d60 @ 00421d60 (68 bytes) ---

void __thiscall FUN_00421d60(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  FUN_0045ebb0(param_2);
  iVar1 = *(int *)(iVar1 + 0x188);
  param_2 = 2;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x34,2,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  FUN_00457120();
  return;
}



