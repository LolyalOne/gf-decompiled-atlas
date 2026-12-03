// === GrandFantasia.exe FULL DECOMPILE batch_0141.c (funcs 5601..5640 / 52225) ===

// --- FUN_0054d940 @ 0054d940 (38 bytes) ---

undefined4 __thiscall FUN_0054d940(undefined4 param_1,byte param_2)

{
  FUN_0054d080();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0xdc);
  }
  return param_1;
}



// --- FUN_0054d970 @ 0054d970 (193 bytes) ---

void __thiscall FUN_0054d970(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    if ((*(char *)(param_1 + 0xb0) != '\0') && (param_2 != 0)) {
      uVar2 = (uint)*(byte *)(param_2 + 4);
      if (*(uint *)(param_1 + 0xb4) < uVar2) {
        uVar2 = (uint)*(ushort *)(param_1 + 0xb4);
      }
      iVar3 = FUN_0054d170(param_2,uVar2);
      if (iVar3 != 0) {
        FUN_005539a0(1,3,0);
        if (*(char *)(param_1 + 0xb0) == '\0') {
          uVar5 = 2;
          uVar4 = 4;
        }
        else {
          FUN_005539a0(4,4,0);
          uVar5 = 0;
          uVar4 = 6;
        }
        FUN_005539a0(uVar4,uVar5,0);
      }
    }
    piVar1 = *(int **)(param_1 + 0x3c);
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar3 = piVar1[1] + -1;
      piVar1[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
      *(undefined4 *)(param_1 + 0x3c) = 0;
    }
    *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
    *(undefined4 *)(param_1 + 0xb8) = 0;
    *(undefined4 *)(param_1 + 0xbc) = 0;
  }
  return;
}



// --- FUN_0054da40 @ 0054da40 (222 bytes) ---

undefined4 __thiscall FUN_0054da40(int param_1,int param_2,char param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  if (((*(char *)(param_2 + 0xb0) != '\0') && (*(int *)(param_2 + 0x144) != 0)) &&
     (iVar2 = (**(code **)(**(int **)(*(int *)(param_1 + 0x18) + 0x6dc) + 0x14))
                        (*(int *)(param_2 + 0x144)), iVar2 != 0x17)) {
    switch(*(undefined4 *)(iVar1 + 0x150)) {
    case 0:
      goto switchD_0054da8a_caseD_0;
    case 1:
      if (param_3 == '\0') {
        FUN_00418230(&param_2);
        return 1;
      }
      FUN_00418230(&param_2);
      return 1;
    case 2:
      FUN_00418230(&param_2);
      return 1;
    case 3:
      FUN_00418230(&param_2);
    default:
      return 1;
    }
  }
  return 0;
switchD_0054da8a_caseD_0:
  if (param_3 == '\0') {
    FUN_00418230(&param_2);
    return 1;
  }
  FUN_00418230(&param_2);
  return 1;
}



// --- FUN_0054db30 @ 0054db30 (360 bytes) ---

void __thiscall FUN_0054db30(int param_1,int param_2,int param_3,char param_4,undefined1 param_5)

{
  int *piVar1;
  ushort uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int *local_8;
  
  piVar1 = (int *)(param_1 + 0x3c);
  if (*(int *)(param_1 + 0x3c) == 0) {
    piVar5 = (int *)FUN_00552460(&local_8);
    piVar3 = (int *)*piVar1;
    if (piVar3 != (int *)*piVar5) {
      if (piVar3 != (int *)0x0) {
        LOCK();
        iVar4 = piVar3[1] + -1;
        piVar3[1] = iVar4;
        UNLOCK();
        if (iVar4 == 0) {
          (**(code **)(*piVar3 + 4))();
        }
      }
      iVar4 = *piVar5;
      *piVar1 = iVar4;
      if (iVar4 != 0) {
        LOCK();
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        UNLOCK();
      }
    }
    if (local_8 != (int *)0x0) {
      LOCK();
      iVar4 = local_8[1] + -1;
      local_8[1] = iVar4;
      UNLOCK();
      if (iVar4 == 0) {
        (**(code **)(*local_8 + 4))();
      }
    }
    uVar2 = *(ushort *)(param_1 + 0x38);
    if (*(ushort *)(param_1 + 0x48) <= uVar2) {
      FUN_004143a0((uint)*(ushort *)(param_1 + 0x4e) + (uint)uVar2);
    }
    FUN_004129e0(uVar2,piVar1);
    if (*(int *)(param_1 + 0x38) != 0) {
      if ((param_2 == 2) && (param_3 == 1)) {
        FUN_0053b160(0x1b,0,1);
      }
      else {
        iVar4 = *piVar1;
        if (*(int *)(iVar4 + 0x34) == 0) {
          uVar6 = FUN_00554900();
          *(undefined4 *)(iVar4 + 0x34) = uVar6;
        }
        FUN_00554780(0x13,param_2,0);
        iVar4 = *piVar1;
        if (*(int *)(iVar4 + 0x34) == 0) {
          uVar6 = FUN_00554900();
          *(undefined4 *)(iVar4 + 0x34) = uVar6;
        }
        FUN_00554780(0x14,param_3,0);
        iVar4 = *piVar1;
        if (*(int *)(iVar4 + 0x34) == 0) {
          uVar6 = FUN_00554900();
          *(undefined4 *)(iVar4 + 0x34) = uVar6;
        }
        FUN_00554780(0x1b,1,1);
      }
    }
    *(char *)(param_1 + 0xb0) = param_4;
    *(undefined1 *)(param_1 + 0xb1) = param_5;
    *(undefined4 *)(param_1 + 0xb8) = DAT_00d3b404;
    *(undefined4 *)(param_1 + 0xbc) = DAT_00d3b408;
    if (param_4 != '\0') {
      *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + -1;
      *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + -1;
    }
  }
  return;
}



// --- FUN_0054dca0 @ 0054dca0 (139 bytes) ---

void __thiscall FUN_0054dca0(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  if (param_2 != *(int *)(param_1 + 0xd8)) {
    FUN_0054ce00();
    *(int *)(param_1 + 0xd8) = param_2;
    if (param_2 != 0) {
      puVar2 = *(undefined4 **)(param_2 + 0x10);
      while (puVar2 != (undefined4 *)0x0) {
        piVar1 = puVar2 + 1;
        puVar2 = (undefined4 *)*puVar2;
        FUN_0054da40(*piVar1,*(undefined1 *)(*piVar1 + 0x158));
      }
      puVar2 = *(undefined4 **)(param_2 + 0x14);
      while (puVar2 != (undefined4 *)0x0) {
        piVar1 = puVar2 + 1;
        puVar2 = (undefined4 *)*puVar2;
        FUN_0054da40(*piVar1,*(undefined1 *)(*piVar1 + 0x158));
      }
      if (*(int *)(param_2 + 0x18) != 0) {
        FUN_0054da40(*(int *)(param_2 + 0x18),0);
      }
      if (*(int *)(param_2 + 0x1c) != 0) {
        FUN_0054da40(*(int *)(param_2 + 0x1c),0);
      }
    }
  }
  return;
}



// --- FUN_0054dd30 @ 0054dd30 (792 bytes) ---

void __thiscall FUN_0054dd30(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  bool bVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int local_10;
  int local_c;
  bool local_5;
  
  if ((1 < *(uint *)(param_1 + 0x38)) && ((*(byte *)(param_2 + 0x1c) & 1) != 0)) {
    bVar3 = false;
    local_5 = false;
    if (((*(byte *)(param_3 + 0x1c) & 1) != 0) || ((*(uint *)(param_3 + 0x1c) >> 9 & 1) != 0)) {
      if ((param_4 == 0) || (bVar3 = true, param_5 == 1)) {
        bVar3 = false;
      }
      local_5 = param_5 != 0;
    }
    if (*(uint *)(param_1 + 200) < *(uint *)(param_1 + 0x38)) {
      FUN_004d98b0(*(undefined4 *)(param_1 + 0xc4));
      uVar4 = FUN_004d9830(*(int *)(param_1 + 0x38) * 4);
      *(undefined4 *)(param_1 + 0xc4) = uVar4;
      *(undefined4 *)(param_1 + 200) = *(undefined4 *)(param_1 + 0x38);
    }
    uVar6 = 1;
    **(undefined4 **)(param_1 + 0xc4) = 1;
    if (1 < *(uint *)(param_1 + 0x38)) {
      do {
        iVar1 = *(int *)(*(int *)(param_1 + 0x44) + uVar6 * 4);
        if (*(int *)(iVar1 + 0x34) != 0) {
          FUN_00554520(0x13,&local_c,(int)&param_5 + 3);
        }
        if (*(int *)(iVar1 + 0x34) != 0) {
          FUN_00554520(0x14,&local_10,(int)&param_5 + 3);
        }
        if ((((local_c == 3) || (local_c == 4)) || (local_10 == 4)) || (local_10 == 9)) {
LAB_0054de72:
          *(undefined4 *)(*(int *)(param_1 + 0xc4) + uVar6 * 4) = 1;
        }
        else if ((local_c == 1) || (local_c == 9)) {
          *(undefined4 *)(*(int *)(param_1 + 0xc4) + uVar6 * 4) = 0;
        }
        else {
          if ((local_10 != 1) && (local_10 != 3)) goto LAB_0054de72;
          uVar5 = 0;
          if (uVar6 != 0) {
            do {
              *(undefined4 *)(*(int *)(param_1 + 0xc4) + uVar5 * 4) = 0;
              uVar5 = uVar5 + 1;
            } while (uVar5 < uVar6);
          }
          *(undefined4 *)(*(int *)(param_1 + 0xc4) + uVar6 * 4) = 1;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(uint *)(param_1 + 0x38));
    }
    param_5 = *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x230);
    uVar6 = 0;
    if (*(int *)(param_1 + 0x38) != 0) {
      do {
        iVar1 = *(int *)(*(int *)(param_1 + 0x44) + uVar6 * 4);
        if (*(int *)(*(int *)(param_1 + 0xc4) + uVar6 * 4) == 0) {
          if (*(int *)(iVar1 + 0x34) == 0) {
            uVar4 = FUN_00554900();
            *(undefined4 *)(iVar1 + 0x34) = uVar4;
          }
          uVar7 = 0;
          uVar4 = 0x1c;
        }
        else {
          if (*(int *)(iVar1 + 0x34) == 0) {
            uVar4 = FUN_00554900();
            *(undefined4 *)(iVar1 + 0x34) = uVar4;
          }
          FUN_00554780(0x1c,1,0);
          if (*(int *)(iVar1 + 0x34) == 0) {
            uVar4 = FUN_00554900();
            *(undefined4 *)(iVar1 + 0x34) = uVar4;
          }
          uVar7 = 0xff000000;
          uVar4 = 0x22;
        }
        FUN_00554780(uVar4,uVar7,0);
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(uint *)(param_1 + 0x38));
    }
    FUN_0054db30(*(undefined4 *)
                  (*(int *)(param_1 + 0x1c) + 0x20 + (*(uint *)(param_3 + 0x1c) >> 1 & 0xf) * 4),2,0
                 ,0);
    uVar6 = 0;
    if (bVar3) {
      if (param_4 != 0) {
        uVar6 = (uint)*(byte *)(param_4 + 4);
        if (*(uint *)(param_1 + 0xb4) < (uint)*(byte *)(param_4 + 4)) {
          uVar6 = *(uint *)(param_1 + 0xb4);
        }
      }
    }
    else {
      param_4 = 0;
    }
    FUN_0054d170(param_4,uVar6);
    iVar1 = *(int *)(param_1 + 0x3c);
    if (*(int *)(iVar1 + 0x34) == 0) {
      uVar4 = FUN_00554900();
      *(undefined4 *)(iVar1 + 0x34) = uVar4;
    }
    FUN_00554780(0x3c,0xff000000,0);
    FUN_005539a0(1,2,0);
    FUN_005539a0(2,3,0);
    if (local_5 == false) {
      uVar7 = 2;
      uVar4 = 4;
    }
    else if (bVar3) {
      FUN_005539a0(4,4,0);
      uVar7 = 0;
      uVar4 = 6;
    }
    else {
      FUN_005539a0(4,3,0);
      uVar7 = 0;
      uVar4 = 6;
    }
    FUN_005539a0(uVar4,uVar7,0);
    iVar1 = *(int *)(param_1 + 0x3c);
    if (*(int *)(iVar1 + 0x34) == 0) {
      uVar4 = FUN_00554900();
      *(undefined4 *)(iVar1 + 0x34) = uVar4;
    }
    FUN_00554780(0x1c,1,0);
    iVar1 = *(int *)(param_1 + 0x3c);
    if (*(int *)(iVar1 + 0x34) == 0) {
      uVar4 = FUN_00554900();
      *(undefined4 *)(iVar1 + 0x34) = uVar4;
    }
    FUN_00554780(0x22,param_5,0);
    if (*(int *)(param_1 + 0x3c) != 0) {
      piVar2 = *(int **)(param_1 + 0x3c);
      if (piVar2 != (int *)0x0) {
        LOCK();
        iVar1 = piVar2[1] + -1;
        piVar2[1] = iVar1;
        UNLOCK();
        if (iVar1 == 0) {
          (**(code **)(*piVar2 + 4))();
        }
        *(undefined4 *)(param_1 + 0x3c) = 0;
      }
      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
      *(undefined4 *)(param_1 + 0xb8) = 0;
      *(undefined4 *)(param_1 + 0xbc) = 0;
    }
  }
  return;
}



