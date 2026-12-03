// === GrandFantasia.exe FULL DECOMPILE batch_0153.c (funcs 6081..6120 / 52225) ===

// --- FUN_00566850 @ 00566850 (555 bytes) ---

int FUN_00566850(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,rsize_t param_7,undefined4 param_8,
                void *param_9,int param_10)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  uint uVar5;
  rsize_t _DstSize;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  void *_Dst;
  int local_c;
  int *local_8;
  
  puVar6 = (undefined4 *)FUN_004d95b0(0x34);
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    *puVar6 = NiRefObject::vftable;
    puVar6[1] = 0;
    LOCK();
    DAT_00d6f980 = DAT_00d6f980 + 1;
    UNLOCK();
    *puVar6 = &PTR_FUN_00c7438c;
    puVar6[2] = 0;
    puVar6[4] = 0;
    puVar6[5] = 0;
    puVar6[6] = 0;
    puVar6[7] = 0;
    puVar6[8] = 0;
    puVar6[9] = 0;
    puVar6[10] = 0;
    puVar6[0xb] = 0;
    *(undefined1 *)(puVar6 + 0xc) = 0;
    *(undefined1 *)((int)puVar6 + 0x31) = 0;
    *(undefined1 *)((int)puVar6 + 0x32) = 0;
  }
  iVar7 = FUN_00455150(param_1);
  local_c = iVar7;
  FUN_00413100(&local_c);
  if (iVar7 != 0) {
    uVar3 = *(undefined2 *)(iVar7 + -2);
    piVar1 = (int *)(iVar7 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar7,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  uVar5 = param_2;
  puVar6[5] = param_3;
  puVar6[4] = param_2 & 0xfffffff | 0x40000000;
  puVar6[6] = param_4;
  puVar6[7] = param_5;
  uVar8 = FUN_00455150(param_6);
  param_2 = uVar8;
  FUN_00413100(&param_2);
  if (uVar8 != 0) {
    param_2 = (uint)*(ushort *)(uVar8 - 2);
    piVar1 = (int *)(uVar8 - 8);
    LOCK();
    iVar7 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar7 == 2) {
      FUN_00401000();
      FUN_00455030(uVar8,param_2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  _DstSize = param_7;
  puVar6[9] = param_7;
  puVar6[10] = param_8;
  if ((char)param_10 == '\0') {
    *(undefined1 *)(puVar6 + 0xc) = 0;
    puVar6[0xb] = param_9;
  }
  else {
    *(undefined1 *)(puVar6 + 0xc) = 1;
    FUN_004d98b0(puVar6[0xb]);
    _Dst = (void *)FUN_004d9830(_DstSize);
    puVar6[0xb] = _Dst;
    _memcpy_s(_Dst,_DstSize,param_9,_DstSize);
  }
  iVar7 = (**(code **)(*local_8 + 0x38))(puVar6);
  local_8[0xd] = iVar7;
  if (iVar7 == 0) {
    uVar4 = *(undefined4 *)(&DAT_00d70118 + (uVar5 & 0xff) * 4);
    param_10 = FUN_00455150(param_1);
    FUN_004b8630(&param_10,uVar4,_DstSize,param_9);
    iVar7 = param_10;
    if (param_10 != 0) {
      uVar3 = *(undefined2 *)(param_10 + -2);
      piVar1 = (int *)(param_10 + -8);
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 2) {
        FUN_00401000();
        FUN_00455030(iVar7,uVar3);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
        return local_8[0xd];
      }
      return local_8[0xd];
    }
  }
  else {
    (**(code **)*puVar6)(1);
  }
  return local_8[0xd];
}



// --- FUN_00566a80 @ 00566a80 (355 bytes) ---

int __thiscall
FUN_00566a80(int *param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  
  puVar2 = (undefined4 *)FUN_004d95b0(0x34);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    *puVar2 = NiRefObject::vftable;
    puVar2[1] = 0;
    LOCK();
    DAT_00d6f980 = DAT_00d6f980 + 1;
    UNLOCK();
    *puVar2 = &PTR_FUN_00c7438c;
    puVar2[2] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[7] = 0;
    puVar2[8] = 0;
    puVar2[9] = 0;
    puVar2[10] = 0;
    puVar2[0xb] = 0;
    *(undefined1 *)(puVar2 + 0xc) = 0;
    *(undefined1 *)((int)puVar2 + 0x31) = 0;
    *(undefined1 *)((int)puVar2 + 0x32) = 0;
  }
  uVar3 = FUN_00455150(param_2);
  param_2 = uVar3;
  FUN_00413100(&param_2);
  if (uVar3 != 0) {
    param_2 = (uint)*(ushort *)(uVar3 - 2);
    piVar1 = (int *)(uVar3 - 8);
    LOCK();
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 == 2) {
      FUN_00401000();
      FUN_00455030(uVar3,param_2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  puVar2[5] = param_4;
  puVar2[4] = param_3 & 0xfffffff | 0x50000000;
  puVar2[6] = param_5;
  puVar2[7] = param_6;
  uVar3 = FUN_00455150(param_7);
  param_2 = uVar3;
  FUN_00413100(&param_2);
  if (uVar3 != 0) {
    param_2 = (uint)*(ushort *)(uVar3 - 2);
    piVar1 = (int *)(uVar3 - 8);
    LOCK();
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 == 2) {
      FUN_00401000();
      FUN_00455030(uVar3,param_2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  iVar4 = (**(code **)(*param_1 + 0x38))(puVar2);
  param_1[0xd] = iVar4;
  if (iVar4 != 0) {
    (**(code **)*puVar2)(1);
    iVar4 = param_1[0xd];
  }
  return iVar4;
}



// --- FUN_00566bf0 @ 00566bf0 (373 bytes) ---

int __thiscall
FUN_00566bf0(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            int param_6)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  
  puVar2 = (undefined4 *)FUN_004d95b0(0x34);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    *puVar2 = NiRefObject::vftable;
    puVar2[1] = 0;
    LOCK();
    DAT_00d6f980 = DAT_00d6f980 + 1;
    UNLOCK();
    *puVar2 = &PTR_FUN_00c7438c;
    puVar2[2] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[7] = 0;
    puVar2[8] = 0;
    puVar2[9] = 0;
    puVar2[10] = 0;
    puVar2[0xb] = 0;
    *(undefined1 *)(puVar2 + 0xc) = 0;
    *(undefined1 *)((int)puVar2 + 0x31) = 0;
    *(undefined1 *)((int)puVar2 + 0x32) = 0;
  }
  uVar3 = FUN_00455150(param_2);
  param_2 = uVar3;
  FUN_00413100(&param_2);
  if (uVar3 != 0) {
    param_2 = (uint)*(ushort *)(uVar3 - 2);
    piVar1 = (int *)(uVar3 - 8);
    LOCK();
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 == 2) {
      FUN_00401000();
      FUN_00455030(uVar3,param_2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  puVar2[6] = param_3;
  uVar3 = FUN_00455150(param_4);
  param_2 = uVar3;
  FUN_00413100(&param_2);
  if (uVar3 != 0) {
    param_2 = (uint)*(ushort *)(uVar3 - 2);
    piVar1 = (int *)(uVar3 - 8);
    LOCK();
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 == 2) {
      FUN_00401000();
      FUN_00455030(uVar3,param_2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  puVar2[5] = param_5;
  puVar2[4] = *(ushort *)(&DAT_00d700ac + param_6 * 2) | 0x60000000;
  iVar4 = (**(code **)(*param_1 + 0x54))(puVar2);
  param_1[0xd] = iVar4;
  if (iVar4 == 0) {
    iVar4 = (**(code **)(*param_1 + 0x38))(puVar2);
    param_1[0xd] = iVar4;
    return iVar4;
  }
  (**(code **)*puVar2)(1);
  return param_1[0xd];
}



// --- FUN_00566d70 @ 00566d70 (111 bytes) ---

int __thiscall FUN_00566d70(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*param_1 + 0x34))(param_2);
  if (iVar2 != -1) {
    iVar1 = *(int *)(param_1[8] + iVar2 * 4);
    if ((iVar1 != 0) && ((*(uint *)(iVar1 + 0x10) & 0xf0000000) == 0x40000000)) {
      FUN_004b8700(iVar1 + 8);
    }
    param_2 = 0;
    FUN_004129e0(iVar2,&param_2);
    return param_1[0xd];
  }
  param_1[0xd] = 0x10;
  return param_1[0xd];
}



// --- FUN_00566de0 @ 00566de0 (520 bytes) ---

undefined4 __thiscall FUN_00566de0(int *param_1,int *param_2,int param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  char *pcVar9;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  piVar4 = param_2;
  uVar1 = *(ushort *)((int)param_1 + 0x26);
  param_1[0xc] = param_3;
  uVar2 = *(undefined4 *)(*param_2 + 0xe4);
  uVar8 = 0;
  local_10 = 0;
  local_8 = 0;
  local_c = 0;
  param_2 = (int *)0x0;
  uVar7 = 0;
  if (uVar1 != 0) {
    do {
      iVar3 = *(int *)(param_1[8] + uVar8 * 4);
      uVar8 = uVar8 + 1;
      if (((iVar3 == 0) || ((*(int *)(iVar3 + 0x18) == -1 && (*(int *)(iVar3 + 0x20) == 0)))) ||
         ((piVar4[9] != 0 && (*(int *)(iVar3 + 0xc) != 0x23)))) goto LAB_00566fd0;
      uVar5 = *(uint *)(iVar3 + 0x10) & 0xf0000000;
      if (uVar5 < 0x40000001) {
        if (uVar5 == 0x40000000) {
          iVar6 = (**(code **)(*param_1 + 0x4c))(piVar4,param_3,iVar3);
        }
        else if (uVar5 == 0x10000000) {
          iVar6 = (**(code **)(*param_1 + 0x44))(piVar4,param_3,iVar3);
        }
        else if (uVar5 == 0x20000000) {
          iVar6 = (**(code **)(*param_1 + 0x40))(piVar4,param_3,iVar3);
        }
        else {
          if (uVar5 != 0x30000000) goto LAB_00566ed7;
          iVar6 = (**(code **)(*param_1 + 0x48))(piVar4,param_3,iVar3,param_4,uVar2);
        }
LAB_00566f42:
        if (iVar6 == 0) goto LAB_00566fd0;
      }
      else {
        if (uVar5 == 0x50000000) {
          iVar6 = (**(code **)(*param_1 + 0x50))(piVar4,param_3,iVar3);
          goto LAB_00566f42;
        }
        if (uVar5 == 0x60000000) {
          if (((param_2 == (int *)0x0) || (local_8 != *(int *)(iVar3 + 0x14))) ||
             (local_c != *(int *)(&DAT_00d700cc + (uint)*(byte *)(iVar3 + 0x11) * 4))) {
            local_8 = *(int *)(iVar3 + 0x14);
            local_c = *(int *)(&DAT_00d700cc + (uint)*(byte *)(iVar3 + 0x11) * 4);
            param_2 = (int *)FUN_00489860(piVar4[5],local_c,local_8);
          }
          iVar6 = (**(code **)(*param_1 + 0x58))(piVar4,param_3,iVar3,param_2);
          goto LAB_00566f42;
        }
LAB_00566ed7:
        iVar6 = 0x40;
      }
      switch(iVar6) {
      case 0x10:
        FUN_006b45b0("NiD3DShaderConstantMap::SetShaderConstants - Constant %s has unknown entry 0x%8x\n"
                     ,*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc));
        break;
      default:
        uVar7 = *(undefined4 *)(iVar3 + 8);
        pcVar9 = 
        "NiD3DShaderConstantMap::SetShaderConstants - Constant %s failed to be set with unknown error\n"
        ;
        goto LAB_00566fc1;
      case 0x40:
        FUN_006b45b0("NiD3DShaderConstantMap::SetShaderConstants - Constant %s has invalid mapping 0x%8x\n"
                     ,*(undefined4 *)(iVar3 + 8),*(uint *)(iVar3 + 0x10) & 0xf0000000);
        break;
      case 0x50:
        uVar7 = *(undefined4 *)(iVar3 + 8);
        pcVar9 = "NiD3DShaderConstantMap::SetShaderConstants - Constant %s failed to be set\n";
LAB_00566fc1:
        FUN_006b45b0(pcVar9,uVar7);
        break;
      case 0x60:
        if (DAT_00d72630 != '\0') {
          FUN_006b45b0("NiD3DShaderConstantMap::SetShaderConstants - Constant %s references a nonexistent NiDynamicEffect object. Default values used.\n"
                       ,*(undefined4 *)(iVar3 + 8));
        }
      }
      local_10 = 1;
LAB_00566fd0:
      uVar7 = local_10;
    } while (uVar8 < uVar1);
  }
  return uVar7;
}



// --- FUN_00567050 @ 00567050 (92 bytes) ---

int FUN_00567050(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  undefined1 local_8 [4];
  
  iVar3 = param_2;
  uVar1 = *(uint *)(param_2 + 0x24);
  uVar2 = *(uint *)(param_2 + 0x28);
  FUN_00565850(param_2,&param_2,local_8);
  if (param_3 == 0) {
    return 1;
  }
  cVar4 = (**(code **)(*param_1 + 0x3c))(iVar3,param_3,uVar1 / uVar2,param_2,0);
  return (-(uint)(cVar4 != '\0') & 0xffffffb0) + 0x50;
}



// --- FUN_005670b0 @ 005670b0 (586 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_005670b0(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  
  iVar1 = *(int *)(&DAT_00d70118 + (*(uint *)(param_1 + 0x10) & 0xff) * 4);
  if (iVar1 == 1) {
    _DAT_00d723f0 = (uint)*(byte *)(param_2 + 0xc);
    return &DAT_00d723f0;
  }
  if (iVar1 != 2) {
    if (iVar1 == 3) {
      _DAT_00d723f4 = *(undefined4 *)(param_2 + 0xc);
      _DAT_00d723f8 = _DAT_00d723f4;
      _DAT_00d723fc = _DAT_00d723f4;
      _DAT_00d72400 = _DAT_00d723f4;
      return &DAT_00d723f4;
    }
    if (iVar1 == 4) {
      _DAT_00d723a0 = *(undefined4 *)(param_2 + 0xc);
      _DAT_00d723a4 = _DAT_00d723a0;
      _DAT_00d723a8 = _DAT_00d723a0;
      _DAT_00d723ac = _DAT_00d723a0;
      return &DAT_00d723a0;
    }
    if (iVar1 == 5) {
      puVar2 = *(undefined4 **)(param_2 + 0x10);
      _DAT_00d723a0 = *puVar2;
      _DAT_00d723a4 = puVar2[1];
      _DAT_00d723a8 = *puVar2;
      _DAT_00d723ac = puVar2[1];
      return &DAT_00d723a0;
    }
    if (iVar1 == 6) {
      puVar2 = *(undefined4 **)(param_2 + 0x10);
      _DAT_00d723a0 = *puVar2;
      _DAT_00d723a4 = puVar2[1];
      _DAT_00d723a8 = puVar2[2];
      _DAT_00d723ac = 0x3f800000;
      return &DAT_00d723a0;
    }
    if (iVar1 == 7) {
      cVar3 = FUN_00419d30(&DAT_00d6fa78,param_2);
      if (cVar3 != '\0') {
        puVar2 = *(undefined4 **)(param_2 + 0x10);
        _DAT_00d723a0 = *puVar2;
        _DAT_00d723a4 = puVar2[1];
        _DAT_00d723a8 = puVar2[2];
        _DAT_00d723ac = puVar2[3];
        return &DAT_00d723a0;
      }
      cVar3 = FUN_00419d30(&DAT_00d6fa90,param_2);
      if (cVar3 != '\0') {
        _DAT_00d723a0 = *(undefined4 *)(param_2 + 0xc);
        _DAT_00d723a4 = *(undefined4 *)(param_2 + 0x10);
        _DAT_00d723a8 = *(undefined4 *)(param_2 + 0x14);
        _DAT_00d723ac = *(undefined4 *)(param_2 + 0x18);
      }
      return &DAT_00d723a0;
    }
    if (iVar1 == 8) {
      puVar2 = *(undefined4 **)(param_2 + 0x10);
      _DAT_00d72410 = *puVar2;
      _DAT_00d72414 = puVar2[1];
      _DAT_00d72418 = puVar2[2];
      _DAT_00d7241c = 0;
      _DAT_00d72420 = puVar2[3];
      _DAT_00d72424 = puVar2[4];
      _DAT_00d72428 = puVar2[5];
      _DAT_00d7242c = 0;
      _DAT_00d72430 = puVar2[6];
      _DAT_00d72434 = puVar2[7];
      _DAT_00d72438 = puVar2[8];
      _DAT_00d7243c = 0;
      return &DAT_00d72410;
    }
    if (iVar1 == 9) {
      return *(undefined **)(param_2 + 0x10);
    }
    if (iVar1 == 10) {
      _DAT_00d723a0 = *(undefined4 *)(param_2 + 0xc);
      _DAT_00d723a4 = *(undefined4 *)(param_2 + 0x10);
      _DAT_00d723a8 = *(undefined4 *)(param_2 + 0x14);
      _DAT_00d723ac = *(undefined4 *)(param_2 + 0x18);
      return &DAT_00d723a0;
    }
  }
  return (undefined *)0x0;
}



// --- FUN_00567300 @ 00567300 (994 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00567300(int param_1)

{
  undefined4 *puVar1;
  
  switch(*(uint *)(param_1 + 0x24) / *(uint *)(param_1 + 0x28)) {
  case 1:
    if (*(int *)(&DAT_00d70118 + (*(uint *)(param_1 + 0x10) & 0xff) * 4) == 1) {
      _DAT_00d723f0 = (uint)**(byte **)(param_1 + 0x2c);
      return &DAT_00d723f0;
    }
    if (*(int *)(&DAT_00d70118 + (*(uint *)(param_1 + 0x10) & 0xff) * 4) == 3) {
      _DAT_00d723f4 = **(undefined4 **)(param_1 + 0x2c);
      _DAT_00d723f8 = _DAT_00d723f4;
      _DAT_00d723fc = _DAT_00d723f4;
      _DAT_00d72400 = _DAT_00d723f4;
      return &DAT_00d723f4;
    }
    puVar1 = *(undefined4 **)(param_1 + 0x2c);
    _DAT_00d723a0 = *puVar1;
    _DAT_00d723a4 = *puVar1;
    _DAT_00d723a8 = *puVar1;
    _DAT_00d723ac = *puVar1;
    return &DAT_00d723a0;
  case 2:
    puVar1 = *(undefined4 **)(param_1 + 0x2c);
    if (*(int *)(&DAT_00d70118 + (*(uint *)(param_1 + 0x10) & 0xff) * 4) == 3) {
      _DAT_00d723f4 = *puVar1;
      _DAT_00d723fc = *puVar1;
      _DAT_00d723f8 = puVar1[1];
      _DAT_00d72400 = puVar1[1];
      return &DAT_00d723f4;
    }
    _DAT_00d723a0 = *puVar1;
    _DAT_00d723a4 = puVar1[1];
    _DAT_00d723a8 = *puVar1;
    _DAT_00d723ac = puVar1[1];
    return &DAT_00d723a0;
  case 3:
    puVar1 = *(undefined4 **)(param_1 + 0x2c);
    if (*(int *)(&DAT_00d70118 + (*(uint *)(param_1 + 0x10) & 0xff) * 4) == 3) {
      _DAT_00d723f4 = *puVar1;
      _DAT_00d723f8 = puVar1[1];
      _DAT_00d723fc = puVar1[2];
      _DAT_00d72400 = 1;
      return &DAT_00d723f4;
    }
    _DAT_00d723a0 = *puVar1;
    _DAT_00d723a4 = puVar1[1];
    _DAT_00d723a8 = puVar1[2];
    _DAT_00d723ac = 0x3f800000;
    return &DAT_00d723a0;
  case 4:
    puVar1 = *(undefined4 **)(param_1 + 0x2c);
    if (*(int *)(&DAT_00d70118 + (*(uint *)(param_1 + 0x10) & 0xff) * 4) == 3) {
      _DAT_00d723f4 = *puVar1;
      _DAT_00d723f8 = puVar1[1];
      _DAT_00d723fc = puVar1[2];
      _DAT_00d72400 = puVar1[3];
      return &DAT_00d723f4;
    }
    _DAT_00d723a0 = *puVar1;
    _DAT_00d723a4 = puVar1[1];
    _DAT_00d723a8 = puVar1[2];
    _DAT_00d723ac = puVar1[3];
    return &DAT_00d723a0;
  default:
    return (undefined *)0x0;
  case 8:
    puVar1 = *(undefined4 **)(param_1 + 0x2c);
    _DAT_00d72410 = *puVar1;
    _DAT_00d72414 = puVar1[1];
    _DAT_00d72418 = puVar1[2];
    _DAT_00d7241c = puVar1[3];
    _DAT_00d72420 = puVar1[4];
    _DAT_00d72424 = puVar1[5];
    _DAT_00d72428 = puVar1[6];
    _DAT_00d7242c = puVar1[7];
    _DAT_00d72430 = 0;
    _DAT_00d72434 = 0;
    _DAT_00d72438 = 0;
    break;
  case 9:
    puVar1 = *(undefined4 **)(param_1 + 0x2c);
    _DAT_00d72410 = *puVar1;
    _DAT_00d72414 = puVar1[1];
    _DAT_00d72418 = puVar1[2];
    _DAT_00d7241c = 0;
    _DAT_00d72420 = puVar1[3];
    _DAT_00d72424 = puVar1[4];
    _DAT_00d72428 = puVar1[5];
    _DAT_00d7242c = 0;
    _DAT_00d72430 = puVar1[6];
    _DAT_00d72434 = puVar1[7];
    _DAT_00d72438 = puVar1[8];
    break;
  case 0xc:
    puVar1 = *(undefined4 **)(param_1 + 0x2c);
    _DAT_00d72410 = *puVar1;
    _DAT_00d72414 = puVar1[1];
    _DAT_00d72418 = puVar1[2];
    _DAT_00d7241c = puVar1[3];
    _DAT_00d72420 = puVar1[4];
    _DAT_00d72424 = puVar1[5];
    _DAT_00d72428 = puVar1[6];
    _DAT_00d7242c = puVar1[7];
    _DAT_00d72430 = puVar1[8];
    _DAT_00d72434 = puVar1[9];
    _DAT_00d72438 = puVar1[10];
    _DAT_00d7243c = puVar1[0xb];
    goto LAB_00567545;
  case 0x10:
    puVar1 = *(undefined4 **)(param_1 + 0x2c);
    _DAT_00d72410 = *puVar1;
    _DAT_00d72414 = puVar1[1];
    _DAT_00d72418 = puVar1[2];
    _DAT_00d7241c = puVar1[3];
    _DAT_00d72420 = puVar1[4];
    _DAT_00d72424 = puVar1[5];
    _DAT_00d72428 = puVar1[6];
    _DAT_00d7242c = puVar1[7];
    _DAT_00d72430 = puVar1[8];
    _DAT_00d72434 = puVar1[9];
    _DAT_00d72438 = puVar1[10];
    _DAT_00d7243c = puVar1[0xb];
    _DAT_00d72440 = puVar1[0xc];
    _DAT_00d72444 = puVar1[0xd];
    _DAT_00d72448 = puVar1[0xe];
    _DAT_00d7244c = puVar1[0xf];
    return &DAT_00d72410;
  }
  _DAT_00d7243c = 0;
LAB_00567545:
  _DAT_00d72440 = 0;
  _DAT_00d72444 = 0;
  _DAT_00d72448 = 0;
  _DAT_00d7244c = 0;
  return &DAT_00d72410;
}



// --- FUN_00567720 @ 00567720 (155 bytes) ---

void * __thiscall FUN_00567720(int param_1,int param_2,void *param_3)

{
  uint uVar1;
  uint uVar2;
  rsize_t _DstSize;
  void *_Dst;
  int iVar3;
  int local_8;
  
  iVar3 = param_2;
  FUN_00565850(param_2,&local_8,&param_2);
  if (param_2 != 4) {
    uVar1 = *(uint *)(iVar3 + 0x24);
    uVar2 = *(uint *)(iVar3 + 0x28);
    FUN_005661c0(0);
    iVar3 = (uVar1 / uVar2) * local_8;
    FUN_005661c0(iVar3 * 4);
    _Dst = *(void **)(param_1 + 0x10);
    if (iVar3 != 0) {
      _DstSize = param_2 * 4;
      do {
        iVar3 = iVar3 + -1;
        _memcpy_s(_Dst,_DstSize,param_3,_DstSize);
        param_3 = (void *)((int)param_3 + _DstSize);
        _Dst = (void *)((int)_Dst + 0x10);
      } while (iVar3 != 0);
    }
    return *(void **)(param_1 + 0x10);
  }
  return param_3;
}



// --- FUN_00568510 @ 00568510 (108 bytes) ---

int FUN_00568510(undefined4 param_1,int *param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (*(int *)(&DAT_00d70118 + (*(uint *)(param_3 + 0x10) & 0xff) * 4) == 0xe) {
    uVar2 = FUN_00567720(param_3,*(undefined4 *)(param_3 + 0x2c));
    iVar3 = FUN_00567050(param_2,param_3,uVar2);
    return iVar3;
  }
  iVar3 = FUN_00567300(param_3);
  if (iVar3 == 0) {
    return 1;
  }
  cVar1 = (**(code **)(*param_2 + 0x38))(param_3,iVar3,0);
  return (-(uint)(cVar1 != '\0') & 0xffffffb0) + 0x50;
}



// --- FUN_00568580 @ 00568580 (484 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00568580(undefined4 param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined4 uVar4;
  undefined *puVar5;
  
  iVar1 = *(int *)(&DAT_00d70118 + (*(uint *)(param_3 + 0x10) & 0xff) * 4);
  uVar4 = 0;
  if (iVar1 == 1) {
    _DAT_00d723f0 = (uint)**(byte **)(param_3 + 0x2c);
    cVar3 = (**(code **)(*param_2 + 0x38))(param_3,&DAT_00d723f0,0);
    goto LAB_00568752;
  }
  if (iVar1 == 3) {
    _DAT_00d723f4 = **(undefined4 **)(param_3 + 0x2c);
    puVar5 = &DAT_00d723f4;
    _DAT_00d723f8 = _DAT_00d723f4;
    _DAT_00d723fc = _DAT_00d723f4;
    _DAT_00d72400 = _DAT_00d723f4;
  }
  else {
    if (iVar1 == 4) {
      _DAT_00d723a0 = **(undefined4 **)(param_3 + 0x2c);
      _DAT_00d723a4 = _DAT_00d723a0;
      _DAT_00d723a8 = _DAT_00d723a0;
      _DAT_00d723ac = _DAT_00d723a0;
    }
    else if (iVar1 == 5) {
      _DAT_00d723a0 = **(undefined4 **)(param_3 + 0x2c);
      _DAT_00d723a4 = (*(undefined4 **)(param_3 + 0x2c))[1];
      _DAT_00d723a8 = _DAT_00d723a0;
      _DAT_00d723ac = _DAT_00d723a4;
    }
    else if (iVar1 == 6) {
      puVar2 = *(undefined4 **)(param_3 + 0x2c);
      _DAT_00d723a0 = *puVar2;
      _DAT_00d723a4 = puVar2[1];
      _DAT_00d723a8 = puVar2[2];
      _DAT_00d723ac = 0x3f800000;
    }
    else {
      if ((iVar1 != 7) && (iVar1 != 10)) {
        if (iVar1 == 8) {
          puVar2 = *(undefined4 **)(param_3 + 0x2c);
          _DAT_00d72410 = *puVar2;
          puVar5 = &DAT_00d72410;
          _DAT_00d72414 = puVar2[1];
          _DAT_00d72418 = puVar2[2];
          _DAT_00d7241c = 0;
          _DAT_00d72420 = puVar2[3];
          _DAT_00d72424 = puVar2[4];
          _DAT_00d72428 = puVar2[5];
          _DAT_00d7242c = 0;
          _DAT_00d72430 = puVar2[6];
          _DAT_00d72434 = puVar2[7];
          _DAT_00d72438 = puVar2[8];
          _DAT_00d7243c = 0;
        }
        else {
          if (iVar1 != 9) {
            if (iVar1 != 0xe) {
              return 0;
            }
            uVar4 = FUN_00567720(param_3,*(undefined4 *)(param_3 + 0x2c));
            uVar4 = FUN_00567050(param_2,param_3,uVar4);
            return uVar4;
          }
          puVar5 = *(undefined **)(param_3 + 0x2c);
        }
        goto LAB_00568747;
      }
      puVar2 = *(undefined4 **)(param_3 + 0x2c);
      _DAT_00d723a0 = *puVar2;
      _DAT_00d723a4 = puVar2[1];
      _DAT_00d723a8 = puVar2[2];
      _DAT_00d723ac = puVar2[3];
    }
    puVar5 = &DAT_00d723a0;
  }
LAB_00568747:
  cVar3 = (**(code **)(*param_2 + 0x38))(param_3,puVar5,0);
LAB_00568752:
  if (cVar3 == '\0') {
    uVar4 = 0x50;
  }
  return uVar4;
}



// --- FUN_00568770 @ 00568770 (2665 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00568770(float *param_1,size_t param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  undefined4 uVar10;
  undefined4 local_268 [13];
  undefined1 local_234 [36];
  undefined1 local_210 [36];
  undefined1 local_1ec [36];
  undefined1 local_1c8 [36];
  undefined1 local_1a4 [36];
  undefined1 local_180 [12];
  undefined1 local_174 [12];
  undefined1 local_168 [12];
  undefined1 local_15c [12];
  undefined1 local_150 [12];
  undefined1 local_144 [12];
  undefined1 local_138 [12];
  undefined1 local_12c [12];
  undefined4 local_120 [4];
  undefined4 local_110;
  undefined4 local_100;
  undefined4 local_f0;
  undefined4 local_ec [9];
  float local_c8;
  float local_c4;
  float local_c0;
  undefined1 local_b8 [52];
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  undefined1 local_6c [12];
  undefined4 local_60;
  undefined4 local_50;
  undefined4 local_40;
  undefined4 local_30;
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
  
  switch(param_3) {
  case 1:
    if (param_4 != 0) {
      *param_1 = *(float *)(param_4 + 0xe4);
      param_1[1] = 0.0;
      param_1[2] = 0.0;
      param_1[3] = 0.0;
      return 1;
    }
    goto LAB_005687c1;
  case 2:
    if (param_4 != 0) {
      *param_1 = *(float *)(param_4 + 0xe8);
      param_1[1] = *(float *)(param_4 + 0xec);
      param_1[2] = *(float *)(param_4 + 0xf0);
      param_1[3] = 1.0;
      return 1;
    }
    goto LAB_00568808;
  case 3:
    if (param_4 != 0) {
      *param_1 = *(float *)(param_4 + 0xf4);
      param_1[1] = *(float *)(param_4 + 0xf8);
      param_1[2] = *(float *)(param_4 + 0xfc);
      param_1[3] = 1.0;
      return 1;
    }
    goto LAB_00568808;
  case 4:
    if (param_4 != 0) {
      *param_1 = *(float *)(param_4 + 0x100);
      param_1[1] = *(float *)(param_4 + 0x104);
      param_1[2] = *(float *)(param_4 + 0x108);
      param_1[3] = 1.0;
      return 1;
    }
    goto LAB_00568808;
  case 5:
    if (param_4 == 0) goto LAB_005688d6;
    local_10 = *(float *)(param_4 + 0xe8);
    local_c = *(float *)(param_4 + 0xec);
    local_8 = *(float *)(param_4 + 0xf0);
    goto LAB_005688a3;
  case 6:
    if (param_4 == 0) goto LAB_005688d6;
    local_10 = *(float *)(param_4 + 0xf4);
    local_c = *(float *)(param_4 + 0xf8);
    local_8 = *(float *)(param_4 + 0xfc);
    goto LAB_005688a3;
  case 7:
    if (param_4 == 0) goto LAB_005688d6;
    local_10 = *(float *)(param_4 + 0x100);
    local_c = *(float *)(param_4 + 0x104);
    local_8 = *(float *)(param_4 + 0x108);
LAB_005688a3:
    FUN_00565550(*(undefined4 *)(param_4 + 0xe4));
    break;
  case 8:
    if (param_4 != 0) {
      if ((*(char *)(param_4 + 0xb1) != '\x03') && (*(char *)(param_4 + 0xb1) != '\x06')) {
        *param_1 = *(float *)(param_4 + 0x88);
        param_1[1] = *(float *)(param_4 + 0x8c);
        param_1[2] = *(float *)(param_4 + 0x90);
        param_1[3] = 1.0;
        return 1;
      }
      fVar2 = *(float *)(param_4 + 0x114) * _DAT_00c74388;
      fVar3 = *(float *)(param_4 + 0x118) * _DAT_00c74388;
      *param_1 = *(float *)(param_4 + 0x110) * _DAT_00c74388;
      param_1[1] = fVar2;
      param_1[2] = fVar3;
      param_1[3] = 1.0;
      return 1;
    }
LAB_005688d6:
    *param_1 = 0.0;
    param_1[1] = 0.0;
    param_1[2] = 0.0;
    param_1[3] = 1.0;
    return 0;
  case 9:
    if (param_4 == 0) goto LAB_005688d6;
    FUN_004697d0(local_ec);
    if ((*(char *)(param_4 + 0xb1) == '\x03') || (*(char *)(param_4 + 0xb1) == '\x06')) {
      pfVar4 = &local_1c;
      local_1c = *(float *)(param_4 + 0x110) * _DAT_00c74388;
      puVar9 = local_15c;
      local_18 = *(float *)(param_4 + 0x114) * _DAT_00c74388;
      local_14 = _DAT_00c74388 * *(float *)(param_4 + 0x118);
    }
    else {
      pfVar4 = (float *)(param_4 + 0x88);
      puVar9 = local_144;
    }
    pfVar4 = (float *)FUN_004c63a0(puVar9,pfVar4);
    local_10 = *pfVar4;
    local_c = pfVar4[1];
    local_8 = pfVar4[2];
    break;
  case 10:
    if (param_4 == 0) {
LAB_00568ad1:
      *param_1 = 1.0;
      param_1[1] = 0.0;
      param_1[2] = 0.0;
      param_1[3] = 1.0;
      return 0;
    }
    cVar1 = *(char *)(param_4 + 0xb1);
    if ((cVar1 == '\x02') || (cVar1 == '\x05')) {
      pfVar4 = (float *)FUN_0040b610(local_150,param_4 + 0x88);
      local_10 = *pfVar4;
      local_c = pfVar4[1];
      local_8 = pfVar4[2];
      FUN_0040b670();
    }
    else if ((cVar1 == '\x03') || (cVar1 == '\x06')) {
      local_10 = *(float *)(param_4 + 0x110);
      local_c = *(float *)(param_4 + 0x114);
      local_8 = *(float *)(param_4 + 0x118);
    }
    else {
      local_10 = *(float *)(param_4 + 0x11c);
      local_c = *(float *)(param_4 + 0x120);
      local_8 = *(float *)(param_4 + 0x124);
    }
    break;
  case 0xb:
    if (param_4 == 0) goto LAB_00568ad1;
    cVar1 = *(char *)(param_4 + 0xb1);
    if ((cVar1 == '\x02') || (cVar1 == '\x05')) {
      pfVar4 = (float *)FUN_0040b610(local_168,param_4 + 0x88);
      local_10 = *pfVar4;
      local_c = pfVar4[1];
      local_8 = pfVar4[2];
      FUN_0040b670();
    }
    else if ((cVar1 == '\x03') || (cVar1 == '\x06')) {
      local_10 = *(float *)(param_4 + 0x110);
      local_c = *(float *)(param_4 + 0x114);
      local_8 = *(float *)(param_4 + 0x118);
    }
    else {
      local_10 = *(float *)(param_4 + 0x11c);
      local_c = *(float *)(param_4 + 0x120);
      local_8 = *(float *)(param_4 + 0x124);
    }
    pfVar4 = &local_10;
    puVar9 = local_180;
    FUN_00462b00(local_234);
    pfVar4 = (float *)FUN_00462940(puVar9,pfVar4);
    local_10 = *pfVar4;
    local_c = pfVar4[1];
    local_8 = pfVar4[2];
    break;
  case 0xc:
    if (param_4 != 0) {
      local_100 = 0;
      local_110 = 0;
      local_120[0] = 0;
      local_f0 = 0x3f800000;
      if ((*(char *)(param_4 + 0xb1) != '\x03') && (*(char *)(param_4 + 0xb1) != '\x06')) {
        FUN_005459a0(local_12c,param_4 + 100);
        FUN_005650b0();
        return 1;
      }
      local_1c = *(float *)(param_4 + 0x110) * _DAT_00c74388;
      local_18 = *(float *)(param_4 + 0x114) * _DAT_00c74388;
      local_14 = _DAT_00c74388 * *(float *)(param_4 + 0x118);
      FUN_00543070(local_12c,param_4 + 100,&local_1c,*(undefined4 *)(param_4 + 0x94));
      FUN_005650b0();
      return 1;
    }
    goto LAB_00568c64;
  case 0xd:
    if (param_4 == 0) {
      FUN_005650b0();
      return 0;
    }
    FUN_004697d0(local_b8);
    local_40 = 0;
    local_50 = 0;
    local_60 = 0;
    local_30 = 0x3f800000;
    if ((*(char *)(param_4 + 0xb1) == '\x03') || (*(char *)(param_4 + 0xb1) == '\x06')) {
      fVar2 = *(float *)(param_4 + 0x110) * _DAT_00c74388;
      puVar7 = (undefined4 *)(param_4 + 100);
      puVar8 = local_ec;
      for (iVar6 = 0xd; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar8 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      }
      local_c4 = *(float *)(param_4 + 0x114) * _DAT_00c74388;
      local_c0 = _DAT_00c74388 * *(float *)(param_4 + 0x118);
      puVar8 = local_ec;
      puVar7 = local_120;
      local_c8 = fVar2;
      local_10 = fVar2;
      local_c = local_c4;
      local_8 = local_c0;
    }
    else {
      puVar8 = (undefined4 *)(param_4 + 100);
      puVar7 = local_268;
    }
    uVar10 = FUN_00469860(puVar7,puVar8);
    FUN_005459a0(local_6c,uVar10);
    FUN_005650b0();
    return 1;
  case 0xe:
    fVar2 = _DAT_00c468a0;
    if (param_4 != 0) {
      if ((*(char *)(param_4 + 0xb1) != '\x04') && (*(char *)(param_4 + 0xb1) != '\a')) {
        *param_1 = _DAT_00c468a0;
        param_1[1] = 0.0;
        param_1[2] = 0.0;
        param_1[3] = 0.0;
        return 1;
      }
      *param_1 = *(float *)(param_4 + 0x138);
      param_1[1] = *(float *)(param_4 + 0x134);
      param_1[2] = *(float *)(param_4 + 0x130);
      param_1[3] = 0.0;
      return 1;
    }
    goto LAB_00568dc4;
  case 0xf:
    if (param_4 != 0) {
      cVar1 = *(char *)(param_4 + 0xb1);
      if ((((cVar1 != '\x02') && (cVar1 != '\x05')) && (cVar1 != '\x04')) && (cVar1 != '\a')) {
        *param_1 = 1.0;
        param_1[1] = 0.0;
        param_1[2] = 0.0;
        param_1[3] = 0.0;
        return 1;
      }
      *param_1 = *(float *)(param_4 + 0x110);
      param_1[1] = *(float *)(param_4 + 0x114);
      param_1[2] = *(float *)(param_4 + 0x118);
      param_1[3] = 0.0;
      return 1;
    }
    goto LAB_00568e3d;
  case 0x10:
    if (param_4 != 0) {
      local_40 = 0;
      param_4 = param_4 + 0x114;
      local_50 = 0;
      local_60 = 0;
      local_30 = 0x3f800000;
      uVar10 = 0x3f800000;
      pfVar4 = (float *)&DAT_00d6f920;
LAB_00568e6f:
      FUN_00543070(local_6c,param_4,pfVar4,uVar10);
      FUN_005650b0();
      return 1;
    }
    goto LAB_00568c64;
  case 0x11:
    if (param_4 != 0) {
      local_40 = 0;
      param_4 = param_4 + 0x114;
      local_50 = 0;
      puVar9 = local_1ec;
      local_60 = 0;
      local_30 = 0x3f800000;
      uVar10 = 0x3f800000;
      pfVar4 = (float *)&DAT_00d6f920;
      FUN_00462b00(local_1c8);
      param_4 = FUN_004627f0(puVar9,param_4);
      goto LAB_00568e6f;
    }
    goto LAB_00568c64;
  case 0x12:
    if (param_4 != 0) {
      *param_1 = *(float *)(param_4 + 0x138);
      param_1[1] = *(float *)(param_4 + 0x13c);
      param_1[2] = *(float *)(param_4 + 0x140);
      param_1[3] = 1.0;
      return 1;
    }
LAB_00568808:
    *param_1 = 0.0;
    param_1[1] = 0.0;
    param_1[2] = 0.0;
    param_1[3] = 1.0;
    return 0;
  case 0x13:
    if (param_4 == 0) goto LAB_005688d6;
    FUN_004697d0(local_b8);
    local_10 = *(float *)(param_4 + 0x138);
    local_c = *(float *)(param_4 + 0x13c);
    local_8 = *(float *)(param_4 + 0x140);
    pfVar4 = (float *)FUN_004c63a0(local_174,&local_10);
    local_10 = *pfVar4;
    local_c = pfVar4[1];
    local_8 = pfVar4[2];
    break;
  case 0x14:
    if (param_4 != 0) {
      if (*(char *)(param_4 + 0x158) != '\0') {
        *param_1 = *(float *)(param_4 + 0x16c);
        param_1[1] = *(float *)(param_4 + 0x170);
        param_1[2] = *(float *)(param_4 + 0x174);
        param_1[3] = *(float *)(param_4 + 0x178);
        return 1;
      }
LAB_00568fa9:
      *param_1 = 0.0;
      param_1[1] = 0.0;
      param_1[2] = 0.0;
      param_1[3] = 0.0;
      return 1;
    }
    goto LAB_00568e3d;
  case 0x15:
    if (param_4 != 0) {
      if (*(char *)(param_4 + 0x158) != '\0') {
        FUN_004697d0(local_b8);
        local_28 = *(float *)(param_4 + 0x170);
        local_2c = *(float *)(param_4 + 0x16c);
        local_24 = *(float *)(param_4 + 0x174);
        local_20 = *(float *)(param_4 + 0x178);
        FUN_00462940(&local_10,&local_2c);
        local_84 = local_2c * local_20;
        local_80 = local_28 * local_20;
        local_7c = local_20 * local_24;
        FUN_004c63a0(&local_78,&local_84);
        *param_1 = local_10;
        param_1[1] = local_c;
        param_1[2] = local_8;
        param_1[3] = local_8 * local_70 + local_74 * local_c + local_78 * local_10;
        return 1;
      }
      goto LAB_00568fa9;
    }
LAB_00568e3d:
    fVar2 = 1.0;
LAB_00568dc4:
    *param_1 = fVar2;
    param_1[1] = 0.0;
    param_1[2] = 0.0;
    param_1[3] = 0.0;
    return 0;
  case 0x16:
    if (param_4 != 0) {
      fVar2 = 0.0;
      switch(*(undefined4 *)(param_4 + 0x154)) {
      case 0:
      case 1:
        *param_1 = _DAT_00c46894;
        param_1[1] = 0.0;
        param_1[2] = 0.0;
        param_1[3] = 0.0;
        return 1;
      case 2:
      case 3:
        *param_1 = _DAT_00c46898;
        param_1[1] = 0.0;
        param_1[2] = 0.0;
        param_1[3] = 0.0;
        return 1;
      case 4:
        fVar2 = 1.0;
      }
      *param_1 = fVar2;
      param_1[1] = 0.0;
      param_1[2] = 0.0;
      param_1[3] = 0.0;
      return 1;
    }
LAB_005687c1:
    *param_1 = 0.0;
    param_1[1] = 0.0;
    param_1[2] = 0.0;
    param_1[3] = 0.0;
    return 0;
  case 0x17:
    if (param_4 != 0) {
      local_40 = 0;
      pfVar4 = (float *)(param_4 + 0x138);
      local_50 = 0;
      param_4 = param_4 + 0x114;
      local_60 = 0;
      local_30 = 0x3f800000;
      uVar10 = 0x3f800000;
      goto LAB_00568e6f;
    }
    goto LAB_00568c64;
  case 0x18:
    if (param_4 != 0) {
      local_40 = 0;
      local_50 = 0;
      local_60 = 0;
      local_30 = 0x3f800000;
      FUN_004697d0(local_b8);
      local_10 = *(float *)(param_4 + 0x138);
      local_c = *(float *)(param_4 + 0x13c);
      local_8 = *(float *)(param_4 + 0x140);
      pfVar5 = (float *)FUN_004c63a0(local_138,&local_10);
      local_10 = *pfVar5;
      uVar10 = 0x3f800000;
      local_c = pfVar5[1];
      pfVar4 = &local_10;
      local_8 = pfVar5[2];
      param_4 = param_4 + 0x114;
      puVar9 = local_1a4;
      FUN_00462b00(local_210);
      param_4 = FUN_004627f0(puVar9,param_4);
      goto LAB_00568e6f;
    }
LAB_00568c64:
    FUN_005650b0();
    return 0;
  default:
    _memset(param_1,0,param_2);
    return 0;
  }
  *param_1 = local_10;
  param_1[1] = local_c;
  param_1[2] = local_8;
  param_1[3] = 1.0;
  return 1;
}



// --- FUN_00569250 @ 00569250 (135 bytes) ---

undefined4 FUN_00569250(undefined4 param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = *(int *)(param_3 + 0xc);
  uVar4 = 0;
  iVar3 = iVar1;
  if (0x1d < iVar1) {
    iVar3 = 0x1e;
  }
  if ((&DAT_00d70160)[iVar3 * 3] == 0) {
    return 0x10;
  }
  cVar2 = FUN_00568770(&DAT_00d723b0,(&DAT_00d7015c)[iVar3 * 3] * 0x10,iVar1,param_4,param_1);
  if (cVar2 == '\0') {
    uVar4 = 0x60;
  }
  cVar2 = (**(code **)(*param_2 + 0x38))(param_3,&DAT_00d723b0,0);
  if (cVar2 == '\0') {
    uVar4 = 0x50;
  }
  return uVar4;
}



// --- FUN_005692e0 @ 005692e0 (2737 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_005692e0(int param_1,undefined4 *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  bool bVar6;
  bool bVar7;
  uint3 uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  float10 fVar15;
  float10 fVar16;
  undefined4 local_94 [16];
  undefined4 local_54 [16];
  undefined1 local_14 [4];
  float local_10;
  float local_c;
  float local_8;
  
  iVar9 = param_4;
  iVar10 = param_2[4];
  iVar1 = *(int *)(param_4 + 0xc);
  iVar2 = param_2[5];
  param_2._1_3_ = (uint3)((uint)*param_2 >> 8);
  uVar8 = param_2._1_3_;
  switch(iVar1) {
  case 1:
  case 2:
  case 0xd:
  case 0xe:
    bVar7 = false;
    if ((iVar1 == 2) || (bVar6 = false, iVar1 == 0xe)) {
      bVar6 = true;
    }
    if ((iVar1 == 0xd) || (iVar1 == 0xe)) {
      bVar7 = true;
    }
    puVar12 = (undefined4 *)(*(int *)(param_1 + 0x3c) + 0x7e0);
    goto LAB_00569343;
  case 3:
  case 4:
  case 0xf:
  case 0x10:
    bVar6 = false;
    if ((iVar1 == 4) || (bVar7 = false, iVar1 == 0x10)) {
      bVar7 = true;
    }
    if ((iVar1 == 0xf) || (iVar1 == 0x10)) {
      bVar6 = true;
    }
    puVar12 = (undefined4 *)(&DAT_00d72450 + param_3 * 0x40);
    puVar11 = (undefined4 *)(*(int *)(param_1 + 0x3c) + 0x7a0);
    puVar13 = puVar12;
    for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar13 = *puVar11;
      puVar11 = puVar11 + 1;
      puVar13 = puVar13 + 1;
    }
    if (bVar7) {
      FUN_0053a560(puVar12,0,puVar12);
    }
    if (!bVar6) {
      return 9;
    }
    FUN_00539930(puVar12,puVar12);
    return 9;
  case 5:
  case 6:
  case 0x11:
  case 0x12:
    bVar6 = false;
    if ((iVar1 == 6) || (bVar7 = false, iVar1 == 0x12)) {
      bVar7 = true;
    }
    if ((iVar1 == 0x11) || (iVar1 == 0x12)) {
      bVar6 = true;
    }
    puVar12 = (undefined4 *)(&DAT_00d72450 + param_3 * 0x40);
    puVar11 = (undefined4 *)(*(int *)(param_1 + 0x3c) + 0x760);
    puVar13 = puVar12;
    for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar13 = *puVar11;
      puVar11 = puVar11 + 1;
      puVar13 = puVar13 + 1;
    }
    if (bVar7) {
      FUN_0053a560(puVar12,0,puVar12);
    }
    if (!bVar6) {
      return 9;
    }
    FUN_00539930(puVar12,puVar12);
    return 9;
  case 7:
  case 8:
  case 0x13:
  case 0x14:
    bVar6 = false;
    bVar7 = false;
    if ((iVar1 == 8) || (iVar1 == 0x14)) {
      bVar6 = true;
    }
    if ((iVar1 == 0x13) || (iVar1 == 0x14)) {
      bVar7 = true;
    }
    FUN_00539660(local_54,*(int *)(param_1 + 0x3c) + 0x760,*(int *)(param_1 + 0x3c) + 0x7a0);
    puVar12 = local_54;
    goto LAB_00569490;
  case 9:
  case 10:
  case 0x15:
  case 0x16:
    bVar7 = false;
    if ((iVar1 == 10) || (bVar6 = false, iVar1 == 0x16)) {
      bVar6 = true;
    }
    if ((iVar1 == 0x15) || (iVar1 == 0x16)) {
      bVar7 = true;
    }
    puVar12 = (undefined4 *)(*(int *)(param_1 + 0x3c) + 0x820);
