// === GrandFantasia.exe FULL DECOMPILE batch_0147.c (funcs 5841..5880 / 52225) ===

// --- FUN_00559e00 @ 00559e00 (175 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_00559e00(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  
  *param_1 = NiRefObject::vftable;
  param_1[1] = 0;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + 1;
  UNLOCK();
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined2 *)(param_1 + 4) = 0x100;
  param_1[5] = 0;
  *param_1 = &PTR_FUN_00c732c0;
  param_1[6] = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00d722e0);
  _DAT_00d722f8 = GetCurrentThreadId();
  _DAT_00d722fc = _DAT_00d722fc + 1;
  piVar2 = (int *)(**(code **)(PTR_PTR_FUN_00d3be24 + 4))();
  piVar2[2] = (int)param_1;
  piVar2[1] = 0;
  *piVar2 = (int)DAT_00d3be28;
  piVar1 = piVar2;
  if (DAT_00d3be28 != (int *)0x0) {
    *(int **)((int)DAT_00d3be28 + 4) = piVar2;
    piVar1 = _DAT_00d3be2c;
  }
  _DAT_00d3be2c = piVar1;
  _DAT_00d3be30 = _DAT_00d3be30 + 1;
  _DAT_00d722fc = _DAT_00d722fc + -1;
  if (_DAT_00d722fc == 0) {
    _DAT_00d722f8 = 0;
  }
  DAT_00d3be28 = piVar2;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00d722e0);
  return param_1;
}



// --- FUN_00559ec0 @ 00559ec0 (360 bytes) ---

undefined4 * FUN_00559ec0(int *param_1,int *param_2,undefined4 *param_3,undefined4 param_4)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 local_2c [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_3 == (undefined4 *)0x0) {
    return param_3;
  }
  iVar3 = FUN_0055a6b0(param_3);
  piVar1 = DAT_00d6fcd8;
  if (iVar3 != 0) {
    (**(code **)(*DAT_00d6fcd8 + 0x74))();
    iVar4 = (**(code **)(*DAT_00d7214c + 0x28))
                      (DAT_00d7214c,piVar1[0xfa],piVar1[0xfb],piVar1[0xfd],2,1,iVar3);
    if (iVar4 < 0) {
      uVar5 = FUN_0055f900(iVar4);
      FUN_006b45b0("NiDX9AdditionalDepthStencilBufferData::Create> FAILED %s",uVar5);
      return (undefined4 *)0x0;
    }
    iVar4 = FUN_004d95b0(0x1c);
    if (iVar4 == 0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      puVar6 = (undefined4 *)FUN_00559e00();
    }
    param_3 = (undefined4 *)0x0;
    local_8 = 0;
    FUN_00559450(param_4,&local_8,&param_3);
    local_c = *(undefined4 *)(*param_2 + 8);
    iVar4 = (**(code **)(*param_1 + 0x74))
                      (param_1,local_c,*(undefined4 *)(*param_2 + 0xc),iVar3,local_8,param_3,0,
                       puVar6 + 5,0);
    if (iVar4 < 0) {
      uVar5 = FUN_0055f900(iVar4);
      FUN_006b45b0("NiDX9AdditionalDepthStencilBufferData::Create> FAILED %s",uVar5);
      if (puVar6 == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
    }
    else {
      piVar1 = (int *)puVar6[5];
      iVar4 = (**(code **)(*piVar1 + 0x30))(piVar1,local_2c);
      if (-1 < iVar4) {
        uVar5 = FUN_0055af00(local_2c[0]);
        puVar6[6] = iVar3;
        puVar6[3] = uVar5;
        FUN_0046dde0(puVar6);
        puVar6[2] = *param_2;
        uVar2 = FUN_005594a0(local_1c,local_18);
        *(undefined2 *)(puVar6 + 4) = uVar2;
        return puVar6;
      }
    }
    (**(code **)*puVar6)(1);
    return (undefined4 *)0x0;
  }
  return (undefined4 *)0x0;
}



// --- FUN_0055a030 @ 0055a030 (100 bytes) ---

void __fastcall FUN_0055a030(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[0x14];
  *param_1 = &PTR_FUN_00c73324;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[0x14] = 0;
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



// --- FUN_0055a0b0 @ 0055a0b0 (70 bytes) ---

void __fastcall FUN_0055a0b0(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x14);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  FUN_004d9690(*(undefined4 *)(param_1 + 0xc),0x44);
  piVar1 = *(int **)(param_1 + 0x50);
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  return;
}



// --- FUN_0055a100 @ 0055a100 (236 bytes) ---

undefined4 * FUN_0055a100(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_24 [4];
  int local_14;
  undefined1 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x18);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = NiRefObject::vftable;
    puVar1[1] = 0;
    LOCK();
    DAT_00d6f980 = DAT_00d6f980 + 1;
    UNLOCK();
    puVar1[2] = 0;
    puVar1[3] = 0;
    *(undefined2 *)(puVar1 + 4) = 0x100;
    puVar1[5] = 0;
    *puVar1 = &PTR_FUN_00c7323c;
  }
  puVar1[5] = param_1;
  iVar2 = (**(code **)(*param_1 + 0x30))(param_1,local_24);
  if (iVar2 < 0) {
    (**(code **)*puVar1)(1);
    return (undefined4 *)0x0;
  }
  uVar3 = FUN_0055af00(local_24[0]);
  puVar1[3] = uVar3;
  if (*param_2 == 0) {
    iVar2 = FUN_00575de0(local_c,local_8);
    *param_2 = iVar2;
  }
  else {
    FUN_0046dde0(puVar1);
  }
  puVar1[2] = *param_2;
  if (local_14 == 1) {
    *(short *)(puVar1 + 4) = (short)CONCAT31(0xff,local_10);
    return puVar1;
  }
  if ((local_14 == 0) || (local_14 < 2)) {
    local_14 = 1;
  }
  *(short *)(puVar1 + 4) = (short)CONCAT31((int3)local_14,local_10);
  return puVar1;
}



// --- FUN_0055a1f0 @ 0055a1f0 (97 bytes) ---

undefined4 * __thiscall FUN_0055a1f0(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  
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
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x18);
  }
  return param_1;
}



// --- FUN_0055a270 @ 0055a270 (236 bytes) ---

undefined4 * FUN_0055a270(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_24 [4];
  int local_14;
  undefined1 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x18);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = NiRefObject::vftable;
    puVar1[1] = 0;
    LOCK();
    DAT_00d6f980 = DAT_00d6f980 + 1;
    UNLOCK();
    puVar1[2] = 0;
    puVar1[3] = 0;
    *(undefined2 *)(puVar1 + 4) = 0x100;
    puVar1[5] = 0;
    *puVar1 = &PTR_FUN_00c7328c;
  }
  puVar1[5] = param_1;
  iVar2 = (**(code **)(*param_1 + 0x30))(param_1,local_24);
  if (iVar2 < 0) {
    (**(code **)*puVar1)(1);
    return (undefined4 *)0x0;
  }
  uVar3 = FUN_0055af00(local_24[0]);
  puVar1[3] = uVar3;
  if (*param_2 == 0) {
    iVar2 = FUN_00576060(local_c,local_8);
    *param_2 = iVar2;
  }
  else {
    FUN_0046dde0(puVar1);
  }
  puVar1[2] = *param_2;
  if (local_14 == 1) {
    *(short *)(puVar1 + 4) = (short)CONCAT31(0xff,local_10);
    return puVar1;
  }
  if ((local_14 == 0) || (local_14 < 2)) {
    local_14 = 1;
  }
  *(short *)(puVar1 + 4) = (short)CONCAT31((int3)local_14,local_10);
  return puVar1;
}



// --- FUN_0055a360 @ 0055a360 (101 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0055a360(undefined4 *param_1)

