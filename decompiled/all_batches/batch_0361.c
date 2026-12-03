// === GrandFantasia.exe FULL DECOMPILE batch_0361.c (funcs 14401..14440 / 52225) ===

// --- FUN_007746f0 @ 007746f0 (203 bytes) ---

void __fastcall FUN_007746f0(int param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = FUN_0060aa80();
  switch(*(undefined4 *)(param_1 + 0xd8)) {
  case 0x10e:
    iVar1 = *(int *)(iVar1 + 0xb4);
    break;
  case 0x10f:
    iVar1 = *(int *)(iVar1 + 0xb8);
    break;
  case 0x110:
    iVar1 = *(int *)(iVar1 + 0xa8);
    break;
  case 0x111:
    iVar1 = *(int *)(iVar1 + 0xac);
    break;
  case 0x112:
    iVar1 = *(int *)(iVar1 + 0xb0);
    break;
  default:
    iVar1 = 1;
  }
  if (*(int *)(param_1 + 0x10c) != iVar1) {
    local_14 = 0x3f800000;
    *(int *)(param_1 + 0x10c) = iVar1;
    local_10 = 0x3f800000;
    local_c = 0x3f800000;
    local_8 = 0x3f800000;
    (**(code **)(**(int **)(param_1 + 0xb0) + 0x20))(&local_14);
    (**(code **)(**(int **)(param_1 + 0xb4) + 0x20))(&local_14);
    (**(code **)(**(int **)(param_1 + 0xa8) + 0x20))(&local_14);
    (**(code **)(**(int **)(param_1 + 0xa4) + 0x20))(&local_14);
    (**(code **)(**(int **)(param_1 + 0xac) + 0x20))(&local_14);
  }
  return;
}



// --- FUN_007747f0 @ 007747f0 (169 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_007747f0(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 *local_8;
  
  if ((*(char *)(param_1 + 0xfc) != '\0') &&
     (uVar1 = *(int *)(param_1 + 0xd8) - 0x10e, iVar2 = FUN_0060aa80(),
     *(char *)(iVar2 + 0x251 + (((int)uVar1 < 0) - 1 & uVar1)) != '\0')) {
    if (*(float *)(param_1 + 0x114) < _DAT_00d7136c ==
        (NAN(*(float *)(param_1 + 0x114)) || NAN(_DAT_00d7136c))) {
      return;
    }
    local_10 = 2;
    local_c = 0x4395;
    local_8 = &DAT_00c4f132;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_10);
    *(float *)(param_1 + 0x114) = _DAT_00d7136c + _DAT_00c92eb4;
    return;
  }
  FUN_009bf650(param_2,param_3,1);
  return;
}



// --- FUN_007748a0 @ 007748a0 (48 bytes) ---

void __thiscall FUN_007748a0(int param_1,undefined4 param_2)

{
  if ((*(int *)(param_1 + 0xd8) != 0x110) && (*(int *)(param_1 + 0xd8) != 0x111)) {
    FUN_00604210();
    return;
  }
  FUN_006041d0(param_2);
  return;
}



// --- FUN_007748d0 @ 007748d0 (90 bytes) ---

int __fastcall FUN_007748d0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xbc);
  if ((iVar1 != 0) && (*(int *)(param_1 + 0xc0) - iVar1 >> 2 != 0)) {
    if ((iVar1 == 0) || (*(int *)(param_1 + 0xc0) - iVar1 >> 2 == 0)) {
      FUN_004dd294();
    }
    if (**(int **)(param_1 + 0xbc) != 0) {
      iVar1 = *(int *)(**(int **)(param_1 + 0xbc) + 8);
      return *(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0xc);
    }
  }
  return 0x10;
}



// --- FUN_00774930 @ 00774930 (237 bytes) ---

void __fastcall FUN_00774930(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  
  for (uVar4 = 0;
      (*(int *)(param_1 + 0xbc) != 0 &&
      (uVar4 < (uint)(*(int *)(param_1 + 0xc0) - *(int *)(param_1 + 0xbc) >> 2))); uVar4 = uVar4 + 1
      ) {
    if (*(int *)(param_1 + 4) != 0) {
      uVar8 = 0;
      pTVar7 = &CSlot::RTTI_Type_Descriptor;
      pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar5 = 0;
      uVar2 = FUN_009c0700(uVar4 + 1000);
      piVar3 = (int *)___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
      if (piVar3 == (int *)0x0) {
        FUN_009bfc70("..\\EnchantListWnd.cpp",uVar4 + 1000);
      }
      else {
        if (*(int *)(param_1 + 0xd8) == 0x112) {
          if ((*(int *)(param_1 + 0xcc) == 0) ||
             ((uint)(*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc) >> 2) <= uVar4)) {
            FUN_004dd294();
          }
          piVar1 = *(int **)(*(int *)(param_1 + 0xcc) + uVar4 * 4);
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
          }
        }
        (**(code **)(*piVar3 + 0x38))(0);
        piVar3[7] = 0;
      }
    }
  }
  return;
}



// --- FUN_00774a20 @ 00774a20 (51 bytes) ---

void __fastcall FUN_00774a20(int *param_1)

{
  param_1[0x40] = 0;
  param_1[0x45] = 0;
  param_1[0x43] = 0;
  param_1[0x46] = 0;
  FUN_00774930();
  (**(code **)(*param_1 + 0x5c))(0);
  return;
}



// --- FUN_00774a60 @ 00774a60 (66 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00774a60(int *param_1)

{
  undefined1 uVar1;
  
  uVar1 = FUN_009bf140();
  *(undefined1 *)(param_1 + 0x41) = uVar1;
  param_1[0x40] = _DAT_00d7136c;
  param_1[0x45] = 0;
  param_1[0x46] = _DAT_00d7136c;
  FUN_00774930();
  (**(code **)(*param_1 + 0x5c))(1);
  return;
}



// --- FUN_00774ab0 @ 00774ab0 (697 bytes) ---

void __fastcall FUN_00774ab0(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int *local_14;
  uint local_10;
  int *local_c;
  int *local_8;
  
  iVar6 = *(int *)(param_1 + 0xbc);
  if ((iVar6 != 0) && (*(int *)(param_1 + 0xc0) - iVar6 >> 2 != 0)) {
    if ((iVar6 == 0) || (*(int *)(param_1 + 0xc0) - iVar6 >> 2 == 0)) {
      FUN_004dd294();
    }
    if (**(int **)(param_1 + 0xbc) != 0) {
      local_c = (int *)(*(int *)(**(int **)(param_1 + 0xbc) + 8) + 0xc);
      if (((*(int *)(param_1 + 0xd8) == 0x112) && (*(int *)(param_1 + 0xcc) != 0)) &&
         (*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc) >> 2 != 0)) {
        piVar1 = (int *)FUN_009d5630(0);
        piVar1 = (int *)*piVar1;
        if (piVar1 != (int *)0x0) {
          if (*(int *)(param_1 + 0x108) == 0) {
            iVar6 = 0;
            iVar2 = FUN_007748d0();
            iVar2 = iVar2 + 5;
          }
          else {
            local_10 = FUN_007748d0();
            iVar6 = FUN_004dcc30();
            iVar2 = FUN_007748d0();
            iVar2 = (iVar2 + -10) / 2;
          }
          local_18 = *local_c + iVar6;
          local_14 = (int *)(local_c[1] + iVar2);
          (**(code **)(*piVar1 + 0x10))(&local_18);
        }
      }
      uVar5 = 1;
      while( true ) {
        iVar6 = *(int *)(param_1 + 0xbc);
        if (iVar6 == 0) {
          uVar3 = 0;
        }
        else {
          uVar3 = *(int *)(param_1 + 0xc0) - iVar6 >> 2;
        }
        if (uVar5 == uVar3) break;
        uVar3 = uVar5 / *(uint *)(param_1 + 0x11c);
        local_10 = uVar5;
        local_8 = (int *)uVar3;
        if ((iVar6 == 0) || ((uint)(*(int *)(param_1 + 0xc0) - iVar6 >> 2) <= uVar5)) {
          FUN_004dd294();
        }
        local_14 = *(int **)(*(int *)(param_1 + 0xbc) + uVar5 * 4);
        if (*(int *)(param_1 + 0x108) == 0) {
          iVar6 = FUN_007748d0();
          iVar6 = iVar6 * (uVar5 % *(uint *)(param_1 + 0x11c));
          if (*(int *)(param_1 + 0xd8) == 0x112) {
            iVar2 = FUN_007748d0();
            local_1c = (iVar2 + 0x10) * (int)local_8;
          }
          else {
            local_1c = FUN_007748d0();
            local_1c = local_1c * (int)local_8;
          }
        }
        else {
          if (*(int *)(param_1 + 0xd8) == 0x112) {
            iVar6 = FUN_007748d0();
            iVar6 = iVar6 + 0x10;
          }
          else {
            iVar6 = FUN_007748d0();
          }
          iVar6 = -(iVar6 * uVar3);
          local_1c = FUN_007748d0();
          local_1c = local_1c * (uVar5 % *(uint *)(param_1 + 0x11c));
        }
        piVar1 = local_14;
        local_20 = *local_c + iVar6;
        local_1c = local_c[1] + local_1c;
        (**(code **)(*local_14 + 0x10))(&local_20);
        if (((*(int *)(param_1 + 0xd8) == 0x112) && (iVar6 = *(int *)(param_1 + 0xcc), iVar6 != 0))
           && (uVar5 < (uint)(*(int *)(param_1 + 0xd0) - iVar6 >> 2))) {
          if ((iVar6 == 0) || ((uint)(*(int *)(param_1 + 0xd0) - iVar6 >> 2) <= uVar5)) {
            FUN_004dd294();
          }
          local_8 = *(int **)(*(int *)(param_1 + 0xcc) + uVar5 * 4);
          if (local_8 != (int *)0x0) {
            iVar6 = piVar1[2];
            if (*(int *)(param_1 + 0x108) == 0) {
              iVar2 = 0;
              local_24 = FUN_007748d0();
              local_24 = local_24 + 5;
            }
            else {
              local_14 = (int *)FUN_007748d0();
              iVar2 = FUN_004dcc30();
              iVar4 = FUN_007748d0();
              local_24 = (iVar4 + -10) / 2;
            }
            local_24 = *(int *)(iVar6 + 0x10) + local_24;
            local_28 = *(int *)(iVar6 + 0xc) + iVar2;
            (**(code **)(*local_8 + 0x10))(&local_28);
            uVar5 = local_10;
          }
        }
        uVar5 = uVar5 + 1;
      }
    }
  }
  return;
}