LAB_00569343:
    puVar11 = (undefined4 *)(&DAT_00d72450 + param_3 * 0x40);
    puVar13 = puVar11;
    for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar13 = *puVar12;
      puVar12 = puVar12 + 1;
      puVar13 = puVar13 + 1;
    }
    if (bVar6) {
      FUN_0053a560(puVar11,0,puVar11);
    }
LAB_00569369:
    if (bVar7) {
      FUN_00539930(puVar11,puVar11);
    }
    return 9;
  case 0xb:
  case 0xc:
  case 0x17:
  case 0x18:
    bVar6 = false;
    bVar7 = false;
    if ((iVar1 == 0xc) || (iVar1 == 0x18)) {
      bVar6 = true;
    }
    if ((iVar1 == 0x17) || (iVar1 == 0x18)) {
      bVar7 = true;
    }
    FUN_00539660(local_94,*(int *)(param_1 + 0x3c) + 0x760,*(int *)(param_1 + 0x3c) + 0x820);
    puVar12 = local_94;
LAB_00569490:
    puVar11 = (undefined4 *)(&DAT_00d72450 + param_3 * 0x40);
    puVar13 = puVar11;
    for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar13 = *puVar12;
      puVar12 = puVar12 + 1;
      puVar13 = puVar13 + 1;
    }
    if (bVar6) {
      FUN_0053a560(puVar11,0,puVar11);
    }
    goto LAB_00569369;
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
    uVar14 = 0;
    param_4 = 0;
    param_2 = (undefined4 *)((uint)param_2._1_3_ << 8);
    if (((*(int *)(iVar10 + 0x28) != 0) &&
        (iVar10 = **(int **)(*(int *)(iVar10 + 0x28) + 0x24), iVar10 != 0)) &&
       (*(int *)(iVar10 + 0xc) != 0)) {
      uVar14 = FUN_0054ccd0();
      if ((iVar1 == 0x26) || (iVar1 == 0x28)) {
        param_4 = 1;
      }
      if ((iVar1 == 0x27) || (iVar1 == 0x28)) {
        param_2 = (undefined4 *)CONCAT31(uVar8,1);
      }
    }
    FUN_005660e0(&DAT_00d72450 + param_3 * 0x40,uVar14,param_4,param_2,4);
    return 9;
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
    uVar14 = 0;
    param_4 = 0;
    param_2 = (undefined4 *)((uint)param_2._1_3_ << 8);
    if (((*(int *)(iVar10 + 0x28) != 0) &&
        (iVar10 = *(int *)(*(int *)(*(int *)(iVar10 + 0x28) + 0x24) + 0x14), iVar10 != 0)) &&
       (*(int *)(iVar10 + 0xc) != 0)) {
      uVar14 = FUN_0054ccd0();
      if ((iVar1 == 0x2a) || (iVar1 == 0x2c)) {
        param_4 = 1;
      }
      if ((iVar1 == 0x2b) || (iVar1 == 0x2c)) {
        param_2 = (undefined4 *)CONCAT31(uVar8,1);
      }
    }
    FUN_005660e0(&DAT_00d72450 + param_3 * 0x40,uVar14,param_4,param_2,4);
    return 9;
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
    uVar14 = 0;
    param_4 = 0;
    param_2 = (undefined4 *)((uint)param_2._1_3_ << 8);
    if (((*(int *)(iVar10 + 0x28) != 0) &&
        (iVar10 = *(int *)(*(int *)(*(int *)(iVar10 + 0x28) + 0x24) + 8), iVar10 != 0)) &&
       (*(int *)(iVar10 + 0xc) != 0)) {
      uVar14 = FUN_0054ccd0();
      if ((iVar1 == 0x2e) || (iVar1 == 0x30)) {
        param_4 = 1;
      }
      if ((iVar1 == 0x2f) || (iVar1 == 0x30)) {
        param_2 = (undefined4 *)CONCAT31(uVar8,1);
      }
    }
    FUN_005660e0(&DAT_00d72450 + param_3 * 0x40,uVar14,param_4,param_2,4);
    return 9;
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
    uVar14 = 0;
    param_4 = 0;
    param_2 = (undefined4 *)((uint)param_2._1_3_ << 8);
    if (((*(int *)(iVar10 + 0x28) != 0) &&
        (iVar10 = *(int *)(*(int *)(*(int *)(iVar10 + 0x28) + 0x24) + 0xc), iVar10 != 0)) &&
       (*(int *)(iVar10 + 0xc) != 0)) {
      uVar14 = FUN_0054ccd0();
      if ((iVar1 == 0x32) || (iVar1 == 0x34)) {
        param_4 = 1;
      }
      if ((iVar1 == 0x33) || (iVar1 == 0x34)) {
        param_2 = (undefined4 *)CONCAT31(uVar8,1);
      }
    }
    FUN_005660e0(&DAT_00d72450 + param_3 * 0x40,uVar14,param_4,param_2,4);
    return 9;
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
    uVar14 = 0;
    param_4 = 0;
    param_2 = (undefined4 *)((uint)param_2._1_3_ << 8);
    if (((*(int *)(iVar10 + 0x28) != 0) &&
        (iVar10 = *(int *)(*(int *)(*(int *)(iVar10 + 0x28) + 0x24) + 0x10), iVar10 != 0)) &&
       (*(int *)(iVar10 + 0xc) != 0)) {
      uVar14 = FUN_0054ccd0();
      if ((iVar1 == 0x36) || (iVar1 == 0x38)) {
        param_4 = 1;
      }
      if ((iVar1 == 0x37) || (iVar1 == 0x38)) {
        param_2 = (undefined4 *)CONCAT31(uVar8,1);
      }
    }
    FUN_005660e0(&DAT_00d72450 + param_3 * 0x40,uVar14,param_4,param_2,4);
    return 9;
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
    uVar14 = 0;
    param_4 = 0;
    param_2 = (undefined4 *)((uint)param_2._1_3_ << 8);
    if (((*(int *)(iVar10 + 0x28) != 0) &&
        (iVar10 = *(int *)(*(int *)(*(int *)(iVar10 + 0x28) + 0x24) + 0x14), iVar10 != 0)) &&
       (*(int *)(iVar10 + 0xc) != 0)) {
      uVar14 = FUN_0054ccd0();
      if ((iVar1 == 0x3a) || (iVar1 == 0x3c)) {
        param_4 = 1;
      }
      if ((iVar1 == 0x3b) || (iVar1 == 0x3c)) {
        param_2 = (undefined4 *)CONCAT31(uVar8,1);
      }
    }
    FUN_005660e0(&DAT_00d72450 + param_3 * 0x40,uVar14,param_4,param_2,4);
    return 9;
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x40:
    uVar14 = 0;
    param_4 = 0;
    param_2 = (undefined4 *)((uint)param_2._1_3_ << 8);
    if (((*(int *)(iVar10 + 0x28) != 0) &&
        (iVar10 = *(int *)(*(int *)(*(int *)(iVar10 + 0x28) + 0x24) + 0x24 +
                          *(int *)(iVar9 + 0x14) * 4), iVar10 != 0)) &&
       (*(int *)(iVar10 + 0xc) != 0)) {
      uVar14 = FUN_0054ccd0();
      if ((iVar1 == 0x3e) || (iVar1 == 0x40)) {
        param_4 = 1;
      }
      if ((iVar1 == 0x3f) || (iVar1 == 0x40)) {
        param_2 = (undefined4 *)CONCAT31(uVar8,1);
      }
    }
    FUN_005660e0(&DAT_00d72450 + param_3 * 0x40,uVar14,param_4,param_2,4);
    return 9;
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x44:
    uVar14 = 0;
    param_4 = 0;
    param_2 = (undefined4 *)((uint)param_2._1_3_ << 8);
    if (((*(int *)(iVar10 + 0x28) != 0) &&
        (iVar10 = FUN_00550fe0(*(undefined4 *)(iVar9 + 0x14)), iVar10 != 0)) &&
       (*(int *)(iVar10 + 0xc) != 0)) {
      uVar14 = FUN_0054ccd0();
      if ((iVar1 == 0x42) || (iVar1 == 0x44)) {
        param_4 = 1;
      }
      if ((iVar1 == 0x43) || (iVar1 == 0x44)) {
        param_2 = (undefined4 *)CONCAT31(uVar8,1);
      }
    }
    FUN_005660e0(&DAT_00d72450 + param_3 * 0x40,uVar14,param_4,param_2,4);
    return 9;
  case 0x49:
    iVar10 = *(int *)(iVar10 + 0x14);
    if (iVar10 != 0) {
      param_3 = param_3 * 0x10;
      *(undefined4 *)(&DAT_00d72380 + param_3) = *(undefined4 *)(iVar10 + 0x2c);
      *(undefined4 *)(&DAT_00d72384 + param_3) = *(undefined4 *)(iVar10 + 0x30);
      *(undefined4 *)(&DAT_00d72388 + param_3) = *(undefined4 *)(iVar10 + 0x34);
      *(undefined4 *)(&DAT_00d7238c + param_3) = *(undefined4 *)(iVar10 + 0x54);
      return 10;
    }
    break;
  case 0x4a:
    iVar10 = *(int *)(iVar10 + 0x14);
    if (iVar10 != 0) {
      param_3 = param_3 * 0x10;
      *(undefined4 *)(&DAT_00d72380 + param_3) = *(undefined4 *)(iVar10 + 0x20);
      *(undefined4 *)(&DAT_00d72384 + param_3) = *(undefined4 *)(iVar10 + 0x24);
      *(undefined4 *)(&DAT_00d72388 + param_3) = *(undefined4 *)(iVar10 + 0x28);
      *(undefined4 *)(&DAT_00d7238c + param_3) = *(undefined4 *)(iVar10 + 0x54);
      return 10;
    }
    break;
  case 0x4b:
    iVar10 = *(int *)(iVar10 + 0x14);
    if (iVar10 != 0) {
      param_3 = param_3 * 0x10;
      *(undefined4 *)(&DAT_00d72380 + param_3) = *(undefined4 *)(iVar10 + 0x38);
      *(undefined4 *)(&DAT_00d72384 + param_3) = *(undefined4 *)(iVar10 + 0x3c);
      *(undefined4 *)(&DAT_00d72388 + param_3) = *(undefined4 *)(iVar10 + 0x40);
      *(undefined4 *)(&DAT_00d7238c + param_3) = *(undefined4 *)(iVar10 + 0x54);
      return 10;
    }
    break;
  case 0x4c:
    iVar10 = *(int *)(iVar10 + 0x14);
    if (iVar10 != 0) {
      param_3 = param_3 * 0x10;
      *(undefined4 *)(&DAT_00d72380 + param_3) = *(undefined4 *)(iVar10 + 0x44);
      *(undefined4 *)(&DAT_00d72384 + param_3) = *(undefined4 *)(iVar10 + 0x48);
      *(undefined4 *)(&DAT_00d72388 + param_3) = *(undefined4 *)(iVar10 + 0x4c);
      *(undefined4 *)(&DAT_00d7238c + param_3) = *(undefined4 *)(iVar10 + 0x54);
      return 10;
    }
    break;
  case 0x4d:
    iVar10 = *(int *)(iVar10 + 0x14);
    if (iVar10 != 0) {
      param_3 = param_3 * 0x10;
      *(undefined4 *)(&DAT_00d72380 + param_3) = *(undefined4 *)(iVar10 + 0x50);
      *(undefined4 *)(&DAT_00d72384 + param_3) = *(undefined4 *)(iVar10 + 0x50);
      *(undefined4 *)(&DAT_00d72388 + param_3) = *(undefined4 *)(iVar10 + 0x50);
      *(undefined4 *)(&DAT_00d7238c + param_3) = *(undefined4 *)(iVar10 + 0x50);
      return 10;
    }
    break;
  case 0x4e:
    iVar10 = *(int *)(param_1 + 0x3c);
    param_3 = param_3 * 0x10;
    *(undefined4 *)(&DAT_00d72380 + param_3) = *(undefined4 *)(iVar10 + 0x890);
    *(undefined4 *)(&DAT_00d72384 + param_3) = *(undefined4 *)(iVar10 + 0x894);
    *(undefined4 *)(&DAT_00d72388 + param_3) = *(undefined4 *)(iVar10 + 0x898);
    *(undefined4 *)(&DAT_00d7238c + param_3) = *(undefined4 *)(iVar10 + 0x89c);
    return 7;
  case 0x4f:
    iVar10 = *(int *)(param_1 + 0x3c);
    param_3 = param_3 * 0x10;
    *(undefined4 *)(&DAT_00d72380 + param_3) = *(undefined4 *)(iVar10 + 0x880);
    *(undefined4 *)(&DAT_00d72384 + param_3) = *(undefined4 *)(iVar10 + 0x884);
    *(undefined4 *)(&DAT_00d72388 + param_3) = *(undefined4 *)(iVar10 + 0x888);
    *(undefined4 *)(&DAT_00d7238c + param_3) = *(undefined4 *)(iVar10 + 0x88c);
    return 7;
  case 0x52:
  case 0x53:
  case 0x54:
  case 0x55:
  case 0x56:
    FUN_004128c0(PTR_s_NDL_UpdateTime_00d39968);
    iVar10 = FUN_0045a750(local_14);
    FUN_00401710();
    if (iVar10 == 0) {
      return 0x10;
    }
    fVar15 = (float10)*(float *)(iVar10 + 0xc);
    switch(iVar1) {
    case 0x52:
      break;
    case 0x53:
      fVar15 = (float10)fsin(fVar15);
      break;
    case 0x54:
      fVar15 = (float10)fcos(fVar15);
      break;
    case 0x55:
      fVar15 = (float10)fptan(fVar15);
      break;
    case 0x56:
      param_3 = param_3 * 0x10;
      *(float *)(&DAT_00d72380 + param_3) = *(float *)(iVar10 + 0xc);
      fVar16 = (float10)fsin(fVar15);
      *(float *)(&DAT_00d72384 + param_3) = (float)fVar16;
      fVar16 = (float10)fcos(fVar15);
      *(float *)(&DAT_00d72388 + param_3) = (float)fVar16;
      fVar15 = (float10)fptan(fVar15);
      *(float *)(&DAT_00d7238c + param_3) = (float)fVar15;
      return 7;
    default:
      goto switchD_00569313_caseD_19;
    }
    param_3 = param_3 * 0x10;
    *(float *)(&DAT_00d72380 + param_3) = (float)fVar15;
    *(float *)(&DAT_00d72384 + param_3) = (float)fVar15;
    *(float *)(&DAT_00d72388 + param_3) = (float)fVar15;
    *(float *)(&DAT_00d7238c + param_3) = (float)fVar15;
    return 7;
  case 0x57:
    param_3 = param_3 * 0x10;
    *(undefined4 *)(&DAT_00d72380 + param_3) = 0;
    *(undefined4 *)(&DAT_00d72384 + param_3) = 0;
    *(undefined4 *)(&DAT_00d72388 + param_3) = 0;
    *(undefined4 *)(&DAT_00d7238c + param_3) = 0x3f800000;
    if (iVar2 != 0) {
      puVar12 = *(undefined4 **)(iVar2 + 0xc);
      while (puVar12 != (undefined4 *)0x0) {
        iVar10 = puVar12[1];
        puVar12 = (undefined4 *)*puVar12;
        if (((iVar10 != 0) && (*(char *)(iVar10 + 0xb0) != '\0')) &&
           (*(char *)(iVar10 + 0xb1) == '\0')) {
          FUN_00506370(&local_10,*(undefined4 *)(iVar10 + 0xe4));
          *(float *)(&DAT_00d72380 + param_3) = *(float *)(&DAT_00d72380 + param_3) + local_10;
          *(float *)(&DAT_00d72384 + param_3) = *(float *)(&DAT_00d72384 + param_3) + local_c;
          *(float *)(&DAT_00d72388 + param_3) = local_8 + *(float *)(&DAT_00d72388 + param_3);
        }
      }
    }
    return 7;
  case 100:
    fVar3 = 1.0 / ((*(float *)(*(int *)(param_1 + 0x40) + 0x7c) -
                   *(float *)(*(int *)(param_1 + 0x40) + 0x78)) *
                  *(float *)(*(int *)(iVar10 + 0x10) + 0x20));
    *(float *)(&DAT_00d72380 + param_3 * 0x10) = fVar3;
    *(float *)(&DAT_00d72384 + param_3 * 0x10) = fVar3;
    goto LAB_00569c19;
  case 0x65:
    uVar14 = *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x7c);
    *(undefined4 *)(&DAT_00d72380 + param_3 * 0x10) =
         *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x78);
    *(undefined4 *)(&DAT_00d72384 + param_3 * 0x10) = uVar14;
    fVar3 = 0.0;