{
  undefined4 *local_8;
  
  *param_1 = &PTR_FUN_00c732c0;
  local_8 = param_1;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00d722e0);
  _DAT_00d722f8 = GetCurrentThreadId();
  _DAT_00d722fc = _DAT_00d722fc + 1;
  local_8 = param_1;
  FUN_0046c940(&local_8);
  _DAT_00d722fc = _DAT_00d722fc + -1;
  if (_DAT_00d722fc == 0) {
    _DAT_00d722f8 = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00d722e0);
  FUN_00559d00();
  return;
}



// --- FUN_0055a3d0 @ 0055a3d0 (35 bytes) ---

undefined4 __thiscall FUN_0055a3d0(undefined4 param_1,byte param_2)

{
  FUN_0055a030();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x54);
  }
  return param_1;
}



// --- FUN_0055a400 @ 0055a400 (357 bytes) ---

undefined4 * FUN_0055a400(int *param_1,void *param_2,int *param_3)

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
  
  puVar2 = (undefined4 *)FUN_004d95b0(0x54);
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
    puVar2[0x14] = 0;
    *(undefined2 *)(puVar2 + 4) = 0x100;
    *puVar2 = &PTR_FUN_00c73324;
    puVar5 = puVar2;
  }
  _memcpy_s(puVar5 + 6,0x38,param_2,0x38);
  puVar5[0x14] = param_1;
  (**(code **)(*param_1 + 4))(param_1);
  iVar3 = (**(code **)(*param_1 + 0x98))(param_1,0,puVar5 + 5);
  if (-1 < iVar3) {
    piVar1 = (int *)puVar5[5];
    iVar3 = (**(code **)(*piVar1 + 0x30))(piVar1,local_24);
    if (-1 < iVar3) {
      uVar4 = FUN_0055af00(local_24[0]);
      puVar5[3] = uVar4;
      uVar4 = FUN_00554f70(local_24[0]);
      FUN_006b45b0("NiDX9Renderer::Create> Using %s backbuffer format\n",uVar4);
      piVar1 = DAT_00d6fcd8;
      if (DAT_00d722a0 == 0) {
        DAT_00d722a0 = (**(code **)(*DAT_00d6fcd8 + 0x90))();
        DAT_00d722a4 = (**(code **)(*piVar1 + 0x94))();
      }
      if (*param_3 == 0) {
        iVar3 = FUN_00575de0(local_c,local_8);
        *param_3 = iVar3;
      }
      else {
        FUN_0046dde0(puVar5);
      }
      puVar5[2] = *param_3;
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



// --- FUN_0055a570 @ 0055a570 (269 bytes) ---

undefined4 * FUN_0055a570(int *param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_24 [4];
  int local_14;
  undefined1 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar2 = (undefined4 *)FUN_004d95b0(0x18);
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
    *puVar2 = &PTR_FUN_00c73380;
  }
  iVar3 = (**(code **)(*param_1 + 0xa0))(param_1,puVar2 + 5);
  if (iVar3 < 0) {
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)(1);
    }
    return (undefined4 *)0x0;
  }
  piVar1 = (int *)puVar2[5];
  iVar3 = (**(code **)(*piVar1 + 0x30))(piVar1,local_24);
  if (iVar3 < 0) {
    (**(code **)*puVar2)(1);
    return (undefined4 *)0x0;
  }
  uVar4 = FUN_0055af00(local_24[0]);
  puVar2[3] = uVar4;
  if (*param_2 == 0) {
    iVar3 = FUN_00576060(local_c,local_8);
    *param_2 = iVar3;
  }
  else {
    FUN_0046dde0(puVar2);
  }
  puVar2[2] = *param_2;
  if (local_14 == 1) {
    local_14 = 0xff;
  }
  else if ((local_14 == 0) || (local_14 < 2)) {
    local_14 = 1;
  }
  *(short *)(puVar2 + 4) = (short)CONCAT31((int3)local_14,local_10);
  DAT_00d7229c = puVar2[5];
  return puVar2;
}



// --- FUN_0055a680 @ 0055a680 (35 bytes) ---

undefined4 __thiscall FUN_0055a680(undefined4 param_1,byte param_2)

{
  FUN_0055a360();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x1c);
  }
  return param_1;
}



// --- FUN_0055a6b0 @ 0055a6b0 (990 bytes) ---

int FUN_0055a6b0(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0xc);
  cVar1 = *(char *)(param_1 + 1);
  if (iVar3 == -1) {
    iVar3 = 0;
    switch(*(undefined4 *)(param_1 + 4)) {
    case 0:
      switch(cVar1) {
      case '\b':
        iVar2 = FUN_00469bf0(0);
        if (iVar2 == 0xe0) {
          iVar3 = 0x1b;
        }
        else {
          iVar2 = FUN_00469bf0(0);
          if (iVar2 == 0) {
            return 0x32;
          }
        }
        break;
      default:
        goto switchD_0055a6cd_caseD_3;
      case '\x10':
        iVar2 = FUN_00469bf0(0);
        if (iVar2 == 0xf800) {
          return 0x17;
        }
        iVar2 = FUN_00469bf0(0);
        if (iVar2 == 0x7c00) {
          return 0x18;
        }
        iVar2 = FUN_00469bf0(0);
        if (iVar2 == 0xf00) {
          return 0x1e;
        }
        iVar2 = FUN_00469bf0(0);
        if (iVar2 == 0) {
          return 0x51;
        }
        break;
      case '\x18':
        return 0x14;
      case ' ':
        iVar2 = FUN_00469bf0(0);
        if (iVar2 == 0xff0000) {
          return 0x16;
        }
        iVar2 = FUN_00469bf0(0);
        if (iVar2 == 0xff) {
          return 0x21;
        }
        iVar2 = FUN_00469bf0(0);
        if (iVar2 == -0x10000) {
          return 0x22;
        }
      }
      break;
    case 1:
      switch(cVar1) {
      case '\b':
        iVar2 = FUN_00469bf0(9);
        if (iVar2 == 0) {
          return 0x1c;
        }
        iVar2 = FUN_00469bf0(9);
        if (iVar2 == 0xf) {
          return 0x34;
        }
        break;
      default:
        goto switchD_0055a6cd_caseD_3;
      case '\x10':
        iVar2 = FUN_00469bf0(0);
        if (iVar2 == 0x7c00) {
          return 0x19;
        }
        iVar2 = FUN_00469bf0(0);
        if (iVar2 == 0xf00) {
          return 0x1a;
        }
        iVar2 = FUN_00469bf0(0);
        if (iVar2 == 0xe0) {
          return 0x1d;
        }
        iVar2 = FUN_00469bf0(0);
        if (iVar2 == 0) {
          return 0x33;
        }
        break;
      case ' ':
        iVar2 = FUN_00469bf0(0);
        if (iVar2 == 0xff0000) {
          return 0x15;
        }
        iVar2 = FUN_00469bf0(0);
        if (iVar2 == 0x3ff) {
          return 0x1f;
        }
        iVar2 = FUN_00469bf0(0);
        if (iVar2 == 0xff) {
          return 0x20;
        }
        iVar2 = FUN_00469bf0(0);
        if (iVar2 == 0x3ff00000) {
          return 0x23;
        }
        break;
      case '@':
        return 0x71;
      case -0x80:
        return 0x74;
      }
      break;
    case 2:
      return 0x29;
    case 3:
    case 0xb:
    case 0xe:
switchD_0055a6cd_caseD_3:
      return 0;
    case 4:
      return 0x31545844;
    case 5:
      return 0x33545844;
    case 6:
      return 0x35545844;
    case 7:
      return 0x32495441;
    case 9:
      return 0x3c;
    case 10:
      if (cVar1 == '\x10') {
        return 0x3d;
      }
      if (cVar1 == ' ') {
        return 0x3e;
      }
      break;
    case 0xc:
      if (cVar1 == '\b') {
        iVar3 = FUN_00469bf0(3);
        return (-(uint)(iVar3 != 0) & 0xffffffea) + 0x32;
      }
      if (cVar1 == '\x10') {
        return 0x6f;
      }
      if (cVar1 == ' ') {
        return 0x72;
      }
      break;
    case 0xd:
      if (cVar1 == '\x10') {
        return 0x33;
      }
      if (cVar1 == ' ') {
        return 0x70;
      }
      if (cVar1 == '@') {
        return 0x73;
      }
      break;
    case 0xf:
      if (cVar1 == ' ') {
        return 0x15;
      }
      if (cVar1 == '@') {
        return 0x71;
      }
      if (cVar1 == -0x80) {
        return 0x74;
      }
      break;
    case 0x10:
      if (cVar1 == '\x10') {
        cVar1 = FUN_0047ecc0(0x12);
        return (-(uint)(cVar1 != '\x01') & 7) + 0x49;
      }
      if (cVar1 == ' ') {
        cVar1 = FUN_0047ecc0(0x12);
        if (cVar1 == '\x04') {
          return 0x4f;
        }
        if (cVar1 == '\b') {
          return 0x4b;
        }
        cVar1 = FUN_0047ecc0(0x11);
        return (-(uint)(cVar1 != '\x18') & 0xfffffffa) + 0x4d;
      }
    }
  }
  return iVar3;
}



