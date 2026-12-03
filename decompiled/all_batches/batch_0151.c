// === GrandFantasia.exe FULL DECOMPILE batch_0151.c (funcs 6001..6040 / 52225) ===

// --- FUN_00562d00 @ 00562d00 (424 bytes) ---

int FUN_00562d00(uint param_1)

{
  int iVar1;
  int iVar2;
  size_t _Size;
  undefined1 *puVar3;
  ushort uVar4;
  uint uVar5;
  undefined1 *puVar6;
  ushort uVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 *_Dst;
  uint local_10;
  uint local_c;
  int local_8;
  
  iVar2 = param_1;
  puVar9 = *(undefined1 **)(param_1 + 0x10);
  iVar1 = *(int *)(param_1 + 0xc);
  _Dst = *(undefined1 **)(param_1 + 0x24);
  local_8 = 0;
  if (puVar9 == (undefined1 *)0x0) {
    uVar4 = 0;
    if (*(short *)(param_1 + 8) != 0) {
      _Size = *(size_t *)(param_1 + 0x1c);
      do {
        _memset(_Dst,0,_Size);
        _Size = *(size_t *)(param_1 + 0x1c);
        _Dst = _Dst + *(int *)(param_1 + 0x20);
        local_8 = local_8 + _Size;
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(ushort *)(param_1 + 8));
      return local_8;
    }
  }
  else {
    uVar4 = *(short *)(param_1 + 4) - 0x10;
    if (uVar4 < 5) {
      local_c = (uint)uVar4;
    }
    else {
      local_c = 4;
    }
    uVar4 = 0;
    uVar7 = (ushort)local_c;
    if (iVar1 == 0) {
      if (*(short *)(param_1 + 8) != 0) {
        do {
          param_1 = 0;
          puVar6 = _Dst;
          if (uVar7 == 0) {
LAB_00562e69:
            _memset(puVar6,0,4 - param_1 & 0xffff);
          }
          else {
            param_1 = local_c;
            puVar3 = puVar9;
            uVar5 = local_c;
            do {
              *puVar6 = *puVar3;
              puVar6 = puVar6 + 1;
              puVar3 = puVar3 + 2;
              uVar5 = uVar5 - 1;
            } while (uVar5 != 0);
            if (uVar7 < 4) goto LAB_00562e69;
          }
          local_8 = local_8 + *(int *)(iVar2 + 0x1c);
          puVar9 = puVar9 + *(int *)(iVar2 + 0x18);
          _Dst = _Dst + *(int *)(iVar2 + 0x20);
          uVar4 = uVar4 + 1;
        } while (uVar4 < *(ushort *)(iVar2 + 8));
      }
    }
    else {
      uVar5 = 0;
      if (*(short *)(param_1 + 8) != 0) {
        do {
          uVar8 = uVar5 & 0xffff;
          uVar5 = uVar5 + 1;
          puVar3 = puVar9 + (uint)*(ushort *)(iVar1 + uVar8 * 2) * *(int *)(iVar2 + 0x18);
          param_1 = 0;
          puVar6 = _Dst;
          if (uVar7 == 0) {
LAB_00562de7:
            _memset(puVar6,0,4 - param_1 & 0xffff);
          }
          else {
            param_1 = local_c;
            local_10 = param_1;
            do {
              *puVar6 = *puVar3;
              puVar6 = puVar6 + 1;
              puVar3 = puVar3 + 2;
              local_10 = local_10 - 1;
            } while (local_10 != 0);
            if (uVar7 < 4) goto LAB_00562de7;
          }
          local_8 = local_8 + *(int *)(iVar2 + 0x1c);
          _Dst = _Dst + *(int *)(iVar2 + 0x20);
          uVar4 = uVar4 + 1;
          if (*(ushort *)(iVar2 + 8) <= uVar4) {
            return local_8;
          }
        } while( true );
      }
    }
  }
  return local_8;
}



// --- FUN_00562eb0 @ 00562eb0 (403 bytes) ---

int FUN_00562eb0(uint param_1)

{
  int iVar1;
  int iVar2;
  size_t _Size;
  undefined1 *puVar3;
  ushort uVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  ushort uVar8;
  int iVar9;
  undefined1 *_Dst;
  uint local_10;
  int local_8;
  
  iVar2 = param_1;
  iVar9 = *(int *)(param_1 + 0x10);
  iVar1 = *(int *)(param_1 + 0xc);
  _Dst = *(undefined1 **)(param_1 + 0x24);
  local_8 = 0;
  if (iVar9 == 0) {
    uVar4 = 0;
    if (*(short *)(param_1 + 8) != 0) {
      _Size = *(size_t *)(param_1 + 0x1c);
      do {
        _memset(_Dst,0,_Size);
        _Size = *(size_t *)(param_1 + 0x1c);
        _Dst = _Dst + *(int *)(param_1 + 0x20);
        local_8 = local_8 + _Size;
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(ushort *)(param_1 + 8));
      return local_8;
    }
  }
  else {
    uVar4 = *(short *)(param_1 + 4) - 0x14;
    if (uVar4 < 5) {
      param_1 = (uint)uVar4;
    }
    else {
      param_1 = 4;
    }
    uVar4 = 0;
    uVar8 = (ushort)param_1;
    if (iVar1 == 0) {
      if (*(short *)(iVar2 + 8) != 0) {
        do {
          puVar6 = _Dst;
          uVar5 = 0;
          if (uVar8 == 0) {
LAB_00563009:
            _memset(puVar6,0,4 - uVar5 & 0xffff);
          }
          else {
            uVar5 = param_1;
            do {
              *puVar6 = puVar6[iVar9 - (int)_Dst];
              puVar6 = puVar6 + 1;
              uVar5 = uVar5 - 1;
            } while (uVar5 != 0);
            uVar5 = param_1;
            if (uVar8 < 4) goto LAB_00563009;
          }
          local_8 = local_8 + *(int *)(iVar2 + 0x1c);
          iVar9 = iVar9 + *(int *)(iVar2 + 0x18);
          _Dst = _Dst + *(int *)(iVar2 + 0x20);
          uVar4 = uVar4 + 1;
        } while (uVar4 < *(ushort *)(iVar2 + 8));
      }
    }
    else {
      uVar5 = 0;
      if (*(short *)(iVar2 + 8) != 0) {
        do {
          puVar3 = (undefined1 *)
                   ((uint)*(ushort *)(iVar1 + (uVar5 & 0xffff) * 2) * *(int *)(iVar2 + 0x18) + iVar9
                   );
          uVar5 = uVar5 + 1;
          puVar6 = _Dst;
          uVar7 = 0;
          if (uVar8 == 0) {
LAB_00562f8c:
            _memset(puVar6,0,4 - uVar7 & 0xffff);
          }
          else {
            local_10 = param_1;
            do {
              *puVar6 = *puVar3;
              puVar6 = puVar6 + 1;
              puVar3 = puVar3 + 1;
              local_10 = local_10 - 1;
            } while (local_10 != 0);
            uVar7 = param_1;
            if (uVar8 < 4) goto LAB_00562f8c;
          }
          local_8 = local_8 + *(int *)(iVar2 + 0x1c);
          _Dst = _Dst + *(int *)(iVar2 + 0x20);
          uVar4 = uVar4 + 1;
          if (*(ushort *)(iVar2 + 8) <= uVar4) {
            return local_8;
          }
        } while( true );
      }
    }
  }
  return local_8;
}



