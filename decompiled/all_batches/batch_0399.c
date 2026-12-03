// === GrandFantasia.exe FULL DECOMPILE batch_0399.c (funcs 15921..15960 / 52225) ===

// --- FUN_00802d70 @ 00802d70 (153 bytes) ---

void __fastcall FUN_00802d70(int param_1)

{
  int iVar1;
  short sVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0xd8) + 8);
  sVar2 = *(short *)(iVar1 + 0x18) - *(short *)(iVar1 + 0x10);
  sVar2 = (sVar2 / 0x15 + (sVar2 >> 0xf)) - (short)((longlong)(int)sVar2 * 0x30c30c31 >> 0x3f);
  if (*(short *)(param_1 + 0xea) <= sVar2) {
    sVar2 = *(short *)(param_1 + 0xea);
  }
  *(short *)(param_1 + 0xee) = sVar2;
  FUN_009d3f70(0);
  FUN_009d3f30((int)*(short *)(param_1 + 0xea));
  FUN_009d4070((int)*(short *)(param_1 + 0xee));
  FUN_009d3fb0((int)*(short *)(param_1 + 0xec));
  FUN_009d42e0();
  return;
}



// --- FUN_00802e10 @ 00802e10 (93 bytes) ---

void __thiscall FUN_00802e10(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (param_2 <= param_3) {
    do {
      piVar2 = (int *)FUN_009c0700(param_2);
      if (piVar2 == (int *)0x0) {
        return;
      }
      iVar1 = *(int *)(*(int *)(param_1 + 4) + 8);
      if ((*(int *)(piVar2[2] + 0x10) < *(int *)(iVar1 + 0x10)) ||
         (*(int *)(iVar1 + 0x18) < *(int *)(piVar2[2] + 0x18))) {
        uVar3 = 0;
      }
      else {
        uVar3 = 1;
      }
      (**(code **)(*piVar2 + 0x38))(uVar3);
      param_2 = param_2 + 1;
    } while (param_2 <= param_3);
  }
  return;
}



// --- FUN_00802e70 @ 00802e70 (769 bytes) ---

void __fastcall FUN_00802e70(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  FUN_00802c00();
  iVar5 = 0;
  for (local_10 = 0;
      (uVar4 = local_10, iVar1 = *(int *)(param_1 + 0xf4), iVar1 != 0 &&
      (local_10 < (uint)(*(int *)(param_1 + 0xf8) - iVar1 >> 2))); local_10 = local_10 + 1) {
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xf8) - iVar1 >> 2) <= local_10)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0xf4) + uVar4 * 4);
    local_1c = 0;
    local_18 = iVar5;
    (**(code **)(**(int **)(iVar1 + 0x24) + 0xc))(&local_1c);
    (**(code **)(**(int **)(iVar1 + 0x28) + 0xc))(&local_1c);
    iVar2 = *(int *)(*(int *)(iVar1 + 0x28) + 8);
    local_8 = iVar5 + 2 + (int)(short)(*(short *)(iVar2 + 0x18) - *(short *)(iVar2 + 0x10));
    for (local_c = 0;
        (uVar4 = local_c, iVar5 = *(int *)(iVar1 + 0x30), iVar5 != 0 &&
        (local_c < (uint)(*(int *)(iVar1 + 0x34) - iVar5 >> 2))); local_c = local_c + 1) {
      if ((iVar5 == 0) || ((uint)(*(int *)(iVar1 + 0x34) - iVar5 >> 2) <= local_c)) {
        FUN_004dd294();
      }
      iVar5 = *(int *)(*(int *)(iVar1 + 0x30) + uVar4 * 4);
      local_14 = iVar5;
      if (*(char *)(iVar1 + 0x20) != '\0') {
        local_18 = local_8;
        local_1c = 0;
        (**(code **)(**(int **)(iVar5 + 4) + 0xc))(&local_1c);
        piVar3 = *(int **)(iVar5 + 4);
        if (piVar3 != (int *)0x0) {
          iVar5 = *(int *)(*(int *)(param_1 + 4) + 8);
          if ((*(int *)(piVar3[2] + 0x10) < *(int *)(iVar5 + 0x10)) ||
             (*(int *)(iVar5 + 0x18) < *(int *)(piVar3[2] + 0x18))) {
            uVar10 = 0;
          }
          else {
            uVar10 = 1;
          }
          (**(code **)(*piVar3 + 0x38))(uVar10);
          iVar5 = local_14;
        }
        iVar5 = *(int *)(*(int *)(iVar5 + 4) + 8);
        local_8 = local_8 + 2 + (*(int *)(iVar5 + 0x18) - *(int *)(iVar5 + 0x10));
      }
    }
    piVar3 = *(int **)(iVar1 + 0x24);
    if (piVar3 != (int *)0x0) {
      iVar5 = *(int *)(*(int *)(param_1 + 4) + 8);
      if ((*(int *)(piVar3[2] + 0x10) < *(int *)(iVar5 + 0x10)) ||
         (*(int *)(iVar5 + 0x18) < *(int *)(piVar3[2] + 0x18))) {
        uVar10 = 0;
      }
      else {
        uVar10 = 1;
      }
      (**(code **)(*piVar3 + 0x38))(uVar10);
    }
    piVar3 = *(int **)(iVar1 + 0x28);
    if (piVar3 != (int *)0x0) {
      iVar5 = *(int *)(*(int *)(param_1 + 4) + 8);
      if ((*(int *)(piVar3[2] + 0x10) < *(int *)(iVar5 + 0x10)) ||
         (*(int *)(iVar5 + 0x18) < *(int *)(piVar3[2] + 0x18))) {
        uVar10 = 0;
      }
      else {
        uVar10 = 1;
      }
      (**(code **)(*piVar3 + 0x38))(uVar10);
    }
    if (((*(int *)(param_1 + 0xdc) != 0) &&
        (uVar4 = *(uint *)(*(int *)(param_1 + 0xdc) + 0x1c), uVar4 != 0)) &&
       (*(int *)(param_1 + 4) != 0)) {
      uVar11 = 0;
      pTVar9 = &CText::RTTI_Type_Descriptor;
      pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar7 = 0;
      uVar10 = FUN_009c0700(uVar4);
      iVar5 = ___RTDynamicCast(uVar10,uVar7,pTVar8,pTVar9,uVar11);
      if (iVar5 == 0) {
        FUN_009bfc70("..\\CollectionWnd.cpp",uVar4);
      }
      else {
        if (uVar4 < 0x7531) {
          local_28 = *(undefined4 *)(*(int *)(iVar5 + 8) + 0x10);
          local_2c = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xd4) + 8) + 0xc);
          puVar6 = &local_2c;
        }
        else {
          if ((*(int *)(param_1 + 0xf4) == 0) ||
             ((uint)(*(int *)(param_1 + 0xf8) - *(int *)(param_1 + 0xf4) >> 2) <= uVar4 - 30000)) {
            FUN_004dd294();
          }
          local_20 = *(undefined4 *)
                      (*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0xf4) + (uVar4 - 30000) * 4) +
                                        0x28) + 8) + 0x10);
          local_24 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xd4) + 8) + 0xc);
          puVar6 = &local_24;
        }
        (**(code **)(**(int **)(param_1 + 0xdc) + 0x10))(puVar6);
      }
    }
    iVar5 = local_8;
  }
  piVar3 = *(int **)(param_1 + 0xdc);
  if ((piVar3 != (int *)0x0) && (0 < piVar3[7])) {
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 8);
    if ((*(int *)(piVar3[2] + 0x10) < *(int *)(iVar1 + 0x10)) ||
       (*(int *)(iVar1 + 0x18) < *(int *)(piVar3[2] + 0x18))) {
      uVar10 = 0;
    }
    else {
      uVar10 = 1;
    }
    (**(code **)(*piVar3 + 0x38))(uVar10);
  }
  *(short *)(param_1 + 0xea) =
       ((short)(iVar5 / 0x15) + (short)(iVar5 >> 0x1f)) -
       (short)((longlong)iVar5 * 0x30c30c31 >> 0x3f);
  FUN_00802d70();
  return;
}



// --- FUN_00803180 @ 00803180 (405 bytes) ---

/* WARNING: Removing unreachable block (ram,0x0080325b) */

void __fastcall FUN_00803180(int param_1)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  bool bVar5;
  undefined4 uVar6;
  undefined4 local_c;
  int *local_8;
  
  FUN_00802e10(20000,*(short *)(param_1 + 0xe4) + 20000);
  FUN_00802e10(30000,*(short *)(param_1 + 0xe6) + 30000);
  if (*(int *)(param_1 + 0xdc) != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0xdc) + 0x1c);
    local_8 = (int *)0x0;
    if ((iVar1 != 0) &&
       (cVar3 = FUN_006d6e20(&local_8,iVar1,"..\\CollectionWnd.cpp"), cVar3 != '\0')) {
      bVar5 = (char)local_8[8] != '\0';
      if (bVar5) {
        local_c = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xd4) + 8) + 0xc);
        local_8 = *(int **)(local_8[2] + 0x10);
        (**(code **)(**(int **)(param_1 + 0xdc) + 0x10))(&local_c);
      }
      (**(code **)(**(int **)(param_1 + 0xdc) + 0x38))(bVar5);
    }
  }
  piVar4 = *(int **)(param_1 + 0xf4);
  if (*(int **)(param_1 + 0xf8) < piVar4) {
    FUN_004dd294();
  }
  while( true ) {
    local_8 = *(int **)(param_1 + 0xf8);
    if (local_8 < *(int **)(param_1 + 0xf4)) {
      FUN_004dd294();
    }
    if (piVar4 == local_8) break;
    if (*(int **)(param_1 + 0xf8) <= piVar4) {
      FUN_004dd294();
    }
    if (*piVar4 != 0) {
      if (*(int **)(param_1 + 0xf8) <= piVar4) {
        FUN_004dd294();
      }
      if (*(int *)(*piVar4 + 0x24) != 0) {
        if (*(int **)(param_1 + 0xf8) <= piVar4) {
          FUN_004dd294();
        }
        local_8 = *(int **)(*piVar4 + 0x24);
        if (*(int **)(param_1 + 0xf8) <= piVar4) {
          FUN_004dd294();
        }
        (**(code **)(*local_8 + 0x38))(*(undefined1 *)(*piVar4 + 0x21));
        if (*(int **)(param_1 + 0xf8) <= piVar4) {
          FUN_004dd294();
        }
        piVar2 = *(int **)(*piVar4 + 0x24);
        if (piVar2 != (int *)0x0) {
          iVar1 = *(int *)(*(int *)(param_1 + 4) + 8);
          if ((*(int *)(piVar2[2] + 0x10) < *(int *)(iVar1 + 0x10)) ||
             (*(int *)(iVar1 + 0x18) < *(int *)(piVar2[2] + 0x18))) {
            uVar6 = 0;
          }
          else {
            uVar6 = 1;
          }
          (**(code **)(*piVar2 + 0x38))(uVar6);
        }
      }
    }
    if (*(int **)(param_1 + 0xf8) <= piVar4) {
      FUN_004dd294();
    }
    piVar4 = piVar4 + 1;
  }
  return;
}



// --- FUN_00803320 @ 00803320 (122 bytes) ---

void __fastcall FUN_00803320(int param_1)

{
  undefined4 local_c;
  int local_8;
  
  FUN_00802e70();
  if ((int)*(short *)(param_1 + 0xea) / 0x15 < (int)*(short *)(param_1 + 0xee)) {
    local_8 = *(int *)(*(int *)(*(int *)(param_1 + 0xd8) + 8) + 0x10) -
              *(int *)((*(int **)(param_1 + 0xd4))[2] + 0x10);
    local_c = 0;
    (**(code **)(**(int **)(param_1 + 0xd4) + 0xc))(&local_c);
    FUN_00802e70();
    *(undefined2 *)(param_1 + 0xec) = 0;
  }
  FUN_00803180();
  return;
}



// --- FUN_008033a0 @ 008033a0 (194 bytes) ---

void __thiscall FUN_008033a0(int param_1,short param_2,short param_3)

{
  short sVar1;
  short sVar2;
  int iVar3;
  undefined4 local_c;
  int local_8;
  
  sVar1 = *(short *)(param_1 + 0xec);
  iVar3 = (int)sVar1;
  if (param_2 < 0) {
    if ((int)*(short *)(param_1 + 0xea) - (int)*(short *)(param_1 + 0xee) < param_3 + iVar3) {
      sVar2 = *(short *)(param_1 + 0xea) - *(short *)(param_1 + 0xee);
      param_2 = (sVar1 - sVar2) * 0x15;
      *(short *)(param_1 + 0xec) = sVar2;
      goto LAB_00803422;
    }
  }
  else {
    if (iVar3 - param_3 < 0) {
      *(undefined2 *)(param_1 + 0xec) = 0;
      goto LAB_00803422;
    }
    param_3 = -param_3;
  }
  *(short *)(param_1 + 0xec) = sVar1 + param_3;
LAB_00803422:
  if (iVar3 != *(short *)(param_1 + 0xec)) {
    local_8 = (int)param_2;
    local_c = 0;
    (**(code **)(**(int **)(param_1 + 0xd4) + 0xc))(&local_c);
    FUN_00802e70();
    FUN_00803180();
  }
  return;
}



// --- FUN_00803470 @ 00803470 (142 bytes) ---

void __thiscall FUN_00803470(int param_1,short param_2)

{
  undefined4 local_c;
  int local_8;
  
  if (param_2 < 0) {
    param_2 = 0;
  }
  if ((int)*(short *)(param_1 + 0xea) - (int)*(short *)(param_1 + 0xee) < (int)param_2) {
    param_2 = *(short *)(param_1 + 0xea) - *(short *)(param_1 + 0xee);
  }
  local_c = *(undefined4 *)((*(int **)(param_1 + 0xd4))[2] + 0xc);
  local_8 = *(int *)(*(int *)(*(int *)(param_1 + 0xd8) + 8) + 0x10) + param_2 * -0x15;
  (**(code **)(**(int **)(param_1 + 0xd4) + 0x10))(&local_c);
  *(short *)(param_1 + 0xec) = param_2;
  FUN_00802e70();
  FUN_00803180();
  return;
}



// --- FUN_00803500 @ 00803500 (219 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00803500(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  if ((param_2 != 0) || (_DAT_0000001c != 0)) {
    uVar1 = FUN_006bc060(4,0,&CFrameWnd::RTTI_Type_Descriptor,&CInventoryUI::RTTI_Type_Descriptor,0)
    ;
    iVar2 = ___RTDynamicCast(uVar1);
    if (iVar2 != 0) {
      FUN_006deaf0(*(undefined2 *)(param_1 + 0xce),*(undefined2 *)(param_1 + 0xd0),0);
    }
    *(undefined2 *)(param_1 + 0xce) = 0xffff;
    *(undefined2 *)(param_1 + 0xd0) = 0xffff;
    FUN_006d1940(param_2);
    FUN_009c39f0(0xffffffff,0xffffff,0);
    if (*(int *)(param_1 + 4) != 0) {
      uVar6 = 0;
      pTVar5 = &CButton::RTTI_Type_Descriptor;
      pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar3 = 0;
      uVar1 = FUN_009c0700(0x848);
      iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
      if (iVar2 == 0) {
        FUN_009bfc70("..\\CollectionWnd.cpp",0x848);
      }
      else {
        FUN_009c0f00(3);
      }
    }
  }
  return;
}



// --- FUN_008035e0 @ 008035e0 (458 bytes) ---

void __fastcall FUN_008035e0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 *local_c;
  int local_8;
  
  if ((*(short *)(param_1 + 0xce) != -1) && (*(short *)(param_1 + 0xd0) != -1)) {
    FUN_00604210();
    local_8 = *DAT_00d7c4e4;
    uVar2 = FUN_006a2450(*(undefined2 *)(param_1 + 0xd0),*(undefined2 *)(param_1 + 0xce));
    puVar3 = (undefined4 *)(**(code **)(local_8 + 0x18))(uVar2);
    if (puVar3 != (undefined4 *)0x0) {
      iVar4 = (**(code **)(*DAT_00d7c4e4 + 0xb4))(*puVar3);
      if (iVar4 == 0) {
        local_10 = 0x26e0;
      }
      else {
        uVar2 = *puVar3;
        FUN_00604210(uVar2);
        cVar1 = FUN_0067ef00(uVar2);
        if (cVar1 != '\0') {
          local_14 = 2;
          local_10 = 0x26e2;
          local_c = &DAT_00c4f132;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_14);
          return;
        }
        iVar4 = FUN_00694510(*(undefined2 *)(param_1 + 0xce),*(undefined2 *)(param_1 + 0xd0));
        if ((*(byte *)(iVar4 + 0x91) & 0x60) != 0) {
          local_8 = 0;
          cVar1 = FUN_006e3e40(&local_8,0x1451,"..\\CollectionWnd.cpp");
          if (cVar1 == '\0') {
            return;
          }
          FUN_00803500(local_8);
          return;
        }
        uVar6 = (uint)*(ushort *)(param_1 + 0xd0);
        uVar5 = (uint)*(ushort *)(param_1 + 0xce);
        FUN_005ef690(uVar5,uVar6);
        FUN_00603a70();
        cVar1 = FUN_00623e10(uVar5,uVar6);
        if (cVar1 == '\0') {
          uVar5 = (uint)*(ushort *)(param_1 + 0xd0);
          uVar6 = (uint)*(ushort *)(param_1 + 0xce);
          FUN_005ef690(uVar6,uVar5);
          FUN_00603a70();
          cVar1 = FUN_00623e50(uVar6,uVar5);
          if (cVar1 == '\0') {
            FUN_006370c0(*(undefined2 *)(param_1 + 0xce),*(undefined2 *)(param_1 + 0xd0));
            return;
          }
          local_10 = 0x3dac;
        }
        else {
          local_10 = 0x36c0;
        }
      }
      local_14 = 2;
      local_c = &DAT_00c4f132;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_14);
      return;
    }
  }
  return;
}



// --- FUN_008037b0 @ 008037b0 (309 bytes) ---

void __thiscall FUN_008037b0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  undefined4 uVar6;
  undefined4 local_c;
  int local_8;
  
  if ((29999 < param_2) && (param_2 <= *(short *)(param_1 + 0xe6) + 30000)) {
    param_2 = param_2 + -10000;
  }
  if ((19999 < param_2) && (param_2 <= *(short *)(param_1 + 0xe4) + 20000)) {
    for (uVar4 = 0;
        (iVar1 = *(int *)(param_1 + 0xf4), iVar1 != 0 &&
        (uVar4 < (uint)(*(int *)(param_1 + 0xf8) - iVar1 >> 2))); uVar4 = uVar4 + 1) {
      if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xf8) - iVar1 >> 2) <= uVar4)) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(*(int *)(param_1 + 0xf4) + uVar4 * 4);
      if (param_2 == *(int *)(iVar1 + 0x1c)) {
        bVar5 = *(char *)(iVar1 + 0x20) != '\x01';
        *(bool *)(iVar1 + 0x20) = bVar5;
        if (bVar5) {
          uVar6 = 3;
        }
        else {
          uVar6 = 0;
        }
        FUN_009c0f00(uVar6);
        (**(code **)(**(int **)(param_1 + 0xdc) + 0x38))(0);
        *(undefined4 *)(*(int *)(param_1 + 0xdc) + 0x1c) = 0;
      }
    }
    FUN_00802e70();
    iVar1 = *(int *)(*(int *)(param_1 + 0xd8) + 8);
    iVar3 = *(short *)(param_1 + 0xea) * 0x15;
    iVar2 = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
    if (iVar3 - iVar2 == 0 || iVar3 < iVar2) {
      local_8 = *(int *)(iVar1 + 0x10) - *(int *)((*(int **)(param_1 + 0xd4))[2] + 0x10);
      local_c = 0;
      (**(code **)(**(int **)(param_1 + 0xd4) + 0xc))(&local_c);
      FUN_00802e70();
      *(undefined2 *)(param_1 + 0xec) = 0;
    }
    FUN_00803180();
  }
  return;
}



