// === GrandFantasia.exe FULL DECOMPILE batch_0292.c (funcs 11641..11680 / 52225) ===

// --- FUN_0068ff90 @ 0068ff90 (178 bytes) ---

void __thiscall FUN_0068ff90(int param_1,int *param_2,ushort *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  bool bVar5;
  undefined4 uVar6;
  int local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  puVar4 = *(undefined4 **)(param_1 + 4);
  bVar5 = true;
  local_8 = CONCAT31(local_8._1_3_,1);
  if (*(char *)((int)puVar4[1] + 0x11) == '\0') {
    puVar2 = (undefined4 *)puVar4[1];
    do {
      puVar4 = puVar2;
      bVar5 = *param_3 < *(ushort *)(puVar4 + 3);
      local_8 = CONCAT31(local_8._1_3_,bVar5);
      if (bVar5) {
        puVar2 = (undefined4 *)*puVar4;
      }
      else {
        puVar2 = (undefined4 *)puVar4[2];
      }
    } while (*(char *)((int)puVar2 + 0x11) == '\0');
  }
  local_10 = param_1;
  local_c = puVar4;
  if (bVar5) {
    if (puVar4 == (undefined4 *)**(int **)(param_1 + 4)) {
      uVar6 = 1;
      goto LAB_0068ffea;
    }
    FUN_006e40e0();
  }
  uVar6 = local_8;
  if (*param_3 <= *(ushort *)(local_c + 3)) {
    *param_2 = local_10;
    param_2[1] = (int)local_c;
    *(undefined1 *)(param_2 + 2) = 0;
    return;
  }
LAB_0068ffea:
  piVar3 = (int *)FUN_0062aa60(&local_10,uVar6,puVar4,param_3);
  iVar1 = piVar3[1];
  *param_2 = *piVar3;
  param_2[1] = iVar1;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- FUN_00690050 @ 00690050 (121 bytes) ---

void __thiscall FUN_00690050(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  if (((*(byte *)(param_1 + 0xc) & 3) == 0) &&
     (*(uint *)(param_1 + 8) <= *(int *)(param_1 + 0x10) + 4U >> 2)) {
    FUN_0068fe30(1);
  }
  iVar3 = *(int *)(param_1 + 0xc);
  if (iVar3 == 0) {
    iVar3 = *(int *)(param_1 + 8) * 4;
  }
  uVar4 = iVar3 - 1;
  uVar5 = uVar4 >> 2;
  if (*(int *)(*(int *)(param_1 + 4) + uVar5 * 4) == 0) {
    uVar2 = FUN_00401370(0x10);
    *(undefined4 *)(*(int *)(param_1 + 4) + uVar5 * 4) = uVar2;
  }
  puVar1 = (undefined4 *)(*(int *)(*(int *)(param_1 + 4) + uVar5 * 4) + (uVar4 & 3) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  *(uint *)(param_1 + 0xc) = uVar4;
  return;
}



// --- FUN_006900d0 @ 006900d0 (120 bytes) ---

void __thiscall FUN_006900d0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  
  if (((*(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x10) & 3U) == 0) &&
     (*(uint *)(param_1 + 8) <= *(int *)(param_1 + 0x10) + 4U >> 2)) {
    FUN_0068fe30(1);
  }
  uVar3 = *(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x10);
  uVar4 = uVar3 >> 2;
  if (*(uint *)(param_1 + 8) <= uVar4) {
    uVar4 = uVar4 - *(uint *)(param_1 + 8);
  }
  if (*(int *)(*(int *)(param_1 + 4) + uVar4 * 4) == 0) {
    uVar2 = FUN_00401370(0x10);
    *(undefined4 *)(*(int *)(param_1 + 4) + uVar4 * 4) = uVar2;
  }
  puVar1 = (undefined4 *)(*(int *)(*(int *)(param_1 + 4) + uVar4 * 4) + (uVar3 & 3) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  return;
}



// --- FUN_00690150 @ 00690150 (440 bytes) ---

undefined4 * __thiscall
FUN_00690150(int param_1,undefined4 *param_2,int param_3,int param_4,ushort *param_5)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  ushort *puVar5;
  bool bVar6;
  undefined1 local_10 [4];
  int local_c;
  int local_8;
  
  iVar1 = param_3;
  if (*(int *)(param_1 + 8) == 0) {
    FUN_0062aa60(param_2,1,*(undefined4 *)(param_1 + 4),param_5);
    return param_2;
  }
  local_8 = **(int **)(param_1 + 4);
  if ((param_3 == 0) || (param_3 != param_1)) {
    FUN_004dd294();
  }
  iVar2 = param_4;
  if (param_4 == local_8) {
    puVar5 = param_5;
    if (*param_5 < *(ushort *)(param_4 + 0xc)) {
      FUN_0062aa60(param_2,1,param_4,param_5);
      return param_2;
    }
  }
  else {
    local_8 = *(int *)(param_1 + 4);
    if ((iVar1 == 0) || (iVar1 != param_1)) {
      FUN_004dd294();
    }
    puVar5 = param_5;
    if (iVar2 == local_8) {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + 8);
      if (*(ushort *)(iVar1 + 0xc) < *param_5) {
        FUN_0062aa60(param_2,0,iVar1,param_5);
        return param_2;
      }
    }
    else {
      bVar6 = *(ushort *)(iVar2 + 0xc) < *param_5;
      if (*param_5 < *(ushort *)(iVar2 + 0xc)) {
        local_c = param_3;
        local_8 = iVar2;
        FUN_006e40e0();
        if (*(ushort *)(local_8 + 0xc) < *puVar5) {
          if (*(char *)(*(int *)(local_8 + 8) + 0x11) != '\0') {
            FUN_0062aa60(param_2,0,local_8,puVar5);
            return param_2;
          }
          FUN_0062aa60(param_2,1,iVar2,puVar5);
          return param_2;
        }
        bVar6 = *(ushort *)(iVar2 + 0xc) < *puVar5;
      }
      if (bVar6) {
        param_4 = *(int *)(param_1 + 4);
        local_c = param_3;
        local_8 = iVar2;
        param_3 = param_1;
        FUN_006293d0();
        cVar3 = FUN_00629240(&param_3);
        if ((cVar3 != '\0') || (*puVar5 < *(ushort *)(local_8 + 0xc))) {
          if (*(char *)(*(int *)(iVar2 + 8) + 0x11) != '\0') {
            FUN_0062aa60(param_2,0,iVar2,puVar5);
            return param_2;
          }
          FUN_0062aa60(param_2,1,local_8,puVar5);
          return param_2;
        }
      }
    }
  }
  puVar4 = (undefined4 *)FUN_0068ff90(local_10,puVar5);
  *param_2 = *puVar4;
  param_2[1] = puVar4[1];
  return param_2;
}