LAB_00569c19:
    *(float *)(&DAT_00d72388 + param_3 * 0x10) = fVar3;
    *(float *)(&DAT_00d7238c + param_3 * 0x10) = fVar3;
    return 7;
  case 0x66:
    iVar10 = *(int *)(iVar10 + 0x10);
    param_3 = param_3 * 0x10;
    *(undefined4 *)(&DAT_00d72380 + param_3) = *(undefined4 *)(iVar10 + 0x24);
    *(undefined4 *)(&DAT_00d72384 + param_3) = *(undefined4 *)(iVar10 + 0x28);
    *(undefined4 *)(&DAT_00d72388 + param_3) = *(undefined4 *)(iVar10 + 0x2c);
    *(undefined4 *)(&DAT_00d7238c + param_3) = 0x3f800000;
    return 10;
  case 0x74:
    uVar14 = DAT_00d6f924;
    uVar4 = DAT_00d6f928;
    uVar5 = DAT_00d6f920;
    if (*(int *)(iVar10 + 8) != 0) {
      switch(*(uint *)(*(int *)(iVar10 + 8) + 0x1c) >> 10 & 7) {
      case 1:
        uVar4 = 0x3f800000;
        uVar5 = 0x3f800000;
        break;
      case 2:
        uVar14 = 0x3f800000;
        uVar5 = 0x3f800000;
        break;
      case 3:
        uVar5 = 0x3f800000;
        break;
      case 4:
        uVar14 = 0x3f800000;
        uVar4 = 0x3f800000;
        break;
      case 5:
        uVar4 = 0x3f800000;
        break;
      case 6:
        uVar14 = 0x3f800000;
        break;
      case 7:
        uVar14 = 0x3f800000;
        uVar4 = 0x3f800000;
        uVar5 = 0x3f800000;
      }
    }
    param_3 = param_3 * 0x10;
    *(undefined4 *)(&DAT_00d72380 + param_3) = uVar5;
    *(undefined4 *)(&DAT_00d72384 + param_3) = uVar14;
    *(undefined4 *)(&DAT_00d72388 + param_3) = uVar4;
    *(undefined4 *)(&DAT_00d7238c + param_3) = 0x3f800000;
    return 7;
  case 0x75:
    fVar3 = 0.0;
    if (*(int *)(iVar10 + 8) != 0) {
      fVar3 = (float)*(byte *)(*(int *)(iVar10 + 8) + 0x20) * _DAT_00c728fc;
    }
    param_3 = param_3 * 0x10;
    *(float *)(&DAT_00d72380 + param_3) = fVar3;
    *(float *)(&DAT_00d72384 + param_3) = fVar3;
    *(float *)(&DAT_00d72388 + param_3) = fVar3;
    *(float *)(&DAT_00d7238c + param_3) = fVar3;
    return 4;
  }