// --- FUN_008038f0 @ 008038f0 (193 bytes) ---

undefined4 FUN_008038f0(int param_1)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  
  iVar2 = param_1;
  if (param_1 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\CollectionWnd.cpp",0x1df);
  }
  uVar1 = *(uint *)(*(int *)(iVar2 + 8) + 4);
  if (uVar1 == 0x1451) {
    param_1 = 0;
    cVar3 = FUN_006e3e40(&param_1,0x1451,"..\\CollectionWnd.cpp");
    if (cVar3 != '\0') {
      FUN_00803500(param_1);
    }
  }
  FUN_005ec360();
  cVar3 = FUN_005ec040(4);
  if ((cVar3 == '\0') && (((5000 < uVar1 && (uVar1 < 0x13a7)) || (uVar1 - 0x13ed < 0x1e)))) {
    param_1 = 0;
    cVar3 = FUN_006e3e40(&param_1,uVar1,"..\\CollectionWnd.cpp");
    if (cVar3 != '\0') {
      FUN_00802a40(*(undefined2 *)(param_1 + 0x1c));
    }
  }
  return 1;
}



// --- FUN_008039c0 @ 008039c0 (839 bytes) ---

undefined4 __fastcall FUN_008039c0(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_20;
  uint local_1c;
  undefined1 *local_18;
  uint local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (DAT_00d779dc != DAT_00d779d4) {
    if (DAT_00d76c00 == 0) {
      FUN_006cf9f0();
    }
    if (*(char *)(DAT_00d76c00 + 0x11) != '\0') {
      return 1;
    }
    iVar2 = ___RTDynamicCast(*(undefined4 *)(*(int *)(param_1 + 4) + 0x28),0,
                             &CWnd::RTTI_Type_Descriptor,&CSlot::RTTI_Type_Descriptor,0);
    if (iVar2 != 0) {
      if (DAT_00d76c00 == 0) {
        FUN_006cf9f0();
      }
      iVar2 = *(int *)(DAT_00d76c00 + 8);
      if (iVar2 == 0) {
        FUN_004fe8f0(0,"ERROR : CCollectionWnd::DropItem() null drag source!","UI.log",
                     "..\\CollectionWnd.cpp",0x20f);
      }
      else {
        iVar3 = ___RTDynamicCast(iVar2,0,&CWnd::RTTI_Type_Descriptor,
                                 &CContainerWnd::RTTI_Type_Descriptor,0);
        if (*(int *)(*(int *)(iVar3 + 0x24) + 0x10) == 4) {
          uVar4 = FUN_006bc060(4,0,&CFrameWnd::RTTI_Type_Descriptor,
                               &CInventoryUI::RTTI_Type_Descriptor,0);
          local_14 = ___RTDynamicCast(uVar4);
          if ((local_14 != 0) &&
             (cVar1 = FUN_006d7640(*(undefined4 *)(*(int *)(iVar2 + 8) + 4)), cVar1 != '\0')) {
            iVar3 = FUN_00604210();
            local_18 = *(undefined1 **)(iVar3 + 0x208);
            local_8 = 0xffffffff;
            local_c = 0xffffffff;
            puVar5 = &local_c;
            puVar6 = &local_8;
            uVar4 = FUN_006d7760(*(undefined4 *)(*(int *)(iVar2 + 8) + 4));
            FUN_00692230(0,uVar4,puVar6,puVar5);
            iVar2 = *DAT_00d7c4e4;
            uVar4 = FUN_006a2450(local_c,local_8);
            puVar5 = (undefined4 *)(**(code **)(iVar2 + 0x18))(uVar4);
            if (puVar5 == (undefined4 *)0x0) {
              return 0;
            }
            iVar2 = (**(code **)(*DAT_00d7c4e4 + 0xb4))(*puVar5);
            if (iVar2 != 0) {
              iVar2 = FUN_005ec360();
              cVar1 = FUN_00778a90(*(undefined2 *)(iVar2 + 4));
              if (cVar1 != '\0') {
                uVar4 = *puVar5;
                FUN_00604210(uVar4);
                cVar1 = FUN_0067ef00(uVar4);
                if (cVar1 != '\0') {
                  local_20 = 2;
                  local_1c = 0x26e2;
                  local_18 = &DAT_00c4f132;
                  (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_20);
                  return 0;
                }
                local_10 = 0;
                cVar1 = FUN_006e3e40(&local_10,0x1451,"..\\CollectionWnd.cpp");
                uVar4 = local_10;
                if (cVar1 == '\0') {
                  return 0;
                }
                FUN_00803500(local_10);
                FUN_006d40c0(uVar4,*puVar5);
                FUN_006deaf0(local_8,local_c,1);
                *(short *)(param_1 + 0xce) = (short)local_8;
                *(short *)(param_1 + 0xd0) = (short)local_c;
                local_14 = 0;
                if ((((short)local_8 != -1) && ((short)local_c != -1)) &&
                   (cVar1 = FUN_006e3de0(&local_14,0x848,"..\\CollectionWnd.cpp"), cVar1 != '\0')) {
                  FUN_009c0f00(0);
                }
                iVar2 = FUN_00694510(*(undefined2 *)(param_1 + 0xce),*(undefined2 *)(param_1 + 0xd0)
                                    );
                if ((*(byte *)(iVar2 + 0x91) & 0x60) != 0) {
                  (**(code **)(*DAT_00d76b9c + 8))(0x71);
                  local_18 = (undefined1 *)(uint)*(ushort *)(param_1 + 0xd0);
                  local_1c = (uint)*(ushort *)(param_1 + 0xce);
                  local_20 = 0x12;
                  (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_20);
                  local_1c = 0xf5;
                  local_18 = (undefined1 *)0x0;
                  (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_1c);
                  local_1c = 0x10b;
                  local_18 = (undefined1 *)0x6;
                  (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_1c);
                  return 0;
                }
                return 1;
              }
            }
            local_20 = 2;
            local_1c = 0x26e0;
            local_18 = &DAT_00c4f132;
            (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_20);
            return 0;
          }
        }
      }
      return 0;
    }
  }
  return 0;
}



// --- FUN_00803d10 @ 00803d10 (90 bytes) ---

uint __thiscall FUN_00803d10(int param_1,char param_2)

{
  uint in_EAX;
  
  if (param_2 == '\0') {
    if (DAT_00d76c00 == 0) {
      FUN_006cf9f0();
    }
    in_EAX = ___RTDynamicCast(*(undefined4 *)(DAT_00d76c00 + 8),0,&CWnd::RTTI_Type_Descriptor,
                              &CSlot::RTTI_Type_Descriptor,0);
    if (((in_EAX != 0) && (DAT_00d779dc != 0)) && (DAT_00d779dc != param_1)) {
      in_EAX = FUN_00803500(in_EAX);
    }
  }
  return in_EAX & 0xffffff00;
}



// --- FUN_00803d70 @ 00803d70 (1131 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00803d70(int param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined4 ***pppuVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined4 uVar13;
  undefined1 local_50 [4];
  undefined4 **local_4c [4];
  undefined4 local_3c;
  uint local_38;
  undefined1 local_34 [4];
  undefined4 **local_30 [4];
  undefined4 local_20;
  uint local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0b468;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar4 = FUN_00604210();
  if (*(int *)(iVar4 + 0x454) == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(iVar4 + 0x458) - *(int *)(iVar4 + 0x454) >> 1;
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar13 = 0;
    uVar12 = 0xd3e31800d3e254;
    uVar11 = 0;
    uVar5 = FUN_009c0700(0xbf4);
    piVar6 = (int *)___RTDynamicCast(uVar5,uVar11,uVar12,uVar13);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70();
    }
    else {
      uVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x26da);
      local_1c = 0xf;
      local_20 = 0;
      local_30[0] = (undefined4 **)((uint)local_30[0] & 0xffffff00);
      FUN_004095b0(uVar5,0,0xffffffff);
      local_8 = 0;
      uVar5 = FUN_004fea80(&DAT_00c48228,iVar4);
      FUN_004ff500(local_34,uVar5);
      pppuVar8 = (undefined4 ***)local_30[0];
      if (local_1c < 0x10) {
        pppuVar8 = local_30;
      }
      (**(code **)(*piVar6 + 0x48))(pppuVar8,DAT_00d44290,1);
      local_8 = 0xffffffff;
      if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_30[0]);
      }
    }
  }
  local_14 = 0;
  for (uVar10 = 0;
      (iVar4 = *(int *)(param_1 + 0xa8), iVar4 != 0 &&
      (uVar10 < (uint)(*(int *)(param_1 + 0xac) - iVar4 >> 2))); uVar10 = uVar10 + 1) {
    if ((iVar4 == 0) || ((uint)(*(int *)(param_1 + 0xac) - iVar4 >> 2) <= uVar10)) {
      FUN_004dd294();
    }
    uVar9 = (uint)*(ushort *)(*(int *)(param_1 + 0xa8) + uVar10 * 4);
    FUN_00604210(uVar9);
    cVar3 = FUN_0067ef00(uVar9);
    if (cVar3 != '\0') {
      local_14 = local_14 + 1;
    }
  }
  iVar4 = 0;
  for (uVar10 = 0;
      (iVar7 = *(int *)(param_1 + 0xb8), iVar7 != 0 &&
      (uVar10 < (uint)(*(int *)(param_1 + 0xbc) - iVar7 >> 2))); uVar10 = uVar10 + 1) {
    if ((iVar7 == 0) || ((uint)(*(int *)(param_1 + 0xbc) - iVar7 >> 2) <= uVar10)) {
      FUN_004dd294();
    }
    uVar9 = (uint)*(ushort *)(*(int *)(param_1 + 0xb8) + uVar10 * 4);
    FUN_00604210(uVar9);
    cVar3 = FUN_0067ef00(uVar9);
    if (cVar3 != '\0') {
      iVar4 = iVar4 + 1;
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar13 = 0;
    uVar12 = 0xd3e31800d3e254;
    uVar11 = 0;
    uVar5 = FUN_009c0700(0xbe0);
    piVar6 = (int *)___RTDynamicCast(uVar5,uVar11,uVar12,uVar13);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70();
    }
    else {
      uVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x26d9);
      local_1c = 0xf;
      local_20 = 0;
      local_30[0] = (undefined4 **)((uint)local_30[0] & 0xffffff00);
      FUN_004095b0(uVar5,0,0xffffffff);
      iVar7 = *(int *)(param_1 + 0xa8);
      local_8 = 1;
      if ((iVar7 == 0) || (*(int *)(param_1 + 0xac) - iVar7 >> 2 == 0)) {
        uVar5 = FUN_004fea80();
        FUN_004ff500(local_34,uVar5);
      }
      else {
        if (iVar7 != 0) {
          iVar7 = *(int *)(param_1 + 0xac) - iVar7 >> 2;
        }
        fVar1 = (float)local_14;
        if (local_14 < 0) {
          fVar1 = fVar1 + _DAT_00c48174;
        }
        fVar2 = (float)iVar7;
        if (iVar7 < 0) {
          fVar2 = fVar2 + _DAT_00c48174;
        }
        local_18 = iVar7;
        uVar5 = FUN_004fea80(&DAT_00c8d644,(double)((fVar1 * _DAT_00c49f78) / fVar2));
        FUN_004ff500(local_34,uVar5);
      }
      pppuVar8 = (undefined4 ***)local_30[0];
      if (local_1c < 0x10) {
        pppuVar8 = local_30;
      }
      (**(code **)(*piVar6 + 0x48))(pppuVar8,DAT_00d44290,1);
      local_8 = 0xffffffff;
      if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_30[0]);
      }
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar13 = 0;
    uVar12 = 0xd3e31800d3e254;
    uVar11 = 0;
    uVar5 = FUN_009c0700(0xbea);
    piVar6 = (int *)___RTDynamicCast(uVar5,uVar11,uVar12,uVar13);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70();
    }
    else {
      uVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x26d9);
      local_38 = 0xf;
      local_3c = 0;
      local_4c[0] = (undefined4 **)((uint)local_4c[0] & 0xffffff00);
      FUN_004095b0(uVar5,0,0xffffffff);
      iVar7 = *(int *)(param_1 + 0xb8);
      local_8 = 2;
      if ((iVar7 == 0) || (*(int *)(param_1 + 0xbc) - iVar7 >> 2 == 0)) {
        uVar5 = FUN_004fea80();
        FUN_004ff500(local_50,uVar5);
      }
      else {
        if (iVar7 == 0) {
          local_18 = 0;
        }
        else {
          local_18 = *(int *)(param_1 + 0xbc) - iVar7 >> 2;
        }
        fVar1 = (float)iVar4;
        if (iVar4 < 0) {
          fVar1 = fVar1 + _DAT_00c48174;
        }
        fVar2 = (float)local_18;
        if (local_18 < 0) {
          fVar2 = fVar2 + _DAT_00c48174;
        }
        uVar5 = FUN_004fea80(&DAT_00c8d644,(double)((fVar1 * _DAT_00c49f78) / fVar2));
        FUN_004ff500(local_50,uVar5);
      }
      pppuVar8 = (undefined4 ***)local_4c[0];
      if (local_38 < 0x10) {
        pppuVar8 = local_4c;
      }
      (**(code **)(*piVar6 + 0x48))(pppuVar8,DAT_00d44290,1);
      if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_4c[0]);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008041f0 @ 008041f0 (383 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00804226) */

void __fastcall FUN_008041f0(undefined4 *param_1)

{
  rsize_t _DstSize;
  int *piVar1;
  void *_Src;
  void *_Dst;
  int iVar2;
  int *piVar3;
  
  *param_1 = CCollectionWnd::vftable;
  piVar3 = (int *)param_1[0x3d];
  if ((int *)param_1[0x3e] < piVar3) {
    FUN_004dd294();
  }
  while( true ) {
    piVar1 = (int *)param_1[0x3e];
    if (piVar1 < (int *)param_1[0x3d]) {
      FUN_004dd294();
    }
    if (piVar3 == piVar1) break;
    if ((int *)param_1[0x3e] <= piVar3) {
      FUN_004dd294();
    }
    if (*piVar3 != 0) {
      if ((int *)param_1[0x3e] <= piVar3) {
        FUN_004dd294();
      }
      iVar2 = *piVar3;
      if (iVar2 != 0) {
        if (*(int *)(iVar2 + 0x30) != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(*(int *)(iVar2 + 0x30));
        }
        *(undefined4 *)(iVar2 + 0x30) = 0;
        *(undefined4 *)(iVar2 + 0x34) = 0;
        *(undefined4 *)(iVar2 + 0x38) = 0;
        if (0xf < *(uint *)(iVar2 + 0x18)) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(*(undefined4 *)(iVar2 + 4));
        }
        *(undefined4 *)(iVar2 + 0x18) = 0xf;
        *(undefined4 *)(iVar2 + 0x14) = 0;
        *(undefined1 *)(iVar2 + 4) = 0;
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar2);
      }
      if ((int *)param_1[0x3e] <= piVar3) {
        FUN_004dd294();
      }
      *piVar3 = 0;
    }
    if ((int *)param_1[0x3e] <= piVar3) {
      FUN_004dd294();
    }
    piVar3 = piVar3 + 1;
  }
  _Src = (void *)param_1[0x3e];
  if (_Src < (void *)param_1[0x3d]) {
    FUN_004dd294();
  }
  _Dst = (void *)param_1[0x3d];
  if ((void *)param_1[0x3e] < _Dst) {
    FUN_004dd294();
  }
  if (_Dst != _Src) {
    iVar2 = param_1[0x3e] - (int)_Src >> 2;
    _DstSize = iVar2 * 4;
    if (0 < iVar2) {
      _memmove_s(_Dst,_DstSize,_Src,_DstSize);
    }
    param_1[0x3e] = (void *)(_DstSize + (int)_Dst);
  }
  if (param_1[0x3d] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x3d]);
  }
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  if (param_1[0x2e] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x2e]);
  }
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  if (param_1[0x2a] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x2a]);
  }
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  FUN_0099b330();
  return;
}



// --- FUN_00804390 @ 00804390 (630 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __thiscall FUN_00804390(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0b4a8;
  local_10 = ExceptionList;
  iVar7 = *(int *)(*(int *)(*(int *)(param_1 + 0xd4) + 8) + 0xc);
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0xd8) + 8) + 0x10);
  ExceptionList = &local_10;
  iVar5 = FUN_00401370(200);
  iVar9 = 0;
  local_8 = 0;
  if (iVar5 != 0) {
    iVar9 = FUN_009d87c0();
  }
  local_8 = 0xffffffff;
  if (iVar9 != 0) {
    *(undefined4 *)(iVar9 + 8) = 0x80001;
    FUN_004096a0("main.dds",8);
    uVar6 = _DAT_00c9b830;
    *(int *)(iVar9 + 0xc) = iVar7;
    uVar4 = _DAT_00ca008c;
    *(int *)(iVar9 + 0x10) = iVar1 + 2;
    uVar3 = _DAT_00c9b83c;
    *(undefined4 *)(iVar9 + 4) = param_2;
    *(int *)(iVar9 + 0x14) = iVar7 + 0xb;
    uVar2 = _DAT_00c9b838;
    *(int *)(iVar9 + 0x18) = iVar1 + 0xd;
    *(undefined4 *)(iVar9 + 0x90) = 1;
    *(undefined4 *)(iVar9 + 0x8c) = 0xffffff;
    *(undefined4 *)(iVar9 + 0x68) = 0xca;
    uVar6 = FUN_009d7950(uVar2,uVar3,uVar4,uVar6);
    local_8 = 1;
    FUN_009d79b0(uVar6);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    uVar6 = FUN_009d7950(_DAT_00c9b838,_DAT_00c9b830,_DAT_00ca008c,_DAT_00c93d24);
    local_8 = 2;
    FUN_009d79b0(uVar6);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    uVar6 = FUN_009d7950(_DAT_00c9a03c,_DAT_00c9b83c,_DAT_00c9b838,_DAT_00c9b830);
    local_8 = 3;
    FUN_009d79b0(uVar6);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    uVar6 = FUN_009d7950(_DAT_00c9a03c,_DAT_00c9b830,_DAT_00c9b838,_DAT_00c93d24);
    local_8 = 4;
    FUN_009d79b0(uVar6);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    iVar7 = FUN_00401370(0x54);
    local_8 = 5;
    if (iVar7 == 0) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = (int *)FUN_009c0e60(param_1);
    }
    local_8 = 0xffffffff;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 0x30))(iVar9);
      FUN_009c0d50(piVar8,0);
      ExceptionList = local_10;
      return piVar8;
    }
  }
  ExceptionList = local_10;
  return (int *)0x0;
}



// --- FUN_00804610 @ 00804610 (537 bytes) ---