// --- FUN_00690310 @ 00690310 (103 bytes) ---

void __thiscall
FUN_00690310(undefined4 *param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
            undefined4 *param_5)

{
  param_1[1] = param_2;
  param_1[3] = param_4;
  *param_1 = &PTR_FUN_00c923c4;
  *(undefined2 *)(param_1 + 2) = param_3;
  param_1[4] = *param_5;
  param_1[5] = param_5[1];
  param_1[6] = param_5[2];
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  return;
}



// --- FUN_00690390 @ 00690390 (35 bytes) ---

undefined4 __thiscall FUN_00690390(undefined4 param_1,byte param_2)

{
  FUN_006c1c10();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x30);
  }
  return param_1;
}



// --- FUN_006903c0 @ 006903c0 (130 bytes) ---

int __thiscall FUN_006903c0(int param_1,ushort *param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined1 local_c [8];
  
  puVar5 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)puVar5[1] + 0x11) == '\0') {
    puVar2 = (undefined4 *)puVar5[1];
    do {
      if (*(ushort *)(puVar2 + 3) < *param_2) {
        puVar3 = (undefined4 *)puVar2[2];
      }
      else {
        puVar3 = (undefined4 *)*puVar2;
        puVar5 = puVar2;
      }
      puVar2 = puVar3;
    } while (*(char *)((int)puVar3 + 0x11) == '\0');
  }
  if ((puVar5 == *(undefined4 **)(param_1 + 4)) || (*param_2 < *(ushort *)(puVar5 + 3))) {
    uVar1 = *param_2;
    param_2._0_3_ = (uint3)uVar1;
    piVar4 = (int *)FUN_00690150(local_c,param_1,puVar5,&param_2);
    param_1 = *piVar4;
    puVar5 = (undefined4 *)piVar4[1];
  }
  if (param_1 == 0) {
    FUN_004dd294();
  }
  if (puVar5 == *(undefined4 **)(param_1 + 4)) {
    FUN_004dd294();
  }
  return (int)puVar5 + 0xe;
}



// --- FUN_00690460 @ 00690460 (52 bytes) ---

undefined4 * __thiscall FUN_00690460(undefined4 *param_1,undefined4 param_2,undefined1 param_3)

{
  FUN_006bd1c0();
  *param_1 = &PTR_LAB_00c92464;
  param_1[0x2c] = 0;
  param_1[0x2d] = param_2;
  *(undefined1 *)(param_1 + 0x2e) = param_3;
  return param_1;
}



// --- FUN_006904a0 @ 006904a0 (102 bytes) ---

void __fastcall FUN_006904a0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfe148;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_LAB_00c92464;
  piVar1 = (int *)param_1[0x2c];
  local_8 = 0;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  local_8 = 0xffffffff;
  FUN_006bd080();
  ExceptionList = local_10;
  return;
}



// --- FUN_00690510 @ 00690510 (232 bytes) ---

undefined4 __thiscall FUN_00690510(int *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  
  FUN_009ecf20(param_1[0x2d]);
  uVar2 = FUN_009ecfc0(param_2);
  piVar3 = (int *)FUN_009eab30(uVar2);
  piVar1 = (int *)param_1[2];
  if (piVar1 != piVar3) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar4 = piVar1[1] + -1;
      piVar1[1] = iVar4;
      UNLOCK();
      if (iVar4 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    param_1[2] = (int)piVar3;
    if (piVar3 != (int *)0x0) {
      LOCK();
      piVar3[1] = piVar3[1] + 1;
      UNLOCK();
    }
  }
  FUN_009ecf70(DAT_00d4499c);
  iVar4 = param_1[2];
  if (iVar4 != 0) {
    iVar4 = FUN_009f3d50(iVar4,1);
    param_1[0x26] = iVar4;
    piVar1 = (int *)param_1[0x2c];
    if (piVar1 != (int *)param_1[2]) {
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar4 = piVar1[1] + -1;
        piVar1[1] = iVar4;
        UNLOCK();
        if (iVar4 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      iVar4 = param_1[2];
      param_1[0x2c] = iVar4;
      if (iVar4 != 0) {
        LOCK();
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        UNLOCK();
      }
    }
    FUN_00633920();
    (**(code **)(*param_1 + 0x10))(0);
    iVar4 = param_1[2];
    param_1[6] = *(int *)(iVar4 + 0x2c);
  }
  return CONCAT31((int3)((uint)iVar4 >> 8),iVar4 != 0);
}



// --- FUN_00690600 @ 00690600 (36 bytes) ---

void __thiscall FUN_00690600(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 8) != 0) {
    FUN_0045b550(param_2,*(undefined1 *)(param_1 + 0xb8));
  }
  return;
}



// --- FUN_00690640 @ 00690640 (30 bytes) ---

undefined4 __thiscall FUN_00690640(undefined4 param_1,byte param_2)