// --- FUN_00563050 @ 00563050 (352 bytes) ---

int FUN_00563050(uint param_1)

{
  int iVar1;
  int iVar2;
  size_t _Size;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  void *_Src;
  void *_Dst;
  int local_8;
  
  iVar2 = param_1;
  _Src = *(void **)(param_1 + 0x10);
  iVar1 = *(int *)(param_1 + 0xc);
  _Dst = *(void **)(param_1 + 0x24);
  local_8 = 0;
  if (_Src == (void *)0x0) {
    uVar3 = 0;
    if (*(short *)(param_1 + 8) != 0) {
      _Size = *(size_t *)(param_1 + 0x1c);
      do {
        _memset(_Dst,0,_Size);
        _Size = *(size_t *)(param_1 + 0x1c);
        _Dst = (void *)((int)_Dst + *(int *)(param_1 + 0x20));
        local_8 = local_8 + _Size;
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(ushort *)(param_1 + 8));
      return local_8;
    }
  }
  else {
    uVar3 = *(short *)(param_1 + 4) - 0x18;
    if (uVar3 < 5) {
      param_1 = (uint)uVar3;
    }
    else {
      param_1 = 4;
    }
    uVar3 = 0;
    if (iVar1 == 0) {
      if (*(short *)(iVar2 + 8) != 0) {
        do {
          _memcpy(_Dst,_Src,param_1);
          if ((ushort)param_1 < 4) {
            _memset((void *)(param_1 + (int)_Dst),0,4 - param_1 & 0xffff);
          }
          _Src = (void *)((int)_Src + *(int *)(iVar2 + 0x18));
          _Dst = (void *)((int)_Dst + *(int *)(iVar2 + 0x20));
          local_8 = local_8 + *(int *)(iVar2 + 0x1c);
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(ushort *)(iVar2 + 8));
      }
    }
    else {
      uVar4 = 0;
      if (*(short *)(iVar2 + 8) != 0) {
        do {
          uVar5 = uVar4 & 0xffff;
          uVar4 = uVar4 + 1;
          _memcpy(_Dst,(void *)((uint)*(ushort *)(iVar1 + uVar5 * 2) * *(int *)(iVar2 + 0x18) +
                               (int)_Src),param_1);
          if ((ushort)param_1 < 4) {
            _memset((void *)(param_1 + (int)_Dst),0,4 - param_1 & 0xffff);
          }
          _Dst = (void *)((int)_Dst + *(int *)(iVar2 + 0x20));
          local_8 = local_8 + *(int *)(iVar2 + 0x1c);
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(ushort *)(iVar2 + 8));
        return local_8;
      }
    }
  }
  return local_8;
}



// --- FUN_005631b0 @ 005631b0 (78 bytes) ---

void FUN_005631b0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)DAT_00d7233c[1];
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = puVar2 + 2;
    puVar2 = (undefined4 *)*puVar2;
    FUN_00561900(*puVar1);
  }
  FUN_00578f70();
  if (DAT_00d7233c != (undefined4 *)0x0) {
    (**(code **)*DAT_00d7233c)(1);
  }
  DAT_00d7233c = (undefined4 *)0x0;
  return;
}



// --- FUN_00563200 @ 00563200 (109 bytes) ---

undefined4 * FUN_00563200(int param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  undefined4 *puVar2;
  
  if (*(uint *)(param_1 + 0x4ec) < param_3) {
    return (undefined4 *)0x0;
  }
  puVar2 = (undefined4 *)FUN_004d95b0(0x38);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_0056e620();
    *puVar2 = &PTR_FUN_00c74148;
    puVar2[0xb] = 0;
    puVar2[0xc] = 0;
    *(undefined1 *)(puVar2 + 0xd) = 0;
    cVar1 = FUN_0056f710(param_1,param_2,param_3);
    if (cVar1 != '\0') {
      return puVar2;
    }
    (**(code **)*puVar2)(1);
  }
  return (undefined4 *)0x0;
}



// --- FUN_00563270 @ 00563270 (21 bytes) ---

void __fastcall FUN_00563270(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c74148;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0xb]);
}



// --- FUN_005632c0 @ 005632c0 (703 bytes) ---

/* WARNING: Type propagation algorithm not settling */