undefined4 __thiscall
FUN_00804610(int param_1,undefined1 *param_2,int param_3,undefined4 param_4,int param_5)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  undefined1 local_48 [4];
  undefined4 local_44;
  uint local_30;
  undefined1 local_2c [4];
  undefined4 local_28;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0b4c2;
  local_10 = ExceptionList;
  if ((((param_3 < 0x1389) || (0x13a6 < param_3)) && ((param_3 < 0x13ed || (0x140a < param_3)))) &&
     (param_3 < 0x1451)) {
    return 0;
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CSlot::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    ExceptionList = &local_10;
    uVar2 = FUN_009c0700(param_3);
    iVar3 = ___RTDynamicCast(uVar2,uVar7,pTVar8,pTVar9,uVar10);
    if (iVar3 != 0) {
      if (*(char *)(param_1 + 0xcc) != '\0') {
        *param_2 = 1;
        *(undefined1 *)(param_1 + 0xcc) = 0;
      }
      *(undefined4 *)(param_5 + 0x40) = *(undefined4 *)(iVar3 + 0x1c);
      if (((param_3 == 0x1451) && (*(short *)(param_1 + 0xce) != -1)) &&
         (*(short *)(param_1 + 0xd0) != -1)) {
        FUN_00604210();
        uVar2 = FUN_00694510(*(undefined2 *)(param_1 + 0xce),*(undefined2 *)(param_1 + 0xd0));
        *(undefined4 *)(param_5 + 0x48) = uVar2;
      }
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0xb4))(*(undefined4 *)(iVar3 + 0x1c));
      if (iVar3 != 0) {
        if (*(uint *)(iVar3 + 0x40) < 0x10) {
          pcVar6 = (char *)(iVar3 + 0x2c);
        }
        else {
          pcVar6 = *(char **)(iVar3 + 0x2c);
        }
        pcVar4 = pcVar6;
        do {
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        FUN_004096a0(pcVar6,(int)pcVar4 - (int)(pcVar6 + 1));
        iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x313f);
        if (*(uint *)(iVar5 + 0x18) < 0x10) {
          iVar5 = iVar5 + 4;
        }
        else {
          iVar5 = *(int *)(iVar5 + 4);
        }
        FUN_00409840(iVar5);
        local_8 = 0;
        uVar2 = FUN_004fea80(&DAT_00ca0090,(int)*(short *)(iVar3 + 0x4a));
        FUN_004ff500(local_2c,uVar2);
        uVar2 = FUN_006184a0(local_48,&DAT_00c455b4,local_2c);
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_00404100(uVar2,0,0xffffffff);
        if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_44);
        }
        *(undefined1 *)(param_5 + 0x50) = 1;
        if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_28);
        }
      }
      ExceptionList = local_10;
      return 1;
    }
    FUN_009bfc70("..\\CollectionWnd.cpp",param_3);
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00804830 @ 00804830 (264 bytes) ---

int * __thiscall
FUN_00804830(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            short param_5,int param_6,undefined4 param_7,undefined2 param_8,undefined4 param_9)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0b4e2;
  local_10 = ExceptionList;
  iVar2 = 0;
  piVar3 = (int *)0x0;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x9c);
  local_8 = 0;
  if (iVar1 != 0) {
    iVar2 = FUN_009d7ca0();
  }
  local_8 = 0xffffffff;
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0xc) = *param_2;
    *(undefined4 *)(iVar2 + 0x10) = param_2[1];
    *(undefined4 *)(iVar2 + 0x14) = param_2[2];
    *(undefined4 *)(iVar2 + 0x18) = param_2[3];
    *(undefined4 *)(iVar2 + 8) = 0x2000001;
    *(int *)(iVar2 + 4) = (int)param_5;
    FUN_004095b0(param_3,0,0xffffffff);
    *(undefined4 *)(iVar2 + 0x8c) = param_7;
    *(undefined2 *)(iVar2 + 0x88) = param_8;
    *(undefined4 *)(iVar2 + 0x94) = param_9;
    *(undefined4 *)(iVar2 + 0x90) = param_4;
    iVar1 = FUN_00401370(0x8c);
    local_8 = 1;
    if (iVar1 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_009ccc10(param_1);
    }
    local_8 = 0xffffffff;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x30))(iVar2);
      piVar3[7] = param_6;
    }
  }
  ExceptionList = local_10;
  return piVar3;
}



// --- FUN_00804940 @ 00804940 (190 bytes) ---

short * __thiscall FUN_00804940(int param_1,short param_2,short param_3)

{
  short *psVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  psVar1 = (short *)FUN_00401370(8);
  if (psVar1 != (short *)0x0) {
    *psVar1 = param_3;
    iVar3 = *(int *)(*(int *)(param_1 + 0xd8) + 8);
    local_14 = *(int *)(*(int *)(*(int *)(param_1 + 0xd4) + 8) + 0xc) + 0xc;
    local_c = (*(int *)(iVar3 + 0x14) - *(int *)(iVar3 + 0xc)) + -0xc + local_14;
    local_10 = *(int *)(iVar3 + 0x10) + -2;
    local_8 = *(int *)(iVar3 + 0x10) + 0x10;
    uVar8 = 1;
    iVar5 = (int)param_3;
    uVar2 = (uint)(ushort)(*(short *)(param_1 + 0xe8) + 10000);
    uVar7 = 0xffffff;
    iVar3 = (int)param_2;
    uVar6 = 1;
    uVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(iVar3,1,uVar2,iVar5,0xffffff,1,0);
    uVar4 = FUN_00804830(&local_14,uVar4,iVar3,uVar6,uVar2,iVar5,uVar7,uVar8);
    *(undefined4 *)(psVar1 + 2) = uVar4;
    *(short *)(param_1 + 0xe8) = *(short *)(param_1 + 0xe8) + 1;
    FUN_009c0d50(*(undefined4 *)(psVar1 + 2),0);
  }
  return psVar1;
}



// --- FUN_00804a00 @ 00804a00 (260 bytes) ---

undefined4 * __fastcall FUN_00804a00(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0b51e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0099b310();
  *param_1 = CCollectionWnd::vftable;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  *(undefined2 *)(param_1 + 0x31) = 1;
  *(undefined2 *)(param_1 + 0x32) = 0;
  *(undefined2 *)((int)param_1 + 0xca) = 0;
  *(undefined1 *)(param_1 + 0x33) = 0;
  *(undefined2 *)((int)param_1 + 0xce) = 0xffff;
  *(undefined2 *)(param_1 + 0x34) = 0xffff;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  *(undefined2 *)(param_1 + 0x3a) = 1;
  *(undefined2 *)((int)param_1 + 0xc6) = 1;
  local_8 = 3;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  *(undefined2 *)(param_1 + 0x39) = 0;
  *(undefined2 *)((int)param_1 + 0xe6) = 0;
  *(undefined2 *)((int)param_1 + 0xea) = 0;
  *(undefined2 *)(param_1 + 0x3b) = 0;
  *(undefined2 *)((int)param_1 + 0xee) = 0;
  FUN_009c0290(0x61);
  FUN_009bf5a0();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00804b10 @ 00804b10 (528 bytes) ---

void __thiscall FUN_00804b10(int param_1,int param_2,short param_3,char param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  longlong lVar6;
  undefined1 local_40 [4];
  uint local_3c;
  undefined4 local_2c;
  uint local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  cVar1 = param_4;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0b543;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = FUN_00401370(0x3c);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    *(undefined4 *)(iVar2 + 0x18) = 0xf;
    *(undefined4 *)(iVar2 + 0x14) = 0;
    *(undefined1 *)(iVar2 + 4) = 0;
    *(undefined4 *)(iVar2 + 0x30) = 0;
    *(undefined4 *)(iVar2 + 0x34) = 0;
    *(undefined4 *)(iVar2 + 0x38) = 0;
  }
  local_8 = 0xffffffff;
  local_14 = iVar2;
  if (iVar2 != 0) {
    FUN_004095b0(param_2,0,0xffffffff);
    *(int *)(iVar2 + 0x1c) = *(short *)(param_1 + 0xe4) + 20000;
    *(undefined1 *)(iVar2 + 0x20) = 1;
    *(char *)(iVar2 + 0x21) = param_4;
    uVar3 = FUN_00804390(*(short *)(param_1 + 0xe4) + 20000);
    *(undefined4 *)(iVar2 + 0x24) = uVar3;
    FUN_009c0f00(3);
    if (param_4 == '\0') {
      (**(code **)(**(int **)(iVar2 + 0x24) + 0x38))(0);
    }
  }
  *(short *)(param_1 + 0xe4) = *(short *)(param_1 + 0xe4) + 1;
  if (*(uint *)(param_2 + 0x18) < 0x10) {
    iVar4 = param_2 + 4;
  }
  else {
    iVar4 = *(int *)(param_2 + 4);
  }
  _param_4 = (char *)(param_2 + 4);
  uVar3 = FUN_009f6dc0(1,iVar4);
  lVar6 = FUN_009f32a0(uVar3);
  local_24 = (-(uint)(cVar1 != '\0') & 0xb) + *(int *)(*(int *)(*(int *)(param_1 + 0xd4) + 8) + 0xc)
  ;
  local_20 = *(int *)(*(int *)(*(int *)(param_1 + 0xd8) + 8) + 0x10);
  if (lVar6 == 0) {
    local_1c = local_24 + 0x12;
    local_18 = local_20 + 0x12;
  }
  else {
    local_1c = (int)lVar6 + local_24;
    local_18 = (int)((ulonglong)lVar6 >> 0x20) + 6 + local_20;
  }
  if (0xf < *(uint *)(param_2 + 0x18)) {
    _param_4 = *(char **)_param_4;
  }
  local_28 = 0xf;
  local_2c = 0;
  local_3c = local_3c & 0xffffff00;
  pcVar5 = _param_4;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(_param_4,(int)pcVar5 - (int)(_param_4 + 1));
  local_8 = 2;
  uVar3 = FUN_00804830(&local_24,local_40,1,*(short *)(param_1 + 0xe6) + 30000,(int)param_3,0xffffff
                       ,1,0);
  *(undefined4 *)(iVar2 + 0x28) = uVar3;
  local_8 = 0xffffffff;
  if (local_28 < 0x10) {
    local_28 = 0xf;
    local_2c = 0;
    local_3c = local_3c & 0xffffff00;
    FUN_009cc260(0xffffff);
    FUN_009c0d50(*(undefined4 *)(iVar2 + 0x28),0);
    *(short *)(param_1 + 0xe6) = *(short *)(param_1 + 0xe6) + 1;
    FUN_0084c690(&local_14);
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_3c);
}



// --- FUN_00804d30 @ 00804d30 (3950 bytes) ---