// --- FUN_0055aba0 @ 0055aba0 (581 bytes) ---

void FUN_0055aba0(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  bool bVar4;
  
  if (param_1 < 0x31545845) {
    if (param_1 == 0x31545844) {
      puVar2 = &DAT_00d387b0;
      goto LAB_0055adcb;
    }
    switch(param_1) {
    case 0x14:
      puVar2 = &DAT_00d390b0;
      break;
    case 0x15:
      puVar2 = &DAT_00d390f8;
      break;
    case 0x16:
      puVar2 = &DAT_00d39188;
      break;
    case 0x17:
      puVar2 = &DAT_00d38f00;
      break;
    case 0x18:
      puVar2 = &DAT_00d38fd8;
      break;
    case 0x19:
      puVar2 = &DAT_00d38f90;
      break;
    case 0x1a:
      puVar2 = &DAT_00d39020;
      break;
    case 0x1b:
      puVar2 = &DAT_00d38de0;
      break;
    case 0x1c:
      puVar2 = &DAT_00d38d98;
      break;
    case 0x1d:
      puVar2 = &DAT_00d38e28;
      break;
    case 0x1e:
      puVar2 = &DAT_00d39068;
      break;
    case 0x1f:
      puVar2 = &DAT_00d39218;
      break;
    case 0x20:
      puVar2 = &DAT_00d38600;
      break;
    case 0x21:
      puVar2 = &DAT_00d391d0;
      break;
    case 0x22:
      puVar2 = &DAT_00d392f0;
      break;
    case 0x23:
      puVar2 = &DAT_00d39260;
      break;
    case 0x24:
    case 0x71:
      puVar2 = &DAT_00d38918;
      break;
    default:
      goto switchD_0055abcd_caseD_25;
    case 0x28:
      puVar2 = &DAT_00d39380;
      break;
    case 0x29:
      puVar2 = &DAT_00d38570;
      break;
    case 0x32:
      puVar2 = &DAT_00d393c8;
      break;
    case 0x33:
      puVar2 = &DAT_00d39458;
      break;
    case 0x34:
      puVar2 = &DAT_00d394a0;
      break;
    case 0x3c:
      puVar2 = &DAT_00d38720;
      break;
    case 0x3d:
      puVar2 = &DAT_00d39338;
      break;
    case 0x3e:
      puVar2 = &DAT_00d395c0;
      break;
    case 0x3f:
      puVar2 = &DAT_00d394e8;
      break;
    case 0x40:
      puVar2 = &DAT_00d39530;
      break;
    case 0x43:
      puVar2 = &DAT_00d39578;
      break;
    case 0x46:
    case 0x50:
switchD_0055abcd_caseD_46:
      puVar2 = &DAT_00d39770;
      break;
    case 0x47:
      puVar2 = &DAT_00d397b8;
      break;
    case 0x49:
      puVar2 = &DAT_00d39800;
      break;
    case 0x4b:
      puVar2 = &DAT_00d39848;
      break;
    case 0x4d:
      goto switchD_0055abcd_caseD_4d;
    case 0x4f:
      puVar2 = &DAT_00d39920;
      break;
    case 0x51:
      puVar2 = &DAT_00d39410;
      break;
    case 0x52:
    case 0x53:
      puVar2 = &DAT_00d396e0;
      break;
    case 0x6e:
      puVar2 = &DAT_00d39728;
      break;
    case 0x6f:
      puVar2 = &DAT_00d38a38;
      break;
    case 0x70:
      puVar2 = &DAT_00d389a8;
      break;
    case 0x72:
      puVar2 = &DAT_00d389f0;
      break;
    case 0x73:
      puVar2 = &DAT_00d38960;
      break;
    case 0x74:
      puVar2 = &DAT_00d388d0;
      break;
    case 0x75:
      puVar2 = &DAT_00d39698;
    }
  }
  else {
    if (param_1 < 0x35545845) {
      if (param_1 == 0x35545844) {
        puVar2 = &DAT_00d38840;
        goto LAB_0055adcb;
      }
      if (param_1 == 0x32495441) {
        puVar2 = &DAT_00d38888;
        goto LAB_0055adcb;
      }
      if (param_1 == 0x33545844) {
        puVar2 = &DAT_00d387f8;
        goto LAB_0055adcb;
      }
      bVar4 = param_1 == 0x34324644;
    }
    else {
      if (param_1 == 0x36314644) goto switchD_0055abcd_caseD_46;
      if (param_1 == 0x5a544e49) goto switchD_0055abcd_caseD_4d;
      bVar4 = param_1 == 0x5a574152;
    }
    if (bVar4) {
switchD_0055abcd_caseD_4d:
      puVar2 = &DAT_00d398d8;
      goto LAB_0055adcb;
    }
switchD_0055abcd_caseD_25:
    puVar2 = &DAT_00d39650;
  }
LAB_0055adcb:
  puVar3 = param_2;
  for (iVar1 = 0x11; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  param_2[3] = param_1;
  param_2[4] = 0;
  return;
}



// --- FUN_0055af00 @ 0055af00 (65 bytes) ---

undefined4 FUN_0055af00(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004d95b0(0x44);
  if (iVar1 != 0) {
    uVar2 = FUN_0046f600();
    FUN_0055aba0(param_1,uVar2);
    return uVar2;
  }
  FUN_0055aba0(param_1,0);
  return 0;
}



// --- FUN_0055af50 @ 0055af50 (13 bytes) ---

void __thiscall FUN_0055af50(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x18) = param_2;
  return;
}



// --- FUN_0055af60 @ 0055af60 (98 bytes) ---

undefined4 __thiscall FUN_0055af60(int *param_1,int *param_2)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  
  if (param_2 != (int *)0x0) {
    cVar1 = (**(code **)(*param_1 + 0xc))(param_2);
    if (cVar1 != '\0') {
      uVar2 = 0;
      if (param_1[3] != 0) {
        piVar3 = (int *)param_1[1];
        do {
          if ((int *)*piVar3 == param_2) goto LAB_0055af97;
          uVar2 = uVar2 + 1;
          piVar3 = piVar3 + 1;
        } while (uVar2 < (uint)param_1[3]);
      }
      uVar2 = 0xffffffff;
LAB_0055af97:
      param_1[3] = param_1[3] + -1;
      *(undefined4 *)(param_1[1] + uVar2 * 4) = *(undefined4 *)(param_1[1] + param_1[3] * 4);
      (**(code **)(*param_2 + 0x24))(1);
      return 1;
    }
  }
  return 0;
}



// --- FUN_0055afd0 @ 0055afd0 (18 bytes) ---

bool FUN_0055afd0(int param_1)

{
  return *(int *)(param_1 + 4) == 0;
}



// --- FUN_0055aff0 @ 0055aff0 (35 bytes) ---

undefined4 FUN_0055aff0(int *param_1,int param_2)