int __thiscall
FUN_005632c0(int *param_1,int param_2,int param_3,int param_4,byte param_5,int param_6,uint param_7,
            int param_8)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  byte bVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  char cVar15;
  undefined1 uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int local_40 [4];
  uint local_30;
  undefined4 local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  uint local_10;
  int *local_c;
  int local_8;
  
  if (param_4 == 0) {
    uVar1 = *(ushort *)(param_2 + 0x34);
  }
  else {
    uVar1 = *(ushort *)(param_4 + 0x1c);
  }
  local_10 = (uint)uVar1;
  if (uVar1 == 0) {
    return param_6;
  }
  local_14 = 0;
  local_28 = 0;
  local_c = param_1;
  cVar15 = (**(code **)(*param_1 + 0x6c))(&local_14,&local_28);
  if (cVar15 == '\0') {
    return 0;
  }
  if (param_4 == 0) {
    iVar18 = *(int *)(param_2 + 0x40);
  }
  else {
    iVar18 = *(int *)(param_4 + 0x28);
  }
  FUN_00554d10(local_14);
  if (param_7 < *(uint *)(iVar18 + 0x20)) {
    *(undefined4 *)(*(int *)(iVar18 + 0x24) + param_7 * 4) =
         *(undefined4 *)(param_7 * 0x10 + 8 + param_1[4]);
  }
  if (*(char *)(param_1[6] + 0x3f8) != '\0') {
    uVar16 = (**(code **)(*param_1 + 100))();
    *(undefined1 *)(iVar18 + 0x14) = uVar16;
  }
  bVar5 = true;
  if (param_8 == 0) {
    if ((((param_6 == 0) || (piVar2 = *(int **)(param_6 + 8), piVar2 == (int *)0x0)) ||
        ((*(ushort *)(param_2 + 0x38) & 0xf000) == 0x8000)) ||
       (((**(code **)(*piVar2 + 0x34))(piVar2,local_40), local_40[0] != 100 ||
        (iVar19 = (**(code **)(*local_c + 0x5c))(param_7), local_30 < iVar19 * (local_10 & 0xffff)))
       )) {
      cVar15 = FUN_0055ccd0(iVar18,param_7);
      if (cVar15 == '\0') {
        return 0;
      }
      local_8 = FUN_0053b110(param_7);
      param_5 = 0xff;
      if (local_8 == 0) {
        return 0;
      }
    }
    else {
      local_8 = param_6;
    }
    if (DAT_00d72158 != 0) {
      param_5 = 0xff;
    }
    param_8 = FUN_0055cd20(*(undefined4 *)(local_8 + 8),*(undefined4 *)(local_8 + 0xc),
                           *(undefined4 *)(local_8 + 0x14),*(undefined4 *)(local_8 + 0x10));
    param_1 = local_c;
    if (param_8 == 0) {
      return 0;
    }
  }
  else {
    local_8 = param_6;
    bVar5 = false;
  }
  if ((param_3 == 0) || (bVar6 = true, param_4 != 0)) {
    bVar6 = false;
  }
  iVar18 = param_7 * 0x10 + param_1[4];
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  if ((iVar18 != 0) && (local_c = (int *)0x0, param_1[2] != 0)) {
    iVar19 = 0;
    do {
      iVar3 = *(int *)(iVar18 + 4);
      iVar17 = *(int *)(iVar3 + iVar19) + param_8;
      iVar11 = local_24;
      iVar12 = local_20;
      iVar13 = local_1c;
      iVar14 = local_18;
      iVar7 = local_1c;
      iVar8 = local_18;
      iVar9 = local_24;
      iVar10 = local_20;
      switch(*(undefined4 *)(iVar3 + 4 + iVar19)) {
      case 0:
        bVar4 = param_5 & 1;
        iVar9 = iVar17;
        break;
      default:
        goto switchD_0056349b_caseD_1;
      case 3:
        bVar4 = param_5 & 2;
        iVar10 = iVar17;
        break;
      case 4:
        bVar4 = param_5 & 4;
        goto LAB_005634f0;
      case 5:
      case 6:
      case 7:
      case 8:
      case 9:
      case 10:
      case 0xb:
      case 0xc:
        bVar4 = param_5 & 8;
LAB_005634f0:
        if (bVar4 != 0) goto switchD_0056349b_caseD_1;
        goto LAB_0056350f;
      case 0xd:
        iVar8 = iVar17;
        goto joined_r0x005634c8;
      case 0xe:
        iVar7 = iVar17;
joined_r0x005634c8:
        bVar4 = param_5 & 2;
      }
      if ((bVar4 != 0) && (iVar11 = iVar9, iVar12 = iVar10, iVar13 = iVar7, iVar14 = iVar8, !bVar6))
      {
switchD_0056349b_caseD_1:
        FUN_0056fda0(local_10,param_2,param_3,param_4,iVar3 + iVar19,*(undefined4 *)(iVar18 + 8),
                     iVar17);
        iVar11 = local_24;
        iVar12 = local_20;
        iVar13 = local_1c;
        iVar14 = local_18;
      }
LAB_0056350f:
      local_18 = iVar14;
      local_1c = iVar13;
      local_20 = iVar12;
      local_24 = iVar11;
      local_c = (int *)((int)local_c + 1);
      iVar19 = iVar19 + 0x18;
    } while (local_c < (int *)param_1[2]);
  }
  if (bVar6) {
    FUN_00467800(*(undefined4 *)(param_2 + 0x24),*(undefined4 *)(param_2 + 0x28),
                 *(undefined2 *)(param_2 + 0xc),local_24,local_20,local_1c,local_18,
                 *(undefined4 *)(iVar18 + 8));
  }
  if ((bVar5) && (cVar15 = FUN_0055ce10(*(undefined4 *)(local_8 + 8)), cVar15 == '\0')) {
    return 0;
  }
  return local_8;
}



// --- FUN_005635b0 @ 005635b0 (171 bytes) ---

undefined4 __thiscall FUN_005635b0(int param_1,undefined2 *param_2,undefined2 param_3)