switchD_00569313_caseD_19:
  return 0;
}



// --- FUN_00569ec0 @ 00569ec0 (594 bytes) ---

undefined4 FUN_00569ec0(undefined4 param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(param_3 + 0x2c);
  iVar2 = *(int *)(&DAT_00d70118 + (*(uint *)(param_3 + 0x10) & 0xff) * 4);
  if (iVar2 == 3) {
    *(undefined4 *)(&DAT_00d72380 + param_2 * 0x10) = *puVar1;
    return 3;
  }
  if (iVar2 == 4) {
    *(undefined4 *)(&DAT_00d72380 + param_2 * 0x10) = *puVar1;
    return 4;
  }
  if (iVar2 == 5) {
    *(undefined4 *)(&DAT_00d72380 + param_2 * 0x10) = *puVar1;
    *(undefined4 *)(&DAT_00d72384 + param_2 * 0x10) = puVar1[1];
    return 5;
  }
  if (iVar2 == 6) {
    param_2 = param_2 * 0x10;
    *(undefined4 *)(&DAT_00d72380 + param_2) = *puVar1;
    *(undefined4 *)(&DAT_00d72384 + param_2) = puVar1[1];
    *(undefined4 *)(&DAT_00d72388 + param_2) = puVar1[2];
    return 6;
  }
  if (iVar2 == 7) {
    param_2 = param_2 * 0x10;
    *(undefined4 *)(&DAT_00d72380 + param_2) = *puVar1;
    *(undefined4 *)(&DAT_00d72384 + param_2) = puVar1[1];
    *(undefined4 *)(&DAT_00d72388 + param_2) = puVar1[2];
    *(undefined4 *)(&DAT_00d7238c + param_2) = puVar1[3];
    return 7;
  }
  if (iVar2 == 8) {
    param_2 = param_2 * 0x40;
    *(undefined4 *)(&DAT_00d72450 + param_2) = *puVar1;
    *(undefined4 *)(&DAT_00d72454 + param_2) = puVar1[1];
    *(undefined4 *)(&DAT_00d72458 + param_2) = puVar1[2];
    *(undefined4 *)(&DAT_00d7245c + param_2) = 0;
    *(undefined4 *)(&DAT_00d72460 + param_2) = puVar1[3];
    *(undefined4 *)(&DAT_00d72464 + param_2) = puVar1[4];
    *(undefined4 *)(&DAT_00d72468 + param_2) = puVar1[5];
    *(undefined4 *)(&DAT_00d7246c + param_2) = 0;
    *(undefined4 *)(&DAT_00d72470 + param_2) = puVar1[6];
    *(undefined4 *)(&DAT_00d72474 + param_2) = puVar1[7];
    *(undefined4 *)(&DAT_00d72478 + param_2) = puVar1[8];
    *(undefined4 *)(&DAT_00d7247c + param_2) = 0;
    *(undefined4 *)(&DAT_00d72480 + param_2) = 0;
    *(undefined4 *)(&DAT_00d72484 + param_2) = 0;
    *(undefined4 *)(&DAT_00d72488 + param_2) = 0;
    *(undefined4 *)(&DAT_00d7248c + param_2) = 0x3f800000;
    return 8;
  }
  if (iVar2 == 9) {
    param_2 = param_2 * 0x40;
    *(undefined4 *)(&DAT_00d72450 + param_2) = *puVar1;
    *(undefined4 *)(&DAT_00d72454 + param_2) = puVar1[1];
    *(undefined4 *)(&DAT_00d72458 + param_2) = puVar1[2];
    *(undefined4 *)(&DAT_00d7245c + param_2) = puVar1[3];
    *(undefined4 *)(&DAT_00d72460 + param_2) = puVar1[4];
    *(undefined4 *)(&DAT_00d72464 + param_2) = puVar1[5];
    *(undefined4 *)(&DAT_00d72468 + param_2) = puVar1[6];
    *(undefined4 *)(&DAT_00d7246c + param_2) = puVar1[7];
    *(undefined4 *)(&DAT_00d72470 + param_2) = puVar1[8];
    *(undefined4 *)(&DAT_00d72474 + param_2) = puVar1[9];
    *(undefined4 *)(&DAT_00d72478 + param_2) = puVar1[10];
    *(undefined4 *)(&DAT_00d7247c + param_2) = puVar1[0xb];
    *(undefined4 *)(&DAT_00d72480 + param_2) = puVar1[0xc];
    *(undefined4 *)(&DAT_00d72484 + param_2) = puVar1[0xd];
    *(undefined4 *)(&DAT_00d72488 + param_2) = puVar1[0xe];
    *(undefined4 *)(&DAT_00d7248c + param_2) = puVar1[0xf];
    return 9;
  }
  if (iVar2 == 10) {
    param_2 = param_2 * 0x10;
    *(undefined4 *)(&DAT_00d72380 + param_2) = *puVar1;
    *(undefined4 *)(&DAT_00d72384 + param_2) = puVar1[1];
    *(undefined4 *)(&DAT_00d72388 + param_2) = puVar1[2];
    *(undefined4 *)(&DAT_00d7238c + param_2) = puVar1[3];
    return 10;
  }
  return 0;
}