// --- FUN_0054e050 @ 0054e050 (101 bytes) ---

undefined4 * __fastcall FUN_0054e050(undefined4 *param_1)

{
  FUN_00550920();
  *param_1 = &PTR_FUN_00c72a18;
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined1 *)((int)param_1 + 0x21) = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = &PTR_FUN_00c4a824;
  param_1[0x11] = 0;
  *(undefined2 *)(param_1 + 0x12) = 0;
  *(undefined2 *)((int)param_1 + 0x4a) = 0;
  *(undefined2 *)(param_1 + 0x13) = 0;
  *(undefined2 *)((int)param_1 + 0x4e) = 2;
  FUN_004143a0(2);
  param_1[0x10] = &PTR_FUN_00c4a824;
  FUN_005519b0();
  return param_1;
}



// --- FUN_0054e0d0 @ 0054e0d0 (35 bytes) ---

undefined4 __thiscall FUN_0054e0d0(undefined4 param_1,byte param_2)

{
  FUN_005507e0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x50);
  }
  return param_1;
}



// --- FUN_0054e100 @ 0054e100 (360 bytes) ---

undefined4 * __fastcall FUN_0054e100(undefined4 *param_1)

{
  FUN_0054e050();
  *param_1 = &PTR_FUN_00c72980;
  param_1[0x14] = &PTR_FUN_00c7301c;
  param_1[0x15] = 0;
  *(undefined2 *)(param_1 + 0x16) = 0;
  *(undefined2 *)((int)param_1 + 0x5a) = 0;
  *(undefined2 *)(param_1 + 0x17) = 0;
  *(undefined2 *)((int)param_1 + 0x5e) = 1;
  FUN_0045f970(0);
  param_1[0x14] = &PTR_FUN_00c72a14;
  param_1[0x18] = &PTR_FUN_00c7301c;
  param_1[0x19] = 0;
  *(undefined2 *)(param_1 + 0x1a) = 0;
  *(undefined2 *)((int)param_1 + 0x6a) = 0;
  *(undefined2 *)(param_1 + 0x1b) = 0;
  *(undefined2 *)((int)param_1 + 0x6e) = 1;
  FUN_0045f970(0);
  param_1[0x18] = &PTR_FUN_00c72a14;
  param_1[0x1c] = &PTR_FUN_00c7301c;
  param_1[0x1d] = 0;
  *(undefined2 *)(param_1 + 0x1e) = 0;
  *(undefined2 *)((int)param_1 + 0x7a) = 0;
  *(undefined2 *)(param_1 + 0x1f) = 0;
  *(undefined2 *)((int)param_1 + 0x7e) = 1;
  FUN_0045f970(0);
  param_1[0x1c] = &PTR_FUN_00c72a14;
  param_1[0x20] = &PTR_FUN_00c7301c;
  param_1[0x21] = 0;
  *(undefined2 *)(param_1 + 0x22) = 0;
  *(undefined2 *)((int)param_1 + 0x8a) = 0;
  *(undefined2 *)(param_1 + 0x23) = 0;
  *(undefined2 *)((int)param_1 + 0x8e) = 1;
  FUN_0045f970(0);
  param_1[0x20] = &PTR_FUN_00c72a14;
  param_1[0x24] = &PTR_FUN_00c7301c;
  param_1[0x25] = 0;
  *(undefined2 *)(param_1 + 0x26) = 0;
  *(undefined2 *)((int)param_1 + 0x9a) = 0;
  *(undefined2 *)(param_1 + 0x27) = 0;
  *(undefined2 *)((int)param_1 + 0x9e) = 1;
  FUN_0045f970(0);
  param_1[0x24] = &PTR_FUN_00c72a14;
  param_1[0x28] = &PTR_FUN_00c7301c;
  param_1[0x29] = 0;
  *(undefined2 *)(param_1 + 0x2a) = 0;
  *(undefined2 *)((int)param_1 + 0xaa) = 0;
  *(undefined2 *)(param_1 + 0x2b) = 0;
  *(undefined2 *)((int)param_1 + 0xae) = 1;
  FUN_0045f970(0);
  param_1[0x28] = &PTR_FUN_00c72a14;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  *(undefined1 *)(param_1 + 0x33) = 0;
  param_1[0x34] = 1;
  *(undefined1 *)(param_1 + 0x35) = 1;
  param_1[0x36] = 0;
  FUN_00413170("DX9 Fixed Function Pipeline");
  FUN_004b8060(1);
  return param_1;
}



// --- FUN_0054e270 @ 0054e270 (3947 bytes) ---