{
  uint uVar1;
  
  *(undefined2 *)(*(int *)(param_1 + 0x2c) + *(int *)(param_1 + 0x28) * 8) = param_3;
  *(undefined2 *)(*(int *)(param_1 + 0x2c) + 2 + *(int *)(param_1 + 0x28) * 8) = *param_2;
  *(undefined *)(*(int *)(param_1 + 0x2c) + 4 + *(int *)(param_1 + 0x28) * 8) =
       (&DAT_00d3be38)[*(int *)(param_2 + 4) * 4];
  *(undefined *)(*(int *)(param_1 + 0x2c) + 5 + *(int *)(param_1 + 0x28) * 8) =
       (&DAT_00d3be80)[*(int *)(param_2 + 10) * 4];
  uVar1 = 0;
  do {
    if ((&DAT_00d7006c)[uVar1] == *(int *)(param_2 + 6)) goto LAB_00563617;
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0xe);
  uVar1 = 0;
LAB_00563617:
  *(undefined1 *)(*(int *)(param_1 + 0x2c) + 6 + *(int *)(param_1 + 0x28) * 8) =
       (&DAT_00d3be9c)[uVar1 * 4];
  *(undefined1 *)(*(int *)(param_1 + 0x2c) + 7 + *(int *)(param_1 + 0x28) * 8) =
       *(undefined1 *)(param_2 + 8);
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
  if (*(int *)(param_2 + 4) < 0x12) {
    return *(undefined4 *)(&DAT_00d72570 + *(int *)(param_2 + 4) * 4);
  }
  return 0;
}



// --- FUN_00563660 @ 00563660 (473 bytes) ---

void FUN_00563660(code *param_1,int param_2)

{
  if (param_2 == 0) {
    param_1 = FUN_0064e3f0;
    FUN_00865de0(0,&param_1);
    return;
  }
  if (param_1 < 4) {
    switch(param_2) {
    case 1:
    case 2:
    case 3:
    case 4:
      if ((code *)(param_2 - 1U) == param_1) {
        param_1 = FUN_0056fa50;
      }
      else {
        if (param_2 - 1U < param_1) goto switchD_005636ab_caseD_1d;
        param_1 = FUN_0056f820;
      }
      break;
    case 5:
    case 6:
    case 7:
    case 8:
      param_1 = FUN_0056e650;
      break;
    case 9:
    case 10:
    case 0xb:
    case 0xc:
      param_1 = FUN_0056e820;
      break;
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
      param_1 = FUN_0056e9e0;
      break;
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
      param_1 = FUN_0056ebc0;
      break;
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
      param_1 = FUN_0056ed70;
      break;
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
      param_1 = FUN_0056ef50;
      break;
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x20:
switchD_005636ab_caseD_1d:
      param_1 = FUN_0056f910;
      break;
    default:
      goto switchD_005636ab_default;
    }
  }
  else if (param_1 == (code *)0x4) {
    switch(param_2) {
    case 1:
    case 2:
    case 6:
    case 7:
    case 8:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x11:
    case 0x12:
    case 0x13:
      goto switchD_0056372a_caseD_1;
    case 3:
    case 4:
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x20:
      param_1 = FUN_0056fb40;
      break;
    case 5:
      param_1 = FUN_0056f100;
      break;
    case 9:
      param_1 = FUN_0056f100;
      break;
    case 0x10:
      param_1 = FUN_0056f1b0;
      break;
    case 0x14:
      param_1 = FUN_0056f300;
      break;
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
      param_1 = FUN_0056f450;
      break;
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
      param_1 = FUN_0056f5a0;
      break;
    default:
      goto switchD_005636ab_default;
    }
  }
  else if ((param_1 == (code *)0x6) || (param_1 == (code *)0x7)) {
    switch(param_2) {
    case 1:
    case 2:
    case 3:
    case 4:
      param_1 = FUN_00561a00;
      break;
    case 5:
    case 6:
    case 7:
    case 8:
      param_1 = FUN_00561be0;
      break;
    case 9:
    case 10:
    case 0xb:
    case 0xc:
      param_1 = FUN_00561da0;
      break;
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
      param_1 = FUN_00561f60;
      break;
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
      param_1 = FUN_005620f0;
      break;
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
      param_1 = FUN_005622a0;
      break;
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
      param_1 = FUN_00562460;
      break;
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x20:
      goto switchD_0056372a_caseD_1;
    default:
      goto switchD_005636ab_default;
    }
  }
  else {
    if (param_1 != (code *)0x5) {
      return;
    }
    switch(param_2) {
    case 1:
    case 2:
    case 3:
    case 4:
      param_1 = FUN_00562620;
      break;
    case 5:
    case 6:
    case 7:
    case 8:
      param_1 = FUN_005627f0;
      break;
    case 9:
    case 10:
    case 0xb:
    case 0xc:
      param_1 = FUN_005629a0;
      break;
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
      param_1 = FUN_00562b50;
      break;
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
      param_1 = FUN_00562d00;
      break;
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
      param_1 = FUN_00562eb0;
      break;
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
      param_1 = FUN_00563050;
      break;
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x20:
switchD_0056372a_caseD_1:
      param_1 = FUN_0064e3f0;
      break;
    default:
      goto switchD_005636ab_default;
    }
  }
  if (param_1 != (code *)0x0) {
    FUN_00865de0(param_2,&param_1);
  }
switchD_005636ab_default:
  return;
}



// --- FUN_00563940 @ 00563940 (735 bytes) ---

/* WARNING: Type propagation algorithm not settling */