// --- FUN_00774d70 @ 00774d70 (494 bytes) ---

undefined4 __thiscall FUN_00774d70(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 *local_8;
  
  iVar3 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (iVar3 == 0x4e21) {
    uVar4 = *(int *)(param_1 + 0xd8) - 0x10e;
    iVar3 = FUN_0060aa80();
    if (*(char *)(iVar3 + 0x251 + (((int)uVar4 < 0) - 1 & uVar4)) != '\0') {
      local_10 = 2;
      local_c = 0x4395;
      local_8 = &DAT_00c4f132;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_10);
      return 1;
    }
    if (*(int *)(param_1 + 0x108) == 0) {
      *(undefined4 *)(param_1 + 0x108) = 1;
      FUN_00774ab0();
      return 1;
    }
    *(undefined4 *)(param_1 + 0x108) = 0;
    FUN_00774ab0();
    return 1;
  }
  if (iVar3 != 0x4e22) {
    if (iVar3 != 0x4e23) {
      return 1;
    }
    piVar1 = (int *)FUN_0060aa80();
    iVar3 = *(int *)(*(int *)(param_1 + 0xac) + 0x3c);
    if (iVar3 == 1) {
      uVar4 = *(int *)(param_1 + 0xd8) - 0x10e;
      *(undefined1 *)((((int)uVar4 < 0) - 1 & uVar4) + 0x251 + (int)piVar1) = 1;
      (**(code **)(*piVar1 + 0x10))("client.ini");
      return 1;
    }
    if (iVar3 == 0) {
      uVar4 = *(int *)(param_1 + 0xd8) - 0x10e;
      *(undefined1 *)((((int)uVar4 < 0) - 1 & uVar4) + 0x251 + (int)piVar1) = 0;
    }
    (**(code **)(*piVar1 + 0x10))("client.ini");
    return 1;
  }
  iVar3 = *(int *)(param_1 + 0x10c);
  if (iVar3 == 1) {
    iVar2 = 2;
LAB_00774e4e:
    uVar5 = 0;
  }
  else {
    iVar2 = iVar3 + -2;
    if (iVar2 != 0) {
      if (iVar3 != 3) goto LAB_00774e5b;
      goto LAB_00774e4e;
    }
    iVar2 = 3;
    uVar5 = 1;
  }
  FUN_009c0f00(uVar5);
  iVar3 = iVar2;
LAB_00774e5b:
  piVar1 = (int *)FUN_0060aa80();
  switch(*(undefined4 *)(param_1 + 0xd8)) {
  case 0x10e:
    piVar1[0x2d] = iVar3;
    break;
  case 0x10f:
    piVar1[0x2e] = iVar3;
    break;
  case 0x110:
    piVar1[0x2a] = iVar3;
    break;
  case 0x111:
    piVar1[0x2b] = iVar3;
    break;
  case 0x112:
    piVar1[0x2c] = iVar3;
  }
  FUN_007746f0(0);
  (**(code **)(*piVar1 + 0x10))("client.ini");
  return 1;
}



// --- FUN_00774f80 @ 00774f80 (372 bytes) ---