undefined4 __thiscall FUN_0054e270(int param_1,int *param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  char cVar9;
  char cVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  ushort uVar20;
  bool bVar21;
  int iVar22;
  int iVar23;
  bool bVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  int local_78;
  uint local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  undefined4 local_54;
  uint local_50;
  undefined4 local_4c;
  int local_48;
  int local_44;
  uint local_3c;
  int local_2c;
  uint local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  int local_c;
  byte local_5;
  
  iVar2 = param_2[4];
  iVar23 = param_2[5];
  iVar15 = *param_2;
  iVar22 = param_2[1];
  if (iVar15 == 0) {
    if (((iVar22 == 0) || (cVar9 = FUN_00554b70(), cVar9 == '\0')) || (iVar2 == 0)) {
      return 0xffffffff;
    }
  }
  else if (iVar22 == 0) {
    return 0xffffffff;
  }
  FUN_0054dca0(iVar23);
  iVar23 = *(int *)(iVar2 + 0x28);
  local_c = 0;
  local_1c = 0;
  local_78 = 0;
  local_5c = 0;
  local_60 = 0;
  local_6c = 0;
  if (iVar22 == 0) {
    iVar22 = *(int *)(*(int *)(iVar15 + 0xb8) + 0x40);
  }
  if ((iVar15 == 0) || ((*(ushort *)(*(int *)(iVar15 + 0xb8) + 0x38) & 0xf000) == 0x4000)) {
    uVar14 = (uint)*(byte *)(iVar22 + 7);
  }
  else {
    uVar14 = *(byte *)(*(int *)(iVar15 + 0xb8) + 0x36) & 0x3f;
  }
  if (DAT_00d3b404 < uVar14) {
    uVar14 = DAT_00d3b404 & 0xffff;
  }
  *(undefined4 *)(param_1 + 0xb4) = 0;
  if ((short)uVar14 != 0) {
    piVar11 = *(int **)(iVar23 + 0x24);
    local_c = *piVar11;
    local_5c = piVar11[5];
    local_78 = piVar11[1];
    local_1c = piVar11[2];
    local_60 = piVar11[4];
    local_6c = piVar11[3];
    *(uint *)(param_1 + 0xb4) = uVar14 - 1;
    if ((local_c != 0) && (*(int *)(local_c + 8) != 0)) {
      local_70 = 1;
      goto LAB_0054e399;
    }
  }
  local_70 = 0;
LAB_0054e399:
  if ((local_1c == 0) || (local_68 = 1, *(int *)(local_1c + 8) == 0)) {
    local_68 = 0;
  }
  if ((local_78 == 0) || (local_2c = 1, *(int *)(local_78 + 8) == 0)) {
    local_2c = 0;
  }
  if ((local_5c == 0) || (local_18 = 1, *(int *)(local_5c + 8) == 0)) {
    local_18 = 0;
  }
  local_10 = *(ushort *)(iVar23 + 0x1c) >> 4 & 0xff;
  if ((local_60 == 0) || (bVar6 = true, *(int *)(local_60 + 8) == 0)) {
    bVar6 = false;
  }
  if ((local_6c == 0) || (local_44 = 1, *(int *)(local_6c + 8) == 0)) {
    local_44 = 0;
  }
  iVar15 = *(ushort *)(iVar23 + 0x2a) - 9;
  if (iVar15 != 0) {
    piVar11 = (int *)(*(int *)(iVar23 + 0x24) + 0x24);
    do {
      if ((*piVar11 != 0) && (*(int *)(*piVar11 + 8) == 0)) {
        local_10 = local_10 - 1;
      }
      piVar11 = piVar11 + 1;
      iVar15 = iVar15 + -1;
    } while (iVar15 != 0);
  }
  uVar14 = (uint)*(ushort *)(param_1 + 0x5a);
  uVar16 = (uint)*(ushort *)(param_1 + 0x6a);
  uVar12 = (uint)*(ushort *)(param_1 + 0x7a);
  uVar17 = (uint)*(ushort *)(param_1 + 0x8a);
  sVar1 = *(short *)(param_1 + 0x9a);
  uVar18 = (uint)*(ushort *)(param_1 + 0xaa);
  if (((sVar1 != 0) && (local_18 != 0)) && (*(int *)(**(int **)(param_1 + 0x94) + 0x154) != 2)) {
    local_18 = 0;
  }
  uVar4 = *(ushort *)(iVar23 + 0x1c) >> 1;
  uVar20 = uVar4 & 7;
  bVar24 = (uVar4 & 7) != 0;
  iVar15 = *(int *)(iVar2 + 8);
  local_5 = *(byte *)(iVar15 + 0x1c) & 1;
  if (local_5 != 0) {
    uVar13 = *(uint *)(iVar15 + 0x1c) >> 1 & 0xf;
    uVar19 = *(uint *)(iVar15 + 0x1c) >> 5 & 0xf;
    if (((((uVar13 != 6) && (uVar13 != 7)) && ((uVar13 != 8 && ((uVar13 != 9 && (uVar13 != 10))))))
        && (uVar19 != 6)) && ((((uVar19 != 7 && (uVar19 != 8)) && (uVar19 != 9)) && (uVar19 != 10)))
       ) {
      local_5 = 0;
    }
  }
  uVar13 = *(uint *)(iVar15 + 0x1c) >> 9;
  cVar9 = '\0';
  if (((local_5 != 0) || (bVar7 = false, (uVar13 & 1) != 0)) &&
     ((bVar7 = bVar24, local_c == 0 || (cVar9 = '\x01', uVar20 == 1)))) {
    cVar9 = '\0';
  }
  local_14 = uVar16 + uVar14 * 2 + local_2c;
  local_3c = local_68 + local_70;
  local_74 = uVar16;
  local_50 = uVar14;
  bVar8 = bVar24;
LAB_0054e570:
  uVar19 = local_3c;
  if (bVar8) {
    if (((local_50 != 0) || (1 < local_14)) || (local_3c == 0)) {
      uVar19 = local_3c + 1;
    }
  }
  else if (local_3c + local_14 == 0) goto LAB_0054e9fa;
  if (*(int *)(param_1 + 0x38) == 0) {
    if (uVar14 < 2) {
      uVar19 = uVar19 + local_14;
      goto LAB_0054e5c0;
    }
LAB_0054e5a8:
    bVar21 = false;
    bVar5 = false;
    if (cVar9 == '\0') goto LAB_0054e5cd;
    local_4c = 1;
LAB_0054e5d5:
    local_54 = 1;
    if (bVar7 == false) goto LAB_0054e5df;
  }
  else {
    if (local_14 != 0) goto LAB_0054e5a8;
LAB_0054e5c0:
    if (DAT_00d3b408 < uVar19) goto LAB_0054e5a8;
    bVar21 = true;
    bVar5 = true;
LAB_0054e5cd:
    local_4c = 0;
    if (!bVar21) goto LAB_0054e5d5;
LAB_0054e5df:
    local_54 = 0;
  }
  if (local_14 == 0) {
    uVar25 = 3;
    uVar26 = 1;
  }
  else {
    uVar25 = 2;
    if (local_5 == 0) {
      uVar26 = 2;
    }
    else {
      uVar26 = *(undefined4 *)
                (*(int *)(param_1 + 0x1c) + 0x20 + (*(uint *)(iVar15 + 0x1c) >> 1 & 0xf) * 4);
    }
  }
  FUN_0054db30(uVar26,uVar25,local_4c,local_54);
  bVar21 = false;
  if (((local_50 != 0) && (*(int *)(param_1 + 0xb8) != 0)) &&
     (bVar21 = false, *(int *)(param_1 + 0xbc) != 0)) {
    uVar26 = *(undefined4 *)(*(int *)(param_1 + 0x54) + (uVar14 - local_50) * 4);
    FUN_0054d580(uVar26);
    local_50 = local_50 - 1;
    if ((*(int *)(param_1 + 0xb8) != 0) && (*(int *)(param_1 + 0xbc) != 0)) {
      FUN_0054d6e0(uVar26);
      FUN_005539a0(1,4,0);
      FUN_005539a0(4,3,0);
    }
    local_14 = local_14 - 2;
    bVar21 = true;
  }
  while (((local_2c != 0 && (*(int *)(param_1 + 0xb8) != 0)) && (*(int *)(param_1 + 0xbc) != 0))) {
    uVar19 = (uint)*(byte *)(local_78 + 4);
    if (*(uint *)(param_1 + 0xb4) < uVar19) {
      uVar19 = (uint)*(ushort *)(param_1 + 0xb4);
    }
    FUN_0054d170(local_78,uVar19);
    if (bVar21) {
      FUN_005539a0(1,7,0);
    }
    else {
      if ((bVar8) && (uVar14 + uVar16 + local_2c < 2)) {
        FUN_005539a0(1,4,0);
        FUN_005539a0(3,0,0);
        FUN_005539a0(4,3,0);
        FUN_005539a0(6,0,0);
        bVar8 = false;
      }
      bVar21 = true;
    }
    local_14 = local_14 - 1;
    local_2c = local_2c + -1;
  }
  if (local_74 != 0) {
    local_64 = (uVar16 - local_74) * 4;
    do {
      if ((*(int *)(param_1 + 0xb8) == 0) || (*(int *)(param_1 + 0xbc) == 0)) break;
      FUN_0054d580(*(undefined4 *)(local_64 + *(int *)(param_1 + 100)));
      if (bVar21) {
        FUN_005539a0(1,7,0);
      }
      else {
        if ((bVar8) && (uVar14 + uVar16 + local_2c < 2)) {
          FUN_005539a0(1,4,0);
          FUN_005539a0(3,0,0);
          FUN_005539a0(4,3,0);
          FUN_005539a0(6,0,0);
          bVar8 = false;
        }
        bVar21 = true;
      }
      local_64 = local_64 + 4;
      local_14 = local_14 - 1;
      local_74 = local_74 - 1;
    } while (local_74 != 0);
  }
  if (bVar5) {
    if (local_70 != 0) {
      uVar19 = (uint)*(byte *)(local_c + 4);
      if (*(uint *)(param_1 + 0xb4) < uVar19) {
        uVar19 = (uint)*(ushort *)(param_1 + 0xb4);
      }
      FUN_0054d170(local_c,uVar19);
      if (bVar21) {
        if ((bVar7 == false) || (bVar8)) {
          uVar26 = 4;
LAB_0054e8ec:
          FUN_005539a0(1,uVar26,0);
          uVar26 = 2;
        }
        else {
          FUN_005539a0(1,4,0);
          uVar26 = 4;
        }
        FUN_005539a0(4,uVar26,0);
      }
      else {
        if (!bVar8) {
          uVar26 = 2;
          goto LAB_0054e8ec;
        }
        FUN_005539a0(1,4,0);
        FUN_005539a0(3,0,0);
        FUN_005539a0(4,4,0);
        FUN_005539a0(6,0,0);
        bVar8 = false;
      }
      local_3c = local_3c - 1;
      bVar21 = true;
    }
    if (local_68 != 0) {
      uVar19 = (uint)*(byte *)(local_1c + 4);
      if (*(uint *)(param_1 + 0xb4) < uVar19) {
        uVar19 = (uint)*(ushort *)(param_1 + 0xb4);
      }
      FUN_0054d170(local_1c,uVar19);
      if (!bVar21) {
        FUN_005539a0(3,0,0);
        FUN_005539a0(6,0,0);
        FUN_005539a0(4,5,0);
        bVar21 = true;
        bVar8 = false;
      }
      FUN_005539a0(1,5,0);
      local_3c = local_3c - 1;
    }
    if (bVar8) {
      FUN_0054d170(0,0);
      if ((bVar21) && (uVar20 == 2)) {
        FUN_005539a0(1,4,0);
        FUN_005539a0(4,4,0);
        bVar8 = false;
      }
      else {
        FUN_005539a0(1,2,0);
        FUN_005539a0(4,2,0);
        bVar8 = false;
      }
    }
  }
  else {
    FUN_0054d970(local_c);
  }
  goto LAB_0054e570;
LAB_0054e9fa:
  if (local_10 != 0) {
    param_2 = (int *)0x0;
    iVar22 = local_c;
    if (((((*(char *)(param_1 + 0xcc) == '\0') || (*(char *)(param_1 + 0xd4) == '\0')) ||
         (*(int *)(param_1 + 0x38) != 0)) || ((local_5 != 0 || ((uVar13 & 1) != 0)))) || (bVar24)) {
LAB_0054ead0:
      FUN_0054d970(iVar22);
      do {
        iVar22 = *(int *)(*(int *)(iVar23 + 0x24) + 0x24 + (int)param_2 * 4);
        param_2 = (int *)((int)param_2 + 1);
        if ((iVar22 != 0) && (*(int *)(iVar22 + 8) != 0)) {
          uVar14 = (uint)*(byte *)(iVar22 + 4);
          if (*(uint *)(param_1 + 0xb4) < uVar14) {
            uVar14 = (uint)*(ushort *)(param_1 + 0xb4);
          }
          FUN_0054db30(5,6,0,0);
          FUN_0054d170(iVar22,uVar14);
          if ((*(char *)(param_1 + 0xcc) == '\0') || (*(char *)(param_1 + 0xd4) == '\0')) {
            if (bVar24) goto LAB_0054ec75;
            uVar25 = 2;
            uVar26 = 4;
          }
          else {
            if (!bVar24) {
              FUN_005539a0(1,4,0);
              FUN_005539a0(3,0x22,0);
              FUN_005539a0(4,2,0);
              uVar14 = local_10 - 1;
              if (uVar14 != 0) {
                iVar22 = (int)param_2 * 4 + 0x24;
                local_10 = uVar14;
                while ((*(int *)(param_1 + 0xb8) != 0 && (*(int *)(param_1 + 0xbc) != 0))) {
                  iVar3 = *(int *)(iVar22 + *(int *)(iVar23 + 0x24));
                  param_2 = (int *)((int)param_2 + 1);
                  iVar22 = iVar22 + 4;
                  if ((iVar3 != 0) && (*(int *)(iVar3 + 8) != 0)) {
                    uVar16 = (uint)*(byte *)(iVar3 + 4);
                    if (*(uint *)(param_1 + 0xb4) < uVar16) {
                      uVar16 = (uint)*(ushort *)(param_1 + 0xb4);
                    }
                    FUN_0054d170(iVar3,uVar16);
                    FUN_005539a0(1,0xd,0);
                    FUN_005539a0(4,7,0);
                    uVar14 = uVar14 - 1;
                    local_10 = uVar14;
                  }
                  if (uVar14 == 0) goto LAB_0054ecf5;
                }
                if (uVar14 != 0) {
                  if (*(int *)(param_1 + 0x3c) != 0) {
                    piVar11 = *(int **)(param_1 + 0x3c);
                    if (piVar11 != (int *)0x0) {
                      LOCK();
                      iVar22 = piVar11[1] + -1;
                      piVar11[1] = iVar22;
                      UNLOCK();
                      if (iVar22 == 0) {
                        (**(code **)(*piVar11 + 4))();
                      }
                      *(undefined4 *)(param_1 + 0x3c) = 0;
                    }
                    *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
                    *(undefined4 *)(param_1 + 0xb8) = 0;
                    *(undefined4 *)(param_1 + 0xbc) = 0;
                  }
                  goto LAB_0054eceb;
                }
              }
              break;
            }
LAB_0054ec75:
            FUN_005539a0(1,4,0);
            FUN_005539a0(4,4,0);
            FUN_005539a0(3,0,0);
            uVar25 = 0;
            uVar26 = 6;
          }
          FUN_005539a0(uVar26,uVar25,0);
          local_10 = local_10 - 1;
          if (*(int *)(param_1 + 0x3c) != 0) {
            piVar11 = *(int **)(param_1 + 0x3c);
            if (piVar11 != (int *)0x0) {
              LOCK();
              iVar22 = piVar11[1] + -1;
              piVar11[1] = iVar22;
              UNLOCK();
              if (iVar22 == 0) {
                (**(code **)(*piVar11 + 4))();
              }
              *(undefined4 *)(param_1 + 0x3c) = 0;
            }
            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
            *(undefined4 *)(param_1 + 0xb8) = 0;
            *(undefined4 *)(param_1 + 0xbc) = 0;
          }
        }
LAB_0054eceb:
      } while (local_10 != 0);
    }
    else {
      iVar22 = 0x24;
      do {
        if ((*(int *)(param_1 + 0xb8) == 0) || (*(int *)(param_1 + 0xbc) == 0)) {
          if (local_10 != 0) {
            iVar22 = 0;
            goto LAB_0054ead0;
          }
          break;
        }
        iVar3 = *(int *)(iVar22 + *(int *)(iVar23 + 0x24));
        param_2 = (int *)((int)param_2 + 1);
        iVar22 = iVar22 + 4;
        if ((iVar3 != 0) && (*(int *)(iVar3 + 8) != 0)) {
          uVar14 = (uint)*(byte *)(iVar3 + 4);
          if (*(uint *)(param_1 + 0xb4) < uVar14) {
            uVar14 = (uint)*(ushort *)(param_1 + 0xb4);
          }
          FUN_0054d170(iVar3,uVar14);
          FUN_005539a0(1,0xd,0);
          local_10 = local_10 - 1;
        }
      } while (local_10 != 0);
    }
  }
LAB_0054ecf5:
  if ((uVar17 != 0) || (uVar12 != 0)) {
    if ((uVar12 != 0) || (cVar10 = FUN_0054cd80(1,3), cVar10 == '\0')) {
      FUN_0054d970(local_c);
    }
    param_2 = (int *)(uVar12 + uVar17);
    if (param_2 != (int *)0x0) {
      local_48 = 0;
      local_20 = uVar17;
      local_1c = uVar12;
      do {
        bVar24 = true;
        if (*(int *)(param_1 + 0x3c) == 0) {
          FUN_0054db30(1,3,cVar9,bVar7);
          bVar24 = false;
          if (local_1c != 0) {
            uVar26 = *(undefined4 *)(local_48 + *(int *)(param_1 + 0x74));
            FUN_0054d580(uVar26);
            param_2 = (int *)((int)param_2 + -1);
            local_1c = local_1c - 1;
            local_48 = local_48 + 4;
            if ((*(int *)(param_1 + 0xb8) != 0) && (*(int *)(param_1 + 0xbc) != 0)) {
              FUN_0054d6e0(uVar26);
              FUN_005539a0(1,7,0);
            }
            bVar24 = true;
          }
        }
        if (local_20 != 0) {
          iVar23 = (uVar17 - local_20) * 4;
          do {
            if ((*(int *)(param_1 + 0xb8) == 0) || (*(int *)(param_1 + 0xbc) == 0)) break;
            FUN_0054d580(*(undefined4 *)(iVar23 + *(int *)(param_1 + 0x84)));
            if (bVar24) {
              FUN_005539a0(1,4,0);
            }
            else {
              bVar24 = true;
            }
            param_2 = (int *)((int)param_2 + -1);
            local_20 = local_20 - 1;
            iVar23 = iVar23 + 4;
          } while (local_20 != 0);
        }
        if (param_2 == (int *)0x0) break;
        FUN_0054d970(local_c);
      } while( true );
    }
  }
  if (sVar1 != 0) {
    if (*(int *)(param_1 + 0xd0) == 1) {
      local_18 = 0;
    }
    uVar14 = (uint)(sVar1 != 0) + local_44 + local_18;
    for (uVar12 = (cVar9 != '\0') + uVar14; (DAT_00d3b404 < uVar12 && (DAT_00d3b408 < uVar12));
        uVar12 = uVar12 - 1) {
      if (local_44 == 0) {
        if (local_18 != 0) {
          local_18 = local_18 + -1;
        }
      }
      else {
        local_44 = local_44 + -1;
      }
      uVar14 = uVar14 - 1;
    }
    if ((((local_44 != 0) || (cVar10 = FUN_0054cd80(2,2), cVar10 == '\0')) ||
        (*(uint *)(param_1 + 0xb8) < uVar14)) || (*(uint *)(param_1 + 0xbc) < uVar14)) {
      FUN_0054d970(local_c);
    }
    bVar24 = true;
    if (*(int *)(param_1 + 0x3c) == 0) {
      uVar26 = 2;
      if (local_5 != 0) {
        uVar26 = *(undefined4 *)
                  (*(int *)(param_1 + 0x1c) + 0x20 + (*(uint *)(iVar15 + 0x1c) >> 1 & 0xf) * 4);
      }
      FUN_0054db30(uVar26,2,cVar9,bVar7);
      bVar24 = false;
    }
    if (((local_18 != 0) && (1 < *(uint *)(param_1 + 0xb8))) && (1 < *(uint *)(param_1 + 0xbc))) {
      uVar14 = (uint)*(byte *)(local_5c + 4);
      if (*(uint *)(param_1 + 0xb4) < uVar14) {
        uVar14 = (uint)*(ushort *)(param_1 + 0xb4);
      }
      FUN_0054d380(local_5c,uVar14);
    }
    FUN_0054d580(**(undefined4 **)(param_1 + 0x94));
    if (bVar24) {
      FUN_005539a0(1,7,0);
    }
    if (local_44 != 0) {
      uVar14 = (uint)*(byte *)(local_6c + 4);
      if (*(uint *)(param_1 + 0xb4) < uVar14) {
        uVar14 = (uint)*(ushort *)(param_1 + 0xb4);
      }
      FUN_0054d170(local_6c,uVar14);
      FUN_005539a0(1,4,0);
    }
  }
  if (bVar6) {
    cVar10 = FUN_0054cd80(2,2);
    if (((cVar10 == '\0') || (*(int *)(param_1 + 0xb8) == 0)) || (*(int *)(param_1 + 0xbc) == 0)) {
      FUN_0054d970(local_c);
    }
    uVar26 = 7;
    if (*(int *)(param_1 + 0x3c) == 0) {
      uVar26 = 2;
      if (local_5 != 0) {
        uVar26 = *(undefined4 *)
                  (*(int *)(param_1 + 0x1c) + 0x20 + (*(uint *)(iVar15 + 0x1c) >> 1 & 0xf) * 4);
      }
      FUN_0054db30(uVar26,2,cVar9,bVar7);
      uVar26 = 2;
    }
    uVar14 = (uint)*(byte *)(local_60 + 4);
    if (*(uint *)(param_1 + 0xb4) < uVar14) {
      uVar14 = (uint)*(ushort *)(param_1 + 0xb4);
    }
    FUN_0054d170(local_60,uVar14);
    FUN_005539a0(1,uVar26,0);
  }
  if (uVar18 != 0) {
    iVar23 = 0;
    if ((*(char *)(param_1 + 0xcc) == '\0') || (*(int *)(param_1 + 0x38) != 0)) {
      cVar10 = FUN_0054cd80(5,6);
      if ((cVar10 == '\0') && (*(int *)(param_1 + 0x3c) != 0)) {
        piVar11 = *(int **)(param_1 + 0x3c);
        if (piVar11 != (int *)0x0) {
          LOCK();
          iVar22 = piVar11[1] + -1;
          piVar11[1] = iVar22;
          UNLOCK();
          if (iVar22 == 0) {
            (**(code **)(*piVar11 + 4))();
          }
          *(undefined4 *)(param_1 + 0x3c) = 0;
        }
        *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
        *(undefined4 *)(param_1 + 0xb8) = 0;
        *(undefined4 *)(param_1 + 0xbc) = 0;
      }
LAB_0054f0ed:
      if (uVar18 != 0) {
        param_2 = (int *)(iVar23 * 4);
        do {
          if (((*(int *)(param_1 + 0xb8) == 0) || (*(int *)(param_1 + 0xbc) == 0)) &&
             (*(int *)(param_1 + 0x3c) != 0)) {
            piVar11 = *(int **)(param_1 + 0x3c);
            if (piVar11 != (int *)0x0) {
              LOCK();
              iVar23 = piVar11[1] + -1;
              piVar11[1] = iVar23;
              UNLOCK();
              if (iVar23 == 0) {
                (**(code **)(*piVar11 + 4))();
              }
              *(undefined4 *)(param_1 + 0x3c) = 0;
            }
            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
            *(undefined4 *)(param_1 + 0xb8) = 0;
            *(undefined4 *)(param_1 + 0xbc) = 0;
          }
          uVar26 = *(undefined4 *)((int)param_2 + *(int *)(param_1 + 0xa4));
          param_2 = (int *)((int)param_2 + 4);
          if (*(int *)(param_1 + 0x3c) == 0) {
            FUN_0054db30(5,6,cVar9,bVar7);
          }
          FUN_0054d580(uVar26);
          FUN_005539a0(4,2,0);
          uVar18 = uVar18 - 1;
          if (*(int *)(param_1 + 0x3c) != 0) {
            piVar11 = *(int **)(param_1 + 0x3c);
            if (piVar11 != (int *)0x0) {
              LOCK();
              iVar23 = piVar11[1] + -1;
              piVar11[1] = iVar23;
              UNLOCK();
              if (iVar23 == 0) {
                (**(code **)(*piVar11 + 4))();
              }
              *(undefined4 *)(param_1 + 0x3c) = 0;
            }
            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
            *(undefined4 *)(param_1 + 0xb8) = 0;
            *(undefined4 *)(param_1 + 0xbc) = 0;
          }
        } while (uVar18 != 0);
      }
    }
    else {
      do {
        if ((*(int *)(param_1 + 0xb8) == 0) || (*(int *)(param_1 + 0xbc) == 0)) {
          if (uVar18 != 0) {
            FUN_0054d970(0);
            goto LAB_0054f0ed;
          }
          break;
        }
        iVar22 = iVar23 * 4;
        iVar23 = iVar23 + 1;
        FUN_0054d580(*(undefined4 *)(*(int *)(param_1 + 0xa4) + iVar22));
        FUN_005539a0(1,0xd,0);
        uVar18 = uVar18 - 1;
      } while (uVar18 != 0);
    }
  }
  FUN_0054d970(local_c);
  FUN_0054dd30(*(undefined4 *)(iVar2 + 0x10),iVar15,local_c,uVar20);
  return 0;
}