{
  if (*(int *)(param_2 + 0x1c) != 0) {
    return 0;
  }
  (**(code **)(*param_1 + 4))(param_2);
  return 1;
}



// --- FUN_0055b020 @ 0055b020 (54 bytes) ---

undefined4 FUN_0055b020(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    return 0;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 0x1c) + 8);
  (**(code **)(*piVar1 + 0xc))(param_1);
  if (piVar1[1] == 0) {
    (**(code **)*piVar1)();
  }
  return 1;
}



// --- FUN_0055b060 @ 0055b060 (88 bytes) ---

char FUN_0055b060(int param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 8);
  iVar3 = *(int *)(param_1 + 0xc);
  puVar1 = *(undefined4 **)(*(int *)(iVar3 + 0x28) + 8);
  cVar2 = '\0';
  if (iVar4 != 0) {
    do {
      if (*(int *)(iVar3 + 0x28) != 0) {
        (**(code **)(**(int **)(*(int *)(iVar3 + 0x28) + 8) + 0x10))(iVar3);
        cVar2 = '\x01';
      }
      iVar3 = iVar3 + 0x2c;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    if ((cVar2 != '\0') && (puVar1[1] == 0)) {
      (**(code **)*puVar1)();
    }
  }
  return cVar2;
}



// --- FUN_0055b0c0 @ 0055b0c0 (88 bytes) ---

void __fastcall FUN_0055b0c0(undefined4 *param_1)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  
  uVar1 = param_1[3];
  uVar3 = 0;
  *param_1 = &PTR_FUN_00c734ec;
  if (uVar1 != 0) {
    do {
      piVar2 = *(int **)(param_1[1] + uVar3 * 4);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x24))(1);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar1);
  }
  FUN_0056aea0();
  piVar2 = (int *)param_1[4];
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  FUN_004d98b0(param_1[1]);
  FUN_005761e0();
  return;
}



// --- FUN_0055b120 @ 0055b120 (119 bytes) ---

undefined4 FUN_0055b120(int *param_1,int param_2,int param_3,char param_4)

{
  int iVar1;
  int iVar2;
  
  if (((param_3 == 0) || (param_4 == '\0')) || (iVar1 = *(int *)(param_3 + 0xc), iVar1 == 0)) {
    if (*(int *)(param_2 + 0x40) == 0) {
      (**(code **)(*param_1 + 8))(param_2,param_3,0);
      return 1;
    }
  }
  else {
    iVar2 = *(int *)(iVar1 + 0xc);
    if (*(int *)(iVar2 + 0x28) == 0) {
      iVar1 = *(int *)(iVar1 + 8);
      if (iVar1 == 0) {
        return 1;
      }
      do {
        (**(code **)(*param_1 + 8))(param_2,param_3,iVar2);
        iVar2 = iVar2 + 0x2c;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      return 1;
    }
  }
  return 0;
}



// --- FUN_0055b1a0 @ 0055b1a0 (78 bytes) ---

undefined4 FUN_0055b1a0(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  if ((param_2 != 0) && (*(int *)(param_2 + 0xc) != 0)) {
    uVar2 = FUN_0055b060(*(int *)(param_2 + 0xc));
    return uVar2;
  }
  if (*(int *)(param_1 + 0x40) == 0) {
    return 0;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 0x40) + 8);
  (**(code **)(*piVar1 + 0x14))(param_1);
  if (piVar1[1] == 0) {
    (**(code **)*piVar1)();
  }
  return 1;
}



// --- FUN_0055b1f0 @ 0055b1f0 (35 bytes) ---

undefined4 __thiscall FUN_0055b1f0(undefined4 param_1,byte param_2)

{
  FUN_0055b0c0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x1c);
  }
  return param_1;
}



// --- FUN_0055b220 @ 0055b220 (84 bytes) ---

undefined4 * FUN_0055b220(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x1c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_005761d0();
    *puVar1 = &PTR_FUN_00c734ec;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    *(undefined1 *)(puVar1 + 6) = 0;
  }
  puVar1[4] = param_1;
  (**(code **)(*param_1 + 4))(param_1);
  puVar1[5] = param_2;
  return puVar1;
}



// --- FUN_0055b280 @ 0055b280 (121 bytes) ---

int __thiscall FUN_0055b280(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  if (param_2 == 0) {
    iVar1 = FUN_0056b690();
  }
  else if (param_2 == 1) {
    iVar1 = FUN_0056b900();
  }
  else {
    if (param_2 != 2) {
      return 0;
    }
    iVar1 = FUN_0056c650();
  }
  if (iVar1 != 0) {
    uVar2 = 0;
    if (*(uint *)(param_1 + 0xc) != 0) {
      piVar3 = *(int **)(param_1 + 4);
      do {
        if (*piVar3 == iVar1) {
          if (-1 < (int)uVar2) {
            return iVar1;
          }
          break;
        }
        uVar2 = uVar2 + 1;
        piVar3 = piVar3 + 1;
      } while (uVar2 < *(uint *)(param_1 + 0xc));
    }
    param_2 = iVar1;
    FUN_00413400(&param_2);
    piVar3 = *(int **)(param_1 + 0x10);
    *(int **)(iVar1 + 8) = piVar3;
    (**(code **)(*piVar3 + 4))(piVar3);
  }
  return iVar1;
}



// --- FUN_0055b300 @ 0055b300 (33 bytes) ---

void __thiscall FUN_0055b300(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0055b120(param_2,param_3,param_4,*(undefined1 *)(param_1 + 0x18),0,0);
  return;
}



// --- FUN_0055b330 @ 0055b330 (56 bytes) ---

undefined4 * __thiscall FUN_0055b330(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00557230(param_2,param_3);
  *(ushort *)((int)param_1 + 0x62) = *(ushort *)((int)param_1 + 0x62) | 1;
  *(undefined1 *)(param_1 + 0x19) = 0;
  *(undefined1 *)((int)param_1 + 0x65) = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  *param_1 = &PTR_FUN_00c73510;
  return param_1;
}



// --- FUN_0055b370 @ 0055b370 (11 bytes) ---

void __fastcall FUN_0055b370(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c73510;
  FUN_00557280();
  return;
}



// --- FUN_0055b380 @ 0055b380 (41 bytes) ---

undefined4 * __thiscall FUN_0055b380(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c73510;
  FUN_00557280();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x74);
  }
  return param_1;
}



// --- FUN_0055b3b0 @ 0055b3b0 (318 bytes) ---

undefined4 __thiscall FUN_0055b3b0(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int local_8;
  
  uVar2 = FUN_0055a6b0(param_1 + 0x14);
  uVar3 = **(uint **)(param_2 + 0x54);
  *(uint *)(param_1 + 0xc) = uVar3;
  uVar6 = **(uint **)(param_2 + 0x58);
  *(uint *)(param_1 + 0x10) = uVar6;
  if ((((uVar3 == 0) || ((uVar3 & uVar3 - 1) != 0)) || (uVar6 == 0)) || ((uVar6 & uVar6 - 1) != 0))
  {
    uVar3 = (**(code **)(**(int **)(param_1 + 0x58) + 0x4c))();
    if ((uVar3 & 8) == 0) {
      *(undefined2 *)(param_1 + 0x60) = 1;
      goto LAB_0055b41c;
    }
  }
  *(undefined2 *)(param_1 + 0x60) = *(undefined2 *)(param_2 + 0x60);
LAB_0055b41c:
  uVar6 = (uint)*(ushort *)(param_1 + 0x60);
  uVar3 = (uint)(ushort)DAT_00d72320;
  if ((int)(uVar6 - 1) < (int)uVar3) {
    uVar3 = uVar6 - 1 & 0xffff;
  }
  if (uVar3 != 0) {
    uVar7 = *(uint *)(param_1 + 0xc);
    uVar4 = *(uint *)(param_1 + 0x10);
    uVar8 = uVar3;
    do {
      if ((uVar7 & 1) != 0) {
        uVar7 = uVar7 + 1;
      }
      uVar7 = uVar7 >> 1;
      if ((uVar4 & 1) != 0) {
        uVar4 = uVar4 + 1;
      }
      uVar4 = uVar4 >> 1;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
    *(uint *)(param_1 + 0xc) = uVar7;
    *(uint *)(param_1 + 0x10) = uVar4;
  }
  *(uint *)(param_1 + 0x6c) = uVar3;
  piVar1 = *(int **)(*(int *)(param_1 + 0x58) + 0xac);
  local_8 = 0;
  iVar5 = (**(code **)(*piVar1 + 0x5c))
                    (piVar1,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),
                     uVar6 - uVar3,0,uVar2,DAT_00d72158 == 0,&local_8,0);
  if ((-1 < iVar5) && (local_8 != 0)) {
    *(int *)(param_1 + 0x5c) = local_8;
    return 1;
  }
  uVar2 = FUN_0055f900(iVar5);
  FUN_006b45b0("NiDX9SourceTextureData::CreateSurf> Failed CreateImageSurface - %s\n",uVar2);
  *(undefined4 *)(param_1 + 0x5c) = 0;
  return 0;
}