void __fastcall FUN_00774f80(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  undefined1 local_3c [4];
  uint local_38;
  undefined4 local_28;
  uint local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c062ca;
  local_10 = ExceptionList;
  iVar3 = *(int *)(param_1 + 0xc4);
  bVar8 = -1 < iVar3;
  if (!bVar8) {
    iVar3 = -iVar3;
  }
  ExceptionList = &local_10;
  local_20 = param_1;
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x34))(iVar3);
  local_18 = 0;
  if ((iVar3 != 0) &&
     (cVar2 = FUN_0070b390(&local_18,*(undefined4 *)(param_1 + 0xac),"..\\EnchantListWnd.cpp"),
     cVar2 != '\0')) {
    if (bVar8) {
      uVar4 = *(uint *)(iVar3 + 100);
    }
    else {
      uVar4 = (uint)*(ushort *)(iVar3 + 0xc0);
    }
    if ((uVar4 & 0x10) != 0) {
      iVar3 = 0;
      if (*(int *)(local_18 + 0x70) == 0) {
        local_1c = 0;
      }
      else {
        local_1c = *(int *)(local_18 + 0x74) - *(int *)(local_18 + 0x70) >> 2;
      }
      if (0 < local_1c) {
        do {
          piVar1 = DAT_00d7c4e4;
          iVar5 = FUN_009c6840(local_3c,iVar3);
          local_8 = 0;
          iVar6 = (**(code **)(*piVar1 + 0x38))(0x143);
          if (*(uint *)(iVar6 + 0x18) < 0x10) {
            iVar7 = iVar6 + 4;
          }
          else {
            iVar7 = *(int *)(iVar6 + 4);
          }
          iVar5 = FUN_00535f10(0,*(undefined4 *)(iVar5 + 0x14),iVar7,*(undefined4 *)(iVar6 + 0x14));
          local_11 = iVar5 != 0;
          local_8 = 0xffffffff;
          if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_38);
          }
          local_24 = 0xf;
          local_28 = 0;
          local_38 = local_38 & 0xffffff00;
          if (!(bool)local_11) {
            FUN_009c64c0(iVar3,0xffffffff);
            FUN_009c6500(iVar3,0x646464);
            *(undefined1 *)(local_20 + 200) = 1;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < local_1c);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00775100 @ 00775100 (732 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00775100(int param_1)

{
  float fVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  float local_24;
  int local_20;
  float local_1c;
  int local_18;
  int local_14;
  uint local_10;
  float local_c;
  int local_8;
  
  iVar6 = *(int *)(param_1 + 0xd8);
  if ((iVar6 != 0x110) && (iVar6 != 0x111)) {
    local_24 = _DAT_00d7136c - *(float *)(param_1 + 0x118);
    local_20 = (-(uint)(iVar6 != 0x112) & 0x14) + 0x1e;
    local_c = 1.0;
    local_8 = param_1;
    local_18 = FUN_00604210();
    uVar8 = 0;
    while( true ) {
      iVar6 = *(int *)(param_1 + 0xbc);
      if (iVar6 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(int *)(param_1 + 0xc0) - iVar6 >> 2;
      }
      if (uVar8 == uVar3) break;
      local_10 = uVar8;
      if ((iVar6 == 0) || ((uint)(*(int *)(param_1 + 0xc0) - iVar6 >> 2) <= uVar8)) {
        FUN_004dd294();
      }
      iVar6 = local_18;
      local_14 = *(int *)(*(int *)(param_1 + 0xbc) + uVar8 * 4);
      if ((local_14 != 0) && (*(int *)(local_14 + 0x1c) != 0)) {
        iVar7 = local_18 + 0x1ac;
        local_1c = 0.0;
        FUN_00682420(&local_34,&local_1c);
        iVar5 = local_34;
        iVar6 = *(int *)(iVar6 + 0x1b0);
        if ((local_34 == 0) || (local_34 != iVar7)) {
          FUN_004dd294();
        }
        iVar7 = local_30;
        param_1 = local_8;
        if (local_30 != iVar6) {
          local_1c = *(float *)(local_14 + 0x1c);
          if (iVar5 == 0) {
            FUN_004dd294();
          }
          if (iVar7 == *(int *)(iVar5 + 4)) {
            FUN_004dd294();
          }
          FUN_00682420(&local_2c,&local_1c);
          if (iVar7 == *(int *)(iVar5 + 4)) {
            FUN_004dd294();
          }
          iVar5 = local_2c;
          iVar6 = *(int *)(iVar7 + 0x14);
          if ((local_2c == 0) || (local_2c != iVar7 + 0x10)) {
            FUN_004dd294();
          }
          iVar7 = local_28;
          param_1 = local_8;
          if (local_28 != iVar6) {
            if (iVar5 == 0) {
              FUN_004dd294();
            }
            if (iVar7 == *(int *)(iVar5 + 4)) {
              FUN_004dd294();
            }
            iVar6 = *(int *)(iVar7 + 0x10);
            if (((iVar6 <= local_20) && (0 < iVar6)) &&
               (cVar2 = FUN_009c24a0(&local_c), cVar2 != '\0')) {
              local_c = local_c - ((1.0 - local_c) + _DAT_00c8bdb4) * _DAT_00c9aee8;
              if (local_c <= 0.0) {
                local_c = 1.0;
              }
              FUN_009c1a30(local_c);
            }
            param_1 = local_8;
            if (*(int *)(local_8 + 0xd8) == 0x112) {
              piVar4 = (int *)FUN_009d5630(local_10);
              piVar4 = (int *)*piVar4;
              param_1 = local_8;
              if (piVar4 != (int *)0x0) {
                if (iVar6 < 0x1f) {
                  iVar5 = FUN_0087bd80();
                  if (NAN(*(float *)(iVar5 + 0xc)) == (*(float *)(iVar5 + 0xc) == 0.0)) {
                    iVar6 = FUN_0087bd80();
                    *(float *)(iVar6 + 0xc) = *(float *)(iVar6 + 0xc) - local_24;
                    iVar6 = FUN_0087bd80();
                    if (*(float *)(iVar6 + 0xc) < 0.0) {
                      iVar6 = FUN_0087bd80();
                      fVar1 = 0.0;
                      goto LAB_00775385;
                    }
                  }
                  else {
                    local_1c = (float)(iVar6 / 10);
                    iVar6 = FUN_0087bd80();
                    fVar1 = local_1c;
LAB_00775385:
                    *(float *)(iVar6 + 0xc) = fVar1;
                  }
                  iVar5 = *piVar4;
                  iVar6 = FUN_0087bd80(DAT_00d44290,1);
                  FUN_004fea80(&DAT_00c8d644,(double)*(float *)(iVar6 + 0xc));
                }
                else {
                  iVar5 = *piVar4;
                  FUN_004fea80(&DAT_00c89c54,iVar6 / 10,DAT_00d44290,1);
                }
                (**(code **)(iVar5 + 0x48))();
                param_1 = local_8;
              }
            }
          }
        }
      }
      uVar8 = local_10 + 1;
    }
    *(float *)(param_1 + 0x118) = _DAT_00d7136c;
  }
  return;
}



// --- FUN_007753e0 @ 007753e0 (38 bytes) ---

void FUN_007753e0(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_009bf150();
  if (cVar1 != '\0') {
    FUN_00775100();
    FUN_00774530(param_1);
  }
  return;
}



// --- FUN_00775410 @ 00775410 (436 bytes) ---

void __fastcall FUN_00775410(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int local_2c [3];
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  switch(param_1[0x36]) {
  case 0x10e:
    piVar5 = (int *)FUN_006bc060(6);
    if (piVar5 != (int *)0x0) {
      iVar2 = (**(code **)(*piVar5 + 0x20))();
      iVar6 = *(int *)(iVar2 + 8);
      iVar2 = *(int *)(iVar2 + 4);
      iVar3 = FUN_007748d0();
      iVar4 = FUN_007748d0();
      local_c = iVar6 - (uint)(iVar4 * param_1[0x47] * 2) / 3;
      local_8 = iVar2 + iVar3 * -7;
      (**(code **)(*param_1 + 0x1c))(&local_c,0);
      return;
    }
    break;
  case 0x10f:
    piVar5 = (int *)FUN_006bc060(6);
    if (piVar5 != (int *)0x0) {
      iVar2 = (**(code **)(*piVar5 + 0x20))();
      iVar6 = *(int *)(iVar2 + 8);
      iVar2 = *(int *)(iVar2 + 4);
      iVar3 = FUN_007748d0();
      iVar4 = FUN_007748d0();
      local_14 = iVar6 - (uint)(iVar4 * param_1[0x47] * 2) / 3;
      local_10 = iVar2 + iVar3 * -3;
      (**(code **)(*param_1 + 0x1c))(&local_14,0);
      return;
    }
    break;
  case 0x110:
    piVar5 = (int *)FUN_006bc060(8);
    if (piVar5 != (int *)0x0) {
      iVar6 = (**(code **)(*piVar5 + 0x20))();
      local_1c = *(undefined4 *)(iVar6 + 8);
      local_18 = 0;
      (**(code **)(*param_1 + 0x1c))(&local_1c,0);
      return;
    }
    break;
  case 0x111:
    piVar5 = (int *)FUN_006bc060(8);
    if (piVar5 != (int *)0x0) {
      iVar6 = (**(code **)(*piVar5 + 0x20))();
      uVar1 = *(undefined4 *)(iVar6 + 8);
      local_20 = FUN_007748d0();
      local_20 = local_20 * 4;
      local_2c[2] = uVar1;
      (**(code **)(*param_1 + 0x1c))(local_2c + 2,0);
      return;
    }
    break;
  case 0x112:
    piVar5 = (int *)FUN_006bc060(1);
    if (piVar5 != (int *)0x0) {
      iVar6 = (**(code **)(*piVar5 + 0x20))();
      local_2c[0] = *(int *)(iVar6 + 8) + -0x68;
      local_2c[1] = 0;
      (**(code **)(*param_1 + 0x1c))(local_2c,0);
    }
  }
  return;
}



// --- FUN_007755e0 @ 007755e0 (502 bytes) ---

void __thiscall FUN_007755e0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 ***pppuVar5;
  int iVar6;
  char *pcVar7;
  undefined1 local_50 [4];
  undefined4 local_4c;
  uint local_38;
  undefined4 **local_30 [5];
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c062ef;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x143);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    iVar6 = iVar2 + 4;
  }
  else {
    iVar6 = *(int *)(iVar2 + 4);
  }
  iVar2 = FUN_00535f10(0,*(undefined4 *)(param_2 + 0x14),iVar6,*(undefined4 *)(iVar2 + 0x14));
  if (iVar2 == 0) {
    if (*(char *)(param_1 + 200) != '\0') {
      *(undefined1 *)(param_1 + 0xb0) = 0;
      ExceptionList = local_10;
      return;
    }
    if (DAT_00d76f18 != (int *)0x0) {
      (**(code **)(*DAT_00d76f18 + 0xa4))();
    }
    piVar3 = (int *)FUN_00401370(0xd8);
    local_8 = 0;
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      iVar2 = *(int *)(param_1 + 0xc4);
      FUN_009ce420();
      *piVar3 = (int)CCancelEnchantDlg::vftable;
      piVar3[0x34] = iVar2;
      DAT_00d76f18 = piVar3;
    }
    local_8 = 0xffffffff;
    if (piVar3 != (int *)0x0) {
      FUN_00409840(&DAT_00c455b4);
      local_8 = 1;
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x143);
      if (*(uint *)(iVar2 + 0x18) < 0x10) {
        pcVar7 = (char *)(iVar2 + 4);
      }
      else {
        pcVar7 = *(char **)(iVar2 + 4);
      }
      pcVar4 = pcVar7;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      FUN_00404210(pcVar7,(int)pcVar4 - (int)(pcVar7 + 1));
      local_18 = 0;
      local_14 = 0;
      pppuVar5 = (undefined4 ***)local_30[0];
      if (local_1c < 0x10) {
        pppuVar5 = local_30;
      }
      FUN_00409840(pppuVar5);
      local_8._0_1_ = 2;
      FUN_009d02a0(local_50,&local_18,3,0,1,0,0,0);
      local_8 = CONCAT31(local_8._1_3_,1);
      if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_4c);
      }
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24f);
      if (*(uint *)(iVar2 + 0x18) < 0x10) {
        iVar2 = iVar2 + 4;
      }
      else {
        iVar2 = *(int *)(iVar2 + 4);
      }
      iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
      if (*(uint *)(iVar6 + 0x18) < 0x10) {
        iVar6 = iVar6 + 4;
      }
      else {
        iVar6 = *(int *)(iVar6 + 4);
      }
      FUN_009ce5a0(iVar6,iVar2,0);
      FUN_009ce170();
      *(undefined1 *)((int)piVar3 + 0xbe) = 1;
      if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_30[0]);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007757e0 @ 007757e0 (369 bytes) ---