// --- FUN_0054f200 @ 0054f200 (32 bytes) ---

void __thiscall FUN_0054f200(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x90))();
  FUN_0054e270(param_2);
  return;
}



// --- FUN_0054f230 @ 0054f230 (17 bytes) ---

undefined4 __fastcall FUN_0054f230(int param_1)

{
  if (*(int *)(param_1 + 0x28) != 0) {
    FUN_00554300();
  }
  return 0;
}



// --- FUN_0054f250 @ 0054f250 (10 bytes) ---

void FUN_0054f250(void)

{
  FUN_00551f40();
  FUN_00553600();
  return;
}



// --- FUN_0054f260 @ 0054f260 (10 bytes) ---

void FUN_0054f260(void)

{
  FUN_005522d0();
  FUN_005537f0();
  return;
}



// --- FUN_0054f270 @ 0054f270 (72 bytes) ---

void __thiscall
FUN_0054f270(int param_1,uint param_2,int param_3,int param_4,undefined4 param_5,char param_6)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0xff;
  if (param_6 == '\0') {
    iVar2 = param_3;
  }
  *(uint *)(*(int *)(param_1 + 0x24 + param_4 * 4) + *(int *)(param_1 + 0x18 + param_4 * 4) * 8) =
       iVar2 << ((byte)DAT_00c74fec & 0x1f) | param_2;
  *(undefined4 *)
   (*(int *)(param_1 + 0x24 + param_4 * 4) + 4 + *(int *)(param_1 + 0x18 + param_4 * 4) * 8) =
       param_5;
  piVar1 = (int *)(param_1 + 0x18 + param_4 * 4);
  *piVar1 = *piVar1 + 1;
  return;
}