int * __fastcall FUN_00563940(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  byte local_214 [512];
  int *local_14;
  uint local_10;
  int local_c;
  int *local_8;
  
  piVar1 = *(int **)(param_1 + 0x30);
  uVar9 = 0;
  uVar10 = 0;
  if (*(char *)(param_1 + 0x14) != '\0') {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      *(undefined4 *)(param_1 + 0x30) = 0;
    }
    if (*(int *)(param_1 + 0xc) != 0) {
      local_c = 0;
      do {
        iVar7 = *(int *)(param_1 + 0x10) + local_c;
        if (iVar7 != 0) {
          uVar5 = 0;
          *(undefined1 *)(iVar7 + 0xc) = 0;
          if (*(int *)(param_1 + 8) != 0) {
            piVar1 = (int *)(*(int *)(iVar7 + 4) + 8);
            do {
              if ((piVar1[-1] != -1) && (*piVar1 != 0x11)) {
                uVar9 = uVar9 + 1;
                *(undefined1 *)(iVar7 + 0xc) = 1;
              }
              uVar5 = uVar5 + 1;
              piVar1 = piVar1 + 6;
            } while (uVar5 < *(uint *)(param_1 + 8));
          }
        }
        local_c = local_c + 0x10;
        uVar10 = uVar10 + 1;
      } while (uVar10 < *(uint *)(param_1 + 0xc));
      if (uVar9 != 0) {
        uVar9 = uVar9 + 1;
      }
    }
    if (*(uint *)(param_1 + 0x24) < uVar9) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*(undefined4 *)(param_1 + 0x2c));
    }
    if (uVar9 == 0) {
      *(undefined4 *)(param_1 + 0x24) = 0;
      return (int *)0x0;
    }
    if (*(int *)(param_1 + 0x2c) == 0) {
      *(uint *)(param_1 + 0x24) = uVar9;
      uVar2 = FUN_00401370(-(uint)((int)((ulonglong)uVar9 * 8 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar9 * 8));
      *(undefined4 *)(param_1 + 0x2c) = uVar2;
    }
    *(undefined4 *)(param_1 + 0x28) = 0;
    local_10 = 0;
    if (*(int *)(param_1 + 0xc) != 0) {
      local_8 = (int *)0x0;
      do {
        piVar1 = (int *)(*(int *)(param_1 + 0x10) + (int)local_8);
        local_14 = piVar1;
        if ((char)piVar1[3] != '\0') {
          iVar7 = 0;
          uVar9 = 0;
          local_c = 0;
          if (*(int *)(param_1 + 8) != 0) {
            iVar11 = 0;
            iVar7 = 0;
            do {
              piVar3 = (int *)(piVar1[1] + iVar11);
              if ((piVar3[1] != -1) && (piVar3[2] != 0x11)) {
                *piVar3 = iVar7;
                iVar7 = FUN_005635b0(piVar3,local_10);
                iVar7 = local_c + iVar7;
                piVar1 = local_14;
                local_c = iVar7;
              }
              uVar9 = uVar9 + 1;
              iVar11 = iVar11 + 0x18;
            } while (uVar9 < *(uint *)(param_1 + 8));
          }
          piVar1[2] = iVar7;
        }
        local_8 = local_8 + 4;
        local_10 = local_10 + 1;
      } while (local_10 < *(uint *)(param_1 + 0xc));
    }
    *(undefined2 *)(*(int *)(param_1 + 0x2c) + *(int *)(param_1 + 0x28) * 8) = 0xff;
    *(undefined2 *)(*(int *)(param_1 + 0x2c) + 2 + *(int *)(param_1 + 0x28) * 8) = 0;
    *(undefined1 *)(*(int *)(param_1 + 0x2c) + 4 + *(int *)(param_1 + 0x28) * 8) = 0x11;
    *(undefined1 *)(*(int *)(param_1 + 0x2c) + 5 + *(int *)(param_1 + 0x28) * 8) = 0;
    *(undefined1 *)(*(int *)(param_1 + 0x2c) + 6 + *(int *)(param_1 + 0x28) * 8) = 0;
    *(undefined1 *)(*(int *)(param_1 + 0x2c) + 7 + *(int *)(param_1 + 0x28) * 8) = 0;
    piVar1 = (int *)DAT_00d7233c[1];
    do {
      do {
        if (piVar1 == (int *)0x0) goto LAB_00563bb9;
        local_14 = (int *)piVar1[2];
        piVar1 = (int *)*piVar1;
        local_8 = piVar1;
        iVar7 = (**(code **)(*local_14 + 0x10))(local_14,local_214,&local_10);
      } while (iVar7 < 0);
      pbVar8 = *(byte **)(param_1 + 0x2c);
      pbVar6 = local_214;
      for (uVar9 = *(int *)(param_1 + 0x24) * 8; 3 < uVar9; uVar9 = uVar9 - 4) {
        if (*(int *)pbVar8 != *(int *)pbVar6) goto LAB_00563b38;
        pbVar6 = pbVar6 + 4;
        pbVar8 = pbVar8 + 4;
      }
      if (uVar9 == 0) {
LAB_00563b9b:
        iVar11 = 0;
      }
      else {
LAB_00563b38:
        iVar7 = (uint)*pbVar8 - (uint)*pbVar6;
        piVar1 = local_8;
        if (iVar7 == 0) {
          if (uVar9 == 1) goto LAB_00563b9b;
          iVar7 = (uint)pbVar8[1] - (uint)pbVar6[1];
          if (iVar7 == 0) {
            if (uVar9 == 2) goto LAB_00563b9b;
            iVar7 = (uint)pbVar8[2] - (uint)pbVar6[2];
            if (iVar7 == 0) {
              if ((uVar9 == 3) || (iVar7 = (uint)pbVar8[3] - (uint)pbVar6[3], iVar7 == 0))
              goto LAB_00563b9b;
            }
          }
        }
        iVar11 = 1;
        if (iVar7 < 1) {
          iVar11 = -1;
        }
      }
    } while (iVar11 != 0);
    *(int **)(param_1 + 0x30) = local_14;
    (**(code **)(*local_14 + 4))(local_14);
LAB_00563bb9:
    piVar1 = (int *)(param_1 + 0x30);
    if (*(int *)(param_1 + 0x30) == 0) {
      iVar7 = (**(code **)(**(int **)(param_1 + 0x20) + 0x158))
                        (*(int **)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x2c),piVar1);
      piVar3 = DAT_00d7233c;
      if (iVar7 < 0) {
        return (int *)0x0;
      }
      puVar4 = (undefined4 *)(**(code **)(*DAT_00d7233c + 4))();
      puVar4[2] = *piVar1;
      *puVar4 = 0;
      puVar4[1] = piVar3[2];
      if ((undefined4 *)piVar3[2] == (undefined4 *)0x0) {
        piVar3[1] = (int)puVar4;
      }
      else {
        *(undefined4 *)piVar3[2] = puVar4;
      }
      piVar3[3] = piVar3[3] + 1;
      piVar3[2] = (int)puVar4;
      (**(code **)(*(int *)*piVar1 + 4))((int *)*piVar1);
    }
    piVar1 = (int *)*piVar1;
    *(undefined1 *)(param_1 + 0x14) = 0;
  }
  return piVar1;
}