void __fastcall FUN_007757e0(undefined4 *param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 *puVar3;
  char *pcVar4;
  undefined4 ***pppuVar5;
  undefined4 **local_2c [4];
  undefined4 local_1c;
  uint local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c06333;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CEnchantListWnd::vftable;
  local_8 = 3;
  if ((uint)param_1[0x3d] < 0x10) {
    puVar3 = param_1 + 0x38;
  }
  else {
    puVar3 = (undefined4 *)param_1[0x38];
  }
  local_14 = param_1;
  FUN_009bfbd0(puVar3);
  pcVar2 = (char *)FUN_004fea80(&DAT_00c48228,param_1[0x42]);
  local_18 = 0xf;
  local_1c = 0;
  local_2c[0] = (undefined4 **)((uint)local_2c[0] & 0xffffff00);
  pcVar4 = pcVar2;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar2,(int)pcVar4 - (int)(pcVar2 + 1));
  local_8 = CONCAT31(local_8._1_3_,4);
  pppuVar5 = (undefined4 ***)local_2c[0];
  if (local_18 < 0x10) {
    pppuVar5 = local_2c;
  }
  if ((uint)param_1[0x3d] < 0x10) {
    puVar3 = param_1 + 0x38;
  }
  else {
    puVar3 = (undefined4 *)param_1[0x38];
  }
  FUN_009bf490(puVar3,pppuVar5,local_1c);
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c[0]);
  }
  local_18 = 0xf;
  local_1c = 0;
  local_2c[0] = (undefined4 **)((uint)local_2c[0] & 0xffffff00);
  if (0xf < (uint)param_1[0x3d]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x38]);
  }
  param_1[0x3d] = 0xf;
  param_1[0x3c] = 0;
  *(undefined1 *)(param_1 + 0x38) = 0;
  if (param_1[0x33] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x33]);
  }
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  if (param_1[0x2f] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x2f]);
  }
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00775960 @ 00775960 (450 bytes) ---

undefined4 __thiscall
FUN_00775960(int param_1,undefined1 *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined1 local_3c [28];
  int local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar1 = param_5;
  iVar3 = param_3;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c06345;
  local_10 = ExceptionList;
  if ((((999 < param_3) && (param_3 < *(int *)(param_1 + 0x120) * *(int *)(param_1 + 0x11c) + 1000))
      && (param_4 == 4)) && (*(int *)(param_5 + 4) == 4)) {
    param_3 = 0;
    ExceptionList = &local_10;
    cVar2 = FUN_006e3e40(&param_3,iVar3,"..\\EnchantListWnd.cpp");
    if (cVar2 != '\0') {
      *param_2 = 1;
      *(undefined4 *)(iVar1 + 0x40) = *(undefined4 *)(param_3 + 0x1c);
      iVar3 = FUN_007748a0(*(undefined4 *)(param_1 + 0x110));
      if (iVar3 != 0) {
        param_3 = 0;
        FUN_00682420(&local_18,&param_3);
        local_1c = *(undefined4 *)(iVar3 + 0x1b0);
        local_20 = iVar3 + 0x1ac;
        cVar2 = FUN_00629240(&local_20);
        if (cVar2 == '\0') {
          param_3 = *(undefined4 *)(iVar1 + 0x40);
          puVar6 = &param_3;
          piVar5 = &local_20;
          FUN_0087bd80(piVar5,puVar6);
          FUN_00682420(piVar5,puVar6);
          local_18 = FUN_0087bd80();
          local_14 = *(undefined4 *)(local_18 + 8);
          local_18 = local_18 + 4;
          cVar2 = FUN_006237b0(&local_18);
          if (cVar2 != '\0') {
            iVar3 = FUN_0087bd80();
            uVar4 = FUN_006d3880(local_3c,*(undefined4 *)(iVar1 + 0x40),*(int *)(iVar3 + 4) / 10);
            local_8 = 0;
            FUN_00500040(uVar4);
            FUN_006703d0();
            iVar3 = FUN_0087bd80();
            *(undefined2 *)(iVar1 + 0x44) = *(undefined2 *)(iVar3 + 10);
            ExceptionList = local_10;
            return 1;
          }
          FUN_005000d0(&DAT_00c4f132);
          ExceptionList = local_10;
          return 1;
        }
      }
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00775b30 @ 00775b30 (402 bytes) ---

undefined4 * __thiscall FUN_00775b30(undefined4 *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c06381;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CEnchantListWnd::vftable;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x3d] = 0xf;
  param_1[0x3c] = 0;
  *(undefined1 *)(param_1 + 0x38) = 0;
  local_8 = 3;
  if ((param_2 < 0x10e) || (0x112 < param_2)) {
    FUN_004fe8f0(0,"ERROR : Wrong WndType for CEnchantListWnd!","UI.log","..\\EnchantListWnd.cpp",
                 0x84);
  }
  FUN_009c0290(param_2);
  FUN_009bf5a0();
  param_1[0x36] = param_2;
  pcVar2 = (char *)FUN_004fea80("ENCHANTLIST%d",param_2 - 0x10eU & ((int)(param_2 - 0x10eU) < 0) - 1
                               );
  pcVar3 = pcVar2;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar2,(int)pcVar3 - (int)(pcVar2 + 1));
  param_1[0x40] = 0;
  param_1[0x45] = 0;
  *(undefined1 *)(param_1 + 0x41) = 0;
  param_1[0x46] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x3e] = 0;
  param_1[0x44] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x48] = 4;
  if (param_2 == 0x112) {
    param_1[0x47] = 0xc;
  }
  else {
    param_1[0x47] = 0x19;
  }
  param_1[0x49] = 0;
  param_1[0x43] = 0;
  *(undefined1 *)(param_1 + 0x3f) = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00775cd0 @ 00775cd0 (1014 bytes) ---