// --- FUN_0054f2c0 @ 0054f2c0 (71 bytes) ---

undefined4 __fastcall FUN_0054f2c0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  *(undefined4 *)(param_1 + 0x34) = 0;
  piVar1 = *(int **)(param_1 + 0x3c);
  piVar2 = *(int **)(param_1 + 0x44);
  if (piVar1 != (int *)*piVar2) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar3 = piVar1[1] + -1;
      piVar1[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    iVar3 = *piVar2;
    *(int *)(param_1 + 0x3c) = iVar3;
    if (iVar3 != 0) {
      LOCK();
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      UNLOCK();
    }
  }
  return *(undefined4 *)(param_1 + 0x38);
}



// --- FUN_0054f310 @ 0054f310 (104 bytes) ---

int __fastcall FUN_0054f310(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if (*(int **)(param_1 + 0x3c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x3c) + 0x10))(*(undefined4 *)(param_1 + 0x34));
  }
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
  if (*(int *)(param_1 + 0x34) == *(int *)(param_1 + 0x38)) {
    return 0;
  }
  piVar1 = (int *)(*(int *)(param_1 + 0x44) + *(int *)(param_1 + 0x34) * 4);
  piVar2 = *(int **)(param_1 + 0x3c);
  if (piVar2 != (int *)*piVar1) {
    if (piVar2 != (int *)0x0) {
      LOCK();
      iVar3 = piVar2[1] + -1;
      piVar2[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    iVar3 = *piVar1;
    *(int *)(param_1 + 0x3c) = iVar3;
    if (iVar3 != 0) {
      LOCK();
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      UNLOCK();
    }
  }
  return *(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x34);
}



// --- FUN_0054f380 @ 0054f380 (14 bytes) ---

void __fastcall FUN_0054f380(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0054f38c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x3c) + 0xc))();
  return;
}



// --- FUN_0054f390 @ 0054f390 (4 bytes) ---

undefined4 __fastcall FUN_0054f390(int param_1)

{
  return *(undefined4 *)(param_1 + 0x24);
}



// --- FUN_0054f3a0 @ 0054f3a0 (483 bytes) ---

void FUN_0054f3a0(float *param_1,float *param_2,int param_3,undefined4 param_4,int param_5)

{
  FUN_005539a0(0xb,0x20000,param_4);
  *(undefined1 *)(param_3 + 0x62) = 1;
  FUN_005539a0(0x18,2,param_4);
  *(float *)(param_3 + 0x20) =
       *(float *)(param_5 + 0x860) * *param_1 +
       param_1[1] * *(float *)(param_5 + 0x864) + param_1[2] * *(float *)(param_5 + 0x868);
  *(float *)(param_3 + 0x30) =
       *param_1 * *(float *)(param_5 + 0x870) +
       param_1[1] * *(float *)(param_5 + 0x874) + param_1[2] * *(float *)(param_5 + 0x878);
  *(float *)(param_3 + 0x40) =
       *param_1 * *(float *)(param_5 + 0x880) +
       param_1[1] * *(float *)(param_5 + 0x884) + param_1[2] * *(float *)(param_5 + 0x888);
  *(float *)(param_3 + 0x24) =
       *(float *)(param_5 + 0x864) * param_1[4] +
       *(float *)(param_5 + 0x860) * param_1[3] + *(float *)(param_5 + 0x868) * param_1[5];
  *(float *)(param_3 + 0x34) =
       param_1[5] * *(float *)(param_5 + 0x878) +
       param_1[3] * *(float *)(param_5 + 0x870) + param_1[4] * *(float *)(param_5 + 0x874);
  *(float *)(param_3 + 0x44) =
       param_1[5] * *(float *)(param_5 + 0x888) +
       param_1[3] * *(float *)(param_5 + 0x880) + param_1[4] * *(float *)(param_5 + 0x884);
  *(float *)(param_3 + 0x28) =
       *(float *)(param_5 + 0x868) * param_1[8] +
       *(float *)(param_5 + 0x864) * param_1[7] + *(float *)(param_5 + 0x860) * param_1[6];
  *(float *)(param_3 + 0x38) =
       *(float *)(param_5 + 0x870) * param_1[6] +
       param_1[8] * *(float *)(param_5 + 0x878) + param_1[7] * *(float *)(param_5 + 0x874);
  *(float *)(param_3 + 0x48) =
       *(float *)(param_5 + 0x880) * param_1[6] +
       param_1[8] * *(float *)(param_5 + 0x888) + param_1[7] * *(float *)(param_5 + 0x884);
  *(float *)(param_3 + 0x50) =
       *(float *)(param_5 + 0x890) * *param_1 +
       param_1[1] * *(float *)(param_5 + 0x894) + param_1[2] * *(float *)(param_5 + 0x898) +
       *param_2;
  *(float *)(param_3 + 0x54) =
       *(float *)(param_5 + 0x894) * param_1[4] +
       param_1[3] * *(float *)(param_5 + 0x890) + *(float *)(param_5 + 0x898) * param_1[5] +
       param_2[1];
  *(float *)(param_3 + 0x58) =
       *(float *)(param_5 + 0x898) * param_1[8] +
       param_1[7] * *(float *)(param_5 + 0x894) + *(float *)(param_5 + 0x890) * param_1[6] +
       param_2[2];
  *(undefined4 *)(param_3 + 0x5c) = 0;
  *(undefined4 *)(param_3 + 0x4c) = 0;
  *(undefined4 *)(param_3 + 0x3c) = 0;
  *(undefined4 *)(param_3 + 0x2c) = 0;
  return;
}



// --- FUN_0054f590 @ 0054f590 (504 bytes) ---

void FUN_0054f590(float *param_1,float *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  
  FUN_005539a0(0xb,0x20000,param_4);
  iVar1 = DAT_00d7215c;
  if ((DAT_00d7215c == 0) || (DAT_00d7215c == 0x100)) {
    *(undefined1 *)(param_3 + 0x62) = 0;
  }
  else {
    *(undefined1 *)(param_3 + 0x62) = 1;
  }
  FUN_005539a0(0x18,iVar1,param_4);
  *(float *)(param_3 + 0x20) =
       *(float *)(param_5 + 0x860) * *param_1 +
       param_1[1] * *(float *)(param_5 + 0x864) + param_1[2] * *(float *)(param_5 + 0x868);
  *(float *)(param_3 + 0x30) =
       *(float *)(param_5 + 0x874) * param_1[1] +
       *(float *)(param_5 + 0x878) * param_1[2] + *(float *)(param_5 + 0x870) * *param_1;
  *(float *)(param_3 + 0x40) =
       *(float *)(param_5 + 0x884) * param_1[1] +
       *(float *)(param_5 + 0x888) * param_1[2] + *(float *)(param_5 + 0x880) * *param_1;
  *(float *)(param_3 + 0x24) =
       param_1[5] * *(float *)(param_5 + 0x868) +
       param_1[4] * *(float *)(param_5 + 0x864) + *(float *)(param_5 + 0x860) * param_1[3];
  *(float *)(param_3 + 0x34) =
       *(float *)(param_5 + 0x870) * param_1[3] +
       param_1[5] * *(float *)(param_5 + 0x878) + param_1[4] * *(float *)(param_5 + 0x874);
  *(float *)(param_3 + 0x44) =
       *(float *)(param_5 + 0x880) * param_1[3] +
       param_1[5] * *(float *)(param_5 + 0x888) + param_1[4] * *(float *)(param_5 + 0x884);
  *(float *)(param_3 + 0x28) =
       *(float *)(param_5 + 0x864) * param_1[7] +
       param_1[8] * *(float *)(param_5 + 0x868) + *(float *)(param_5 + 0x860) * param_1[6];
  *(float *)(param_3 + 0x38) =
       *(float *)(param_5 + 0x874) * param_1[7] +
       *(float *)(param_5 + 0x870) * param_1[6] + param_1[8] * *(float *)(param_5 + 0x878);
  *(float *)(param_3 + 0x48) =
       *(float *)(param_5 + 0x884) * param_1[7] +
       *(float *)(param_5 + 0x880) * param_1[6] + param_1[8] * *(float *)(param_5 + 0x888);
  *(float *)(param_3 + 0x50) =
       *param_1 * *(float *)(param_5 + 0x890) +
       param_1[1] * *(float *)(param_5 + 0x894) + param_1[2] * *(float *)(param_5 + 0x898) +
       *param_2;
  *(float *)(param_3 + 0x54) =
       param_1[5] * *(float *)(param_5 + 0x898) +
       param_1[3] * *(float *)(param_5 + 0x890) + param_1[4] * *(float *)(param_5 + 0x894) +
       param_2[1];
  *(float *)(param_3 + 0x58) =
       param_1[6] * *(float *)(param_5 + 0x890) +
       param_1[7] * *(float *)(param_5 + 0x894) + param_1[8] * *(float *)(param_5 + 0x898) +
       param_2[2];
  *(undefined4 *)(param_3 + 0x5c) = 0;
  *(undefined4 *)(param_3 + 0x4c) = 0;
  *(undefined4 *)(param_3 + 0x3c) = 0;
  *(undefined4 *)(param_3 + 0x2c) = 0;
  return;
}



// --- FUN_0054f790 @ 0054f790 (391 bytes) ---

void FUN_0054f790(float *param_1,undefined4 *param_2,int param_3,undefined4 param_4,int param_5)