byte __thiscall FUN_00804d30(int *param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  int iVar33;
  undefined4 uVar34;
  char *pcVar35;
  char *pcVar36;
  int iVar37;
  bool bVar38;
  undefined4 uVar39;
  TypeDescriptor *pTVar40;
  TypeDescriptor *pTVar41;
  undefined4 uVar42;
  undefined1 local_44 [4];
  uint local_40;
  undefined4 local_30;
  uint local_2c;
  undefined1 local_28 [8];
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0b5a5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar4 = FUN_009c0090(param_2);
  if (cVar4 == '\0') {
    ExceptionList = local_10;
    return 0;
  }
  param_2 = 0;
  bVar5 = FUN_006e3de0(&param_2,0x83e,"..\\CollectionWnd.cpp");
  bVar6 = FUN_006d36d0(param_1[1],0x852,0x128,"..\\CollectionWnd.cpp");
  bVar7 = FUN_006d36d0(param_1[1],0x899,0x161,"..\\CollectionWnd.cpp");
  bVar8 = FUN_006d36d0(param_1[1],0x89a,0x174,"..\\CollectionWnd.cpp");
  bVar9 = FUN_006d36d0(param_1[1],0x89b,0x17b,"..\\CollectionWnd.cpp");
  bVar10 = FUN_006d36d0(param_1[1],0x89c,0x26d6,"..\\CollectionWnd.cpp");
  bVar11 = FUN_006d36d0(param_1[1],0x89d,0x299d,"..\\CollectionWnd.cpp");
  bVar12 = FUN_006d36d0(param_1[1],0xbc2,0x160,"..\\CollectionWnd.cpp");
  bVar13 = FUN_006d36d0(param_1[1],0xbcc,0x26d7,"..\\CollectionWnd.cpp");
  bVar14 = FUN_006d36d0(param_1[1],0xbd6,0x26d8,"..\\CollectionWnd.cpp");
  bVar15 = FUN_006d36d0(param_1[1],0xbfe,0x26db,"..\\CollectionWnd.cpp");
  bVar16 = FUN_006d36d0(param_1[1],0x848,0x26dc,"..\\CollectionWnd.cpp");
  bVar17 = FUN_006d36d0(param_1[1],0x89e,0x2f0c,"..\\CollectionWnd.cpp");
  local_14 = 0;
  bVar18 = FUN_006d36d0(param_1[1],0x866,0x3122,"..\\CollectionWnd.cpp");
  bVar19 = FUN_006d6e20(&local_14,0xc08,"..\\CollectionWnd.cpp");
  bVar20 = FUN_006d6e20(&local_14,0xc12,"..\\CollectionWnd.cpp");
  bVar21 = FUN_006d6e20(&local_14,0xc1c,"..\\CollectionWnd.cpp");
  bVar22 = FUN_0070b400(param_1 + 0x38,0x7dc,"..\\CollectionWnd.cpp");
  bVar23 = FUN_006d6e80(param_1 + 0x35,0xca,"..\\CollectionWnd.cpp");
  bVar24 = FUN_006d6e80(param_1 + 0x36,200,"..\\CollectionWnd.cpp");
  bVar25 = FUN_006d6e80(param_1 + 0x37,4999,"..\\CollectionWnd.cpp");
  bVar26 = FUN_006e3de0(&param_2,0x7e5,"..\\CollectionWnd.cpp");
  bVar27 = FUN_006e3de0(&param_2,0x7e7,"..\\CollectionWnd.cpp");
  bVar28 = FUN_006e3de0(&param_2,0x7ef,"..\\CollectionWnd.cpp");
  bVar29 = FUN_006e3de0(&param_2,0x7f1,"..\\CollectionWnd.cpp");
  param_2 = 0;
  bVar30 = FUN_0070b400(&param_2,0x7e6,"..\\CollectionWnd.cpp");
  bVar31 = FUN_0070b400(&param_2,0x7f0,"..\\CollectionWnd.cpp");
  bVar32 = FUN_0070b400(&param_2,0x7dc,"..\\CollectionWnd.cpp");
  bVar32 = bVar5 & 1 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 & bVar12 & bVar13 & bVar14 &
           bVar15 & bVar16 & bVar17 & bVar18 & bVar19 & bVar20 & bVar21 & bVar22 & bVar23 & bVar24 &
           bVar25 & bVar26 & bVar27 & bVar28 & bVar29 & bVar30 & bVar31 & bVar32;
  param_2 = CONCAT13(bVar32,(undefined3)param_2);
  iVar37 = 0x1389;
  do {
    if (param_1[1] == 0) {
      bVar38 = false;
    }
    else {
      uVar42 = 0;
      pTVar41 = &CSlot::RTTI_Type_Descriptor;
      pTVar40 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar39 = 0;
      uVar34 = FUN_009c0700(iVar37);
      iVar33 = ___RTDynamicCast(uVar34,uVar39,pTVar40,pTVar41,uVar42);
      if (iVar33 == 0) {
        FUN_009bfc70("..\\CollectionWnd.cpp",iVar37);
      }
      bVar38 = iVar33 != 0;
      bVar32 = param_2._3_1_;
    }
    bVar32 = bVar32 & bVar38;
    iVar37 = iVar37 + 1;
    param_2 = CONCAT13(bVar32,(undefined3)param_2);
  } while (iVar37 < 0x13a7);
  iVar37 = 0x13ed;
  do {
    if (param_1[1] == 0) {
      bVar38 = false;
    }
    else {
      uVar42 = 0;
      pTVar41 = &CSlot::RTTI_Type_Descriptor;
      pTVar40 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar39 = 0;
      uVar34 = FUN_009c0700(iVar37);
      iVar33 = ___RTDynamicCast(uVar34,uVar39,pTVar40,pTVar41,uVar42);
      if (iVar33 == 0) {
        FUN_009bfc70("..\\CollectionWnd.cpp",iVar37);
      }
      bVar38 = iVar33 != 0;
      bVar32 = param_2._3_1_;
    }
    bVar32 = bVar32 & bVar38;
    iVar37 = iVar37 + 1;
    param_2 = CONCAT13(bVar32,(undefined3)param_2);
  } while (iVar37 < 0x140b);
  if (param_1[1] == 0) {
    bVar38 = false;
  }
  else {
    uVar42 = 0;
    pTVar41 = &CSlot::RTTI_Type_Descriptor;
    pTVar40 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar39 = 0;
    uVar34 = FUN_009c0700(0x1451);
    iVar37 = ___RTDynamicCast(uVar34,uVar39,pTVar40,pTVar41,uVar42);
    if (iVar37 == 0) {
      FUN_009bfc70("..\\CollectionWnd.cpp",0x1451);
    }
    bVar38 = iVar37 != 0;
  }
  bVar32 = bVar32 & bVar38;
  param_2 = CONCAT13(bVar32,(undefined3)param_2);
  if (bVar32 != 0) {
    if (param_1[1] != 0) {
      uVar42 = 0;
      pTVar41 = &CButton::RTTI_Type_Descriptor;
      pTVar40 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar39 = 0;
      uVar34 = FUN_009c0700(0x848);
      iVar37 = ___RTDynamicCast(uVar34,uVar39,pTVar40,pTVar41,uVar42);
      if (iVar37 == 0) {
        FUN_009bfc70("..\\CollectionWnd.cpp",0x848);
      }
      else {
        FUN_009c0f00(3);
      }
    }
    iVar37 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x437a);
    if (*(uint *)(iVar37 + 0x18) < 0x10) {
      pcVar36 = (char *)(iVar37 + 4);
    }
    else {
      pcVar36 = *(char **)(iVar37 + 4);
    }
    local_2c = 0xf;
    local_30 = 0;
    local_40 = local_40 & 0xffffff00;
    pcVar35 = pcVar36;
    do {
      cVar4 = *pcVar35;
      pcVar35 = pcVar35 + 1;
    } while (cVar4 != '\0');
    FUN_004096a0(pcVar36,(int)pcVar35 - (int)(pcVar36 + 1));
    local_8 = 0;
    FUN_00804b10(local_44,1,1);
    local_8 = 0xffffffff;
    if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_40);
    }
    iVar37 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2670);
    if (*(uint *)(iVar37 + 0x18) < 0x10) {
      pcVar36 = (char *)(iVar37 + 4);
    }
    else {
      pcVar36 = *(char **)(iVar37 + 4);
    }
    local_2c = 0xf;
    local_30 = 0;
    local_40 = local_40 & 0xffffff00;
    pcVar35 = pcVar36;
    do {
      cVar4 = *pcVar35;
      pcVar35 = pcVar35 + 1;
    } while (cVar4 != '\0');
    FUN_004096a0(pcVar36,(int)pcVar35 - (int)(pcVar36 + 1));
    local_8 = 1;
    FUN_00804b10(local_44,2,0);
    local_8 = 0xffffffff;
    if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_40);
    }
    iVar37 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2671);
    if (*(uint *)(iVar37 + 0x18) < 0x10) {
      pcVar36 = (char *)(iVar37 + 4);
    }
    else {
      pcVar36 = *(char **)(iVar37 + 4);
    }
    local_2c = 0xf;
    local_30 = 0;
    local_40 = local_40 & 0xffffff00;
    pcVar35 = pcVar36;
    do {
      cVar4 = *pcVar35;
      pcVar35 = pcVar35 + 1;
    } while (cVar4 != '\0');
    FUN_004096a0(pcVar36,(int)pcVar35 - (int)(pcVar36 + 1));
    local_8 = 2;
    FUN_00804b10(local_44,3,0);
    local_8 = 0xffffffff;
    if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_40);
    }
    iVar37 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2f);
    if (*(uint *)(iVar37 + 0x18) < 0x10) {
      pcVar36 = (char *)(iVar37 + 4);
    }
    else {
      pcVar36 = *(char **)(iVar37 + 4);
    }
    local_2c = 0xf;
    local_30 = 0;
    local_40 = local_40 & 0xffffff00;
    pcVar35 = pcVar36;
    do {
      cVar4 = *pcVar35;
      pcVar35 = pcVar35 + 1;
    } while (cVar4 != '\0');
    FUN_004096a0(pcVar36,(int)pcVar35 - (int)(pcVar36 + 1));
    local_8 = 3;
    FUN_00804b10(local_44,4,0);
    local_8 = 0xffffffff;
    if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_40);
    }
    iVar37 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3d21);
    if (*(uint *)(iVar37 + 0x18) < 0x10) {
      pcVar36 = (char *)(iVar37 + 4);
    }
    else {
      pcVar36 = *(char **)(iVar37 + 4);
    }
    local_2c = 0xf;
    local_30 = 0;
    local_40 = local_40 & 0xffffff00;
    pcVar35 = pcVar36;
    do {
      cVar4 = *pcVar35;
      pcVar35 = pcVar35 + 1;
    } while (cVar4 != '\0');
    FUN_004096a0(pcVar36,(int)pcVar35 - (int)(pcVar36 + 1));
    local_8 = 4;
    FUN_00804b10(local_44,10,0);
    local_8 = 0xffffffff;
    if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_40);
    }
    iVar37 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x26e1);
    if (*(uint *)(iVar37 + 0x18) < 0x10) {
      pcVar36 = (char *)(iVar37 + 4);
    }
    else {
      pcVar36 = *(char **)(iVar37 + 4);
    }
    local_2c = 0xf;
    local_30 = 0;
    local_40 = local_40 & 0xffffff00;
    pcVar35 = pcVar36;
    do {
      cVar4 = *pcVar35;
      pcVar35 = pcVar35 + 1;
    } while (cVar4 != '\0');
    FUN_004096a0(pcVar36,(int)pcVar35 - (int)(pcVar36 + 1));
    local_8 = 5;
    FUN_00804b10(local_44,5,0);
    local_8 = 0xffffffff;
    if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_40);
    }
    iVar37 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2997);
    if (*(uint *)(iVar37 + 0x18) < 0x10) {
      pcVar36 = (char *)(iVar37 + 4);
    }
    else {
      pcVar36 = *(char **)(iVar37 + 4);
    }
    local_2c = 0xf;
    local_30 = 0;
    local_40 = local_40 & 0xffffff00;
    pcVar35 = pcVar36;
    do {
      cVar4 = *pcVar35;
      pcVar35 = pcVar35 + 1;
    } while (cVar4 != '\0');
    FUN_004096a0(pcVar36,(int)pcVar35 - (int)(pcVar36 + 1));
    local_8 = 6;
    FUN_00804b10(local_44,6,1);
    local_8 = 0xffffffff;
    if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_40);
    }
    iVar37 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2ed0);
    if (*(uint *)(iVar37 + 0x18) < 0x10) {
      pcVar36 = (char *)(iVar37 + 4);
    }
    else {
      pcVar36 = *(char **)(iVar37 + 4);
    }
    local_2c = 0xf;
    local_30 = 0;
    local_40 = local_40 & 0xffffff00;
    pcVar35 = pcVar36;
    do {
      cVar4 = *pcVar35;
      pcVar35 = pcVar35 + 1;
    } while (cVar4 != '\0');
    FUN_004096a0(pcVar36,(int)pcVar35 - (int)(pcVar36 + 1));
    local_8 = 7;
    FUN_00804b10(local_44,7,0);
    local_8 = 0xffffffff;
    if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_40);
    }
    iVar37 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x340e);
    if (*(uint *)(iVar37 + 0x18) < 0x10) {
      pcVar36 = (char *)(iVar37 + 4);
    }
    else {
      pcVar36 = *(char **)(iVar37 + 4);
    }
    local_2c = 0xf;
    local_30 = 0;
    local_40 = local_40 & 0xffffff00;
    pcVar35 = pcVar36;
    do {
      cVar4 = *pcVar35;
      pcVar35 = pcVar35 + 1;
    } while (cVar4 != '\0');
    FUN_004096a0(pcVar36,(int)pcVar35 - (int)(pcVar36 + 1));
    local_8 = 8;
    FUN_00804b10(local_44,9,0);
    local_8 = 0xffffffff;
    if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_40);
    }
    iVar37 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3e09);
    if (*(uint *)(iVar37 + 0x18) < 0x10) {
      pcVar36 = (char *)(iVar37 + 4);
    }
    else {
      pcVar36 = *(char **)(iVar37 + 4);
    }
    local_2c = 0xf;
    local_30 = 0;
    local_40 = local_40 & 0xffffff00;
    pcVar35 = pcVar36;
    do {
      cVar4 = *pcVar35;
      pcVar35 = pcVar35 + 1;
    } while (cVar4 != '\0');
    FUN_004096a0(pcVar36,(int)pcVar35 - (int)(pcVar36 + 1));
    local_8 = 9;
    FUN_00804b10(local_44,0xb,0);
    local_8 = 0xffffffff;
    if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_40);
    }
    iVar37 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x7db);
    if (*(uint *)(iVar37 + 0x18) < 0x10) {
      pcVar36 = (char *)(iVar37 + 4);
    }
    else {
      pcVar36 = *(char **)(iVar37 + 4);
    }
    local_2c = 0xf;
    local_30 = 0;
    local_40 = local_40 & 0xffffff00;
    pcVar35 = pcVar36;
    do {
      cVar4 = *pcVar35;
      pcVar35 = pcVar35 + 1;
    } while (cVar4 != '\0');
    FUN_004096a0(pcVar36,(int)pcVar35 - (int)(pcVar36 + 1));
    local_8 = 10;
    FUN_00804b10(local_44,0xc,1);
    local_8 = 0xffffffff;
    if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_40);
    }
    local_18 = FUN_00804940(0x311c,0xe);
    if ((param_1[0x3d] == 0) || (param_1[0x3e] - param_1[0x3d] >> 2 == 0)) {
      FUN_004dd294();
    }
    iVar37 = *(int *)param_1[0x3d];
    uVar1 = *(uint *)(iVar37 + 0x30);
    if ((uVar1 == 0) ||
       ((uint)((int)(*(int *)(iVar37 + 0x38) - uVar1) >> 2) <=
        (uint)((int)(*(int *)(iVar37 + 0x34) - uVar1) >> 2))) {
      local_1c = *(uint *)(iVar37 + 0x34);
      if (local_1c < uVar1) {
        FUN_004dd294();
      }
      FUN_00a0b610(local_28,iVar37 + 0x2c,local_1c,&local_18);
    }
    else {
      puVar2 = *(undefined4 **)(iVar37 + 0x34);
      *puVar2 = local_18;
      *(undefined4 **)(iVar37 + 0x34) = puVar2 + 1;
    }
    local_18 = FUN_00804940(0x311d,0xf);
    if ((param_1[0x3d] == 0) || (param_1[0x3e] - param_1[0x3d] >> 2 == 0)) {
      FUN_004dd294();
    }
    iVar37 = *(int *)param_1[0x3d];
    uVar1 = *(uint *)(iVar37 + 0x30);
    if ((uVar1 == 0) ||
       ((uint)((int)(*(int *)(iVar37 + 0x38) - uVar1) >> 2) <=
        (uint)((int)(*(int *)(iVar37 + 0x34) - uVar1) >> 2))) {
      local_1c = *(uint *)(iVar37 + 0x34);
      if (local_1c < uVar1) {
        FUN_004dd294();
      }
      FUN_00a0b610(local_28,iVar37 + 0x2c,local_1c,&local_18);
    }
    else {
      puVar2 = *(undefined4 **)(iVar37 + 0x34);
      *puVar2 = local_18;
      *(undefined4 **)(iVar37 + 0x34) = puVar2 + 1;
    }
    local_18 = FUN_00804940(0x311e,0x10);
    if ((param_1[0x3d] == 0) || (param_1[0x3e] - param_1[0x3d] >> 2 == 0)) {
      FUN_004dd294();
    }
    iVar37 = *(int *)param_1[0x3d];
    uVar1 = *(uint *)(iVar37 + 0x30);
    if ((uVar1 == 0) ||
       ((uint)((int)(*(int *)(iVar37 + 0x38) - uVar1) >> 2) <=
        (uint)((int)(*(int *)(iVar37 + 0x34) - uVar1) >> 2))) {
      local_1c = *(uint *)(iVar37 + 0x34);
      if (local_1c < uVar1) {
        FUN_004dd294();
      }
      FUN_00a0b610(local_28,iVar37 + 0x2c,local_1c,&local_18);
    }
    else {
      puVar2 = *(undefined4 **)(iVar37 + 0x34);
      *puVar2 = local_18;
      *(undefined4 **)(iVar37 + 0x34) = puVar2 + 1;
    }
    local_18 = FUN_00804940(0x311f,0x11);
    if ((param_1[0x3d] == 0) || (param_1[0x3e] - param_1[0x3d] >> 2 == 0)) {
      FUN_004dd294();
    }
    iVar37 = *(int *)param_1[0x3d];
    uVar1 = *(uint *)(iVar37 + 0x30);
    if ((uVar1 == 0) ||
       ((uint)((int)(*(int *)(iVar37 + 0x38) - uVar1) >> 2) <=
        (uint)((int)(*(int *)(iVar37 + 0x34) - uVar1) >> 2))) {
      local_1c = *(uint *)(iVar37 + 0x34);
      if (local_1c < uVar1) {
        FUN_004dd294();
      }
      FUN_00a0b610(local_28,iVar37 + 0x2c,local_1c,&local_18);
    }
    else {
      puVar2 = *(undefined4 **)(iVar37 + 0x34);
      *puVar2 = local_18;
      *(undefined4 **)(iVar37 + 0x34) = puVar2 + 1;
    }
    local_18 = FUN_00804940(0x34e6,0x12);
    if ((param_1[0x3d] == 0) || ((uint)(param_1[0x3e] - param_1[0x3d] >> 2) < 7)) {
      FUN_004dd294();
    }
    iVar37 = *(int *)(param_1[0x3d] + 0x18);
    uVar1 = *(uint *)(iVar37 + 0x30);
    if ((uVar1 == 0) ||
       ((uint)((int)(*(int *)(iVar37 + 0x38) - uVar1) >> 2) <=
        (uint)((int)(*(int *)(iVar37 + 0x34) - uVar1) >> 2))) {
      local_1c = *(uint *)(iVar37 + 0x34);
      if (local_1c < uVar1) {
        FUN_004dd294();
      }
      FUN_00a0b610(local_28,iVar37 + 0x2c,local_1c,&local_18);
    }
    else {
      puVar2 = *(undefined4 **)(iVar37 + 0x34);
      *puVar2 = local_18;
      *(undefined4 **)(iVar37 + 0x34) = puVar2 + 1;
    }
    local_18 = FUN_00804940(0x34e5,0x13);
    if ((param_1[0x3d] == 0) || ((uint)(param_1[0x3e] - param_1[0x3d] >> 2) < 7)) {
      FUN_004dd294();
    }
    iVar37 = *(int *)(param_1[0x3d] + 0x18);
    uVar1 = *(uint *)(iVar37 + 0x30);
    if ((uVar1 == 0) ||
       ((uint)((int)(*(int *)(iVar37 + 0x38) - uVar1) >> 2) <=
        (uint)((int)(*(int *)(iVar37 + 0x34) - uVar1) >> 2))) {
      local_1c = *(uint *)(iVar37 + 0x34);
      if (local_1c < uVar1) {
        FUN_004dd294();
      }
      FUN_00a0b610(local_28,iVar37 + 0x2c,local_1c,&local_18);
    }
    else {
      puVar2 = *(undefined4 **)(iVar37 + 0x34);
      *puVar2 = local_18;
      *(undefined4 **)(iVar37 + 0x34) = puVar2 + 1;
    }
    local_18 = FUN_00804940(0x34e4,0x14);
    if ((param_1[0x3d] == 0) || ((uint)(param_1[0x3e] - param_1[0x3d] >> 2) < 7)) {
      FUN_004dd294();
    }
    iVar37 = *(int *)(param_1[0x3d] + 0x18);
    uVar1 = *(uint *)(iVar37 + 0x30);
    if ((uVar1 == 0) ||
       ((uint)((int)(*(int *)(iVar37 + 0x38) - uVar1) >> 2) <=
        (uint)((int)(*(int *)(iVar37 + 0x34) - uVar1) >> 2))) {
      local_1c = *(uint *)(iVar37 + 0x34);
      if (local_1c < uVar1) {
        FUN_004dd294();
      }
      FUN_00a0b610(local_28,iVar37 + 0x2c,local_1c,&local_18);
    }
    else {
      puVar2 = *(undefined4 **)(iVar37 + 0x34);
      *puVar2 = local_18;
      *(undefined4 **)(iVar37 + 0x34) = puVar2 + 1;
    }
    local_18 = FUN_00804940(0x3e21,0x15);
    if ((param_1[0x3d] == 0) || ((uint)(param_1[0x3e] - param_1[0x3d] >> 2) < 7)) {
      FUN_004dd294();
    }
    iVar37 = *(int *)(param_1[0x3d] + 0x18);
    uVar1 = *(uint *)(iVar37 + 0x30);
    if ((uVar1 == 0) ||
       ((uint)((int)(*(int *)(iVar37 + 0x38) - uVar1) >> 2) <=
        (uint)((int)(*(int *)(iVar37 + 0x34) - uVar1) >> 2))) {
      local_1c = *(uint *)(iVar37 + 0x34);
      if (local_1c < uVar1) {
        FUN_004dd294();
      }
      FUN_00a0b610(local_28,iVar37 + 0x2c,local_1c,&local_18);
    }
    else {
      puVar2 = *(undefined4 **)(iVar37 + 0x34);
      *puVar2 = local_18;
      *(undefined4 **)(iVar37 + 0x34) = puVar2 + 1;
    }
    local_18 = FUN_00804940(0x2e6,0x16);
    if ((param_1[0x3d] == 0) || ((uint)(param_1[0x3e] - param_1[0x3d] >> 2) < 0xb)) {
      FUN_004dd294();
    }
    iVar37 = *(int *)(param_1[0x3d] + 0x28);
    uVar1 = *(uint *)(iVar37 + 0x30);
    if ((uVar1 == 0) ||
       ((uint)((int)(*(int *)(iVar37 + 0x38) - uVar1) >> 2) <=
        (uint)((int)(*(int *)(iVar37 + 0x34) - uVar1) >> 2))) {
      uVar3 = *(uint *)(iVar37 + 0x34);
      if (uVar3 < uVar1) {
        FUN_004dd294();
      }
      FUN_00a0b610(local_28,iVar37 + 0x2c,uVar3,&local_18);
      bVar32 = param_2._3_1_;
    }
    else {
      puVar2 = *(undefined4 **)(iVar37 + 0x34);
      *puVar2 = local_18;
      *(undefined4 **)(iVar37 + 0x34) = puVar2 + 1;
    }
    param_2 = FUN_00804940(0x2e5,0x17);
    if ((param_1[0x3d] == 0) || ((uint)(param_1[0x3e] - param_1[0x3d] >> 2) < 0xb)) {
      FUN_004dd294();
    }
    FUN_0084c690(&param_2);
    cVar4 = FUN_006d6e20(&local_14,0x2711,"..\\CollectionWnd.cpp");
    if (cVar4 != '\0') {
      local_1c = *(uint *)(*(int *)(local_14 + 8) + 0x10);
      local_20 = *(undefined4 *)(*(int *)(param_1[0x35] + 8) + 0xc);
      (**(code **)(*(int *)param_1[0x37] + 0x10))(&local_20);
      *(undefined4 *)(param_1[0x37] + 0x1c) = 0x2711;
    }
    FUN_009bfcb0();
    (**(code **)(*param_1 + 0x5c))(0);
  }
  ExceptionList = local_10;
  return bVar32;
}



// --- FUN_00805ce0 @ 00805ce0 (3033 bytes) ---

void FUN_00805ce0(void)