{
  FUN_006904a0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00690680 @ 00690680 (82 bytes) ---

void __fastcall FUN_00690680(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfe168;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00c8e084;
  local_8 = 0;
  iVar1 = FUN_00605bf0();
  if (*(undefined4 **)(iVar1 + 0x28) == param_1) {
    *(undefined4 *)(iVar1 + 0x28) = 0;
  }
  *param_1 = lapis::CEvent::vftable;
  ExceptionList = local_10;
  return;
}



// --- FUN_006906e0 @ 006906e0 (527 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_006906e0(int param_1)

{
  float10 fVar1;
  int iVar2;
  uint uVar3;
  float10 fVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  float *pfVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 auStack_10 [4];
  float local_c;
  undefined4 local_8;
  
  if (DAT_00d3d7b1 != '\0') {
    iVar2 = FUN_00605bf0();
    fVar4 = (float10)FUN_00621750();
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    fVar4 = (float10)FUN_00622720((float)fVar4,auStack_10);
    local_c = (float)fVar4;
    local_20 = *(undefined4 *)(iVar2 + 0xac);
    local_1c = *(undefined4 *)(iVar2 + 0xb0);
    local_18 = *(undefined4 *)(iVar2 + 0xb4);
    local_38 = *(undefined4 *)(iVar2 + 0x134);
    local_34 = *(undefined4 *)(iVar2 + 0x138);
    local_30 = *(undefined4 *)(iVar2 + 0x13c);
    if (DAT_00d75748 == 0) {
      FUN_005ef200();
    }
    uVar3 = (uint)*(ushort *)(DAT_00d75748 + 4);
    FUN_00600820(uVar3);
    FUN_009e3ec0(uVar3);
    uVar7 = local_20;
    uVar9 = local_1c;
    uVar10 = local_18;
    FUN_00600820(local_20,local_1c,local_18);
    FUN_009e3780(uVar7,uVar9,uVar10);
    uVar7 = local_20;
    uVar9 = local_1c;
    uVar10 = local_18;
    FUN_00600820(local_20,local_1c,local_18);
    FUN_009e3920(uVar7,uVar9,uVar10);
    local_2c = DAT_00d38388 * _DAT_00c8baa4;
    local_28 = DAT_00d3838c * _DAT_00c8baa4;
    pfVar8 = &local_2c;
    puVar5 = &local_20;
    local_24 = _DAT_00c8baa4 * DAT_00d38390;
    uVar9 = 0x3f800000;
    puVar6 = puVar5;
    uVar7 = _DAT_00c82ec4;
    FUN_00600820(puVar5,puVar5,pfVar8,0x3f800000,_DAT_00c82ec4);
    FUN_009e5070(puVar5,puVar6,pfVar8,uVar9,uVar7);
    if (DAT_00d75748 == 0) {
      FUN_005ef200();
    }
    FUN_006008d0(&local_38);
    local_8 = *(undefined4 *)(iVar2 + 0x144);
    if (DAT_00d75748 == 0) {
      FUN_005ef200();
    }
    FUN_006008f0(local_8);
    local_8 = *(undefined4 *)(iVar2 + 0x14c);
    if (DAT_00d75748 == 0) {
      FUN_005ef200();
    }
    FUN_00600910(local_8);
    fVar4 = (float10)FUN_00621670(local_c);
    if (fVar4 < (float10)_DAT_00c468a4) {
      fVar4 = (float10)_DAT_00c468a4;
    }
    fVar1 = (float10)_DAT_00c5fb14;
    *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + 1;
    local_14 = (undefined4)(longlong)ROUND(fVar4 * fVar1);
    *(undefined4 *)(param_1 + 0xc) = local_14;
  }
  return;
}



// --- FUN_006908f0 @ 006908f0 (509 bytes) ---

undefined4 FUN_006908f0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  switch(*(undefined4 *)(param_1 + 0xa4)) {
  case 1:
    return 1;
  case 2:
    return 2;
  case 3:
    return 3;
  case 4:
    return 4;
  case 5:
    return 5;
  case 6:
    return 6;
  case 7:
    return 7;
  case 8:
    return 8;
  case 9:
    return 9;
  case 10:
    return 10;
  case 0xb:
    return 0xb;
  case 0xc:
    return 0xc;
  case 0xd:
    return 0xd;
  case 0xe:
    return 0xe;
  case 0xf:
    return 0xf;
  case 0x10:
    return 0x10;
  case 0x11:
    return 0x11;
  case 0x12:
    return 0x12;
  case 0x16:
    if (*(int *)(param_1 + 0xb0) == 0x8000) {
      uVar1 = 0x25;
    }
    break;
  case 0x18:
    return 0x24;
  case 0x23:
    if ((*(uint *)(param_1 + 0xb0) & 1) == 0) {
      if ((*(uint *)(param_1 + 0xb0) & 2) != 0) {
        if (*(int *)(param_1 + 0xa8) == 6) {
          return 0x19;
        }
        if (*(int *)(param_1 + 0xa8) == 1) {
          return 0x1a;
        }
      }
    }
    else {
      if (*(int *)(param_1 + 0xa8) == 6) {
        return 0x13;
      }
      if (*(int *)(param_1 + 0xa8) == 1) {
        return 0x14;
      }
    }
    break;
  case 0x24:
    if ((*(uint *)(param_1 + 0xb0) & 1) != 0) {
      return 0x17;
    }
    if ((*(uint *)(param_1 + 0xb0) & 2) != 0) {
      return 0x1d;
    }
    break;
  case 0x25:
    if ((*(uint *)(param_1 + 0xb0) & 1) != 0) {
      return 0x18;
    }
    if ((*(uint *)(param_1 + 0xb0) & 2) != 0) {
      return 0x1e;
    }
    break;
  case 0x29:
    if ((*(uint *)(param_1 + 0xb0) & 1) != 0) {
      return 0x16;
    }
    if ((*(uint *)(param_1 + 0xb0) & 2) != 0) {
      return 0x1c;
    }
    break;
  case 0x2a:
    if ((*(uint *)(param_1 + 0xb0) & 1) != 0) {
      return 0x15;
    }
    if ((*(uint *)(param_1 + 0xb0) & 2) != 0) {
      return 0x1b;
    }
    break;
  case 0x36:
    return 0x1f;
  case 0x37:
    return 0x20;
  case 0x38:
    return 0x21;
  case 0x3b:
    return 0x22;
  case 0x3c:
    return 0x23;
  }
  return uVar1;
}



// --- FUN_00690bb0 @ 00690bb0 (44 bytes) ---

bool FUN_00690bb0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x18))(param_1);
  if (iVar1 == 0) {
    return false;
  }
  return *(int *)(iVar1 + 0xa4) == 0x15;
}



// --- FUN_00690be0 @ 00690be0 (44 bytes) ---

bool FUN_00690be0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x18))(param_1);
  if (iVar1 == 0) {
    return false;
  }
  return *(int *)(iVar1 + 0xa4) == 0x2f;
}



// --- FUN_00690c10 @ 00690c10 (336 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00690c10(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(param_1 + 0x5c));
  if ((((iVar1 == 0) || (1 < *(ushort *)(iVar1 + 0x19e))) ||
      ((((iVar2 = *(int *)(iVar1 + 0xa4), 0x11 < iVar2 && ((iVar2 < 0x36 || (0x38 < iVar2)))) &&
        ((iVar2 < 0x3b || (0x3c < iVar2)))) &&
       ((*(int *)(iVar1 + 0x1cc) != 0x2f || (*(short *)(iVar1 + 0x19c) == 0)))))) ||
     (*(short *)(param_1 + 0x6c) == *(short *)(param_1 + 0x6e))) {
    iVar2 = 0;
  }
  else {
    (**(code **)(*DAT_00d7c4e4 + 0x24))(*(undefined2 *)(param_1 + 0x96));
    if (*(int *)(iVar1 + 0x1cc) == 0x2f) {
      (**(code **)(*DAT_00d7c4e4 + 100))(0x20e);
    }
    (**(code **)(*DAT_00d7c4e4 + 100))(0x6d);
    iVar2 = FUN_004dcc30();
    if (*(short *)(iVar1 + 0x19c) != 0) {
      iVar2 = FUN_004dcc30();
    }
    if (iVar2 < 1) {
      return 1;
    }
  }
  return iVar2;
}