{
  FUN_005539a0(0xb,0x30000,param_4);
  *(undefined1 *)(param_3 + 0x62) = 1;
  FUN_005539a0(0x18,2,param_4);
  *(float *)(param_3 + 0x20) =
       *(float *)(param_5 + 0x860) * *param_1 +
       param_1[1] * *(float *)(param_5 + 0x864) + param_1[2] * *(float *)(param_5 + 0x868);
  *(float *)(param_3 + 0x30) =
       *param_1 * *(float *)(param_5 + 0x870) +
       param_1[1] * *(float *)(param_5 + 0x874) + param_1[2] * *(float *)(param_5 + 0x878);
  *(float *)(param_3 + 0x40) =
       *param_1 * *(float *)(param_5 + 0x880) +
       param_1[1] * *(float *)(param_5 + 0x884) + param_1[2] * *(float *)(param_5 + 0x888);
  *(float *)(param_3 + 0x24) =
       *(float *)(param_5 + 0x864) * param_1[4] +
       *(float *)(param_5 + 0x860) * param_1[3] + *(float *)(param_5 + 0x868) * param_1[5];
  *(float *)(param_3 + 0x34) =
       param_1[5] * *(float *)(param_5 + 0x878) +
       param_1[3] * *(float *)(param_5 + 0x870) + param_1[4] * *(float *)(param_5 + 0x874);
  *(float *)(param_3 + 0x44) =
       param_1[5] * *(float *)(param_5 + 0x888) +
       param_1[3] * *(float *)(param_5 + 0x880) + param_1[4] * *(float *)(param_5 + 0x884);
  *(float *)(param_3 + 0x28) =
       *(float *)(param_5 + 0x868) * param_1[8] +
       *(float *)(param_5 + 0x864) * param_1[7] + *(float *)(param_5 + 0x860) * param_1[6];
  *(float *)(param_3 + 0x38) =
       *(float *)(param_5 + 0x870) * param_1[6] +
       param_1[8] * *(float *)(param_5 + 0x878) + param_1[7] * *(float *)(param_5 + 0x874);
  *(float *)(param_3 + 0x48) =
       *(float *)(param_5 + 0x880) * param_1[6] +
       param_1[8] * *(float *)(param_5 + 0x888) + param_1[7] * *(float *)(param_5 + 0x884);
  *(undefined4 *)(param_3 + 0x50) = *param_2;
  *(undefined4 *)(param_3 + 0x54) = param_2[1];
  *(undefined4 *)(param_3 + 0x58) = param_2[2];
  *(undefined4 *)(param_3 + 0x5c) = 0;
  *(undefined4 *)(param_3 + 0x4c) = 0;
  *(undefined4 *)(param_3 + 0x3c) = 0;
  *(undefined4 *)(param_3 + 0x2c) = 0;
  return;
}



// --- FUN_0054f920 @ 0054f920 (391 bytes) ---

void FUN_0054f920(float *param_1,undefined4 *param_2,int param_3,undefined4 param_4,int param_5)

{
  FUN_005539a0(0xb,0x30000,param_4);
  *(undefined1 *)(param_3 + 0x62) = 1;
  FUN_005539a0(0x18,3,param_4);
  *(float *)(param_3 + 0x20) =
       *(float *)(param_5 + 0x860) * *param_1 +
       param_1[1] * *(float *)(param_5 + 0x864) + param_1[2] * *(float *)(param_5 + 0x868);
  *(float *)(param_3 + 0x30) =
       *param_1 * *(float *)(param_5 + 0x870) +
       param_1[1] * *(float *)(param_5 + 0x874) + param_1[2] * *(float *)(param_5 + 0x878);
  *(float *)(param_3 + 0x40) =
       *param_1 * *(float *)(param_5 + 0x880) +
       param_1[1] * *(float *)(param_5 + 0x884) + param_1[2] * *(float *)(param_5 + 0x888);
  *(float *)(param_3 + 0x24) =
       *(float *)(param_5 + 0x864) * param_1[4] +
       *(float *)(param_5 + 0x860) * param_1[3] + *(float *)(param_5 + 0x868) * param_1[5];
  *(float *)(param_3 + 0x34) =
       param_1[5] * *(float *)(param_5 + 0x878) +
       param_1[3] * *(float *)(param_5 + 0x870) + param_1[4] * *(float *)(param_5 + 0x874);
  *(float *)(param_3 + 0x44) =
       param_1[5] * *(float *)(param_5 + 0x888) +
       param_1[3] * *(float *)(param_5 + 0x880) + param_1[4] * *(float *)(param_5 + 0x884);
  *(float *)(param_3 + 0x28) =
       *(float *)(param_5 + 0x868) * param_1[8] +
       *(float *)(param_5 + 0x864) * param_1[7] + *(float *)(param_5 + 0x860) * param_1[6];
  *(float *)(param_3 + 0x38) =
       *(float *)(param_5 + 0x870) * param_1[6] +
       param_1[8] * *(float *)(param_5 + 0x878) + param_1[7] * *(float *)(param_5 + 0x874);
  *(float *)(param_3 + 0x48) =
       *(float *)(param_5 + 0x880) * param_1[6] +
       param_1[8] * *(float *)(param_5 + 0x888) + param_1[7] * *(float *)(param_5 + 0x884);
  *(undefined4 *)(param_3 + 0x50) = *param_2;
  *(undefined4 *)(param_3 + 0x54) = param_2[1];
  *(undefined4 *)(param_3 + 0x58) = param_2[2];
  *(undefined4 *)(param_3 + 0x5c) = 0;
  *(undefined4 *)(param_3 + 0x4c) = 0;
  *(undefined4 *)(param_3 + 0x3c) = 0;
  *(undefined4 *)(param_3 + 0x2c) = 0;
  return;
}



// --- FUN_0054fab0 @ 0054fab0 (391 bytes) ---

void FUN_0054fab0(float *param_1,undefined4 *param_2,int param_3,undefined4 param_4,int param_5)

{
  FUN_005539a0(0xb,0x10000,param_4);
  *(undefined1 *)(param_3 + 0x62) = 1;
  FUN_005539a0(0x18,3,param_4);
  *(float *)(param_3 + 0x20) =
       *(float *)(param_5 + 0x860) * *param_1 +
       param_1[1] * *(float *)(param_5 + 0x864) + param_1[2] * *(float *)(param_5 + 0x868);
  *(float *)(param_3 + 0x30) =
       *param_1 * *(float *)(param_5 + 0x870) +
       param_1[1] * *(float *)(param_5 + 0x874) + param_1[2] * *(float *)(param_5 + 0x878);
  *(float *)(param_3 + 0x40) =
       *param_1 * *(float *)(param_5 + 0x880) +
       param_1[1] * *(float *)(param_5 + 0x884) + param_1[2] * *(float *)(param_5 + 0x888);
  *(float *)(param_3 + 0x24) =
       *(float *)(param_5 + 0x864) * param_1[4] +
       *(float *)(param_5 + 0x860) * param_1[3] + *(float *)(param_5 + 0x868) * param_1[5];
  *(float *)(param_3 + 0x34) =
       param_1[5] * *(float *)(param_5 + 0x878) +
       param_1[3] * *(float *)(param_5 + 0x870) + param_1[4] * *(float *)(param_5 + 0x874);
  *(float *)(param_3 + 0x44) =
       param_1[5] * *(float *)(param_5 + 0x888) +
       param_1[3] * *(float *)(param_5 + 0x880) + param_1[4] * *(float *)(param_5 + 0x884);
  *(float *)(param_3 + 0x28) =
       *(float *)(param_5 + 0x868) * param_1[8] +
       *(float *)(param_5 + 0x864) * param_1[7] + *(float *)(param_5 + 0x860) * param_1[6];
  *(float *)(param_3 + 0x38) =
       *(float *)(param_5 + 0x870) * param_1[6] +
       param_1[8] * *(float *)(param_5 + 0x878) + param_1[7] * *(float *)(param_5 + 0x874);
  *(float *)(param_3 + 0x48) =
       *(float *)(param_5 + 0x880) * param_1[6] +
       param_1[8] * *(float *)(param_5 + 0x888) + param_1[7] * *(float *)(param_5 + 0x884);
  *(undefined4 *)(param_3 + 0x50) = *param_2;
  *(undefined4 *)(param_3 + 0x54) = param_2[1];
  *(undefined4 *)(param_3 + 0x58) = param_2[2];
  *(undefined4 *)(param_3 + 0x5c) = 0;
  *(undefined4 *)(param_3 + 0x4c) = 0;
  *(undefined4 *)(param_3 + 0x3c) = 0;
  *(undefined4 *)(param_3 + 0x2c) = 0;
  return;
}



// --- FUN_0054fc40 @ 0054fc40 (51 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0054fc40(void)

{
  _DAT_00d7219c = FUN_0054f3a0;
  _DAT_00d721a0 = FUN_0054f590;
  _DAT_00d721a4 = FUN_0054f790;
  _DAT_00d721a8 = FUN_0054f920;
  _DAT_00d721ac = FUN_0054fab0;
  return;
}



// --- FUN_0054fc80 @ 0054fc80 (101 bytes) ---

undefined4 __thiscall FUN_0054fc80(int param_1,int param_2)

{
  if (*(char *)(param_1 + 0x10) == '\0') {
    return 0xffffffff;
  }
  if (*(char *)(param_1 + 0x20) != '\0') {
    FUN_00558fc0(*(undefined4 *)(param_2 + 0x10));
  }
  if ((*(char *)(param_1 + 0x21) != '\0') && (*(int *)(*(int *)(param_1 + 0x18) + 0x6e0) != 0)) {
    FUN_00556b30(*(undefined4 *)(param_2 + 0x14),*(undefined4 *)(*(int *)(param_2 + 0x10) + 0x28),
                 *(undefined4 *)(*(int *)(param_2 + 0x10) + 0x2c));
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    FUN_00554250();
  }
  return 0;
}



// --- FUN_0054fcf0 @ 0054fcf0 (223 bytes) ---

undefined4 __thiscall FUN_0054fcf0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = *(int *)(param_2 + 0xc);
  uVar2 = *(undefined4 *)(param_2 + 8);
  uVar3 = *(undefined4 *)(param_2 + 0x18);
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 0x34) == 0) {
      FUN_00547100(uVar2,uVar3);
    }
    iVar4 = *(int *)(param_1 + 0x1c);
    iVar5 = *(int *)(iVar4 + 0xc + (uint)*(ushort *)(iVar1 + 0x24) * 4);
    if (*(int *)(iVar4 + 0x5d8) != iVar5) {
      (**(code **)(**(int **)(iVar4 + 0x2238) + 0xe4))(*(int **)(iVar4 + 0x2238),0x97,iVar5);
      *(int *)(iVar4 + 0x5d8) = iVar5;
    }
    FUN_00547070(uVar2,iVar1,uVar3);
    return 0;
  }
  if ((*(int *)(param_1 + 0x34) == 0) || (*(char *)(*(int *)(param_1 + 0x18) + 0xa8) != '\0')) {
    iVar1 = *(int *)(param_1 + 0x1c);
    iVar4 = *(int *)(iVar1 + 0xc);
    if (*(int *)(iVar1 + 0x5d8) != iVar4) {
      (**(code **)(**(int **)(iVar1 + 0x2238) + 0xe4))(*(int **)(iVar1 + 0x2238),0x97,iVar4);
      *(int *)(iVar1 + 0x5d8) = iVar4;
    }
    FUN_00546f90(*(undefined4 *)(param_2 + 0x18),1);
  }
  return 0;
}



// --- FUN_0054fdd0 @ 0054fdd0 (217 bytes) ---