// --- FUN_0055b4f0 @ 0055b4f0 (387 bytes) ---

void FUN_0055b4f0(int param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  void *_Dst;
  void *_Src;
  uint uVar4;
  int local_38 [7];
  uint local_1c;
  uint local_18;
  void *local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  iVar2 = (**(code **)(*param_3 + 0x30))(param_3,local_38);
  if (iVar2 < 0) {
    uVar3 = FUN_0055f900(iVar2);
    FUN_006b45b0("NiDX9SourceTextureData::CopyDataToSurfaceLevel> Failed GetDesc - %s",uVar3);
    return;
  }
  iVar2 = (**(code **)(*param_3 + 0x34))(param_3,&local_18,0,0);
  if (-1 < iVar2) {
    iVar2 = *(int *)(param_1 + 0x60) + -1;
    if (iVar2 <= param_2) {
      param_2 = iVar2;
    }
    iVar2 = *(int *)(*(int *)(param_1 + 0x54) + param_2 * 4);
    local_10 = *(uint *)(*(int *)(param_1 + 0x58) + param_2 * 4);
    uVar4 = *(int *)(param_1 + 100) * iVar2;
    local_8 = local_18;
    if (local_1c < local_10) {
      local_10 = local_1c;
    }
    iVar1 = *(int *)(param_1 + 0xc);
    if ((3 < iVar1) && (iVar1 < 8)) {
      if (iVar1 != 7) {
        local_8 = local_18 >> 2;
      }
      uVar4 = iVar2 + 3;
      if (local_38[0] == 0x31545844) {
        uVar4 = uVar4 >> 1 & 0x7fffffe;
      }
      else {
        uVar4 = uVar4 & 0xffffffc;
      }
      local_10 = local_10 + 3 & 0xffffffc;
    }
    if (local_8 == uVar4) {
      _memcpy_s(local_14,local_10 * uVar4,
                (void *)(*(int *)(*(int *)(param_1 + 0x5c) + *(int *)(param_1 + 0x60) * 4) * param_4
                         + *(int *)(*(int *)(param_1 + 0x5c) + param_2 * 4) +
                        *(int *)(param_1 + 0x50)),local_10 * uVar4);
    }
    else {
      if ((3 < *(int *)(param_1 + 0xc)) && (*(int *)(param_1 + 0xc) < 8)) {
        uVar4 = uVar4 * 4;
        local_8 = local_18;
        local_10 = local_10 >> 2;
      }
      local_c = local_8;
      if (uVar4 <= local_8) {
        local_c = uVar4;
      }
      _Src = (void *)(*(int *)(*(int *)(param_1 + 0x5c) + *(int *)(param_1 + 0x60) * 4) * param_4 +
                      *(int *)(*(int *)(param_1 + 0x5c) + param_2 * 4) + *(int *)(param_1 + 0x50));
      _Dst = local_14;
      if (local_10 != 0) {
        do {
          _memcpy_s(_Dst,local_c,_Src,local_c);
          _Src = (void *)((int)_Src + uVar4);
          local_10 = local_10 - 1;
          _Dst = (void *)((int)_Dst + local_8);
        } while (local_10 != 0);
        (**(code **)(*param_3 + 0x38))(param_3);
        return;
      }
    }
    (**(code **)(*param_3 + 0x38))(param_3);
    return;
  }
  uVar3 = FUN_0055f900(iVar2);
  FUN_006b45b0("NiDX9SourceTextureData::CopyDataToSurfaceLevel> Failed GetSurfaceLevel - %s",uVar3);
  return;
}



// --- FUN_0055b680 @ 0055b680 (300 bytes) ---

undefined4 __thiscall FUN_0055b680(int param_1,int param_2,undefined4 param_3)

{
  ushort uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int local_8;
  
  uVar3 = *(uint *)(param_1 + 0xc);
  if ((((uVar3 == 0) || ((uVar3 & uVar3 - 1) != 0)) ||
      (uVar3 = *(uint *)(param_1 + 0x10), uVar3 == 0)) || ((uVar3 & uVar3 - 1) != 0)) {
    local_8 = param_1;
    uVar3 = (**(code **)(**(int **)(param_1 + 0x58) + 0x4c))();
    if ((uVar3 & 8) == 0) {
      *(undefined2 *)(param_1 + 0x60) = 1;
      goto LAB_0055b6cf;
    }
  }
  *(undefined2 *)(param_1 + 0x60) = *(undefined2 *)(param_2 + 0x6c);
LAB_0055b6cf:
  uVar1 = *(ushort *)(param_1 + 0x60);
  *(bool *)(param_1 + 0x65) = uVar1 != 1;
  uVar3 = (uint)(ushort)DAT_00d72320;
  if ((int)(uVar1 - 1) < (int)uVar3) {
    uVar3 = (uint)(ushort)(uVar1 - 1);
  }
  if (uVar3 != 0) {
    uVar7 = *(uint *)(param_1 + 0xc);
    uVar4 = *(uint *)(param_1 + 0x10);
    uVar8 = uVar3;
    do {
      if ((uVar7 & 1) != 0) {
        uVar7 = uVar7 + 1;
      }
      uVar7 = uVar7 >> 1;
      if ((uVar4 & 1) != 0) {
        uVar4 = uVar4 + 1;
      }
      uVar4 = uVar4 >> 1;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
    *(uint *)(param_1 + 0xc) = uVar7;
    *(uint *)(param_1 + 0x10) = uVar4;
  }
  *(uint *)(param_1 + 0x6c) = uVar3;
  piVar2 = *(int **)(*(int *)(param_1 + 0x58) + 0xac);
  local_8 = 0;
  iVar5 = (**(code **)(*piVar2 + 0x5c))
                    (piVar2,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),
                     uVar1 - uVar3,0,param_3,DAT_00d72158 == 0,&local_8,0);
  if ((-1 < iVar5) && (local_8 != 0)) {
    *(int *)(param_1 + 0x5c) = local_8;
    return 1;
  }
  uVar6 = FUN_0055f900(iVar5);
  FUN_006b45b0("NiDX9SourceTextureData::CreateSurfFromRendererData> FAILED to create texture of format: 0x%x, D3D error: %s"
               ,param_3,uVar6);
  *(undefined4 *)(param_1 + 0x5c) = 0;
  return 0;
}



// --- FUN_0055b7b0 @ 0055b7b0 (387 bytes) ---