{
  rsize_t rVar1;
  void *pvVar2;
  void *pvVar3;
  uint uVar4;
  char cVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int *piVar11;
  char *pcVar12;
  undefined4 ****ppppuVar13;
  char *pcVar14;
  short sVar15;
  uint uVar16;
  undefined4 uVar17;
  TypeDescriptor *pTVar18;
  undefined1 *puVar19;
  TypeDescriptor *pTVar20;
  undefined4 *puVar21;
  undefined4 uVar22;
  undefined1 local_b0 [12];
  undefined1 local_a4 [16];
  int local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78 [2];
  undefined4 local_70;
  undefined4 *local_6c;
  int local_68;
  int local_64;
  int local_60;
  undefined1 local_5c [4];
  undefined4 ***local_58 [4];
  undefined4 local_48;
  uint local_44;
  undefined1 local_40 [4];
  undefined4 *local_3c;
  undefined4 local_38;
  undefined1 local_34 [4];
  undefined4 *local_30;
  undefined4 local_2c;
  char local_25;
  int local_24;
  undefined1 *local_20;
  undefined4 *local_1c;
  int local_18;
  void *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0b5d7;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  local_3c = (undefined4 *)FUN_009ef620();
  *(undefined1 *)((int)local_3c + 0x19) = 1;
  local_3c[1] = local_3c;
  *local_3c = local_3c;
  local_3c[2] = local_3c;
  local_38 = 0;
  local_8 = 0;
  local_30 = (undefined4 *)FUN_009ef620();
  *(undefined1 *)((int)local_30 + 0x19) = 1;
  local_30[1] = local_30;
  *local_30 = local_30;
  local_30[2] = local_30;
  local_2c = 0;
  local_8._0_1_ = 1;
  local_64 = 0;
  local_68 = 0;
  local_60 = 0;
  iVar7 = FUN_00b24290();
  local_1c = (undefined4 *)**(int **)(iVar7 + 4);
  local_24 = iVar7;
  local_20 = (undefined1 *)iVar7;
  while( true ) {
    puVar21 = local_1c;
    puVar19 = local_20;
    local_94 = *(int *)(iVar7 + 4);
    if ((local_20 == (undefined1 *)0x0) || (local_20 != (undefined1 *)iVar7)) {
      FUN_004dd294();
    }
    iVar8 = local_18;
    if (puVar21 == (undefined4 *)local_94) break;
    if (puVar19 == (undefined1 *)0x0) {
      FUN_004dd294();
    }
    if (puVar21 == (undefined4 *)*(int *)((int)puVar19 + 4)) {
      FUN_004dd294();
    }
    iVar8 = FUN_005ec360();
    uVar16 = *(uint *)(*(int *)((int)puVar21 + 0x10) + 0x44);
    if ((uVar16 == 0) || ((uVar16 & *(ushort *)(iVar8 + 4)) == 0)) {
      local_25 = '\0';
      if (puVar21 == (undefined4 *)*(int *)((int)puVar19 + 4)) {
        FUN_004dd294();
      }
      uVar16 = (uint)*(ushort *)((int)puVar21 + 0xc);
      FUN_00604210(uVar16);
      cVar5 = FUN_0067ef00(uVar16);
      if (cVar5 != '\0') {
        local_25 = '\x01';
        if (puVar21 == (undefined4 *)*(int *)((int)puVar19 + 4)) {
          FUN_004dd294();
        }
        local_60 = local_60 + *(short *)(*(int *)((int)puVar21 + 0x10) + 0x4a);
      }
      if (puVar21 == (undefined4 *)*(int *)((int)puVar19 + 4)) {
        FUN_004dd294();
      }
      if (*(short *)(*(int *)((int)puVar21 + 0x10) + 0x22) == *(short *)(local_18 + 0xc4)) {
        if (*(short *)(local_18 + 0xc4) == 6) {
          if (puVar21 == (undefined4 *)*(int *)((int)puVar19 + 4)) {
            FUN_004dd294();
          }
          if (*(short *)(*(int *)((int)puVar21 + 0x10) + 0x48) != *(short *)(local_18 + 0xc6))
          goto LAB_00805f8c;
        }
        if (*(short *)(local_18 + 0xc4) == 1) {
          if (puVar21 == (undefined4 *)*(int *)((int)puVar19 + 4)) {
            FUN_004dd294();
          }
          if (*(short *)(*(int *)((int)puVar21 + 0x10) + 0x48) != *(short *)(local_18 + 0xc6))
          goto LAB_00805f8c;
        }
        if (*(short *)(local_18 + 0xc4) == 0xc) {
          if (puVar21 == (undefined4 *)*(int *)((int)puVar19 + 4)) {
            FUN_004dd294();
          }
          if (*(short *)(*(int *)((int)puVar21 + 0x10) + 0x48) != *(short *)(local_18 + 0xc6))
          goto LAB_00805f8c;
        }
        if (local_25 != '\0') {
          if (puVar21 == (undefined4 *)*(int *)((int)puVar19 + 4)) {
            FUN_004dd294();
          }
          if (*(char *)(*(int *)((int)puVar21 + 0x10) + 0x20) == '\0') {
            if (puVar21 == (undefined4 *)*(int *)((int)puVar19 + 4)) {
              FUN_004dd294();
            }
            local_64 = local_64 + *(short *)(*(int *)((int)puVar21 + 0x10) + 0x4a);
          }
          else {
            if (puVar21 == (undefined4 *)*(int *)((int)puVar19 + 4)) {
              FUN_004dd294();
            }
            local_68 = local_68 + *(short *)(*(int *)((int)puVar21 + 0x10) + 0x4a);
          }
        }
        if (puVar21 == (undefined4 *)*(int *)((int)puVar19 + 4)) {
          FUN_004dd294();
        }
        local_14 = (void *)(uint)*(ushort *)(*(int *)((int)puVar21 + 0x10) + 0x24);
        if (puVar21 == (undefined4 *)*(int *)((int)puVar19 + 4)) {
          FUN_004dd294();
        }
        uVar10 = **(undefined4 **)((int)puVar21 + 0x10);
        if (puVar21 == (undefined4 *)*(int *)((int)puVar19 + 4)) {
          FUN_004dd294();
        }
        if (*(char *)(*(int *)((int)puVar21 + 0x10) + 0x20) == '\0') {
          if (puVar21 == (undefined4 *)*(int *)((int)puVar19 + 4)) {
            FUN_004dd294();
          }
          local_88 = *(undefined4 *)((int)puVar21 + 0x10);
          local_70 = CONCAT22(local_70._2_2_,local_14._0_2_);
          puVar21 = &local_90;
          puVar19 = local_a4;
          local_90 = local_70;
          local_8c = uVar10;
        }
        else {
          if (puVar21 == (undefined4 *)*(int *)((int)puVar19 + 4)) {
            FUN_004dd294();
          }
          local_7c = *(undefined4 *)((int)puVar21 + 0x10);
          local_78[0] = CONCAT22(local_78[0]._2_2_,local_14._0_2_);
          puVar21 = &local_84;
          puVar19 = local_b0;
          local_84 = local_78[0];
          local_80 = uVar10;
        }
        FUN_0081c600(puVar19,puVar21);
        iVar7 = local_24;
      }
    }
LAB_00805f8c:
    FUN_00b36cd0();
  }
  pvVar2 = *(void **)(local_18 + 0xac);
  iVar7 = local_18 + 0xa4;
  if (pvVar2 < *(void **)(local_18 + 0xa8)) {
    FUN_004dd294();
  }
  pvVar3 = *(void **)(iVar8 + 0xa8);
  if (*(void **)(iVar8 + 0xac) < pvVar3) {
    FUN_004dd294();
  }
  if (pvVar3 != pvVar2) {
    iVar9 = *(int *)(iVar8 + 0xac) - (int)pvVar2 >> 2;
    rVar1 = iVar9 * 4;
    local_14 = (void *)((int)pvVar3 + rVar1);
    if (0 < iVar9) {
      _memmove_s(pvVar3,rVar1,pvVar2,rVar1);
    }
    *(void **)(iVar8 + 0xac) = local_14;
  }
  pvVar2 = *(void **)(local_18 + 0xbc);
  local_24 = local_18 + 0xb4;
  if (pvVar2 < *(void **)(local_18 + 0xb8)) {
    FUN_004dd294();
  }
  pvVar3 = *(void **)(local_24 + 4);
  if (*(void **)(local_24 + 8) < pvVar3) {
    FUN_004dd294();
  }
  if (pvVar3 != pvVar2) {
    iVar9 = *(int *)(local_24 + 8) - (int)pvVar2 >> 2;
    rVar1 = iVar9 * 4;
    local_14 = (void *)((int)pvVar3 + rVar1);
    if (0 < iVar9) {
      _memmove_s(pvVar3,rVar1,pvVar2,rVar1);
    }
    *(void **)(local_24 + 8) = local_14;
  }
  local_20 = local_40;
  local_1c = (undefined4 *)*local_3c;
  while( true ) {
    puVar21 = local_1c;
    puVar19 = local_20;
    local_6c = local_3c;
    if ((local_20 == (undefined1 *)0x0) || (local_20 != local_40)) {
      FUN_004dd294();
    }
    if (puVar21 == local_6c) break;
    if (puVar19 == (undefined1 *)0x0) {
      FUN_004dd294();
    }
    if (puVar21 == *(undefined4 **)(puVar19 + 4)) {
      FUN_004dd294();
    }
    uVar16 = *(uint *)(iVar8 + 0xa8);
    local_14 = *(void **)puVar21[5];
    if ((uVar16 == 0) ||
       ((uint)((int)(*(int *)(iVar8 + 0xb0) - uVar16) >> 2) <=
        (uint)((int)(*(int *)(iVar8 + 0xac) - uVar16) >> 2))) {
      uVar4 = *(uint *)(iVar8 + 0xac);
      if (uVar4 < uVar16) {
        FUN_004dd294();
      }
      FUN_006c7090(local_78,iVar7,uVar4,&local_14);
      FUN_00629860();
    }
    else {
      piVar11 = *(int **)(iVar8 + 0xac);
      *piVar11 = (int)local_14;
      *(int **)(iVar8 + 0xac) = piVar11 + 1;
      FUN_00629860();
    }
  }
  local_20 = local_34;
  local_1c = (undefined4 *)*local_30;
  while( true ) {
    puVar21 = local_1c;
    puVar19 = local_20;
    local_6c = local_30;
    if ((local_20 == (undefined1 *)0x0) || (local_20 != local_34)) {
      FUN_004dd294();
    }
    if (puVar21 == local_6c) break;
    if (puVar19 == (undefined1 *)0x0) {
      FUN_004dd294();
    }
    if (puVar21 == *(undefined4 **)(puVar19 + 4)) {
      FUN_004dd294();
    }
    iVar9 = local_24;
    uVar16 = *(uint *)(local_24 + 4);
    local_14 = *(void **)puVar21[5];
    if ((uVar16 == 0) ||
       ((uint)((int)(*(int *)(local_24 + 0xc) - uVar16) >> 2) <=
        (uint)((int)(*(int *)(local_24 + 8) - uVar16) >> 2))) {
      uVar4 = *(uint *)(local_24 + 8);
      if (uVar4 < uVar16) {
        FUN_004dd294();
      }
      FUN_006c7090(local_78,iVar9,uVar4,&local_14);
      FUN_00629860();
    }
    else {
      piVar11 = *(int **)(local_24 + 8);
      *piVar11 = (int)local_14;
      *(int **)(local_24 + 8) = piVar11 + 1;
      FUN_00629860();
    }
  }
  if (*(int *)(local_18 + 4) != 0) {
    uVar22 = 0;
    pTVar20 = &CTrackBar::RTTI_Type_Descriptor;
    pTVar18 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar17 = 0;
    uVar10 = FUN_009c0700(0x7e6);
    iVar9 = ___RTDynamicCast(uVar10,uVar17,pTVar18,pTVar20,uVar22);
    if (iVar9 == 0) {
      FUN_009bfc70("..\\CollectionWnd.cpp",0x7e6);
    }
    else {
      FUN_00802ac0(iVar7,iVar9,local_18 + 200);
    }
  }
  if (*(int *)(local_18 + 4) != 0) {
    uVar22 = 0;
    pTVar20 = &CTrackBar::RTTI_Type_Descriptor;
    pTVar18 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar17 = 0;
    uVar10 = FUN_009c0700(0x7f0);
    iVar7 = ___RTDynamicCast(uVar10,uVar17,pTVar18,pTVar20,uVar22);
    if (iVar7 == 0) {
      FUN_009bfc70("..\\CollectionWnd.cpp",0x7f0);
    }
    else {
      FUN_00802ac0(local_24,iVar7,local_18 + 0xca);
    }
  }
  local_1c = (undefined4 *)0x1389;
  local_14 = (void *)0x0;
  while( true ) {
    if (*(int *)(iVar8 + 0xa8) == 0) {
      sVar6 = 0;
    }
    else {
      sVar6 = (short)(*(int *)(iVar8 + 0xac) - *(int *)(iVar8 + 0xa8) >> 2);
    }
    sVar15 = (short)local_1c;
    if ((int)sVar6 <= (int)local_14) break;
    if (0x13a6 < sVar15) goto LAB_00806415;
    if (SBORROW4((int)local_14,*(short *)(local_18 + 200) * 10) ==
        (int)((int)local_14 + *(short *)(local_18 + 200) * -10) < 0) {
      if (*(int *)(local_18 + 4) != 0) {
        uVar22 = 0;
        pTVar20 = &CSlot::RTTI_Type_Descriptor;
        pTVar18 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar17 = 0;
        uVar10 = FUN_009c0700((int)sVar15);
        iVar7 = ___RTDynamicCast(uVar10,uVar17,pTVar18,pTVar20,uVar22);
        if (iVar7 == 0) {
          FUN_009bfc70("..\\CollectionWnd.cpp",(int)sVar15);
        }
        else {
          if ((*(int *)(iVar8 + 0xa8) == 0) ||
             ((void *)(*(int *)(iVar8 + 0xac) - *(int *)(iVar8 + 0xa8) >> 2) <= local_14)) {
            FUN_004dd294();
          }
          iVar9 = (int)local_14 * 4;
          FUN_006d40c0(iVar7,*(undefined4 *)(*(int *)(iVar8 + 0xa8) + iVar9));
          if ((*(int *)(iVar8 + 0xa8) == 0) ||
             ((void *)(*(int *)(iVar8 + 0xac) - *(int *)(iVar8 + 0xa8) >> 2) <= local_14)) {
            FUN_004dd294();
          }
          uVar16 = (uint)*(ushort *)(*(int *)(iVar8 + 0xa8) + iVar9);
          FUN_00604210(uVar16);
          cVar5 = FUN_0067ef00(uVar16);
          FUN_009c2280(cVar5 == '\0',0);
        }
      }
      local_1c = (undefined4 *)((int)local_1c + 1);
    }
    local_14 = (void *)((int)local_14 + 1);
  }
  if (sVar15 < 0x13a7) {
    iVar7 = (int)sVar15;
    uVar16 = 0x13a7U - (int)local_1c & 0xffff;
    do {
      if (*(int *)(local_18 + 4) != 0) {
        uVar22 = 0;
        pTVar20 = &CSlot::RTTI_Type_Descriptor;
        pTVar18 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar17 = 0;
        uVar10 = FUN_009c0700(iVar7);
        iVar8 = ___RTDynamicCast(uVar10,uVar17,pTVar18,pTVar20,uVar22);
        if (iVar8 == 0) {
          FUN_009bfc70("..\\CollectionWnd.cpp",iVar7);
        }
        else {
          FUN_006d1940(iVar8);
        }
      }
      iVar7 = iVar7 + 1;
      uVar16 = uVar16 - 1;
    } while (uVar16 != 0);
  }
LAB_00806415:
  iVar7 = local_24;
  local_1c = (undefined4 *)0x13ed;
  local_14 = (void *)0x0;
  while( true ) {
    if (*(int *)(iVar7 + 4) == 0) {
      sVar6 = 0;
    }
    else {
      sVar6 = (short)(*(int *)(iVar7 + 8) - *(int *)(iVar7 + 4) >> 2);
    }
    sVar15 = (short)local_1c;
    if ((int)sVar6 <= (int)local_14) break;
    if (0x140a < sVar15) goto LAB_008065b5;
    if (SBORROW4((int)local_14,*(short *)(local_18 + 0xca) * 10) ==
        (int)((int)local_14 + *(short *)(local_18 + 0xca) * -10) < 0) {
      if (*(int *)(local_18 + 4) != 0) {
        uVar22 = 0;
        pTVar20 = &CSlot::RTTI_Type_Descriptor;
        pTVar18 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar17 = 0;
        uVar10 = FUN_009c0700((int)sVar15);
        iVar8 = ___RTDynamicCast(uVar10,uVar17,pTVar18,pTVar20,uVar22);
        if (iVar8 == 0) {
          FUN_009bfc70("..\\CollectionWnd.cpp",(int)sVar15);
        }
        else {
          if ((*(int *)(iVar7 + 4) == 0) ||
             ((void *)(*(int *)(iVar7 + 8) - *(int *)(iVar7 + 4) >> 2) <= local_14)) {
            FUN_004dd294();
          }
          iVar9 = (int)local_14 * 4;
          FUN_006d40c0(iVar8,*(undefined4 *)(*(int *)(iVar7 + 4) + iVar9));
          FUN_009c2280(1,0);
          if ((*(int *)(iVar7 + 4) == 0) ||
             ((void *)(*(int *)(iVar7 + 8) - *(int *)(iVar7 + 4) >> 2) <= local_14)) {
            FUN_004dd294();
          }
          uVar16 = (uint)*(ushort *)(*(int *)(iVar7 + 4) + iVar9);
          FUN_00604210(uVar16);
          cVar5 = FUN_0067ef00(uVar16);
          FUN_009c2280(cVar5 == '\0',0);
        }
      }
      local_1c = (undefined4 *)((int)local_1c + 1);
    }
    local_14 = (void *)((int)local_14 + 1);
  }
  if (sVar15 < 0x140b) {
    iVar7 = (int)sVar15;
    uVar16 = 0x140bU - (int)local_1c & 0xffff;
    do {
      if (*(int *)(local_18 + 4) != 0) {
        uVar22 = 0;
        pTVar20 = &CSlot::RTTI_Type_Descriptor;
        pTVar18 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar17 = 0;
        uVar10 = FUN_009c0700(iVar7);
        iVar8 = ___RTDynamicCast(uVar10,uVar17,pTVar18,pTVar20,uVar22);
        if (iVar8 == 0) {
          FUN_009bfc70("..\\CollectionWnd.cpp",iVar7);
        }
        else {
          FUN_006d1940(iVar8);
        }
      }
      iVar7 = iVar7 + 1;
      uVar16 = uVar16 - 1;
    } while (uVar16 != 0);
  }
LAB_008065b5:
  if (*(int *)(local_18 + 4) != 0) {
    uVar22 = 0;
    pTVar20 = &CText::RTTI_Type_Descriptor;
    pTVar18 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar17 = 0;
    uVar10 = FUN_009c0700(0xc08);
    piVar11 = (int *)___RTDynamicCast(uVar10,uVar17,pTVar18,pTVar20,uVar22);
    if (piVar11 == (int *)0x0) {
      FUN_009bfc70("..\\CollectionWnd.cpp",0xc08);
    }
    else {
      iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3120);
      if (*(uint *)(iVar7 + 0x18) < 0x10) {
        pcVar14 = (char *)(iVar7 + 4);
      }
      else {
        pcVar14 = *(char **)(iVar7 + 4);
      }
      local_44 = 0xf;
      local_48 = 0;
      local_58[0] = (undefined4 ***)((uint)local_58[0] & 0xffffff00);
      pcVar12 = pcVar14;
      do {
        cVar5 = *pcVar12;
        pcVar12 = pcVar12 + 1;
      } while (cVar5 != '\0');
      FUN_004096a0(pcVar14,(int)pcVar12 - (int)(pcVar14 + 1));
      local_8._0_1_ = 2;
      uVar10 = FUN_004fea80(&DAT_00ca0098,local_64);
      FUN_004ff500(local_5c,uVar10);
      ppppuVar13 = (undefined4 ****)local_58[0];
      if (local_44 < 0x10) {
        ppppuVar13 = local_58;
      }
      (**(code **)(*piVar11 + 0x48))(ppppuVar13,DAT_00d44290,1);
      local_8._0_1_ = 1;
      if (0xf < local_44) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_58[0]);
      }
    }
  }
  if (*(int *)(local_18 + 4) != 0) {
    uVar22 = 0;
    pTVar20 = &CText::RTTI_Type_Descriptor;
    pTVar18 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar17 = 0;
    uVar10 = FUN_009c0700(0xc12);
    piVar11 = (int *)___RTDynamicCast(uVar10,uVar17,pTVar18,pTVar20,uVar22);
    if (piVar11 == (int *)0x0) {
      FUN_009bfc70("..\\CollectionWnd.cpp",0xc12);
    }
    else {
      iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3120);
      if (*(uint *)(iVar7 + 0x18) < 0x10) {
        pcVar14 = (char *)(iVar7 + 4);
      }
      else {
        pcVar14 = *(char **)(iVar7 + 4);
      }
      local_44 = 0xf;
      local_48 = 0;
      local_58[0] = (undefined4 ***)((uint)local_58[0] & 0xffffff00);
      pcVar12 = pcVar14;
      do {
        cVar5 = *pcVar12;
        pcVar12 = pcVar12 + 1;
      } while (cVar5 != '\0');
      FUN_004096a0(pcVar14,(int)pcVar12 - (int)(pcVar14 + 1));
      local_8._0_1_ = 3;
      uVar10 = FUN_004fea80(&DAT_00ca0098,local_68);
      FUN_004ff500(local_5c,uVar10);
      ppppuVar13 = (undefined4 ****)local_58[0];
      if (local_44 < 0x10) {
        ppppuVar13 = local_58;
      }
      (**(code **)(*piVar11 + 0x48))(ppppuVar13,DAT_00d44290,1);
      local_8._0_1_ = 1;
      if (0xf < local_44) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_58[0]);
      }
    }
  }
  if (*(int *)(local_18 + 4) != 0) {
    uVar22 = 0;
    pTVar20 = &CText::RTTI_Type_Descriptor;
    pTVar18 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar17 = 0;
    uVar10 = FUN_009c0700(0xc1c);
    piVar11 = (int *)___RTDynamicCast(uVar10,uVar17,pTVar18,pTVar20,uVar22);
    if (piVar11 == (int *)0x0) {
      FUN_009bfc70("..\\CollectionWnd.cpp",0xc1c);
    }
    else {
      iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3121);
      if (*(uint *)(iVar7 + 0x18) < 0x10) {
        pcVar14 = (char *)(iVar7 + 4);
      }
      else {
        pcVar14 = *(char **)(iVar7 + 4);
      }
      local_44 = 0xf;
      local_48 = 0;
      local_58[0] = (undefined4 ***)((uint)local_58[0] & 0xffffff00);
      pcVar12 = pcVar14;
      do {
        cVar5 = *pcVar12;
        pcVar12 = pcVar12 + 1;
      } while (cVar5 != '\0');
      FUN_004096a0(pcVar14,(int)pcVar12 - (int)(pcVar14 + 1));
      local_8._0_1_ = 4;
      uVar10 = FUN_004fea80(&DAT_00ca0098,local_60);
      FUN_004ff500(local_5c,uVar10);
      ppppuVar13 = (undefined4 ****)local_58[0];
      if (local_44 < 0x10) {
        ppppuVar13 = local_58;
      }
      (**(code **)(*piVar11 + 0x48))(ppppuVar13,DAT_00d44290,1);
      local_8._0_1_ = 1;
      if (0xf < local_44) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_58[0]);
      }
    }
  }
  *(undefined1 *)(local_18 + 0xcc) = 1;
  FUN_00803d70();
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_008349f0(&local_70,local_34,*local_30,local_34,local_30);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_30);
}