void __fastcall FUN_00775cd0(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 local_60 [28];
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int *local_2c;
  int local_28;
  undefined4 local_24;
  int *local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c063a9;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0xbc) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(int *)(param_1 + 0xc0) - *(int *)(param_1 + 0xbc) >> 2;
  }
  if (((uVar2 <= (uint)(*(int *)(param_1 + 0x120) * *(int *)(param_1 + 0x11c))) &&
      (iVar6 = *(int *)(param_1 + 0xbc), iVar6 != 0)) &&
     (*(int *)(param_1 + 0xc0) - iVar6 >> 2 != 0)) {
    if ((iVar6 == 0) || (ExceptionList = &local_10, *(int *)(param_1 + 0xc0) - iVar6 >> 2 == 0)) {
      ExceptionList = &local_10;
      FUN_004dd294();
    }
    piVar3 = *(int **)(param_1 + 0xbc);
    local_28 = *piVar3;
    if (local_28 != 0) {
      local_24 = *(undefined4 *)(local_28 + 8);
      if (piVar3 == (int *)0x0) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(int *)(param_1 + 0xc0) - (int)piVar3 >> 2;
      }
      uVar2 = uVar2 / *(uint *)(param_1 + 0x11c);
      if (piVar3 == (int *)0x0) {
        local_1c = 0;
      }
      else {
        local_1c = *(int *)(param_1 + 0xc0) - (int)piVar3 >> 2;
      }
      local_1c = local_1c + 1000;
      local_18 = uVar2;
      FUN_009ecf20(0xe);
      if (*(int *)(param_1 + 0xbc) == 0) {
        local_14 = 0;
      }
      else {
        local_14 = *(int *)(param_1 + 0xc0) - *(int *)(param_1 + 0xbc) >> 2;
      }
      if (local_14 != *(int *)(param_1 + 0x11c) * (uVar2 + 1)) {
        do {
          local_2c = (int *)FUN_00401370(0x90);
          iVar6 = 0;
          local_8 = 0;
          if (local_2c == (int *)0x0) {
            piVar3 = (int *)0x0;
          }
          else {
            piVar3 = (int *)FUN_009c16d0(param_1);
          }
          local_8 = 0xffffffff;
          local_2c = piVar3;
          local_20 = (int *)FUN_00401370(0x94);
          local_8 = 1;
          if (local_20 != (int *)0x0) {
            iVar6 = FUN_009d7a40();
          }
          local_8 = 0xffffffff;
          if ((piVar3 != (int *)0x0) && (iVar6 != 0)) {
            FUN_006e4620(local_24);
            *(int *)(iVar6 + 4) = local_1c;
            (**(code **)(*piVar3 + 0x30))(iVar6);
            iVar6 = *(int *)(local_28 + 8);
            if (*(int *)(param_1 + 0x108) == 0) {
              iVar4 = FUN_007748d0();
              local_20 = (int *)(iVar4 * (local_14 % *(uint *)(param_1 + 0x11c)));
              if (*(int *)(param_1 + 0xd8) == 0x112) {
                iVar4 = FUN_007748d0();
                local_30 = (iVar4 + 0x10) * local_18;
              }
              else {
                local_30 = FUN_007748d0();
                local_30 = local_30 * local_18;
              }
            }
            else {
              if (*(int *)(param_1 + 0xd8) == 0x112) {
                iVar4 = FUN_007748d0();
                iVar4 = iVar4 + 0x10;
              }
              else {
                iVar4 = FUN_007748d0();
              }
              local_20 = (int *)-(iVar4 * local_18);
              local_30 = FUN_007748d0();
              local_30 = local_30 * (local_14 % *(uint *)(param_1 + 0x11c));
            }
            local_34 = *(int *)(iVar6 + 0xc) + (int)local_20;
            local_30 = *(int *)(iVar6 + 0x10) + local_30;
            (**(code **)(*piVar3 + 0x10))(&local_34);
            iVar6 = *piVar3;
            uVar5 = FUN_009bf150();
            (**(code **)(iVar6 + 0x38))(uVar5);
            FUN_009c0d50(piVar3,0);
            local_1c = local_1c + 1;
            FUN_0084c690(&local_2c);
            if (*(int *)(param_1 + 0xd8) == 0x112) {
              iVar6 = piVar3[2];
              piVar3 = (int *)(iVar6 + 0xc);
              local_44 = 0;
              local_40 = 0;
              local_3c = 0;
              local_38 = 0;
              if (*(int *)(param_1 + 0x108) == 0) {
                local_44 = *piVar3;
                local_40 = *(int *)(iVar6 + 0x18) + 5;
                iVar4 = *(int *)(iVar6 + 0x18) + 0xf;
                local_3c = (*(int *)(iVar6 + 0x14) - *piVar3) + *piVar3;
              }
              else {
                iVar4 = *piVar3;
                local_2c = (int *)(*(int *)(iVar6 + 0x14) - iVar4);
                local_20 = (int *)(((int)local_2c + -10) / 2 + *(int *)(iVar6 + 0x10));
                local_44 = FUN_004dcc30();
                local_44 = iVar4 - local_44;
                local_40 = (int)local_20;
                iVar1 = *piVar3;
                local_2c = (int *)(*(int *)(iVar6 + 0x14) - iVar1);
                iVar4 = ((int)local_2c + -10) / 2 + 10 + *(int *)(iVar6 + 0x10);
                local_20 = local_2c;
                iVar6 = FUN_004dcc30();
                local_3c = (iVar1 - iVar6) + (int)local_20;
              }
              local_38 = iVar4;
              FUN_00409840(&DAT_00c4f132);
              local_8 = 2;
              piVar3 = (int *)FUN_009cccb0(*(undefined4 *)(param_1 + 4),&local_44,local_60,1,0xff,0,
                                           1);
              local_8 = 0xffffffff;
              local_2c = piVar3;
              FUN_006703d0();
              if (piVar3 != (int *)0x0) {
                if (*(int *)(param_1 + 0xcc) == 0) {
                  iVar6 = 0;
                }
                else {
                  iVar6 = *(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc) >> 2;
                }
                *(int *)(piVar3[2] + 4) = iVar6 + 0x7d1;
                FUN_009c0d50(piVar3,0);
                FUN_0084c690(&local_2c);
              }
            }
          }
          local_14 = local_14 + 1;
        } while (local_14 != *(int *)(param_1 + 0x11c) * (local_18 + 1));
      }
      FUN_009ecf70(DAT_00d4499c);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007760d0 @ 007760d0 (1571 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_007760d0(int param_1,uint param_2)

{
  int iVar1;
  float fVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 *****pppppuVar11;
  short sVar12;
  uint uVar13;
  int *piVar14;
  TypeDescriptor *pTVar15;
  TypeDescriptor *pTVar16;
  undefined4 uVar17;
  float fVar18;
  undefined4 uVar19;
  undefined4 ****local_68 [4];
  int local_58;
  uint local_54;
  undefined1 local_50 [16];
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  uint local_30;
  undefined1 local_2c [4];
  int *local_28;
  int local_24;
  int local_20;
  uint local_1c;
  int local_18;
  undefined1 local_12;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c063cb;
  local_10 = ExceptionList;
  local_1c = 0;
  local_28 = (int *)0x0;
  local_18 = param_1;
  if ((*(int *)(param_1 + 0xd8) == 0x110) || (*(int *)(param_1 + 0xd8) == 0x111)) {
    ExceptionList = &local_10;
    iVar5 = FUN_006041d0(param_2);
  }
  else {
    ExceptionList = &local_10;
    iVar5 = FUN_00604210();
  }
  if (iVar5 != 0) {
    param_2 = 0;
    FUN_00682420(&local_40,&param_2);
    iVar8 = local_40;
    local_34 = *(int *)(iVar5 + 0x1b0);
    if ((local_40 == 0) || (local_40 != iVar5 + 0x1ac)) {
      FUN_004dd294();
    }
    iVar5 = local_3c;
    uVar13 = local_1c;
    if (local_3c != local_34) {
      FUN_009ecf20(0xf);
      if (iVar8 == 0) {
        FUN_004dd294();
      }
      if (iVar5 == *(int *)(iVar8 + 4)) {
        FUN_004dd294();
      }
      local_34 = **(int **)(iVar5 + 0x14);
      local_38 = iVar5 + 0x10;
      while( true ) {
        iVar3 = local_34;
        iVar8 = local_38;
        if (iVar5 == *(int *)(local_40 + 4)) {
          FUN_004dd294();
        }
        iVar1 = *(int *)(iVar5 + 0x14);
        if ((iVar8 == 0) || (iVar8 != iVar5 + 0x10)) {
          FUN_004dd294();
        }
        if (iVar3 == iVar1) break;
        if (iVar8 == 0) {
          FUN_004dd294();
        }
        if (iVar3 == *(int *)(iVar8 + 4)) {
          FUN_004dd294();
        }
        iVar5 = *(int *)(iVar3 + 0xc);
        if (iVar3 == *(int *)(iVar8 + 4)) {
          FUN_004dd294();
        }
        local_30 = (uint)*(ushort *)(iVar3 + 0x14);
        if ((iVar3 == *(int *)(iVar8 + 4)) && (FUN_004dd294(), iVar3 == *(int *)(iVar8 + 4))) {
          FUN_004dd294();
        }
        local_24 = *(int *)(iVar3 + 0x10);
        if ((*(int *)(local_18 + 0xd8) != 0x112) ||
           ((local_24 / 10 <= *(int *)(local_18 + 0x124) && (0 < local_24)))) {
          if (iVar5 < 0) {
            iVar5 = -iVar5;
            param_2 = CONCAT13(1,(undefined3)param_2);
          }
          else {
            param_2 = param_2 & 0xffffff;
          }
          local_20 = (**(code **)(*DAT_00d7c4e4 + 0x34))(iVar5);
          uVar13 = local_1c;
          if (local_20 != 0) {
            if (param_2._3_1_ == '\0') {
              sVar12 = *(short *)(local_20 + 0x60);
            }
            else {
              sVar12 = *(short *)(local_20 + 0xbc);
            }
            if ((iVar5 != 0xebbb) && (iVar5 != 0xebbc)) {
              iVar5 = *(int *)(local_18 + 0xd8);
              if (iVar5 == 0x112) {
LAB_007762cb:
                if ((uint)(*(int *)(local_18 + 0x120) * *(int *)(local_18 + 0x11c)) <= local_1c) {
                  ExceptionList = local_10;
                  return;
                }
                if ((*(int *)(local_18 + 0xbc) == 0) ||
                   ((uint)(*(int *)(local_18 + 0xc0) - *(int *)(local_18 + 0xbc) >> 2) <= local_1c))
                {
                  FUN_00775cd0();
                }
                cVar4 = FUN_006e3e40(&local_28,uVar13 + 1000,"..\\EnchantListWnd.cpp");
                if (cVar4 != '\0') {
                  if (*(int *)(local_18 + 0xd8) == 0x112) {
                    piVar6 = (int *)FUN_009d5630(local_1c);
                    if ((int *)*piVar6 != (int *)0x0) {
                      iVar5 = *(int *)*piVar6;
                      if (local_24 < 0x1f) {
                        iVar8 = FUN_0087bd80(DAT_00d44290,1);
                        iVar8 = FUN_0087bd80(*(int *)(iVar8 + 4) % 10);
                        uVar7 = FUN_004fea80("%ld.%ld",*(int *)(iVar8 + 4) / 10);
                      }
                      else {
                        uVar7 = FUN_004fea80(&DAT_00c89c54,local_24 / 10,DAT_00d44290);
                      }
                      (**(code **)(iVar5 + 0x48))(uVar7);
                    }
                  }
                  piVar6 = local_28;
                  local_1c = local_1c + 1;
                  if ((short)local_30 < 2) {
                    FUN_009c1920();
                  }
                  else {
                    uVar17 = 0xffffff;
                    uVar7 = FUN_004fea80(&DAT_00c9746c,(int)(short)local_30,0xffffff);
                    piVar6 = local_28;
                    FUN_009c3b50(uVar7,uVar17);
                  }
                  if ((piVar6 == (int *)0x0) ||
                     (iVar5 = piVar6[7], piVar9 = (int *)FUN_0087bd80(), iVar5 != *piVar9)) {
                    iVar5 = local_20;
                    local_54 = 0xf;
                    local_58 = 0;
                    local_68[0] = (undefined4 ****)((uint)local_68[0] & 0xffffff00);
                    local_8 = 0;
                    if (param_2._3_1_ == '\0') {
                      FUN_004095b0(local_20 + 4,0,0xffffffff);
                      if (local_58 != 0) goto LAB_00776497;
                      DAT_00d715ac = "error.log";
                      puVar10 = (undefined4 *)FUN_0087bd80();
                      FUN_004fe9a0(&local_12,&DAT_00c97bf8,*puVar10);
                    }
                    else {
                      FUN_004095b0(local_20 + 0xa0,0,0xffffffff);
                      if (local_58 == 0) {
                        DAT_00d715ac = "error.log";
                        puVar10 = (undefined4 *)FUN_0087bd80();
                        FUN_004fe9a0(&local_11,&DAT_00c97bf8,*puVar10);
                        FUN_004095b0(iVar5 + 4,0,0xffffffff);
                        if (local_58 == 0) goto LAB_007765d1;
                      }
LAB_00776497:
                      FUN_005efb80(&DAT_00c74dd8);
                      pppppuVar11 = (undefined4 *****)local_68[0];
                      if (local_54 < 0x10) {
                        pppppuVar11 = local_68;
                      }
                      FUN_004128c0(pppppuVar11);
                      local_8._0_1_ = 1;
                      iVar5 = FUN_009bbd10(local_2c,0);
                      local_8._0_1_ = 0;
                      FUN_00401710();
                      if (iVar5 != 0) {
                        iVar8 = **(int **)(iVar5 + 0x24);
                        if (iVar8 == 0) {
                          piVar9 = (int *)0x0;
                          piVar14 = (int *)0x0;
                        }
                        else {
                          piVar9 = *(int **)(iVar8 + 8);
                          piVar14 = *(int **)(iVar8 + 8);
                        }
                        param_2 = (**(code **)(*piVar9 + 0x4c))();
                        fVar18 = (float)(int)param_2;
                        if ((int)param_2 < 0) {
                          fVar18 = fVar18 + _DAT_00c48174;
                        }
                        param_2 = (**(code **)(*piVar14 + 0x48))(fVar18);
                        fVar2 = (float)(int)param_2;
                        if ((int)param_2 < 0) {
                          fVar2 = fVar2 + _DAT_00c48174;
                        }
                        FUN_009d7950(0,0,fVar2,fVar18);
                        local_8._0_1_ = 2;
                        FUN_009c4920(iVar5);
                        (**(code **)(*piVar6 + 0x34))(local_50);
                        local_8._0_1_ = 0;
                        FUN_009d79a0();
                      }
                      piVar9 = (int *)FUN_0087bd80();
                      piVar6[7] = *piVar9;
                      FUN_009c1a30(0x3f800000);
                      (**(code **)(*piVar6 + 0x38))(1);
                    }
LAB_007765d1:
                    local_8 = 0xffffffff;
                    FUN_006703d0();
                  }
                }
              }
              else if (sVar12 == 1) {
                if ((iVar5 == 0x10e) || (iVar5 == 0x110)) goto LAB_007762cb;
              }
              else if ((sVar12 == 2) && ((iVar5 == 0x10f || (iVar5 == 0x111)))) goto LAB_007762cb;
            }
          }
        }
        FUN_008452b0();
        iVar5 = local_3c;
      }
      FUN_009ecf70(DAT_00d4499c);
      uVar13 = local_1c;
    }
    for (; (*(int *)(local_18 + 0xbc) != 0 &&
           (uVar13 < (uint)(*(int *)(local_18 + 0xc0) - *(int *)(local_18 + 0xbc) >> 2)));
        uVar13 = uVar13 + 1) {
      if (*(int *)(local_18 + 4) != 0) {
        uVar19 = 0;
        pTVar16 = &CSlot::RTTI_Type_Descriptor;
        pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar17 = 0;
        uVar7 = FUN_009c0700(uVar13 + 1000);
        piVar6 = (int *)___RTDynamicCast(uVar7,uVar17,pTVar15,pTVar16,uVar19);
        iVar5 = local_18;
        if (piVar6 == (int *)0x0) {
          FUN_009bfc70("..\\EnchantListWnd.cpp",uVar13 + 1000);
        }
        else {
          if (*(int *)(local_18 + 0xd8) == 0x112) {
            if ((*(int *)(local_18 + 0xcc) == 0) ||
               ((uint)(*(int *)(local_18 + 0xd0) - *(int *)(local_18 + 0xcc) >> 2) <= uVar13)) {
              FUN_004dd294();
            }
            piVar9 = *(int **)(*(int *)(iVar5 + 0xcc) + uVar13 * 4);
            if (piVar9 != (int *)0x0) {
              (**(code **)(*piVar9 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
            }
          }
          (**(code **)(*piVar6 + 0x38))(0);
          piVar6[7] = 0;
        }
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00776700 @ 00776700 (995 bytes) ---

undefined1 __thiscall FUN_00776700(int param_1,int param_2)

{
  uint *puVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined1 local_44 [4];
  uint local_40;
  undefined4 local_30;
  uint local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  char *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c063dd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar2 = FUN_009c0090(param_2);
  if (cVar2 == '\0') {
    ExceptionList = local_10;
    return 0;
  }
  (**(code **)(*DAT_00d7c4e4 + 100))(0x227);
  iVar10 = FUN_004dcc30();
  *(int *)(param_1 + 0x124) = iVar10;
  if (iVar10 == 0) {
    DAT_00d715ac = "error.log";
    FUN_004fe9a0((int)&param_2 + 3,"Param 551 not exist, use default value");
    *(undefined4 *)(param_1 + 0x124) = 0xf;
  }
  param_2 = 0;
  bVar3 = FUN_006e3e40(&param_2,1000,"..\\EnchantListWnd.cpp");
  if ((bVar3 & 1) == 0) {
    ExceptionList = local_10;
    return 0;
  }
  FUN_0084c690(&param_2);
  if (*(int *)(param_1 + 0xd8) == 0x112) {
    iVar10 = *(int *)(param_2 + 8);
    local_28 = *(int *)(iVar10 + 0xc);
    local_24 = *(int *)(iVar10 + 0x18) + 5;
    local_20 = local_28 + (*(int *)(iVar10 + 0x14) - local_28);
    local_1c = *(int *)(iVar10 + 0x18) + 0xf;
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0;
    param_2 = FUN_009cccb0(*(undefined4 *)(param_1 + 4),&local_28,local_44,1,0xff,0,1);
    local_8 = 0xffffffff;
    if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_40);
    }
    local_2c = 0xf;
    local_30 = 0;
    local_40 = local_40 & 0xffffff00;
    if (param_2 != 0) {
      if (*(int *)(param_1 + 0xcc) == 0) {
        iVar10 = 0;
      }
      else {
        iVar10 = *(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc) >> 2;
      }
      *(int *)(*(int *)(param_2 + 8) + 4) = iVar10 + 0x7d1;
      FUN_009c0d50(param_2,0);
      FUN_0084c690(&param_2);
    }
  }
  local_14 = (char *)0x0;
  if (*(uint *)(param_1 + 0xf4) < 0x10) {
    iVar10 = param_1 + 0xe0;
  }
  else {
    iVar10 = *(int *)(param_1 + 0xe0);
  }
  cVar2 = FUN_009bf500(iVar10,&local_14,&local_18);
  if (cVar2 == '\0') {
    *(undefined4 *)(param_1 + 0x108) = 0;
  }
  else {
    puVar1 = (uint *)(param_1 + 0x108);
    FID_conflict__sscanf(local_14,"%d",puVar1,local_18);
    if (1 < *puVar1) {
      *puVar1 = 0;
    }
  }
  FUN_00774ab0();
  if (local_14 != (char *)0x0) {
    FUN_00401430(local_14);
  }
  if (*(uint *)(param_1 + 0xf4) < 0x10) {
    iVar10 = param_1 + 0xe0;
  }
  else {
    iVar10 = *(int *)(param_1 + 0xe0);
  }
  cVar2 = FUN_009bfa80(iVar10,1);
  if (cVar2 == '\0') {
    FUN_00775410();
  }
  FUN_00775cd0();
  bVar4 = FUN_006d6e80(param_1 + 0xb0,10000,"..\\EnchantListWnd.cpp");
  bVar5 = FUN_006e3de0(param_1 + 0xa4,0x4e21,"..\\EnchantListWnd.cpp");
  bVar6 = FUN_006e3de0(param_1 + 0xa8,0x4e22,"..\\EnchantListWnd.cpp");
  bVar7 = FUN_006e3de0(param_1 + 0xac,0x4e23,"..\\EnchantListWnd.cpp");
  bVar8 = FUN_006d6e20(param_1 + 0xb4,20000,"..\\EnchantListWnd.cpp");
  FUN_007746f0(0);
  uVar12 = 0;
  switch(*(undefined4 *)(param_1 + 0xd8)) {
  case 0x10e:
    uVar12 = 0x4391;
    break;
  case 0x10f:
    uVar12 = 0x4392;
    break;
  case 0x110:
    uVar12 = 0x4393;
    break;
  case 0x111:
    uVar12 = 0x4394;
    break;
  case 0x112:
    uVar12 = 0x4390;
  }
  bVar9 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),20000,uVar12,"..\\EnchantListWnd.cpp");
  if ((bVar3 & 1 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9) == 0) {
    ExceptionList = local_10;
    return 0;
  }
  iVar10 = FUN_0060aa80();
  uVar11 = *(int *)(param_1 + 0xd8) - 0x10e;
  FUN_009c0f00(*(char *)((uVar11 & ((int)uVar11 < 0) - 1) + 0x251 + iVar10) != '\0');
  switch(*(int *)(param_1 + 0xd8) + -0x10e) {
  case 0:
  case 1:
    if (*(int *)(iVar10 + 0xb4) != 0) {
      FUN_00774a60();
      goto switchD_00776a76_default;
    }
    break;
  case 2:
    if (*(int *)(iVar10 + 0xa8) != 0) {
      FUN_00774a60();
      goto switchD_00776a76_default;
    }
    break;
  case 3:
    if (*(int *)(iVar10 + 0xac) != 0) {
      FUN_00774a60();
      goto switchD_00776a76_default;
    }
    break;
  case 4:
    if (*(int *)(iVar10 + 0xb0) != 0) {
      FUN_00774a60();
      goto switchD_00776a76_default;
    }
    break;
  default:
    goto switchD_00776a76_default;
  }
  FUN_00774a20();
switchD_00776a76_default:
  *(undefined1 *)(param_1 + 0xfc) = 1;
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00776b10 @ 00776b10 (116 bytes) ---

void __thiscall FUN_00776b10(int *param_1,int param_2,char param_3)

{
  int iVar1;
  
  if ((param_1[0x36] == 0x110) || (param_1[0x36] == 0x111)) {
    iVar1 = FUN_00604210();
    if (*(int *)(iVar1 + 8) == 0) {
      FUN_00774930();
      return;
    }
    param_1[0x44] = param_2;
    if ((param_3 == '\0') || (iVar1 = FUN_00604250(param_2), iVar1 == 0)) {
      FUN_00774930();
      return;
    }
    (**(code **)(*param_1 + 0x5c))(1);
    FUN_007760d0(param_2);
  }
  return;
}



// --- FUN_00776b90 @ 00776b90 (553 bytes) ---

undefined4 __thiscall FUN_00776b90(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = *param_2;
  if (iVar2 < 0x3ea) {
    if (iVar2 == 0x3e9) {
      FUN_00774a60();
      if (param_1[0x42] != 0) {
        param_1[0x42] = 0;
        FUN_00774ab0();
      }
      piVar3 = (int *)FUN_0060aa80();
      switch(param_1[0x36]) {
      case 0x10e:
        piVar3[0x2d] = 1;
        break;
      case 0x10f:
        piVar3[0x2e] = 1;
        break;
      case 0x110:
        piVar3[0x2a] = 1;
        break;
      case 0x111:
        piVar3[0x2b] = 1;
        break;
      case 0x112:
        piVar3[0x2c] = 1;
      }
      FUN_007746f0(0);
      (**(code **)(*piVar3 + 0x10))("client.ini");
      FUN_009c0f00(0);
      if ((param_1[0x36] != 0x110) && (param_1[0x36] != 0x111)) {
LAB_00776c0d:
        FUN_007760d0(0);
        return 1;
      }
      iVar2 = FUN_006bc060(8);
      if (iVar2 != 0) {
        cVar1 = FUN_009bf150();
        if (cVar1 == '\0') {
          FUN_00774930();
          return 1;
        }
        FUN_00776b10(*(undefined4 *)(iVar2 + 0xe0),1);
        return 1;
      }
    }
    else if (iVar2 == 0x12) {
      cVar1 = FUN_009bf150();
      if ((cVar1 != '\0') && (cVar1 = FUN_00776fd0(), cVar1 != '\0')) {
        iVar2 = param_2[2];
        if (iVar2 == 0) {
          FUN_00776b10(param_2[1],1);
          return 1;
        }
        if (iVar2 == 1) {
          FUN_00776b10(param_2[1],0);
          return 1;
        }
        if ((iVar2 == 2) && (param_2[1] == param_1[0x44])) {
          FUN_00776b10(param_2[1],1);
          return 1;
        }
      }
    }
    else if ((iVar2 == 0x90) && (cVar1 = FUN_009bf150(), cVar1 != '\0')) {
      cVar1 = FUN_00776fd0();
      if (cVar1 == '\0') {
        iVar2 = FUN_00604210();
        if (*(int *)(iVar2 + 0x114) == param_2[1]) goto LAB_00776c0d;
      }
      else if (param_1[0x44] == param_2[1]) {
        FUN_007760d0(param_1[0x44]);
        return 1;
      }
    }
  }
  else if (iVar2 == 0x3ea) {
    param_1[0x43] = 0;
    param_1[0x40] = 0;
    param_1[0x45] = 0;
    param_1[0x46] = 0;
    FUN_00774930();
    (**(code **)(*param_1 + 0x5c))(0);
  }
  return 1;
}



// --- FUN_00776dd0 @ 00776dd0 (369 bytes) ---

undefined4 __thiscall FUN_00776dd0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c063fa;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CSlot::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    ExceptionList = &local_10;
    uVar1 = FUN_009c0700(param_2);
    iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\EnchantListWnd.cpp",param_2);
    }
    else {
      iVar3 = *(int *)(iVar2 + 0x1c);
      if (iVar3 < 0) {
        iVar3 = -iVar3;
      }
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x34))(iVar3);
      uVar1 = DAT_00d77b5c;
      if (((iVar3 != 0) && (*(int *)(iVar3 + 0x60) != 2)) && (*(int *)(iVar3 + 0xbc) != 2)) {
        local_14 = DAT_00d77b60;
        iVar3 = FUN_00401370(0xcc);
        local_8 = 0;
        if (iVar3 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = FUN_00774400(*(undefined4 *)(iVar2 + 0x1c));
        }
        *(int *)(param_1 + 0xf8) = iVar2;
        if (iVar2 != 0) {
          local_24 = 0;
          local_20 = 0;
          local_1c = 0;
          local_8 = 1;
          uVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x143);
          FUN_00500860(uVar4);
          (**(code **)(**(int **)(param_1 + 0xf8) + 0xac))(uVar1,local_14,local_28,0);
          FUN_00774f80();
          FUN_004fdc20();
          ExceptionList = local_10;
          return 1;
        }
      }
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00776f50 @ 00776f50 (114 bytes) ---

undefined4 __thiscall FUN_00776f50(int param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  iVar3 = FUN_00604210();
  if (((*(int *)(iVar3 + 8) != 0) && (999 < uVar1)) &&
     (uVar1 < *(int *)(param_1 + 0x120) * *(int *)(param_1 + 0x11c) + 1000U)) {
    cVar2 = FUN_00776dd0(uVar1);
    if (cVar2 != '\0') {
      cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))(0x46);
      if (cVar2 != '\0') {
        (**(code **)(*DAT_00d76b9c + 0xc))(0x46,1);
      }
    }
  }
  return 1;
}