// --- FUN_00690d60 @ 00690d60 (137 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00690d60(int param_1)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0x5c) == 0)) {
    return (float10)0;
  }
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(int *)(param_1 + 0x5c));
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x24))(*(undefined2 *)(param_1 + 0x96));
  if (iVar1 == 0) {
    fVar3 = (float10)0;
  }
  else {
    fVar3 = (float10)*(float *)(iVar1 + 0x1a4);
    if (iVar2 != 0) {
      fVar4 = (float10)*(int *)(iVar2 + 200);
      if (*(int *)(iVar2 + 200) < 0) {
        fVar4 = fVar4 + (float10)_DAT_00c45500;
      }
      fVar3 = fVar4 + fVar3;
    }
    if (1 < *(ushort *)(iVar1 + 0x19e)) {
      return (float10)(int)*(short *)(param_1 + 0x6c) * fVar3;
    }
  }
  return fVar3;
}



// --- FUN_00690df0 @ 00690df0 (78 bytes) ---

void FUN_00690df0(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00401370(0x18);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    puVar1[3] = 0;
    *(undefined2 *)((int)puVar1 + 0x12) = 0;
    *(undefined2 *)(puVar1 + 4) = 1;
    *(undefined1 *)(puVar1 + 5) = 1;
    *puVar1 = &PTR_FUN_00c924c0;
    FUN_00a24ea0(puVar1,(param_1 + 5) * 1000);
  }
  return;
}



// --- FUN_00690e40 @ 00690e40 (78 bytes) ---

void FUN_00690e40(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00401370(0x18);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    puVar1[3] = 0;
    *(undefined2 *)((int)puVar1 + 0x12) = 0;
    *(undefined2 *)(puVar1 + 4) = 1;
    *(undefined1 *)(puVar1 + 5) = 1;
    *puVar1 = &PTR_FUN_00c924ec;
    FUN_00a24ea0(puVar1,(param_1 + 5) * 1000);
  }
  return;
}



// --- FUN_00690e90 @ 00690e90 (64 bytes) ---

int FUN_00690e90(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x18))(param_1);
  if (((iVar1 != 0) &&
      (iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x34))(*(undefined4 *)(iVar1 + 0x184)), iVar1 != 0)) &&
     (*(int *)(iVar1 + 0x164) != 0)) {
    return *(int *)(iVar1 + 0x164);
  }
  return 0;
}



// --- FUN_00690ed0 @ 00690ed0 (60 bytes) ---

uint FUN_00690ed0(undefined4 param_1)

{
  uint uVar1;
  
  uVar1 = (**(code **)(*DAT_00d7c4e4 + 0x18))(param_1);
  if ((uVar1 != 0) &&
     (((uVar1 = *(uint *)(uVar1 + 0xa4), 0x16 < (int)uVar1 && ((int)uVar1 < 0x1b)) ||
      (uVar1 = uVar1 - 0x20, uVar1 < 2)))) {
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}



// --- FUN_00690f10 @ 00690f10 (158 bytes) ---

void __thiscall
FUN_00690f10(int param_1,ushort param_2,undefined2 param_3,undefined2 param_4,undefined4 param_5)

{
  uint uVar1;
  
  if (param_2 < 8) {
    uVar1 = (uint)(short)param_2;
    if ((*(int *)(param_1 + 0x88) == 0) ||
       ((uint)(*(int *)(param_1 + 0x8c) - *(int *)(param_1 + 0x88) >> 1) <= uVar1)) {
      FUN_004dd294();
    }
    *(undefined2 *)(*(int *)(param_1 + 0x88) + uVar1 * 2) = param_3;
    if ((*(int *)(param_1 + 0x98) == 0) ||
       ((uint)(*(int *)(param_1 + 0x9c) - *(int *)(param_1 + 0x98) >> 1) <= uVar1)) {
      FUN_004dd294();
    }
    *(undefined2 *)(*(int *)(param_1 + 0x98) + uVar1 * 2) = param_4;
    if ((*(int *)(param_1 + 0xa8) == 0) ||
       ((uint)(*(int *)(param_1 + 0xac) - *(int *)(param_1 + 0xa8) >> 2) <= uVar1)) {
      FUN_004dd294();
    }
    *(undefined4 *)(*(int *)(param_1 + 0xa8) + uVar1 * 4) = param_5;
  }
  return;
}



// --- FUN_00690fb0 @ 00690fb0 (136 bytes) ---

undefined4 FUN_00690fb0(int param_1,short param_2)

{
  short sVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  
  if (*(int *)(param_1 + 8) == 0) {
    sVar1 = 0;
  }
  else {
    sVar1 = (short)(*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 2);
  }
  if ((param_2 < sVar1) && (-1 < param_2)) {
    uVar5 = (uint)param_2;
    if ((*(int *)(param_1 + 8) == 0) ||
       ((uint)(*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 2) <= uVar5)) {
      FUN_004dd294();
    }
    if (*(int *)(*(int *)(param_1 + 8) + uVar5 * 4) != 0) {
      piVar2 = (int *)FUN_0060f2f0(uVar5);
      if (*(int *)(*piVar2 + 0x5c) != 0) {
        puVar3 = (undefined4 *)FUN_0060f2f0(uVar5);
        uVar4 = FUN_00690c10(*puVar3);
        return uVar4;
      }
    }
    return 0;
  }
  return 0;
}



// --- FUN_00691040 @ 00691040 (141 bytes) ---

float10 FUN_00691040(int param_1,short param_2)

{
  short sVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  float10 fVar5;
  
  if (*(int *)(param_1 + 8) == 0) {
    sVar1 = 0;
  }
  else {
    sVar1 = (short)(*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 2);
  }
  if ((param_2 < sVar1) && (-1 < param_2)) {
    uVar4 = (uint)param_2;
    if ((*(int *)(param_1 + 8) == 0) ||
       ((uint)(*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 2) <= uVar4)) {
      FUN_004dd294();
    }
    if (*(int *)(*(int *)(param_1 + 8) + uVar4 * 4) != 0) {
      piVar2 = (int *)FUN_0060f2f0(uVar4);
      if (*(int *)(*piVar2 + 0x5c) != 0) {
        puVar3 = (undefined4 *)FUN_0060f2f0(uVar4);
        fVar5 = (float10)FUN_00690d60(*puVar3);
        return fVar5;
      }
    }
    return (float10)0;
  }
  return (float10)0;
}



// --- FUN_006910d0 @ 006910d0 (113 bytes) ---

undefined4 __fastcall FUN_006910d0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar4;
  undefined2 extraout_var;
  int *piVar3;
  undefined2 local_8;
  
  piVar3 = *(int **)(param_1 + 4);
  iVar1 = *piVar3;
  local_8 = 0;
  while( true ) {
    uVar4 = (undefined2)((uint)piVar3 >> 0x10);
    iVar2 = *(int *)(param_1 + 4);
    if (param_1 == 0) {
      FUN_004dd294();
      uVar4 = extraout_var;
    }
    if (iVar1 == iVar2) break;
    if (param_1 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(param_1 + 4)) {
      FUN_004dd294();
    }
    local_8 = local_8 + *(short *)(*(int *)(iVar1 + 0x10) + 0x16);
    piVar3 = (int *)FUN_00b36cd0();
  }
  return CONCAT22(uVar4,local_8);
}