// --- FUN_00806910 @ 00806910 (88 bytes) ---

undefined4 __thiscall FUN_00806910(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (iVar1 == 0x7dc) {
    FUN_00803470(param_3);
  }
  else {
    if (iVar1 == 0x7e6) {
      *(undefined2 *)(param_1 + 200) = (undefined2)param_3;
      FUN_00805ce0();
      return 1;
    }
    if (iVar1 == 0x7f0) {
      *(undefined2 *)(param_1 + 0xca) = (undefined2)param_3;
      FUN_00805ce0();
      return 1;
    }
  }
  return 1;
}



// --- FUN_00806970 @ 00806970 (490 bytes) ---

undefined4 __thiscall FUN_00806970(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x28);
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = *(int *)(*(int *)(iVar2 + 8) + 4);
  if (iVar2 < 0x7de) {
    if (iVar2 < 0x7db) {
      if (0x1fe < iVar2) {
        if (iVar2 != 0x208) goto LAB_00806a52;
LAB_008069cb:
        if (param_2 < 1) {
          *(short *)(param_1 + 0xca) = *(short *)(param_1 + 0xca) + 1;
        }
        else {
          *(short *)(param_1 + 0xca) = *(short *)(param_1 + 0xca) + -1;
        }
        *(undefined2 *)(param_1 + 0xca) = *(undefined2 *)(param_1 + 0xca);
        goto LAB_00806a4b;
      }
      if (iVar2 == 0x1fe) goto LAB_00806a24;
      if ((iVar2 != 200) && (iVar2 != 0xca)) goto LAB_00806a52;
    }
  }
  else {
    if (iVar2 == 0x7e6) {
LAB_00806a24:
      if (param_2 < 1) {
        *(short *)(param_1 + 200) = *(short *)(param_1 + 200) + 1;
      }
      else {
        *(short *)(param_1 + 200) = *(short *)(param_1 + 200) + -1;
      }
      *(undefined2 *)(param_1 + 200) = *(undefined2 *)(param_1 + 200);
LAB_00806a4b:
      FUN_00805ce0();
      goto LAB_00806a52;
    }
    if (iVar2 == 0x7f0) goto LAB_008069cb;
    if (iVar2 != 4999) goto LAB_00806a52;
  }
  iVar1 = (uint)(0 < param_2) * 2 + -1;
  FUN_008033a0(CONCAT22((short)((uint)iVar1 >> 0x10),(short)iVar1 * 0x15),1);
LAB_00806a52:
  if (iVar2 - 0x1389U < 0x1e) {
    if (param_2 < 1) {
      *(short *)(param_1 + 200) = *(short *)(param_1 + 200) + 1;
    }
    else {
      *(short *)(param_1 + 200) = *(short *)(param_1 + 200) + -1;
    }
    *(undefined2 *)(param_1 + 200) = *(undefined2 *)(param_1 + 200);
    FUN_00805ce0();
    return 1;
  }
  if (0x1d < iVar2 - 0x13edU) {
    if ((iVar2 < 30000) || (*(short *)(param_1 + 0xee) + 30000 < iVar2)) {
      if ((19999 < iVar2) && (iVar2 <= *(short *)(param_1 + 0xee) + 20000)) {
        iVar2 = (uint)(0 < param_2) * 2 + -1;
        FUN_008033a0(CONCAT22((short)((uint)iVar2 >> 0x10),(short)iVar2 * 0x15),1);
        return 1;
      }
      if (1000 < iVar2 - 10000U) {
        return 1;
      }
    }
    iVar2 = (uint)(0 < param_2) * 2 + -1;
    FUN_008033a0(CONCAT22((short)((uint)iVar2 >> 0x10),(short)iVar2 * 0x15),1);
    return 1;
  }
  if (param_2 < 1) {
    *(short *)(param_1 + 0xca) = *(short *)(param_1 + 0xca) + 1;
  }
  else {
    *(short *)(param_1 + 0xca) = *(short *)(param_1 + 0xca) + -1;
  }
  *(undefined2 *)(param_1 + 0xca) = *(undefined2 *)(param_1 + 0xca);
  FUN_00805ce0();
  return 1;
}



// --- FUN_00806b60 @ 00806b60 (330 bytes) ---

undefined4 __thiscall FUN_00806b60(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *param_2;
  if (iVar1 < 0x3eb) {
    if (iVar1 == 0x3ea) {
      param_2 = (int *)0x0;
      cVar2 = FUN_006e3e40(&param_2,0x1451,"..\\CollectionWnd.cpp");
      if (cVar2 != '\0') {
        FUN_00803500(param_2);
      }
      (**(code **)(*param_1 + 0x5c))(0);
      return 1;
    }
    if (iVar1 == 0x48) {
      FUN_0099b3b0(param_2[1]);
      return 1;
    }
    if (iVar1 == 0x3e9) {
      cVar2 = FUN_009bf150();
      if (cVar2 != '\0') {
        local_c = 0x3ea;
        local_8 = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x61,&local_c);
        return 1;
      }
      (**(code **)(*param_1 + 0x5c))(1);
      FUN_00803320();
      FUN_00805ce0();
      if (((short)param_1[0x31] == 1) && (*(short *)((int)param_1 + 0xc6) == 0)) {
        (**(code **)(*(int *)param_1[0x37] + 0x38))(0);
        return 1;
      }
    }
  }
  else if (iVar1 == 0x3ec) {
    FUN_00805ce0();
    param_2 = (int *)0x0;
    cVar2 = FUN_006e3e40(&param_2,0x1451,"..\\CollectionWnd.cpp");
    if (cVar2 != '\0') {
      FUN_00803500(param_2);
    }
  }
  return 1;
}



// --- FUN_00806cb0 @ 00806cb0 (334 bytes) ---

void __thiscall FUN_00806cb0(int param_1,short param_2)

{
  if (param_2 < 0xe) {
    *(undefined2 *)(param_1 + 0xc6) = 0;
    *(short *)(param_1 + 0xc4) = param_2;
  }
  else {
    switch(param_2) {
    case 0xe:
      *(undefined2 *)(param_1 + 0xc6) = 1;
      *(undefined2 *)(param_1 + 0xc4) = 1;
      FUN_00805ce0();
      return;
    case 0xf:
      *(undefined2 *)(param_1 + 0xc4) = 1;
      *(undefined2 *)(param_1 + 0xc6) = 2;
      FUN_00805ce0();
      return;
    case 0x10:
      *(undefined2 *)(param_1 + 0xc4) = 1;
      *(undefined2 *)(param_1 + 0xc6) = 3;
      FUN_00805ce0();
      return;
    case 0x11:
      *(undefined2 *)(param_1 + 0xc4) = 1;
      *(undefined2 *)(param_1 + 0xc6) = 4;
      FUN_00805ce0();
      return;
    case 0x12:
      *(undefined2 *)(param_1 + 0xc4) = 6;
      *(undefined2 *)(param_1 + 0xc6) = 1;
      FUN_00805ce0();
      return;
    case 0x13:
      *(undefined2 *)(param_1 + 0xc4) = 6;
      *(undefined2 *)(param_1 + 0xc6) = 2;
      FUN_00805ce0();
      return;
    case 0x14:
      *(undefined2 *)(param_1 + 0xc4) = 6;
      *(undefined2 *)(param_1 + 0xc6) = 3;
      FUN_00805ce0();
      return;
    case 0x15:
      *(undefined2 *)(param_1 + 0xc4) = 6;
      *(undefined2 *)(param_1 + 0xc6) = 4;
      FUN_00805ce0();
      return;
    case 0x16:
      *(undefined2 *)(param_1 + 0xc4) = 0xc;
      *(undefined2 *)(param_1 + 0xc6) = 1;
      FUN_00805ce0();
      return;
    case 0x17:
      *(undefined2 *)(param_1 + 0xc4) = 0xc;
      *(undefined2 *)(param_1 + 0xc6) = 2;
      FUN_00805ce0();
      return;
    }
  }
  FUN_00805ce0();
  return;
}



// --- FUN_00806e30 @ 00806e30 (1358 bytes) ---

undefined4 __thiscall FUN_00806e30(int *param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar4 = param_2;
  if (param_2 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\CollectionWnd.cpp",0x116);
  }
  uVar1 = *(uint *)(*(int *)(iVar4 + 8) + 4);
  FUN_008037b0(uVar1);
  if (0x10cc < uVar1) goto switchD_00806e99_caseD_7dc;
  if (uVar1 == 0x10cc) {
    puVar7 = &local_2c;
    local_2c = 0xd8;
    local_28 = 0x61;
    local_24 = (undefined1 *)0x358e;
    uVar6 = 0x48;
LAB_008070c9:
    (**(code **)(*DAT_00d76b9c + 0x10))(uVar6,puVar7);
  }
  else {
    switch(uVar1) {
    case 0x7db:
      FUN_008033a0(0x15,1);
      break;
    case 0x7dd:
      FUN_008033a0(0xffffffeb,1);
      break;
    case 0x7e5:
      *(short *)(param_1 + 0x32) = (short)param_1[0x32] + -1;
      FUN_00805ce0();
      break;
    case 0x7e7:
      *(short *)(param_1 + 0x32) = (short)param_1[0x32] + 1;
      FUN_00805ce0();
      break;
    case 0x7ef:
      *(short *)((int)param_1 + 0xca) = *(short *)((int)param_1 + 0xca) + -1;
      FUN_00805ce0();
      break;
    case 0x7f1:
      *(short *)((int)param_1 + 0xca) = *(short *)((int)param_1 + 0xca) + 1;
      FUN_00805ce0();
      break;
    case 0x83e:
    case 0x852:
      puVar7 = &local_14;
      local_14 = 0x3ea;
      local_10 = (undefined4 *)0x1;
      uVar6 = 0x61;
      goto LAB_008070c9;
    case 0x848:
      FUN_008035e0();
      break;
    case 0x85c:
      local_20 = 0xd8;
      local_1c = 0x61;
      local_18 = 0x26c4;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_20);
      break;
    case 0x866:
      local_8 = 0x3e9;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xc6,&local_8);
      break;
    case 0x899:
      param_2 = 0;
      cVar2 = FUN_006e3de0(&param_2,0x899,"..\\CollectionWnd.cpp");
      if (cVar2 != '\0') {
        FUN_0099b340(0x16,param_2);
      }
      break;
    case 0x89a:
      param_2 = 0;
      cVar2 = FUN_006e3de0(&param_2,0x89a,"..\\CollectionWnd.cpp");
      if (cVar2 != '\0') {
        FUN_0099b340(0x18,param_2);
      }
      break;
    case 0x89b:
      param_2 = 0;
      cVar2 = FUN_006e3de0(&param_2,0x89b,"..\\CollectionWnd.cpp");
      if (cVar2 != '\0') {
        FUN_0099b340(99,param_2);
      }
      break;
    case 0x89c:
      param_2 = 0;
      cVar2 = FUN_006e3de0(&param_2,0x89c,"..\\CollectionWnd.cpp");
      if (cVar2 != '\0') {
        FUN_009c0f00(1);
        FUN_009c0fe0();
      }
      break;
    case 0x89d:
      param_2 = 0;
      cVar2 = FUN_006e3de0(&param_2,0x89d,"..\\CollectionWnd.cpp");
      if (cVar2 != '\0') {
        FUN_0099b340(0x81,param_2);
      }
      break;
    case 0x89e:
      param_2 = 0;
      cVar2 = FUN_006e3de0(&param_2,0x89e,"..\\CollectionWnd.cpp");
      if (cVar2 != '\0') {
        FUN_0099b340(0xab,param_2);
      }
    }
  }
switchD_00806e99_caseD_7dc:
  if ((*(byte *)(DAT_00d71368 + 0x24) & 0x20) == 0) {
    if ((((30000 < uVar1) && (uVar1 != 0x7536)) && (uVar1 != 0x753a)) || (uVar1 - 0x2711 < 999)) {
      param_2 = 0;
      cVar2 = FUN_006d6e20(&param_2,uVar1,"..\\CollectionWnd.cpp");
      iVar4 = param_2;
      if (cVar2 != '\0') {
        if (uVar1 < 0x7531) {
          iVar3 = *(int *)(param_2 + 8);
        }
        else {
          piVar5 = (int *)FUN_009d5630(uVar1 - 30000);
          iVar3 = *(int *)(*(int *)(*piVar5 + 0x28) + 8);
        }
        local_10 = *(undefined4 **)(iVar3 + 0x10);
        local_14 = *(undefined4 *)(*(int *)(param_1[0x35] + 8) + 0xc);
        (**(code **)(*(int *)param_1[0x37] + 0x10))(&local_14);
        (**(code **)(*(int *)param_1[0x37] + 0x38))(1);
        *(uint *)(param_1[0x37] + 0x1c) = uVar1;
        FUN_00806cb0(*(undefined4 *)(iVar4 + 0x1c));
      }
    }
    FUN_005ec360();
    cVar2 = FUN_005ec040(4);
    if (cVar2 != '\0') {
      if (uVar1 == 0x1451) {
        param_2 = 0;
        cVar2 = FUN_006e3e40(&param_2,0x1451,"..\\CollectionWnd.cpp");
        if (cVar2 != '\0') {
          FUN_00803500(param_2);
          return 1;
        }
      }
      else if (((5000 < uVar1) && (uVar1 < 0x13a7)) || (uVar1 - 0x13ed < 0x1e)) {
        param_2 = 0;
        cVar2 = FUN_006e3e40(&param_2,uVar1,"..\\CollectionWnd.cpp");
        if (cVar2 != '\0') {
          FUN_00802a40(*(undefined2 *)(param_2 + 0x1c));
        }
      }
    }
  }
  else if (((5000 < uVar1) && (uVar1 < 0x13a7)) || (uVar1 - 0x13ed < 0x1e)) {
    param_2 = 0;
    cVar2 = FUN_006e3e40(&param_2,uVar1,"..\\CollectionWnd.cpp");
    iVar4 = param_2;
    if (cVar2 != '\0') {
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(param_2 + 0x1c));
      if ((iVar3 == 0) || (*(int *)(iVar3 + 0xa4) != 0x3d)) {
        local_10 = *(undefined4 **)(iVar4 + 0x1c);
        local_14 = 0x101;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x62,&local_14);
        iVar4 = (**(code **)(*param_1 + 0x20))();
        local_8 = *(undefined4 *)(iVar4 + 4);
        local_c = *(undefined4 *)(iVar4 + 8);
        local_10 = &local_c;
        local_14 = 0x48;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x62,&local_14);
        return 1;
      }
      uVar6 = *(undefined4 *)(iVar4 + 0x1c);
      FUN_00604210(uVar6);
      cVar2 = FUN_0067ef00(uVar6);
      if (cVar2 == '\0') {
        local_2c = 2;
        local_28 = 0x4452;
        local_24 = &DAT_00c4f132;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_2c);
        return 1;
      }
      cVar2 = (**(code **)(*DAT_00d76b9c + 8))(0x10b);
      if (cVar2 != '\0') {
        local_10 = *(undefined4 **)(iVar4 + 0x1c);
        local_14 = 0x1b3;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x10b,&local_14);
        return 1;
      }
    }
  }
  return 1;
}



// --- FUN_00807490 @ 00807490 (28 bytes) ---

void FUN_00807490(int *param_1)

{
  char cVar1;
  
  param_1 = (int *)*param_1;
  cVar1 = *(char *)((int)param_1 + 0x19);
  while (cVar1 == '\0') {
    param_1 = (int *)*param_1;
    cVar1 = *(char *)((int)param_1 + 0x19);
  }
  return;
}



// --- FUN_008074b0 @ 008074b0 (30 bytes) ---

undefined4 __thiscall FUN_008074b0(undefined4 param_1,byte param_2)