// --- FUN_00776fd0 @ 00776fd0 (29 bytes) ---

undefined4 __fastcall FUN_00776fd0(int param_1)

{
  if ((*(int *)(param_1 + 0xd8) != 0x110) && (*(int *)(param_1 + 0xd8) != 0x111)) {
    return 0;
  }
  return 1;
}



// --- FUN_00776ff0 @ 00776ff0 (46 bytes) ---

undefined4 * __thiscall FUN_00776ff0(undefined4 *param_1,byte param_2)

{
  *param_1 = CCancelEnchantDlg::vftable;
  DAT_00d76f18 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00777030 @ 00777030 (30 bytes) ---

undefined4 __thiscall FUN_00777030(undefined4 param_1,byte param_2)

{
  FUN_007757e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00777070 @ 00777070 (237 bytes) ---

undefined4 * __fastcall FUN_00777070(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c06418;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  *param_1 = CTinyClock::vftable;
  param_1[0x39] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  *(undefined1 *)(param_1 + 0x2b) = 0;
  *(undefined1 *)((int)param_1 + 0xad) = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  local_8 = 0;
  param_1[0x38] = 0;
  FUN_009c0290(0xf8);
  FUN_009bf5a0();
  if (DAT_00d76f1c != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CTinyClock!","UI.log",
                 "..\\TinyClock.cpp",0x2d);
  }
  DAT_00d76f1c = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00777160 @ 00777160 (99 bytes) ---

void __fastcall FUN_00777160(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0642a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CTinyClock::vftable;
  local_8 = 0;
  FUN_009bfbd0("TINYCLOCK");
  DAT_00d76f1c = 0;
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_007771d0 @ 007771d0 (46 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_007771d0(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_009bf650(param_2,param_3,1);
  *(float *)(param_1 + 0xe4) = _DAT_00d7136c + _DAT_00c4a120;
  return;
}



// --- FUN_00777200 @ 00777200 (18 bytes) ---

void FUN_00777200(undefined4 param_1)

{
  FUN_009bf6e0(param_1,1);
  return;
}



// --- FUN_00777220 @ 00777220 (61 bytes) ---

void __fastcall FUN_00777220(int *param_1)

{
  int *piVar1;
  int local_c [2];
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))();
  local_c[0] = (*piVar1 - piVar1[2]) + -0x1e + DAT_00d779c4;
  local_c[1] = 0xb4;
  (**(code **)(*param_1 + 0x1c))(local_c,1);
  return;
}



// --- FUN_00777260 @ 00777260 (75 bytes) ---

void __fastcall FUN_00777260(int *param_1)

{
  int *piVar1;
  int local_c [2];
  
  (**(code **)(*(int *)param_1[1] + 0x1c))();
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))();
  local_c[0] = (*piVar1 - piVar1[2]) + -0x1e + DAT_00d779c4;
  local_c[1] = 0xb4;
  (**(code **)(*param_1 + 0x1c))(local_c,1);
  return;
}