void FUN_0055b7b0(int param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  void *_Dst;
  void *_Src;
  uint uVar3;
  int local_38 [7];
  uint local_1c;
  uint local_18;
  void *local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  iVar1 = (**(code **)(*param_3 + 0x30))(param_3,local_38);
  if (iVar1 < 0) {
    uVar2 = FUN_0055f900(iVar1);
    FUN_006b45b0("NiDX9SourceTextureData::CopyRendererDataToSurfaceLevel> Failed GetDesc - %s",uVar2
                );
    return;
  }
  iVar1 = (**(code **)(*param_3 + 0x34))(param_3,&local_18,0,0);
  if (-1 < iVar1) {
    iVar1 = *(int *)(param_1 + 0x6c) + -1;
    if (iVar1 <= param_2) {
      param_2 = iVar1;
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x5c) + param_2 * 4);
    local_10 = *(uint *)(*(int *)(param_1 + 0x60) + param_2 * 4);
    uVar3 = *(int *)(param_1 + 0x70) * iVar1;
    local_8 = local_18;
    if (local_1c < local_10) {
      local_10 = local_1c;
    }
    if ((3 < *(int *)(param_1 + 0x18)) && (*(int *)(param_1 + 0x18) < 8)) {
      local_8 = local_18 >> 2;
      uVar3 = iVar1 + 3;
      if (local_38[0] == 0x31545844) {
        uVar3 = uVar3 >> 1 & 0x7fffffe;
      }
      else {
        uVar3 = uVar3 & 0xffffffc;
      }
      local_10 = local_10 + 3 & 0xffffffc;
    }
    if (local_8 == uVar3) {
      _memcpy_s(local_14,local_10 * uVar3,
                (void *)(*(int *)(*(int *)(param_1 + 100) + *(int *)(param_1 + 0x6c) * 4) * param_4
                         + *(int *)(*(int *)(param_1 + 100) + param_2 * 4) +
                        *(int *)(param_1 + 0x58)),local_10 * uVar3);
    }
    else {
      if ((3 < *(int *)(param_1 + 0x18)) && (*(int *)(param_1 + 0x18) < 8)) {
        uVar3 = uVar3 * 4;
        local_8 = local_18;
        local_10 = local_10 >> 2;
      }
      local_c = local_8;
      if (uVar3 <= local_8) {
        local_c = uVar3;
      }
      _Src = (void *)(*(int *)(*(int *)(param_1 + 100) + *(int *)(param_1 + 0x6c) * 4) * param_4 +
                      *(int *)(*(int *)(param_1 + 100) + param_2 * 4) + *(int *)(param_1 + 0x58));
      _Dst = local_14;
      if (local_10 != 0) {
        do {
          _memcpy_s(_Dst,local_c,_Src,local_c);
          _Src = (void *)((int)_Src + uVar3);
          local_10 = local_10 - 1;
          _Dst = (void *)((int)_Dst + local_8);
        } while (local_10 != 0);
        (**(code **)(*param_3 + 0x38))(param_3);
        return;
      }
    }
    (**(code **)(*param_3 + 0x38))(param_3);
    return;
  }
  uVar2 = FUN_0055f900(iVar1);
  FUN_006b45b0("NiDX9SourceTextureData::CopyRendererDataToSurfaceLevel> Failed GetSurfaceLevel - %s"
               ,uVar2);
  return;
}



// --- FUN_0055b940 @ 0055b940 (560 bytes) ---

undefined4 __thiscall FUN_0055b940(int param_1,int *param_2)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint local_28;
  uint local_24 [4];
  int local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  sVar1 = (**(code **)(*param_2 + 0x34))(param_2);
  *(short *)(param_1 + 0x60) = sVar1;
  *(bool *)(param_1 + 0x65) = sVar1 != 1;
  *(undefined4 *)(param_1 + 0x68) = 0;
  iVar2 = (**(code **)(*param_2 + 0x28))(param_2);
  if (iVar2 == 3) {
    local_8 = 0;
    if (*(short *)(param_1 + 0x60) != 0) {
      do {
        uVar5 = local_8;
        iVar2 = (**(code **)(*param_2 + 0x44))(param_2,local_8 & 0xffff,&local_28);
        if (iVar2 < 0) {
          return 0;
        }
        if ((short)uVar5 == 0) {
          *(int *)(param_1 + 0xc) = local_10;
          *(int *)(param_1 + 0x10) = local_c;
          if (local_28 == 0x28) {
            return 0;
          }
          if (local_28 == 0x29) {
            return 0;
          }
          puVar3 = (undefined4 *)FUN_0046f600();
          puVar4 = (undefined4 *)(param_1 + 0x14);
          for (iVar2 = 0x11; iVar2 != 0; iVar2 = iVar2 + -1) {
            *puVar4 = *puVar3;
            puVar3 = puVar3 + 1;
            puVar4 = puVar4 + 1;
          }
          FUN_0055aba0(local_28,(undefined4 *)(param_1 + 0x14));
          uVar5 = local_8;
        }
        *(int *)(param_1 + 0x68) =
             *(int *)(param_1 + 0x68) + ((uint)*(byte *)(param_1 + 0x15) * local_c * local_10 >> 3);
        local_8 = uVar5 + 1;
        if (*(ushort *)(param_1 + 0x60) <= (ushort)local_8) {
          *(int **)(param_1 + 0x5c) = param_2;
          return 1;
        }
      } while( true );
    }
  }
  else {
    if (iVar2 == 5) {
      local_8 = 0;
      if (*(short *)(param_1 + 0x60) != 0) {
        do {
          uVar5 = local_8;
          iVar2 = (**(code **)(*param_2 + 0x44))(param_2,local_8 & 0xffff,&local_28);
          if (iVar2 < 0) {
            return 0;
          }
          if ((short)uVar5 == 0) {
            *(int *)(param_1 + 0x10) = local_c;
            *(int *)(param_1 + 0xc) = local_10;
            if (local_28 == 0x28) {
              return 0;
            }
            if (local_28 == 0x29) {
              return 0;
            }
            puVar3 = (undefined4 *)FUN_0046f600();
            puVar4 = (undefined4 *)(param_1 + 0x14);
            for (iVar2 = 0x11; iVar2 != 0; iVar2 = iVar2 + -1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + 1;
              puVar4 = puVar4 + 1;
            }
            FUN_0055aba0(local_28,(undefined4 *)(param_1 + 0x14));
            uVar5 = local_8;
          }
          *(int *)(param_1 + 0x68) =
               *(int *)(param_1 + 0x68) +
               ((uint)*(byte *)(param_1 + 0x15) * local_c * local_10 >> 3);
          local_8 = uVar5 + 1;
        } while ((ushort)local_8 < *(ushort *)(param_1 + 0x60));
      }
      *(int **)(param_1 + 0x5c) = param_2;
      *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) * 6;
      return 1;
    }
    if ((iVar2 == 4) && (local_8 = 0, *(short *)(param_1 + 0x60) != 0)) {
      do {
        uVar5 = local_8;
        iVar2 = (**(code **)(*param_2 + 0x44))(param_2,local_8 & 0xffff,local_24);
        if (iVar2 < 0) {
          return 0;
        }
        if ((short)uVar5 == 0) {
          *(int *)(param_1 + 0x10) = local_10;
          *(int *)(param_1 + 0xc) = local_14;
          if (local_24[0] == 0x28) {
            return 0;
          }
          if (local_24[0] == 0x29) {
            return 0;
          }
          puVar3 = (undefined4 *)FUN_0046f600();
          puVar4 = (undefined4 *)(param_1 + 0x14);
          for (iVar2 = 0x11; iVar2 != 0; iVar2 = iVar2 + -1) {
            *puVar4 = *puVar3;
            puVar3 = puVar3 + 1;
            puVar4 = puVar4 + 1;
          }
          FUN_0055aba0(local_24[0],(undefined4 *)(param_1 + 0x14));
          uVar5 = local_8;
        }
        *(int *)(param_1 + 0x68) =
             *(int *)(param_1 + 0x68) +
             ((uint)*(byte *)(param_1 + 0x15) * local_c * local_10 * local_14 >> 3);
        local_8 = uVar5 + 1;
      } while ((ushort)local_8 < *(ushort *)(param_1 + 0x60));
    }
  }
  *(int **)(param_1 + 0x5c) = param_2;
  return 1;
}



// --- FUN_0055bb80 @ 0055bb80 (397 bytes) ---