// --- FUN_00691150 @ 00691150 (113 bytes) ---

undefined4 __fastcall FUN_00691150(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar4;
  undefined2 extraout_var;
  int *piVar3;
  undefined2 local_8;
  
  piVar3 = *(int **)(param_1 + 0x10);
  iVar1 = *piVar3;
  local_8 = 0;
  while( true ) {
    uVar4 = (undefined2)((uint)piVar3 >> 0x10);
    iVar2 = *(int *)(param_1 + 0x10);
    if (param_1 == -0xc) {
      FUN_004dd294();
      uVar4 = extraout_var;
    }
    if (iVar1 == iVar2) break;
    if (param_1 == -0xc) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(param_1 + 0x10)) {
      FUN_004dd294();
    }
    local_8 = local_8 + *(short *)(*(int *)(iVar1 + 0x10) + 0x16);
    piVar3 = (int *)FUN_00b36cd0();
  }
  return CONCAT22(uVar4,local_8);
}



// --- FUN_006911d0 @ 006911d0 (113 bytes) ---

undefined4 __fastcall FUN_006911d0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar4;
  undefined2 extraout_var;
  int *piVar3;
  undefined2 local_8;
  
  piVar3 = *(int **)(param_1 + 0x28);
  iVar1 = *piVar3;
  local_8 = 0;
  while( true ) {
    uVar4 = (undefined2)((uint)piVar3 >> 0x10);
    iVar2 = *(int *)(param_1 + 0x28);
    if (param_1 == -0x24) {
      FUN_004dd294();
      uVar4 = extraout_var;
    }
    if (iVar1 == iVar2) break;
    if (param_1 == -0x24) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(param_1 + 0x28)) {
      FUN_004dd294();
    }
    local_8 = local_8 + *(short *)(*(int *)(iVar1 + 0x10) + 0x16);
    piVar3 = (int *)FUN_00b36cd0();
  }
  return CONCAT22(uVar4,local_8);
}



// --- FUN_00691250 @ 00691250 (113 bytes) ---

undefined4 __fastcall FUN_00691250(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar4;
  undefined2 extraout_var;
  int *piVar3;
  undefined2 local_8;
  
  piVar3 = *(int **)(param_1 + 0x4c);
  iVar1 = *piVar3;
  local_8 = 0;
  while( true ) {
    uVar4 = (undefined2)((uint)piVar3 >> 0x10);
    iVar2 = *(int *)(param_1 + 0x4c);
    if (param_1 == -0x48) {
      FUN_004dd294();
      uVar4 = extraout_var;
    }
    if (iVar1 == iVar2) break;
    if (param_1 == -0x48) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(param_1 + 0x4c)) {
      FUN_004dd294();
    }
    local_8 = local_8 + *(short *)(*(int *)(iVar1 + 0x10) + 0x16);
    piVar3 = (int *)FUN_00b36cd0();
  }
  return CONCAT22(uVar4,local_8);
}



// --- FUN_006912d0 @ 006912d0 (968 bytes) ---