// --- FUN_007772b0 @ 007772b0 (255 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007772b0(int param_1)

{
  float fVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  fVar1 = *(float *)(param_1 + 0xb4) + _DAT_00c8a20c;
  *(undefined1 *)(param_1 + 0xad) = 1;
  *(float *)(param_1 + 0xb0) = fVar1;
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CPicture::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar2 = FUN_009c0700(0xc1c);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\TinyClock.cpp",0xc1c);
    }
    else {
      (**(code **)(*piVar3 + 0x38))(0);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CPicture::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar2 = FUN_009c0700(0xc80);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\TinyClock.cpp",0xc80);
    }
    else {
      (**(code **)(*piVar3 + 0x38))(1);
    }
  }
  if (DAT_00d75738 == 0) {
    FUN_005ef280();
  }
  uVar7 = 1;
  uVar4 = 1;
  uVar2 = FUN_004fea80(&DAT_00c46f74,"sound\\","E14203.wav",1,1);
  FUN_006c86d0(uVar2,uVar4,uVar7);
  return;
}



// --- FUN_007773b0 @ 007773b0 (253 bytes) ---

void __fastcall FUN_007773b0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 local_c;
  int *local_8;
  
  if (*(char *)(param_1 + 0xad) != '\0') {
    *(undefined4 *)(param_1 + 0xb0) = 0;
    *(undefined1 *)(param_1 + 0xad) = 0;
    *(undefined4 *)(param_1 + 0xbc) = 0;
    *(undefined4 *)(param_1 + 0xb8) = 0;
    cVar1 = FUN_006d6e80(&local_8,0xc1c,"..\\TinyClock.cpp");
    if (cVar1 != '\0') {
      (**(code **)(*local_8 + 0x38))(*(undefined1 *)(param_1 + 0xac));
    }
    cVar1 = FUN_006d6e80(&local_8,0xc80,"..\\TinyClock.cpp");
    if (cVar1 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
    }
    FUN_009cc260(0xffffff);
    if (DAT_00d75738 == 0) {
      FUN_005ef280();
    }
    uVar2 = FUN_004fea80(&DAT_00c46f74,"sound\\","E14203.wav");
    FUN_006c80c0(uVar2);
    cVar1 = (**(code **)(*DAT_00d76b9c + 8))(0xf9);
    if (cVar1 != '\0') {
      local_c = 0x1a1;
      local_8 = (int *)0x0;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xf9,&local_c);
    }
  }
  return;
}