void __thiscall FUN_0055bb80(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int *local_10;
  int *local_c;
  int *local_8;
  
  if (*(int *)(param_1 + 0x5c) != 0) {
    *(undefined2 *)(param_1 + 0x60) = *(undefined2 *)(param_2 + 0x60);
    local_8 = (int *)0x0;
    piVar1 = *(int **)(*(int *)(param_1 + 0x58) + 0xac);
    if (DAT_00d72158 != 0) {
      uVar3 = FUN_0055a6b0(param_1 + 0x14);
      iVar4 = (**(code **)(*piVar1 + 0x5c))
                        (piVar1,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),
                         (uint)*(ushort *)(param_1 + 0x60) - *(int *)(param_1 + 0x6c),0,uVar3,2,
                         &local_8,0);
      if (iVar4 < 0) {
        *(undefined2 *)(param_1 + 0x60) = 1;
        iVar4 = (**(code **)(*piVar1 + 0x5c))
                          (piVar1,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),
                           1 - *(int *)(param_1 + 0x6c),0,uVar3,2,&local_8,0);
        if (iVar4 < 0) {
          local_8 = (int *)0x0;
        }
      }
    }
    piVar2 = *(int **)(param_1 + 0x5c);
    uVar5 = 0;
    if ((uint)*(ushort *)(param_1 + 0x60) != *(uint *)(param_1 + 0x6c)) {
      do {
        iVar4 = (**(code **)(*piVar2 + 0x48))(piVar2,uVar5,&local_10);
        if (iVar4 < 0) {
          uVar3 = FUN_0055f900(iVar4);
          FUN_006b45b0("NiDX9SourceTextureData::CopyDataToSurface> Failed GetSurfaceLevel (%d)- %s",
                       uVar5,uVar3);
          return;
        }
        if (local_8 == (int *)0x0) {
          FUN_0055b4f0(param_2,*(int *)(param_1 + 0x6c) + uVar5,local_10,0);
LAB_0055bcd1:
          (**(code **)(*local_10 + 8))(local_10);
        }
        else {
          iVar4 = (**(code **)(*local_8 + 0x48))(local_8,uVar5,&local_c);
          if (-1 < iVar4) {
            FUN_0055b4f0(param_2,*(int *)(param_1 + 0x6c) + uVar5,local_c,0);
            (**(code **)(*piVar1 + 0x78))(piVar1,local_c,0,local_10,0);
            (**(code **)(*local_c + 8))(local_c);
            goto LAB_0055bcd1;
          }
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < (uint)*(ushort *)(param_1 + 0x60) - *(int *)(param_1 + 0x6c));
    }
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 8))(local_8);
    }
  }
  return;
}



// --- FUN_0055bd20 @ 0055bd20 (174 bytes) ---

void __thiscall FUN_0055bd20(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *local_8;
  
  if (((param_1[0x17] != 0) &&
      (local_8 = param_1, iVar2 = (**(code **)(*(int *)param_1[0x17] + 0x28))((int *)param_1[0x17]),
      iVar2 != 5)) &&
     (iVar2 = (**(code **)(*(int *)param_1[0x17] + 0x28))((int *)param_1[0x17]), iVar2 != 4)) {
    piVar1 = (int *)param_1[0x17];
    uVar4 = 0;
    if ((uint)*(ushort *)(param_1 + 0x18) != param_1[0x1b]) {
      while (iVar2 = (**(code **)(*piVar1 + 0x48))(piVar1,uVar4,&local_8), -1 < iVar2) {
        FUN_0055b7b0(param_2,param_1[0x1b] + uVar4,local_8,0);
        (**(code **)(*local_8 + 8))(local_8);
        uVar4 = uVar4 + 1;
        if ((uint)*(ushort *)(param_1 + 0x18) - param_1[0x1b] <= uVar4) {
          return;
        }
      }
      uVar3 = FUN_0055f900(iVar2);
      FUN_006b45b0("NiDX9SourceTextureData::CopyRendererDataToSurface> Failed GetSurfaceLevel (%d)- %s"
                   ,uVar4,uVar3);
    }
  }
  return;
}



// --- FUN_0055bdd0 @ 0055bdd0 (145 bytes) ---

void __fastcall FUN_0055bdd0(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if (*(char *)(param_1 + 100) == '\0') {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x44);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x68) != *(int *)(param_1 + 0x70))) {
      if (*(char *)(*(int *)(param_1 + 8) + 0x48) != '\0') {
        if (DAT_00d384b4 == 0) {
          return;
        }
        DAT_00d384b4 = DAT_00d384b4 + -1;
      }
      piVar3 = (int *)FUN_00470dc0();
      piVar3 = (int *)(**(code **)(*piVar3 + 0x14))
                                (iVar2,param_1 + 0x14,iVar2,*(undefined1 *)(param_1 + 0x65));
      *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(iVar2 + 0x68);
      if (*(int *)(param_1 + 8) != 0) {
        FUN_0055bb80(piVar3);
      }
      if (piVar3 != (int *)0x0) {
        piVar1 = piVar3 + 1;
        LOCK();
        *piVar1 = *piVar1 + 1;
        UNLOCK();
        LOCK();
        iVar2 = *piVar1;
        *piVar1 = iVar2 + -1;
        UNLOCK();
        if (iVar2 + -1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0055be5b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*piVar3 + 4))();
          return;
        }
      }
    }
  }
  return;
}



// --- FUN_0055be70 @ 0055be70 (1274 bytes) ---

undefined4 * FUN_0055be70(int *param_1,int *param_2)