// --- FUN_0056a120 @ 0056a120 (666 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0056a120(undefined4 param_1,int param_2,int param_3)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = FUN_0045a750(param_3 + 8);
  if (iVar2 == 0) {
    return 0x10;
  }
  piVar3 = (int *)FUN_005670b0(param_3,iVar2);
  iVar2 = *(int *)(&DAT_00d70118 + (*(uint *)(param_3 + 0x10) & 0xff) * 4);
  if (iVar2 == 3) {
    fVar1 = (float)*piVar3;
    if (*piVar3 < 0) {
      fVar1 = fVar1 + _DAT_00c48174;
    }
    *(float *)(&DAT_00d72380 + param_2 * 0x10) = fVar1;
    return 3;
  }
  if (iVar2 == 4) {
    *(int *)(&DAT_00d72380 + param_2 * 0x10) = *piVar3;
    return 4;
  }
  if (iVar2 == 5) {
    *(int *)(&DAT_00d72380 + param_2 * 0x10) = *piVar3;
    *(int *)(&DAT_00d72384 + param_2 * 0x10) = piVar3[1];
    return 5;
  }
  if (iVar2 == 6) {
    param_2 = param_2 * 0x10;
    *(int *)(&DAT_00d72380 + param_2) = *piVar3;
    *(int *)(&DAT_00d72384 + param_2) = piVar3[1];
    *(int *)(&DAT_00d72388 + param_2) = piVar3[2];
    return 6;
  }
  if (iVar2 == 7) {
    param_2 = param_2 * 0x10;
    *(int *)(&DAT_00d72380 + param_2) = *piVar3;
    *(int *)(&DAT_00d72384 + param_2) = piVar3[1];
    *(int *)(&DAT_00d72388 + param_2) = piVar3[2];
    *(int *)(&DAT_00d7238c + param_2) = piVar3[3];
    return 7;
  }
  if (iVar2 == 8) {
    param_2 = param_2 * 0x40;
    *(int *)(&DAT_00d72450 + param_2) = *piVar3;
    *(int *)(&DAT_00d72454 + param_2) = piVar3[1];
    *(int *)(&DAT_00d72458 + param_2) = piVar3[2];
    *(undefined4 *)(&DAT_00d7245c + param_2) = 0;
    *(int *)(&DAT_00d72460 + param_2) = piVar3[3];
    *(int *)(&DAT_00d72464 + param_2) = piVar3[4];
    *(int *)(&DAT_00d72468 + param_2) = piVar3[5];
    *(undefined4 *)(&DAT_00d7246c + param_2) = 0;
    *(int *)(&DAT_00d72470 + param_2) = piVar3[6];
    *(int *)(&DAT_00d72474 + param_2) = piVar3[7];
    *(int *)(&DAT_00d72478 + param_2) = piVar3[8];
    *(undefined4 *)(&DAT_00d7247c + param_2) = 0;
    *(undefined4 *)(&DAT_00d72480 + param_2) = 0;
    *(undefined4 *)(&DAT_00d72484 + param_2) = 0;
    *(undefined4 *)(&DAT_00d72488 + param_2) = 0;
    *(undefined4 *)(&DAT_00d7248c + param_2) = 0x3f800000;
    return 8;
  }
  if (iVar2 == 9) {
    param_2 = param_2 * 0x40;
    *(int *)(&DAT_00d72450 + param_2) = *piVar3;
    *(int *)(&DAT_00d72454 + param_2) = piVar3[1];
    *(int *)(&DAT_00d72458 + param_2) = piVar3[2];
    *(int *)(&DAT_00d7245c + param_2) = piVar3[3];
    *(int *)(&DAT_00d72460 + param_2) = piVar3[4];
    *(int *)(&DAT_00d72464 + param_2) = piVar3[5];
    *(int *)(&DAT_00d72468 + param_2) = piVar3[6];
    *(int *)(&DAT_00d7246c + param_2) = piVar3[7];
    *(int *)(&DAT_00d72470 + param_2) = piVar3[8];
    *(int *)(&DAT_00d72474 + param_2) = piVar3[9];
    *(int *)(&DAT_00d72478 + param_2) = piVar3[10];
    *(int *)(&DAT_00d7247c + param_2) = piVar3[0xb];
    *(int *)(&DAT_00d72480 + param_2) = piVar3[0xc];
    *(int *)(&DAT_00d72484 + param_2) = piVar3[0xd];
    *(int *)(&DAT_00d72488 + param_2) = piVar3[0xe];
    *(int *)(&DAT_00d7248c + param_2) = piVar3[0xf];
    return 9;
  }
  if (iVar2 == 10) {
    param_2 = param_2 * 0x10;
    *(int *)(&DAT_00d72380 + param_2) = *piVar3;
    *(int *)(&DAT_00d72384 + param_2) = piVar3[1];
    *(int *)(&DAT_00d72388 + param_2) = piVar3[2];
    *(int *)(&DAT_00d7238c + param_2) = piVar3[3];
    return 10;
  }
  return 0;
}