{
  FUN_008041f0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008074e0 @ 008074e0 (3 bytes) ---

void FUN_008074e0(void)

{
  return;
}



// --- FUN_008074f0 @ 008074f0 (67 bytes) ---

undefined4 FUN_008074f0(int param_1,undefined4 *param_2)

{
  int iVar1;
  char cVar2;
  
  iVar1 = param_1;
  if (param_1 - 0x835U < 0x198) {
    param_1 = 0;
    cVar2 = FUN_006e3e40(&param_1,iVar1,"..\\ElfLotteryListWnd.cpp");
    if (cVar2 != '\0') {
      *param_2 = 2;
      return 1;
    }
  }
  return 0;
}



// --- FUN_00807540 @ 00807540 (74 bytes) ---

uint FUN_00807540(undefined4 param_1,uint param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  
  uVar1 = param_2;
  if (param_2 - 0x835 < 0x198) {
    param_2 = 0;
    uVar1 = FUN_006e3e40(&param_2,uVar1,"..\\ElfLotteryListWnd.cpp");
    if (((char)uVar1 != '\0') && (uVar1 = *(uint *)(param_2 + 0x1c), uVar1 != 0)) {
      *(uint *)(param_4 + 0x40) = uVar1;
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
  }
  return uVar1 & 0xffffff00;
}



// --- FUN_00807590 @ 00807590 (1052 bytes) ---

byte __thiscall FUN_00807590(int *param_1,int *param_2)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  int iVar11;
  undefined4 uVar12;
  float10 fVar13;
  
  cVar3 = FUN_009c0090(param_2);
  if (cVar3 == '\0') {
    return 0;
  }
  param_2 = (int *)0x0;
  bVar4 = FUN_006e3de0(&param_2,0xbd6,"..\\ElfLotteryListWnd.cpp");
  bVar5 = FUN_006d36d0(param_1[1],0xbe0,0x128,"..\\ElfLotteryListWnd.cpp");
  bVar6 = FUN_006d36d0(param_1[1],1000,0x26b7,"..\\ElfLotteryListWnd.cpp");
  bVar7 = FUN_006d36d0(param_1[1],0x3f2,0x26b8,"..\\ElfLotteryListWnd.cpp");
  bVar8 = FUN_006d36d0(param_1[1],0x410,0x4157,"..\\ElfLotteryListWnd.cpp");
  bVar9 = FUN_006d36d0(param_1[1],0x3fc,0x26bc,"..\\ElfLotteryListWnd.cpp");
  bVar10 = FUN_006e3de0(&param_2,0xbc2,"..\\ElfLotteryListWnd.cpp");
  bVar10 = bVar4 & 1 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10;
  if (bVar10 != 0) {
    iVar11 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x26ba);
    if (*(uint *)(iVar11 + 0x18) < 0x10) {
      iVar11 = iVar11 + 4;
    }
    else {
      iVar11 = *(int *)(iVar11 + 4);
    }
    FUN_009c15e0(iVar11);
    FUN_009c0f00(1);
    FUN_009c0fe0();
  }
  bVar4 = FUN_006e3de0(&param_2,0xbcc,"..\\ElfLotteryListWnd.cpp");
  bVar10 = bVar10 & bVar4;
  if (bVar10 != 0) {
    iVar11 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x26bb);
    if (*(uint *)(iVar11 + 0x18) < 0x10) {
      iVar11 = iVar11 + 4;
    }
    else {
      iVar11 = *(int *)(iVar11 + 4);
    }
    FUN_009c15e0(iVar11);
    FUN_009c0f00(0);
    FUN_009c0fe0();
  }
  fVar13 = (float10)(**(code **)(*DAT_00d7c4e4 + 100))(0x207);
  bVar2 = (NAN(fVar13) || NAN((float10)(float)PTR_00c46888)) ==
          (fVar13 == (float10)(float)PTR_00c46888);
  *(bool *)((int)param_1 + 0x126) = bVar2;
  if (bVar2) {
    bVar4 = FUN_006e3de0(&param_2,0xbf4,"..\\ElfLotteryListWnd.cpp");
    bVar10 = bVar10 & bVar4;
    if (bVar10 != 0) {
      iVar11 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3c71);
      if (*(uint *)(iVar11 + 0x18) < 0x10) {
        iVar11 = iVar11 + 4;
      }
      else {
        iVar11 = *(int *)(iVar11 + 4);
      }
      FUN_009c15e0(iVar11);
      FUN_009c0f00(0);
      FUN_009c0fe0();
    }
  }
  else {
    bVar4 = FUN_006e3de0(&param_2,0xbf4,"..\\ElfLotteryListWnd.cpp");
    bVar10 = bVar10 & bVar4;
    if (bVar10 != 0) {
      FUN_009c0f00(3);
    }
  }
  param_2 = (int *)0x0;
  bVar4 = FUN_006d6e20(&param_2,0x456,"..\\ElfLotteryListWnd.cpp");
  if ((bVar10 & bVar4) != 0) {
    iVar11 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x26b9);
    if (*(uint *)(iVar11 + 0x18) < 0x10) {
      iVar11 = iVar11 + 4;
    }
    else {
      iVar11 = *(int *)(iVar11 + 4);
    }
    iVar1 = *param_2;
    uVar12 = FUN_004fea80(&DAT_00c9a770,iVar11,DAT_00d44290,1);
    (**(code **)(iVar1 + 0x48))(uVar12);
  }
  bVar5 = FUN_006d6e20(&param_2,0x460,"..\\ElfLotteryListWnd.cpp");
  bVar5 = bVar10 & bVar4 & bVar5;
  if (bVar5 != 0) {
    iVar11 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x26b9);
    if (*(uint *)(iVar11 + 0x18) < 0x10) {
      iVar11 = iVar11 + 4;
    }
    else {
      iVar11 = *(int *)(iVar11 + 4);
    }
    iVar1 = *param_2;
    uVar12 = FUN_004fea80(&DAT_00ca00c8,iVar11,DAT_00d44290,1);
    (**(code **)(iVar1 + 0x48))(uVar12);
  }
  bVar4 = FUN_006d6e20(&param_2,0x46a,"..\\ElfLotteryListWnd.cpp");
  bVar5 = bVar5 & bVar4;
  if (bVar5 != 0) {
    iVar11 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x26b9);
    if (*(uint *)(iVar11 + 0x18) < 0x10) {
      iVar11 = iVar11 + 4;
    }
    else {
      iVar11 = *(int *)(iVar11 + 4);
    }
    iVar1 = *param_2;
    uVar12 = FUN_004fea80(&DAT_00ca00c4,iVar11,DAT_00d44290,1);
    (**(code **)(iVar1 + 0x48))(uVar12);
  }
  bVar4 = FUN_006d6e20(&param_2,0x474,"..\\ElfLotteryListWnd.cpp");
  bVar5 = bVar5 & bVar4;
  if (bVar5 != 0) {
    iVar11 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x26b9);
    if (*(uint *)(iVar11 + 0x18) < 0x10) {
      iVar11 = iVar11 + 4;
    }
    else {
      iVar11 = *(int *)(iVar11 + 4);
    }
    iVar1 = *param_2;
    uVar12 = FUN_004fea80(&DAT_00ca00c0,iVar11,DAT_00d44290,1);
    (**(code **)(iVar1 + 0x48))(uVar12);
  }
  bVar4 = FUN_006d6e20(&param_2,0x47e,"..\\ElfLotteryListWnd.cpp");
  bVar5 = bVar5 & bVar4;
  if (bVar5 != 0) {
    iVar11 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x26b9);
    if (*(uint *)(iVar11 + 0x18) < 0x10) {
      iVar11 = iVar11 + 4;
    }
    else {
      iVar11 = *(int *)(iVar11 + 4);
    }
    param_2 = (int *)*param_2;
    uVar12 = FUN_004fea80(&DAT_00ca00bc,iVar11,DAT_00d44290,1);
    (**(code **)((int)param_2 + 0x48))(uVar12);
    FUN_009bfcb0();
    (**(code **)(*param_1 + 0x5c))(0);
  }
  return bVar5;
}



// --- FUN_008079b0 @ 008079b0 (249 bytes) ---

undefined4 * __fastcall FUN_008079b0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0b64c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CElfLotteryListWnd::vftable;
  *(undefined2 *)(param_1 + 0x29) = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  local_8 = 6;
  *(undefined2 *)(param_1 + 0x48) = 0;
  *(undefined2 *)((int)param_1 + 0x122) = 0;
  FUN_009c0290(0x5f);
  FUN_009bf5a0();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00807ab0 @ 00807ab0 (89 bytes) ---

void __fastcall FUN_00807ab0(undefined4 *param_1)

{
  *param_1 = CElfLotteryListWnd::vftable;
  FUN_005f3210();
  FUN_005f3210();
  FUN_005f3210();
  FUN_005f3210();
  FUN_005f3210();
  FUN_005f3210();
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  return;
}



// --- FUN_00807b10 @ 00807b10 (762 bytes) ---

void __fastcall FUN_00807b10(int param_1)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  short *psVar6;
  undefined4 *puVar7;
  undefined2 *puVar8;
  char *pcVar9;
  uint uVar10;
  undefined4 uVar11;
  TypeDescriptor *pTVar12;
  TypeDescriptor *pTVar13;
  undefined4 uVar14;
  uint local_1c;
  int local_14;
  uint local_10;
  int local_c;
  char local_5;
  
  local_14 = 0;
  if (*(short *)(param_1 + 0xa4) != 0) {
    local_5 = '\0';
    local_10 = 0;
    local_c = param_1;
    cVar2 = FUN_006e3de0(&local_10,0xbcc,"..\\ElfLotteryListWnd.cpp");
    if ((cVar2 != '\0') && (*(int *)(local_10 + 0x3c) == 1)) {
      local_14 = 0x28;
    }
    if (((*(char *)(param_1 + 0x126) != '\0') &&
        (cVar2 = FUN_006e3de0(&local_10,0xbf4,"..\\ElfLotteryListWnd.cpp"), cVar2 != '\0')) &&
       (*(int *)(local_10 + 0x3c) == 1)) {
      local_5 = '\x01';
    }
    local_1c = 0x835;
    do {
      local_10 = 0;
      uVar10 = local_1c;
      do {
        if (*(int *)(param_1 + 4) != 0) {
          uVar14 = 0;
          pTVar13 = &CSlot::RTTI_Type_Descriptor;
          pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar11 = 0;
          uVar3 = FUN_009c0700(uVar10);
          iVar4 = ___RTDynamicCast(uVar3,uVar11,pTVar12,pTVar13,uVar14);
          if (iVar4 == 0) {
            FUN_009bfc70("..\\ElfLotteryListWnd.cpp",uVar10);
          }
          else {
            uVar1 = local_14 + local_10;
            if (local_5 == '\0') {
              if (((*(uint *)(param_1 + 0xb8) <= uVar1) || (*(uint *)(param_1 + 0xcc) <= uVar1)) ||
                 ((piVar5 = (int *)FUN_00745a90(uVar1), *piVar5 == 0 ||
                  (psVar6 = (short *)FUN_00809040(uVar1), *psVar6 == 0)))) goto LAB_00807d53;
              puVar7 = (undefined4 *)FUN_00745a90(uVar1);
              FUN_006d40c0(iVar4,*puVar7);
              puVar8 = (undefined2 *)FUN_00809040(uVar1);
              FUN_009c39f0(*puVar8,0xffffff,0);
              piVar5 = DAT_00d7c4e4;
              puVar7 = (undefined4 *)FUN_00745a90(uVar1);
              iVar4 = (**(code **)(*piVar5 + 0x18))(*puVar7);
            }
            else {
              if (((*(uint *)(param_1 + 0xf4) <= uVar1) || (*(uint *)(param_1 + 0x108) <= uVar1)) ||
                 ((piVar5 = (int *)FUN_00745a90(uVar1), *piVar5 == 0 ||
                  (psVar6 = (short *)FUN_00809040(uVar1), *psVar6 == 0)))) {
LAB_00807d53:
                FUN_009c3310(0);
                FUN_006d1940(iVar4);
                goto LAB_00807cbe;
              }
              puVar7 = (undefined4 *)FUN_00745a90(uVar1);
              FUN_006d40c0(iVar4,*puVar7);
              puVar8 = (undefined2 *)FUN_00809040(uVar1);
              FUN_009c39f0(*puVar8,0xffffff,0);
              piVar5 = DAT_00d7c4e4;
              puVar7 = (undefined4 *)FUN_00745a90(uVar1);
              iVar4 = (**(code **)(*piVar5 + 0x18))(*puVar7);
            }
            param_1 = local_c;
            if (iVar4 != 0) {
              pcVar9 = (char *)FUN_00808fd0(uVar1);
              FUN_009c3310(*pcVar9 != '\0');
              param_1 = local_c;
            }
          }
        }
LAB_00807cbe:
        local_10 = local_10 + 1;
        uVar10 = uVar10 + 1;
      } while (local_10 < 8);
      local_14 = local_14 + 8;
      local_1c = local_1c + 100;
    } while (local_1c < 0xa29);
    cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))(0xbd);
    if (cVar2 == '\0') {
      FUN_00636a20(*(undefined2 *)(param_1 + 0x122),*(undefined2 *)(param_1 + 0x120),1);
    }
    if (*(char *)(param_1 + 0x126) != '\0') {
      FUN_00636a20(*(undefined2 *)(param_1 + 0x124),*(undefined2 *)(param_1 + 0x120),3);
    }
  }
  return;
}



// --- FUN_00807e10 @ 00807e10 (1430 bytes) ---

undefined4 __thiscall FUN_00807e10(int *param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  undefined1 local_50 [28];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar4 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0b65e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_2 == 0) {
    ExceptionList = &local_10;
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\ElfLotteryListWnd.cpp",0x9a);
  }
  uVar1 = *(uint *)(*(int *)(iVar4 + 8) + 4);
  switch(uVar1) {
  case 0xbc2:
    FUN_006d36d0(param_1[1],0x3f2,0x26b8,"..\\ElfLotteryListWnd.cpp");
    FUN_006d36d0(param_1[1],0x410,0x4157,"..\\ElfLotteryListWnd.cpp");
    param_2 = 0;
    cVar2 = FUN_006e3de0(&param_2,0xbc2,"..\\ElfLotteryListWnd.cpp");
    if (cVar2 != '\0') {
      uVar3 = FUN_005f96d0(0x26ba);
      FUN_009c15e0(uVar3);
      FUN_009c0f00(1);
      FUN_009c0fe0();
    }
    cVar2 = FUN_006e3de0(&param_2,0xbcc,"..\\ElfLotteryListWnd.cpp");
    if (cVar2 != '\0') {
      uVar3 = FUN_005f96d0(0x26bb);
      FUN_009c15e0(uVar3);
      FUN_009c0f00(0);
      FUN_009c0fe0();
    }
    if ((*(char *)((int)param_1 + 0x126) != '\0') &&
       (cVar2 = FUN_006e3de0(&param_2,0xbf4,"..\\ElfLotteryListWnd.cpp"), cVar2 != '\0')) {
      uVar3 = FUN_005f96d0(0x3c71);
      FUN_009c15e0(uVar3);
      uVar3 = 0;
LAB_00807f9e:
      FUN_009c0f00(uVar3);
      FUN_009c0fe0();
    }
    goto LAB_00807fac;
  case 0xbcc:
    FUN_006d36d0(param_1[1],0x3f2,0x26b8,"..\\ElfLotteryListWnd.cpp");
    FUN_006d36d0(param_1[1],0x410,0x4157,"..\\ElfLotteryListWnd.cpp");
    param_2 = 0;
    cVar2 = FUN_006e3de0(&param_2,0xbc2,"..\\ElfLotteryListWnd.cpp");
    if (cVar2 != '\0') {
      uVar3 = FUN_005f96d0(0x26ba);
      FUN_009c15e0(uVar3);
      FUN_009c0f00(0);
      FUN_009c0fe0();
    }
    cVar2 = FUN_006e3de0(&param_2,0xbcc,"..\\ElfLotteryListWnd.cpp");
    if (cVar2 != '\0') {
      uVar3 = FUN_005f96d0(0x26bb);
      FUN_009c15e0(uVar3);
      FUN_009c0f00(1);
      FUN_009c0fe0();
    }
    if ((*(char *)((int)param_1 + 0x126) != '\0') &&
       (cVar2 = FUN_006e3de0(&param_2,0xbf4,"..\\ElfLotteryListWnd.cpp"), cVar2 != '\0')) {
      uVar3 = FUN_005f96d0(0x3c71);
      FUN_009c15e0(uVar3);
      FUN_009c0f00(0);
      FUN_009c0fe0();
    }
    FUN_00807b10();
    break;
  case 0xbd6:
  case 0xbe0:
    local_18 = 0x3ea;
    local_14 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x5f,&local_18);
    break;
  case 0xbea:
    local_34 = 0xd8;
    local_30 = 0x5f;
    local_2c = 0x26c4;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_34);
    break;
  case 0xbf4:
    FUN_006d36d0(param_1[1],0x410,0x415d,"..\\ElfLotteryListWnd.cpp");
    if (*(char *)((int)param_1 + 0x126) == '\0') break;
    param_2 = 0;
    cVar2 = FUN_006d6e20(&param_2,0x3f2,"..\\ElfLotteryListWnd.cpp");
    if (cVar2 != '\0') {
      uVar3 = FUN_005f96d0(0x415c);
      FUN_00409840(uVar3);
      local_8 = 0;
      (**(code **)(*DAT_00d7c4e4 + 100))(0x1ea);
      uVar3 = FUN_004dcc30();
      FUN_004ff500(local_50,&DAT_00c89c54,uVar3);
      FUN_006d5370(local_50,DAT_00d44290,1);
      local_8 = 0xffffffff;
      FUN_006703d0();
    }
    param_2 = 0;
    cVar2 = FUN_006e3de0(&param_2,0xbc2,"..\\ElfLotteryListWnd.cpp");
    if (cVar2 != '\0') {
      uVar3 = FUN_005f96d0(0x26ba);
      FUN_009c15e0(uVar3);
      FUN_009c0f00(0);
      FUN_009c0fe0();
    }
    cVar2 = FUN_006e3de0(&param_2,0xbcc,"..\\ElfLotteryListWnd.cpp");
    if (cVar2 != '\0') {
      uVar3 = FUN_005f96d0(0x26bb);
      FUN_009c15e0(uVar3);
      FUN_009c0f00(0);
      FUN_009c0fe0();
    }
    cVar2 = FUN_006e3de0(&param_2,0xbf4,"..\\ElfLotteryListWnd.cpp");
    if (cVar2 != '\0') {
      uVar3 = FUN_005f96d0(0x3c71);
      FUN_009c15e0(uVar3);
      uVar3 = 1;
      goto LAB_00807f9e;
    }
LAB_00807fac:
    FUN_00807b10();
  }
  if (((((((0x834 < uVar1) && (uVar1 < 0x83d)) || ((0x898 < uVar1 && (uVar1 < 0x8a1)))) ||
        ((0x8fc < uVar1 && (uVar1 < 0x905)))) || ((0x960 < uVar1 && (uVar1 < 0x969)))) ||
      (uVar1 - 0x9c5 < 8)) && (param_1[1] != 0)) {
    uVar10 = 0;
    pTVar9 = &CSlot::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar3 = FUN_009c0700(uVar1);
    iVar4 = ___RTDynamicCast(uVar3,uVar7,pTVar8,pTVar9,uVar10);
    if (iVar4 == 0) {
      FUN_009bfc70("..\\ElfLotteryListWnd.cpp",uVar1);
    }
    else {
      local_14 = *(undefined4 *)(iVar4 + 0x1c);
      local_18 = 0x101;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x62,&local_18);
      iVar5 = (**(code **)(*param_1 + 0x20))();
      local_1c = *(undefined4 *)(iVar5 + 4);
      local_20 = *(undefined4 *)(iVar5 + 8);
      local_24 = &local_20;
      local_28 = 0x48;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x62,&local_28);
      puVar6 = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar4 + 0x1c));
      if ((puVar6 != (undefined4 *)0x0) && ((puVar6[0x29] == 0x1d || (puVar6[0x29] == 0x3f)))) {
        FUN_006364d0(*puVar6);
      }
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00808400 @ 00808400 (2664 bytes) ---

