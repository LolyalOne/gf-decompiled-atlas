// === GrandFantasia.exe FULL DECOMPILE batch_0081.c (funcs 3201..3240 / 52225) ===

// --- FUN_00495ab0 @ 00495ab0 (522 bytes) ---

undefined1 __thiscall FUN_00495ab0(int *param_1,uint param_2,int param_3,undefined4 *param_4)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar4 = param_2;
  local_8 = 0;
  local_c = 0;
  cVar6 = (**(code **)(*param_1 + 0x13c))(param_2,5,0,0,1,param_3,0,0,&local_8,&local_c);
  if (cVar6 == '\0') {
    return 0;
  }
  param_3 = FUN_00455150("CalculateBumpOffset");
  uVar7 = (**(code **)(*param_1 + 0x8c))(&param_3);
  iVar5 = param_3;
  if (param_3 != 0) {
    piVar1 = (int *)(param_3 + -8);
    param_2 = (uint)*(ushort *)(param_3 + -2);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar5,param_2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_004c1c40(uVar7);
  param_2 = FUN_00455150(&DAT_00c4f680);
  uVar7 = FUN_004bbbe0(&param_2);
  FUN_004c1d30(local_8,uVar7);
  iVar5 = param_2;
  if (param_2 != 0) {
    uVar3 = *(undefined2 *)(param_2 + -2);
    piVar1 = (int *)(param_2 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar5,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("BumpMatrix");
  uVar7 = *(undefined4 *)(uVar4 + 8);
  uVar8 = FUN_004bbbe0(&param_2);
  uVar8 = (**(code **)(*param_1 + 0x7c))(uVar7,0x67,1,1,0,uVar8);
  FUN_004c1d30(uVar8,uVar7);
  iVar5 = param_2;
  if (param_2 != 0) {
    uVar3 = *(undefined2 *)(param_2 + -2);
    piVar1 = (int *)(param_2 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar5,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("BumpOffset");
  uVar7 = FUN_004bbc50(&param_2);
  iVar5 = param_2;
  *param_4 = uVar7;
  if (param_2 != 0) {
    uVar3 = *(undefined2 *)(param_2 + -2);
    piVar1 = (int *)(param_2 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar5,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  return 1;
}



// --- FUN_00495cc0 @ 00495cc0 (528 bytes) ---

undefined4 __thiscall
FUN_00495cc0(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
            int *param_6,int param_7,undefined4 param_8)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  local_10 = FUN_00474500(2);
  uVar1 = param_2;
  uVar4 = param_4;
  if (param_7 != 0) {
    FUN_004bb870();
    cVar2 = FUN_0046d9f0("float2");
    if (cVar2 == '\0') {
      FUN_004bb870();
      cVar2 = FUN_0046d9f0("float3");
      if (cVar2 == '\0') {
        FUN_004bb870();
        cVar2 = FUN_0046d9f0("float4");
        if (cVar2 == '\0') {
          return 0;
        }
        local_18 = FUN_00455150("OffsetUVFloat4");
        iVar3 = (**(code **)(*param_1 + 0x8c))(&local_18);
      }
      else {
        local_14 = FUN_00455150("OffsetUVFloat3");
        iVar3 = (**(code **)(*param_1 + 0x8c))(&local_14);
      }
    }
    else {
      param_2 = FUN_00455150("OffsetUVFloat2");
      iVar3 = (**(code **)(*param_1 + 0x8c))(&param_2);
    }
    FUN_00401710();
    if (iVar3 == 0) {
      return 0;
    }
    FUN_004c1c40(iVar3);
    local_1c = FUN_00455150("TexCoordIn");
    FUN_004c1e40(param_4,&local_1c,iVar3);
    FUN_00401710();
    param_4 = FUN_00455150("TexCoordOffset");
    FUN_004c1e40(param_7,&param_4,iVar3);
    FUN_00401710();
    param_4 = FUN_00455150("TexCoordOut");
    uVar4 = FUN_004bbc50(&param_4);
    FUN_00401710();
  }
  local_8 = 0;
  local_c = 0;
  if (param_3 == 3) {
LAB_00495e71:
    uVar5 = 1;
  }
  else if ((param_3 == 4) || (param_3 == 5)) {
    uVar5 = 3;
  }
  else {
    if (param_3 != 2) {
      if (param_3 != 1) goto LAB_00495e9b;
      goto LAB_00495e71;
    }
    uVar5 = 2;
  }
  cVar2 = (**(code **)(*param_1 + 0x138))
                    (uVar1,local_10,0,0,uVar5,uVar4,param_8,0,&local_8,&local_c);
  if (cVar2 == '\0') {
    return 0;
  }
LAB_00495e9b:
  if (*param_6 == 0) {
    *param_6 = local_8;
  }
  else {
    cVar2 = (**(code **)(*param_1 + 0x11c))(uVar1,local_8,*param_6,param_6);
    if (cVar2 == '\0') {
      return 0;
    }
  }
  return 1;
}



// --- FUN_00495ed0 @ 00495ed0 (570 bytes) ---

bool __thiscall
FUN_00495ed0(int *param_1,uint *param_2,undefined4 param_3,undefined4 param_4,char param_5,
            uint param_6,uint param_7,undefined4 *param_8)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  uint uVar5;
  char cVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 local_10;
  uint local_c;
  uint local_8;
  
  uVar8 = 0;
  if ((char)param_6 != '\0') {
    param_6 = FUN_00455150("ClippingPlaneTest");
    puVar9 = &param_6;
    uVar8 = (**(code **)(*param_1 + 0x8c))(puVar9);
    iVar3 = param_6;
    if (param_6 != 0) {
      piVar1 = (int *)(param_6 + -8);
      local_8 = (uint)*(ushort *)(param_6 + -2);
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 2) {
        FUN_00401000();
        FUN_00455030(iVar3,local_8);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    FUN_004c1c40(uVar8);
    local_8 = FUN_00455150("WorldPos");
    local_c = *param_2;
    uVar8 = FUN_004bbbe0(&local_8);
    FUN_004c1d30(param_7,uVar8);
    local_c = local_8;
    if (local_8 != 0) {
      piVar1 = (int *)(local_8 - 8);
      param_7 = (uint)*(ushort *)(local_8 - 2);
      LOCK();
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 == 2) {
        FUN_00401000();
        FUN_00455030(local_c,param_7);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    param_7 = FUN_00455150("WorldClipPlane");
    local_c = *param_2;
    uVar5 = param_2[2];
    uVar8 = FUN_004bbbe0(&param_7);
    uVar8 = (**(code **)(*param_1 + 0x80))(uVar5,0x14,10,param_4,"ProjLightMap",1,uVar8);
    FUN_004c1d30(uVar8,puVar9);
    iVar3 = param_7;
    if (param_7 != 0) {
      piVar1 = (int *)(param_7 + -8);
      local_c = (uint)*(ushort *)(param_7 + -2);
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 2) {
        FUN_00401000();
        FUN_00455030(iVar3,local_c);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    param_7 = FUN_00455150("Scalar");
    uVar8 = FUN_004bbc50(&param_7);
    param_6 = param_7;
    if (param_7 != 0) {
      uVar4 = *(undefined2 *)(param_7 - 2);
      piVar1 = (int *)(param_7 - 8);
      LOCK();
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 == 2) {
        FUN_00401000();
        FUN_00455030(param_6,uVar4);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
  }
  uVar7 = 1;
  if (param_5 != '\0') {
    uVar7 = 2;
  }
  iVar3 = *param_1;
  local_10 = 0;
  uVar8 = FUN_00474500(0,param_4,1,uVar7,param_3,*param_8,uVar8,param_8,&local_10);
  cVar6 = (**(code **)(iVar3 + 0x138))(param_2,uVar8);
  return cVar6 != '\0';
}



// --- FUN_00496110 @ 00496110 (1251 bytes) ---

bool __thiscall
FUN_00496110(int *param_1,int param_2,undefined4 param_3,int param_4,int param_5,int param_6,
            int param_7,undefined4 *param_8)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  int local_10;
  int local_c;
  int *local_8;
  
  local_10 = 0;
  local_8 = param_1;
  if ((char)param_6 != '\0') {
    param_6 = FUN_00455150("ClippingPlaneTest");
    puVar8 = &param_6;
    uVar5 = (**(code **)(*param_1 + 0x8c))(puVar8);
    iVar7 = param_6;
    if (param_6 != 0) {
      uVar3 = *(undefined2 *)(param_6 + -2);
      piVar1 = (int *)(param_6 + -8);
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
    FUN_004c1c40(uVar5);
    local_c = FUN_00455150("WorldPos");
    uVar5 = FUN_004bbbe0(&local_c);
    FUN_004c1d30(param_7,uVar5);
    param_7 = local_c;
    if (local_c != 0) {
      uVar3 = *(undefined2 *)(local_c + -2);
      piVar1 = (int *)(local_c + -8);
      LOCK();
      iVar7 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar7 == 2) {
        FUN_00401000();
        FUN_00455030(param_7,uVar3);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    param_7 = FUN_00455150("WorldClipPlane");
    uVar5 = *(undefined4 *)(param_2 + 8);
    uVar6 = FUN_004bbbe0(&param_7);
    uVar5 = (**(code **)(*local_8 + 0x80))(uVar5,0x14,9,param_4,"ProjShadowMap",1,uVar6);
    FUN_004c1d30(uVar5,puVar8);
    iVar7 = param_7;
    if (param_7 != 0) {
      uVar3 = *(undefined2 *)(param_7 + -2);
      piVar1 = (int *)(param_7 + -8);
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
    local_10 = FUN_00455150("InvertClip");
    local_c = FUN_00455150("(true)");
    param_7 = FUN_00455150(&DAT_00c4f0b0);
    uVar5 = FUN_004bbbe0(&local_10);
    uVar6 = FUN_004bc0f0(&param_7,&local_c);
    FUN_004c1d30(uVar6,uVar5);
    iVar7 = param_7;
    if (param_7 != 0) {
      uVar3 = *(undefined2 *)(param_7 + -2);
      piVar1 = (int *)(param_7 + -8);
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
    iVar7 = local_c;
    if (local_c != 0) {
      uVar3 = *(undefined2 *)(local_c + -2);
      piVar1 = (int *)(local_c + -8);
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
    iVar7 = local_10;
    if (local_10 != 0) {
      uVar3 = *(undefined2 *)(local_10 + -2);
      piVar1 = (int *)(local_10 + -8);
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
    param_7 = FUN_00455150("Scalar");
    local_10 = FUN_004bbc50(&param_7);
    iVar7 = param_7;
    if (param_7 != 0) {
      uVar3 = *(undefined2 *)(param_7 + -2);
      piVar1 = (int *)(param_7 + -8);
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
  }
  piVar1 = local_8;
  iVar7 = *local_8;
  uVar5 = FUN_00474500(1,0,param_4,0);
  local_c = (**(code **)(iVar7 + 0x78))(param_2,uVar5);
  if ((char)param_5 == '\0') {
    param_5 = FUN_00455150("TextureRGBSample");
    uVar5 = (**(code **)(*piVar1 + 0x8c))(&param_5);
    iVar7 = param_5;
  }
  else {
    param_6 = FUN_00455150("TextureRGBProjectSample");
    uVar5 = (**(code **)(*piVar1 + 0x8c))(&param_6);
    iVar7 = param_6;
  }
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
  FUN_004c1c40(uVar5);
  param_4 = FUN_00455150("TexCoord");
  uVar5 = FUN_004bbbe0(&param_4);
  FUN_004c1d30(param_3,uVar5);
  iVar7 = param_4;
  if (param_4 != 0) {
    uVar3 = *(undefined2 *)(param_4 + -2);
    piVar1 = (int *)(param_4 + -8);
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
  param_4 = FUN_00455150("Sampler");
  uVar5 = FUN_004bbbe0(&param_4);
  FUN_004c1d30(local_c,uVar5);
  iVar7 = param_4;
  if (param_4 != 0) {
    uVar3 = *(undefined2 *)(param_4 + -2);
    piVar1 = (int *)(param_4 + -8);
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
  param_4 = FUN_00455150("ColorOut");
  uVar5 = FUN_004bbc50(&param_4);
  iVar7 = param_4;
  if (param_4 != 0) {
    uVar3 = *(undefined2 *)(param_4 + -2);
    piVar1 = (int *)(param_4 + -8);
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
  cVar4 = (**(code **)(*local_8 + 0x134))(param_2,*param_8,uVar5,local_10,param_8);
  return cVar4 != '\0';
}



// --- FUN_00496600 @ 00496600 (797 bytes) ---

undefined4 __thiscall
FUN_00496600(int *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
            uint *param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  DWORD DVar5;
  char cVar6;
  uint uVar7;
  undefined4 uVar8;
  DWORD DVar9;
  DWORD DVar10;
  uint uVar11;
  undefined4 local_6c [12];
  char local_3c [12];
  uint local_30;
  int local_2c;
  int local_28;
  uint local_24;
  int local_20;
  int local_1c;
  int local_18;
  int *local_14;
  int local_10;
  int local_c;
  char local_5;
  
  uVar7 = *(byte *)(param_3 + 7) & 0xf;
  local_10 = -1;
  local_c = -1;
  local_18 = -1;
  local_3c[0] = '\0';
  local_3c[1] = '\0';
  local_3c[2] = '\0';
  local_3c[3] = '\0';
  local_3c[4] = '\0';
  local_3c[5] = '\0';
  local_3c[6] = '\0';
  local_3c[7] = '\0';
  local_3c[8] = '\0';
  local_3c[9] = '\0';
  local_3c[10] = '\0';
  local_3c[0xb] = '\0';
  uVar11 = 0;
  local_30 = uVar7;
  local_14 = param_1;
  if ((*(byte *)(param_3 + 7) & 0xf) != 0) {
    do {
      FUN_004be6d0(uVar11,&local_10,&local_2c);
      if (local_c < local_10) {
        local_c = local_10;
      }
      if ((local_2c == 0) && (local_3c[local_10] == '\0')) {
        local_18 = local_18 + 1;
        local_3c[local_10] = '\x01';
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < uVar7);
  }
  _memset(local_6c,0,0x30);
  local_2c = 0;
  if (-1 < local_c) {
    do {
      iVar3 = local_2c;
      (**(code **)(*local_14 + 0x74))(&local_28,local_2c);
      local_24 = FUN_00455150(&DAT_00c4f132);
      local_20 = FUN_00455150("TexCoord");
      local_1c = FUN_00455150("float2");
      uVar8 = FUN_004bc000(&local_1c,&local_20,&local_24,&local_28,1,0,0,0);
      local_6c[iVar3] = uVar8;
      iVar3 = local_1c;
      if (local_1c != 0) {
        uVar4 = *(undefined2 *)(local_1c + -2);
        piVar1 = (int *)(local_1c + -8);
        LOCK();
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 == 2) {
          DVar9 = GetCurrentThreadId();
          do {
            DVar10 = 0;
            LOCK();
            DVar5 = DVar9;
            if (DAT_00d5a270 != 0) {
              DVar10 = DAT_00d5a270;
              DVar5 = DAT_00d5a270;
            }
            DAT_00d5a270 = DVar5;
            UNLOCK();
          } while (DVar10 != 0);
          FUN_00455030(iVar3,uVar4);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      iVar3 = local_20;
      if (local_20 != 0) {
        uVar4 = *(undefined2 *)(local_20 + -2);
        piVar1 = (int *)(local_20 + -8);
        LOCK();
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 == 2) {
          DVar9 = GetCurrentThreadId();
          do {
            DVar10 = 0;
            LOCK();
            DVar5 = DVar9;
            if (DAT_00d5a270 != 0) {
              DVar10 = DAT_00d5a270;
              DVar5 = DAT_00d5a270;
            }
            DAT_00d5a270 = DVar5;
            UNLOCK();
          } while (DVar10 != 0);
          FUN_00455030(iVar3,uVar4);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      uVar7 = local_24;
      if (local_24 != 0) {
        uVar4 = *(undefined2 *)(local_24 - 2);
        piVar1 = (int *)(local_24 - 8);
        LOCK();
        iVar3 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar3 == 2) {
          DVar9 = GetCurrentThreadId();
          do {
            DVar10 = 0;
            LOCK();
            DVar5 = DVar9;
            if (DAT_00d5a270 != 0) {
              DVar10 = DAT_00d5a270;
              DVar5 = DAT_00d5a270;
            }
            DAT_00d5a270 = DVar5;
            UNLOCK();
          } while (DVar10 != 0);
          FUN_00455030(uVar7,uVar4);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      iVar3 = local_28;
      if (local_28 != 0) {
        uVar4 = *(undefined2 *)(local_28 + -2);
        piVar1 = (int *)(local_28 + -8);
        LOCK();
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 == 2) {
          DVar9 = GetCurrentThreadId();
          do {
            DVar10 = 0;
            LOCK();
            DVar5 = DVar9;
            if (DAT_00d5a270 != 0) {
              DVar10 = DAT_00d5a270;
              DVar5 = DAT_00d5a270;
            }
            DAT_00d5a270 = DVar5;
            UNLOCK();
          } while (DVar10 != 0);
          FUN_00455030(iVar3,uVar4);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      local_2c = local_2c + 1;
    } while (local_2c <= local_c);
  }
  uVar7 = 0;
  *param_6 = local_18 + 1;
  if (local_30 != 0) {
    while( true ) {
      FUN_004be6d0(uVar7,&local_10,&local_2c);
      uVar11 = uVar7;
      if (local_2c != 0) {
        uVar11 = *param_6;
        *param_6 = uVar11 + 1;
      }
      iVar3 = *local_14;
      uVar8 = (**(code **)(iVar3 + 0x74))(&local_28,uVar7,uVar11,local_2c);
      cVar6 = (**(code **)(iVar3 + 0xcc))(param_2,local_6c[local_10],param_4 + uVar11 * 4,uVar8);
      iVar3 = local_28;
      local_5 = cVar6 == '\0';
      if (local_28 != 0) {
        local_24 = (uint)*(ushort *)(local_28 + -2);
        piVar1 = (int *)(local_28 + -8);
        LOCK();
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 == 2) {
          DVar9 = GetCurrentThreadId();
          do {
            DVar10 = 0;
            LOCK();
            DVar5 = DVar9;
            if (DAT_00d5a270 != 0) {
              DVar10 = DAT_00d5a270;
              DVar5 = DAT_00d5a270;
            }
            DAT_00d5a270 = DVar5;
            UNLOCK();
          } while (DVar10 != 0);
          FUN_00455030(iVar3,local_24);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      if (local_5 != '\0') break;
      uVar7 = uVar7 + 1;
      if (local_30 <= uVar7) {
        return 1;
      }
    }
    return 0;
  }
  return 1;
}



// --- FUN_00496940 @ 00496940 (372 bytes) ---

undefined4 __thiscall
FUN_00496940(int *param_1,undefined4 *param_2,int param_3,int param_4,int param_5,int param_6,
            undefined4 param_7,undefined4 param_8,undefined4 *param_9)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  puVar1 = param_2;
  *param_9 = 0;
  switch(param_7) {
  case 0:
    goto switchD_0049695f_caseD_0;
  case 1:
    break;
  case 2:
    break;
  case 3:
    (**(code **)(*param_1 + 0x118))(param_2,&param_5);
    param_3 = param_5;
    break;
  case 4:
    param_3 = param_4;
    break;
  case 5:
    param_3 = param_5;
    break;
  default:
    return 0;
  }
  if ((param_3 != 0) && (param_6 != 0)) {
    param_7 = FUN_00455150("ProjectTextureCoordinates");
    uVar2 = (**(code **)(*param_1 + 0x8c))(&param_7);
    FUN_00401710();
    FUN_004c1c40(uVar2);
    param_2 = (undefined4 *)FUN_00455150("TexCoord");
    param_4 = *puVar1;
    uVar2 = FUN_004bbbe0(&param_2);
    FUN_004c1d30(param_3,uVar2);
    FUN_00401710();
    param_3 = puVar1[2];
    param_2 = (undefined4 *)*param_1;
    uVar2 = FUN_004bb760(param_6,1);
    uVar2 = (**(code **)((int)param_2 + 0x80))(param_3,0x17,param_6,param_8,uVar2);
    param_6 = FUN_00455150("TexTransform");
    uVar3 = FUN_004bbbe0(&param_6);
    FUN_004c1d30(uVar2,uVar3);
    FUN_00401710();
    param_6 = FUN_00455150("TexCoordOut");
    uVar2 = FUN_004bbc50(&param_6);
    *param_9 = uVar2;
    FUN_00401710();
  }
switchD_0049695f_caseD_0:
  return 1;
}



// --- FUN_00496ad0 @ 00496ad0 (2039 bytes) ---

undefined4 __thiscall
FUN_00496ad0(int *param_1,int param_2,int param_3,uint param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9,undefined4 *param_10,undefined4 *param_11)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  uint local_10;
  int local_c;
  undefined4 local_8;
  
  local_c = FUN_00455150("ComputeShadingCoefficients");
  uVar5 = (**(code **)(*param_1 + 0x8c))(&local_c);
  iVar3 = local_c;
  local_8 = uVar5;
  if (local_c != 0) {
    uVar4 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar4);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_004c1c40(uVar5);
  uVar6 = param_4;
  if (param_4 == 0) {
    param_4 = FUN_00455150("(1.0, 1.0, 1.0)");
    param_2 = FUN_00455150("float3");
    uVar6 = FUN_004bc0f0(&param_2,&param_4);
    iVar3 = param_2;
    if (param_2 != 0) {
      piVar1 = (int *)(param_2 + -8);
      local_10 = (uint)*(ushort *)(param_2 + -2);
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 2) {
        FUN_00401000();
        FUN_00455030(iVar3,local_10);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_10 = param_4;
    if (param_4 != 0) {
      uVar4 = *(undefined2 *)(param_4 - 2);
      piVar1 = (int *)(param_4 - 8);
      LOCK();
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 == 2) {
        FUN_00401000();
        FUN_00455030(local_10,uVar4);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
  }
  local_10 = FUN_00455150("MatDiffuse");
  uVar5 = FUN_004bbbe0(&local_10);
  FUN_004c1d30(uVar6,uVar5);
  uVar6 = local_10;
  if (local_10 != 0) {
    uVar4 = *(undefined2 *)(local_10 - 2);
    piVar1 = (int *)(local_10 - 8);
    LOCK();
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 == 2) {
      FUN_00401000();
      FUN_00455030(uVar6,uVar4);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (param_6 == 0) {
    param_4 = FUN_00455150("(1.0, 1.0, 1.0)");
    param_2 = FUN_00455150("float3");
    param_6 = FUN_004bc0f0(&param_2,&param_4);
    iVar3 = param_2;
    if (param_2 != 0) {
      uVar4 = *(undefined2 *)(param_2 + -2);
      piVar1 = (int *)(param_2 + -8);
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 2) {
        FUN_00401000();
        FUN_00455030(iVar3,uVar4);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    uVar6 = param_4;
    if (param_4 != 0) {
      uVar4 = *(undefined2 *)(param_4 - 2);
      piVar1 = (int *)(param_4 - 8);
      LOCK();
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 == 2) {
        FUN_00401000();
        FUN_00455030(uVar6,uVar4);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
  }
  local_10 = FUN_00455150("MatSpecular");
  uVar5 = FUN_004bbbe0(&local_10);
  FUN_004c1d30(param_6,uVar5);
  uVar6 = local_10;
  if (local_10 != 0) {
    uVar4 = *(undefined2 *)(local_10 - 2);
    piVar1 = (int *)(local_10 - 8);
    LOCK();
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 == 2) {
      FUN_00401000();
      FUN_00455030(uVar6,uVar4);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (param_5 == 0) {
    param_2 = FUN_00455150("(1.0, 1.0, 1.0)");
    param_6 = FUN_00455150("float3");
    param_5 = FUN_004bc0f0(&param_6,&param_2);
    iVar3 = param_6;
    if (param_6 != 0) {
      uVar4 = *(undefined2 *)(param_6 + -2);
      piVar1 = (int *)(param_6 + -8);
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 2) {
        FUN_00401000();
        FUN_00455030(iVar3,uVar4);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    iVar3 = param_2;
    if (param_2 != 0) {
      uVar4 = *(undefined2 *)(param_2 + -2);
      piVar1 = (int *)(param_2 + -8);
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 2) {
        FUN_00401000();
        FUN_00455030(iVar3,uVar4);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
  }
  param_4 = FUN_00455150("MatAmbient");
  uVar5 = FUN_004bbbe0(&param_4);
  FUN_004c1d30(param_5,uVar5);
  iVar3 = param_4;
  if (param_4 != 0) {
    uVar4 = *(undefined2 *)(param_4 + -2);
    piVar1 = (int *)(param_4 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar4);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (param_3 == 0) {
    param_5 = FUN_00455150("(0.0, 0.0, 0.0)");
    param_6 = FUN_00455150("float3");
    param_3 = FUN_004bc0f0(&param_6,&param_5);
    iVar3 = param_6;
    if (param_6 != 0) {
      uVar4 = *(undefined2 *)(param_6 + -2);
      piVar1 = (int *)(param_6 + -8);
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 2) {
        FUN_00401000();
        FUN_00455030(iVar3,uVar4);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    iVar3 = param_5;
    if (param_5 != 0) {
      uVar4 = *(undefined2 *)(param_5 + -2);
      piVar1 = (int *)(param_5 + -8);
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 2) {
        FUN_00401000();
        FUN_00455030(iVar3,uVar4);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
  }
  param_2 = FUN_00455150("MatEmissive");
  uVar5 = FUN_004bbbe0(&param_2);
  FUN_004c1d30(param_3,uVar5);
  iVar3 = param_2;
  if (param_2 != 0) {
    uVar4 = *(undefined2 *)(param_2 + -2);
    piVar1 = (int *)(param_2 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar4);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  iVar3 = param_8;
  if (param_8 != 0) {
    param_6 = FUN_00455150("LightDiffuseAccum");
    uVar5 = FUN_004bbbe0(&param_6);
    FUN_004c1d30(iVar3,uVar5);
    iVar3 = param_6;
    if (param_6 != 0) {
      uVar4 = *(undefined2 *)(param_6 + -2);
      piVar1 = (int *)(param_6 + -8);
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 2) {
        FUN_00401000();
        FUN_00455030(iVar3,uVar4);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
  }
  iVar3 = param_7;
  if (param_7 != 0) {
    param_6 = FUN_00455150("LightSpecularAccum");
    uVar5 = FUN_004bbbe0(&param_6);
    FUN_004c1d30(iVar3,uVar5);
    iVar3 = param_6;
    if (param_6 != 0) {
      uVar4 = *(undefined2 *)(param_6 + -2);
      piVar1 = (int *)(param_6 + -8);
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 2) {
        FUN_00401000();
        FUN_00455030(iVar3,uVar4);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
  }
  iVar3 = param_9;
  if (param_9 != 0) {
    param_6 = FUN_00455150("LightAmbientAccum");
    uVar5 = FUN_004bbbe0(&param_6);
    FUN_004c1d30(iVar3,uVar5);
    iVar3 = param_6;
    if (param_6 != 0) {
      uVar4 = *(undefined2 *)(param_6 + -2);
      piVar1 = (int *)(param_6 + -8);
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 2) {
        FUN_00401000();
        FUN_00455030(iVar3,uVar4);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
  }
  param_3 = FUN_00455150("Saturate");
  pcVar7 = "(true)";
  if (*(char *)((int)param_1 + 0x3bd) == '\0') {
    pcVar7 = "(false)";
  }
  param_5 = FUN_00455150(pcVar7);
  param_6 = FUN_00455150(&DAT_00c4f0b0);
  puVar9 = &param_3;
  uVar5 = local_8;
  uVar8 = FUN_004bc0f0(&param_6,&param_5);
  FUN_004c1e40(uVar8,puVar9,uVar5);
  iVar3 = param_6;
  if (param_6 != 0) {
    uVar4 = *(undefined2 *)(param_6 + -2);
    piVar1 = (int *)(param_6 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar4);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  iVar3 = param_5;
  if (param_5 != 0) {
    uVar4 = *(undefined2 *)(param_5 + -2);
    piVar1 = (int *)(param_5 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar4);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  iVar3 = param_3;
  if (param_3 != 0) {
    uVar4 = *(undefined2 *)(param_3 + -2);
    piVar1 = (int *)(param_3 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar4);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_6 = FUN_00455150("Diffuse");
  uVar5 = FUN_004bbc50(&param_6);
  iVar3 = param_6;
  *param_10 = uVar5;
  if (param_6 != 0) {
    uVar4 = *(undefined2 *)(param_6 + -2);
    piVar1 = (int *)(param_6 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar4);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_6 = FUN_00455150("Specular");
  uVar5 = FUN_004bbc50(&param_6);
  iVar3 = param_6;
  *param_11 = uVar5;
  if (param_6 != 0) {
    uVar4 = *(undefined2 *)(param_6 + -2);
    piVar1 = (int *)(param_6 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar4);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  return 1;
}



// --- FUN_004972d0 @ 004972d0 (741 bytes) ---

undefined4 __thiscall
FUN_004972d0(int *param_1,int param_2,int param_3,undefined4 param_4,undefined4 *param_5)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  piVar5 = (int *)FUN_00576260();
  if (*piVar5 != 0) {
    piVar8 = (int *)(*piVar5 + -8);
    LOCK();
    *piVar8 = *piVar8 + 1;
    UNLOCK();
  }
  iVar3 = *piVar5;
  cVar4 = FUN_0046d9f0(&DAT_00c4f868);
  if (cVar4 != '\0') {
    piVar5 = (int *)FUN_00575600();
    piVar5 = (int *)(**(code **)(*piVar5 + 0x18))();
    if (*piVar5 != 0) {
      piVar8 = (int *)(*piVar5 + -8);
      LOCK();
      *piVar8 = *piVar8 + 1;
      UNLOCK();
    }
    local_8 = *piVar5;
    cVar4 = FUN_0046d9f0("ps_3_0");
    if (cVar4 == '\0') {
      *param_5 = param_4;
      FUN_00401710();
      FUN_00401710();
      return 1;
    }
    FUN_00401710();
  }
  cVar4 = FUN_0046d9f0(&DAT_00c4f864);
  if (cVar4 == '\0') {
    if ((*(uint *)(param_3 + 4) & 0x800000) == 0) {
      *param_5 = param_4;
    }
    else {
      param_3 = FUN_00455150("ApplyFog");
      uVar6 = (**(code **)(*param_1 + 0x8c))(&param_3);
      FUN_00401710();
      FUN_004c1c40(uVar6);
      local_14 = FUN_00455150("FogDepth");
      local_10 = FUN_00455150(&DAT_00c4f132);
      local_c = FUN_00455150(&DAT_00c4f848);
      local_8 = FUN_00455150("float");
      uVar6 = FUN_004bc000(&local_8,&local_c,&local_10,&local_14,1,0,0,0);
      FUN_00401710();
      FUN_00401710();
      FUN_00401710();
      FUN_00401710();
      local_18 = FUN_00455150("FogAmount");
      uVar7 = FUN_004bbbe0(&local_18);
      FUN_004c1d30(uVar6,uVar7);
      FUN_00401710();
      local_18 = FUN_00455150("UnfoggedColor");
      uVar6 = FUN_004bbbe0(&local_18);
      FUN_004c1d30(param_4,uVar6);
      FUN_00401710();
      uVar6 = (**(code **)(*param_1 + 0x7c))(*(undefined4 *)(param_2 + 8),0x66,1,1,0);
      param_4 = FUN_00455150("FogColor");
      uVar7 = FUN_004bbbe0(&param_4);
      FUN_004c1d30(uVar6,uVar7);
      FUN_00401710();
      param_4 = FUN_00455150("FoggedColor");
      uVar6 = FUN_004bbc50(&param_4);
      *param_5 = uVar6;
      FUN_00401710();
    }
    if (iVar3 != 0) {
      uVar2 = *(undefined2 *)(iVar3 + -2);
      piVar5 = (int *)(iVar3 + -8);
      LOCK();
      iVar1 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar1 == 2) {
        FUN_00401000();
        FUN_00455030(iVar3,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
  }
  else {
    *param_5 = param_4;
    if (iVar3 != 0) {
      uVar2 = *(undefined2 *)(iVar3 + -2);
      piVar5 = (int *)(iVar3 + -8);
      LOCK();
      iVar1 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar1 == 2) {
        FUN_00401000();
        FUN_00455030(iVar3,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
        return 1;
      }
    }
  }
  return 1;
}



// --- FUN_004975c0 @ 004975c0 (469 bytes) ---

undefined * __thiscall FUN_004975c0(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  
  iVar1 = param_2;
  piVar5 = (int *)FUN_00576260();
  if (*piVar5 != 0) {
    piVar8 = (int *)(*piVar5 + -8);
    LOCK();
    *piVar8 = *piVar8 + 1;
    UNLOCK();
  }
  iVar3 = *piVar5;
  cVar4 = FUN_0046d9f0("D3D10");
  if (cVar4 == '\0') {
    if (iVar3 != 0) {
      uVar2 = *(undefined2 *)(iVar3 + -2);
      piVar5 = (int *)(iVar3 + -8);
      LOCK();
      iVar1 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar1 == 2) {
        FUN_00401000();
        FUN_00455030(iVar3,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
        return &DAT_00d5a201;
      }
    }
  }
  else {
    if ((*(uint *)(param_3 + 0x10) & 0x10000000) != 0) {
      param_2 = FUN_00455150("ApplyAlphaTest");
      uVar6 = (**(code **)(*param_1 + 0x8c))(&param_2);
      FUN_00401710();
      FUN_004c1c40(uVar6);
      uVar6 = (**(code **)(*param_1 + 0x7c))(*(undefined4 *)(iVar1 + 8),0x74,1,1,0);
      param_3 = FUN_00455150("AlphaTestFunction");
      uVar7 = FUN_004bbbe0(&param_3);
      FUN_004c1d30(uVar6,uVar7);
      FUN_00401710();
      uVar6 = (**(code **)(*param_1 + 0x7c))(*(undefined4 *)(iVar1 + 8),0x75,1,1,0);
      param_3 = FUN_00455150("AlphaTestRef");
      uVar7 = FUN_004bbbe0(&param_3);
      FUN_004c1d30(uVar6,uVar7);
      FUN_00401710();
      param_3 = FUN_00455150("AlphaTestValue");
      uVar6 = FUN_004bbbe0(&param_3);
      FUN_004c1d30(param_4,uVar6);
      FUN_00401710();
    }
    if (iVar3 != 0) {
      uVar2 = *(undefined2 *)(iVar3 + -2);
      piVar5 = (int *)(iVar3 + -8);
      LOCK();
      iVar1 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar1 == 2) {
        FUN_00401000();
        FUN_00455030(iVar3,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
  }
  return (undefined *)0x1;
}



// --- FUN_004977a0 @ 004977a0 (453 bytes) ---

undefined4 __thiscall FUN_004977a0(int *param_1,int param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  undefined2 uVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar2 = param_3;
  if (*param_3 == 0) {
    return 0;
  }
  FUN_004bb870();
  cVar4 = FUN_0046d9f0("float4");
  if (cVar4 == '\0') {
    if (*piVar2 == 0) {
      return 0;
    }
    FUN_004bb870();
    cVar4 = FUN_0046d9f0("float3");
    if (cVar4 == '\0') {
      if (*piVar2 == 0) {
        return 0;
      }
      FUN_004bb870();
      cVar4 = FUN_0046d9f0("float2");
      if (cVar4 == '\0') {
        return 0;
      }
      local_c = FUN_00455150("NormalizeFloat2");
      iVar5 = (**(code **)(*param_1 + 0x8c))(&local_c);
    }
    else {
      local_8 = FUN_00455150("NormalizeFloat3");
      iVar5 = (**(code **)(*param_1 + 0x8c))(&local_8);
    }
  }
  else {
    param_3 = (int *)FUN_00455150("NormalizeFloat4");
    iVar5 = (**(code **)(*param_1 + 0x8c))(&param_3);
  }
  FUN_00401710();
  if (iVar5 == 0) {
    return 0;
  }
  FUN_004c1c40(iVar5);
  param_2 = FUN_00455150("VectorIn");
  uVar6 = FUN_004bbbe0(&param_2);
  FUN_004c1d30(*piVar2,uVar6);
  iVar5 = param_2;
  if (param_2 != 0) {
    uVar3 = *(undefined2 *)(param_2 + -2);
    piVar1 = (int *)(param_2 + -8);
    LOCK();
    iVar7 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar7 == 2) {
      FUN_00401000();
      FUN_00455030(iVar5,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("VectorOut");
  iVar7 = FUN_004bbc50(&param_2);
  iVar5 = param_2;
  *piVar2 = iVar7;
  if (param_2 != 0) {
    uVar3 = *(undefined2 *)(param_2 + -2);
    piVar2 = (int *)(param_2 + -8);
    LOCK();
    iVar7 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar7 == 2) {
      FUN_00401000();
      FUN_00455030(iVar5,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  return 1;
}



// --- FUN_00497970 @ 00497970 (613 bytes) ---

undefined4 __thiscall
FUN_00497970(int *param_1,undefined4 param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar3 = param_3;
  if (param_3 == 0) {
    if (param_4 == 0) {
      return 0;
    }
    *param_5 = param_4;
    return 1;
  }
  FUN_004bb870();
  cVar2 = FUN_0046d9f0("float4");
  iVar1 = param_4;
  if ((cVar2 != '\0') && (param_4 != 0)) {
    FUN_004bb870();
    cVar2 = FUN_0046d9f0("float4");
    if (cVar2 != '\0') {
      param_4 = FUN_00455150("AddFloat4");
      iVar3 = (**(code **)(*param_1 + 0x8c))(&param_4);
      goto LAB_004979e0;
    }
  }
  FUN_004bb870();
  cVar2 = FUN_0046d9f0("float3");
  if ((cVar2 != '\0') && (iVar1 != 0)) {
    FUN_004bb870();
    cVar2 = FUN_0046d9f0("float3");
    if (cVar2 != '\0') {
      local_8 = FUN_00455150("AddFloat3");
      iVar3 = (**(code **)(*param_1 + 0x8c))(&local_8);
      goto LAB_004979e0;
    }
  }
  FUN_004bb870();
  cVar2 = FUN_0046d9f0("float2");
  if ((cVar2 != '\0') && (iVar1 != 0)) {
    FUN_004bb870();
    cVar2 = FUN_0046d9f0("float2");
    if (cVar2 != '\0') {
      local_c = FUN_00455150("AddFloat2");
      iVar3 = (**(code **)(*param_1 + 0x8c))(&local_c);
      goto LAB_004979e0;
    }
  }
  FUN_004bb870();
  cVar2 = FUN_0046d9f0("float");
  if ((cVar2 != '\0') && (iVar1 != 0)) {
    FUN_004bb870();
    cVar2 = FUN_0046d9f0("float");
    if (cVar2 != '\0') {
      local_10 = FUN_00455150("AddFloat");
      iVar3 = (**(code **)(*param_1 + 0x8c))(&local_10);
LAB_004979e0:
      FUN_00401710();
      if (iVar3 == 0) {
        return 0;
      }
      FUN_004c1c40(iVar3);
      param_2 = FUN_00455150(&DAT_00c4f8d0);
      uVar4 = FUN_004bbbe0(&param_2);
      FUN_004c1d30(param_3,uVar4);
      FUN_00401710();
      param_3 = FUN_00455150(&DAT_00c4f8cc);
      uVar4 = FUN_004bbbe0(&param_3);
      FUN_004c1d30(iVar1,uVar4);
      FUN_00401710();
      param_3 = FUN_00455150("Output");
      iVar3 = FUN_004bbc50(&param_3);
      *param_5 = iVar3;
      FUN_00401710();
      return 1;
    }
  }
  *param_5 = iVar3;
  return 1;
}



// --- FUN_00497be0 @ 00497be0 (613 bytes) ---

undefined4 __thiscall
FUN_00497be0(int *param_1,undefined4 param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar3 = param_3;
  if (param_3 == 0) {
    if (param_4 == 0) {
      return 0;
    }
    *param_5 = param_4;
    return 1;
  }
  FUN_004bb870();
  cVar2 = FUN_0046d9f0("float4");
  iVar1 = param_4;
  if ((cVar2 != '\0') && (param_4 != 0)) {
    FUN_004bb870();
    cVar2 = FUN_0046d9f0("float4");
    if (cVar2 != '\0') {
      param_4 = FUN_00455150("MultiplyFloat4");
      iVar3 = (**(code **)(*param_1 + 0x8c))(&param_4);
      goto LAB_00497c50;
    }
  }
  FUN_004bb870();
  cVar2 = FUN_0046d9f0("float3");
  if ((cVar2 != '\0') && (iVar1 != 0)) {
    FUN_004bb870();
    cVar2 = FUN_0046d9f0("float3");
    if (cVar2 != '\0') {
      local_8 = FUN_00455150("MultiplyFloat3");
      iVar3 = (**(code **)(*param_1 + 0x8c))(&local_8);
      goto LAB_00497c50;
    }
  }
  FUN_004bb870();
  cVar2 = FUN_0046d9f0("float2");
  if ((cVar2 != '\0') && (iVar1 != 0)) {
    FUN_004bb870();
    cVar2 = FUN_0046d9f0("float2");
    if (cVar2 != '\0') {
      local_c = FUN_00455150("MultiplyFloat2");
      iVar3 = (**(code **)(*param_1 + 0x8c))(&local_c);
      goto LAB_00497c50;
    }
  }
  FUN_004bb870();
  cVar2 = FUN_0046d9f0("float");
  if ((cVar2 != '\0') && (iVar1 != 0)) {
    FUN_004bb870();
    cVar2 = FUN_0046d9f0("float");
    if (cVar2 != '\0') {
      local_10 = FUN_00455150("MultiplyFloat");
      iVar3 = (**(code **)(*param_1 + 0x8c))(&local_10);
LAB_00497c50:
      FUN_00401710();
      if (iVar3 == 0) {
        return 0;
      }
      FUN_004c1c40(iVar3);
      param_2 = FUN_00455150(&DAT_00c4f8d0);
      uVar4 = FUN_004bbbe0(&param_2);
      FUN_004c1d30(param_3,uVar4);
      FUN_00401710();
      param_3 = FUN_00455150(&DAT_00c4f8cc);
      uVar4 = FUN_004bbbe0(&param_3);
      FUN_004c1d30(iVar1,uVar4);
      FUN_00401710();
      param_3 = FUN_00455150("Output");
      iVar3 = FUN_004bbc50(&param_3);
      *param_5 = iVar3;
      FUN_00401710();
      return 1;
    }
  }
  *param_5 = iVar3;
  return 1;
}



// --- FUN_00497e50 @ 00497e50 (552 bytes) ---

undefined4 __thiscall
FUN_00497e50(int *param_1,int param_2,uint param_3,uint param_4,int param_5,undefined4 *param_6)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 local_8;
  
  if (((param_3 != 0) && (param_4 != 0)) && (param_5 != 0)) {
    local_8 = FUN_00455150("MultiplyAddFloat3");
    iVar4 = (**(code **)(*param_1 + 0x8c))(&local_8);
    FUN_00401710();
    uVar6 = param_2;
    if (iVar4 != 0) {
      FUN_004c1c40(iVar4);
      param_2 = FUN_00455150(&DAT_00c4f8d0);
      iVar4 = *param_1;
      uVar5 = FUN_004bbbe0(&param_2);
      (**(code **)(iVar4 + 0x148))(uVar6,param_3,uVar5);
      iVar4 = param_2;
      if (param_2 != 0) {
        piVar1 = (int *)(param_2 + -8);
        param_3 = (uint)*(ushort *)(param_2 + -2);
        LOCK();
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 == 2) {
          FUN_00401000();
          FUN_00455030(iVar4,param_3);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      param_3 = FUN_00455150(&DAT_00c4f8cc);
      param_2 = *param_1;
      uVar5 = FUN_004bbbe0(&param_3);
      (**(code **)(param_2 + 0x148))(uVar6,param_4,uVar5);
      param_2 = param_3;
      if (param_3 != 0) {
        param_4 = (uint)*(ushort *)(param_3 + -2);
        piVar1 = (int *)(param_3 + -8);
        LOCK();
        iVar4 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar4 == 2) {
          FUN_00401000();
          FUN_00455030(param_2,param_4);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      param_3 = FUN_00455150(&DAT_00c4f944);
      param_4 = *param_1;
      uVar5 = FUN_004bbbe0(&param_3);
      (**(code **)(param_4 + 0x148))(uVar6,param_5,uVar5);
      iVar4 = param_3;
      if (param_3 != 0) {
        uVar3 = *(undefined2 *)(param_3 + -2);
        piVar1 = (int *)(param_3 + -8);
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
      param_3 = FUN_00455150("Output");
      uVar6 = FUN_004bbc50(&param_3);
      iVar4 = param_3;
      *param_6 = uVar6;
      if (param_3 != 0) {
        uVar3 = *(undefined2 *)(param_3 + -2);
        piVar1 = (int *)(param_3 + -8);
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
      return 1;
    }
  }
  return 0;
}



// --- FUN_00498080 @ 00498080 (826 bytes) ---

undefined4 __thiscall
FUN_00498080(int *param_1,int param_2,uint param_3,int param_4,undefined4 param_5,
            undefined4 *param_6)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_3 == 0) {
    return 0;
  }
  FUN_004bb870();
  cVar4 = FUN_0046d9f0("float4");
  iVar5 = param_4;
  if ((cVar4 != '\0') && (param_4 != 0)) {
    FUN_004bb870();
    cVar4 = FUN_0046d9f0("float4");
    if (cVar4 != '\0') {
      local_8 = FUN_00455150("LerpFloat4");
      iVar5 = (**(code **)(*param_1 + 0x8c))(&local_8);
      goto LAB_004981f9;
    }
  }
  FUN_004bb870();
  cVar4 = FUN_0046d9f0("float3");
  if ((cVar4 != '\0') && (iVar5 != 0)) {
    FUN_004bb870();
    cVar4 = FUN_0046d9f0("float3");
    if (cVar4 != '\0') {
      local_c = FUN_00455150("LerpFloat3");
      iVar5 = (**(code **)(*param_1 + 0x8c))(&local_c);
      goto LAB_004981f9;
    }
  }
  FUN_004bb870();
  cVar4 = FUN_0046d9f0("float2");
  if ((cVar4 != '\0') && (iVar5 != 0)) {
    FUN_004bb870();
    cVar4 = FUN_0046d9f0("float2");
    if (cVar4 != '\0') {
      local_10 = FUN_00455150("LerpFloat2");
      iVar5 = (**(code **)(*param_1 + 0x8c))(&local_10);
      goto LAB_004981f9;
    }
  }
  FUN_004bb870();
  cVar4 = FUN_0046d9f0("float");
  if (cVar4 == '\0') {
    return 0;
  }
  if (iVar5 == 0) {
    return 0;
  }
  FUN_004bb870();
  cVar4 = FUN_0046d9f0("float");
  if (cVar4 == '\0') {
    return 0;
  }
  local_14 = FUN_00455150("LerpFloat");
  iVar5 = (**(code **)(*param_1 + 0x8c))(&local_14);
LAB_004981f9:
  FUN_00401710();
  if (iVar5 == 0) {
    return 0;
  }
  FUN_004c1c40(iVar5);
  param_2 = FUN_00455150(&DAT_00c4f8d0);
  uVar6 = FUN_004bbbe0(&param_2);
  FUN_004c1d30(param_3,uVar6);
  iVar5 = param_2;
  if (param_2 != 0) {
    param_3 = (uint)*(ushort *)(param_2 + -2);
    piVar1 = (int *)(param_2 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar5,param_3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_3 = FUN_00455150(&DAT_00c4f8cc);
  uVar6 = FUN_004bbbe0(&param_3);
  FUN_004c1d30(param_4,uVar6);
  param_4 = param_3;
  if (param_3 != 0) {
    uVar3 = *(undefined2 *)(param_3 + -2);
    piVar1 = (int *)(param_3 + -8);
    LOCK();
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 == 2) {
      FUN_00401000();
      FUN_00455030(param_4,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_4 = FUN_00455150("LerpAmount");
  uVar6 = FUN_004bbbe0(&param_4);
  FUN_004c1d30(param_5,uVar6);
  iVar5 = param_4;
  if (param_4 != 0) {
    uVar3 = *(undefined2 *)(param_4 + -2);
    piVar1 = (int *)(param_4 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar5,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_4 = FUN_00455150("Output");
  uVar6 = FUN_004bbc50(&param_4);
  iVar5 = param_4;
  *param_6 = uVar6;
  if (param_4 != 0) {
    uVar3 = *(undefined2 *)(param_4 + -2);
    piVar1 = (int *)(param_4 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar5,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  return 1;
}



// --- FUN_004983c0 @ 004983c0 (736 bytes) ---

undefined4 __thiscall FUN_004983c0(int *param_1,int param_2,uint param_3,int param_4,uint *param_5)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_4 == 0) {
    if (param_3 == 0) {
      return 0;
    }
    *param_5 = param_3;
    return 1;
  }
  if (param_3 == 0) {
    return 0;
  }
  FUN_004bb870();
  cVar4 = FUN_0046d9f0("float4");
  if (cVar4 != '\0') {
    FUN_004bb870();
    cVar4 = FUN_0046d9f0("float");
    if (cVar4 != '\0') {
      local_8 = FUN_00455150("ScaleFloat4");
      iVar5 = (**(code **)(*param_1 + 0x8c))(&local_8);
      goto LAB_00498548;
    }
  }
  FUN_004bb870();
  cVar4 = FUN_0046d9f0("float3");
  if (cVar4 != '\0') {
    FUN_004bb870();
    cVar4 = FUN_0046d9f0("float");
    if (cVar4 != '\0') {
      local_c = FUN_00455150("ScaleFloat3");
      iVar5 = (**(code **)(*param_1 + 0x8c))(&local_c);
      goto LAB_00498548;
    }
  }
  FUN_004bb870();
  cVar4 = FUN_0046d9f0("float2");
  if (cVar4 != '\0') {
    FUN_004bb870();
    cVar4 = FUN_0046d9f0("float");
    if (cVar4 != '\0') {
      local_10 = FUN_00455150("ScaleFloat2");
      iVar5 = (**(code **)(*param_1 + 0x8c))(&local_10);
      goto LAB_00498548;
    }
  }
  FUN_004bb870();
  cVar4 = FUN_0046d9f0("float");
  if (cVar4 == '\0') {
    return 0;
  }
  FUN_004bb870();
  cVar4 = FUN_0046d9f0("float");
  if (cVar4 == '\0') {
    return 0;
  }
  local_14 = FUN_00455150("MultiplyFloat");
  iVar5 = (**(code **)(*param_1 + 0x8c))(&local_14);
LAB_00498548:
  FUN_00401710();
  if (iVar5 == 0) {
    return 0;
  }
  FUN_004c1c40(iVar5);
  param_2 = FUN_00455150(&DAT_00c4f8d0);
  uVar6 = FUN_004bbbe0(&param_2);
  FUN_004c1d30(param_3,uVar6);
  iVar5 = param_2;
  if (param_2 != 0) {
    param_3 = (uint)*(ushort *)(param_2 + -2);
    piVar1 = (int *)(param_2 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar5,param_3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_3 = FUN_00455150("Scale");
  uVar6 = FUN_004bbbe0(&param_3);
  FUN_004c1d30(param_4,uVar6);
  iVar5 = param_3;
  if (param_3 != 0) {
    uVar3 = *(undefined2 *)(param_3 + -2);
    piVar1 = (int *)(param_3 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar5,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_3 = FUN_00455150("Output");
  uVar7 = FUN_004bbc50(&param_3);
  iVar5 = param_3;
  *param_5 = uVar7;
  if (param_3 != 0) {
    uVar3 = *(undefined2 *)(param_3 + -2);
    piVar1 = (int *)(param_3 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar5,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  return 1;
}



// --- FUN_004986a0 @ 004986a0 (496 bytes) ---

undefined4 __thiscall FUN_004986a0(int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar3 = param_3;
  if (param_3 != 0) {
    FUN_004bb870();
    cVar4 = FUN_0046d9f0("float4");
    if (cVar4 == '\0') {
      FUN_004bb870();
      cVar4 = FUN_0046d9f0("float3");
      if (cVar4 == '\0') {
        FUN_004bb870();
        cVar4 = FUN_0046d9f0("float2");
        if (cVar4 == '\0') {
          FUN_004bb870();
          cVar4 = FUN_0046d9f0("float");
          if (cVar4 == '\0') {
            return 0;
          }
          local_10 = FUN_00455150("SaturateFloat");
          iVar5 = (**(code **)(*param_1 + 0x8c))(&local_10);
        }
        else {
          local_c = FUN_00455150("SaturateFloat2");
          iVar5 = (**(code **)(*param_1 + 0x8c))(&local_c);
        }
      }
      else {
        local_8 = FUN_00455150("SaturateFloat3");
        iVar5 = (**(code **)(*param_1 + 0x8c))(&local_8);
      }
    }
    else {
      param_3 = FUN_00455150("SaturateFloat4");
      iVar5 = (**(code **)(*param_1 + 0x8c))(&param_3);
    }
    FUN_00401710();
    if (iVar5 != 0) {
      FUN_004c1c40(iVar5);
      param_2 = FUN_00455150(&DAT_00c4f8d0);
      uVar6 = FUN_004bbbe0(&param_2);
      FUN_004c1d30(iVar3,uVar6);
      iVar3 = param_2;
      if (param_2 != 0) {
        uVar2 = *(undefined2 *)(param_2 + -2);
        piVar1 = (int *)(param_2 + -8);
        LOCK();
        iVar5 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar5 == 2) {
          FUN_00401000();
          FUN_00455030(iVar3,uVar2);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      param_2 = FUN_00455150("Output");
      uVar6 = FUN_004bbc50(&param_2);
      iVar3 = param_2;
      *param_4 = uVar6;
      if (param_2 != 0) {
        uVar2 = *(undefined2 *)(param_2 + -2);
        piVar1 = (int *)(param_2 + -8);
        LOCK();
        iVar5 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar5 == 2) {
          FUN_00401000();
          FUN_00455030(iVar3,uVar2);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      return 1;
    }
  }
  return 0;
}



// --- FUN_00498890 @ 00498890 (451 bytes) ---

undefined4 __thiscall
FUN_00498890(int *param_1,undefined4 param_2,int param_3,int param_4,int param_5,undefined4 *param_6
            )

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined2 uVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  int *local_8;
  
  local_8 = param_1;
  if (param_3 != 0) {
    FUN_004bb870();
    cVar5 = FUN_0046d9f0("float3");
    if (cVar5 != '\0') goto LAB_004988d1;
  }
  if (param_4 == 0) {
    return 0;
  }
  FUN_004bb870();
  cVar5 = FUN_0046d9f0("float3");
  if (cVar5 == '\0') {
    return 0;
  }
LAB_004988d1:
  local_8 = (int *)FUN_00455150("MultiplyScalarSatAddFloat3");
  iVar6 = (**(code **)(*param_1 + 0x8c))(&local_8);
  piVar2 = local_8;
  if (local_8 != (int *)0x0) {
    uVar4 = *(undefined2 *)((int)local_8 + -2);
    piVar1 = local_8 + -2;
    LOCK();
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 == 2) {
      FUN_00401000();
      FUN_00455030(piVar2,uVar4);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (iVar6 == 0) {
    return 0;
  }
  FUN_004c1c40(iVar6);
  if (param_3 != 0) {
    param_2 = FUN_00455150(&DAT_00c4f8d0);
    uVar7 = FUN_004bbbe0(&param_2);
    FUN_004c1d30(param_3,uVar7);
    FUN_00401710();
  }
  if (param_4 != 0) {
    param_3 = FUN_00455150(&DAT_00c4f8cc);
    uVar7 = FUN_004bbbe0(&param_3);
    FUN_004c1d30(param_4,uVar7);
    FUN_00401710();
  }
  iVar6 = param_5;
  if (param_5 != 0) {
    param_3 = FUN_00455150("Scalar");
    uVar7 = FUN_004bbbe0(&param_3);
    FUN_004c1d30(iVar6,uVar7);
    FUN_00401710();
  }
  param_3 = FUN_00455150("Output");
  uVar7 = FUN_004bbc50(&param_3);
  iVar6 = param_3;
  *param_6 = uVar7;
  if (param_3 != 0) {
    uVar4 = *(undefined2 *)(param_3 + -2);
    piVar2 = (int *)(param_3 + -8);
    LOCK();
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 == 2) {
      FUN_00401000();
      FUN_00455030(iVar6,uVar4);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  return 1;
}



// --- FUN_00498a60 @ 00498a60 (394 bytes) ---

undefined4 __thiscall
FUN_00498a60(int *param_1,int param_2,int param_3,undefined4 *param_4,undefined4 *param_5)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar3 = param_3;
  if (param_3 != 0) {
    FUN_004bb870();
    cVar4 = FUN_0046d9f0("float4");
    if (cVar4 != '\0') {
      param_3 = FUN_00455150("SplitColorAndOpacity");
      iVar5 = (**(code **)(*param_1 + 0x8c))(&param_3);
      FUN_00401710();
      if (iVar5 != 0) {
        FUN_004c1c40(iVar5);
        param_2 = FUN_00455150("ColorAndOpacity");
        uVar6 = FUN_004bbbe0(&param_2);
        FUN_004c1d30(iVar3,uVar6);
        iVar3 = param_2;
        if (param_2 != 0) {
          uVar2 = *(undefined2 *)(param_2 + -2);
          piVar1 = (int *)(param_2 + -8);
          LOCK();
          iVar5 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar5 == 2) {
            FUN_00401000();
            FUN_00455030(iVar3,uVar2);
            LOCK();
            DAT_00d5a270 = 0;
            UNLOCK();
          }
        }
        param_2 = FUN_00455150("Color");
        uVar6 = FUN_004bbc50(&param_2);
        iVar3 = param_2;
        *param_4 = uVar6;
        if (param_2 != 0) {
          uVar2 = *(undefined2 *)(param_2 + -2);
          piVar1 = (int *)(param_2 + -8);
          LOCK();
          iVar5 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar5 == 2) {
            FUN_00401000();
            FUN_00455030(iVar3,uVar2);
            LOCK();
            DAT_00d5a270 = 0;
            UNLOCK();
          }
        }
        param_2 = FUN_00455150("Opacity");
        uVar6 = FUN_004bbc50(&param_2);
        iVar3 = param_2;
        *param_5 = uVar6;
        if (param_2 != 0) {
          uVar2 = *(undefined2 *)(param_2 + -2);
          piVar1 = (int *)(param_2 + -8);
          LOCK();
          iVar5 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar5 == 2) {
            FUN_00401000();
            FUN_00455030(iVar3,uVar2);
            LOCK();
            DAT_00d5a270 = 0;
            UNLOCK();
          }
        }
        return 1;
      }
    }
  }
  return 0;
}



// --- FUN_00498bf0 @ 00498bf0 (578 bytes) ---

undefined4 __thiscall
FUN_00498bf0(int *param_1,int param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
            undefined4 *param_6,undefined4 *param_7)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar3 = param_3;
  if (param_3 != 0) {
    FUN_004bb870();
    cVar4 = FUN_0046d9f0("float4");
    if (cVar4 != '\0') {
      param_3 = FUN_00455150("SplitRGBA");
      iVar5 = (**(code **)(*param_1 + 0x8c))(&param_3);
      FUN_00401710();
      if (iVar5 != 0) {
        FUN_004c1c40(iVar5);
        param_2 = FUN_00455150("ColorAndOpacity");
        uVar6 = FUN_004bbbe0(&param_2);
        FUN_004c1d30(iVar3,uVar6);
        iVar3 = param_2;
        if (param_2 != 0) {
          uVar2 = *(undefined2 *)(param_2 + -2);
          piVar1 = (int *)(param_2 + -8);
          LOCK();
          iVar5 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar5 == 2) {
            FUN_00401000();
            FUN_00455030(iVar3,uVar2);
            LOCK();
            DAT_00d5a270 = 0;
            UNLOCK();
          }
        }
        param_2 = FUN_00455150(&DAT_00c4fa68);
        uVar6 = FUN_004bbc50(&param_2);
        iVar3 = param_2;
        *param_4 = uVar6;
        if (param_2 != 0) {
          uVar2 = *(undefined2 *)(param_2 + -2);
          piVar1 = (int *)(param_2 + -8);
          LOCK();
          iVar5 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar5 == 2) {
            FUN_00401000();
            FUN_00455030(iVar3,uVar2);
            LOCK();
            DAT_00d5a270 = 0;
            UNLOCK();
          }
        }
        param_2 = FUN_00455150("Green");
        uVar6 = FUN_004bbc50(&param_2);
        iVar3 = param_2;
        *param_5 = uVar6;
        if (param_2 != 0) {
          uVar2 = *(undefined2 *)(param_2 + -2);
          piVar1 = (int *)(param_2 + -8);
          LOCK();
          iVar5 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar5 == 2) {
            FUN_00401000();
            FUN_00455030(iVar3,uVar2);
            LOCK();
            DAT_00d5a270 = 0;
            UNLOCK();
          }
        }
        param_2 = FUN_00455150(&DAT_00c4fa58);
        uVar6 = FUN_004bbc50(&param_2);
        iVar3 = param_2;
        *param_6 = uVar6;
        if (param_2 != 0) {
          uVar2 = *(undefined2 *)(param_2 + -2);
          piVar1 = (int *)(param_2 + -8);
          LOCK();
          iVar5 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar5 == 2) {
            FUN_00401000();
            FUN_00455030(iVar3,uVar2);
            LOCK();
            DAT_00d5a270 = 0;
            UNLOCK();
          }
        }
        param_2 = FUN_00455150("Alpha");
        uVar6 = FUN_004bbc50(&param_2);
        iVar3 = param_2;
        *param_7 = uVar6;
        if (param_2 != 0) {
          uVar2 = *(undefined2 *)(param_2 + -2);
          piVar1 = (int *)(param_2 + -8);
          LOCK();
          iVar5 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar5 == 2) {
            FUN_00401000();
            FUN_00455030(iVar3,uVar2);
            LOCK();
            DAT_00d5a270 = 0;
            UNLOCK();
          }
        }
        return 1;
      }
    }
  }
  return 0;
}



// --- FUN_00498e40 @ 00498e40 (712 bytes) ---

undefined4 __thiscall FUN_00498e40(int *param_1,undefined4 *param_2,uint param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_3 == 0) {
    return 0;
  }
  FUN_004bb870();
  cVar4 = FUN_0046d9f0("float");
  iVar5 = param_4;
  if ((cVar4 == '\0') || (param_4 == 0)) {
LAB_00498ec4:
    FUN_004bb870();
    cVar4 = FUN_0046d9f0("float");
    if ((cVar4 != '\0') && (iVar5 != 0)) {
      FUN_004bb870();
      cVar4 = FUN_0046d9f0("float4");
      if (cVar4 != '\0') {
        local_c = FUN_00455150("FloatToFloat4");
        iVar5 = (**(code **)(*param_1 + 0x8c))(&local_c);
        goto LAB_00498eac;
      }
    }
    FUN_004bb870();
    cVar4 = FUN_0046d9f0("float4");
    if ((cVar4 != '\0') && (iVar5 != 0)) {
      FUN_004bb870();
      cVar4 = FUN_0046d9f0("float");
      if (cVar4 != '\0') {
        local_10 = FUN_00455150("Float4ToFloat");
        iVar5 = (**(code **)(*param_1 + 0x8c))(&local_10);
        goto LAB_00498eac;
      }
    }
    FUN_004bb870();
    cVar4 = FUN_0046d9f0("float3");
    if (cVar4 != '\0') {
      if (iVar5 == 0) {
        return 0;
      }
      FUN_004bb870();
      cVar4 = FUN_0046d9f0("float");
      if (cVar4 != '\0') {
        local_14 = FUN_00455150("Float3ToFloat");
        iVar5 = (**(code **)(*param_1 + 0x8c))(&local_14);
        goto LAB_00498eac;
      }
    }
    if (iVar5 != 0) {
      iVar2 = *(int *)*param_2;
      uVar6 = FUN_004bb870();
      uVar6 = FUN_004bb870(uVar6);
      cVar4 = (**(code **)(iVar2 + 0x10))(uVar6);
      if (cVar4 != '\0') {
        uVar6 = FUN_004c1d30(param_3,iVar5);
        return uVar6;
      }
    }
  }
  else {
    FUN_004bb870();
    cVar4 = FUN_0046d9f0("float3");
    if (cVar4 == '\0') goto LAB_00498ec4;
    local_8 = FUN_00455150("FloatToFloat3");
    iVar5 = (**(code **)(*param_1 + 0x8c))(&local_8);
LAB_00498eac:
    FUN_00401710();
    if (iVar5 != 0) {
      FUN_004c1c40(iVar5);
      param_2 = (undefined4 *)FUN_00455150("Input");
      uVar6 = FUN_004bbbe0(&param_2);
      FUN_004c1d30(param_3,uVar6);
      iVar5 = (int)param_2;
      if (param_2 != (undefined4 *)0x0) {
        param_3 = (uint)*(ushort *)((int)param_2 + -2);
        piVar1 = (int *)((int)param_2 + -8);
        LOCK();
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 == 2) {
          FUN_00401000();
          FUN_00455030(iVar5,param_3);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      param_3 = FUN_00455150("Output");
      iVar5 = param_4;
      uVar6 = FUN_004bbc50(&param_3);
      FUN_004c1d30(uVar6,iVar5);
      iVar5 = param_3;
      if (param_3 != 0) {
        uVar3 = *(undefined2 *)(param_3 + -2);
        piVar1 = (int *)(param_3 + -8);
        LOCK();
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 == 2) {
          FUN_00401000();
          FUN_00455030(iVar5,uVar3);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      return 1;
    }
  }
  return 0;
}



// --- FUN_00499110 @ 00499110 (2004 bytes) ---

uint __thiscall
FUN_00499110(uint param_1,int param_2,int param_3,uint param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  ushort uVar4;
  char cVar5;
  byte bVar6;
  byte bVar7;
  uint in_EAX;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  undefined4 uVar14;
  int local_88 [16];
  int local_48 [17];
  
  if (param_4 == 0) {
    return in_EAX & 0xffffff00;
  }
  local_48[0x10] = param_1;
  FUN_00413100(param_1 + 0x3b8);
  if ((param_3 == 0) || (iVar12 = *(int *)(param_3 + 0xc), iVar12 == 0)) {
    *(uint *)(param_6 + 4) = *(uint *)(param_6 + 4) & 0xfffffffc;
  }
  else if (((*(int *)(iVar12 + 8) == 0) || (*(int *)(iVar12 + 0xc) == 0)) ||
          (*(int *)(*(int *)(iVar12 + 0xc) + 0x10) == 0)) {
    *(uint *)(param_6 + 4) = *(uint *)(param_6 + 4) & 0xfffffffe | 2;
  }
  else {
    *(uint *)(param_6 + 4) = *(uint *)(param_6 + 4) & 0xfffffffd | 1;
  }
  if ((((*(ushort *)(*(int *)(param_2 + 0xb8) + 0x36) & 0xf000) == 0) ||
      (cVar5 = FUN_00487e40(3), cVar5 == '\0')) ||
     ((cVar5 = FUN_00487e40(0xe), cVar5 == '\0' || (cVar5 = FUN_00487e40(0xd), cVar5 == '\0')))) {
    cVar5 = (**(code **)(**(int **)(param_2 + 0xb8) + 0x4c))(3);
    if ((cVar5 == '\0') &&
       ((*(int *)(param_2 + 0xbc) == 0 || (cVar5 = FUN_00466e50(3), cVar5 == '\0')))) {
      *(uint *)(param_6 + 4) = *(uint *)(param_6 + 4) & 0xfffffff3;
    }
    else {
      *(uint *)(param_6 + 4) = *(uint *)(param_6 + 4) & 0xfffffff7 | 4;
    }
  }
  else {
    *(uint *)(param_6 + 4) = *(uint *)(param_6 + 4) & 0xfffffffb | 8;
  }
  *(uint *)(param_6 + 4) = *(uint *)(param_6 + 4) & 0xffff8fff;
  cVar5 = (**(code **)(**(int **)(param_2 + 0xb8) + 0x4c))(4);
  if (cVar5 == '\0') {
    if (*(int *)(param_2 + 0xbc) == 0) {
      cVar5 = '\0';
    }
    else {
      cVar5 = FUN_00466e50(4);
    }
  }
  else {
    cVar5 = '\x01';
  }
  *(uint *)(param_6 + 4) = (uint)(cVar5 != '\0') << 5 | *(uint *)(param_6 + 4) & 0xffffffdf;
  iVar12 = *(int *)(param_4 + 0x28);
  iVar1 = *(int *)(param_4 + 0x20);
  iVar9 = *(int *)(param_4 + 0x10);
  iVar10 = *(int *)(param_4 + 0x2c);
  iVar2 = *(int *)(param_4 + 8);
  if ((iVar10 == 0) || (cVar5 == '\0')) {
LAB_004992a1:
    *(uint *)(param_6 + 4) = *(uint *)(param_6 + 4) & 0xffffff3f;
  }
  else {
    bVar6 = *(byte *)(iVar10 + 0x1c) >> 4;
    bVar7 = bVar6 & 3;
    if (bVar7 == 2) {
      *(uint *)(param_6 + 4) = *(uint *)(param_6 + 4) & 0xffffffbf | 0x80;
    }
    else if (bVar7 == 1) {
      *(uint *)(param_6 + 4) = *(uint *)(param_6 + 4) & 0xffffff7f | 0x40;
    }
    else if ((bVar6 & 3) == 0) goto LAB_004992a1;
  }
  if (iVar10 != 0) {
    *(uint *)(param_6 + 4) =
         *(uint *)(param_6 + 4) ^
         ((uint)*(ushort *)(iVar10 + 0x1c) << 5 ^ *(uint *)(param_6 + 4)) & 0x100;
  }
  if (iVar1 != 0) {
    if ((*(byte *)(iVar1 + 0x1c) & 1) == 0) {
      *(uint *)(param_6 + 4) = *(uint *)(param_6 + 4) & 0xffffffef;
    }
    else {
      *(uint *)(param_6 + 4) = *(uint *)(param_6 + 4) | 0x10;
    }
  }
  if (iVar9 != 0) {
    if ((*(byte *)(iVar9 + 0x1c) & 1) == 0) {
LAB_00499316:
      *(uint *)(param_6 + 4) = *(uint *)(param_6 + 4) & 0xfffff3ff;
    }
    else {
      bVar6 = *(byte *)(iVar9 + 0x1c) >> 1;
      if ((bVar6 & 3) == 0) {
        *(uint *)(param_6 + 4) = *(uint *)(param_6 + 4) & 0xfffff7ff | 0x400;
      }
      else {
        if ((bVar6 & 3) != 1) goto LAB_00499316;
        *(uint *)(param_6 + 4) = *(uint *)(param_6 + 4) & 0xfffffbff | 0x800;
      }
    }
  }
  if (iVar2 != 0) {
    uVar8 = *(uint *)(iVar2 + 0x1c);
    if (((uVar8 >> 9 & 1) == 0) || ((uVar8 & 0x1c00) == 0)) {
      *(uint *)(param_6 + 0x10) = *(uint *)(param_6 + 0x10) & 0xbfffffff;
    }
    else {
      *(uint *)(param_6 + 0x10) = *(uint *)(param_6 + 0x10) | 0x40000000;
    }
  }
  if (iVar12 != 0) {
    _memset(local_48,0,0x40);
    param_4 = 0;
    iVar9 = 8;
    iVar10 = 5;
    do {
      cVar5 = (**(code **)(**(int **)(param_2 + 0xb8) + 0x4c))(iVar10);
      if ((cVar5 != '\0') ||
         ((*(int *)(param_2 + 0xbc) != 0 && (cVar5 = FUN_00466e50(iVar10), cVar5 != '\0')))) {
        param_4 = param_4 + 1;
      }
      iVar10 = iVar10 + 1;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
    if ((*(byte *)(iVar12 + 0x1c) & 0xe) == 0) {
      *(uint *)(param_6 + 4) = *(uint *)(param_6 + 4) & 0xfffffdff;
    }
    else {
      *(uint *)(param_6 + 4) = *(uint *)(param_6 + 4) | 0x200;
    }
    if (param_4 != 0) {
      iVar9 = *(int *)(*(int *)(iVar12 + 0x24) + 0x1c);
      if ((iVar9 != 0) && (*(int *)(iVar9 + 8) != 0)) {
        *(uint *)(param_6 + 4) = *(uint *)(param_6 + 4) | 0x8000;
        local_48[0] = iVar9;
      }
      iVar9 = **(int **)(iVar12 + 0x24);
      if ((iVar9 != 0) && (*(int *)(iVar9 + 8) != 0)) {
        *(uint *)(param_6 + 4) = *(uint *)(param_6 + 4) | 0x10000;
        local_48[1] = iVar9;
      }
      iVar9 = *(int *)(*(int *)(iVar12 + 0x24) + 0x18);
      if ((iVar9 != 0) && (*(int *)(iVar9 + 8) != 0)) {
        *(uint *)(param_6 + 4) = *(uint *)(param_6 + 4) | 0x20000;
        *(uint *)(param_6 + 4) = *(uint *)(param_6 + 4) & 0xfff3ffff;
        *(uint *)(param_6 + 4) = *(uint *)(param_6 + 4) & 0xfffffffb | 8;
        local_48[2] = iVar9;
      }
      iVar9 = *(int *)(*(int *)(iVar12 + 0x24) + 4);
      if ((iVar9 != 0) && (*(int *)(iVar9 + 8) != 0)) {
        *(uint *)(param_6 + 4) = *(uint *)(param_6 + 4) | 0x100000;
        local_48[3] = iVar9;
      }
      iVar9 = *(int *)(*(int *)(iVar12 + 0x24) + 8);
      if ((iVar9 != 0) && (*(int *)(iVar9 + 8) != 0)) {
        *(uint *)(param_6 + 4) = *(uint *)(param_6 + 4) | 0x200000;
        local_48[4] = iVar9;
      }
      bVar13 = false;
      if ((param_5 != 0) && (*(int *)(param_5 + 0x18) != 0)) {
        bVar13 = true;
      }
      iVar9 = *(int *)(*(int *)(iVar12 + 0x24) + 0x14);
      if (((iVar9 != 0) && (*(int *)(iVar9 + 8) != 0)) && (bVar13)) {
        *(uint *)(param_6 + 4) = *(uint *)(param_6 + 4) | 0x400000;
        local_48[5] = iVar9;
      }
      iVar9 = *(int *)(*(int *)(iVar12 + 0x24) + 0xc);
      if (((iVar9 != 0) && (*(int *)(iVar9 + 8) != 0)) &&
         (((*(byte *)(iVar1 + 0x1c) & 1) != 0 || (bVar13)))) {
        *(uint *)(param_6 + 4) = *(uint *)(param_6 + 4) | 0x800000;
        local_48[6] = iVar9;
      }
      iVar1 = *(int *)(*(int *)(iVar12 + 0x24) + 0x10);
      if ((iVar1 != 0) && (*(int *)(iVar1 + 8) != 0)) {
        *(uint *)(param_6 + 4) = *(uint *)(param_6 + 4) | 0x1000000;
        local_48[7] = iVar1;
      }
      uVar4 = *(ushort *)(iVar12 + 0x1c) >> 4;
      uVar11 = uVar4 & 0xff;
      uVar8 = 0;
      if ((uVar4 & 0xff) != 0) {
        do {
          if (((uVar8 + 9 < (uint)*(ushort *)(iVar12 + 0x2a)) &&
              (iVar1 = *(int *)(*(int *)(iVar12 + 0x24) + 0x24 + uVar8 * 4), iVar1 != 0)) &&
             (*(int *)(iVar1 + 8) != 0)) {
            if (((byte)*(undefined4 *)(param_6 + 8) & 6) == 6) {
              uVar11 = 3;
              break;
            }
            if (iVar1 != 0) {
              local_48[uVar8 + 0xd] = iVar1;
            }
          }
          else {
            uVar11 = uVar11 - 1;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < uVar11);
      }
      *(uint *)(param_6 + 8) = uVar11 * 2 | *(uint *)(param_6 + 8) & 0xfffffff9;
      if (*(int *)(iVar12 + 0x34) == 0) {
        uVar8 = 0;
      }
      else {
        uVar8 = (uint)*(ushort *)(*(int *)(iVar12 + 0x34) + 10);
      }
      uVar11 = 0;
      if (uVar8 != 0) {
        do {
          if (4 < uVar11) break;
          iVar1 = *(int *)(iVar12 + 0x34);
          if ((((iVar1 != 0) && (uVar11 < *(ushort *)(iVar1 + 10))) &&
              ((iVar9 = *(int *)(*(int *)(iVar1 + 4) + uVar11 * 4), iVar9 != 0 &&
               ((*(int *)(iVar9 + 8) != 0 && (uVar11 < *(ushort *)(iVar1 + 10))))))) && (iVar9 != 0)
             ) {
            switch(uVar11) {
            case 0:
              *(uint *)(param_6 + 4) = *(uint *)(param_6 + 4) | 0x10000000;
              break;
            case 1:
              *(uint *)(param_6 + 4) = *(uint *)(param_6 + 4) | 0x20000000;
              break;
            case 2:
              *(uint *)(param_6 + 4) = *(uint *)(param_6 + 4) | 0x40000000;
              break;
            case 3:
              *(uint *)(param_6 + 4) = *(uint *)(param_6 + 4) | 0x80000000;
              break;
            case 4:
              *(uint *)(param_6 + 8) = *(uint *)(param_6 + 8) | 1;
            }
            local_48[uVar11 + 8] = iVar9;
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < uVar8);
      }
    }
    _memset(local_88,0,0x40);
    iVar12 = 0;
    uVar8 = 0;
    do {
      iVar1 = local_48[uVar8];
      if ((iVar1 != 0) && (param_4 != 0)) {
        uVar11 = (uint)*(byte *)(iVar1 + 4);
        if (param_4 < *(byte *)(iVar1 + 4)) {
          uVar11 = param_4;
        }
        bVar13 = *(int *)(iVar1 + 0xc) == 0;
        if (bVar13) {
          local_48[uVar11 - 0x10] = local_48[uVar11 - 0x10] + 1;
        }
        FUN_004c0360(iVar12,uVar11,!bVar13);
        iVar12 = iVar12 + 1;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < 0x10);
    *(uint *)(param_6 + 4) = *(uint *)(param_6 + 4) & 0xffff8fff | param_4 << 0xc;
  }
  if (param_5 == 0) {
LAB_00499861:
    uVar8 = *(uint *)(param_6 + 8);
    if (((uVar8 & 0xf0) == 0) && ((uVar8 & 0xff00) == 0)) {
      bVar13 = false;
    }
    else {
      bVar13 = true;
    }
    if ((bVar13) && (uVar8 = local_48[0x10], *(char *)(local_48[0x10] + 0x3bc) != '\0')) {
      uVar8 = CONCAT31((int3)((uint)local_48[0x10] >> 8),1);
    }
    else {
      uVar8 = uVar8 & 0xffffff00;
    }
    if (((*(char *)(param_6 + 10) != '\0') || ((char)uVar8 != '\0')) ||
       ((bVar13 && ((*(uint *)(param_6 + 4) & 0x28000) != 0)))) {
      *(uint *)(param_6 + 8) = *(uint *)(param_6 + 8) & 0xfffffff7;
    }
    else {
      *(uint *)(param_6 + 8) = *(uint *)(param_6 + 8) | 8;
    }
    if ((*(byte *)(param_6 + 4) & 0xc) == 0) {
      *(uint *)(param_6 + 8) = *(uint *)(param_6 + 8) & 0xffff000f;
      uVar8 = *(uint *)(param_6 + 4) >> 0x19 & 7;
      if (((uVar8 == 3) || (uVar8 == 5)) || (uVar8 == 4)) {
        *(uint *)(param_6 + 4) = *(uint *)(param_6 + 4) & 0xf1ffffff;
      }
    }
    return CONCAT31((int3)(uVar8 >> 8),1);
  }
  if ((*(uint *)(param_6 + 4) & 0x200) != 0) {
    puVar3 = *(undefined4 **)(param_5 + 0xc);
    iVar12 = 0;
    while (puVar3 != (undefined4 *)0x0) {
      iVar1 = puVar3[1];
      puVar3 = (undefined4 *)*puVar3;
      if ((iVar1 != 0) &&
         ((*(char *)(iVar1 + 0xb1) == '\x02' || (*(char *)(iVar1 + 0xb1) == '\x05')))) {
        FUN_004c0280(iVar1,iVar12,param_2);
        iVar12 = iVar12 + 1;
      }
    }
    puVar3 = *(undefined4 **)(param_5 + 0xc);
    while (puVar3 != (undefined4 *)0x0) {
      iVar1 = puVar3[1];
      puVar3 = (undefined4 *)*puVar3;
      if ((iVar1 != 0) &&
         ((*(char *)(iVar1 + 0xb1) == '\x03' || (*(char *)(iVar1 + 0xb1) == '\x06')))) {
        FUN_004c0280(iVar1,iVar12,param_2);
        iVar12 = iVar12 + 1;
      }
    }
    puVar3 = *(undefined4 **)(param_5 + 0xc);
    while (puVar3 != (undefined4 *)0x0) {
      iVar1 = puVar3[1];
      puVar3 = (undefined4 *)*puVar3;
      if ((iVar1 != 0) && ((*(char *)(iVar1 + 0xb1) == '\x04' || (*(char *)(iVar1 + 0xb1) == '\a')))
         ) {
        FUN_004c0280(iVar1,iVar12,param_2);
        iVar12 = iVar12 + 1;
      }
    }
  }
  *(uint *)(param_6 + 4) = *(uint *)(param_6 + 4) & 0xf1ffffff;
  iVar12 = *(int *)(param_5 + 0x18);
  if (((iVar12 == 0) || (*(char *)(iVar12 + 0xb0) != '\x01')) || (*(int *)(iVar12 + 0x150) != 2))
  goto switchD_0049971f_default;
  switch(*(undefined4 *)(iVar12 + 0x154)) {
  case 0:
    uVar8 = *(uint *)(param_6 + 4) & 0xf3ffffff | 0x2000000;
    break;
  case 1:
    *(uint *)(param_6 + 4) = *(uint *)(param_6 + 4) & 0xf5ffffff | 0x4000000;
    goto switchD_0049971f_default;
  case 2:
    uVar8 = *(uint *)(param_6 + 4) & 0xf7ffffff | 0x6000000;
    break;
  case 3:
    *(uint *)(param_6 + 4) = *(uint *)(param_6 + 4) & 0xfbffffff | 0xa000000;
    goto switchD_0049971f_default;
  case 4:
    uVar8 = *(uint *)(param_6 + 4) & 0xf9ffffff | 0x8000000;
    break;
  default:
    goto switchD_0049971f_default;
  }
  *(uint *)(param_6 + 4) = uVar8;
switchD_0049971f_default:
  puVar3 = *(undefined4 **)(param_5 + 0x10);
  uVar8 = 0;
joined_r0x00499785:
  do {
    if ((puVar3 == (undefined4 *)0x0) || (2 < uVar8)) goto LAB_004997dd;
    iVar12 = puVar3[1];
    puVar3 = (undefined4 *)*puVar3;
  } while (((iVar12 == 0) || (*(char *)(iVar12 + 0xb0) != '\x01')) ||
          (*(int *)(iVar12 + 0x150) != 0));
  if (*(int *)(iVar12 + 0x154) == 0) {
    uVar14 = 1;
  }
  else {
    if (*(int *)(iVar12 + 0x154) != 1) goto joined_r0x00499785;
    uVar14 = 2;
  }
  FUN_004c07d0(uVar8,*(undefined1 *)(iVar12 + 0x158),uVar14);
  uVar8 = uVar8 + 1;
  goto joined_r0x00499785;
LAB_004997dd:
  *(uint *)(param_6 + 8) = *(uint *)(param_6 + 8) & 0xfcffffff | uVar8 << 0x18;
  puVar3 = *(undefined4 **)(param_5 + 0x14);
  uVar8 = 0;
joined_r0x004997f8:
  do {
    if ((puVar3 == (undefined4 *)0x0) || (2 < uVar8)) goto LAB_00499856;
    iVar12 = puVar3[1];
    puVar3 = (undefined4 *)*puVar3;
  } while ((iVar12 == 0) ||
          ((*(char *)(iVar12 + 0xb0) != '\x01' || (*(int *)(iVar12 + 0x150) != 1))));
  if (*(int *)(iVar12 + 0x154) == 0) {
    uVar14 = 1;
  }
  else {
    if (*(int *)(iVar12 + 0x154) != 1) goto joined_r0x004997f8;
    uVar14 = 2;
  }
  FUN_004c0840(uVar8,*(undefined1 *)(iVar12 + 0x158),uVar14);
  uVar8 = uVar8 + 1;
  goto joined_r0x004997f8;
LAB_00499856:
  *(uint *)(param_6 + 0xc) = *(uint *)(param_6 + 0xc) & 0xfffffffc | uVar8;
  goto LAB_00499861;
}



// --- FUN_00499910 @ 00499910 (345 bytes) ---

undefined4
FUN_00499910(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6,undefined4 param_7,undefined4 param_8,uint param_9)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  
  uVar8 = param_3;
  iVar3 = FUN_004bb890();
  if (iVar3 == 2) {
    piVar4 = (int *)FUN_004bbb70();
    pcVar1 = (char *)*piVar4;
    if ((pcVar1 == "TexTransform") ||
       ((pcVar1 != (char *)0x0 && (iVar3 = FUN_004d9bc0(pcVar1,"TexTransform"), iVar3 == 0)))) {
      iVar3 = param_6;
      cVar2 = FUN_0046d9f0("NiStandardPixelProgramDescriptor");
      if ((cVar2 != '\0') && (iVar3 != 0)) {
        param_9 = 0x2f;
        uVar9 = 0;
        do {
          iVar5 = FUN_004905f0(uVar9,iVar3);
          if (iVar5 == -1) {
            iVar5 = -1;
          }
          else {
            iVar5 = FUN_004bc3c0(iVar5);
          }
          iVar6 = FUN_0054f390();
          uVar10 = uVar9;
        } while ((iVar5 != iVar6) && (uVar9 = uVar9 + 1, uVar10 = param_9, uVar9 < 0x2f));
        param_3 = FUN_0054f390();
        cVar2 = FUN_0048ffb0(uVar10,&param_9,&param_3);
        if (cVar2 != '\0') {
          param_6 = 0;
          cVar2 = FUN_00489ab0(param_9,&param_6);
          if (cVar2 != '\0') {
            puVar7 = (undefined4 *)FUN_004bb880();
            iVar3 = (**(code **)(*param_2 + 0xc))(param_6,param_3,0,*puVar7);
            if (iVar3 == 0) {
              FUN_00401710();
              return 1;
            }
          }
          FUN_00401710();
        }
      }
      return 0;
    }
  }
  uVar8 = FUN_0048e7d0(param_1,param_2,uVar8,param_4,param_5,param_6,param_7,param_8,param_9);
  return uVar8;
}



// --- FUN_00499a70 @ 00499a70 (710 bytes) ---

undefined4 FUN_00499a70(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  char cVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  
  puVar3 = param_3;
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 2;
  FUN_00413100(&DAT_00d7006c);
  param_3[4] = 0;
  param_3[5] = 0;
  iVar7 = 1;
  if (*(int *)(param_1 + 0xbc) != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0xbc) + 0xc);
    iVar7 = 1;
    if (iVar1 != 0) {
      iVar2 = *(int *)(iVar1 + 0xc);
      param_3[7] = 1;
      iVar7 = 2;
      param_3[6] = 0;
      param_3[8] = 2;
      FUN_00413100(&DAT_00d70070);
      param_3[10] = 0;
      param_3[0xb] = 0;
      if (((*(int *)(iVar1 + 8) != 0) && (iVar2 != 0)) && (*(int *)(iVar2 + 0x10) != 0)) {
        param_3[0xc] = 0;
        param_3[0xd] = 2;
        param_3[0xe] = 5;
        FUN_00413100(&DAT_00d70074);
        param_3[0x10] = 0;
        param_3[0x11] = 0;
        iVar7 = 3;
      }
    }
  }
  cVar4 = (**(code **)(**(int **)(param_1 + 0xb8) + 0x4c))(3);
  if (cVar4 == '\0') {
    if (*(int *)(param_1 + 0xbc) != 0) {
      cVar4 = FUN_00466e50(3);
      if (cVar4 != '\0') goto LAB_00499b41;
    }
  }
  else {
LAB_00499b41:
    puVar6 = param_3 + iVar7 * 6;
    *puVar6 = 0;
    puVar6[1] = 3;
    puVar6[2] = 2;
    FUN_00413100(&DAT_00d70078);
    puVar6[4] = 0;
    puVar6[5] = 0;
    iVar7 = iVar7 + 1;
  }
  cVar4 = (**(code **)(**(int **)(param_1 + 0xb8) + 0x4c))(4);
  if (cVar4 == '\0') {
    if (*(int *)(param_1 + 0xbc) != 0) {
      cVar4 = FUN_00466e50(4);
      if (cVar4 != '\0') goto LAB_00499ba3;
    }
  }
  else {
LAB_00499ba3:
    param_3 = param_3 + iVar7 * 6;
    *param_3 = 0;
    param_3[1] = 4;
    param_3[2] = 4;
    FUN_00413100(&DAT_00d70094);
    param_3[4] = 0;
    param_3[5] = 0;
    iVar7 = iVar7 + 1;
  }
  param_3 = (undefined4 *)0x5;
  puVar6 = puVar3 + iVar7 * 6 + 2;
  do {
    cVar4 = (**(code **)(**(int **)(param_1 + 0xb8) + 0x4c))(param_3);
    if (cVar4 == '\0') {
      if (*(int *)(param_1 + 0xbc) != 0) {
        cVar4 = FUN_00466e50(param_3);
        if (cVar4 != '\0') goto LAB_00499c12;
      }
    }
    else {
LAB_00499c12:
      puVar6[-2] = 0;
      puVar6[-1] = param_3;
      *puVar6 = 1;
      FUN_00413100(&DAT_00d70080);
      puVar6[2] = (int)param_3 + -5;
      puVar6[3] = 0;
      iVar7 = iVar7 + 1;
      puVar6 = puVar6 + 6;
    }
    uVar5 = (int)param_3 - 4;
    param_3 = (undefined4 *)((int)param_3 + 1);
  } while (uVar5 < 8);
  if ((*(ushort *)((int)*(int **)(param_1 + 0xb8) + 0x36) & 0xf000) == 0) goto LAB_00499d20;
  cVar4 = (**(code **)(**(int **)(param_1 + 0xb8) + 0x4c))(0xe);
  if (cVar4 == '\0') {
    if (*(int *)(param_1 + 0xbc) == 0) goto LAB_00499d20;
    cVar4 = FUN_00466e50(0xe);
    if (cVar4 == '\0') goto LAB_00499d20;
  }
  cVar4 = (**(code **)(**(int **)(param_1 + 0xb8) + 0x4c))(0xd);
  if (cVar4 == '\0') {
    if (*(int *)(param_1 + 0xbc) == 0) goto LAB_00499d20;
    cVar4 = FUN_00466e50(0xd);
    if (cVar4 == '\0') goto LAB_00499d20;
  }
  puVar6 = puVar3 + iVar7 * 6;
  *puVar6 = 0;
  puVar6[1] = 0xe;
  puVar6[2] = 2;
  FUN_00413100(&DAT_00d70088);
  puVar6[4] = 0;
  puVar6[5] = 0;
  puVar6 = puVar3 + (iVar7 + 1) * 6;
  *puVar6 = 0;
  puVar6[1] = 0xd;
  puVar6[2] = 2;
  FUN_00413100(&DAT_00d70084);
  puVar6[4] = 0;
  puVar6[5] = 0;
  iVar7 = iVar7 + 2;
LAB_00499d20:
  puVar3[iVar7 * 6 + 4] = 0xffffffff;
  return CONCAT31((int3)((uint)(iVar7 * 3) >> 8),1);
}



// --- FUN_00499d40 @ 00499d40 (1458 bytes) ---

undefined4 FUN_00499d40(uint param_1,uint param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 local_b4 [64];
  undefined1 local_74 [64];
  int local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  iVar2 = param_2;
  *param_4 = 0;
  cVar3 = FUN_0046d9f0("NiStandardMaterialDescriptor");
  if (cVar3 == '\0') {
    return 8;
  }
  *(undefined1 *)(param_2 + 0x54) = 1;
  *(undefined1 *)(param_2 + 0x57) = 1;
  FUN_00413170("NiStandardVertexProgramDescriptor");
  iVar1 = param_2 + 0x38;
  FUN_00413170("NiStandardPixelProgramDescriptor");
  local_c = *(uint *)(param_1 + 4) >> 9 & 1;
  uVar5 = *(uint *)(param_2 + 0x3c) & 0xfffffffe | local_c;
  *(uint *)(param_2 + 0x3c) = uVar5;
  *(uint *)(param_2 + 0x3c) =
       *(uint *)(param_2 + 0x3c) ^ (*(uint *)(param_1 + 4) >> 0xd ^ uVar5) & 0x60;
  local_1c = *(uint *)(param_1 + 4) >> 0xf & 1;
  uVar5 = *(uint *)(param_2 + 0x3c) & 0xffffff7f | local_1c << 7;
  *(uint *)(param_2 + 0x3c) = uVar5;
  *(uint *)(param_2 + 0x3c) =
       *(uint *)(param_2 + 0x3c) ^ (*(uint *)(param_1 + 4) >> 8 ^ uVar5) & 0x100;
  local_14 = *(uint *)(param_1 + 4) >> 0x11 & 1;
  uVar5 = *(uint *)(param_2 + 0x3c) & 0xfffffdff | local_14 << 9;
  *(uint *)(param_2 + 0x3c) = uVar5;
  *(uint *)(param_2 + 0x3c) =
       *(uint *)(param_2 + 0x3c) ^ (*(uint *)(param_1 + 4) >> 10 ^ uVar5) & 0x400;
  *(uint *)(param_2 + 0x3c) =
       *(uint *)(param_2 + 0x3c) ^
       (*(uint *)(param_1 + 4) >> 10 ^ *(uint *)(param_2 + 0x3c)) & 0x800;
  *(uint *)(param_2 + 0x3c) =
       *(uint *)(param_2 + 0x3c) ^
       (*(uint *)(param_1 + 4) >> 10 ^ *(uint *)(param_2 + 0x3c)) & 0x1000;
  *(uint *)(param_2 + 0x3c) =
       *(uint *)(param_2 + 0x3c) ^
       (*(uint *)(param_1 + 4) >> 10 ^ *(uint *)(param_2 + 0x3c)) & 0x2000;
  *(uint *)(param_2 + 0x3c) =
       *(uint *)(param_2 + 0x3c) ^
       (*(uint *)(param_1 + 4) >> 10 ^ *(uint *)(param_2 + 0x3c)) & 0x4000;
  *(uint *)(param_2 + 0x3c) =
       *(uint *)(param_2 + 0x3c) ^
       (*(uint *)(param_1 + 4) >> 0xd ^ *(uint *)(param_2 + 0x3c)) & 0x8000;
  *(uint *)(param_2 + 0x3c) =
       *(uint *)(param_2 + 0x3c) ^
       (*(uint *)(param_1 + 4) >> 0xd ^ *(uint *)(param_2 + 0x3c)) & 0x10000;
  *(uint *)(param_2 + 0x3c) =
       *(uint *)(param_2 + 0x3c) ^
       (*(uint *)(param_1 + 4) >> 0xd ^ *(uint *)(param_2 + 0x3c)) & 0x20000;
  *(uint *)(param_2 + 0x3c) =
       *(uint *)(param_2 + 0x3c) ^
       (*(uint *)(param_1 + 4) >> 0xd ^ *(uint *)(param_2 + 0x3c)) & 0x40000;
  *(uint *)(param_2 + 0x3c) =
       *(uint *)(param_2 + 0x3c) ^
       (*(int *)(param_1 + 8) << 0x13 ^ *(uint *)(param_2 + 0x3c)) & 0x80000;
  *(uint *)(param_2 + 0x3c) =
       (*(uint *)(param_1 + 8) & 6) << 0x13 | *(uint *)(param_2 + 0x3c) & 0xff8fffff;
  local_10 = *(byte *)(param_1 + 0xb) & 3;
  *(uint *)(param_2 + 0x3c) = *(uint *)(param_2 + 0x3c) & 0xe7ffffff | local_10 << 0x1b;
  local_28 = *(uint *)(param_1 + 0xc) & 3;
  uVar5 = local_28 * 8 | *(uint *)(param_2 + 0x40) & 0xffffffe7;
  *(uint *)(param_2 + 0x40) = uVar5;
  *(uint *)(param_2 + 0x40) =
       *(uint *)(param_2 + 0x40) ^ (*(int *)(param_1 + 0xc) * 8 ^ uVar5) & 0xe0;
  *(uint *)(param_2 + 0x3c) =
       (*(int *)(param_1 + 8) * 8 ^ *(uint *)(param_2 + 0x3c)) & 0x1fffffff ^
       *(int *)(param_1 + 8) * 8;
  *(uint *)(param_2 + 0x40) =
       *(uint *)(param_2 + 0x40) ^ (*(int *)(param_1 + 0xc) * 8 ^ *(uint *)(param_2 + 0x40)) & 0x700
  ;
  *(uint *)(param_2 + 0x40) =
       *(uint *)(param_2 + 0x40) & 0xfffffff8 | *(uint *)(param_1 + 8) >> 0x1d;
  uVar5 = *(uint *)(param_2 + 0x48);
  local_8 = *(uint *)(param_1 + 4) >> 4 & 1;
  uVar4 = local_8 << 0x10;
  *(uint *)(param_2 + 0x48) = uVar5 & 0xfffeffff | uVar4;
  local_24 = *(uint *)(param_1 + 4) >> 6 & 3;
  *(uint *)(param_2 + 0x48) = uVar5 & 0xfff8ffff | uVar4 | local_24 << 0x11;
  local_2c = *(uint *)(param_1 + 4) >> 8 & 1;
  *(uint *)(param_2 + 0x48) = uVar5 & 0xffe0ffff | uVar4 | local_24 << 0x11 | local_2c << 0x13;
  local_30 = *(uint *)(param_1 + 8) >> 3 & 1;
  *(uint *)(param_2 + 0x40) = local_30 << 0xb | *(uint *)(param_2 + 0x40) & 0xfffff7ff;
  local_20 = *(uint *)(param_1 + 4) >> 10 & 3;
  *(uint *)(param_2 + 0x3c) = (uint)(local_20 != 0) << 0x17 | *(uint *)(param_2 + 0x3c) & 0xff7fffff
  ;
  *(uint *)(param_2 + 0x48) =
       *(uint *)(param_2 + 0x48) ^
       (*(uint *)(param_1 + 0x10) >> 2 ^ *(uint *)(param_2 + 0x48)) & 0x10000000;
  *(uint *)(param_2 + 0x48) = *(uint *)(param_2 + 0x48) & 0xf0ffffff;
  uVar5 = *(uint *)(param_1 + 8);
  uVar4 = uVar5 >> 4 & 0xf;
  local_18 = (uint)*(byte *)(param_1 + 10);
  uVar6 = uVar5 >> 8 & 0xf;
  uVar5 = uVar5 >> 0xc & 0xf;
  local_34 = uVar6 + uVar4 + uVar5;
  if (local_c == 0) {
    uVar5 = 0;
    param_2 = 0;
    local_8 = 0;
    uVar4 = 0;
    uVar6 = param_2;
LAB_0049a051:
    param_2 = uVar6;
    uVar6 = *(uint *)(iVar2 + 0xc);
    *(uint *)(iVar2 + 0xc) = uVar6 & 0xffff0fff | uVar4 << 0xc;
    *(uint *)(iVar2 + 0xc) = uVar6 & 0xff000fff | uVar4 << 0xc | param_2 << 0x10 | uVar5 << 0x14;
    *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 0xfffffeff | local_8 << 8;
    *(uint *)(iVar2 + 0x48) = *(uint *)(iVar2 + 0x48) & 0xff5fffff;
  }
  else {
    if (local_30 != 0) goto LAB_0049a051;
    *(uint *)(param_2 + 0x44) = *(uint *)(param_2 + 0x44) & 0xfffffff | uVar4 << 0x1c;
    *(uint *)(param_2 + 0x48) =
         *(uint *)(param_2 + 0x48) & 0xffff0000 | uVar6 | uVar5 << 4 | local_18 << 8;
    *(uint *)(param_2 + 0x48) = *(uint *)(param_2 + 0x48) | 0xa00000;
    if (local_8 != 0) {
      *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) & 0xffffffef | local_8 << 4;
      *(uint *)(param_2 + 0x3c) = *(uint *)(param_2 + 0x3c) | 0x10;
    }
    if (local_34 != 0) {
      *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) | 4;
      *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) | 8;
      *(uint *)(param_2 + 0x3c) = *(uint *)(param_2 + 0x3c) | 4;
      *(uint *)(param_2 + 0x3c) = *(uint *)(param_2 + 0x3c) | 2;
      *(uint *)(param_2 + 0xc) = *(uint *)(param_2 + 0xc) & 0xfdffffff;
      goto LAB_0049a0a1;
    }
  }
  *(uint *)(iVar2 + 0xc) = *(uint *)(iVar2 + 0xc) | 0x2000000;
LAB_0049a0a1:
  *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) ^ (*(uint *)(param_1 + 4) ^ *(uint *)(iVar2 + 4)) & 3;
  *(uint *)(iVar2 + 4) =
       *(uint *)(iVar2 + 4) ^ (*(int *)(param_1 + 4) << 4 ^ *(uint *)(iVar2 + 4)) & 0xc0;
  *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 0xfffff9ff | local_20 << 9;
  *(uint *)(iVar2 + 0xc) =
       *(uint *)(iVar2 + 0xc) ^ (*(int *)(param_1 + 4) << 0x13 ^ *(uint *)(iVar2 + 0xc)) & 0x1000000
  ;
  uVar5 = *(uint *)(iVar2 + 4);
  *(uint *)(iVar2 + 4) = uVar5 & 0xffe73fff | local_10 << 0xe | local_28 << 0x13;
  uVar4 = *(uint *)(param_1 + 4) >> 0x19 & 7;
  if (local_14 == 0) {
    *(uint *)(iVar2 + 4) = uVar4 << 0xb | uVar5 & 0xffe707ff | local_10 << 0xe | local_28 << 0x13;
    *(uint *)(iVar2 + 0x3c) = *(uint *)(iVar2 + 0x3c) & 0xf8ffffff | uVar4 << 0x18;
  }
  else {
    *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) | 8;
    *(uint *)(iVar2 + 0x3c) = *(uint *)(iVar2 + 0x3c) | 8;
    *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 0xffffc7ff;
    *(uint *)(iVar2 + 0x3c) = *(uint *)(iVar2 + 0x3c) & 0xf8ffffff | uVar4 << 0x18;
    if ((uVar4 == 5) || (uVar4 == 3)) {
      *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) | 0x10;
      *(uint *)(iVar2 + 0x3c) = *(uint *)(iVar2 + 0x3c) | 0x10;
    }
  }
  if (local_1c != 0) {
    *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) | 0x20;
    *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) | 8;
    *(uint *)(iVar2 + 0x3c) = *(uint *)(iVar2 + 0x3c) | 8;
  }
  if (((*(uint *)(iVar2 + 0x40) & 7) != 0) || ((*(uint *)(iVar2 + 0x40) & 0x700) != 0)) {
    *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) | 4;
    *(uint *)(iVar2 + 0x3c) = *(uint *)(iVar2 + 0x3c) | 2;
  }
  _memset(local_b4,-1,0x40);
  _memset(local_74,0,0x40);
  uVar5 = FUN_004c0740();
  param_1 = 0;
  if (uVar5 != 0) {
    do {
      FUN_004c0580(param_1,local_b4 + param_1 * 4,local_74 + param_1 * 4);
      param_1 = param_1 + 1;
    } while (param_1 < uVar5);
  }
  FUN_00490db0(local_b4,local_74,uVar5,iVar2,iVar1);
  *(uint *)(iVar2 + 0xc) =
       (local_2c << 0x1c | (*(uint *)(iVar2 + 0xc) & 0xf3ffffff | local_24 << 0x1a) & 0xcfffffff) &
       0xbfffffff | local_c << 0x1e;
  *param_4 = *param_4 + 1;
  return 0;
}



// --- FUN_0049a300 @ 0049a300 (2916 bytes) ---

int __thiscall FUN_0049a300(int *param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  char *pcVar12;
  bool bVar13;
  undefined4 *puVar14;
  undefined1 *puVar15;
  uint *puVar16;
  uint *puVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined1 local_1b0 [260];
  undefined4 local_ac [12];
  uint local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  uint local_60;
  undefined4 local_5c;
  int local_58;
  undefined1 local_54 [4];
  int local_50;
  undefined4 local_4c;
  int local_48;
  uint local_44;
  char local_3d;
  int local_3c;
  int *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  char local_15;
  int local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_8 = 0;
  FUN_004bb720(local_1b0,0x104);
  if ((int *)param_1[6] == (int *)0x0) {
    return 0;
  }
  local_3d = '\0';
  iVar4 = (**(code **)(*(int *)param_1[6] + 0xc))(local_1b0,param_3,&local_3d);
  if (iVar4 != 0) {
    return iVar4;
  }
  if (local_3d != '\0') {
    return 0;
  }
  local_38 = (int *)0x0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  iVar4 = FUN_004d95b0(0x34);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_004c1a80(param_1[6]);
  }
  FUN_0045c950(uVar5);
  FUN_004c0240(&local_10);
  uVar5 = FUN_004c2f90();
  FUN_004c0920(uVar5);
  FUN_004c3490();
  iVar4 = FUN_004d95b0(0x34);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    local_14 = FUN_00455150("Vertex");
    local_1c = FUN_00455150("VertexIn");
    local_8 = 3;
    uVar5 = FUN_004c2de0(&local_1c,&local_14);
  }
  FUN_0045c950(uVar5);
  if ((local_8 & 2) != 0) {
    local_8 = local_8 & 0xfffffffd;
    FUN_00401710();
  }
  if ((local_8 & 1) != 0) {
    local_8 = local_8 & 0xfffffffe;
    FUN_00401710();
  }
  FUN_004c1c40(local_2c);
  iVar4 = FUN_004d95b0(0x34);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    local_14 = FUN_00455150("Uniform");
    local_8 = local_8 | 4;
    local_1c = FUN_00455150("Uniforms");
    local_8 = local_8 | 8;
    uVar5 = FUN_004c2de0(&local_1c,&local_14);
  }
  FUN_0045c950(uVar5);
  if ((local_8 & 8) != 0) {
    local_8 = local_8 & 0xfffffff7;
    FUN_00401710();
  }
  if ((local_8 & 4) != 0) {
    local_8 = local_8 & 0xfffffffb;
    FUN_00401710();
  }
  FUN_004c1c40(local_30);
  iVar4 = FUN_004d95b0(0x34);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    local_14 = FUN_00455150("Static");
    local_8 = local_8 | 0x10;
    local_1c = FUN_00455150("Statics");
    local_8 = local_8 | 0x20;
    uVar5 = FUN_004c2de0(&local_1c,&local_14);
  }
  FUN_0045c950(uVar5);
  if ((local_8 & 0x20) != 0) {
    local_8 = local_8 & 0xffffffdf;
    FUN_00401710();
  }
  if ((local_8 & 0x10) != 0) {
    local_8 = local_8 & 0xffffffef;
    FUN_00401710();
  }
  FUN_004c1c40(local_34);
  iVar4 = FUN_004d95b0(0x34);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    local_14 = FUN_00455150("Vertex");
    local_8 = local_8 | 0x40;
    local_1c = FUN_00455150("VertexOut");
    local_8 = local_8 | 0x80;
    uVar5 = FUN_004c2d80(&local_1c,&local_14);
  }
  FUN_0045c950(uVar5);
  if ((local_8 & 0x80) != 0) {
    local_8 = local_8 & 0xffffff7f;
    FUN_00401710();
  }
  if ((local_8 & 0x40) != 0) {
    FUN_00401710();
  }
  local_24 = FUN_00455150("PosProjected");
  local_3c = FUN_00455150("World");
  local_20 = FUN_00455150("Position");
  local_14 = FUN_00455150("float4");
  local_10 = FUN_004bbf20(&local_14,&local_20,&local_3c,&local_24,1,0,0,0);
  FUN_00401710();
  FUN_00401710();
  FUN_00401710();
  FUN_00401710();
  FUN_004c1c40(local_28);
  uVar2 = local_8;
  uVar6 = local_44;
  uVar11 = *(uint *)(param_2 + 0xc);
  uVar1 = *(uint *)(param_2 + 4);
  local_64 = 0;
  local_50 = 0;
  local_58 = 0;
  local_68 = 0;
  local_70 = 0;
  local_c = uVar11 >> 0x10 & 0xf;
  uVar10 = uVar11 >> 0xc & 0xf;
  uVar11 = uVar11 >> 0x14 & 0xf;
  bVar13 = (uVar1 & 0x100) == 0x100;
  local_4c = CONCAT31(local_4c._1_3_,bVar13);
  local_48 = local_c + uVar11 + uVar10;
  local_15 = (*(uint *)(param_2 + 0xc) & 0x2000000) == 0x2000000;
  local_1c = uVar1 >> 0xb & 7;
  local_44 = local_44 & 0xffffff00;
  local_8 = local_8 & 0xffffff00;
  if (((local_1c == 3) || (local_1c == 5)) || ((local_48 != 0 && (bVar13)))) {
    local_44 = CONCAT31(SUB43(uVar6,1),1);
  }
  local_7c = uVar1 >> 9 & 3;
  if (local_7c != 0) {
    local_8 = CONCAT31(SUB43(uVar2,1),1);
  }
  cVar3 = (**(code **)(*param_1 + 0xa8))
                    (&local_38,local_10,param_2,local_44,local_8,&local_64,&local_70,&local_50,
                     &local_58);
  if ((cVar3 == '\0') ||
     (((local_1c == 3 || (local_1c == 5)) &&
      (cVar3 = (**(code **)(*param_1 + 0xa4))(&local_38,local_50,1,local_58,&local_68),
      cVar3 == '\0')))) goto LAB_0049a70f;
  uVar1 = *(uint *)(param_2 + 0xc);
  local_20 = uVar1 >> 0x1c & 3;
  uVar6 = uVar1 >> 0x1a & 3;
  if ((uVar1 & 0x40000000) != 0) {
    if ((local_48 == 0) && (local_15 == '\0')) {
      if (((*(byte *)(param_2 + 0xf) & 1) != 0) &&
         ((uVar6 == 1 || ((uVar6 == 2 && (local_20 == 1)))))) {
        FUN_004128c0("VertexColors");
        FUN_004128c0(&DAT_00c4f132);
        FUN_004128c0("Color");
        FUN_004128c0("float4");
        uVar5 = FUN_004bc000(&local_48,&local_44,&local_14,&local_20,1,0,0,0);
        FUN_00401710();
        FUN_00401710();
        FUN_00401710();
        FUN_00401710();
        piVar7 = (int *)FUN_00575600();
        uVar8 = (**(code **)(*piVar7 + 0x18))();
        FUN_004130d0(uVar8);
        cVar3 = FUN_0046d9f0(&DAT_00c4fb28);
        pcVar12 = "Color";
        if (cVar3 != '\0') {
          pcVar12 = "TexCoord";
        }
        FUN_004128c0("VertexColors");
        FUN_004128c0(pcVar12);
        uVar21 = 0;
        uVar20 = 0;
        uVar19 = 0;
        uVar18 = 1;
        piVar7 = &local_3c;
        uVar8 = FUN_004c3c40(piVar7,1,0,0,0);
        puVar14 = &local_4c;
        uVar9 = FUN_004bb870(puVar14,uVar8);
        uVar8 = FUN_004bbf20(uVar9,puVar14,uVar8,piVar7,uVar18,uVar19,uVar20,uVar21);
        FUN_00401710();
        FUN_00401710();
        FUN_004c1d30(uVar5,uVar8);
        FUN_00401710();
      }
    }
    else {
      local_78 = 0;
      local_44 = 0;
      local_48 = 0;
      local_6c = 0;
      local_74 = 0;
      local_14 = 0;
      if ((local_15 != '\0') &&
         (cVar3 = (**(code **)(*param_1 + 0xac))
                            (&local_38,local_4c,uVar6,local_20,&local_78,&local_44,&local_48,
                             &local_6c,&local_74,&local_14), cVar3 == '\0')) goto LAB_0049a70f;
      local_8 = 0;
      local_24 = 0;
      local_3c = 0;
      if ((local_20 == 1) &&
         ((((local_3c = (**(code **)(*param_1 + 0x7c))(local_30,0x57,1,1,0), local_50 != 0 &&
            (cVar3 = (**(code **)(*param_1 + 0x118))(&local_38,&local_50), cVar3 == '\0')) ||
           ((local_58 != 0 &&
            (cVar3 = (**(code **)(*param_1 + 0x118))(&local_38,&local_58), cVar3 == '\0')))) ||
          (cVar3 = (**(code **)(*param_1 + 0x104))
                             (&local_38,local_4c,uVar10,uVar11,local_c,0,0,local_64,local_50,
                              local_58,local_48,&local_3c,&local_8,&local_24), cVar3 == '\0'))))
      goto LAB_0049a70f;
      if (local_15 == '\0') {
        if (local_8 != 0) {
          FUN_004128c0("DiffuseAccum");
          FUN_004128c0("TexCoord");
          uVar20 = 0;
          uVar19 = 0;
          uVar18 = 0;
          uVar9 = 1;
          puVar17 = &local_c;
          uVar5 = FUN_004c3c40(puVar17,1,0,0,0);
          puVar16 = &local_10;
          uVar8 = FUN_004bb870(puVar16,uVar5);
          uVar5 = FUN_004bbf20(uVar8,puVar16,uVar5,puVar17,uVar9,uVar18,uVar19,uVar20);
          FUN_00401710();
          FUN_00401710();
          FUN_004c1d30(local_8,uVar5);
        }
        if (local_3c != 0) {
          FUN_004128c0("AmbientAccum");
          FUN_004128c0("TexCoord");
          uVar20 = 0;
          uVar19 = 0;
          uVar18 = 0;
          uVar9 = 1;
          puVar17 = &local_c;
          uVar5 = FUN_004c3c40(puVar17,1,0,0,0);
          puVar16 = &local_10;
          uVar8 = FUN_004bb870(puVar16,uVar5);
          uVar5 = FUN_004bbf20(uVar8,puVar16,uVar5,puVar17,uVar9,uVar18,uVar19,uVar20);
          FUN_00401710();
          FUN_00401710();
          FUN_004c1d30(local_3c,uVar5);
        }
        if (local_24 != 0) {
          FUN_004128c0("SpecularAccum");
          FUN_004128c0("TexCoord");
          uVar20 = 0;
          uVar19 = 0;
          uVar18 = 0;
          uVar9 = 1;
          puVar17 = &local_c;
          uVar5 = FUN_004c3c40(puVar17,1,0,0,0);
          puVar16 = &local_10;
          uVar8 = FUN_004bb870(puVar16,uVar5);
          uVar5 = FUN_004bbf20(uVar8,puVar16,uVar5,puVar17,uVar9,uVar18,uVar19,uVar20);
          FUN_00401710();
          FUN_00401710();
          uVar11 = local_24;
LAB_0049acc7:
          FUN_004c1d30(uVar11,uVar5);
        }
      }
      else {
        local_5c = 0;
        local_20 = 0;
        cVar3 = (**(code **)(*param_1 + 0xc4))
                          (&local_38,local_74,local_78,local_6c,local_44,local_24,local_8,local_3c,
                           &local_5c,&local_20);
        if (cVar3 == '\0') goto LAB_0049a70f;
        FUN_004128c0("CompositeFinalRGBAColor");
        uVar5 = (**(code **)(*param_1 + 0x8c))(local_54);
        FUN_00401710();
        FUN_004c1c40(uVar5);
        FUN_004128c0("FinalColor");
        FUN_004c1e40(local_5c,&local_c,uVar5);
        FUN_00401710();
        if (local_14 != 0) {
          FUN_004128c0("FinalOpacity");
          FUN_004c1e40(local_14,&local_c,uVar5);
          FUN_00401710();
        }
        FUN_004128c0("OutputColor");
        uVar5 = FUN_004bbc50(&local_c);
        FUN_00401710();
        FUN_004128c0("DiffuseAccum");
        FUN_004128c0("TexCoord");
        uVar21 = 0;
        uVar20 = 0;
        uVar19 = 0;
        uVar18 = 1;
        puVar17 = &local_10;
        uVar8 = FUN_004c3c40(puVar17,1,0,0,0);
        puVar15 = local_54;
        uVar9 = FUN_004bb870(puVar15,uVar8);
        uVar8 = FUN_004bbf20(uVar9,puVar15,uVar8,puVar17,uVar18,uVar19,uVar20,uVar21);
        FUN_00401710();
        FUN_00401710();
        FUN_004c1d30(uVar5,uVar8);
        if ((char)local_4c != '\0') {
          FUN_004128c0("SpecularAccum");
          FUN_004128c0("TexCoord");
          uVar20 = 0;
          uVar19 = 0;
          uVar18 = 0;
          uVar9 = 1;
          puVar17 = &local_c;
          uVar5 = FUN_004c3c40(puVar17,1,0,0,0);
          puVar16 = &local_10;
          uVar8 = FUN_004bb870(puVar16,uVar5);
          uVar5 = FUN_004bbf20(uVar8,puVar16,uVar5,puVar17,uVar9,uVar18,uVar19,uVar20);
          FUN_00401710();
          FUN_00401710();
          uVar11 = local_20;
          goto LAB_0049acc7;
        }
      }
    }
  }
  local_60 = 0;
  _memset(local_ac,0,0x30);
  cVar3 = (**(code **)(*param_1 + 0xb4))(&local_38,param_2,local_ac,0xc,&local_60);
  if (cVar3 != '\0') {
    uVar11 = *(uint *)(param_2 + 4);
    local_10 = uVar11 >> 0x15 & 7;
    cVar3 = (**(code **)(*param_1 + 0xb8))
                      (&local_38,local_ac,0xc,local_64,local_50,local_68,local_1c,uVar11 >> 0xe & 3,
                       uVar11 >> 0x10 & 7,uVar11 >> 0x13 & 3,local_10,&local_60);
    if (cVar3 != '\0') {
      uVar11 = 0;
      if (local_60 != 0) {
        do {
          FUN_004128c0(&DAT_00c4f132);
          FUN_004128c0("TexCoord");
          uVar20 = 0;
          uVar19 = 0;
          uVar18 = 0;
          uVar9 = 1;
          uVar5 = (**(code **)(*param_1 + 0x74))(&local_5c,uVar11,1,0,0,0);
          puVar17 = &local_c;
          puVar16 = &local_10;
          uVar8 = FUN_004bb870(puVar16,puVar17,uVar5);
          uVar5 = FUN_004bbf20(uVar8,puVar16,puVar17,uVar5,uVar9,uVar18,uVar19,uVar20);
          FUN_00401710();
          FUN_00401710();
          FUN_00401710();
          FUN_004c1d30(local_ac[uVar11],uVar5);
          uVar11 = uVar11 + 1;
        } while (uVar11 < local_60);
      }
      cVar3 = (**(code **)(*param_1 + 0xb0))(&local_38,local_70,local_7c);
      if (cVar3 != '\0') {
        iVar4 = (**(code **)(*local_38 + 8))(local_1b0,0,param_3);
        if (iVar4 == 0) {
          FUN_0048df20(0,param_2);
        }
        FUN_00492020();
        return iVar4;
      }
    }
  }
LAB_0049a70f:
  FUN_0048df20(0,param_2);
  FUN_00492020();
  return 0;
}



// --- FUN_0049ae70 @ 0049ae70 (1226 bytes) ---

/* WARNING: Type propagation algorithm not settling */

bool __thiscall
FUN_0049ae70(int *param_1,undefined4 *param_2,int param_3,undefined4 param_4,int *param_5,
            undefined4 param_6,undefined4 param_7)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint *puVar8;
  undefined1 local_24 [12];
  uint local_18;
  uint local_14;
  int local_10;
  int local_c [2];
  
  local_c[1] = 0;
  uVar5 = FUN_0045f5a0(6);
  FUN_00413100(uVar5);
  puVar4 = param_2;
  local_18 = (**(code **)(*param_1 + 0x78))(param_2,local_c + 1,0,0,0);
  local_c[0] = FUN_00455150("TextureRGBASample");
  param_2 = (undefined4 *)(**(code **)(*param_1 + 0x8c))(local_c);
  iVar7 = local_c[0];
  if (local_c[0] != 0) {
    piVar1 = (int *)(local_c[0] + -8);
    local_14 = (uint)*(ushort *)(local_c[0] + -2);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar7,local_14);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_004c1c40(param_2);
  local_10 = FUN_00455150("TexCoord");
  uVar5 = FUN_004bbbe0(&local_10);
  FUN_004c1d30(param_3,uVar5);
  param_3 = local_10;
  if (local_10 != 0) {
    uVar3 = *(undefined2 *)(local_10 + -2);
    piVar1 = (int *)(local_10 + -8);
    LOCK();
    iVar7 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar7 == 2) {
      FUN_00401000();
      FUN_00455030(param_3,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_3 = FUN_00455150("Sampler");
  uVar5 = FUN_004bbbe0(&param_3);
  FUN_004c1d30(local_18,uVar5);
  local_18 = param_3;
  if (param_3 != 0) {
    uVar3 = *(undefined2 *)(param_3 + -2);
    piVar1 = (int *)(param_3 + -8);
    LOCK();
    iVar7 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar7 == 2) {
      FUN_00401000();
      FUN_00455030(local_18,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_14 = FUN_00455150("Saturate");
  local_10 = FUN_00455150("(false)");
  param_3 = FUN_00455150(&DAT_00c4f0b0);
  puVar8 = &local_14;
  uVar5 = param_2;
  uVar6 = FUN_004bc0f0(&param_3,&local_10);
  FUN_004c1e40(uVar6,puVar8,uVar5);
  local_18 = param_3;
  if (param_3 != 0) {
    uVar3 = *(undefined2 *)(param_3 + -2);
    piVar1 = (int *)(param_3 + -8);
    LOCK();
    iVar7 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar7 == 2) {
      FUN_00401000();
      FUN_00455030(local_18,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_18 = local_10;
  if (local_10 != 0) {
    uVar3 = *(undefined2 *)(local_10 + -2);
    piVar1 = (int *)(local_10 + -8);
    LOCK();
    iVar7 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar7 == 2) {
      FUN_00401000();
      FUN_00455030(local_18,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_18 = local_14;
  if (local_14 != 0) {
    uVar3 = *(undefined2 *)(local_14 - 2);
    piVar1 = (int *)(local_14 - 8);
    LOCK();
    iVar7 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar7 == 2) {
      FUN_00401000();
      FUN_00455030(local_18,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_3 = FUN_00455150("ColorOut");
  local_14 = FUN_004bbc50(&param_3);
  param_2 = (undefined4 *)param_3;
  if (param_3 != 0) {
    uVar3 = *(undefined2 *)(param_3 + -2);
    piVar1 = (int *)(param_3 + -8);
    LOCK();
    iVar7 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar7 == 2) {
      FUN_00401000();
      FUN_00455030(param_2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (local_14 == 0) {
    FUN_00401710();
    return false;
  }
  param_2 = (undefined4 *)FUN_00455150("CalculateNormalFromColor");
  uVar5 = (**(code **)(*param_1 + 0x8c))(&param_2);
  FUN_00401710();
  FUN_004c1c40(uVar5);
  local_10 = FUN_00455150("NormalMap");
  uVar5 = FUN_004bbbe0(&local_10);
  FUN_004c1d30(local_14,uVar5);
  FUN_00401710();
  param_3 = FUN_00455150("WorldNormalIn");
  local_18 = *puVar4;
  uVar5 = FUN_004bbbe0(&param_3);
  piVar1 = param_5;
  FUN_004c1d30(*param_5,uVar5);
  FUN_00401710();
  param_3 = FUN_00455150("WorldBinormalIn");
  param_5 = (int *)*puVar4;
  uVar5 = FUN_004bbbe0(&param_3);
  FUN_004c1d30(param_6,uVar5);
  FUN_00401710();
  param_3 = FUN_00455150("WorldTangentIn");
  param_5 = (int *)*puVar4;
  uVar5 = FUN_004bbbe0(&param_3);
  FUN_004c1d30(param_7,uVar5);
  FUN_00401710();
  FUN_00413c30(local_24,10,&DAT_00c4fb5c,param_4);
  param_6 = FUN_00455150("NormalMapType");
  param_5 = (int *)FUN_00455150(local_24);
  param_3 = FUN_00455150(&DAT_00c4f0c0);
  param_7 = puVar4[1];
  uVar5 = FUN_004bbbe0(&param_6);
  uVar6 = FUN_004bc0f0(&param_3,&param_5);
  FUN_004c1d30(uVar6,uVar5);
  FUN_00401710();
  FUN_00401710();
  FUN_00401710();
  param_3 = FUN_00455150("WorldNormalOut");
  iVar7 = FUN_004bbc50(&param_3);
  *piVar1 = iVar7;
  FUN_00401710();
  iVar7 = *piVar1;
  FUN_00401710();
  return iVar7 != 0;
}



// --- FUN_0049b340 @ 0049b340 (1512 bytes) ---

undefined4 __thiscall FUN_0049b340(int *param_1,uint param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  char *pcVar10;
  undefined1 local_44 [32];
  undefined4 local_24;
  int *local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  if (param_4 == 0) {
    return 1;
  }
  local_20 = param_1;
  local_c = FUN_00455150("CalculateFog");
  uVar8 = (**(code **)(*param_1 + 0x8c))(&local_c);
  iVar5 = local_c;
  local_8 = uVar8;
  if (local_c != 0) {
    uVar4 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar5,uVar4);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  iVar5 = param_2;
  FUN_004c1c40(uVar8);
  local_18 = FUN_00455150("FogOut");
  local_14 = FUN_00455150(&DAT_00c4f132);
  local_10 = FUN_00455150(&DAT_00c4f848);
  param_2 = FUN_00455150("float");
  local_24 = FUN_004bbf20(&param_2,&local_10,&local_14,&local_18,1,0,0,0);
  uVar6 = param_2;
  if (param_2 != 0) {
    uVar4 = *(undefined2 *)(param_2 - 2);
    piVar1 = (int *)(param_2 - 8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(uVar6,uVar4);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  iVar2 = local_10;
  if (local_10 != 0) {
    uVar4 = *(undefined2 *)(local_10 + -2);
    piVar1 = (int *)(local_10 + -8);
    LOCK();
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar4);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  iVar2 = local_14;
  if (local_14 != 0) {
    uVar4 = *(undefined2 *)(local_14 + -2);
    piVar1 = (int *)(local_14 + -8);
    LOCK();
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar4);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  iVar2 = local_18;
  if (local_18 != 0) {
    uVar4 = *(undefined2 *)(local_18 + -2);
    piVar1 = (int *)(local_18 + -8);
    LOCK();
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar4);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_1c = FUN_00455150("FogOut");
  uVar8 = local_24;
  uVar9 = FUN_004bbc50(&local_1c);
  FUN_004c1d30(uVar9,uVar8);
  iVar2 = local_1c;
  if (local_1c != 0) {
    uVar4 = *(undefined2 *)(local_1c + -2);
    piVar1 = (int *)(local_1c + -8);
    LOCK();
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar4);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  uVar6 = param_2;
  uVar8 = 0;
  param_2 = param_2 & 0xffffff;
  uVar7 = param_2;
  if (param_4 != 1) {
    if (param_4 != 2) goto LAB_0049b594;
    param_2 = CONCAT13(1,(int3)uVar6);
    uVar7 = param_2;
  }
  param_2 = uVar7;
  uVar8 = 3;
  uVar7 = param_2;
LAB_0049b594:
  param_2 = uVar7;
  FUN_00413c30(local_44,0x20,&DAT_00c4fb5c,uVar8);
  local_18 = FUN_00455150("FogType");
  local_1c = FUN_00455150(local_44);
  param_4 = FUN_00455150(&DAT_00c4f0c0);
  uVar8 = FUN_004bbbe0(&local_18);
  uVar9 = FUN_004bc0f0(&param_4,&local_1c);
  FUN_004c1d30(uVar9,uVar8);
  iVar2 = param_4;
  if (param_4 != 0) {
    uVar4 = *(undefined2 *)(param_4 + -2);
    piVar1 = (int *)(param_4 + -8);
    LOCK();
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar4);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  iVar2 = local_1c;
  if (local_1c != 0) {
    uVar4 = *(undefined2 *)(local_1c + -2);
    piVar1 = (int *)(local_1c + -8);
    LOCK();
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar4);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  iVar2 = local_18;
  if (local_18 != 0) {
    uVar4 = *(undefined2 *)(local_18 + -2);
    piVar1 = (int *)(local_18 + -8);
    LOCK();
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar4);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_18 = FUN_00455150("FogRange");
  pcVar10 = "(true)";
  if (param_2._3_1_ == '\0') {
    pcVar10 = "(false)";
  }
  local_1c = FUN_00455150(pcVar10);
  param_4 = FUN_00455150(&DAT_00c4f0b0);
  uVar8 = FUN_004bbbe0(&local_18);
  uVar9 = FUN_004bc0f0(&param_4,&local_1c);
  FUN_004c1d30(uVar9,uVar8);
  iVar2 = param_4;
  if (param_4 != 0) {
    uVar4 = *(undefined2 *)(param_4 + -2);
    piVar1 = (int *)(param_4 + -8);
    LOCK();
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar4);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  iVar2 = local_1c;
  if (local_1c != 0) {
    uVar4 = *(undefined2 *)(local_1c + -2);
    piVar1 = (int *)(local_1c + -8);
    LOCK();
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar4);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  iVar2 = local_18;
  if (local_18 != 0) {
    uVar4 = *(undefined2 *)(local_18 + -2);
    piVar1 = (int *)(local_18 + -8);
    LOCK();
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar4);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  uVar8 = (**(code **)(*local_20 + 0x7c))(*(undefined4 *)(iVar5 + 8),100,1,1,0);
  param_4 = FUN_00455150("FogDensity");
  uVar9 = FUN_004bbbe0(&param_4);
  FUN_004c1d30(uVar8,uVar9);
  iVar2 = param_4;
  if (param_4 != 0) {
    uVar4 = *(undefined2 *)(param_4 + -2);
    piVar1 = (int *)(param_4 + -8);
    LOCK();
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar4);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  uVar8 = (**(code **)(*local_20 + 0x7c))(*(undefined4 *)(iVar5 + 8),0x65,1,1,0);
  param_4 = FUN_00455150("FogStartEnd");
  uVar9 = FUN_004bbbe0(&param_4);
  FUN_004c1d30(uVar8,uVar9);
  iVar5 = param_4;
  if (param_4 != 0) {
    uVar4 = *(undefined2 *)(param_4 + -2);
    piVar1 = (int *)(param_4 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar5,uVar4);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_4 = FUN_00455150("ViewPosition");
  uVar8 = FUN_004bbbe0(&param_4);
  FUN_004c1d30(param_3,uVar8);
  iVar5 = param_4;
  if (param_4 != 0) {
    uVar4 = *(undefined2 *)(param_4 + -2);
    piVar1 = (int *)(param_4 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar5,uVar4);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  return 1;
}



// --- FUN_0049b930 @ 0049b930 (611 bytes) ---

undefined4 __thiscall
FUN_0049b930(int *param_1,undefined4 param_2,int param_3,int *param_4,int *param_5,
            undefined4 param_6,int param_7)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 local_30 [32];
  int local_10;
  int local_c;
  undefined4 local_8;
  
  iVar3 = FUN_00455150(0);
  *param_4 = param_3;
  local_c = iVar3;
  if (param_3 == 0) {
    if (iVar3 != 0) {
      uVar2 = *(undefined2 *)(iVar3 + -2);
      piVar4 = (int *)(iVar3 + -8);
      LOCK();
      iVar1 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar1 == 2) {
        FUN_00401000();
        FUN_00455030(iVar3,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    return 0;
  }
  FUN_00413170("float2");
  if (*param_5 != 0) {
    piVar4 = (int *)(*param_5 + -8);
    LOCK();
    *piVar4 = *piVar4 + 1;
    UNLOCK();
  }
  local_10 = *param_5;
  if (param_7 == 1) {
    param_7 = FUN_00455150("TexTransformApply");
    uVar5 = (**(code **)(*param_1 + 0x8c))(&param_7);
    FUN_00401710();
    FUN_004c1c40(uVar5);
    param_2 = FUN_00455150("TexCoord");
    uVar5 = FUN_004bbbe0(&param_2);
    FUN_004c1d30(param_3,uVar5);
    FUN_00401710();
    FUN_00413c30(local_30,0x20,"%s_TexTransform",*param_5);
    local_8 = FUN_00455150(local_30);
    param_2 = FUN_00455150(&DAT_00c4f132);
    param_5 = (int *)FUN_00455150("TexTransform");
    param_3 = FUN_00455150("float4x4");
    uVar5 = FUN_004bc000(&param_3,&param_5,&param_2,&local_8,1,2,0,param_6);
    FUN_00401710();
    FUN_00401710();
    FUN_00401710();
    FUN_00401710();
    param_6 = FUN_00455150("TexTransform");
    uVar6 = FUN_004bbbe0(&param_6);
    FUN_004c1d30(uVar5,uVar6);
    FUN_00401710();
    param_3 = FUN_00455150("TexCoordOut");
    iVar3 = FUN_004bbc50(&param_3);
    *param_4 = iVar3;
    FUN_00401710();
  }
  iVar3 = local_10;
  if (local_10 != 0) {
    uVar2 = *(undefined2 *)(local_10 + -2);
    piVar4 = (int *)(local_10 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  iVar3 = local_c;
  if (local_c != 0) {
    uVar2 = *(undefined2 *)(local_c + -2);
    piVar4 = (int *)(local_c + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  return 1;
}



// --- FUN_0049bba0 @ 0049bba0 (2895 bytes) ---

undefined4 __thiscall
FUN_0049bba0(int *param_1,undefined4 *param_2,undefined4 param_3,int param_4,int param_5,int param_6
            ,int param_7,int param_8,int param_9,int *param_10,int *param_11,int *param_12,
            int param_13,uint param_14)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 uVar7;
  int iVar8;
  undefined1 local_34 [32];
  uint local_14;
  int local_10;
  undefined4 local_c;
  int *local_8;
  
  local_8 = param_1;
  local_10 = FUN_00455150("Light");
  uVar5 = (**(code **)(*param_1 + 0x8c))(&local_10);
  iVar2 = local_10;
  local_c = uVar5;
  if (local_10 != 0) {
    uVar3 = *(undefined2 *)(local_10 + -2);
    piVar1 = (int *)(local_10 + -8);
    LOCK();
    iVar8 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar8 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  puVar4 = param_2;
  FUN_004c1c40(uVar5);
  param_2 = (undefined4 *)FUN_00455150("WorldPos");
  uVar5 = FUN_004bbbe0(&param_2);
  FUN_004c1d30(param_6,uVar5);
  param_6 = (int)param_2;
  if (param_2 != (undefined4 *)0x0) {
    uVar3 = *(undefined2 *)((int)param_2 + -2);
    piVar1 = (int *)((int)param_2 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(param_6,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = (undefined4 *)FUN_00455150("WorldNrm");
  uVar5 = FUN_004bbbe0(&param_2);
  FUN_004c1d30(param_7,uVar5);
  param_6 = (int)param_2;
  if (param_2 != (undefined4 *)0x0) {
    uVar3 = *(undefined2 *)((int)param_2 + -2);
    piVar1 = (int *)((int)param_2 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(param_6,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (*param_10 != 0) {
    param_2 = (undefined4 *)FUN_00455150("AmbientAccum");
    uVar5 = FUN_004bbbe0(&param_2);
    FUN_004c1d30(*param_10,uVar5);
    param_6 = (int)param_2;
    if (param_2 != (undefined4 *)0x0) {
      uVar3 = *(undefined2 *)((int)param_2 + -2);
      piVar1 = (int *)((int)param_2 + -8);
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 2) {
        FUN_00401000();
        FUN_00455030(param_6,uVar3);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
  }
  if (*param_11 != 0) {
    param_2 = (undefined4 *)FUN_00455150("DiffuseAccum");
    uVar5 = FUN_004bbbe0(&param_2);
    FUN_004c1d30(*param_11,uVar5);
    param_6 = (int)param_2;
    if (param_2 != (undefined4 *)0x0) {
      uVar3 = *(undefined2 *)((int)param_2 + -2);
      piVar1 = (int *)((int)param_2 + -8);
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 2) {
        FUN_00401000();
        FUN_00455030(param_6,uVar3);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
  }
  if ((*param_12 != 0) && ((char)param_13 != '\0')) {
    param_2 = (undefined4 *)FUN_00455150("SpecularAccum");
    uVar5 = FUN_004bbbe0(&param_2);
    FUN_004c1d30(*param_12,uVar5);
    FUN_00401710();
  }
  param_7 = FUN_00455150("SpecularEnable");
  pcVar6 = "(true)";
  if ((char)param_13 == '\0') {
    pcVar6 = "(false)";
  }
  param_6 = FUN_00455150(pcVar6);
  param_2 = (undefined4 *)FUN_00455150(&DAT_00c4f0b0);
  local_14 = *puVar4;
  uVar5 = FUN_004bbbe0(&param_7);
  uVar7 = FUN_004bc0f0(&param_2,&param_6);
  FUN_004c1d30(uVar7,uVar5);
  iVar2 = (int)param_2;
  if (param_2 != (undefined4 *)0x0) {
    local_14 = (uint)*(ushort *)((int)param_2 + -2);
    piVar1 = (int *)((int)param_2 + -8);
    LOCK();
    iVar8 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar8 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,local_14);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_14 = param_6;
  if (param_6 != 0) {
    uVar3 = *(undefined2 *)(param_6 + -2);
    piVar1 = (int *)(param_6 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(local_14,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_14 = param_7;
  if (param_7 != 0) {
    uVar3 = *(undefined2 *)(param_7 + -2);
    piVar1 = (int *)(param_7 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(local_14,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (param_14 != 0) {
    param_2 = (undefined4 *)FUN_00455150("Shadow");
    uVar5 = FUN_004bbbe0(&param_2);
    FUN_004c1d30(param_14,uVar5);
    param_6 = (int)param_2;
    if (param_2 != (undefined4 *)0x0) {
      uVar3 = *(undefined2 *)((int)param_2 + -2);
      piVar1 = (int *)((int)param_2 + -8);
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 2) {
        FUN_00401000();
        FUN_00455030(param_6,uVar3);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
  }
  FUN_00413c30(local_34,0x20,&DAT_00c4fb5c,param_4);
  param_7 = FUN_00455150("LightType");
  param_6 = FUN_00455150(local_34);
  param_2 = (undefined4 *)FUN_00455150(&DAT_00c4f0c0);
  local_14 = *puVar4;
  uVar5 = FUN_004bbbe0(&param_7);
  uVar7 = FUN_004bc0f0(&param_2,&param_6);
  FUN_004c1d30(uVar7,uVar5);
  iVar2 = (int)param_2;
  if (param_2 != (undefined4 *)0x0) {
    uVar3 = *(undefined2 *)((int)param_2 + -2);
    piVar1 = (int *)((int)param_2 + -8);
    LOCK();
    iVar8 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar8 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  iVar2 = param_6;
  if (param_6 != 0) {
    uVar3 = *(undefined2 *)(param_6 + -2);
    piVar1 = (int *)(param_6 + -8);
    LOCK();
    iVar8 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar8 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  iVar2 = param_7;
  if (param_7 != 0) {
    uVar3 = *(undefined2 *)(param_7 + -2);
    piVar1 = (int *)(param_7 + -8);
    LOCK();
    iVar8 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar8 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  pcVar6 = (char *)0x0;
  uVar5 = 1;
  if (param_4 == 0) {
    if (param_14 == 0) {
      uVar5 = 3;
      pcVar6 = "Dir";
    }
    else {
      uVar5 = 6;
      pcVar6 = "ShadowDir";
    }
  }
  else if (param_4 == 1) {
    if (param_14 == 0) {
      uVar5 = 2;
      pcVar6 = "Point";
    }
    else {
      uVar5 = 5;
      pcVar6 = "ShadowPoint";
    }
  }
  else if (param_4 == 2) {
    if (param_14 == 0) {
      uVar5 = 4;
      pcVar6 = "Spot";
    }
    else {
      uVar5 = 7;
      pcVar6 = "ShadowSpot";
    }
  }
  param_14 = (**(code **)(*local_8 + 0x80))(puVar4[2],5,uVar5,param_5,pcVar6,1);
  param_2 = (undefined4 *)FUN_00455150("LightAmbient");
  param_6 = *puVar4;
  uVar7 = FUN_004bbbe0(&param_2);
  FUN_004c1d30(param_14,uVar7);
  param_6 = (int)param_2;
  if (param_2 != (undefined4 *)0x0) {
    piVar1 = (int *)((int)param_2 + -8);
    param_14 = (uint)*(ushort *)((int)param_2 + -2);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(param_6,param_14);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_14 = (**(code **)(*local_8 + 0x80))(puVar4[2],6,uVar5,param_5,pcVar6,1);
  param_2 = (undefined4 *)FUN_00455150("LightDiffuse");
  param_6 = *puVar4;
  uVar7 = FUN_004bbbe0(&param_2);
  FUN_004c1d30(param_14,uVar7);
  param_6 = (int)param_2;
  if (param_2 != (undefined4 *)0x0) {
    piVar1 = (int *)((int)param_2 + -8);
    param_14 = (uint)*(ushort *)((int)param_2 + -2);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(param_6,param_14);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_14 = (**(code **)(*local_8 + 0x80))(puVar4[2],7,uVar5,param_5,pcVar6,1);
  param_2 = (undefined4 *)FUN_00455150("LightSpecular");
  param_6 = *puVar4;
  uVar7 = FUN_004bbbe0(&param_2);
  FUN_004c1d30(param_14,uVar7);
  param_6 = (int)param_2;
  if (param_2 != (undefined4 *)0x0) {
    piVar1 = (int *)((int)param_2 + -8);
    param_14 = (uint)*(ushort *)((int)param_2 + -2);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(param_6,param_14);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_14 = (**(code **)(*local_8 + 0x80))(puVar4[2],8,uVar5,param_5,pcVar6,1);
  param_2 = (undefined4 *)FUN_00455150("LightPos");
  param_6 = *puVar4;
  uVar7 = FUN_004bbbe0(&param_2);
  FUN_004c1d30(param_14,uVar7);
  param_6 = (int)param_2;
  if (param_2 != (undefined4 *)0x0) {
    piVar1 = (int *)((int)param_2 + -8);
    param_14 = (uint)*(ushort *)((int)param_2 + -2);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(param_6,param_14);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (param_4 != 0) {
    param_14 = (**(code **)(*local_8 + 0x80))(puVar4[2],0xf,uVar5,param_5,pcVar6,1);
    param_2 = (undefined4 *)FUN_00455150("LightAttenuation");
    param_6 = *puVar4;
    uVar7 = FUN_004bbbe0(&param_2);
    FUN_004c1d30(param_14,uVar7);
    param_6 = (int)param_2;
    if (param_2 != (undefined4 *)0x0) {
      piVar1 = (int *)((int)param_2 + -8);
      param_14 = (uint)*(ushort *)((int)param_2 + -2);
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 2) {
        FUN_00401000();
        FUN_00455030(param_6,param_14);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
  }
  if (param_4 != 1) {
    param_14 = (**(code **)(*local_8 + 0x80))(puVar4[2],10,uVar5,param_5,pcVar6,1);
    param_2 = (undefined4 *)FUN_00455150("LightDirection");
    param_6 = *puVar4;
    uVar7 = FUN_004bbbe0(&param_2);
    FUN_004c1d30(param_14,uVar7);
    param_6 = (int)param_2;
    if (param_2 != (undefined4 *)0x0) {
      piVar1 = (int *)((int)param_2 + -8);
      param_14 = (uint)*(ushort *)((int)param_2 + -2);
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 2) {
        FUN_00401000();
        FUN_00455030(param_6,param_14);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
  }
  if (param_4 == 2) {
    uVar5 = (**(code **)(*local_8 + 0x80))(puVar4[2],0xe,uVar5,param_5,pcVar6,1);
    param_5 = FUN_00455150("LightSpotAttenuation");
    uVar7 = FUN_004bbbe0(&param_5);
    FUN_004c1d30(uVar5,uVar7);
    iVar2 = param_5;
    if (param_5 != 0) {
      uVar3 = *(undefined2 *)(param_5 + -2);
      piVar1 = (int *)(param_5 + -8);
      LOCK();
      iVar8 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar8 == 2) {
        FUN_00401000();
        FUN_00455030(iVar2,uVar3);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
  }
  if ((char)param_13 != '\0') {
    if (param_8 != 0) {
      param_5 = FUN_00455150("WorldViewVector");
      uVar5 = FUN_004bbbe0(&param_5);
      FUN_004c1d30(param_8,uVar5);
      FUN_00401710();
    }
    iVar2 = param_9;
    if (param_9 != 0) {
      param_5 = FUN_00455150("SpecularPower");
      uVar5 = FUN_004bbbe0(&param_5);
      FUN_004c1d30(iVar2,uVar5);
      FUN_00401710();
    }
  }
  param_5 = FUN_00455150("AmbientAccumOut");
  iVar8 = FUN_004bbc50(&param_5);
  iVar2 = param_5;
  *param_10 = iVar8;
  if (param_5 != 0) {
    uVar3 = *(undefined2 *)(param_5 + -2);
    piVar1 = (int *)(param_5 + -8);
    LOCK();
    iVar8 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar8 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_5 = FUN_00455150("DiffuseAccumOut");
  iVar8 = FUN_004bbc50(&param_5);
  iVar2 = param_5;
  *param_11 = iVar8;
  if (param_5 != 0) {
    uVar3 = *(undefined2 *)(param_5 + -2);
    piVar1 = (int *)(param_5 + -8);
    LOCK();
    iVar8 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar8 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if ((char)param_13 != '\0') {
    param_13 = FUN_00455150("SpecularAccumOut");
    iVar8 = FUN_004bbc50(&param_13);
    iVar2 = param_13;
    *param_12 = iVar8;
    if (param_13 != 0) {
      uVar3 = *(undefined2 *)(param_13 + -2);
      piVar1 = (int *)(param_13 + -8);
      LOCK();
      iVar8 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar8 == 2) {
        FUN_00401000();
        FUN_00455030(iVar2,uVar3);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
  }
  return 1;
}



// --- FUN_0049c6f0 @ 0049c6f0 (446 bytes) ---

undefined4 __thiscall
FUN_0049c6f0(int *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,int param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined1 local_10c [256];
  int local_c;
  int local_8;
  
  uVar5 = param_3;
  local_8 = 0;
  FUN_00489ab0(param_3,&local_8);
  uVar5 = FUN_004894f0(uVar5,param_4);
  (**(code **)(*param_1 + 0x44))(&local_c,uVar5);
  iVar3 = param_6;
  if (param_6 == 0) {
    FUN_00413c30(local_10c,0x100,&DAT_00c4f148,local_8);
  }
  else {
    FUN_00413c30(local_10c,0x100,"g_%s%d",local_8,param_6);
  }
  param_4 = FUN_00455150(local_10c);
  param_3 = FUN_00455150(&DAT_00c4f132);
  uVar5 = FUN_004bc000(&local_c,&local_8,&param_3,&param_4,param_5,2,0,iVar3);
  iVar3 = param_3;
  if (param_3 != 0) {
    uVar4 = *(undefined2 *)(param_3 + -2);
    piVar1 = (int *)(param_3 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar4);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  iVar3 = param_4;
  if (param_4 != 0) {
    uVar4 = *(undefined2 *)(param_4 + -2);
    piVar1 = (int *)(param_4 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar4);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (local_c != 0) {
    uVar4 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
    LOCK();
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 == 2) {
      FUN_00401000();
      FUN_00455030(local_c,uVar4);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  iVar3 = local_8;
  if (local_8 != 0) {
    uVar4 = *(undefined2 *)(local_8 + -2);
    piVar1 = (int *)(local_8 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar4);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  return uVar5;
}



// --- FUN_0049c8b0 @ 0049c8b0 (540 bytes) ---

undefined4 __thiscall
FUN_0049c8b0(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
            undefined1 *param_6,undefined4 param_7)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  char cVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  undefined1 local_10c [256];
  int local_c;
  int local_8;
  
  iVar5 = param_3;
  local_8 = 0;
  cVar4 = FUN_00489b00(param_3,&local_8);
  iVar2 = local_8;
  if (cVar4 == '\0') {
    if (local_8 != 0) {
      uVar3 = *(undefined2 *)(local_8 + -2);
      piVar1 = (int *)(local_8 + -8);
      LOCK();
      iVar5 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar5 == 2) {
        FUN_00401000();
        FUN_00455030(iVar2,uVar3);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    return 0;
  }
  if (0x1d < iVar5) {
    iVar5 = 0x1e;
  }
  (**(code **)(*param_1 + 0x44))(&local_c,(&DAT_00d70160)[iVar5 * 3]);
  iVar5 = param_5;
  puVar6 = param_6;
  if (param_6 == (undefined1 *)0x0) {
    puVar6 = &DAT_00c4f132;
  }
  if (param_5 == 1) {
    FUN_00413c30(local_10c,0x100,"g_%s%s",puVar6,local_8);
  }
  else {
    FUN_00413c30(local_10c,0x100,"g_%s%s%d",puVar6,local_8,param_5);
  }
  param_6 = (undefined1 *)FUN_00455150(local_10c);
  param_3 = FUN_00455150(&DAT_00c4f132);
  uVar7 = FUN_004bc000(&local_c,&local_8,&param_3,&param_6,param_7,1,param_4,iVar5);
  iVar5 = param_3;
  if (param_3 != 0) {
    uVar3 = *(undefined2 *)(param_3 + -2);
    piVar1 = (int *)(param_3 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar5,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  iVar5 = (int)param_6;
  if (param_6 != (undefined1 *)0x0) {
    uVar3 = *(undefined2 *)((int)param_6 + -2);
    piVar1 = (int *)((int)param_6 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar5,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
    LOCK();
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 == 2) {
      FUN_00401000();
      FUN_00455030(local_c,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  iVar5 = local_8;
  if (local_8 != 0) {
    uVar3 = *(undefined2 *)(local_8 + -2);
    piVar1 = (int *)(local_8 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar5,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  return uVar7;
}



// --- FUN_0049cad0 @ 0049cad0 (1245 bytes) ---

undefined4
FUN_0049cad0(undefined4 param_1,byte param_2,uint param_3,int param_4,int param_5,uint *param_6)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  byte bStack0000000b;
  int local_3c;
  uint local_2c;
  uint local_28;
  uint local_10;
  
  if (((param_2 & 1) != 0) && (uVar3 = *param_6, uVar3 != param_5 - 1U)) {
    iVar2 = param_3 * 0x70 + 0x38 + param_4;
    if ((*(uint *)(param_3 * 0x70 + 0x40 + param_4) & 0x800) == 0) {
      uVar9 = *(uint *)(iVar2 + 0xc);
      uVar5 = uVar9 >> 0x1c;
      uVar4 = *(uint *)(iVar2 + 0x10);
      uVar12 = uVar4 & 0xf;
      uVar14 = uVar4 >> 4 & 0xf;
      bStack0000000b = (byte)(uVar4 >> 0x15) & 1;
      uVar6 = uVar5 + uVar12 + uVar14;
      if ((uVar6 != 0) && ((uVar6 != 1 || ((uVar4 >> 0x15 & 1) != 0)))) {
        if (param_3 < uVar3) {
          iVar13 = uVar3 * 0x70 + param_4;
          local_3c = uVar3 - param_3;
          do {
            FUN_0048f3c0(iVar13 + -0x70);
            iVar13 = iVar13 + -0x70;
            local_3c = local_3c + -1;
          } while (local_3c != 0);
        }
        iVar13 = (param_3 + 1) * 0x70 + param_4;
        uVar6 = uVar6 - (uVar6 >> 1);
        uVar7 = uVar12 - (uVar12 >> 1);
        *(undefined4 *)(iVar13 + 0x60) = 0;
        *(undefined1 *)(iVar13 + 0x57) = 0;
        if (uVar6 < uVar7) {
          uVar7 = uVar6;
        }
        uVar6 = uVar6 - uVar7;
        uVar8 = uVar14 - (uVar14 >> 1);
        if (uVar6 < uVar8) {
          uVar8 = uVar6;
        }
        uVar9 = uVar5 - (uVar9 >> 0x1d);
        if (uVar6 - uVar8 < uVar9) {
          uVar9 = uVar6 - uVar8;
        }
        uVar12 = uVar12 - uVar7;
        iVar15 = uVar14 - uVar8;
        *(uint *)(iVar13 + 0x48) = uVar8 << 4 | *(uint *)(iVar13 + 0x48) & 0xffffff0f;
        *(uint *)(iVar13 + 0x44) = uVar9 << 0x1c | *(uint *)(iVar13 + 0x44) & 0xfffffff;
        *(uint *)(iVar13 + 0x48) = *(uint *)(iVar13 + 0x48) & 0xfffffff0 | uVar7;
        *(uint *)(iVar13 + 0x48) = *(uint *)(iVar13 + 0x48) & 0xff5fffff;
        iVar16 = uVar5 - uVar9;
        uVar14 = 0;
        *(undefined1 *)(iVar13 + 0x49) = 0;
        uVar6 = (uint)*(byte *)(iVar2 + 0x11);
        local_10 = 0;
        uVar5 = uVar14;
        iVar17 = iVar16;
        if (uVar9 != 0) {
          do {
            uVar5 = uVar14 + 1;
            uVar11 = -1 << ((byte)uVar5 + (char)iVar16 & 0x1f) ^ -1 << ((byte)iVar17 & 0x1f);
            if ((uVar6 & uVar11) != 0) {
              uVar6 = uVar6 & ~uVar11;
              local_10 = local_10 | -1 << ((byte)uVar5 & 0x1f) ^ -1 << ((byte)uVar14 & 0x1f);
            }
            iVar17 = iVar17 + 1;
            uVar14 = uVar5;
          } while (uVar5 < uVar9);
        }
        iVar17 = iVar17 + iVar15;
        local_2c = iVar17;
        local_28 = uVar5;
        for (uVar14 = uVar8; uVar14 != 0; uVar14 = uVar14 - 1) {
          local_28 = local_28 + 1;
          local_2c = local_2c + 1;
          uVar11 = -1 << ((byte)local_2c & 0x1f) ^ -1 << ((byte)iVar17 & 0x1f);
          if ((uVar6 & uVar11) != 0) {
            uVar6 = uVar6 & ~uVar11;
            local_10 = local_10 | -1 << ((byte)local_28 & 0x1f) ^ -1 << ((byte)uVar5 & 0x1f);
          }
          iVar17 = iVar17 + 1;
          uVar5 = uVar5 + 1;
        }
        iVar17 = iVar17 + uVar12;
        iVar10 = iVar17;
        local_2c = uVar5;
        for (uVar14 = uVar7; uVar14 != 0; uVar14 = uVar14 - 1) {
          local_2c = local_2c + 1;
          iVar10 = iVar10 + 1;
          uVar11 = -1 << ((byte)iVar10 & 0x1f) ^ -1 << ((byte)iVar17 & 0x1f);
          if ((uVar6 & uVar11) != 0) {
            uVar6 = uVar6 & ~uVar11;
            local_10 = local_10 | -1 << ((byte)local_2c & 0x1f) ^ -1 << ((byte)uVar5 & 0x1f);
          }
          iVar17 = iVar17 + 1;
          uVar5 = uVar5 + 1;
        }
        *(uint *)(iVar13 + 0x48) = *(uint *)(iVar13 + 0x48) & 0xffff00ff | local_10 << 8;
        *(uint *)(iVar2 + 0x10) = *(uint *)(iVar2 + 0x10) & 0xffff00ff | uVar6 << 8;
        *(undefined1 *)(iVar13 + 0x55) = 1;
        *(undefined1 *)(iVar13 + 0x56) = 1;
        *(undefined1 *)(iVar13 + 100) = 1;
        *(undefined1 *)(iVar13 + 0x65) = 0;
        *(undefined4 *)(iVar13 + 0x68) = 0;
        *(undefined4 *)(iVar13 + 0x6c) = 0;
        if (uVar8 != 0) {
          FUN_0048dbf0();
          iVar10 = FUN_0048e050(3,param_4,uVar3);
          iVar17 = *(int *)(iVar13 + 0x5c);
          if (*(int *)(iVar13 + 0x60) == iVar17) {
            if (iVar17 == 0) {
              iVar17 = 1;
            }
            else {
              iVar17 = iVar17 * 2;
            }
            FUN_0048edd0(iVar17);
          }
          puVar1 = (undefined4 *)(*(int *)(iVar13 + 0x58) + *(int *)(iVar13 + 0x60) * 0xc);
          *puVar1 = 1;
          puVar1[1] = 3;
          puVar1[2] = iVar10 + iVar15;
          *(int *)(iVar13 + 0x60) = *(int *)(iVar13 + 0x60) + 1;
        }
        if (uVar7 != 0) {
          FUN_0048dbf0();
          iVar10 = FUN_0048e050(4,param_4,uVar3);
          iVar17 = *(int *)(iVar13 + 0x5c);
          if (*(int *)(iVar13 + 0x60) == iVar17) {
            if (iVar17 == 0) {
              iVar17 = 1;
            }
            else {
              iVar17 = iVar17 * 2;
            }
            FUN_0048edd0(iVar17);
          }
          puVar1 = (undefined4 *)(*(int *)(iVar13 + 0x58) + *(int *)(iVar13 + 0x60) * 0xc);
          *puVar1 = 1;
          puVar1[1] = 4;
          puVar1[2] = iVar10 + uVar12;
          *(int *)(iVar13 + 0x60) = *(int *)(iVar13 + 0x60) + 1;
        }
        if (uVar9 != 0) {
          FUN_0048dbf0();
          iVar10 = FUN_0048e050(2,param_4,uVar3);
          iVar17 = *(int *)(iVar13 + 0x5c);
          if (*(int *)(iVar13 + 0x60) == iVar17) {
            if (iVar17 == 0) {
              iVar17 = 1;
            }
            else {
              iVar17 = iVar17 * 2;
            }
            FUN_0048edd0(iVar17);
          }
          puVar1 = (undefined4 *)(*(int *)(iVar13 + 0x58) + *(int *)(iVar13 + 0x60) * 0xc);
          *puVar1 = 1;
          puVar1[1] = 2;
          puVar1[2] = iVar10 + iVar16;
          *(int *)(iVar13 + 0x60) = *(int *)(iVar13 + 0x60) + 1;
        }
        *(uint *)(iVar2 + 0x10) = *(uint *)(iVar2 + 0x10) & 0xffffff0f | iVar15 * 0x10;
        *(uint *)(iVar2 + 0xc) = *(uint *)(iVar2 + 0xc) & 0xfffffff | iVar16 * 0x10000000;
        *(uint *)(iVar2 + 0x10) =
             (uint)bStack0000000b << 0x15 |
             (*(uint *)(iVar2 + 0x10) & 0xfffffff0 | uVar12) & 0xffdfffff;
        *(uint *)(iVar2 + 0x10) =
             (uint)((byte)(uVar4 >> 0x17) & 1) << 0x17 | *(uint *)(iVar2 + 0x10) & 0xff7fffff;
        *param_6 = *param_6 + 1;
        return 1;
      }
      return 0;
    }
  }
  return 0;
}



// --- FUN_0049cfb0 @ 0049cfb0 (90 bytes) ---

uint FUN_0049cfb0(undefined4 param_1,uint param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,int *param_7)

{
  uint uVar1;
  
  if (*param_7 != 0) {
    uVar1 = FUN_0049cad0(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    return uVar1;
  }
  *param_7 = 1;
  if (((param_2 & 1) != 0) &&
     (param_7 = (int *)(param_3 * 0x70 + 0x38 + param_4),
     *(char *)(param_3 * 0x70 + 0x49 + param_4) != '\0')) {
    *(undefined1 *)((int)param_7 + 0x11) = 0;
    return CONCAT31((int3)((uint)param_7 >> 8),1);
  }
  return (uint)param_7 & 0xffffff00;
}



// --- FUN_0049d010 @ 0049d010 (634 bytes) ---

undefined4
FUN_0049d010(undefined4 param_1,uint param_2,uint param_3,int param_4,int param_5,uint *param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  if (((param_2 & 4) == 0) || (local_8 = *param_6, local_8 == param_5 - 1U)) {
    return 0;
  }
  local_10 = param_3 + 1;
  local_c = param_4 + param_3 * 0x70;
  uVar4 = *(uint *)(local_c + 0xc);
  local_18 = uVar4 >> 0xc & 0xf;
  uVar8 = uVar4 >> 0x10 & 0xf;
  uVar4 = uVar4 >> 0x14 & 0xf;
  local_14 = local_18 + uVar8 + uVar4;
  if (((*(uint *)(local_c + 0x40) & 0x800) != 0) && (local_14 != 0)) {
    if (param_3 < local_8) {
      iVar7 = local_8 * 0x70 + param_4;
      param_2 = local_8 - param_3;
      do {
        FUN_0048f3c0(iVar7 + -0x70);
        iVar7 = iVar7 + -0x70;
        param_2 = param_2 + -1;
      } while (param_2 != 0);
    }
    iVar7 = local_10 * 0x70 + param_4;
    uVar1 = local_14 - (local_14 >> 1);
    local_14 = uVar8 - (uVar8 >> 1);
    *(undefined4 *)(iVar7 + 0x60) = 0;
    *(undefined1 *)(iVar7 + 0x57) = 0;
    if (uVar1 < local_14) {
      local_14 = uVar1;
    }
    uVar1 = uVar1 - local_14;
    uVar2 = local_18 - (local_18 >> 1);
    if (uVar1 < uVar2) {
      uVar2 = uVar1;
    }
    uVar3 = uVar4 - (uVar4 >> 1);
    if (uVar1 - uVar2 < uVar3) {
      uVar3 = uVar1 - uVar2;
    }
    uVar1 = *(uint *)(iVar7 + 0xc);
    iVar5 = uVar4 - uVar3;
    iVar6 = local_18 - uVar2;
    *(uint *)(iVar7 + 0xc) = uVar1 & 0xff0fffff | uVar3 << 0x14;
    uVar4 = uVar1 & 0xff0f0fff | uVar3 << 0x14 | uVar2 << 0xc;
    *(uint *)(iVar7 + 0xc) = uVar4;
    *(uint *)(iVar7 + 0xc) = uVar4 & 0xfff0ffff | local_14 << 0x10;
    *(undefined1 *)(iVar7 + 0x55) = 1;
    *(undefined1 *)(iVar7 + 0x56) = 1;
    *(undefined1 *)(iVar7 + 100) = 1;
    *(undefined1 *)(iVar7 + 0x65) = 0;
    *(undefined4 *)(iVar7 + 0x68) = 0;
    *(undefined4 *)(iVar7 + 0x6c) = 0;
    local_18 = uVar8 - local_14;
    local_10 = iVar5;
    if (uVar3 != 0) {
      FUN_0048dbf0();
      local_20 = 3;
      local_24 = 0;
      local_1c = FUN_0048e050(3,param_4,local_8);
      iVar5 = local_10;
      local_1c = local_1c + local_10;
      FUN_0048f2a0(&local_24);
    }
    if (local_14 != 0) {
      FUN_0048dbf0();
      local_20 = 4;
      local_24 = 0;
      local_1c = FUN_0048e050(4,param_4,local_8);
      local_1c = local_1c + local_18;
      FUN_0048f2a0(&local_24);
    }
    if (uVar2 != 0) {
      FUN_0048dbf0();
      local_20 = 2;
      local_24 = 0;
      local_1c = FUN_0048e050(2,param_4,local_8);
      local_1c = local_1c + iVar6;
      FUN_0048f2a0(&local_24);
    }
    uVar4 = *(uint *)(local_c + 0xc) & 0xff0f0fff | iVar5 << 0x14 | iVar6 * 0x1000;
    *(uint *)(local_c + 0xc) = uVar4;
    *(uint *)(local_c + 0xc) = uVar4 & 0xfff0ffff | local_18 << 0x10;
    *param_6 = *param_6 + 1;
    return 1;
  }
  return 0;
}



// --- FUN_0049d290 @ 0049d290 (80 bytes) ---

void FUN_0049d290(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,int *param_7)

{
  if (*param_7 == 0) {
    *param_7 = 1;
    FUN_00491a00(param_1,param_2,param_3,param_4,param_5,param_6);
    return;
  }
  FUN_0049cad0(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}



// --- FUN_0049d2e0 @ 0049d2e0 (126 bytes) ---

uint FUN_0049d2e0(undefined4 param_1,uint param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,int *param_7)

{
  uint uVar1;
  
  if (*param_7 != 0) {
    if (*param_7 == 1) {
      *param_7 = 2;
      uVar1 = FUN_00491a00(param_1,param_2,param_3,param_4,param_5);
      return uVar1;
    }
    uVar1 = FUN_0049cad0(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    return uVar1;
  }
  *param_7 = 1;
  if (((param_2 & 1) != 0) &&
     (param_7 = (int *)(param_3 * 0x70 + 0x38 + param_4),
     *(char *)(param_3 * 0x70 + 0x49 + param_4) != '\0')) {
    *(undefined1 *)((int)param_7 + 0x11) = 0;
    return CONCAT31((int3)((uint)param_7 >> 8),1);
  }
  return (uint)param_7 & 0xffffff00;
}



// --- FUN_0049d360 @ 0049d360 (1365 bytes) ---

undefined4 __thiscall
FUN_0049d360(int *param_1,undefined4 param_2,int param_3,undefined4 *param_4,undefined4 param_5,
            undefined4 *param_6,undefined4 *param_7,undefined4 param_8,undefined4 *param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16,int *param_17,
            undefined4 param_18,int *param_19,int param_20,undefined4 *param_21)

{
  int *piVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  uint local_c;
  int local_8;
  
  local_8 = 0;
  iVar6 = param_20;
  if ((*(byte *)(param_3 + 4) & 0x80) != 0) {
    iVar5 = FUN_004bc3c0(0);
    iVar6 = param_20;
    local_c = *(uint *)(param_20 + iVar5 * 4);
    cVar4 = (**(code **)(*param_1 + 0xd0))(param_2,&local_c,*param_9);
    if (cVar4 == '\0') {
      return 0;
    }
    local_8 = local_8 + 1;
    *(uint *)(iVar6 + iVar5 * 4) = local_c;
  }
  uVar7 = *(uint *)(param_3 + 4);
  if ((uVar7 >> 9 & 1) != 0) {
    iVar5 = ((uVar7 >> 9 & 1) - 1) + (uVar7 >> 8 & 1) + (uVar7 >> 7 & 1);
    if (iVar5 == -1) {
      iVar5 = -1;
    }
    else {
      iVar5 = FUN_004bc3c0(iVar5);
    }
    cVar4 = (**(code **)(*param_1 + 0xd8))
                      (param_2,*(undefined4 *)(iVar6 + iVar5 * 4),uVar7 >> 5 & 3,param_5,*param_6,
                       *param_7);
    if (cVar4 == '\0') {
      return 0;
    }
    local_8 = local_8 + 1;
  }
  uVar7 = *(uint *)(param_3 + 4);
  piVar8 = param_17;
  if ((uVar7 & 0x400) != 0) {
    iVar5 = (uVar7 >> 9 & 1) + (uVar7 >> 8 & 1) + (uVar7 >> 7 & 1);
    if (iVar5 == -1) {
      iVar5 = -1;
    }
    else {
      iVar5 = FUN_004bc3c0(iVar5);
    }
    piVar8 = param_17;
    cVar4 = (**(code **)(*param_1 + 0xdc))
                      (param_2,*(undefined4 *)(iVar6 + iVar5 * 4),param_17,param_18);
    if (cVar4 == '\0') {
      return 0;
    }
    local_8 = local_8 + 1;
  }
  uVar7 = *(uint *)(param_3 + 4);
  param_9 = (undefined4 *)0x0;
  if (((uVar7 & 0x7000000) != 0) && ((uVar7 & 0x200) == 0)) {
    param_9 = (undefined4 *)0x1;
  }
  local_c = uVar7 >> 0x1b & 3;
  if (local_c != 0) {
    uVar9 = 0;
    uVar7 = 1;
    piVar8 = param_17;
    if (local_c != 0) {
      param_7 = (undefined4 *)(param_20 + ((int)param_9 + (int)param_21) * 4);
      do {
        param_6 = (undefined4 *)CONCAT31(param_6._1_3_,(*(uint *)(param_3 + 8) & uVar7 & 7) != 0);
        cVar4 = (**(code **)(*param_1 + 0xfc))
                          (param_2,*param_7,uVar9,
                           (byte)((byte)uVar7 & (byte)((uint)*(undefined4 *)(param_3 + 4) >> 0x1d))
                           != 0,param_6,*param_4,param_17,param_18);
        if (cVar4 == '\0') {
          return 0;
        }
        param_9 = (undefined4 *)((int)param_9 + 1);
        param_7 = param_7 + 1;
        uVar9 = uVar9 + 1;
        uVar7 = uVar7 * 2;
        piVar8 = param_17;
      } while (uVar9 < local_c);
    }
  }
  if ((*(uint *)(param_3 + 4) & 0x100) == 0) {
    if (*piVar8 == 0) {
      param_6 = (undefined4 *)FUN_00455150("(1.0f, 1.0f, 1.0f)");
      param_7 = (undefined4 *)FUN_00455150("float3");
      iVar6 = FUN_004bc0f0(&param_7,&param_6);
      puVar3 = param_7;
      *piVar8 = iVar6;
      if (param_7 != (undefined4 *)0x0) {
        uVar2 = *(undefined2 *)((int)param_7 + -2);
        piVar8 = param_7 + -2;
        LOCK();
        iVar6 = *piVar8;
        *piVar8 = *piVar8 + -1;
        UNLOCK();
        piVar8 = param_17;
        if (iVar6 == 2) {
          FUN_00401000();
          FUN_00455030(puVar3,uVar2);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
          piVar8 = param_17;
        }
      }
      puVar3 = param_6;
      if (param_6 != (undefined4 *)0x0) {
        uVar2 = *(undefined2 *)((int)param_6 + -2);
        piVar1 = param_6 + -2;
        LOCK();
        iVar6 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar6 == 2) {
          FUN_00401000();
          FUN_00455030(puVar3,uVar2);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
    }
  }
  else {
    uVar7 = *(uint *)(param_3 + 4) >> 7 & 1;
    param_7 = (undefined4 *)
              CONCAT31(param_7._1_3_,(*(uint *)(param_3 + 0x10) & 0x400000) == 0x400000);
    if (uVar7 == 0xffffffff) {
      iVar6 = -1;
    }
    else {
      iVar6 = FUN_004bc3c0(uVar7);
    }
    cVar4 = (**(code **)(*param_1 + 0xd4))
                      (param_2,*(undefined4 *)(param_20 + iVar6 * 4),piVar8,param_16,param_7);
    if (cVar4 == '\0') {
      return 0;
    }
    local_8 = local_8 + 1;
  }
  uVar7 = *(uint *)(param_3 + 4);
  if ((uVar7 & 0x800) != 0) {
    iVar6 = (uVar7 >> 10 & 1) + (uVar7 >> 9 & 1) + (uVar7 >> 8 & 1) + (uVar7 >> 7 & 1);
    if (iVar6 == -1) {
      iVar6 = -1;
    }
    else {
      iVar6 = FUN_004bc3c0(iVar6);
    }
    cVar4 = (**(code **)(*param_1 + 0xe0))
                      (param_2,*(undefined4 *)(param_20 + iVar6 * 4),piVar8,param_18);
    if (cVar4 == '\0') {
      return 0;
    }
    local_8 = local_8 + 1;
  }
  param_7 = (undefined4 *)(*(uint *)(param_3 + 4) >> 0x14 & 7);
  if ((param_7 != (undefined4 *)0x0) && (uVar7 = 0, param_7 != (undefined4 *)0x0)) {
    do {
      iVar6 = FUN_004905f0(uVar7 + 0xd,param_3);
      if (iVar6 == -1) {
        iVar6 = -1;
      }
      else {
        iVar6 = FUN_004bc3c0(iVar6);
      }
      cVar4 = (**(code **)(*param_1 + 0xf8))
                        (param_2,*(undefined4 *)(param_20 + iVar6 * 4),uVar7,piVar8,param_18);
      if (cVar4 == '\0') {
        return 0;
      }
      local_8 = local_8 + 1;
      uVar7 = uVar7 + 1;
    } while (uVar7 < param_7);
  }
  cVar4 = (**(code **)(*param_1 + 0xf0))
                    (param_2,param_3,&local_8,param_20,param_21,param_10,param_11,param_12,param_14,
                     param_15,piVar8,param_18);
  if (cVar4 == '\0') {
    return 0;
  }
  param_6 = (undefined4 *)(*(uint *)(param_3 + 8) >> 3 & 3);
  if (param_6 != (undefined4 *)0x0) {
    uVar9 = 0;
    uVar7 = 1;
    if (param_6 != (undefined4 *)0x0) {
      param_21 = (undefined4 *)(param_20 + ((int)param_9 + (int)param_21) * 4);
      do {
        param_9 = (undefined4 *)
                  CONCAT31(param_9._1_3_,(*(uint *)(param_3 + 8) >> 8 & uVar7 & 7) != 0);
        param_7 = (undefined4 *)
                  CONCAT31(param_7._1_3_,(*(uint *)(param_3 + 8) >> 5 & uVar7 & 7) != 0);
        cVar4 = (**(code **)(*param_1 + 0x100))
                          (param_2,*param_21,uVar9,param_7,param_9,*param_4,param_17,param_18);
        if (cVar4 == '\0') {
          return 0;
        }
        param_21 = param_21 + 1;
        uVar9 = uVar9 + 1;
        uVar7 = uVar7 * 2;
      } while (uVar9 < param_6);
    }
  }
  uVar7 = *(uint *)(param_3 + 4);
  if ((uVar7 & 0x2000) != 0) {
    iVar6 = (uVar7 >> 0xc & 1) + (uVar7 >> 0xb & 1) + (uVar7 >> 10 & 1) + (uVar7 >> 9 & 1) +
            (uVar7 >> 8 & 1) + (uVar7 >> 7 & 1);
    if (iVar6 == -1) {
      iVar6 = -1;
    }
    else {
      iVar6 = FUN_004bc3c0(iVar6);
    }
    cVar4 = (**(code **)(*param_1 + 0xe4))(param_2,*(undefined4 *)(param_20 + iVar6 * 4),param_13);
    if (cVar4 == '\0') {
      return 0;
    }
    local_8 = local_8 + 1;
  }
  *param_19 = local_8;
  return 1;
}



// --- FUN_0049d8c0 @ 0049d8c0 (544 bytes) ---

undefined4 __thiscall
FUN_0049d8c0(int *param_1,uint param_2,int param_3,int *param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            int *param_10,int param_11,int param_12)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  byte bVar5;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  undefined4 local_c;
  int local_8;
  
  uVar2 = param_2;
  local_10 = 0;
  local_8 = 0;
  local_18 = 0;
  uVar1 = *(uint *)(param_3 + 4);
  if ((uVar1 & 0x1000) != 0) {
    iVar4 = (uVar1 >> 0xb & 1) + (uVar1 >> 10 & 1) + (uVar1 >> 9 & 1) + (uVar1 >> 8 & 1) +
            (uVar1 >> 7 & 1);
    if (iVar4 == -1) {
      iVar4 = -1;
    }
    else {
      iVar4 = FUN_004bc3c0(iVar4);
    }
    cVar3 = (**(code **)(*param_1 + 0xe8))(uVar2,*(undefined4 *)(param_11 + iVar4 * 4),&local_18);
    if (cVar3 == '\0') {
      return 0;
    }
    local_8 = 1;
  }
  bVar5 = *(byte *)(param_3 + 7) & 7;
  if ((*(byte *)(param_3 + 7) & 7) == 0) goto LAB_0049da47;
  local_c = 0;
  if (*param_4 == 0) {
LAB_0049d997:
    param_2 = param_2 & 0xffffff;
  }
  else {
    local_14 = FUN_00455150("CalculateNormalFromColor");
    local_10 = 1;
    iVar4 = FUN_004c0a10(&local_14,0);
    param_2 = CONCAT13(1,(undefined3)param_2);
    if (iVar4 == 0) goto LAB_0049d997;
  }
  if ((local_10 & 1) != 0) {
    FUN_00401710();
  }
  if (param_2._3_1_ == '\0') {
    local_c = *(undefined4 *)(param_11 + param_12 * 4);
  }
  else {
    param_2 = 0;
    if (((bVar5 == 3) || (bVar5 == 5)) &&
       (cVar3 = (**(code **)(*param_1 + 0xa4))(uVar2,*param_4,0,param_5,&param_2), cVar3 == '\0')) {
      return 0;
    }
    cVar3 = (**(code **)(*param_1 + 0xbc))(uVar2,0,*param_4,param_2,8,bVar5,0,&local_c);
    if (cVar3 == '\0') {
      return 0;
    }
  }
  cVar3 = (**(code **)(*param_1 + 0xf4))(uVar2,bVar5,local_c,param_7,param_8,local_18,param_9);
  if (cVar3 == '\0') {
    return 0;
  }
LAB_0049da47:
  uVar1 = *(uint *)(param_3 + 4);
  if ((uVar1 & 0x4000) != 0) {
    iVar4 = (uVar1 >> 0xd & 1) + (uVar1 >> 0xc & 1) + (uVar1 >> 0xb & 1) + (uVar1 >> 10 & 1) +
            (uVar1 >> 9 & 1) + (uVar1 >> 8 & 1) + (uVar1 >> 7 & 1);
    if (iVar4 == -1) {
      iVar4 = -1;
    }
    else {
      iVar4 = FUN_004bc3c0(iVar4);
    }
    cVar3 = (**(code **)(*param_1 + 0xec))
                      (uVar2,*(undefined4 *)(param_11 + iVar4 * 4),param_7,param_8);
    if (cVar3 == '\0') {
      return 0;
    }
    local_8 = local_8 + 1;
  }
  *param_10 = *param_10 + local_8;
  return 1;
}



// --- FUN_0049db70 @ 0049db70 (76 bytes) ---

void __fastcall FUN_0049db70(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x3b8);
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
  FUN_0048fba0();
  return;
}



// --- FUN_0049dbc0 @ 0049dbc0 (89 bytes) ---

undefined4 * __thiscall
FUN_0049dbc0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  
  FUN_0048fa70(param_3,param_2,param_4,param_5,param_6,param_7);
  *param_1 = &PTR_FUN_00c4fd28;
  uVar1 = FUN_00455150("NiStandardMaterialDescriptor");
  param_1[0xee] = uVar1;
  *(undefined1 *)(param_1 + 0xef) = 0;
  *(undefined1 *)((int)param_1 + 0x3bd) = 0;
  *(undefined1 *)((int)param_1 + 0x3be) = 0;
  return param_1;
}