// --- FUN_00563c30 @ 00563c30 (44 bytes) ---

void FUN_00563c30(void)

{
  DAT_00d7233c = (undefined4 *)FUN_004d95b0(0x10);
  if (DAT_00d7233c != (undefined4 *)0x0) {
    DAT_00d7233c[3] = 0;
    DAT_00d7233c[1] = 0;
    DAT_00d7233c[2] = 0;
    *DAT_00d7233c = &PTR_FUN_00c753b4;
    return;
  }
  DAT_00d7233c = (undefined4 *)0x0;
  return;
}



// --- FUN_00563c90 @ 00563c90 (9 bytes) ---

void FUN_00563c90(void)

{
  FUN_0047ed00();
  return;
}



// --- FUN_00563ca0 @ 00563ca0 (21 bytes) ---

bool FUN_00563ca0(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_0047ed60(param_1);
  return cVar1 != '\0';
}



// --- FUN_00563cc0 @ 00563cc0 (9 bytes) ---

void FUN_00563cc0(void)

{
  FUN_0047f1d0();
  return;
}



// --- FUN_00563ce0 @ 00563ce0 (44 bytes) ---

undefined4 * __thiscall FUN_00563ce0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c741c0;
  FUN_0047ee40();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x8c);
  }
  return param_1;
}



// --- FUN_00563d10 @ 00563d10 (70 bytes) ---

bool FUN_00563d10(int *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  
  if (param_1 != (int *)0x0) {
    for (puVar2 = (undefined4 *)(**(code **)(*param_1 + 8))(); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)puVar2[1]) {
      if (puVar2 == &DAT_00d72340) {
        cVar1 = FUN_0047f460(param_1);
        return cVar1 != '\0';
      }
    }
  }
  return false;
}



// --- FUN_00563d60 @ 00563d60 (79 bytes) ---

void FUN_00563d60(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_0047f650(param_1);
  param_1 = FUN_0045f240(DAT_00d72340);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_00563db0 @ 00563db0 (13 bytes) ---

void __thiscall FUN_00563db0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 4) = param_2;
  return;
}



// --- FUN_00563dc0 @ 00563dc0 (69 bytes) ---

void FUN_00563dc0(void)

{
  DAT_00d7255c = (undefined4 *)FUN_004d95b0(8);
  if (DAT_00d7255c != (undefined4 *)0x0) {
    *DAT_00d7255c = &PTR_FUN_00c7425c;
    DAT_00d7255c[1] = 0;
    FUN_00564fc0(&DAT_00c739b8,DAT_00d7255c);
    return;
  }
  DAT_00d7255c = (undefined4 *)0x0;
  FUN_00564fc0(&DAT_00c739b8,0);
  return;
}



// --- FUN_00563e20 @ 00563e20 (71 bytes) ---

void FUN_00563e20(void)

{
  DAT_00d725bc = (undefined4 *)FUN_004d95b0(0x10);
  if (DAT_00d725bc == (undefined4 *)0x0) {
    DAT_00d725bc = (undefined4 *)0x0;
  }
  else {
    *DAT_00d725bc = &PTR_FUN_00c74288;
    DAT_00d725bc[1] = 0;
    DAT_00d725bc[2] = 0;
    DAT_00d725bc[3] = 0;
  }
  FUN_00564fc0(&DAT_00c742b8,DAT_00d725bc);
  FUN_00564fc0(&DAT_00c742b4,DAT_00d725bc);
  return;
}



// --- FUN_00563e70 @ 00563e70 (71 bytes) ---

void FUN_00563e70(void)

{
  DAT_00d725c0 = (undefined4 *)FUN_004d95b0(0x10);
  if (DAT_00d725c0 == (undefined4 *)0x0) {
    DAT_00d725c0 = (undefined4 *)0x0;
  }
  else {
    DAT_00d725c0[1] = 0;
    DAT_00d725c0[2] = 0;
    DAT_00d725c0[3] = 0;
    *DAT_00d725c0 = &PTR_FUN_00c742bc;
  }
  FUN_00564fc0(&DAT_00c742ec,DAT_00d725c0);
  FUN_00564fc0(&DAT_00c742e8,DAT_00d725c0);
  return;
}



// --- FUN_00563ec0 @ 00563ec0 (118 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00563ec0(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar2 = DAT_00d3b3f8;
  if (DAT_00d3b3f8 != (int *)0x0) {
    do {
      piVar1 = (int *)*piVar2;
      if (param_1 == piVar2[2]) {
        if (piVar2 != (int *)0x0) {
          return;
        }
        break;
      }
      piVar2 = piVar1;
    } while (piVar1 != (int *)0x0);
  }
  puVar3 = (undefined4 *)(**(code **)(PTR_PTR_FUN_00d3b3f4 + 4))();
  puVar3[2] = param_1;
  *puVar3 = 0;
  puVar3[1] = DAT_00d3b3fc;
  if (DAT_00d3b3fc == (undefined4 *)0x0) {
    _DAT_00d3b400 = _DAT_00d3b400 + 1;
    DAT_00d3b3fc = puVar3;
    DAT_00d3b3f8 = puVar3;
    return;
  }
  *DAT_00d3b3fc = puVar3;
  _DAT_00d3b400 = _DAT_00d3b400 + 1;
  DAT_00d3b3fc = puVar3;
  return;
}



// --- `scalar_deleting_destructor' @ 00563f40 (36 bytes) ---

/* Library Function - Single Match
    public: virtual void * __thiscall std::_Facet_base::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 2019 Release */

void * __thiscall std::_Facet_base::_scalar_deleting_destructor_(_Facet_base *this,uint param_1)