// --- FUN_0056a3c0 @ 0056a3c0 (35 bytes) ---

undefined4 __thiscall FUN_0056a3c0(undefined4 param_1,byte param_2)

{
  FUN_005662a0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x34);
  }
  return param_1;
}



// --- FUN_0056a3f0 @ 0056a3f0 (215 bytes) ---

void __fastcall FUN_0056a3f0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint local_8;
  
  *param_1 = &PTR__scalar_deleting_destructor__00c74578;
  local_8 = 0;
  if (*(short *)(param_1 + 9) != 0) {
    do {
      piVar3 = *(int **)(param_1[8] + local_8 * 4);
      if (piVar3 != (int *)0x0) {
        piVar1 = piVar3 + 1;
        LOCK();
        *piVar1 = *piVar1 + 1;
        UNLOCK();
        if ((piVar3[4] & 0xf0000000U) == 0x40000000) {
          FUN_004b8700(piVar3 + 2);
        }
        LOCK();
        iVar2 = *piVar1;
        *piVar1 = iVar2 + -1;
        UNLOCK();
        if (iVar2 + -1 == 0) {
          (**(code **)(*piVar3 + 4))();
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(ushort *)(param_1 + 9));
  }
  FUN_005519b0();
  piVar3 = (int *)param_1[0xe];
  param_1[0xf] = 0;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  param_1[0xe] = 0;
  param_1[0x10] = 0;
  param_1[7] = &PTR_FUN_00c4a824;
  FUN_004c0ed0(param_1[8]);
  param_1[3] = &PTR_FUN_00c7301c;
  FUN_004d98b0(param_1[4]);
  *param_1 = NiRefObject::vftable;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + -1;
  UNLOCK();
  return;
}



// --- FUN_0056a4d0 @ 0056a4d0 (127 bytes) ---

undefined4 FUN_0056a4d0(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if (param_2 == (int *)0x0) {
    uVar1 = FUN_00567720(param_1,*(undefined4 *)(param_1 + 0x2c));
    return uVar1;
  }
  puVar2 = (undefined4 *)(**(code **)(*param_2 + 8))();
  if (puVar2 == &DAT_00d6fa78) {
    uVar1 = FUN_00567720(param_1,param_2[4]);
    return uVar1;
  }
  puVar2 = (undefined4 *)(**(code **)(*param_2 + 8))();
  if (puVar2 == &DAT_00d6ffd8) {
    uVar1 = FUN_00567720(param_1,param_2[4]);
    return uVar1;
  }
  return 0;
}



// --- FUN_0056a550 @ 0056a550 (434 bytes) ---

undefined4 __thiscall
FUN_0056a550(int param_1,int param_2,int *param_3,int param_4,undefined4 param_5,int param_6)

{
  uint *puVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  
  if (param_6 == 0) {
    uVar5 = FUN_0045a750(param_4 + 8);
  }
  else {
    iVar7 = *(int *)(param_1 + 8);
    iVar2 = *(int *)(param_6 + 0x18 + iVar7 * 4);
    puVar1 = (uint *)(*(int *)(param_6 + 0x24 + iVar7 * 4) + iVar2 * 8);
    if (*puVar1 ==
        (*(int *)(param_2 + 0x20) << ((byte)DAT_00c74fec & 0x1f) | *(uint *)(param_4 + 0x18))) {
      uVar5 = puVar1[1];
      *(int *)(param_6 + 0x18 + iVar7 * 4) = iVar2 + 1;
      if (uVar5 != 0) {
        piVar4 = (int *)FUN_004bb870();
        if (*piVar4 == *(int *)(param_4 + 8)) goto LAB_0056a5ef;
      }
    }
    uVar5 = FUN_0045a750(param_4 + 8);
    if (uVar5 != 0) {
      FUN_0054f270(*(undefined4 *)(param_4 + 0x18),*(undefined4 *)(param_2 + 0x20),
                   *(undefined4 *)(param_1 + 8),uVar5,param_5);
    }
  }
LAB_0056a5ef:
  if (*(int *)(&DAT_00d70118 + (*(uint *)(param_4 + 0x10) & 0xff) * 4) == 0xe) {
    uVar6 = FUN_0056a4d0(param_4,uVar5);
    uVar6 = FUN_00567050(param_3,param_4,uVar6);
    return uVar6;
  }
  if (uVar5 == 0) {
    iVar7 = FUN_00567300(param_4);
    if (iVar7 == 0) {
      return 0x10;
    }
  }
  else {
    iVar7 = FUN_005670b0(param_4,uVar5);
    if (iVar7 == 0) {
      return 0x40;
    }
  }
  iVar2 = *(int *)(&DAT_00d70118 + (*(uint *)(param_4 + 0x10) & 0xff) * 4);
  if (iVar2 == 9) {
    cVar3 = (**(code **)(*param_3 + 0x38))(param_4,iVar7,4);
    if (cVar3 == '\0') {
      return 0x50;
    }
  }
  else if ((((iVar2 == 6) || (iVar2 == 7)) || (iVar2 == 5)) ||
          (((iVar2 == 4 || (iVar2 == 10)) || ((iVar2 == 3 || (iVar2 == 1)))))) {
    cVar3 = (**(code **)(*param_3 + 0x38))(param_4,iVar7,0);
    if (cVar3 == '\0') {
      return 0x50;
    }
  }
  else if (iVar2 == 8) {
    cVar3 = (**(code **)(*param_3 + 0x38))(param_4,iVar7,3);
    if (cVar3 == '\0') {
      return 0x50;
    }
  }
  return 0;
}



// --- FUN_0056a710 @ 0056a710 (596 bytes) ---

undefined4 __thiscall FUN_0056a710(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  char *pcVar7;
  int local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  uVar5 = *(uint *)(param_4 + 0x14);
  bVar1 = (byte)(uVar5 >> 0x18);
  local_8 = CONCAT31(local_8._1_3_,bVar1 >> 1) & 0xffffff01;
  uVar2 = uVar5 & 0xf0000000;
  local_c = CONCAT31(local_c._1_3_,bVar1) & 0xffffff01;
  iVar3 = (**(code **)(*param_1 + 0x2c))(uVar5 & 0xfff);
  iVar4 = (**(code **)(*param_1 + 0x2c))(uVar5 >> 0xc & 0xfff);
  if ((iVar3 == 0) || (iVar4 == 0)) {
    pcVar7 = "Invalid entries in OperatorConstant\n";
  }
  else {
    local_10 = *(int *)(&DAT_00d70118 + (*(uint *)(iVar3 + 0x10) & 0xff) * 4);
    local_14 = *(int *)(&DAT_00d70118 + (*(uint *)(iVar4 + 0x10) & 0xff) * 4);
    if ((*(uint *)(iVar3 + 0x10) & 0xf0000000) == 0x20000000) {
      local_10 = FUN_004897d0(*(undefined4 *)(iVar3 + 8));
      FUN_005692e0(param_2,0,iVar3);
    }
    else {
      uVar5 = *(uint *)(iVar3 + 0x10) & 0xf0000000;
      if (uVar5 == 0x40000000) {
        FUN_00569ec0(param_2,0,iVar3);
      }
      else if ((uVar5 == 0x30000000) || (uVar5 == 0x10000000)) {
        FUN_0056a120(param_2,0,iVar3);
      }
    }
    uVar5 = *(uint *)(iVar4 + 0x10) & 0xf0000000;
    if (uVar5 == 0x20000000) {
      local_14 = FUN_004897d0(*(undefined4 *)(iVar4 + 8));
      FUN_005692e0(param_2,1,iVar4);
    }
    else if (uVar5 == 0x30000000) {
      FUN_0056a120(param_2,1,iVar4);
    }
    else if ((uVar5 == 0x40000000) || (uVar5 == 0x10000000)) {
      FUN_00569ec0(param_2,1,iVar4);
    }
    if ((local_10 != 0) && (local_14 != 0)) {
      if (0x30000000 < uVar2) {
        if (uVar2 != 0x40000000) {
          return 1;
        }
        uVar6 = FUN_00565330(param_3,param_4,local_10,local_14,local_c,local_8);
        return uVar6;
      }
      if (uVar2 == 0x30000000) {
        uVar6 = FUN_00565110(param_3,param_4,local_10,local_14,local_c,local_8);
        return uVar6;
      }
      if (uVar2 == 0x10000000) {
        uVar6 = FUN_00565b00(param_3,param_4,local_10,local_14,local_c,local_8);
        return uVar6;
      }
      if (uVar2 != 0x20000000) {
        return 1;
      }
      uVar6 = FUN_00565ea0(param_3,param_4,local_10,local_14,local_c,local_8);
      return uVar6;
    }
    pcVar7 = "Invalid operands in OperatorConstant\n";
  }
  FUN_004b82a0(1,0,pcVar7);
  return 1;
}



// --- `scalar_deleting_destructor' @ 0056a970 (35 bytes) ---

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
  FUN_0056a3f0();
  if ((param_1 & 1) != 0) {
    FUN_004d9690(this,0x44);
  }
  return this;
}