undefined4 __thiscall FUN_0054fdd0(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = *param_2;
  if ((iVar1 != 0) && (iVar3 = *(int *)(iVar1 + 0xe4), iVar3 != 0)) {
    *(undefined4 *)(iVar3 + 0x18) = 0;
    *(undefined4 *)(iVar3 + 0x20) = 0;
    *(undefined4 *)(iVar3 + 0x1c) = 0;
  }
  uVar2 = (**(code **)(**(int **)(param_1 + 0x3c) + 8))(param_2);
  if ((*(int **)(param_1 + 0x2c) != (int *)0x0) &&
     (iVar3 = *(int *)(*(int *)(param_1 + 0x3c) + 0x48), iVar3 != 0)) {
    (**(code **)(**(int **)(param_1 + 0x2c) + 0x30))(param_2,iVar3,1);
  }
  if ((*(int **)(param_1 + 0x30) != (int *)0x0) &&
     (iVar3 = *(int *)(*(int *)(param_1 + 0x3c) + 0x5c), iVar3 != 0)) {
    (**(code **)(**(int **)(param_1 + 0x30) + 0x30))(param_2,iVar3,1);
  }
  if (((*(int *)(param_1 + 0x34) == 0) && (iVar1 != 0)) && (*(int **)(iVar1 + 0xd0) != (int *)0x0))
  {
    iVar3 = (**(code **)(**(int **)(iVar1 + 0xd0) + 0x70))();
    iVar1 = *(int *)(param_1 + 0x1c);
    if ((iVar3 != 0) && ((*(char *)(iVar1 + 0x20f7) == '\0' || (*(int *)(iVar1 + 0x2100) != iVar3)))
       ) {
      *(undefined1 *)(iVar1 + 0x20f7) = 1;
      *(int *)(iVar1 + 0x2100) = iVar3;
      (**(code **)(**(int **)(iVar1 + 0x2238) + 0x15c))(*(int **)(iVar1 + 0x2238),iVar3);
    }
    return uVar2;
  }
  return uVar2;
}



// --- FUN_0054feb0 @ 0054feb0 (248 bytes) ---

int __thiscall FUN_0054feb0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  
  iVar5 = param_2[3];
  iVar1 = *param_2;
  iVar8 = param_2[1];
  if ((iVar1 != 0) &&
     ((*(int *)(param_1 + 0x34) == 0 ||
      (((*(ushort *)(*(int *)(iVar1 + 0xb8) + 0x38) & 0xf000) == 0x8000 && (iVar5 != 0)))))) {
    uVar6 = *(undefined4 *)(iVar1 + 0xbc);
    iVar2 = *(int *)(iVar1 + 0xb8);
    iVar3 = *(int *)(iVar1 + 0xd0);
    if (iVar3 == 0) {
      FUN_004889c0(iVar1);
      iVar3 = *(int *)(iVar1 + 0xd0);
    }
    if (iVar5 == 0) {
      iVar8 = *(int *)(iVar2 + 0x40);
      FUN_00544b90(iVar8,iVar2,uVar6,iVar3,0);
    }
    else {
      iVar8 = *(int *)(iVar5 + 0x28);
      FUN_00544f10(iVar8,iVar2,uVar6,iVar5,iVar3,0);
    }
  }
  if (iVar8 != 0) {
    uVar4 = *(uint *)(iVar8 + 0x20);
    uVar7 = 0;
    if (uVar4 != 0) {
      if (uVar4 == 0) {
        uVar6 = 0;
        goto LAB_0054ff64;
      }
      do {
        uVar6 = *(undefined4 *)(*(int *)(iVar8 + 0x24) + uVar7 * 4);
LAB_0054ff64:
        if (uVar7 < uVar4) {
          iVar5 = *(int *)(*(int *)(iVar8 + 0x28) + uVar7 * 4);
        }
        else {
          iVar5 = 0;
        }
        FUN_005429a0(uVar7,*(undefined4 *)(iVar5 + 8),0,uVar6);
        uVar4 = *(uint *)(iVar8 + 0x20);
        uVar7 = uVar7 + 1;
      } while (uVar7 < uVar4);
    }
    FUN_00542a80();
    FUN_00542ac0(*(undefined4 *)(iVar8 + 0x34));
  }
  return iVar8;
}



// --- FUN_0054ffb0 @ 0054ffb0 (416 bytes) ---

uint __thiscall FUN_0054ffb0(int *param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  DWORD DVar7;
  int iVar8;
  int iVar9;
  DWORD DVar10;
  DWORD DVar11;
  int iVar12;
  int *piVar13;
  int local_20;
  uint local_1c;
  uint local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  iVar8 = (**(code **)(*param_1 + 0x68))();
  if (iVar8 == 0) {
    *(undefined4 *)(param_2 + 0x10) = 0xfffffffe;
    return param_2 & 0xffffff00;
  }
  uVar4 = *(uint *)(iVar8 + 0xc);
  iVar9 = 0;
  local_c = 0;
  local_8 = 0;
  if (uVar4 != 0) {
    local_20 = 0;
    do {
      if ((*(int *)(iVar8 + 0x10) == 0) || (*(uint *)(iVar8 + 0xc) <= local_8)) {
        local_14 = 0;
      }
      else {
        local_14 = *(uint *)(local_20 + *(int *)(iVar8 + 0x10));
      }
      local_1c = 0;
      if (local_14 != 0) {
        local_10 = 0;
        piVar13 = (int *)(param_2 + 0xc + iVar9 * 0x18);
        do {
          if ((((local_8 < *(uint *)(iVar8 + 0xc)) && (iVar12 = *(int *)(iVar8 + 0x10), iVar12 != 0)
               ) && (local_1c < *(uint *)(local_20 + iVar12))) &&
             (iVar12 = *(int *)(local_20 + 4 + iVar12) + local_10, iVar12 != 0)) {
            piVar13[-3] = local_8;
            piVar13[-2] = *(int *)(iVar12 + 4);
            piVar13[-1] = *(int *)(iVar12 + 8);
            iVar5 = *(int *)(iVar12 + 0xc);
            if (*piVar13 != iVar5) {
              if (iVar5 != 0) {
                LOCK();
                *(int *)(iVar5 + -8) = *(int *)(iVar5 + -8) + 1;
                UNLOCK();
              }
              iVar6 = *piVar13;
              if (iVar6 != 0) {
                uVar3 = *(undefined2 *)(iVar6 + -2);
                piVar1 = (int *)(iVar6 + -8);
                LOCK();
                iVar2 = *piVar1;
                *piVar1 = *piVar1 + -1;
                UNLOCK();
                iVar9 = local_c;
                if (iVar2 == 2) {
                  DVar10 = GetCurrentThreadId();
                  do {
                    DVar11 = 0;
                    LOCK();
                    DVar7 = DVar10;
                    if (DAT_00d5a270 != 0) {
                      DVar11 = DAT_00d5a270;
                      DVar7 = DAT_00d5a270;
                    }
                    DAT_00d5a270 = DVar7;
                    UNLOCK();
                  } while (DVar11 != 0);
                  FUN_00455030(iVar6,uVar3);
                  LOCK();
                  DAT_00d5a270 = 0;
                  UNLOCK();
                }
              }
              *piVar13 = iVar5;
            }
            piVar13[1] = *(int *)(iVar12 + 0x10);
            iVar9 = iVar9 + 1;
            piVar13[2] = *(int *)(iVar12 + 0x14);
            piVar13 = piVar13 + 6;
            local_c = iVar9;
            if (iVar9 == 0xf) goto LAB_00550138;
          }
          local_10 = local_10 + 0x18;
          local_1c = local_1c + 1;
        } while (local_1c < local_14);
      }
      if (iVar9 == 0xf) break;
      local_8 = local_8 + 1;
      local_20 = local_20 + 0x10;
    } while (local_8 < uVar4);
  }
LAB_00550138:
  *(undefined4 *)(param_2 + 0x10 + iVar9 * 0x18) = 0xffffffff;
  return CONCAT31((int3)((uint)(iVar9 * 3) >> 8),1);
}



// --- FUN_00550150 @ 00550150 (88 bytes) ---

void __fastcall FUN_00550150(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int local_8;
  
  uVar3 = 0;
  local_8 = param_1;
  if (*(int *)(param_1 + 0x38) != 0) {
    local_8 = 0;
    do {
      FUN_004129e0(uVar3,&local_8);
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0x38));
  }
  piVar1 = *(int **)(param_1 + 0x3c);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  return;
}



// --- FUN_00550200 @ 00550200 (72 bytes) ---

void __fastcall FUN_00550200(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0x18) != 0) {
    uVar2 = 0;
    if (*(int *)(param_1 + 0x38) != 0) {
      do {
        iVar1 = *(int *)(*(int *)(param_1 + 0x44) + uVar2 * 4);
        if (iVar1 != 0) {
          if (*(int **)(iVar1 + 0x48) != (int *)0x0) {
            (**(code **)(**(int **)(iVar1 + 0x48) + 0x4c))();
          }
          if (*(int **)(iVar1 + 0x5c) != (int *)0x0) {
            (**(code **)(**(int **)(iVar1 + 0x5c) + 100))();
          }
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(uint *)(param_1 + 0x38));
    }
    *(undefined1 *)(param_1 + 0x10) = 1;
  }
  return;
}



// --- FUN_00550310 @ 00550310 (1182 bytes) ---

void FUN_00550310(int param_1,int param_2)