{
  *(undefined ***)this = &PTR__scalar_deleting_destructor__00c74238;
  if ((param_1 & 1) != 0) {
    FUN_004d9690(this,4);
  }
  return this;
}



// --- FUN_00563f70 @ 00563f70 (36 bytes) ---

undefined4 * __thiscall FUN_00563f70(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR__scalar_deleting_destructor__00c74238;
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,8);
  }
  return param_1;
}



// --- FUN_00563fa0 @ 00563fa0 (54 bytes) ---

undefined4 * __thiscall FUN_00563fa0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c74288;
  FUN_004d98b0(param_1[2]);
  *param_1 = &PTR__scalar_deleting_destructor__00c74238;
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x10);
  }
  return param_1;
}



// --- FUN_00564170 @ 00564170 (6 bytes) ---

undefined4 FUN_00564170(void)

{
  return DAT_00d72350;
}



// --- FUN_00564180 @ 00564180 (29 bytes) ---

void FUN_00564180(void)

{
  if (DAT_00d72350 != (undefined4 *)0x0) {
    (**(code **)*DAT_00d72350)(1);
  }
  DAT_00d72350 = (undefined4 *)0x0;
  return;
}



// --- FUN_005641a0 @ 005641a0 (69 bytes) ---

undefined4 FUN_005641a0(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if ((DAT_00d72350 != 0) && (param_1 != (int *)0x0)) {
    iVar1 = (**(code **)(*param_1 + 0x48))();
    if (iVar1 != 0) {
      return 1;
    }
    piVar2 = (int *)(**(code **)(*param_1 + 0x30))();
    if (piVar2 != (int *)0x0) {
      uVar3 = (**(code **)(*piVar2 + 0x1c))(param_1);
      return uVar3;
    }
  }
  return 0;
}



// --- FUN_005641f0 @ 005641f0 (69 bytes) ---

undefined4 FUN_005641f0(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if ((DAT_00d72350 != 0) && (param_1 != (int *)0x0)) {
    iVar1 = (**(code **)(*param_1 + 0x40))();
    if (iVar1 != 0) {
      return 1;
    }
    piVar2 = (int *)(**(code **)(*param_1 + 0x30))();
    if (piVar2 != (int *)0x0) {
      uVar3 = (**(code **)(*piVar2 + 0x20))(param_1);
      return uVar3;
    }
  }
  return 0;
}



// --- FUN_00564240 @ 00564240 (112 bytes) ---

undefined4 __thiscall FUN_00564240(int param_1,byte *param_2,undefined4 *param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  
  iVar3 = FUN_004128e0(param_2,*(undefined4 *)(param_1 + 4));
  puVar2 = *(undefined4 **)(*(int *)(param_1 + 8) + iVar3 * 4);
  do {
    if (puVar2 == (undefined4 *)0x0) {
      return 0;
    }
    pbVar5 = (byte *)puVar2[1];
    pbVar4 = param_2;
    do {
      bVar1 = *pbVar4;
      bVar6 = bVar1 < *pbVar5;
      if (bVar1 != *pbVar5) {
LAB_00564287:
        iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_0056428c;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar4[1];
      bVar6 = bVar1 < pbVar5[1];
      if (bVar1 != pbVar5[1]) goto LAB_00564287;
      pbVar4 = pbVar4 + 2;
      pbVar5 = pbVar5 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_0056428c:
    if (iVar3 == 0) {
      *param_3 = puVar2[2];
      return 1;
    }
    puVar2 = (undefined4 *)*puVar2;
  } while( true );
}



// --- FUN_005642b0 @ 005642b0 (110 bytes) ---

void __thiscall FUN_005642b0(int param_1,int *param_2,int *param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  piVar4 = (int *)*param_2;
  *param_3 = piVar4[1];
  *param_4 = piVar4[2];
  if (*piVar4 != 0) {
    *param_2 = *piVar4;
    return;
  }
  uVar1 = *(uint *)(param_1 + 4);
  iVar2 = FUN_004128e0(piVar4[1],uVar1);
  uVar3 = iVar2 + 1;
  if (uVar3 < uVar1) {
    piVar4 = (int *)(*(int *)(param_1 + 8) + uVar3 * 4);
    do {
      if (*piVar4 != 0) {
        *param_2 = *piVar4;
        return;
      }
      uVar3 = uVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (uVar3 < uVar1);
  }
  *param_2 = 0;
  return;
}



// --- FUN_00564320 @ 00564320 (47 bytes) ---

undefined4 * __thiscall FUN_00564320(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c732b4;
  FUN_00578f70();
  *param_1 = &PTR_FUN_00c4bb3c;
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x10);
  }
  return param_1;
}



// --- FUN_00564350 @ 00564350 (116 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00564350(int param_1)

{
  int *piVar1;
  
  DAT_00d7235c = param_1;
  if (param_1 != 0) {
    piVar1 = *(int **)(param_1 + 0xac);
    if (DAT_00d72358 != (int *)0x0) {
      (**(code **)(*DAT_00d72358 + 8))(DAT_00d72358);
    }
    DAT_00d72358 = piVar1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    _DAT_00d72360 = *(undefined4 *)(DAT_00d7235c + 0x6d0);
    return;
  }
  _DAT_00d72360 = 0;
  if (DAT_00d72358 != (int *)0x0) {
    (**(code **)(*DAT_00d72358 + 8))(DAT_00d72358);
  }
  DAT_00d72358 = (int *)0x0;
  return;
}



// --- FUN_005643d0 @ 005643d0 (32 bytes) ---

int __thiscall FUN_005643d0(int param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0xc);
  *param_2 = (int)piVar1;
  if (piVar1 != (int *)0x0) {
    *param_2 = *piVar1;
    return piVar1[2];
  }
  return 0;
}



// --- FUN_005643f0 @ 005643f0 (29 bytes) ---

undefined4 FUN_005643f0(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    *param_1 = *piVar1;
    return piVar1[2];
  }
  return 0;
}



// --- FUN_00564410 @ 00564410 (128 bytes) ---

void FUN_00564410(int param_1)