// --- FUN_0056a9a0 @ 0056a9a0 (192 bytes) ---

uint __thiscall FUN_0056a9a0(int param_1,int *param_2)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  ushort uVar5;
  uint uVar6;
  
  if ((int *)*param_2 == (int *)0x0) {
    return 0xffffffff;
  }
  uVar1 = *(ushort *)(param_1 + 10);
  uVar5 = 0;
  if (uVar1 != 0) {
    iVar2 = *(int *)(param_1 + 4);
    do {
      if (*(int *)(iVar2 + (uint)uVar5 * 4) == 0) {
        uVar6 = (uint)uVar5;
        piVar3 = *(int **)(iVar2 + uVar6 * 4);
        if (piVar3 != (int *)*param_2) {
          if (piVar3 != (int *)0x0) {
            LOCK();
            iVar4 = piVar3[1] + -1;
            piVar3[1] = iVar4;
            UNLOCK();
            if (iVar4 == 0) {
              (**(code **)(*piVar3 + 4))();
            }
          }
          iVar4 = *param_2;
          *(int *)(iVar2 + uVar6 * 4) = iVar4;
          if (iVar4 != 0) {
            LOCK();
            *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
            UNLOCK();
          }
        }
        *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + 1;
        return uVar6;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(ushort *)(param_1 + 10));
  }
  if (*(ushort *)(param_1 + 8) <= uVar1) {
    FUN_004143a0((uint)*(ushort *)(param_1 + 0xe) + (uint)uVar1);
  }
  FUN_004129e0((uint)uVar1,param_2);
  return (uint)uVar1;
}



// --- FUN_0056aa60 @ 0056aa60 (162 bytes) ---

undefined4 * __thiscall FUN_0056aa60(undefined4 *param_1,undefined4 param_2)

{
  FUN_00489620(param_2);
  *param_1 = &PTR__scalar_deleting_destructor__00c74578;
  param_1[3] = &PTR_FUN_00c7301c;
  param_1[4] = 0;
  *(undefined2 *)(param_1 + 5) = 0;
  *(undefined2 *)((int)param_1 + 0x16) = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)((int)param_1 + 0x1a) = 1;
  FUN_005661c0(0);
  param_1[3] = &PTR_FUN_00c72a14;
  param_1[7] = &PTR_FUN_00c4a824;
  param_1[8] = 0;
  *(undefined2 *)(param_1 + 9) = 0;
  *(undefined2 *)((int)param_1 + 0x26) = 0;
  *(undefined2 *)(param_1 + 10) = 0;
  *(undefined2 *)((int)param_1 + 0x2a) = 1;
  FUN_004143a0(0);
  param_1[7] = &PTR_FUN_00c4a824;
  *(undefined1 *)(param_1 + 0xb) = 1;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  FUN_005655f0(DAT_00d6fcd8);
  FUN_005519b0();
  return param_1;
}