short __thiscall FUN_006912d0(int param_1,int param_2,int param_3,char param_4,char param_5)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  sVar1 = 0;
  if (param_2 == 0) {
    iVar2 = **(int **)(param_1 + 4);
    while( true ) {
      iVar3 = *(int *)(param_1 + 4);
      if (param_1 == 0) {
        FUN_004dd294();
      }
      if (iVar2 == iVar3) break;
      if (param_1 == 0) {
        FUN_004dd294();
      }
      if (iVar2 == *(int *)(param_1 + 4)) {
        FUN_004dd294();
      }
      iVar3 = *(int *)(iVar2 + 0x10);
      uVar6 = 0;
      while ((iVar4 = *(int *)(iVar3 + 8), iVar4 != 0 &&
             (uVar6 < (uint)(*(int *)(iVar3 + 0xc) - iVar4 >> 2)))) {
        if ((iVar4 == 0) || ((uint)(*(int *)(iVar3 + 0xc) - iVar4 >> 2) <= uVar6)) {
          FUN_004dd294();
        }
        iVar4 = *(int *)(*(int *)(iVar3 + 8) + uVar6 * 4);
        if ((*(int *)(iVar4 + 0x5c) == param_3) &&
           (((param_5 == '\0' || ((*(byte *)(iVar4 + 0x91) & 0x60) == 0)) &&
            (iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(int *)(iVar4 + 0x5c)), iVar5 != 0)))) {
          if (*(ushort *)(iVar5 + 0x19e) < 2) {
            if ((param_4 == '\0') || (*(short *)(iVar4 + 0x96) == 0)) {
              sVar1 = sVar1 + 1;
            }
            goto LAB_006913b9;
          }
          sVar1 = sVar1 + *(short *)(iVar4 + 0x6c);
          uVar6 = uVar6 + 1;
        }
        else {
LAB_006913b9:
          uVar6 = uVar6 + 1;
        }
      }
      FUN_00b36cd0();
    }
  }
  else if (param_2 == 4) {
    iVar2 = **(int **)(param_1 + 0x28);
    while( true ) {
      iVar3 = *(int *)(param_1 + 0x28);
      if (param_1 == -0x24) {
        FUN_004dd294();
      }
      if (iVar2 == iVar3) break;
      if (param_1 == -0x24) {
        FUN_004dd294();
      }
      if (iVar2 == *(int *)(param_1 + 0x28)) {
        FUN_004dd294();
      }
      iVar3 = *(int *)(iVar2 + 0x10);
      uVar6 = 0;
      while ((iVar4 = *(int *)(iVar3 + 8), iVar4 != 0 &&
             (uVar6 < (uint)(*(int *)(iVar3 + 0xc) - iVar4 >> 2)))) {
        if ((iVar4 == 0) || ((uint)(*(int *)(iVar3 + 0xc) - iVar4 >> 2) <= uVar6)) {
          FUN_004dd294();
        }
        iVar4 = *(int *)(*(int *)(iVar3 + 8) + uVar6 * 4);
        if ((*(int *)(iVar4 + 0x5c) == param_3) &&
           (iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(int *)(iVar4 + 0x5c)), iVar5 != 0)) {
          if (*(ushort *)(iVar5 + 0x19e) < 2) {
            if ((param_4 == '\0') || (*(short *)(iVar4 + 0x96) == 0)) {
              sVar1 = sVar1 + 1;
            }
            goto LAB_00691499;
          }
          sVar1 = sVar1 + *(short *)(iVar4 + 0x6c);
          uVar6 = uVar6 + 1;
        }
        else {
LAB_00691499:
          uVar6 = uVar6 + 1;
        }
      }
      FUN_00b36cd0();
    }
  }
  else if (param_2 == 9) {
    iVar2 = **(int **)(param_1 + 0x4c);
    while( true ) {
      iVar3 = *(int *)(param_1 + 0x4c);
      if (param_1 == -0x48) {
        FUN_004dd294();
      }
      if (iVar2 == iVar3) break;
      if (param_1 == -0x48) {
        FUN_004dd294();
      }
      if (iVar2 == *(int *)(param_1 + 0x4c)) {
        FUN_004dd294();
      }
      iVar3 = *(int *)(iVar2 + 0x10);
      uVar6 = 0;
      while ((iVar4 = *(int *)(iVar3 + 8), iVar4 != 0 &&
             (uVar6 < (uint)(*(int *)(iVar3 + 0xc) - iVar4 >> 2)))) {
        if ((iVar4 == 0) || ((uint)(*(int *)(iVar3 + 0xc) - iVar4 >> 2) <= uVar6)) {
          FUN_004dd294();
        }
        iVar4 = *(int *)(*(int *)(iVar3 + 8) + uVar6 * 4);
        if ((*(int *)(iVar4 + 0x5c) == param_3) &&
           (iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(int *)(iVar4 + 0x5c)), iVar5 != 0)) {
          if (*(ushort *)(iVar5 + 0x19e) < 2) {
            if ((param_4 == '\0') || (*(short *)(iVar4 + 0x96) == 0)) {
              sVar1 = sVar1 + 1;
            }
            goto LAB_00691576;
          }
          sVar1 = sVar1 + *(short *)(iVar4 + 0x6c);
          uVar6 = uVar6 + 1;
        }
        else {
LAB_00691576:
          uVar6 = uVar6 + 1;
        }
      }
      FUN_00b36cd0();
    }
  }
  else if (param_2 == 8) {
    iVar2 = **(int **)(param_1 + 0x10);
    while( true ) {
      iVar3 = *(int *)(param_1 + 0x10);
      if (param_1 == -0xc) {
        FUN_004dd294();
      }
      if (iVar2 == iVar3) break;
      if (param_1 == -0xc) {
        FUN_004dd294();
      }
      if (iVar2 == *(int *)(param_1 + 0x10)) {
        FUN_004dd294();
      }
      iVar3 = *(int *)(iVar2 + 0x10);
      uVar6 = 0;
      while ((iVar4 = *(int *)(iVar3 + 8), iVar4 != 0 &&
             (uVar6 < (uint)(*(int *)(iVar3 + 0xc) - iVar4 >> 2)))) {
        if ((iVar4 == 0) || ((uint)(*(int *)(iVar3 + 0xc) - iVar4 >> 2) <= uVar6)) {
          FUN_004dd294();
        }
        iVar4 = *(int *)(*(int *)(iVar3 + 8) + uVar6 * 4);
        if ((*(int *)(iVar4 + 0x5c) == param_3) &&
           (((param_5 == '\0' || ((*(byte *)(iVar4 + 0x91) & 0x60) == 0)) &&
            (iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(int *)(iVar4 + 0x5c)), iVar5 != 0)))) {
          if (*(ushort *)(iVar5 + 0x19e) < 2) {
            if ((param_4 == '\0') || (*(short *)(iVar4 + 0x96) == 0)) {
              sVar1 = sVar1 + 1;
            }
            goto LAB_0069166d;
          }
          sVar1 = sVar1 + *(short *)(iVar4 + 0x6c);
          uVar6 = uVar6 + 1;
        }
        else {
LAB_0069166d:
          uVar6 = uVar6 + 1;
        }
      }
      FUN_00b36cd0();
    }
  }
  return sVar1;
}



// --- FUN_006916a0 @ 006916a0 (797 bytes) ---

undefined4 __thiscall
FUN_006916a0(int param_1,int param_2,int param_3,undefined2 *param_4,undefined2 *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int local_8;
  
  if (param_2 == 0) {
    iVar3 = **(int **)(param_1 + 4);
    while( true ) {
      iVar1 = *(int *)(param_1 + 4);
      if (param_1 == 0) {
        FUN_004dd294();
      }
      if (iVar3 == iVar1) break;
      if (param_1 == 0) {
        FUN_004dd294();
      }
      if (iVar3 == *(int *)(param_1 + 4)) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(iVar3 + 0x10);
      for (uVar4 = 0;
          (iVar2 = *(int *)(iVar1 + 8), iVar2 != 0 &&
          (uVar4 < (uint)(*(int *)(iVar1 + 0xc) - iVar2 >> 2))); uVar4 = uVar4 + 1) {
        if ((iVar2 == 0) || ((uint)(*(int *)(iVar1 + 0xc) - iVar2 >> 2) <= uVar4)) {
          FUN_004dd294();
        }
        if (*(int *)(*(int *)(*(int *)(iVar1 + 8) + uVar4 * 4) + 0x5c) == param_3) {
          if (iVar3 == *(int *)(param_1 + 4)) {
            FUN_004dd294();
          }
          *param_4 = *(undefined2 *)(iVar3 + 0xc);
          *param_5 = (short)uVar4;
          return 1;
        }
      }
      FUN_00b36cd0();
    }
  }
  else if (param_2 == 4) {
    local_8 = **(int **)(param_1 + 0x28);
    iVar3 = param_1 + 0x24;
    while( true ) {
      iVar1 = *(int *)(param_1 + 0x28);
      if (iVar3 == 0) {
        FUN_004dd294();
      }
      if (local_8 == iVar1) break;
      if (iVar3 == 0) {
        FUN_004dd294();
      }
      if (local_8 == *(int *)(param_1 + 0x28)) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(local_8 + 0x10);
      for (uVar4 = 0;
          (iVar2 = *(int *)(iVar1 + 8), iVar2 != 0 &&
          (uVar4 < (uint)(*(int *)(iVar1 + 0xc) - iVar2 >> 2))); uVar4 = uVar4 + 1) {
        if ((iVar2 == 0) || ((uint)(*(int *)(iVar1 + 0xc) - iVar2 >> 2) <= uVar4)) {
          FUN_004dd294();
        }
        if (*(int *)(*(int *)(*(int *)(iVar1 + 8) + uVar4 * 4) + 0x5c) == param_3) {
LAB_00691819:
          if (local_8 == *(int *)(iVar3 + 4)) {
            FUN_004dd294();
          }
          *param_4 = *(undefined2 *)(local_8 + 0xc);
          *param_5 = (short)uVar4;
          return 1;
        }
      }
      FUN_00b36cd0();
    }
  }
  else if (param_2 == 9) {
    iVar3 = **(int **)(param_1 + 0x4c);
    while( true ) {
      iVar1 = *(int *)(param_1 + 0x4c);
      if (param_1 == -0x48) {
        FUN_004dd294();
      }
      if (iVar3 == iVar1) break;
      if (param_1 == -0x48) {
        FUN_004dd294();
      }
      if (iVar3 == *(int *)(param_1 + 0x4c)) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(iVar3 + 0x10);
      for (uVar4 = 0;
          (iVar2 = *(int *)(iVar1 + 8), iVar2 != 0 &&
          (uVar4 < (uint)(*(int *)(iVar1 + 0xc) - iVar2 >> 2))); uVar4 = uVar4 + 1) {
        if ((iVar2 == 0) || ((uint)(*(int *)(iVar1 + 0xc) - iVar2 >> 2) <= uVar4)) {
          FUN_004dd294();
        }
        if (*(int *)(*(int *)(*(int *)(iVar1 + 8) + uVar4 * 4) + 0x5c) == param_3) {
          if (iVar3 == *(int *)(param_1 + 0x4c)) {
            FUN_004dd294();
          }
          *param_4 = *(undefined2 *)(iVar3 + 0xc);
          *param_5 = (short)uVar4;
          return 1;
        }
      }
      FUN_00b36cd0();
    }
  }
  else if (param_2 == 8) {
    local_8 = **(int **)(param_1 + 0x10);
    iVar3 = param_1 + 0xc;
    while( true ) {
      iVar1 = *(int *)(param_1 + 0x10);
      if (iVar3 == 0) {
        FUN_004dd294();
      }
      if (local_8 == iVar1) break;
      if (iVar3 == 0) {
        FUN_004dd294();
      }
      if (local_8 == *(int *)(param_1 + 0x10)) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(local_8 + 0x10);
      for (uVar4 = 0;
          (iVar2 = *(int *)(iVar1 + 8), iVar2 != 0 &&
          (uVar4 < (uint)(*(int *)(iVar1 + 0xc) - iVar2 >> 2))); uVar4 = uVar4 + 1) {
        if ((iVar2 == 0) || ((uint)(*(int *)(iVar1 + 0xc) - iVar2 >> 2) <= uVar4)) {
          FUN_004dd294();
        }
        if (*(int *)(*(int *)(*(int *)(iVar1 + 8) + uVar4 * 4) + 0x5c) == param_3)
        goto LAB_00691819;
      }
      FUN_00b36cd0();
    }
  }
  return 0;
}