{
  ushort uVar1;
  undefined2 uVar2;
  int *piVar3;
  DWORD DVar4;
  int iVar5;
  int *piVar6;
  DWORD DVar7;
  DWORD DVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int *local_1c;
  int *local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  piVar6 = *(int **)(param_2 + 0xe4);
  local_18 = (int *)0x0;
  if (piVar6 != (int *)0x0) {
    LOCK();
    iVar5 = piVar6[1] + -1;
    piVar6[1] = iVar5;
    UNLOCK();
    if (iVar5 == 0) {
      (**(code **)(*piVar6 + 4))();
    }
    *(undefined4 *)(param_2 + 0xe4) = 0;
  }
  local_c = 0;
  local_8 = 0;
  if (*(int *)(param_1 + 0x30) != 0) {
    uVar10 = (uint)*(ushort *)(*(int *)(param_1 + 0x30) + 0x28);
    uVar11 = 0;
    if (uVar10 != 0) {
      do {
        iVar5 = (**(code **)(**(int **)(param_1 + 0x30) + 0x2c))(uVar11);
        if ((iVar5 != 0) && ((*(uint *)(iVar5 + 0x10) & 0xf0000000) == 0x30000000)) {
          local_c = local_c + 1;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < uVar10);
    }
    local_c = *(ushort *)(param_1 + 0x4a) * local_c;
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    uVar10 = (uint)*(ushort *)(*(int *)(param_1 + 0x2c) + 0x28);
    uVar11 = 0;
    if (uVar10 != 0) {
      do {
        iVar5 = (**(code **)(**(int **)(param_1 + 0x2c) + 0x2c))(uVar11);
        if ((iVar5 != 0) && ((*(uint *)(iVar5 + 0x10) & 0xf0000000) == 0x30000000)) {
          local_8 = local_8 + 1;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < uVar10);
    }
    local_8 = (uint)*(ushort *)(param_1 + 0x4a) * local_8;
  }
  local_14 = (uint)*(ushort *)(param_1 + 0x4a);
  local_10 = 0;
  if (local_14 != 0) {
    do {
      local_1c = *(int **)(*(int *)(param_1 + 0x44) + local_10 * 4);
      if (local_1c != (int *)0x0) {
        piVar6 = (int *)local_1c[0xe];
        if (piVar6 != (int *)0x0) {
          uVar1 = *(ushort *)(piVar6 + 10);
          uVar10 = 0;
          if (uVar1 != 0) {
            do {
              iVar5 = (**(code **)(*piVar6 + 0x2c))(uVar10);
              if ((iVar5 != 0) && ((*(uint *)(iVar5 + 0x10) & 0xf0000000) == 0x30000000)) {
                local_8 = local_8 + 1;
              }
              uVar10 = uVar10 + 1;
            } while (uVar10 < uVar1);
          }
        }
        piVar6 = (int *)local_1c[0x13];
        if (piVar6 != (int *)0x0) {
          uVar1 = *(ushort *)(piVar6 + 10);
          uVar10 = 0;
          if (uVar1 != 0) {
            do {
              iVar5 = (**(code **)(*piVar6 + 0x2c))(uVar10);
              if ((iVar5 != 0) && ((*(uint *)(iVar5 + 0x10) & 0xf0000000) == 0x30000000)) {
                local_c = local_c + 1;
              }
              uVar10 = uVar10 + 1;
            } while (uVar10 < uVar1);
          }
        }
      }
      local_10 = local_10 + 1;
    } while (local_10 < local_14);
  }
  if ((local_c != 0) || (local_8 != 0)) {
    iVar5 = FUN_004d95b0(0x30);
    if (iVar5 == 0) {
      piVar6 = (int *)0x0;
    }
    else {
      local_1c = (int *)FUN_00455150(0);
      local_18 = (int *)&DAT_00000001;
      piVar6 = (int *)FUN_005760d0(&local_1c,local_c,0,local_8);
    }
    if ((((uint)local_18 & 1) != 0) && (local_18 = local_1c, local_1c != (int *)0x0)) {
      uVar2 = *(undefined2 *)((int)local_1c + -2);
      piVar3 = local_1c + -2;
      LOCK();
      iVar5 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (iVar5 == 2) {
        DVar7 = GetCurrentThreadId();
        do {
          DVar8 = 0;
          LOCK();
          DVar4 = DVar7;
          if (DAT_00d5a270 != 0) {
            DVar8 = DAT_00d5a270;
            DVar4 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar4;
          UNLOCK();
        } while (DVar8 != 0);
        FUN_00455030(local_18,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_10 = 0;
    if (local_14 != 0) {
      do {
        local_8 = *(int *)(*(int *)(param_1 + 0x44) + local_10 * 4);
        if (local_8 != 0) {
          local_c = 0;
          if (*(int *)(param_1 + 0x2c) != 0) {
            local_c = (uint)*(ushort *)(*(int *)(param_1 + 0x2c) + 0x28);
          }
          if (local_c != 0) {
            uVar10 = 0;
            do {
              iVar5 = (**(code **)(**(int **)(param_1 + 0x2c) + 0x2c))(uVar10);
              if (((iVar5 != 0) && ((*(uint *)(iVar5 + 0x10) & 0xf0000000) == 0x30000000)) &&
                 (iVar9 = FUN_0045a750(iVar5 + 8), iVar9 != 0)) {
                *(uint *)(piVar6[10] + piVar6[7] * 8) =
                     0xff << ((byte)DAT_00c74fec & 0x1f) | *(uint *)(iVar5 + 0x18);
                *(int *)(piVar6[10] + 4 + piVar6[7] * 8) = iVar9;
                piVar6[7] = piVar6[7] + 1;
              }
              uVar10 = uVar10 + 1;
            } while (uVar10 < local_c);
          }
          local_c = 0;
          if (*(int *)(param_1 + 0x30) != 0) {
            local_c = (uint)*(ushort *)(*(int *)(param_1 + 0x30) + 0x28);
          }
          uVar10 = 0;
          if (local_c != 0) {
            do {
              iVar5 = (**(code **)(**(int **)(param_1 + 0x30) + 0x2c))(uVar10);
              if (((iVar5 != 0) && ((*(uint *)(iVar5 + 0x10) & 0xf0000000) == 0x30000000)) &&
                 (iVar9 = FUN_0045a750(iVar5 + 8), iVar9 != 0)) {
                *(uint *)(piVar6[9] + piVar6[6] * 8) =
                     0xff << ((byte)DAT_00c74fec & 0x1f) | *(uint *)(iVar5 + 0x18);
                *(int *)(piVar6[9] + 4 + piVar6[6] * 8) = iVar9;
                piVar6[6] = piVar6[6] + 1;
              }
              uVar10 = uVar10 + 1;
            } while (uVar10 < local_c);
          }
          local_18 = *(int **)(local_8 + 0x38);
          if (local_18 != (int *)0x0) {
            local_c = (uint)*(ushort *)(local_18 + 10);
            uVar10 = 0;
            if (local_c != 0) {
              do {
                iVar5 = (**(code **)(*local_18 + 0x2c))(uVar10);
                if (((iVar5 != 0) && ((*(uint *)(iVar5 + 0x10) & 0xf0000000) == 0x30000000)) &&
                   (iVar9 = FUN_0045a750(iVar5 + 8), iVar9 != 0)) {
                  *(uint *)(piVar6[10] + piVar6[7] * 8) =
                       0 << ((byte)DAT_00c74fec & 0x1f) | *(uint *)(iVar5 + 0x18);
                  *(int *)(piVar6[10] + 4 + piVar6[7] * 8) = iVar9;
                  piVar6[7] = piVar6[7] + 1;
                }
                uVar10 = uVar10 + 1;
              } while (uVar10 < local_c);
            }
          }
          local_18 = *(int **)(local_8 + 0x4c);
          if (local_18 != (int *)0x0) {
            local_c = (uint)*(ushort *)(local_18 + 10);
            uVar10 = 0;
            if (local_c != 0) {
              do {
                iVar5 = (**(code **)(*local_18 + 0x2c))(uVar10);
                if (((iVar5 != 0) && ((*(uint *)(iVar5 + 0x10) & 0xf0000000) == 0x30000000)) &&
                   (iVar9 = FUN_0045a750(iVar5 + 8), iVar9 != 0)) {
                  *(uint *)(piVar6[9] + piVar6[6] * 8) =
                       0 << ((byte)DAT_00c74fec & 0x1f) | *(uint *)(iVar5 + 0x18);
                  *(int *)(piVar6[9] + 4 + piVar6[6] * 8) = iVar9;
                  piVar6[6] = piVar6[6] + 1;
                }
                uVar10 = uVar10 + 1;
              } while (uVar10 < local_c);
            }
          }
        }
        local_10 = local_10 + 1;
      } while (local_10 < local_14);
    }
    piVar3 = *(int **)(param_2 + 0xe4);
    if (piVar3 != piVar6) {
      if (piVar3 != (int *)0x0) {
        LOCK();
        iVar5 = piVar3[1] + -1;
        piVar3[1] = iVar5;
        UNLOCK();
        if (iVar5 == 0) {
          (**(code **)(*piVar3 + 4))();
        }
      }
      *(int **)(param_2 + 0xe4) = piVar6;
      if (piVar6 != (int *)0x0) {
        LOCK();
        piVar6[1] = piVar6[1] + 1;
        UNLOCK();
      }
    }
  }
  return;
}



// --- FUN_005507c0 @ 005507c0 (22 bytes) ---

undefined4 __thiscall FUN_005507c0(undefined4 param_1,undefined4 param_2)

{
  FUN_00550310(param_1,param_2);
  return 1;
}



// --- FUN_005507e0 @ 005507e0 (317 bytes) ---

void __fastcall FUN_005507e0(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *local_8;
  
  *param_1 = &PTR_FUN_00c72a18;
  local_8 = param_1;
  if ((param_1[2] != 0) && (*(short *)(param_1[2] + -4) != 0)) {
    piVar2 = (int *)FUN_00560a70();
    local_8 = (undefined4 *)param_1[2];
    iVar1 = *piVar2;
    uVar3 = FUN_0041fa60();
    puVar4 = (undefined4 *)(**(code **)(iVar1 + 0xc))(local_8,uVar3);
    if (param_1 == puVar4) {
      local_8 = (undefined4 *)param_1[2];
      iVar1 = *piVar2;
      uVar3 = FUN_0041fa60();
      (**(code **)(iVar1 + 0x1c))(local_8,uVar3);
    }
  }
  uVar5 = 0;
  if (param_1[6] != 0) {
    FUN_0054b720(param_1);
  }
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_005549e0(param_1[10]);
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  if (*(short *)((int)param_1 + 0x4a) != 0) {
    local_8 = (undefined4 *)0x0;
    do {
      FUN_004129e0(uVar5,&local_8);
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(ushort *)((int)param_1 + 0x4a));
  }
  FUN_005519b0();
  param_1[0x10] = &PTR_FUN_00c4a824;
  FUN_004c0ed0(param_1[0x11]);
  piVar2 = (int *)param_1[0xf];
  if (piVar2 != (int *)0x0) {
    LOCK();
    iVar1 = piVar2[1] + -1;
    piVar2[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  piVar2 = (int *)param_1[0xc];
  if (piVar2 != (int *)0x0) {
    LOCK();
    iVar1 = piVar2[1] + -1;
    piVar2[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  piVar2 = (int *)param_1[0xb];
  if (piVar2 != (int *)0x0) {
    LOCK();
    iVar1 = piVar2[1] + -1;
    piVar2[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  piVar2 = (int *)param_1[9];
  if (piVar2 != (int *)0x0) {
    LOCK();
    iVar1 = piVar2[1] + -1;
    piVar2[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  FUN_00550ab0();
  return;
}



// --- FUN_00550920 @ 00550920 (29 bytes) ---

undefined4 * __fastcall FUN_00550920(undefined4 *param_1)

{
  FUN_004b8090();
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *param_1 = &PTR_FUN_00c72ae8;
  return param_1;
}



// --- FUN_00550950 @ 00550950 (105 bytes) ---

void __thiscall FUN_00550950(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  
  *(int *)(param_1 + 0x18) = param_2;
  if (param_2 != 0) {
    piVar1 = *(int **)(param_2 + 0xac);
    piVar2 = *(int **)(param_1 + 0x14);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
    }
    *(int **)(param_1 + 0x14) = piVar1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x6d0);
    return;
  }
  piVar1 = *(int **)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



// --- FUN_005509c0 @ 005509c0 (137 bytes) ---

undefined4 FUN_005509c0(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  uVar1 = *(undefined4 *)(param_1 + 0x6d0);
  FUN_00551a00(param_1);
  FUN_00553090(param_1);
  DAT_00d72268 = uVar1;
  FUN_00564350(param_1);
  FUN_00565050(param_1);
  FUN_00554220(param_1);
  FUN_005585e0();
  piVar2 = (int *)FUN_00560a70();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x88))(param_1);
  }
  if (DAT_00d72350 == 0) {
    iVar3 = FUN_004d95b0(0x20);
    if (iVar3 != 0) {
      DAT_00d72350 = FUN_00564db0();
      return 0;
    }
    DAT_00d72350 = 0;
  }
  return 0;
}



// --- FUN_00550a50 @ 00550a50 (93 bytes) ---

undefined4 FUN_00550a50(void)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00560a70();
  if (piVar1 != (int *)0x0) {
    FUN_004b81e0();
    (**(code **)(*piVar1 + 0x88))(0);
    FUN_004b8200();
  }
  FUN_00551a00(0);
  FUN_00553090(0);
  DAT_00d72268 = 0;
  FUN_00564180();
  FUN_00564350(0);
  FUN_00565050(0);
  FUN_00554220(0);
  return 0;
}



// --- FUN_00550ab0 @ 00550ab0 (53 bytes) ---

void __fastcall FUN_00550ab0(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[5];
  *param_1 = &PTR_FUN_00c72ae8;
  param_1[6] = 0;
  param_1[7] = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  param_1[5] = 0;
  FUN_004b80e0();
  return;
}