// --- FUN_0056ab10 @ 0056ab10 (94 bytes) ---

undefined4 __thiscall FUN_0056ab10(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = param_2;
  if (param_2 != (int *)0x0) {
    LOCK();
    param_2[1] = param_2[1] + 1;
    UNLOCK();
  }
  iVar3 = FUN_0056a9a0(&param_2);
  if (piVar2 != (int *)0x0) {
    LOCK();
    iVar1 = piVar2[1] + -1;
    piVar2[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  if (iVar3 == -1) {
    *(undefined4 *)(param_1 + 0x34) = 0x30;
  }
  return *(undefined4 *)(param_1 + 0x34);
}



// --- FUN_0056ab70 @ 0056ab70 (121 bytes) ---

undefined4 __thiscall FUN_0056ab70(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_1[0x11] != *(int *)(param_2 + 0x58)) {
    param_1[0x11] = *(int *)(param_2 + 0x58);
    uVar1 = *(undefined4 *)(param_2 + 0x54);
    param_1[0xc] = *(undefined4 *)(param_2 + 0x44);
    param_1[0xd] = *(undefined4 *)(param_2 + 0x48);
    param_1[0xe] = *(undefined4 *)(param_2 + 0x4c);
    param_1[0xf] = uVar1;
    param_1[4] = *(undefined4 *)(param_2 + 0x20);
    param_1[5] = *(undefined4 *)(param_2 + 0x24);
    param_1[6] = *(undefined4 *)(param_2 + 0x28);
    param_1[7] = uVar1;
    *param_1 = *(undefined4 *)(param_2 + 0x2c);
    param_1[1] = *(undefined4 *)(param_2 + 0x30);
    param_1[2] = *(undefined4 *)(param_2 + 0x34);
    param_1[3] = uVar1;
    param_1[8] = *(undefined4 *)(param_2 + 0x38);
    param_1[9] = *(undefined4 *)(param_2 + 0x3c);
    param_1[10] = *(undefined4 *)(param_2 + 0x40);
    param_1[0xb] = uVar1;
    param_1[0x10] = *(undefined4 *)(param_2 + 0x50);
    return 1;
  }
  return 0;
}



// --- FUN_0056abf0 @ 0056abf0 (34 bytes) ---

void __thiscall FUN_0056abf0(undefined4 *param_1,int *param_2)

{
  if (*(char *)(param_1 + 1) != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    (**(code **)(*param_2 + 0xc4))(param_2,*param_1);
  }
  return;
}



// --- FUN_0056ac20 @ 0056ac20 (49 bytes) ---

void __thiscall FUN_0056ac20(int *param_1,int param_2)

{
  int iVar1;
  
  if ((param_2 != 0) && (iVar1 = *(int *)(param_2 + 0x5c), iVar1 != 0)) {
    *(undefined4 *)(param_2 + 0x5c) = 0;
    if (iVar1 == *param_1) {
      *param_1 = 0;
    }
    FUN_004d9690(iVar1,0x48);
  }
  return;
}



// --- FUN_0056ac60 @ 0056ac60 (46 bytes) ---

void __fastcall FUN_0056ac60(int *param_1)

{
  int iVar1;
  
  if ((DAT_00d6fa28 != 0) && (iVar1 = *(int *)(DAT_00d6fa28 + 0x5c), iVar1 != 0)) {
    *(undefined4 *)(DAT_00d6fa28 + 0x5c) = 0;
    if (iVar1 == *param_1) {
      *param_1 = 0;
    }
    FUN_004d9690(iVar1,0x48);
  }
  return;
}



// --- FUN_0056ac90 @ 0056ac90 (87 bytes) ---

void __thiscall FUN_0056ac90(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 uVar3;
  int extraout_ECX_00;
  
  if (*(int *)(param_2 + 0x5c) == 0) {
    iVar2 = FUN_004d95b0(0x48);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      *(undefined4 *)(iVar2 + 0x44) = 0;
      FUN_0056ab70(param_2);
      uVar3 = extraout_ECX;
    }
    *(undefined4 *)(param_2 + 0x5c) = uVar3;
    *(undefined1 *)(param_1 + 1) = 1;
  }
  cVar1 = FUN_0056ab70(param_2);
  if (cVar1 != '\0') {
    *(undefined1 *)(param_1 + 1) = 1;
  }
  if (extraout_ECX_00 != *param_1) {
    *(undefined1 *)(param_1 + 1) = 1;
    *param_1 = extraout_ECX_00;
  }
  return;
}



// --- FUN_0056acf0 @ 0056acf0 (26 bytes) ---

void __fastcall FUN_0056acf0(undefined4 *param_1)

{
  *param_1 = 0;
  FUN_0056ac90(DAT_00d6fa28);
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}



// --- FUN_0056ad10 @ 0056ad10 (74 bytes) ---

void __thiscall FUN_0056ad10(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x2c);
  if (iVar1 != 0) {
    while (iVar1 != param_2) {
      iVar1 = *(int *)(iVar1 + 0x3c);
      if (iVar1 == 0) {
        return;
      }
    }
    if (*(int *)(iVar1 + 0x3c) != 0) {
      *(undefined4 *)(*(int *)(iVar1 + 0x3c) + 0x40) = *(undefined4 *)(iVar1 + 0x40);
    }
    if (*(int *)(iVar1 + 0x40) != 0) {
      *(undefined4 *)(*(int *)(iVar1 + 0x40) + 0x3c) = *(undefined4 *)(iVar1 + 0x3c);
    }
    if (iVar1 == *(int *)(param_1 + 0x2c)) {
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar1 + 0x3c);
    }
  }
  return;
}



// --- FUN_0056ad60 @ 0056ad60 (73 bytes) ---

int __thiscall FUN_0056ad60(int param_1,uint param_2)

{
  int iVar1;
  ushort uVar2;
  
  if (*(ushort *)(param_1 + 10) <= param_2) {
    return 0;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 4) + param_2 * 4);
  *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 4) = 0;
  if (iVar1 != 0) {
    *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + -1;
  }
  uVar2 = *(short *)(param_1 + 10) - 1;
  if (param_2 == uVar2) {
    *(ushort *)(param_1 + 10) = uVar2;
  }
  return iVar1;
}



// --- FUN_0056adb0 @ 0056adb0 (45 bytes) ---

void FUN_0056adb0(int param_1)

{
  *(undefined4 *)(param_1 + 0x14) = 8;
  if ((*(uint *)(param_1 + 8) & 0x80000000) != 0) {
    *(undefined4 *)(param_1 + 0x14) = 0x18;
  }
  *(uint *)(param_1 + 0x18) = (uint)(DAT_00d72158 == 0);
  return;
}



// --- FUN_0056ade0 @ 0056ade0 (77 bytes) ---

int __thiscall FUN_0056ade0(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x2c);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if (param_2 <= *(uint *)(iVar1 + 0x24)) break;
    iVar1 = *(int *)(iVar1 + 0x3c);
  }
  if (*(int *)(iVar1 + 0x3c) != 0) {
    *(undefined4 *)(*(int *)(iVar1 + 0x3c) + 0x40) = *(undefined4 *)(iVar1 + 0x40);
  }
  if (*(int *)(iVar1 + 0x40) != 0) {
    *(undefined4 *)(*(int *)(iVar1 + 0x40) + 0x3c) = *(undefined4 *)(iVar1 + 0x3c);
  }
  if (iVar1 != *(int *)(param_1 + 0x2c)) {
    return iVar1;
  }
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar1 + 0x3c);
  return iVar1;
}



// --- FUN_0056ae30 @ 0056ae30 (106 bytes) ---

void __thiscall FUN_0056ae30(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x2c) == 0) {
    *(int *)(param_1 + 0x2c) = param_2;
    *(undefined4 *)(param_2 + 0x3c) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x40) = 0;
    return;
  }
  iVar1 = *(int *)(param_1 + 0x2c);
  iVar3 = 0;
  while (iVar2 = iVar1, *(uint *)(iVar2 + 0x24) <= *(uint *)(param_2 + 0x24)) {
    iVar1 = *(int *)(iVar2 + 0x3c);
    iVar3 = iVar2;
    if (*(int *)(iVar2 + 0x3c) == 0) {
      *(int *)(iVar2 + 0x3c) = param_2;
      *(int *)(param_2 + 0x40) = iVar2;
      *(undefined4 *)(param_2 + 0x3c) = 0;
      return;
    }
  }
  if (iVar3 != 0) {
    *(int *)(iVar3 + 0x3c) = param_2;
  }
  *(int *)(iVar2 + 0x40) = param_2;
  *(int *)(param_2 + 0x3c) = iVar2;
  *(int *)(param_2 + 0x40) = iVar3;
  if (iVar2 != *(int *)(param_1 + 0x2c)) {
    return;
  }
  *(int *)(param_1 + 0x2c) = param_2;
  return;
}



// --- FUN_0056aea0 @ 0056aea0 (57 bytes) ---

void FUN_0056aea0(void)

{
  int iVar1;
  int iVar2;
  
  FUN_00571050();
  iVar2 = DAT_00d72550;
  while (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 0x3c);
    FUN_00570fc0();
    FUN_004d9690(iVar2,0x44);
    iVar2 = iVar1;
  }
  DAT_00d72550 = 0;
  return;
}



// --- FUN_0056aee0 @ 0056aee0 (83 bytes) ---

void __fastcall FUN_0056aee0(undefined4 *param_1)

{
  ushort uVar1;
  uint uVar2;
  
  *param_1 = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[1] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  uVar1 = 0;
  if (*(short *)((int)param_1 + 0x36) != 0) {
    do {
      uVar2 = (uint)uVar1;
      uVar1 = uVar1 + 1;
      *(undefined4 *)(param_1[0xc] + uVar2 * 4) = 0;
    } while (uVar1 < *(ushort *)((int)param_1 + 0x36));
  }
  *(undefined2 *)((int)param_1 + 0x36) = 0;
  *(undefined2 *)(param_1 + 0xe) = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  return;
}



// --- FUN_0056af40 @ 0056af40 (98 bytes) ---

void FUN_0056af40(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != 0) {
    piVar1 = *(int **)(param_1 + 8);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      *(undefined4 *)(param_1 + 8) = 0;
    }
    FUN_0056aee0();
    iVar2 = *(int *)(param_1 + 0x3c);
    iVar3 = *(int *)(param_1 + 0x40);
    if (iVar2 != 0) {
      *(int *)(iVar2 + 0x40) = iVar3;
    }
    if (iVar3 != 0) {
      *(int *)(iVar3 + 0x3c) = iVar2;
    }
    if (DAT_00d72550 != 0) {
      *(int *)(DAT_00d72550 + 0x40) = param_1;
    }
    *(int *)(param_1 + 0x3c) = DAT_00d72550;
    *(undefined4 *)(param_1 + 0x40) = 0;
    DAT_00d72550 = param_1;
  }
  return;
}



// --- FUN_0056afb0 @ 0056afb0 (219 bytes) ---

void __fastcall FUN_0056afb0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  ushort uVar5;
  uint uVar6;
  
  uVar6 = 0;
  if (*(short *)(param_1 + 0x26) != 0) {
    do {
      if (uVar6 < *(ushort *)(param_1 + 0x26)) {
        iVar1 = *(int *)(*(int *)(param_1 + 0x20) + uVar6 * 4);
        *(undefined4 *)(*(int *)(param_1 + 0x20) + uVar6 * 4) = 0;
        if (iVar1 != 0) {
          *(short *)(param_1 + 0x28) = *(short *)(param_1 + 0x28) + -1;
        }
        uVar5 = *(short *)(param_1 + 0x26) - 1;
        if (uVar6 == uVar5) {
          *(ushort *)(param_1 + 0x26) = uVar5;
        }
        if (iVar1 != 0) {
          piVar2 = *(int **)(iVar1 + 8);
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 8))(piVar2);
            *(undefined4 *)(iVar1 + 8) = 0;
          }
          FUN_0056aee0();
          iVar3 = *(int *)(iVar1 + 0x3c);
          iVar4 = *(int *)(iVar1 + 0x40);
          if (iVar3 != 0) {
            *(int *)(iVar3 + 0x40) = iVar4;
          }
          if (iVar4 != 0) {
            *(int *)(iVar4 + 0x3c) = iVar3;
          }
          if (DAT_00d72550 != 0) {
            *(int *)(DAT_00d72550 + 0x40) = iVar1;
          }
          *(int *)(iVar1 + 0x3c) = DAT_00d72550;
          *(undefined4 *)(iVar1 + 0x40) = 0;
          DAT_00d72550 = iVar1;
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(ushort *)(param_1 + 0x26));
  }
  piVar2 = *(int **)(param_1 + 0x10);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined ***)(param_1 + 0x1c) = &PTR_FUN_00c7301c;
  FUN_004d98b0(*(undefined4 *)(param_1 + 0x20));
  return;
}