// --- FUN_006919c0 @ 006919c0 (330 bytes) ---

void __thiscall FUN_006919c0(int param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int local_10;
  int local_c;
  int local_8;
  
  local_c = **(int **)(param_1 + 4);
  local_10 = param_1;
  local_8 = param_1;
  while( true ) {
    iVar4 = local_c;
    iVar3 = local_10;
    iVar2 = *(int *)(local_8 + 4);
    if ((local_10 == 0) || (local_10 != local_8)) {
      FUN_004dd294();
    }
    if (iVar4 == iVar2) break;
    if (iVar3 == 0) {
      FUN_004dd294();
    }
    if (iVar4 == *(int *)(iVar3 + 4)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(iVar4 + 0x10);
    if (iVar4 == *(int *)(iVar3 + 4)) {
      FUN_004dd294();
    }
    uVar1 = *(undefined2 *)(iVar4 + 0xc);
    for (uVar5 = 0;
        (iVar3 = *(int *)(iVar2 + 8), iVar3 != 0 &&
        (uVar5 < (uint)(*(int *)(iVar2 + 0xc) - iVar3 >> 2))); uVar5 = uVar5 + 1) {
      if ((iVar3 == 0) || ((uint)(*(int *)(iVar2 + 0xc) - iVar3 >> 2) <= uVar5)) {
        FUN_004dd294();
      }
      iVar3 = *(int *)(iVar2 + 8);
      if (*(int *)(iVar3 + uVar5 * 4) != 0) {
        if ((iVar3 == 0) || ((uint)(*(int *)(iVar2 + 0xc) - iVar3 >> 2) <= uVar5)) {
          FUN_004dd294();
        }
        iVar3 = *(int *)(iVar2 + 8);
        if (*(int *)(*(int *)(iVar3 + uVar5 * 4) + 0x5c) != 0) {
          if ((iVar3 == 0) || ((uint)(*(int *)(iVar2 + 0xc) - iVar3 >> 2) <= uVar5)) {
            FUN_004dd294();
          }
          if (*(int *)(*(int *)(*(int *)(iVar2 + 8) + uVar5 * 4) + 0x5c) == param_2) {
            FUN_00639360(0,uVar5,uVar1,1,0xffffffff,0);
            local_c = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2521);
            if (*(uint *)(local_c + 0x18) < 0x10) {
              local_c = local_c + 4;
            }
            else {
              local_c = *(int *)(local_c + 4);
            }
            local_10 = 3;
            (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_10);
            return;
          }
        }
      }
    }
    FUN_00b36cd0();
  }
  return;
}



// --- FUN_00691b10 @ 00691b10 (219 bytes) ---

uint FUN_00691b10(undefined4 param_1,short param_2)

{
  int iVar1;
  uint uVar2;
  uint3 uVar3;
  undefined4 local_c;
  int local_8;
  
  uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x18))(param_1);
  if (uVar2 != 0) {
    iVar1 = *(int *)(uVar2 + 0xa8);
    if (iVar1 == 0) {
      local_8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24c9);
      if (*(uint *)(local_8 + 0x18) < 0x10) {
        local_8 = local_8 + 4;
      }
      else {
        local_8 = *(int *)(local_8 + 4);
      }
    }
    else {
      uVar3 = (uint3)((uint)iVar1 >> 8);
      if (param_2 == -1) {
LAB_00691be3:
        return CONCAT31(uVar3,1);
      }
      if (iVar1 == 7) {
        if ((param_2 != (short)iVar1) && (param_2 != 8)) {
          return (uint)uVar3 << 8;
        }
        goto LAB_00691be3;
      }
      if (iVar1 == 9) {
        if (param_2 != 7) {
          return (uint)uVar3 << 8;
        }
        goto LAB_00691be3;
      }
      if (iVar1 == 0xb) {
        if ((param_2 != (short)iVar1) && (param_2 != 0xc)) {
          return (uint)uVar3 << 8;
        }
        goto LAB_00691be3;
      }
      if (param_2 == iVar1) goto LAB_00691be3;
      local_8 = FUN_005f96d0(0x2329);
    }
    local_c = 3;
    uVar2 = (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
  }
  return uVar2 & 0xffffff00;
}