{
  uint uVar1;
  int *piVar2;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  if (DAT_00d72354 != 0) {
    uVar1 = 0;
    if (*(uint *)(DAT_00d72354 + 4) != 0) {
      piVar2 = *(int **)(DAT_00d72354 + 8);
      do {
        if (*piVar2 != 0) {
          local_10 = (*(int **)(DAT_00d72354 + 8))[uVar1];
          goto joined_r0x00564448;
        }
        uVar1 = uVar1 + 1;
        piVar2 = piVar2 + 1;
      } while (uVar1 < *(uint *)(DAT_00d72354 + 4));
    }
    local_10 = 0;
joined_r0x00564448:
    while (local_10 != 0) {
      local_c = 0;
      local_8 = 0;
      FUN_005642b0(&local_10,&local_c,&local_8);
      if (param_1 == local_8) {
        FUN_00564630(local_c);
      }
    }
  }
  return;
}



// --- FUN_00564490 @ 00564490 (183 bytes) ---

uint FUN_00564490(char *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  char local_108 [256];
  uint local_8;
  
  if (((DAT_00d72354 == 0) || (param_1 == (char *)0x0)) || (*param_1 == '\0')) {
    return 0;
  }
  FUN_00570e30(param_1,local_108,0x100);
  pcVar3 = local_108 + 1;
  if (local_108[1] == '\0') {
    pcVar3 = param_1;
  }
  uVar4 = 0;
  do {
    iVar2 = _tolower((int)(local_108 + uVar4)[(int)pcVar3 - (int)local_108]);
    local_108[uVar4] = (char)iVar2;
    if ((char)iVar2 == '\0') break;
    uVar4 = uVar4 + 1;
  } while (uVar4 < 0x100);
  local_8 = 0;
  cVar1 = FUN_00564240(local_108,&local_8);
  return -(uint)(cVar1 != '\0') & local_8;
}



// --- FUN_00564550 @ 00564550 (40 bytes) ---

void FUN_00564550(void)

{
  FUN_00560b30();
  if (DAT_00d72354 != (undefined4 *)0x0) {
    (**(code **)*DAT_00d72354)(1);
  }
  DAT_00d72354 = (undefined4 *)0x0;
  return;
}



// --- FUN_00564580 @ 00564580 (162 bytes) ---

void __thiscall FUN_00564580(int *param_1,byte *param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  bool bVar7;
  
  iVar2 = FUN_004128e0(param_2,param_1[1]);
  puVar5 = *(undefined4 **)(param_1[2] + iVar2 * 4);
  do {
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)(**(code **)(*param_1 + 0xc))();
      (**(code **)(*param_1 + 4))(puVar5,param_2,param_3);
      *puVar5 = *(undefined4 *)(param_1[2] + iVar2 * 4);
      *(undefined4 **)(param_1[2] + iVar2 * 4) = puVar5;
      param_1[3] = param_1[3] + 1;
      return;
    }
    pbVar6 = (byte *)puVar5[1];
    pbVar3 = param_2;
    do {
      bVar1 = *pbVar3;
      bVar7 = bVar1 < *pbVar6;
      if (bVar1 != *pbVar6) {
LAB_005645d0:
        iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
        goto LAB_005645d5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar3[1];
      bVar7 = bVar1 < pbVar6[1];
      if (bVar1 != pbVar6[1]) goto LAB_005645d0;
      pbVar3 = pbVar3 + 2;
      pbVar6 = pbVar6 + 2;
    } while (bVar1 != 0);
    iVar4 = 0;
LAB_005645d5:
    if (iVar4 == 0) {
      puVar5[2] = param_3;
      return;
    }
    puVar5 = (undefined4 *)*puVar5;
  } while( true );
}



// --- FUN_00564630 @ 00564630 (239 bytes) ---

undefined4 __thiscall FUN_00564630(int *param_1,byte *param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  bool bVar8;
  
  iVar4 = FUN_004128e0(param_2,param_1[1]);
  puVar2 = *(undefined4 **)(param_1[2] + iVar4 * 4);
  if (puVar2 != (undefined4 *)0x0) {
    pbVar7 = (byte *)puVar2[1];
    pbVar5 = param_2;
    do {
      bVar1 = *pbVar5;
      bVar8 = bVar1 < *pbVar7;
      if (bVar1 != *pbVar7) {
LAB_00564680:
        iVar6 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_00564685;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar5[1];
      bVar8 = bVar1 < pbVar7[1];
      if (bVar1 != pbVar7[1]) goto LAB_00564680;
      pbVar5 = pbVar5 + 2;
      pbVar7 = pbVar7 + 2;
    } while (bVar1 != 0);
    iVar6 = 0;
LAB_00564685:
    if (iVar6 == 0) {
      *(undefined4 *)(param_1[2] + iVar4 * 4) = *puVar2;
      (**(code **)(*param_1 + 8))(puVar2);
      (**(code **)(*param_1 + 0x10))(puVar2);
      param_1[3] = param_1[3] + -1;
      return 1;
    }
    for (puVar3 = (undefined4 *)*puVar2; puVar3 != (undefined4 *)0x0; puVar3 = (undefined4 *)*puVar3
        ) {
      pbVar7 = (byte *)puVar3[1];
      pbVar5 = param_2;
      do {
        bVar1 = *pbVar5;
        bVar8 = bVar1 < *pbVar7;
        if (bVar1 != *pbVar7) {
LAB_005646e0:
          iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_005646e5;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar5[1];
        bVar8 = bVar1 < pbVar7[1];
        if (bVar1 != pbVar7[1]) goto LAB_005646e0;
        pbVar5 = pbVar5 + 2;
        pbVar7 = pbVar7 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_005646e5:
      if (iVar4 == 0) {
        *puVar2 = *puVar3;
        (**(code **)(*param_1 + 8))(puVar3);
        (**(code **)(*param_1 + 0x10))(puVar3);
        param_1[3] = param_1[3] + -1;
        return 1;
      }
      puVar2 = puVar3;
    }
  }
  return 0;
}