// --- FUN_007774b0 @ 007774b0 (156 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_007774b0(int param_1,int param_2)

{
  char cVar1;
  
  if (param_2 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\TinyClock.cpp",0x5a);
  }
  else if ((*(char *)(param_1 + 0xac) != '\0') || (*(int *)(*(int *)(param_2 + 8) + 4) != 3)) {
    if (*(char *)(param_1 + 0xad) != '\0') {
      FUN_007773b0();
      return 1;
    }
    if (*(float *)(param_1 + 0xe4) < _DAT_00d7136c !=
        (NAN(*(float *)(param_1 + 0xe4)) || NAN(_DAT_00d7136c))) {
      cVar1 = (**(code **)(*DAT_00d76b9c + 8))(0xf9);
      if (cVar1 != '\0') {
        param_2 = 0x3ed;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xf9,&param_2);
      }
    }
    return 1;
  }
  return 0;
}



// --- FUN_00777550 @ 00777550 (572 bytes) ---

void __fastcall FUN_00777550(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined1 local_2c [4];
  undefined4 local_28;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0643c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar6 = &CPicture::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    ExceptionList = &local_10;
    uVar1 = FUN_009c0700(0xc80);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar8);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\TinyClock.cpp",0xc80);
    }
    else {
      (**(code **)(*piVar2 + 0x38))(0);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar6 = &CPicture::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x44c);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar8);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\TinyClock.cpp",0x44c);
    }
    else {
      (**(code **)(*piVar2 + 0x38))(*(undefined1 *)(param_1 + 0xac));
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar6 = &CPicture::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0xc1c);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar8);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\TinyClock.cpp",0xc1c);
    }
    else {
      (**(code **)(*piVar2 + 0x38))(*(undefined1 *)(param_1 + 0xac));
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar6 = &CPicture::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0xc80);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar8);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\TinyClock.cpp",0xc80);
    }
    else {
      (**(code **)(*piVar2 + 0x38))(0);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar6 = &CText::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x834);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar8);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\TinyClock.cpp",0x834);
    }
    else {
      (**(code **)(*piVar2 + 0x38))(*(undefined1 *)(param_1 + 0xac));
      if (*(char *)(param_1 + 0xac) != '\0') {
        puVar7 = local_2c;
        FUN_00605bf0(puVar7);
        iVar3 = FUN_00623400(puVar7);
        local_8 = 0;
        if (*(uint *)(iVar3 + 0x18) < 0x10) {
          iVar3 = iVar3 + 4;
        }
        else {
          iVar3 = *(int *)(iVar3 + 4);
        }
        (**(code **)(*piVar2 + 0x48))(iVar3,DAT_00d44290,1);
        if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_28);
        }
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00777790 @ 00777790 (124 bytes) ---

undefined1 __thiscall FUN_00777790(int param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  bVar2 = FUN_006d6e20(param_1 + 0xa4,2000,"..\\TinyClock.cpp");
  bVar3 = FUN_006d6e20(param_1 + 0xa8,0x834,"..\\TinyClock.cpp");
  FUN_00777550();
  if ((bVar2 & 1 & bVar3) != 0) {
    cVar1 = FUN_009bfa80("TINYCLOCK",1);
    if (cVar1 == '\0') {
      FUN_00777220();
    }
  }
  return 1;
}



// --- FUN_00777810 @ 00777810 (205 bytes) ---

int FUN_00777810(int param_1,int param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  undefined **ppuVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0645f;
  local_10 = ExceptionList;
  local_8 = 0;
  if (param_2 < 10) {
    ppuVar4 = &PTR_LAB_00c9b114;
  }
  else {
    ppuVar4 = (undefined **)&DAT_00c48228;
  }
  ExceptionList = &local_10;
  pcVar2 = (char *)FUN_004fea80(ppuVar4,param_2);
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  pcVar3 = pcVar2;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar2,(int)pcVar3 - (int)(pcVar2 + 1));
  local_8 = 0;
  FUN_00404210(&DAT_00c538a0,3);
  if (param_3 < 10) {
    ppuVar4 = &PTR_LAB_00c9b114;
  }
  else {
    ppuVar4 = (undefined **)&DAT_00c48228;
  }
  pcVar2 = (char *)FUN_004fea80(ppuVar4,param_3);
  pcVar3 = pcVar2;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_00404210(pcVar2,(int)pcVar3 - (int)(pcVar2 + 1));
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_007778e0 @ 007778e0 (280 bytes) ---

undefined4 __thiscall FUN_007778e0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 local_2c [4];
  undefined4 local_28;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c06471;
  local_10 = ExceptionList;
  if (*param_2 == 0x1a1) {
    iVar2 = param_2[1];
    ExceptionList = &local_10;
    if ((bool)*(char *)(param_1 + 0xac) != (iVar2 != 0)) {
      ExceptionList = &local_10;
      *(bool *)(param_1 + 0xac) = *(char *)(param_1 + 0xac) == '\0';
      FUN_00777550();
    }
    if (*(char *)(param_1 + 0xac) == '\0') {
      FUN_007773b0();
    }
    else {
      iVar1 = (iVar2 % 10000) / 100;
      *(int *)(param_1 + 0xb8) = iVar1;
      *(int *)(param_1 + 0xbc) = iVar2 % 100;
      iVar2 = FUN_00777810(local_2c,iVar1,iVar2 % 100);
      local_8 = 0;
      if (*(uint *)(iVar2 + 0x18) < 0x10) {
        iVar2 = iVar2 + 4;
      }
      else {
        iVar2 = *(int *)(iVar2 + 4);
      }
      (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(iVar2,DAT_00d44290,1);
      if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_28);
      }
    }
  }
  ExceptionList = local_10;
  return 1;
}