// --- FUN_00691bf0 @ 00691bf0 (761 bytes) ---

undefined4 __thiscall
FUN_00691bf0(int param_1,int param_2,int param_3,undefined2 *param_4,undefined2 *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int local_c;
  
  if (param_2 == 0) {
    local_c = **(int **)(param_1 + 4);
    while( true ) {
      iVar3 = *(int *)(param_1 + 4);
      if (param_1 == 0) {
        FUN_004dd294();
      }
      if (local_c == iVar3) break;
      if (param_1 == 0) {
        FUN_004dd294();
      }
      if (local_c == *(int *)(param_1 + 4)) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(local_c + 0x10);
      for (uVar4 = 0;
          (iVar3 = *(int *)(iVar1 + 8), iVar3 != 0 &&
          (uVar4 < (uint)(*(int *)(iVar1 + 0xc) - iVar3 >> 2))); uVar4 = uVar4 + 1) {
        if ((iVar3 == 0) || ((uint)(*(int *)(iVar1 + 0xc) - iVar3 >> 2) <= uVar4)) {
          FUN_004dd294();
        }
        iVar2 = *(int *)(*(int *)(iVar1 + 8) + uVar4 * 4);
        if ((*(int *)(iVar2 + 0x5c) == param_3) &&
           (iVar3 = param_1, (*(byte *)(iVar2 + 0x91) & 0x60) != 0)) {
LAB_00691ca1:
          *param_5 = (short)uVar4;
          if (local_c == *(int *)(iVar3 + 4)) {
            FUN_004dd294();
          }
          *param_4 = *(undefined2 *)(local_c + 0xc);
          return 1;
        }
      }
      FUN_00b36cd0();
    }
  }
  else if (param_2 == 4) {
    local_c = **(int **)(param_1 + 0x28);
    iVar3 = param_1 + 0x24;
    while( true ) {
      iVar1 = *(int *)(param_1 + 0x28);
      if (iVar3 == 0) {
        FUN_004dd294();
      }
      if (local_c == iVar1) break;
      if (iVar3 == 0) {
        FUN_004dd294();
      }
      if (local_c == *(int *)(param_1 + 0x28)) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(local_c + 0x10);
      for (uVar4 = 0;
          (iVar2 = *(int *)(iVar1 + 8), iVar2 != 0 &&
          (uVar4 < (uint)(*(int *)(iVar1 + 0xc) - iVar2 >> 2))); uVar4 = uVar4 + 1) {
        if ((iVar2 == 0) || ((uint)(*(int *)(iVar1 + 0xc) - iVar2 >> 2) <= uVar4)) {
          FUN_004dd294();
        }
        iVar2 = *(int *)(*(int *)(iVar1 + 8) + uVar4 * 4);
        if ((*(int *)(iVar2 + 0x5c) == param_3) && ((*(byte *)(iVar2 + 0x91) & 0x60) != 0))
        goto LAB_00691ca1;
      }
      FUN_00b36cd0();
    }
  }
  else if (param_2 == 9) {
    local_c = **(int **)(param_1 + 0x4c);
    iVar3 = param_1 + 0x48;
    while( true ) {
      iVar1 = *(int *)(param_1 + 0x4c);
      if (iVar3 == 0) {
        FUN_004dd294();
      }
      if (local_c == iVar1) break;
      if (iVar3 == 0) {
        FUN_004dd294();
      }
      if (local_c == *(int *)(param_1 + 0x4c)) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(local_c + 0x10);
      for (uVar4 = 0;
          (iVar2 = *(int *)(iVar1 + 8), iVar2 != 0 &&
          (uVar4 < (uint)(*(int *)(iVar1 + 0xc) - iVar2 >> 2))); uVar4 = uVar4 + 1) {
        if ((iVar2 == 0) || ((uint)(*(int *)(iVar1 + 0xc) - iVar2 >> 2) <= uVar4)) {
          FUN_004dd294();
        }
        iVar2 = *(int *)(*(int *)(iVar1 + 8) + uVar4 * 4);
        if ((*(int *)(iVar2 + 0x5c) == param_3) && ((*(byte *)(iVar2 + 0x91) & 0x60) != 0))
        goto LAB_00691ca1;
      }
      FUN_00b36cd0();
    }
  }
  else if (param_2 == 8) {
    local_c = **(int **)(param_1 + 0x10);
    iVar3 = param_1 + 0xc;
    while( true ) {
      iVar1 = *(int *)(param_1 + 0x10);
      if (iVar3 == 0) {
        FUN_004dd294();
      }
      if (local_c == iVar1) break;
      if (iVar3 == 0) {
        FUN_004dd294();
      }
      if (local_c == *(int *)(param_1 + 0x10)) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(local_c + 0x10);
      for (uVar4 = 0;
          (iVar2 = *(int *)(iVar1 + 8), iVar2 != 0 &&
          (uVar4 < (uint)(*(int *)(iVar1 + 0xc) - iVar2 >> 2))); uVar4 = uVar4 + 1) {
        if ((iVar2 == 0) || ((uint)(*(int *)(iVar1 + 0xc) - iVar2 >> 2) <= uVar4)) {
          FUN_004dd294();
        }
        iVar2 = *(int *)(*(int *)(iVar1 + 8) + uVar4 * 4);
        if ((*(int *)(iVar2 + 0x5c) == param_3) && ((*(byte *)(iVar2 + 0x91) & 0x60) != 0))
        goto LAB_00691ca1;
      }
      FUN_00b36cd0();
    }
  }
  return 0;
}



// --- FUN_00691ef0 @ 00691ef0 (20 bytes) ---

void __thiscall FUN_00691ef0(undefined4 param_1,undefined4 param_2)

{
  FUN_006a23f0(param_1,param_2);
  return;
}



// --- FUN_00691f10 @ 00691f10 (23 bytes) ---

void __thiscall FUN_00691f10(int param_1,undefined4 param_2)

{
  FUN_006a23f0(param_1 + 0xc,param_2);
  return;
}



// --- FUN_00691f30 @ 00691f30 (23 bytes) ---

void __thiscall FUN_00691f30(int param_1,undefined4 param_2)

{
  FUN_006a23f0(param_1 + 0x24,param_2);
  return;
}



// --- FUN_00691f50 @ 00691f50 (23 bytes) ---

void __thiscall FUN_00691f50(int param_1,undefined4 param_2)

{
  FUN_006a23f0(param_1 + 0x48,param_2);
  return;
}



// --- FUN_00691f70 @ 00691f70 (23 bytes) ---

void __thiscall FUN_00691f70(int param_1,undefined4 param_2)

{
  FUN_006a23f0(param_1 + 0x3c,param_2);
  return;
}