{
  char cVar1;
  uint uVar2;
  short sVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  undefined1 uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  bool bVar13;
  bool bVar14;
  undefined4 uVar15;
  int local_2c;
  int local_28;
  int local_24;
  int *local_20;
  uint local_1c;
  int local_18;
  int local_14;
  int *local_10;
  undefined4 *local_c;
  int *local_8;
  
  local_10 = param_2 + 0x141;
  puVar4 = (undefined4 *)FUN_004d95b0(0x74);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    FUN_00557230(param_1,param_2);
    *(ushort *)((int)puVar4 + 0x62) = *(ushort *)((int)puVar4 + 0x62) | 1;
    *puVar4 = &PTR_FUN_00c73510;
    *(undefined1 *)(puVar4 + 0x19) = 0;
    *(undefined1 *)((int)puVar4 + 0x65) = 0;
    puVar4[0x1a] = 0;
    puVar4[0x1b] = 0;
    puVar4[0x1c] = 0;
  }
  *(undefined1 *)(puVar4[2] + 0x2c) = 0;
  local_14 = param_1[0x10];
  piVar7 = param_1 + 7;
  local_8 = (int *)0x0;
  if (((local_14 == 0) && (local_8 = (int *)param_1[0x11], local_8 == (int *)0x0)) &&
     (local_18 = param_1[0xf], local_18 != 0)) {
    piVar5 = (int *)FUN_00470dc0();
    local_8 = (int *)(**(code **)(*piVar5 + 0xc))(local_18,0);
  }
  local_18 = 0;
  local_c = (undefined4 *)0x0;
  if (local_8 != (int *)0x0) {
    LOCK();
    local_8[1] = local_8[1] + 1;
    UNLOCK();
  }
  local_20 = local_8;
  if (local_14 == 0) {
    if (local_8 == (int *)0x0) {
      local_8 = (int *)FUN_0046a360(param_1,0x80000005,1);
      FUN_006b45b0("Failed to find texture %s\n",param_1[0xf]);
      goto LAB_0055c1c7;
    }
    uVar6 = *(uint *)local_8[0x15];
    if (((((uVar6 == 0) || ((uVar6 & uVar6 - 1) != 0)) ||
         (uVar6 = *(uint *)local_8[0x16], uVar6 == 0)) || ((uVar6 & uVar6 - 1) != 0)) &&
       (uVar6 = (**(code **)(*param_2 + 0x4c))(), (uVar6 & 8) == 0)) {
      uVar6 = (**(code **)(*param_2 + 0x4c))();
      if ((uVar6 & 4) != 0) {
        if (*piVar7 == 3) {
          local_28 = param_1[8];
          local_24 = param_1[9];
          piVar7 = &local_2c;
          local_2c = 2;
        }
        local_c = (undefined4 *)FUN_005572c0(local_8 + 2,piVar7,local_10);
        goto LAB_0055c15b;
      }
      uVar15 = 0x80000006;
LAB_0055c164:
      local_8 = (int *)FUN_0046a360(param_1,uVar15,1);
      *(undefined1 *)(puVar4 + 0x19) = 1;
    }
    else {
      local_c = (undefined4 *)FUN_005572c0(local_8 + 2,piVar7,local_10);
LAB_0055c15b:
      if (local_c == (undefined4 *)0x0) {
        uVar15 = 0x80000004;
        goto LAB_0055c164;
      }
    }
    local_1c = *(uint *)local_8[0x15];
    if (((uint)param_2[0x42] < local_1c) ||
       (uVar6 = *(uint *)local_8[0x16], (uint)param_2[0x43] < uVar6)) goto LAB_0055c1b4;
    uVar2 = param_2[0x46];
    if (uVar2 != 0) {
      if (uVar2 < local_1c / uVar6) goto LAB_0055c1b4;
      bVar13 = uVar6 / local_1c < uVar2;
      bVar14 = uVar6 / local_1c == uVar2;
LAB_0055c1b2:
      if (!bVar13 && !bVar14) goto LAB_0055c1b4;
    }
  }
  else {
    uVar6 = **(uint **)(local_14 + 0x5c);
    local_18 = local_14 + 0x14;
    if ((((uVar6 == 0) || ((uVar6 & uVar6 - 1) != 0)) ||
        ((uVar6 = **(uint **)(local_14 + 0x60), uVar6 == 0 || ((uVar6 & uVar6 - 1) != 0)))) &&
       ((uVar6 = (**(code **)(*param_2 + 0x4c))(), (uVar6 & 8) == 0 &&
        (uVar6 = (**(code **)(*param_2 + 0x4c))(), (uVar6 & 4) == 0)))) {
      uVar15 = 0x80000006;
LAB_0055bfde:
      local_8 = (int *)FUN_0046a360(param_1,uVar15,1);
      *(undefined1 *)(puVar4 + 0x19) = 1;
    }
    else {
      local_c = (undefined4 *)FUN_005572c0(local_18,piVar7,local_10);
      if (local_c == (undefined4 *)0x0) {
        uVar15 = 0x80000004;
        goto LAB_0055bfde;
      }
    }
    local_18 = FUN_0055a6b0(local_18);
    if (local_18 == 0) {
      local_8 = (int *)FUN_0046a360(param_1,0x80000004,1);
      *(undefined1 *)(puVar4 + 0x19) = 1;
    }
    iVar9 = DAT_00d6fcd8;
    iVar10 = (**(code **)(*DAT_00d7214c + 0x28))
                       (DAT_00d7214c,*(undefined4 *)(DAT_00d6fcd8 + 1000),
                        *(undefined4 *)(DAT_00d6fcd8 + 0x3ec),*(undefined4 *)(DAT_00d6fcd8 + 0x3f4),
                        0,3,local_18);
    if (iVar10 < 0) {
      local_8 = (int *)FUN_0046a360(param_1,0x80000004,1);
      *(undefined1 *)(puVar4 + 0x19) = 1;
    }
    local_1c = **(uint **)(local_14 + 0x5c);
    if ((local_1c <= *(uint *)(iVar9 + 0x108)) &&
       (uVar6 = **(uint **)(local_14 + 0x60), uVar6 <= *(uint *)(iVar9 + 0x10c))) {
      uVar2 = *(uint *)(iVar9 + 0x118);
      if (uVar2 == 0) goto LAB_0055c1cb;
      if (local_1c / uVar6 <= uVar2) {
        bVar13 = uVar6 / local_1c < uVar2;
        bVar14 = uVar6 / local_1c == uVar2;
        goto LAB_0055c1b2;
      }
    }
LAB_0055c1b4:
    local_8 = (int *)FUN_0046a360(param_1,0x80000006,1);
LAB_0055c1c7:
    *(undefined1 *)(puVar4 + 0x19) = 1;
  }
LAB_0055c1cb:
  piVar7 = local_8;
  iVar9 = local_14;
  cVar1 = *(char *)(puVar4 + 0x19);
  if (cVar1 == '\0') {
    if (local_14 != 0) {
      puVar11 = (undefined4 *)(local_14 + 0x14);
      puVar12 = puVar4 + 5;
      for (iVar10 = 0x11; iVar10 != 0; iVar10 = iVar10 + -1) {
        *puVar12 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar12 = puVar12 + 1;
      }
      puVar4[3] = **(undefined4 **)(local_14 + 0x5c);
      puVar4[4] = **(undefined4 **)(local_14 + 0x60);
      sVar3 = (short)*(undefined4 *)(local_14 + 0x6c);
      *(short *)(puVar4 + 0x18) = sVar3;
      *(bool *)((int)puVar4 + 0x65) = sVar3 != 1;
      *(undefined1 *)(puVar4 + 0x19) = 0;
      puVar4[0x16] = param_2;
      puVar4[0x1a] = *(int *)(*(int *)(local_14 + 100) + *(int *)(local_14 + 0x6c) * 4) *
                     *(int *)(local_14 + 0x74);
      if ((puVar4[0x17] != 0) || (FUN_0055b680(local_14,local_18), puVar4[0x17] != 0)) {
        FUN_0055bd20(iVar9);
      }
      goto LAB_0055c328;
    }
  }
  else {
    local_c = (undefined4 *)local_10[param_2[0x1a5]];
  }
  puVar4[0x1c] = local_8[0x1a];
  puVar11 = local_c;
  puVar12 = puVar4 + 5;
  for (iVar9 = 0x11; iVar9 != 0; iVar9 = iVar9 + -1) {
    *puVar12 = *puVar11;
    puVar11 = puVar11 + 1;
    puVar12 = puVar12 + 1;
  }
  puVar4[3] = *(undefined4 *)local_8[0x15];
  puVar4[4] = *(undefined4 *)local_8[0x16];
  if ((cVar1 == '\0') && ((param_1[9] == 1 || ((param_1[9] == 2 && (DAT_00d6fae8 != '\0')))))) {
    uVar8 = 1;
  }
  else {
    uVar8 = 0;
  }
  *(undefined1 *)((int)puVar4 + 0x65) = uVar8;
  if (cVar1 == '\0') {
    piVar5 = (int *)FUN_00470dc0();
    piVar7 = (int *)(**(code **)(*piVar5 + 0x14))
                              (piVar7,local_c,piVar7,*(undefined1 *)((int)puVar4 + 0x65));
  }
  if ((puVar4[0x17] != 0) || (FUN_0055b3b0(piVar7), puVar4[0x17] != 0)) {
    FUN_0055bb80(piVar7);
  }
  *(short *)(puVar4 + 0x18) = (short)piVar7[0x18];
  puVar4[0x1a] = *(int *)(piVar7[0x17] + piVar7[0x18] * 4) * piVar7[0x1b];
  piVar5 = piVar7 + 1;
  LOCK();
  *piVar5 = *piVar5 + 1;
  UNLOCK();
  LOCK();
  iVar9 = *piVar5;
  *piVar5 = iVar9 + -1;
  UNLOCK();
  if (iVar9 + -1 == 0) {
    (**(code **)(*piVar7 + 4))();
  }
LAB_0055c328:
  *(undefined4 **)(puVar4[2] + 0x28) = puVar4;
  if (((char)param_1[0x12] != '\0') && (DAT_00d384ae != '\0')) {
    (**(code **)(*param_1 + 0x54))();
  }
  if (local_20 != (int *)0x0) {
    LOCK();
    iVar9 = local_20[1] + -1;
    local_20[1] = iVar9;
    UNLOCK();
    if (iVar9 == 0) {
      (**(code **)(*local_20 + 4))();
    }
  }
  return puVar4;
}