void __fastcall FUN_00808400(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  undefined4 uVar10;
  TypeDescriptor *pTVar11;
  TypeDescriptor *pTVar12;
  undefined4 uVar13;
  int local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  char local_5;
  
  local_1c = 0;
  local_5 = '\0';
  local_18 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    uVar13 = 0;
    pTVar12 = &CButton::RTTI_Type_Descriptor;
    pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar10 = 0;
    uVar2 = FUN_009c0700(0xbcc);
    local_18 = ___RTDynamicCast(uVar2,uVar10,pTVar11,pTVar12,uVar13);
    if (local_18 == 0) {
      FUN_009bfc70("..\\ElfLotteryListWnd.cpp",0xbcc);
    }
    else if (*(int *)(local_18 + 0x3c) == 1) {
      local_1c = 0x28;
      FUN_005f3210();
      FUN_005f3210();
      FUN_005f3210();
    }
  }
  if (((*(char *)(param_1 + 0x126) != '\0') &&
      (cVar1 = FUN_006e3de0(&local_18,0xbf4,"..\\ElfLotteryListWnd.cpp"), cVar1 != '\0')) &&
     (*(int *)(local_18 + 0x3c) == 1)) {
    local_5 = '\x01';
    FUN_005f3210();
    FUN_005f3210();
    FUN_005f3210();
  }
  iVar3 = FUN_00604210();
  uVar7 = 0;
  if (*(int *)(*(int *)(iVar3 + 0x208) + 0x2e4) != 0) {
    do {
      uVar2 = FUN_00745a90(uVar7);
      FUN_008093a0(uVar2);
      uVar2 = FUN_00809040(uVar7);
      FUN_008094a0(uVar2);
      uVar2 = FUN_00808fd0(uVar7);
      FUN_00809420(uVar2);
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(uint *)(*(int *)(iVar3 + 0x208) + 0x2e4));
  }
  *(undefined2 *)(param_1 + 0x122) = *(undefined2 *)(*(int *)(iVar3 + 0x208) + 0x362);
  *(undefined2 *)(param_1 + 0x120) = *(undefined2 *)(*(int *)(iVar3 + 0x208) + 0x360);
  if (*(char *)(param_1 + 0x126) != '\0') {
    iVar5 = *(int *)(iVar3 + 0x208);
    local_10 = 0;
    if (*(int *)(iVar5 + 0x334) != 0) {
      do {
        local_18 = *(uint *)(iVar5 + 0x330);
        if (*(int *)(iVar5 + 0x334) + local_18 < local_18) {
          FUN_004dd294();
        }
        local_18 = local_18 + local_10;
        if ((*(int *)(iVar5 + 0x334) + *(uint *)(iVar5 + 0x330) < local_18) ||
           (local_18 < *(uint *)(iVar5 + 0x330))) {
          FUN_004dd294();
        }
        local_14 = local_18 & 3;
        uVar7 = local_18 >> 2;
        bVar9 = (uint)(*(int *)(iVar5 + 0x330) + *(int *)(iVar5 + 0x334)) <= local_18;
        local_18 = uVar7;
        if (bVar9) {
          FUN_004dd294();
        }
        if (*(uint *)(iVar5 + 0x32c) <= local_18) {
          local_18 = local_18 - *(uint *)(iVar5 + 0x32c);
        }
        FUN_008093a0(*(int *)(*(int *)(iVar5 + 0x328) + local_18 * 4) + local_14 * 4);
        iVar5 = *(int *)(iVar3 + 0x208);
        local_18 = *(uint *)(iVar5 + 0x344);
        if (*(int *)(iVar5 + 0x348) + local_18 < local_18) {
          FUN_004dd294();
        }
        local_18 = local_18 + local_10;
        if ((*(int *)(iVar5 + 0x348) + *(uint *)(iVar5 + 0x344) < local_18) ||
           (local_18 < *(uint *)(iVar5 + 0x344))) {
          FUN_004dd294();
        }
        local_14 = local_18 & 7;
        uVar7 = local_18 >> 3;
        bVar9 = (uint)(*(int *)(iVar5 + 0x348) + *(int *)(iVar5 + 0x344)) <= local_18;
        local_18 = uVar7;
        if (bVar9) {
          FUN_004dd294();
        }
        if (*(uint *)(iVar5 + 0x340) <= local_18) {
          local_18 = local_18 - *(uint *)(iVar5 + 0x340);
        }
        FUN_008094a0(*(int *)(*(int *)(iVar5 + 0x33c) + local_18 * 4) + local_14 * 2);
        iVar5 = *(int *)(iVar3 + 0x208);
        local_18 = *(uint *)(iVar5 + 0x358);
        if (*(int *)(iVar5 + 0x35c) + local_18 < local_18) {
          FUN_004dd294();
        }
        local_18 = local_18 + local_10;
        if ((*(int *)(iVar5 + 0x35c) + *(uint *)(iVar5 + 0x358) < local_18) ||
           (local_18 < *(uint *)(iVar5 + 0x358))) {
          FUN_004dd294();
        }
        local_14 = local_18 & 0xf;
        uVar7 = local_18 >> 4;
        bVar9 = (uint)(*(int *)(iVar5 + 0x35c) + *(int *)(iVar5 + 0x358)) <= local_18;
        local_18 = uVar7;
        if (bVar9) {
          FUN_004dd294();
        }
        if (*(uint *)(iVar5 + 0x354) <= local_18) {
          local_18 = local_18 - *(uint *)(iVar5 + 0x354);
        }
        FUN_00809420(*(int *)(*(int *)(iVar5 + 0x350) + local_18 * 4) + local_14);
        iVar5 = *(int *)(iVar3 + 0x208);
        local_10 = local_10 + 1;
      } while (local_10 < *(uint *)(iVar5 + 0x334));
    }
    *(undefined2 *)(param_1 + 0x124) = *(undefined2 *)(*(int *)(iVar3 + 0x208) + 0x364);
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar13 = 0;
    pTVar12 = &CText::RTTI_Type_Descriptor;
    pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar10 = 0;
    uVar2 = FUN_009c0700(0x406);
    piVar4 = (int *)___RTDynamicCast(uVar2,uVar10,pTVar11,pTVar12,uVar13);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\ElfLotteryListWnd.cpp",0x406);
    }
    else {
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(*(ushort *)(param_1 + 0x120) + 0x26bc);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        iVar3 = iVar3 + 4;
      }
      else {
        iVar3 = *(int *)(iVar3 + 4);
      }
      (**(code **)(*piVar4 + 0x48))(iVar3,DAT_00d44290,1);
    }
  }
  local_18 = 0;
  do {
    iVar3 = local_18 * 100;
    local_14 = 0;
    do {
      iVar5 = iVar3 + 0x835 + local_14;
      if (*(int *)(param_1 + 4) != 0) {
        uVar13 = 0;
        pTVar12 = &CSlot::RTTI_Type_Descriptor;
        pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar10 = 0;
        uVar2 = FUN_009c0700(iVar5);
        local_10 = ___RTDynamicCast(uVar2,uVar10,pTVar11,pTVar12,uVar13);
        if (local_10 == 0) {
          FUN_009bfc70("..\\ElfLotteryListWnd.cpp",iVar5);
        }
        else {
          uVar7 = local_14 + local_18 * 8 + local_1c;
          local_c = uVar7;
          if (local_5 == '\0') {
            if ((uVar7 < *(uint *)(param_1 + 0xb8)) && (uVar7 < *(uint *)(param_1 + 0xcc))) {
              uVar7 = *(uint *)(param_1 + 0xb4);
              if (*(int *)(param_1 + 0xb8) + uVar7 < uVar7) {
                FUN_004dd294();
              }
              uVar7 = uVar7 + local_c;
              if ((*(int *)(param_1 + 0xb8) + *(uint *)(param_1 + 0xb4) < uVar7) ||
                 (uVar7 < *(uint *)(param_1 + 0xb4))) {
                FUN_004dd294();
              }
              uVar8 = uVar7 >> 2;
              if ((uint)(*(int *)(param_1 + 0xb4) + *(int *)(param_1 + 0xb8)) <= uVar7) {
                FUN_004dd294();
              }
              if (*(uint *)(param_1 + 0xb0) <= uVar8) {
                uVar8 = uVar8 - *(uint *)(param_1 + 0xb0);
              }
              if (*(int *)(*(int *)(*(int *)(param_1 + 0xac) + uVar8 * 4) + (uVar7 & 3) * 4) != 0) {
                uVar7 = *(uint *)(param_1 + 200);
                if (*(int *)(param_1 + 0xcc) + uVar7 < uVar7) {
                  FUN_004dd294();
                }
                uVar7 = uVar7 + local_c;
                if ((*(int *)(param_1 + 0xcc) + *(uint *)(param_1 + 200) < uVar7) ||
                   (uVar7 < *(uint *)(param_1 + 200))) {
                  FUN_004dd294();
                }
                uVar8 = uVar7 >> 3;
                if ((uint)(*(int *)(param_1 + 0xcc) + *(int *)(param_1 + 200)) <= uVar7) {
                  FUN_004dd294();
                }
                if (*(uint *)(param_1 + 0xc4) <= uVar8) {
                  uVar8 = uVar8 - *(uint *)(param_1 + 0xc4);
                }
                if (*(short *)(*(int *)(*(int *)(param_1 + 0xc0) + uVar8 * 4) + (uVar7 & 7) * 2) !=
                    0) {
                  uVar7 = *(uint *)(param_1 + 0xb4);
                  if (*(int *)(param_1 + 0xb8) + uVar7 < uVar7) {
                    FUN_004dd294();
                  }
                  uVar7 = uVar7 + local_c;
                  if ((*(int *)(param_1 + 0xb8) + *(uint *)(param_1 + 0xb4) < uVar7) ||
                     (uVar7 < *(uint *)(param_1 + 0xb4))) {
                    FUN_004dd294();
                  }
                  uVar8 = uVar7 >> 2;
                  if ((uint)(*(int *)(param_1 + 0xb8) + *(int *)(param_1 + 0xb4)) <= uVar7) {
                    FUN_004dd294();
                  }
                  if (*(uint *)(param_1 + 0xb0) <= uVar8) {
                    uVar8 = uVar8 - *(uint *)(param_1 + 0xb0);
                  }
                  FUN_006d40c0(local_10,*(undefined4 *)
                                         (*(int *)(*(int *)(param_1 + 0xac) + uVar8 * 4) +
                                         (uVar7 & 3) * 4));
                  uVar7 = *(uint *)(param_1 + 200);
                  if (*(int *)(param_1 + 0xcc) + uVar7 < uVar7) {
                    FUN_004dd294();
                  }
                  uVar7 = uVar7 + local_c;
                  if ((*(int *)(param_1 + 0xcc) + *(uint *)(param_1 + 200) < uVar7) ||
                     (uVar7 < *(uint *)(param_1 + 200))) {
                    FUN_004dd294();
                  }
                  uVar8 = uVar7 >> 3;
                  if ((uint)(*(int *)(param_1 + 0xcc) + *(int *)(param_1 + 200)) <= uVar7) {
                    FUN_004dd294();
                  }
                  if (*(uint *)(param_1 + 0xc4) <= uVar8) {
                    uVar8 = uVar8 - *(uint *)(param_1 + 0xc4);
                  }
                  FUN_009c39f0(*(undefined2 *)
                                (*(int *)(*(int *)(param_1 + 0xc0) + uVar8 * 4) + (uVar7 & 7) * 2),
                               0xffffff,0);
                  piVar4 = DAT_00d7c4e4;
                  uVar7 = *(uint *)(param_1 + 0xb4);
                  if (*(int *)(param_1 + 0xb8) + uVar7 < uVar7) {
                    FUN_004dd294();
                  }
                  uVar7 = uVar7 + local_c;
                  if ((*(int *)(param_1 + 0xb8) + *(uint *)(param_1 + 0xb4) < uVar7) ||
                     (uVar7 < *(uint *)(param_1 + 0xb4))) {
                    FUN_004dd294();
                  }
                  uVar8 = uVar7 >> 2;
                  if ((uint)(*(int *)(param_1 + 0xb8) + *(int *)(param_1 + 0xb4)) <= uVar7) {
                    FUN_004dd294();
                  }
                  if (*(uint *)(param_1 + 0xb0) <= uVar8) {
                    uVar8 = uVar8 - *(uint *)(param_1 + 0xb0);
                  }
                  iVar5 = (**(code **)(*piVar4 + 0x18))
                                    (*(undefined4 *)
                                      (*(int *)(*(int *)(param_1 + 0xac) + uVar8 * 4) +
                                      (uVar7 & 3) * 4));
                  goto joined_r0x00808e09;
                }
              }
            }
          }
          else if ((uVar7 < *(uint *)(param_1 + 0xf4)) && (uVar7 < *(uint *)(param_1 + 0x108))) {
            uVar8 = *(uint *)(param_1 + 0xf0);
            if (*(int *)(param_1 + 0xf4) + uVar8 < uVar8) {
              FUN_004dd294();
            }
            uVar8 = uVar8 + uVar7;
            if ((*(int *)(param_1 + 0xf4) + *(uint *)(param_1 + 0xf0) < uVar8) ||
               (uVar8 < *(uint *)(param_1 + 0xf0))) {
              FUN_004dd294();
            }
            uVar7 = uVar8 >> 2;
            if ((uint)(*(int *)(param_1 + 0xf4) + *(int *)(param_1 + 0xf0)) <= uVar8) {
              FUN_004dd294();
            }
            if (*(uint *)(param_1 + 0xec) <= uVar7) {
              uVar7 = uVar7 - *(uint *)(param_1 + 0xec);
            }
            if (*(int *)(*(int *)(*(int *)(param_1 + 0xe8) + uVar7 * 4) + (uVar8 & 3) * 4) != 0) {
              uVar7 = *(uint *)(param_1 + 0x104);
              if (*(int *)(param_1 + 0x108) + uVar7 < uVar7) {
                FUN_004dd294();
              }
              uVar7 = uVar7 + local_c;
              if ((*(int *)(param_1 + 0x108) + *(uint *)(param_1 + 0x104) < uVar7) ||
                 (uVar7 < *(uint *)(param_1 + 0x104))) {
                FUN_004dd294();
              }
              uVar8 = uVar7 >> 3;
              if ((uint)(*(int *)(param_1 + 0x108) + *(int *)(param_1 + 0x104)) <= uVar7) {
                FUN_004dd294();
              }
              if (*(uint *)(param_1 + 0x100) <= uVar8) {
                uVar8 = uVar8 - *(uint *)(param_1 + 0x100);
              }
              if (*(short *)(*(int *)(*(int *)(param_1 + 0xfc) + uVar8 * 4) + (uVar7 & 7) * 2) != 0)
              {
                uVar7 = *(uint *)(param_1 + 0xf0);
                if (*(int *)(param_1 + 0xf4) + uVar7 < uVar7) {
                  FUN_004dd294();
                }
                uVar7 = uVar7 + local_c;
                if ((*(int *)(param_1 + 0xf4) + *(uint *)(param_1 + 0xf0) < uVar7) ||
                   (uVar7 < *(uint *)(param_1 + 0xf0))) {
                  FUN_004dd294();
                }
                uVar8 = uVar7 >> 2;
                if ((uint)(*(int *)(param_1 + 0xf4) + *(int *)(param_1 + 0xf0)) <= uVar7) {
                  FUN_004dd294();
                }
                if (*(uint *)(param_1 + 0xec) <= uVar8) {
                  uVar8 = uVar8 - *(uint *)(param_1 + 0xec);
                }
                FUN_006d40c0(local_10,*(undefined4 *)
                                       (*(int *)(*(int *)(param_1 + 0xe8) + uVar8 * 4) +
                                       (uVar7 & 3) * 4));
                uVar7 = *(uint *)(param_1 + 0x104);
                if (*(int *)(param_1 + 0x108) + uVar7 < uVar7) {
                  FUN_004dd294();
                }
                uVar7 = uVar7 + local_c;
                if ((*(int *)(param_1 + 0x108) + *(uint *)(param_1 + 0x104) < uVar7) ||
                   (uVar7 < *(uint *)(param_1 + 0x104))) {
                  FUN_004dd294();
                }
                uVar8 = uVar7 >> 3;
                if ((uint)(*(int *)(param_1 + 0x108) + *(int *)(param_1 + 0x104)) <= uVar7) {
                  FUN_004dd294();
                }
                if (*(uint *)(param_1 + 0x100) <= uVar8) {
                  uVar8 = uVar8 - *(uint *)(param_1 + 0x100);
                }
                FUN_009c39f0(*(undefined2 *)
                              (*(int *)(*(int *)(param_1 + 0xfc) + uVar8 * 4) + (uVar7 & 7) * 2),
                             0xffffff,0);
                piVar4 = DAT_00d7c4e4;
                uVar7 = *(uint *)(param_1 + 0xf0);
                if (*(int *)(param_1 + 0xf4) + uVar7 < uVar7) {
                  FUN_004dd294();
                }
                uVar7 = uVar7 + local_c;
                if ((*(int *)(param_1 + 0xf4) + *(uint *)(param_1 + 0xf0) < uVar7) ||
                   (uVar7 < *(uint *)(param_1 + 0xf0))) {
                  FUN_004dd294();
                }
                uVar8 = uVar7 >> 2;
                if ((uint)(*(int *)(param_1 + 0xf4) + *(int *)(param_1 + 0xf0)) <= uVar7) {
                  FUN_004dd294();
                }
                if (*(uint *)(param_1 + 0xec) <= uVar8) {
                  uVar8 = uVar8 - *(uint *)(param_1 + 0xec);
                }
                iVar5 = (**(code **)(*piVar4 + 0x18))
                                  (*(undefined4 *)
                                    (*(int *)(*(int *)(param_1 + 0xe8) + uVar8 * 4) +
                                    (uVar7 & 3) * 4));
joined_r0x00808e09:
                if (iVar5 != 0) {
                  pcVar6 = (char *)FUN_00808fd0(local_c);
                  if (*pcVar6 == '\0') {
                    FUN_009c3310(0);
                  }
                  else {
                    FUN_009c3310(1);
                  }
                }
                goto LAB_00808e49;
              }
            }
          }
          uVar7 = local_10;
          FUN_009c3310(0);
          FUN_006d1940(uVar7);
        }
      }
LAB_00808e49:
      local_14 = local_14 + 1;
    } while (local_14 < 8);
    local_18 = local_18 + 1;
    if (4 < local_18) {
      return;
    }
  } while( true );
}



// --- FUN_00808e80 @ 00808e80 (331 bytes) ---

undefined4 __thiscall FUN_00808e80(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *param_2;
  if (iVar1 < 0x3ea) {
    if (iVar1 == 0x3e9) {
      cVar2 = FUN_009bf150();
      if (cVar2 != '\0') {
        local_c = 0x3ea;
        local_8 = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x5f,&local_c);
        return 1;
      }
      (**(code **)(*param_1 + 0x5c))(1);
      if (*(char *)((int)param_1 + 0x126) == '\0') {
        param_2 = (int *)0x0;
        cVar2 = FUN_006e3de0(&param_2,0xbf4,"..\\ElfLotteryListWnd.cpp");
        if (cVar2 != '\0') {
          (**(code **)(*param_2 + 0x38))(0);
        }
        param_2 = (int *)0x0;
        cVar2 = FUN_00728740(&param_2,300,"..\\ElfLotteryListWnd.cpp");
        if (cVar2 != '\0') {
          (**(code **)(*param_2 + 0x38))(0);
        }
      }
      FUN_00807b10();
      return 1;
    }
    if (iVar1 == 0x124) {
      *(short *)(param_1 + 0x29) = (short)param_2[1];
      cVar2 = FUN_009bf150();
      if (cVar2 != '\0') {
        FUN_00807b10();
        return 1;
      }
    }
    else if (iVar1 == 0x125) {
      FUN_00808400(param_2[1]);
      return 1;
    }
  }
  else if (iVar1 == 0x3ea) {
    (**(code **)(*param_1 + 0x5c))(0);
  }
  else if (iVar1 == 0x3ec) {
    FUN_00808400(0);
    return 1;
  }
  return 1;
}



