// === GrandFantasia.exe FULL DECOMPILE batch_0078.c (funcs 3081..3120 / 52225) ===

// --- FUN_00487100 @ 00487100 (2033 bytes) ---

void __thiscall FUN_00487100(byte *param_1,uint param_2)

{
  ushort uVar1;
  byte bVar2;
  int iVar3;
  byte *local_8;
  
  local_8 = param_1;
  switch(*(undefined4 *)(param_1 + 4)) {
  case 0:
    local_8 = (byte *)FUN_0045f510("        m_uiType","AGD_NITYPE_INVALID");
    iVar3 = param_2;
    FUN_00418230(&local_8);
    break;
  case 1:
    local_8 = (byte *)FUN_0045f510("        m_uiType","AGD_NITYPE_FLOAT1");
    iVar3 = param_2;
    FUN_00418230(&local_8);
    break;
  case 2:
    local_8 = (byte *)FUN_0045f510("        m_uiType","AGD_NITYPE_FLOAT2");
    iVar3 = param_2;
    FUN_00418230(&local_8);
    break;
  case 3:
    local_8 = (byte *)FUN_0045f510("        m_uiType","AGD_NITYPE_FLOAT3");
    iVar3 = param_2;
    FUN_00418230(&local_8);
    break;
  case 4:
    local_8 = (byte *)FUN_0045f510("        m_uiType","AGD_NITYPE_FLOAT4");
    iVar3 = param_2;
    FUN_00418230(&local_8);
    break;
  case 5:
    local_8 = (byte *)FUN_0045f510("        m_uiType","AGD_NITYPE_LONG1");
    iVar3 = param_2;
    FUN_00418230(&local_8);
    break;
  case 6:
    local_8 = (byte *)FUN_0045f510("        m_uiType","AGD_NITYPE_LONG2");
    iVar3 = param_2;
    FUN_00418230(&local_8);
    break;
  case 7:
    local_8 = (byte *)FUN_0045f510("        m_uiType","AGD_NITYPE_LONG3");
    iVar3 = param_2;
    FUN_00418230(&local_8);
    break;
  case 8:
    local_8 = (byte *)FUN_0045f510("        m_uiType","AGD_NITYPE_LONG4");
    iVar3 = param_2;
    FUN_00418230(&local_8);
    break;
  case 9:
    local_8 = (byte *)FUN_0045f510("        m_uiType","AGD_NITYPE_ULONG1");
    iVar3 = param_2;
    FUN_00418230(&local_8);
    break;
  case 10:
    local_8 = (byte *)FUN_0045f510("        m_uiType","AGD_NITYPE_ULONG2");
    iVar3 = param_2;
    FUN_00418230(&local_8);
    break;
  case 0xb:
    local_8 = (byte *)FUN_0045f510("        m_uiType","AGD_NITYPE_ULONG3");
    iVar3 = param_2;
    FUN_00418230(&local_8);
    break;
  case 0xc:
    local_8 = (byte *)FUN_0045f510("        m_uiType","AGD_NITYPE_ULONG4");
    iVar3 = param_2;
    FUN_00418230(&local_8);
    break;
  case 0xd:
    local_8 = (byte *)FUN_0045f510("        m_uiType","AGD_NITYPE_SHORT1");
    iVar3 = param_2;
    FUN_00418230(&local_8);
    break;
  case 0xe:
    local_8 = (byte *)FUN_0045f510("        m_uiType","AGD_NITYPE_SHORT2");
    iVar3 = param_2;
    FUN_00418230(&local_8);
    break;
  case 0xf:
    local_8 = (byte *)FUN_0045f510("        m_uiType","AGD_NITYPE_SHORT3");
    iVar3 = param_2;
    FUN_00418230(&local_8);
    break;
  case 0x10:
    local_8 = (byte *)FUN_0045f510("        m_uiType","AGD_NITYPE_SHORT4");
    iVar3 = param_2;
    FUN_00418230(&local_8);
    break;
  case 0x11:
    local_8 = (byte *)FUN_0045f510("        m_uiType","AGD_NITYPE_USHORT1");
    iVar3 = param_2;
    FUN_00418230(&local_8);
    break;
  case 0x12:
    local_8 = (byte *)FUN_0045f510("        m_uiType","AGD_NITYPE_USHORT2");
    iVar3 = param_2;
    FUN_00418230(&local_8);
    break;
  case 0x13:
    local_8 = (byte *)FUN_0045f510("        m_uiType","AGD_NITYPE_USHORT3");
    iVar3 = param_2;
    FUN_00418230(&local_8);
    break;
  case 0x14:
    local_8 = (byte *)FUN_0045f510("        m_uiType","AGD_NITYPE_USHORT4");
    iVar3 = param_2;
    FUN_00418230(&local_8);
    break;
  case 0x15:
    local_8 = (byte *)FUN_0045f510("        m_uiType","AGD_NITYPE_BYTE1");
    iVar3 = param_2;
    FUN_00418230(&local_8);
    break;
  case 0x16:
    local_8 = (byte *)FUN_0045f510("        m_uiType","AGD_NITYPE_BYTE2");
    iVar3 = param_2;
    FUN_00418230(&local_8);
    break;
  case 0x17:
    local_8 = (byte *)FUN_0045f510("        m_uiType","AGD_NITYPE_BYTE3");
    iVar3 = param_2;
    FUN_00418230(&local_8);
    break;
  case 0x18:
    local_8 = (byte *)FUN_0045f510("        m_uiType","AGD_NITYPE_BYTE4");
    iVar3 = param_2;
    FUN_00418230(&local_8);
    break;
  case 0x19:
    local_8 = (byte *)FUN_0045f510("        m_uiType","AGD_NITYPE_UBYTE1");
    iVar3 = param_2;
    FUN_00418230(&local_8);
    break;
  case 0x1a:
    local_8 = (byte *)FUN_0045f510("        m_uiType","AGD_NITYPE_UBYTE2");
    iVar3 = param_2;
    FUN_00418230(&local_8);
    break;
  case 0x1b:
    local_8 = (byte *)FUN_0045f510("        m_uiType","AGD_NITYPE_UBYTE3");
    iVar3 = param_2;
    FUN_00418230(&local_8);
    break;
  case 0x1c:
    local_8 = (byte *)FUN_0045f510("        m_uiType","AGD_NITYPE_UBYTE4");
    iVar3 = param_2;
    FUN_00418230(&local_8);
    break;
  case 0x1d:
    local_8 = (byte *)FUN_0045f510("        m_uiType","AGD_NITYPE_BLEND1");
    iVar3 = param_2;
    FUN_00418230(&local_8);
    break;
  case 0x1e:
    local_8 = (byte *)FUN_0045f510("        m_uiType","AGD_NITYPE_BLEND2");
    iVar3 = param_2;
    FUN_00418230(&local_8);
    break;
  case 0x1f:
    local_8 = (byte *)FUN_0045f510("        m_uiType","AGD_NITYPE_BLEND3");
    iVar3 = param_2;
    FUN_00418230(&local_8);
    break;
  case 0x20:
    local_8 = (byte *)FUN_0045f510("        m_uiType","AGD_NITYPE_BLEND4");
    iVar3 = param_2;
    FUN_00418230(&local_8);
    break;
  case 0x21:
    local_8 = (byte *)FUN_0045f510("        m_uiType","AGD_NITYPE_COUNT");
    iVar3 = param_2;
    FUN_00418230(&local_8);
    break;
  default:
    local_8 = (byte *)FUN_0045f510("        m_uiType","UNKNOWN!!!");
    iVar3 = param_2;
    uVar1 = *(ushort *)(param_2 + 10);
    if (*(ushort *)(param_2 + 8) <= uVar1) {
      FUN_0045f970((uint)*(ushort *)(param_2 + 0xe) + (uint)uVar1);
    }
    FUN_00865de0(uVar1,&local_8);
  }
  param_2 = FUN_0045f420("        m_uiUnitSize",*(undefined4 *)(param_1 + 8));
  uVar1 = *(ushort *)(iVar3 + 10);
  if (*(ushort *)(iVar3 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar3 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f420("        m_uiTotalSize",*(undefined4 *)(param_1 + 0xc));
  uVar1 = *(ushort *)(iVar3 + 10);
  if (*(ushort *)(iVar3 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar3 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f420("        m_uiStride",*(undefined4 *)(param_1 + 0x10));
  uVar1 = *(ushort *)(iVar3 + 10);
  if (*(ushort *)(iVar3 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar3 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f420("        m_uiBlockIndex",*(undefined4 *)(param_1 + 0x14));
  uVar1 = *(ushort *)(iVar3 + 10);
  if (*(ushort *)(iVar3 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar3 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f420("        m_uiBlockOffset",*(undefined4 *)(param_1 + 0x18));
  uVar1 = *(ushort *)(iVar3 + 10);
  if (*(ushort *)(iVar3 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar3 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = CONCAT31(param_2._1_3_,*param_1) & 0xffffff01;
  param_2 = FUN_0045f280("        Keep",param_2);
  uVar1 = *(ushort *)(iVar3 + 10);
  if (*(ushort *)(iVar3 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar3 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  bVar2 = *param_1 & 6;
  if (bVar2 == 2) {
    param_2 = FUN_0045f510("        Consistency","MUTABLE");
    uVar1 = *(ushort *)(iVar3 + 10);
    if (*(ushort *)(iVar3 + 8) <= uVar1) {
      FUN_0045f970((uint)*(ushort *)(iVar3 + 0xe) + (uint)uVar1);
    }
    FUN_00865de0(uVar1,&param_2);
    return;
  }
  if ((bVar2 != 3) && (bVar2 == 4)) {
    param_2 = FUN_0045f510("        Consistency","VOLATILE");
    FUN_00418230(&param_2);
    return;
  }
  param_2 = FUN_0045f510("        Consistency","STATIC");
  uVar1 = *(ushort *)(iVar3 + 10);
  if (*(ushort *)(iVar3 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar3 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_00487980 @ 00487980 (144 bytes) ---

void __thiscall FUN_00487980(undefined4 *param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 *local_8;
  
  local_8 = param_1;
  local_8 = (undefined4 *)FUN_0045f420("        m_uiDataBlockSize",*param_1);
  iVar2 = param_2;
  uVar1 = *(ushort *)(param_2 + 10);
  if (*(ushort *)(param_2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(param_2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&local_8);
  param_2 = FUN_0045f4c0("        m_pucDataBlock",param_1[1]);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_00487a30 @ 00487a30 (628 bytes) ---

void __thiscall FUN_00487a30(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_c;
  uint local_8;
  
  iVar2 = param_2;
  FUN_0045a280(param_2);
  param_2 = FUN_0045f240(DAT_00d70064);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f380("m_usVertexCount",*(undefined2 *)(param_1 + 0xc));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f420("m_uiDataStreamCount",*(undefined4 *)(param_1 + 0x10));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  uVar3 = 0;
  if (*(int *)(param_1 + 0x10) != 0) {
    param_2 = 0;
    do {
      local_c = FUN_0045f420("    DataStream Index",uVar3);
      uVar1 = *(ushort *)(iVar2 + 10);
      local_8 = (uint)uVar1;
      if (*(ushort *)(iVar2 + 8) <= uVar1) {
        FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
      }
      FUN_00865de0(local_8 & 0xffff,&local_c);
      FUN_00487100(iVar2);
      param_2 = param_2 + 0x1c;
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0x10));
  }
  param_2 = FUN_0045f420("m_aDataBlocks.GetSize()",*(undefined2 *)(param_1 + 0x22));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = 0;
  if (*(short *)(param_1 + 0x22) != 0) {
    do {
      local_c = FUN_0045f420("    DataBlock Index",param_2);
      uVar1 = *(ushort *)(iVar2 + 10);
      if (*(ushort *)(iVar2 + 8) <= uVar1) {
        FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
      }
      FUN_00865de0(uVar1,&local_c);
      if (*(int *)(*(int *)(param_1 + 0x1c) + param_2 * 4) == 0) {
        local_c = FUN_0045f3d0("        m_uiDataBlockSize",0);
        uVar1 = *(ushort *)(iVar2 + 10);
        if (*(ushort *)(iVar2 + 8) <= uVar1) {
          FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
        }
        FUN_00865de0(uVar1,&local_c);
        local_c = FUN_0045f510("        m_pucDataBlock",&DAT_00c494bc);
        uVar1 = *(ushort *)(iVar2 + 10);
        if (*(ushort *)(iVar2 + 8) <= uVar1) {
          FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
        }
        FUN_00865de0(uVar1,&local_c);
      }
      else {
        FUN_00487980(iVar2);
      }
      param_2 = param_2 + 1;
    } while (param_2 < *(ushort *)(param_1 + 0x22));
  }
  return;
}



// --- FUN_00487cb0 @ 00487cb0 (32 bytes) ---

undefined4 * __fastcall FUN_00487cb0(undefined4 *param_1)

{
  FUN_00459f40();
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  *param_1 = &PTR_FUN_00c4e310;
  return param_1;
}



// --- FUN_00487cd0 @ 00487cd0 (70 bytes) ---

undefined4 __thiscall FUN_00487cd0(int *param_1,uint param_2,uint param_3)

{
  int iVar1;
  
  if ((param_2 < (uint)param_1[2]) && (param_3 < (uint)param_1[3])) {
    iVar1 = *(int *)(param_3 * 0x10 + 4 + param_1[4]) + param_2 * 0x18;
    *(undefined4 *)(iVar1 + 4) = 0xffffffff;
    *(undefined4 *)(iVar1 + 8) = 0x11;
    (**(code **)(*param_1 + 0x54))();
    return 1;
  }
  return 0;
}



// --- FUN_00487d40 @ 00487d40 (190 bytes) ---

uint __thiscall
FUN_00487d40(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  uint in_EAX;
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  switch(param_3) {
  case 0:
    iVar1 = 0;
    break;
  case 1:
    iVar1 = 1;
    break;
  case 2:
    iVar1 = 2;
    break;
  case 3:
    iVar1 = 3;
    break;
  case 4:
    iVar1 = 10;
    break;
  case 5:
    iVar1 = 5;
    break;
  case 6:
    iVar1 = 5;
    uVar3 = 1;
    break;
  case 7:
    iVar1 = 5;
    uVar3 = 2;
    break;
  case 8:
    iVar1 = 5;
    uVar3 = 3;
    break;
  case 9:
    iVar1 = 5;
    uVar3 = 4;
    break;
  case 10:
    iVar1 = 5;
    uVar3 = 5;
    break;
  case 0xb:
    iVar1 = 5;
    uVar3 = 6;
    break;
  case 0xc:
    iVar1 = 5;
    uVar3 = 7;
    break;
  case 0xd:
    iVar1 = 6;
    break;
  case 0xe:
    iVar1 = 7;
    break;
  default:
    return in_EAX & 0xffffff00;
  }
  uVar2 = (**(code **)(*param_1 + 0x4c))
                    (param_5,param_2,param_3,param_4,&DAT_00d7006c + iVar1,uVar3,0);
  return uVar2;
}



// --- FUN_00487e40 @ 00487e40 (66 bytes) ---

undefined4 __thiscall FUN_00487e40(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = (**(code **)(**(int **)(param_1 + 0xb8) + 0x4c))(param_2);
  if (cVar1 != '\0') {
    return 1;
  }
  if (*(int *)(param_1 + 0xbc) != 0) {
    uVar2 = FUN_00466e50(param_2);
    return uVar2;
  }
  return 0;
}



// --- FUN_00487ed0 @ 00487ed0 (46 bytes) ---

undefined4 * __fastcall FUN_00487ed0(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0xffffffff;
  param_1[2] = 0x11;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  FUN_00413100(&DAT_00d7006c);
  return param_1;
}



// --- FUN_00487f00 @ 00487f00 (1230 bytes) ---

int * FUN_00487f00(void)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  int *piVar4;
  int local_8;
  
  iVar3 = FUN_00455150("POSITION");
  local_8 = iVar3;
  FUN_00413100(&local_8);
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
      DAT_00d5a270 = (int *)0x0;
      UNLOCK();
    }
  }
  iVar3 = FUN_00455150("BLENDWEIGHT");
  local_8 = iVar3;
  FUN_00413100(&local_8);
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
      DAT_00d5a270 = (int *)0x0;
      UNLOCK();
    }
  }
  iVar3 = FUN_00455150("BLENDINDICES");
  local_8 = iVar3;
  FUN_00413100(&local_8);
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
      DAT_00d5a270 = (int *)0x0;
      UNLOCK();
    }
  }
  iVar3 = FUN_00455150("NORMAL");
  local_8 = iVar3;
  FUN_00413100(&local_8);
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
      DAT_00d5a270 = (int *)0x0;
      UNLOCK();
    }
  }
  iVar3 = FUN_00455150("PSIZE");
  local_8 = iVar3;
  FUN_00413100(&local_8);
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
      DAT_00d5a270 = (int *)0x0;
      UNLOCK();
    }
  }
  iVar3 = FUN_00455150("TEXCOORD");
  local_8 = iVar3;
  FUN_00413100(&local_8);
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
      DAT_00d5a270 = (int *)0x0;
      UNLOCK();
    }
  }
  iVar3 = FUN_00455150("TANGENT");
  local_8 = iVar3;
  FUN_00413100(&local_8);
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
      DAT_00d5a270 = (int *)0x0;
      UNLOCK();
    }
  }
  iVar3 = FUN_00455150("BINORMAL");
  local_8 = iVar3;
  FUN_00413100(&local_8);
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
      DAT_00d5a270 = (int *)0x0;
      UNLOCK();
    }
  }
  iVar3 = FUN_00455150("TESSFACTOR");
  local_8 = iVar3;
  FUN_00413100(&local_8);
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
      DAT_00d5a270 = (int *)0x0;
      UNLOCK();
    }
  }
  iVar3 = FUN_00455150("POSITIONT");
  local_8 = iVar3;
  FUN_00413100(&local_8);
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
      DAT_00d5a270 = (int *)0x0;
      UNLOCK();
    }
  }
  iVar3 = FUN_00455150("COLOR");
  local_8 = iVar3;
  FUN_00413100(&local_8);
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
      DAT_00d5a270 = (int *)0x0;
      UNLOCK();
    }
  }
  iVar3 = FUN_00455150(&DAT_00c4e378);
  local_8 = iVar3;
  FUN_00413100(&local_8);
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
      DAT_00d5a270 = (int *)0x0;
      UNLOCK();
    }
  }
  iVar3 = FUN_00455150("DEPTH");
  local_8 = iVar3;
  FUN_00413100(&local_8);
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
      DAT_00d5a270 = (int *)0x0;
      UNLOCK();
    }
  }
  iVar3 = FUN_00455150("SAMPLE");
  local_8 = iVar3;
  piVar4 = (int *)FUN_00413100(&local_8);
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
      piVar4 = DAT_00d5a270;
      LOCK();
      DAT_00d5a270 = (int *)0x0;
      UNLOCK();
    }
  }
  return piVar4;
}



// --- FUN_004883d0 @ 004883d0 (136 bytes) ---

void FUN_004883d0(void)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  DWORD DVar5;
  undefined4 uVar6;
  DWORD DVar7;
  DWORD DVar8;
  uint local_8;
  
  local_8 = 0;
  do {
    iVar4 = *(int *)((int)&DAT_00d7006c + local_8);
    if (iVar4 != 0) {
      uVar6 = FUN_00455150(0);
      *(undefined4 *)((int)&DAT_00d7006c + local_8) = uVar6;
      if (iVar4 != 0) {
        uVar3 = *(undefined2 *)(iVar4 + -2);
        piVar1 = (int *)(iVar4 + -8);
        LOCK();
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 == 2) {
          DVar7 = GetCurrentThreadId();
          do {
            DVar8 = 0;
            LOCK();
            DVar5 = DVar7;
            if (DAT_00d5a270 != 0) {
              DVar8 = DAT_00d5a270;
              DVar5 = DAT_00d5a270;
            }
            DAT_00d5a270 = DVar5;
            UNLOCK();
          } while (DVar8 != 0);
          FUN_00455030(iVar4,uVar3);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
    }
    local_8 = local_8 + 4;
  } while (local_8 < 0x38);
  return;
}



// --- FUN_00488460 @ 00488460 (171 bytes) ---

undefined4 __thiscall
FUN_00488460(int *param_1,uint param_2,uint param_3,int param_4,int param_5,int *param_6,int param_7
            ,int param_8)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if ((param_3 < (uint)param_1[2]) && (param_2 < (uint)param_1[3])) {
    piVar2 = (int *)(param_2 * 0x10 + param_1[4]);
    iVar1 = piVar2[1] + param_3 * 0x18;
    if (((*(int *)(iVar1 + 4) != param_4) ||
        (((*(int *)(iVar1 + 8) != param_5 || (*(int *)(iVar1 + 0xc) != *param_6)) ||
         (*(int *)(iVar1 + 0x10) != param_7)))) || (*(int *)(iVar1 + 0x14) != param_8)) {
      *(int *)(iVar1 + 4) = param_4;
      *(int *)(iVar1 + 8) = param_5;
      FUN_00413100(param_6);
      *(int *)(iVar1 + 0x10) = param_7;
      *(int *)(iVar1 + 0x14) = param_8;
      iVar3 = *piVar2;
      if (*piVar2 < (int)(param_3 + 1)) {
        iVar3 = param_3 + 1;
      }
      *piVar2 = iVar3;
      if (param_4 == 1) {
        *(undefined4 *)(iVar1 + 8) = 2;
      }
      (**(code **)(*param_1 + 0x54))();
    }
    return 1;
  }
  return 0;
}



// --- FUN_00488510 @ 00488510 (204 bytes) ---

undefined4 FUN_00488510(int param_1,undefined4 *param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  iVar2 = param_2[4];
  puVar3 = param_2;
  do {
    if (iVar2 == -1) {
      return 1;
    }
    uVar1 = *param_3;
    if (uVar1 == 0x10) {
      return 0;
    }
    param_2 = (undefined4 *)0x0;
    if (uVar1 != 0) {
      piVar4 = (int *)(param_1 + 0x10);
      do {
        if ((piVar4[-1] == puVar3[3]) && (*piVar4 == puVar3[4])) goto LAB_004885bd;
        param_2 = (undefined4 *)((int)param_2 + 1);
        piVar4 = piVar4 + 6;
      } while (param_2 < uVar1);
    }
    *(undefined4 *)(param_1 + uVar1 * 0x18) = *puVar3;
    *(undefined4 *)(param_1 + 4 + *param_3 * 0x18) = puVar3[1];
    *(undefined4 *)(param_1 + 8 + *param_3 * 0x18) = puVar3[2];
    FUN_00413100(puVar3 + 3);
    *(undefined4 *)(param_1 + 0x10 + *param_3 * 0x18) = puVar3[4];
    *(undefined4 *)(param_1 + 0x14 + *param_3 * 0x18) = puVar3[5];
    *param_3 = *param_3 + 1;
LAB_004885bd:
    iVar2 = puVar3[10];
    puVar3 = puVar3 + 6;
  } while( true );
}



// --- FUN_004885e0 @ 004885e0 (706 bytes) ---

void FUN_004885e0(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  char cVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  
  puVar3 = param_1;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 2;
  FUN_00413100(&DAT_00d7006c);
  param_1[4] = 0;
  param_1[5] = 0;
  iVar7 = 1;
  if (*(int *)(param_2 + 0xbc) != 0) {
    iVar1 = *(int *)(*(int *)(param_2 + 0xbc) + 0xc);
    iVar7 = 1;
    if (iVar1 != 0) {
      iVar2 = *(int *)(iVar1 + 0xc);
      param_1[7] = 1;
      iVar7 = 2;
      param_1[6] = 0;
      param_1[8] = 2;
      FUN_00413100(&DAT_00d70070);
      param_1[10] = 0;
      param_1[0xb] = 0;
      if (((*(int *)(iVar1 + 8) != 0) && (iVar2 != 0)) && (*(int *)(iVar2 + 0x10) != 0)) {
        param_1[0xc] = 0;
        param_1[0xd] = 2;
        param_1[0xe] = 5;
        FUN_00413100(&DAT_00d70074);
        param_1[0x10] = 0;
        param_1[0x11] = 0;
        iVar7 = 3;
      }
    }
  }
  cVar4 = (**(code **)(**(int **)(param_2 + 0xb8) + 0x4c))(3);
  if (cVar4 == '\0') {
    if (*(int *)(param_2 + 0xbc) != 0) {
      cVar4 = FUN_00466e50(3);
      if (cVar4 != '\0') goto LAB_004886b1;
    }
  }
  else {
LAB_004886b1:
    puVar6 = param_1 + iVar7 * 6;
    *puVar6 = 0;
    puVar6[1] = 3;
    puVar6[2] = 2;
    FUN_00413100(&DAT_00d70078);
    puVar6[4] = 0;
    puVar6[5] = 0;
    iVar7 = iVar7 + 1;
  }
  cVar4 = (**(code **)(**(int **)(param_2 + 0xb8) + 0x4c))(4);
  if (cVar4 == '\0') {
    if (*(int *)(param_2 + 0xbc) != 0) {
      cVar4 = FUN_00466e50(4);
      if (cVar4 != '\0') goto LAB_00488713;
    }
  }
  else {
LAB_00488713:
    param_1 = param_1 + iVar7 * 6;
    *param_1 = 0;
    param_1[1] = 4;
    param_1[2] = 4;
    FUN_00413100(&DAT_00d70094);
    param_1[4] = 0;
    param_1[5] = 0;
    iVar7 = iVar7 + 1;
  }
  param_1 = (undefined4 *)0x5;
  puVar6 = puVar3 + iVar7 * 6 + 2;
  do {
    cVar4 = (**(code **)(**(int **)(param_2 + 0xb8) + 0x4c))(param_1);
    if (cVar4 == '\0') {
      if (*(int *)(param_2 + 0xbc) != 0) {
        cVar4 = FUN_00466e50(param_1);
        if (cVar4 != '\0') goto LAB_00488782;
      }
    }
    else {
LAB_00488782:
      puVar6[-2] = 0;
      puVar6[-1] = param_1;
      *puVar6 = 1;
      FUN_00413100(&DAT_00d70080);
      puVar6[2] = (int)param_1 + -5;
      puVar6[3] = 0;
      iVar7 = iVar7 + 1;
      puVar6 = puVar6 + 6;
    }
    uVar5 = (int)param_1 - 4;
    param_1 = (undefined4 *)((int)param_1 + 1);
  } while (uVar5 < 8);
  if ((*(ushort *)((int)*(int **)(param_2 + 0xb8) + 0x36) & 0xf000) == 0) goto LAB_00488890;
  cVar4 = (**(code **)(**(int **)(param_2 + 0xb8) + 0x4c))(0xe);
  if (cVar4 == '\0') {
    if (*(int *)(param_2 + 0xbc) == 0) goto LAB_00488890;
    cVar4 = FUN_00466e50(0xe);
    if (cVar4 == '\0') goto LAB_00488890;
  }
  cVar4 = (**(code **)(**(int **)(param_2 + 0xb8) + 0x4c))(0xd);
  if (cVar4 == '\0') {
    if (*(int *)(param_2 + 0xbc) == 0) goto LAB_00488890;
    cVar4 = FUN_00466e50(0xd);
    if (cVar4 == '\0') goto LAB_00488890;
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
LAB_00488890:
  puVar3[iVar7 * 6 + 4] = 0xffffffff;
  return;
}



// --- FUN_004888b0 @ 004888b0 (262 bytes) ---

int __thiscall FUN_004888b0(int param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  DWORD DVar5;
  DWORD DVar6;
  DWORD DVar7;
  int iVar8;
  int iVar9;
  
  if ((param_2 & 2) == 0) {
    iVar8 = *(int *)(param_1 + 0xc);
    if (iVar8 != 0) {
      uVar3 = *(undefined2 *)(iVar8 + -2);
      piVar1 = (int *)(iVar8 + -8);
      LOCK();
      iVar9 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar9 == 2) {
        FUN_00401000();
        FUN_00455030(iVar8,uVar3);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    if ((param_2 & 1) != 0) {
      FUN_004d9690(param_1,0x18);
    }
    return param_1;
  }
  iVar8 = *(int *)(param_1 + -4) + -1;
  if (-1 < iVar8) {
    iVar9 = param_1 + *(int *)(param_1 + -4) * 0x18 + 0xc;
    do {
      iVar4 = *(int *)(iVar9 + -0x18);
      iVar9 = iVar9 + -0x18;
      if (iVar4 != 0) {
        uVar3 = *(undefined2 *)(iVar4 + -2);
        piVar1 = (int *)(iVar4 + -8);
        LOCK();
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 == 2) {
          DVar6 = GetCurrentThreadId();
          do {
            DVar7 = 0;
            LOCK();
            DVar5 = DVar6;
            if (DAT_00d5a270 != 0) {
              DVar7 = DAT_00d5a270;
              DVar5 = DAT_00d5a270;
            }
            DAT_00d5a270 = DVar5;
            UNLOCK();
          } while (DVar7 != 0);
          FUN_00455030(iVar4,uVar3);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      iVar8 = iVar8 + -1;
    } while (-1 < iVar8);
  }
  if ((param_2 & 1) != 0) {
    FUN_004d96c0(param_1 + -4,0x18);
  }
  return param_1 + -4;
}



// --- FUN_004889c0 @ 004889c0 (1914 bytes) ---

undefined4 FUN_004889c0(int param_1)

{
  int *piVar1;
  int ***pppiVar2;
  int *****pppppiVar3;
  int ****ppppiVar4;
  int **ppiVar5;
  undefined2 uVar6;
  int *****pppppiVar7;
  DWORD DVar8;
  byte bVar9;
  DWORD DVar10;
  int ***pppiVar11;
  int iVar12;
  uint uVar13;
  undefined4 uVar14;
  uint *puVar15;
  int *piVar16;
  DWORD DVar17;
  int ****ppppiVar18;
  uint uVar19;
  int iVar20;
  undefined4 *puVar21;
  uint local_324 [3];
  int local_318 [2];
  undefined4 local_310 [91];
  undefined1 local_1a4 [12];
  int ***local_198;
  int local_194;
  int *****local_24;
  int **local_20;
  int local_1c;
  int *****local_18;
  uint local_14;
  uint local_10;
  int ***local_c;
  char local_6;
  byte local_5;
  
  if (param_1 == 0) {
    return 0;
  }
  local_c = (int ***)0xf;
  piVar16 = local_318;
  do {
    pppiVar11 = DAT_00d7006c;
    piVar16[-3] = 0;
    piVar16[-2] = -1;
    piVar16[-1] = 0x11;
    *piVar16 = 0;
    piVar16[1] = 0;
    piVar16[2] = 0;
    if ((int ***)*piVar16 != DAT_00d7006c) {
      local_20 = (int **)DAT_00d7006c;
      if (DAT_00d7006c != (int ***)0x0) {
        LOCK();
        DAT_00d7006c[-2] = (int **)((int)DAT_00d7006c[-2] + 1);
        UNLOCK();
      }
      iVar12 = *piVar16;
      if (iVar12 != 0) {
        uVar6 = *(undefined2 *)(iVar12 + -2);
        piVar1 = (int *)(iVar12 + -8);
        LOCK();
        iVar20 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar20 == 2) {
          local_10 = GetCurrentThreadId();
          do {
            DVar10 = 0;
            LOCK();
            DVar17 = local_10;
            if (DAT_00d5a270 != 0) {
              DVar10 = DAT_00d5a270;
              DVar17 = DAT_00d5a270;
            }
            DAT_00d5a270 = DVar17;
            UNLOCK();
          } while (DVar10 != 0);
          FUN_00455030(iVar12,uVar6);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      *piVar16 = (int)local_20;
    }
    piVar16 = piVar16 + 6;
    local_c = (int ***)((int)local_c + -1);
  } while (-1 < (int)local_c);
  local_c = (int ***)0xf;
  ppppiVar18 = &local_198;
  pppiVar11 = DAT_00d7006c;
  do {
    ppppiVar18[-3] = (int ***)0x0;
    ppppiVar18[-2] = (int ***)0xffffffff;
    ppppiVar18[-1] = (int ***)0x11;
    *ppppiVar18 = (int ***)0x0;
    ppppiVar18[1] = (int ***)0x0;
    ppppiVar18[2] = (int ***)0x0;
    if (*ppppiVar18 != pppiVar11) {
      local_20 = (int **)pppiVar11;
      if (pppiVar11 != (int ***)0x0) {
        LOCK();
        pppiVar11[-2] = (int **)((int)pppiVar11[-2] + 1);
        UNLOCK();
      }
      pppiVar11 = *ppppiVar18;
      if (pppiVar11 != (int ***)0x0) {
        uVar6 = *(undefined2 *)((int)pppiVar11 + -2);
        pppiVar2 = pppiVar11 + -2;
        LOCK();
        ppiVar5 = *pppiVar2;
        *pppiVar2 = (int **)((int)*pppiVar2 + -1);
        UNLOCK();
        if (ppiVar5 == (int **)0x2) {
          local_10 = GetCurrentThreadId();
          do {
            DVar10 = 0;
            LOCK();
            DVar17 = local_10;
            if (DAT_00d5a270 != 0) {
              DVar10 = DAT_00d5a270;
              DVar17 = DAT_00d5a270;
            }
            DAT_00d5a270 = DVar17;
            UNLOCK();
          } while (DVar10 != 0);
          FUN_00455030(pppiVar11,uVar6);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      *ppppiVar18 = (int ***)local_20;
      pppiVar11 = DAT_00d7006c;
    }
    ppppiVar18 = ppppiVar18 + 6;
    local_c = (int ***)((int)local_c + -1);
  } while (-1 < (int)local_c);
  local_194 = -1;
  local_1c = 0;
  local_5 = 0;
  local_6 = '\0';
  if (*(uint *)(param_1 + 0xcc) < *(uint *)(param_1 + 200)) {
    local_20 = (int **)(*(uint *)(param_1 + 0xcc) * 0x10 + *(int *)(param_1 + 0xc0));
    if (local_20 != (int **)0x0) {
      iVar12 = **(int **)((int)local_20 + 4);
      uVar14 = FUN_004c3dc0(local_1a4);
      local_5 = (**(code **)(iVar12 + 0x14))(param_1,uVar14);
      if (local_5 == 0) {
        if (local_194 == -2) {
          local_6 = '\x01';
        }
      }
      else {
        FUN_00488510(local_324,local_1a4,&local_1c);
      }
    }
  }
  else {
    local_20 = (int **)0x0;
  }
  local_18 = DAT_00d6fcd8;
  if (DAT_00d6fcd8 == (int *****)0x0) {
    FUN_0040adc0(local_1a4,0x18,0x10,&LAB_00487e90);
    FUN_0040adc0(local_324,0x18,0x10,&LAB_00487e90);
    return 0;
  }
  local_c = (int ***)DAT_00d6fcd8[6];
  local_14 = 0;
  local_24 = (int *****)FUN_00464330();
  local_10 = 0;
  if (local_24 != (int *****)0x0) {
    do {
      iVar12 = FUN_00464340(local_10);
      if ((iVar12 != 0) && ((int **)iVar12 != local_20)) {
        if (*(int *****)(iVar12 + 4) == (int ****)local_c) {
          local_14 = iVar12;
        }
        else {
          pppiVar11 = **(int *****)(iVar12 + 4);
          uVar14 = FUN_004c3dc0(local_1a4);
          bVar9 = (*(code *)pppiVar11[5])(param_1,uVar14);
          local_5 = local_5 | bVar9;
          if (bVar9 == 0) {
            if (local_194 == -2) {
              local_6 = '\x01';
            }
          }
          else {
            FUN_00488510(local_324,local_1a4,&local_1c);
          }
        }
      }
      local_10 = local_10 + 1;
    } while (local_10 < local_24);
  }
  if (local_1c == 0) {
    FUN_00465470(local_c,0xffffffff);
    uVar13 = FUN_00464330();
    uVar19 = 0;
    if (uVar13 != 0) {
      do {
        iVar12 = FUN_00464340(uVar19);
        if ((iVar12 != 0) && (*(int *****)(iVar12 + 4) == (int ****)local_c)) {
          local_14 = iVar12;
          break;
        }
        uVar19 = uVar19 + 1;
      } while (uVar19 < uVar13);
    }
  }
  if (local_14 == 0) {
LAB_00488d41:
    if (local_6 == '\0') {
      if (local_5 == 0) {
        param_1 = 0xf;
        local_24 = (int *****)&local_18;
        do {
          pppppiVar7 = ((int ******)local_24)[-6];
          local_24 = (int *****)((int ******)local_24 + -6);
          if (pppppiVar7 != (int *****)0x0) {
            uVar6 = *(undefined2 *)((int)pppppiVar7 + -2);
            pppppiVar3 = pppppiVar7 + -2;
            LOCK();
            ppppiVar18 = *pppppiVar3;
            *pppppiVar3 = (int ****)((int)*pppppiVar3 + -1);
            UNLOCK();
            if (ppppiVar18 == (int ****)0x2) {
              DVar10 = GetCurrentThreadId();
              do {
                DVar17 = 0;
                LOCK();
                DVar8 = DVar10;
                if (DAT_00d5a270 != 0) {
                  DVar17 = DAT_00d5a270;
                  DVar8 = DAT_00d5a270;
                }
                DAT_00d5a270 = DVar8;
                UNLOCK();
              } while (DVar17 != 0);
              FUN_00455030(pppppiVar7,uVar6);
              LOCK();
              DAT_00d5a270 = 0;
              UNLOCK();
            }
          }
          param_1 = param_1 + -1;
        } while (-1 < param_1);
        param_1 = 0xf;
        local_24 = (int *****)&local_198;
        do {
          pppiVar11 = ((int ****)local_24)[-6];
          local_24 = (int *****)((int ****)local_24 + -6);
          if (pppiVar11 != (int ***)0x0) {
            uVar6 = *(undefined2 *)((int)pppiVar11 + -2);
            pppiVar2 = pppiVar11 + -2;
            LOCK();
            ppiVar5 = *pppiVar2;
            *pppiVar2 = (int **)((int)*pppiVar2 + -1);
            UNLOCK();
            if (ppiVar5 == (int **)0x2) {
              DVar10 = GetCurrentThreadId();
              do {
                DVar17 = 0;
                LOCK();
                DVar8 = DVar10;
                if (DAT_00d5a270 != 0) {
                  DVar17 = DAT_00d5a270;
                  DVar8 = DAT_00d5a270;
                }
                DAT_00d5a270 = DVar8;
                UNLOCK();
              } while (DVar17 != 0);
              FUN_00455030(pppiVar11,uVar6);
              LOCK();
              DAT_00d5a270 = 0;
              UNLOCK();
            }
          }
          param_1 = param_1 + -1;
        } while (-1 < param_1);
        return 0;
      }
      goto LAB_00488d72;
    }
  }
  else {
    iVar12 = **(int **)(local_14 + 4);
    uVar14 = FUN_004c3dc0(local_1a4);
    bVar9 = (**(code **)(iVar12 + 0x14))(param_1,uVar14);
    local_5 = local_5 | bVar9;
    if (bVar9 != 0) {
      FUN_00488510(local_324,local_1a4,&local_1c);
      goto LAB_00488d41;
    }
    if (local_194 != -2) goto LAB_00488d41;
  }
  FUN_004885e0(local_1a4,param_1);
  FUN_00488510(local_324,local_1a4,&local_1c);
LAB_00488d72:
  uVar13 = 0;
  uVar19 = 0;
  local_c = (int ***)0x0;
  local_10 = 0;
  if (local_1c != 0) {
    puVar15 = local_324;
    iVar12 = local_1c;
    do {
      if ((int)uVar13 <= (int)(*puVar15 + 1)) {
        uVar13 = *puVar15 + 1;
      }
      puVar15 = puVar15 + 6;
      iVar12 = iVar12 + -1;
    } while (iVar12 != 0);
    local_c = (int ***)uVar13;
  }
  pppiVar11 = local_c;
  uVar13 = 0;
  if (local_c != (int ***)0x0) {
    do {
      iVar12 = 0;
      if (local_1c != 0) {
        puVar15 = local_324;
        iVar20 = local_1c;
        do {
          uVar19 = *puVar15;
          puVar15 = puVar15 + 6;
          if (uVar19 == uVar13) {
            iVar12 = iVar12 + 1;
          }
          iVar20 = iVar20 + -1;
          uVar19 = local_10;
        } while (iVar20 != 0);
      }
      if ((int)uVar19 <= iVar12) {
        local_10 = iVar12;
        uVar19 = iVar12;
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 < local_c);
  }
  piVar16 = (int *)(*(code *)(*local_18)[0x2c])(uVar19,local_c);
  if (piVar16 != (int *)0x0) {
    local_14 = 0;
    if (pppiVar11 != (int ***)0x0) {
      do {
        iVar12 = 0;
        uVar13 = local_14;
        if (local_1c != 0) {
          puVar21 = local_310;
          local_10 = local_1c;
          do {
            if (puVar21[-5] == uVar13) {
              (**(code **)(*piVar16 + 0x4c))
                        (local_14,iVar12,puVar21[-4],puVar21[-3],puVar21 + -2,puVar21[-1],*puVar21);
              iVar12 = iVar12 + 1;
              uVar13 = local_14;
            }
            puVar21 = puVar21 + 6;
            local_10 = local_10 + -1;
          } while (local_10 != 0);
        }
        local_14 = uVar13 + 1;
      } while (uVar13 + 1 < local_c);
    }
    piVar1 = *(int **)(param_1 + 0xd0);
    if (piVar1 != piVar16) {
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar12 = piVar1[1] + -1;
        piVar1[1] = iVar12;
        UNLOCK();
        if (iVar12 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      *(int **)(param_1 + 0xd0) = piVar16;
      LOCK();
      piVar16[1] = piVar16[1] + 1;
      UNLOCK();
    }
    param_1 = 0xf;
    local_18 = (int *****)&local_18;
    do {
      pppppiVar7 = ((int ******)local_18)[-6];
      local_18 = (int *****)((int ******)local_18 + -6);
      if (pppppiVar7 != (int *****)0x0) {
        uVar6 = *(undefined2 *)((int)pppppiVar7 + -2);
        pppppiVar3 = pppppiVar7 + -2;
        LOCK();
        ppppiVar18 = *pppppiVar3;
        *pppppiVar3 = (int ****)((int)*pppppiVar3 + -1);
        UNLOCK();
        if (ppppiVar18 == (int ****)0x2) {
          DVar10 = GetCurrentThreadId();
          do {
            DVar17 = 0;
            LOCK();
            DVar8 = DVar10;
            if (DAT_00d5a270 != 0) {
              DVar17 = DAT_00d5a270;
              DVar8 = DAT_00d5a270;
            }
            DAT_00d5a270 = DVar8;
            UNLOCK();
          } while (DVar17 != 0);
          FUN_00455030(pppppiVar7,uVar6);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      param_1 = param_1 + -1;
    } while (-1 < param_1);
    param_1 = 0xf;
    local_18 = (int *****)&local_198;
    do {
      ppppiVar18 = local_18[-6];
      local_18 = local_18 + -6;
      if (ppppiVar18 != (int ****)0x0) {
        uVar6 = *(undefined2 *)((int)ppppiVar18 + -2);
        ppppiVar4 = ppppiVar18 + -2;
        LOCK();
        pppiVar11 = *ppppiVar4;
        *ppppiVar4 = (int ***)((int)*ppppiVar4 + -1);
        UNLOCK();
        if (pppiVar11 == (int ***)0x2) {
          DVar10 = GetCurrentThreadId();
          do {
            DVar17 = 0;
            LOCK();
            DVar8 = DVar10;
            if (DAT_00d5a270 != 0) {
              DVar17 = DAT_00d5a270;
              DVar8 = DAT_00d5a270;
            }
            DAT_00d5a270 = DVar8;
            UNLOCK();
          } while (DVar17 != 0);
          FUN_00455030(ppppiVar18,uVar6);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      param_1 = param_1 + -1;
    } while (-1 < param_1);
    return 1;
  }
  param_1 = 0xf;
  local_18 = (int *****)&local_18;
  do {
    pppppiVar7 = ((int ******)local_18)[-6];
    local_18 = (int *****)((int ******)local_18 + -6);
    if (pppppiVar7 != (int *****)0x0) {
      uVar6 = *(undefined2 *)((int)pppppiVar7 + -2);
      pppppiVar3 = pppppiVar7 + -2;
      LOCK();
      ppppiVar18 = *pppppiVar3;
      *pppppiVar3 = (int ****)((int)*pppppiVar3 + -1);
      UNLOCK();
      if (ppppiVar18 == (int ****)0x2) {
        DVar10 = GetCurrentThreadId();
        do {
          DVar17 = 0;
          LOCK();
          DVar8 = DVar10;
          if (DAT_00d5a270 != 0) {
            DVar17 = DAT_00d5a270;
            DVar8 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar8;
          UNLOCK();
        } while (DVar17 != 0);
        FUN_00455030(pppppiVar7,uVar6);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    param_1 = param_1 + -1;
  } while (-1 < param_1);
  param_1 = 0xf;
  local_18 = (int *****)&local_198;
  do {
    ppppiVar18 = local_18[-6];
    local_18 = local_18 + -6;
    if (ppppiVar18 != (int ****)0x0) {
      uVar6 = *(undefined2 *)((int)ppppiVar18 + -2);
      ppppiVar4 = ppppiVar18 + -2;
      LOCK();
      pppiVar11 = *ppppiVar4;
      *ppppiVar4 = (int ***)((int)*ppppiVar4 + -1);
      UNLOCK();
      if (pppiVar11 == (int ***)0x2) {
        DVar10 = GetCurrentThreadId();
        do {
          DVar17 = 0;
          LOCK();
          DVar8 = DVar10;
          if (DAT_00d5a270 != 0) {
            DVar17 = DAT_00d5a270;
            DVar8 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar8;
          UNLOCK();
        } while (DVar17 != 0);
        FUN_00455030(ppppiVar18,uVar6);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    param_1 = param_1 + -1;
  } while (-1 < param_1);
  return 0;
}



// --- FUN_00489150 @ 00489150 (97 bytes) ---

void __fastcall FUN_00489150(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  
  *param_1 = &PTR_FUN_00c4e310;
  if (param_1[4] != 0) {
    uVar2 = 0;
    if (param_1[3] != 0) {
      iVar1 = 0;
      do {
        if ((param_1[4] + iVar1 != 0) && (*(int *)(param_1[4] + iVar1 + 4) != 0)) {
          FUN_004888b0(3);
        }
        uVar2 = uVar2 + 1;
        iVar1 = iVar1 + 0x10;
      } while (uVar2 < (uint)param_1[3]);
    }
    FUN_004d96c0(param_1[4],0x10);
  }
  param_1[4] = 0;
  FUN_00456260();
  return;
}



// --- FUN_004891c0 @ 004891c0 (35 bytes) ---

undefined4 __thiscall FUN_004891c0(undefined4 param_1,byte param_2)

{
  FUN_00489150();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x18);
  }
  return param_1;
}



// --- FUN_004891f0 @ 004891f0 (259 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004891f0(void)

{
  _DAT_00d70118 = 0;
  _DAT_00d7011c = 1;
  _DAT_00d70120 = 2;
  _DAT_00d70124 = 3;
  _DAT_00d70128 = 4;
  _DAT_00d7012c = 5;
  _DAT_00d70130 = 6;
  _DAT_00d70134 = 7;
  _DAT_00d70138 = 8;
  _DAT_00d7013c = 9;
  _DAT_00d70140 = 10;
  _DAT_00d70144 = 0xb;
  _DAT_00d70148 = 0xc;
  _DAT_00d7014c = 0xd;
  _DAT_00d70150 = 0xe;
  DAT_00d70108 = 0;
  DAT_00d70109 = 1;
  DAT_00d7010a = 2;
  DAT_00d7010b = 3;
  DAT_00d7010c = 4;
  DAT_00d7010d = 5;
  DAT_00d7010e = 6;
  DAT_00d7010f = 7;
  DAT_00d70110 = 8;
  DAT_00d70111 = 9;
  DAT_00d70112 = 10;
  DAT_00d70113 = 0xb;
  DAT_00d70114 = 0xc;
  DAT_00d70115 = 0xd;
  DAT_00d70116 = 0xe;
  DAT_00d70154 = 1;
  return;
}



// --- FUN_00489300 @ 00489300 (287 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00489300(void)

{
  _DAT_00d700cc = 0;
  _DAT_00d700d0 = 1;
  _DAT_00d700d4 = 2;
  _DAT_00d700d8 = 3;
  _DAT_00d700dc = 4;
  _DAT_00d700e0 = 5;
  _DAT_00d700e4 = 6;
  _DAT_00d700e8 = 7;
  _DAT_00d700ec = 8;
  _DAT_00d700f0 = 9;
  _DAT_00d700f4 = 10;
  _DAT_00d700f8 = 0xb;
  _DAT_00d700fc = 0xc;
  _DAT_00d70100 = 0xd;
  _DAT_00d70104 = 0xe;
  _DAT_00d700ac = 0;
  _DAT_00d700ae = 0x100;
  _DAT_00d700b0 = 0x200;
  _DAT_00d700b2 = 0x300;
  _DAT_00d700b4 = 0x400;
  _DAT_00d700b6 = 0x500;
  _DAT_00d700b8 = 0x600;
  _DAT_00d700ba = 0x700;
  _DAT_00d700bc = 0x800;
  _DAT_00d700be = 0x900;
  _DAT_00d700c0 = 0xa00;
  _DAT_00d700c2 = 0xb00;
  _DAT_00d700c4 = 0xc00;
  _DAT_00d700c6 = 0xd00;
  _DAT_00d700c8 = 0xe00;
  DAT_00d70155 = 1;
  return;
}



// --- FUN_00489420 @ 00489420 (10 bytes) ---

void FUN_00489420(void)

{
  FUN_004891f0();
  FUN_00489300();
  return;
}



// --- FUN_00489430 @ 00489430 (128 bytes) ---

void FUN_00489430(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int local_8;
  
  iVar5 = -1;
  puVar4 = &DAT_00d7015c;
  local_8 = 0x1e;
  do {
    uVar3 = 1;
    uVar2 = 4;
    uVar1 = 0;
    switch(iVar5) {
    case 0:
    case 0x15:
      uVar2 = 1;
      uVar1 = 4;
      break;
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xd:
    case 0xe:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
      uVar1 = 7;
      break;
    case 0xb:
    case 0xc:
    case 0x16:
    case 0x17:
    case 0x18:
      uVar2 = 0x10;
      uVar1 = 9;
      uVar3 = 4;
      break;
    case 0xf:
    case 0x10:
      uVar3 = 3;
      uVar2 = 0xc;
      uVar1 = 0xd;
      break;
    case 0x1a:
    case 0x1c:
      uVar1 = 5;
      break;
    case 0x1b:
      uVar1 = 4;
    }
    puVar4[-1] = uVar2;
    *puVar4 = uVar3;
    puVar4[1] = uVar1;
    iVar5 = iVar5 + 1;
    puVar4 = puVar4 + 3;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  return;
}



// --- FUN_004894f0 @ 004894f0 (88 bytes) ---

char FUN_004894f0(undefined4 param_1,int param_2)

{
  switch(param_1) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x58:
  case 0x59:
  case 0x5a:
  case 0x5b:
  case 0x5c:
  case 0x5d:
  case 0x5e:
  case 0x5f:
    return (param_2 != 3) + '\b';
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x22:
  case 0x24:
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
    return '\t';
  case 0x21:
  case 0x23:
    return '\b';
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x53:
  case 0x54:
  case 0x55:
  case 0x56:
  case 0x57:
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
    return '\a';
  case 0x68:
  case 0x6a:
  case 0x6b:
  case 0x6c:
  case 0x6d:
  case 0x6e:
  case 0x6f:
  case 0x70:
  case 0x71:
  case 0x72:
  case 0x73:
    return '\x05';
  case 0x69:
  case 0x75:
    return '\x04';
  case 0x74:
    return '\x06';
  default:
    return '\0';
  }
}



// --- FUN_00489620 @ 00489620 (48 bytes) ---

void __thiscall FUN_00489620(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = NiRefObject::vftable;
  param_1[1] = 0;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + 1;
  UNLOCK();
  *param_1 = &PTR_FUN_00c4e418;
  param_1[2] = param_2;
  return;
}



// --- FUN_00489650 @ 00489650 (48 bytes) ---

undefined4 * __thiscall FUN_00489650(undefined4 *param_1,byte param_2)

{
  *param_1 = NiRefObject::vftable;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + -1;
  UNLOCK();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0xc);
  }
  return param_1;
}



// --- FUN_00489680 @ 00489680 (191 bytes) ---

undefined4 FUN_00489680(char *param_1,char *param_2,char *param_3,long *param_4)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  char *_Str;
  long lVar4;
  char local_108 [260];
  
  pcVar1 = param_3;
  if (param_3 + 1 < (char *)0x104) {
    return 0;
  }
  _strcpy_s(local_108,0x104,param_1);
  _strcpy_s(param_2,0x104,param_1);
  pcVar2 = _strchr(local_108,0x5f);
  if (pcVar2 != (char *)0x0) {
    iVar3 = _isdigit((int)pcVar2[1]);
    if ((iVar3 != 0) && (pcVar2[2] == '\0')) {
      pcVar2 = _strtok_s(local_108,"_",&param_3);
      _Str = _strtok_s((char *)0x0,"_",&param_3);
      if (_Str != (char *)0x0) {
        lVar4 = _atol(_Str);
        *param_4 = lVar4;
        FUN_00412860(param_2,pcVar1,pcVar2);
      }
    }
  }
  return 1;
}



// --- FUN_00489740 @ 00489740 (129 bytes) ---

undefined1 FUN_00489740(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined1 local_108 [260];
  
  cVar2 = FUN_00489680(param_1,local_108,0x104,param_3);
  if (cVar2 == '\0') {
    return 0;
  }
  uVar4 = 0;
  if (DAT_00d702c4 != 0) {
    do {
      puVar1 = (undefined4 *)(DAT_00d702c0 + uVar4 * 8);
      iVar3 = FUN_004d9bc0(puVar1[1],local_108);
      if (iVar3 == 0) {
        *param_2 = *puVar1;
        return 1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < DAT_00d702c4);
  }
  return 0;
}



// --- FUN_004897d0 @ 004897d0 (60 bytes) ---

undefined4 FUN_004897d0(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 local_c;
  int local_8;
  
  cVar1 = FUN_00489740(param_1,&local_8,&local_c);
  if ((cVar1 != '\0') && (local_8 != 0)) {
    uVar2 = FUN_004894f0(local_8,local_c);
    return uVar2;
  }
  return 0;
}



// --- FUN_00489810 @ 00489810 (76 bytes) ---

uint FUN_00489810(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  uint in_EAX;
  uint uVar2;
  
  uVar2 = 0;
  if (DAT_00d702cc != 0) {
    do {
      puVar1 = (undefined4 *)(DAT_00d702c8 + uVar2 * 8);
      in_EAX = FUN_004d9bc0(puVar1[1],param_1);
      if (in_EAX == 0) {
        *param_2 = *puVar1;
        return 1;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < DAT_00d702cc);
  }
  return in_EAX & 0xffffff00;
}



// --- FUN_00489860 @ 00489860 (501 bytes) ---

int FUN_00489860(int param_1,uint param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  int local_8;
  
  iVar4 = 0;
  if (param_1 == 0) {
    return 0;
  }
  switch(param_2) {
  case 1:
  case 2:
  case 3:
  case 4:
    puVar2 = *(undefined4 **)(param_1 + 0xc);
    local_8 = 0;
    if (puVar2 != (undefined4 *)0x0) {
      puVar1 = puVar2;
      if (puVar2 != (undefined4 *)0x0) goto LAB_004898ab;
      iVar4 = 0;
      while( true ) {
        if (((*(byte *)(iVar4 + 0xb0) &
             (param_2 < *(byte *)(iVar4 + 0xb1) && param_2 == 1) !=
             (*(byte *)(iVar4 + 0xb1) == param_2)) != 0) &&
           (bVar7 = local_8 == param_3, local_8 = local_8 + 1, bVar7)) {
          return iVar4;
        }
        if (puVar1 == (undefined4 *)0x0) break;
LAB_004898ab:
        iVar4 = puVar1[1];
        puVar1 = (undefined4 *)*puVar1;
      }
    }
    iVar4 = 0;
    param_2 = param_2 + 3;
    local_8 = 0;
    if (puVar2 != (undefined4 *)0x0) {
      if (puVar2 != (undefined4 *)0x0) goto LAB_00489912;
      iVar4 = 0;
      while (((*(byte *)(iVar4 + 0xb0) &
              (param_2 < *(byte *)(iVar4 + 0xb1) && param_2 == 1) !=
              (*(byte *)(iVar4 + 0xb1) == param_2)) == 0 ||
             (bVar7 = local_8 != param_3, local_8 = local_8 + 1, bVar7))) {
        if (puVar2 == (undefined4 *)0x0) {
          return 0;
        }
LAB_00489912:
        iVar4 = puVar2[1];
        puVar2 = (undefined4 *)*puVar2;
      }
      return iVar4;
    }
    break;
  case 5:
  case 6:
  case 7:
    puVar2 = *(undefined4 **)(param_1 + 0xc);
    local_8 = 0;
    if (puVar2 != (undefined4 *)0x0) {
      if (puVar2 != (undefined4 *)0x0) goto LAB_0048997d;
      iVar4 = 0;
      while (((*(byte *)(iVar4 + 0xb0) &
              (param_2 < *(byte *)(iVar4 + 0xb1) && param_2 == 1) !=
              (*(byte *)(iVar4 + 0xb1) == param_2)) == 0 ||
             (bVar7 = local_8 != param_3, local_8 = local_8 + 1, bVar7))) {
        if (puVar2 == (undefined4 *)0x0) {
          return 0;
        }
LAB_0048997d:
        iVar4 = puVar2[1];
        puVar2 = (undefined4 *)*puVar2;
      }
    }
    break;
  case 8:
    iVar4 = *(int *)(param_1 + 0x18);
    goto LAB_00489a3d;
  case 9:
    piVar3 = *(int **)(param_1 + 0x14);
    iVar5 = 0;
    if (piVar3 != (int *)0x0) {
      while( true ) {
        iVar4 = piVar3[1];
        piVar3 = (int *)*piVar3;
        iVar6 = iVar5;
        if (((iVar4 != 0) && (*(char *)(iVar4 + 0xb0) != '\0')) &&
           (iVar6 = iVar5 + 1, iVar5 == param_3)) break;
        iVar5 = iVar6;
        if (piVar3 == (int *)0x0) {
          return 0;
        }
      }
      return iVar4;
    }
    break;
  case 10:
    piVar3 = *(int **)(param_1 + 0x10);
    iVar5 = 0;
    if (piVar3 != (int *)0x0) {
      while( true ) {
        iVar4 = piVar3[1];
        piVar3 = (int *)*piVar3;
        iVar6 = iVar5;
        if (((iVar4 != 0) && (*(char *)(iVar4 + 0xb0) != '\0')) &&
           (iVar6 = iVar5 + 1, iVar5 == param_3)) break;
        iVar5 = iVar6;
        if (piVar3 == (int *)0x0) {
          return 0;
        }
      }
      return iVar4;
    }
    break;
  case 0xb:
    iVar4 = *(int *)(param_1 + 0x1c);
LAB_00489a3d:
    if ((iVar4 != 0) && (*(char *)(iVar4 + 0xb0) == '\0')) {
      iVar4 = 0;
    }
  }
  return iVar4;
}



// --- FUN_00489a90 @ 00489a90 (29 bytes) ---

undefined4 * __fastcall FUN_00489a90(undefined4 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  FUN_00413170(0);
  return param_1;
}



// --- FUN_00489ab0 @ 00489ab0 (67 bytes) ---

undefined4 FUN_00489ab0(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if (DAT_00d702c4 != 0) {
    do {
      if (*(int *)(DAT_00d702c0 + uVar1 * 8) == param_1) {
        FUN_00413100(DAT_00d702c0 + 4 + uVar1 * 8);
        return 1;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < DAT_00d702c4);
  }
  return 0;
}



// --- FUN_00489b00 @ 00489b00 (67 bytes) ---

undefined4 FUN_00489b00(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if (DAT_00d702cc != 0) {
    do {
      if (*(int *)(DAT_00d702c8 + uVar1 * 8) == param_1) {
        FUN_00413100(DAT_00d702c8 + 4 + uVar1 * 8);
        return 1;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < DAT_00d702cc);
  }
  return 0;
}



// --- FUN_00489b50 @ 00489b50 (16126 bytes) ---

void FUN_00489b50(void)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  DWORD DVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  DWORD DVar9;
  undefined4 *puVar10;
  undefined4 *local_18;
  undefined4 local_14;
  uint local_10;
  DWORD local_c;
  int local_8;
  
  DAT_00d702c4 = 0x8a;
  puVar7 = (undefined4 *)FUN_004d9620(0x454);
  if (puVar7 == (undefined4 *)0x0) {
    DAT_00d702c0 = (undefined4 *)0x0;
  }
  else {
    *puVar7 = 0x8a;
    puVar7 = puVar7 + 1;
    local_8 = 0x89;
    local_18 = puVar7;
    do {
      puVar7[1] = 0;
      *puVar7 = 0;
      iVar4 = puVar7[1];
      if (iVar4 != 0) {
        uVar8 = FUN_00455150(0);
        puVar7[1] = uVar8;
        if (iVar4 != 0) {
          local_10 = (uint)*(ushort *)(iVar4 + -2);
          piVar1 = (int *)(iVar4 + -8);
          LOCK();
          iVar2 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar2 == 2) {
            local_c = GetCurrentThreadId();
            do {
              DVar9 = 0;
              LOCK();
              DVar6 = local_c;
              if (DAT_00d5a270 != 0) {
                DVar9 = DAT_00d5a270;
                DVar6 = DAT_00d5a270;
              }
              DAT_00d5a270 = DVar6;
              UNLOCK();
            } while (DVar9 != 0);
            FUN_00455030(iVar4,local_10);
            LOCK();
            DAT_00d5a270 = 0;
            UNLOCK();
          }
        }
      }
      puVar7 = puVar7 + 2;
      local_8 = local_8 + -1;
    } while (-1 < local_8);
    DAT_00d702c0 = local_18;
  }
  puVar10 = (undefined4 *)FUN_00455150("Invalid");
  puVar7 = DAT_00d702c0;
  local_10 = 0;
  local_14 = 0;
  local_18 = puVar10;
  FUN_00413100(&local_18);
  *puVar7 = local_14;
  FUN_00413100(&local_10);
  uVar5 = local_10;
  if (local_10 != 0) {
    local_18 = (undefined4 *)(uint)*(ushort *)(local_10 - 2);
    piVar1 = (int *)(local_10 - 8);
    LOCK();
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 == 2) {
      FUN_00401000();
      FUN_00455030(uVar5,local_18);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (puVar10 != (undefined4 *)0x0) {
    uVar3 = *(undefined2 *)((int)puVar10 - 2);
    piVar1 = puVar10 + -2;
    LOCK();
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 == 2) {
      FUN_00401000();
      FUN_00455030(puVar10,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  puVar7 = (undefined4 *)FUN_00455150(&DAT_00c4f098);
  puVar10 = DAT_00d702c0 + 2;
  local_10 = 0;
  local_14 = 1;
  local_18 = puVar7;
  FUN_00413100(&local_18);
  *puVar10 = local_14;
  FUN_00413100(&local_10);
  uVar5 = local_10;
  if (local_10 != 0) {
    local_18 = (undefined4 *)(uint)*(ushort *)(local_10 - 2);
    piVar1 = (int *)(local_10 - 8);
    LOCK();
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 == 2) {
      FUN_00401000();
      FUN_00455030(uVar5,local_18);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (puVar7 != (undefined4 *)0x0) {
    uVar3 = *(undefined2 *)((int)puVar7 - 2);
    piVar1 = puVar7 + -2;
    LOCK();
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 == 2) {
      FUN_00401000();
      FUN_00455030(puVar7,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  puVar7 = (undefined4 *)FUN_00455150("Projection");
  puVar10 = DAT_00d702c0 + 4;
  local_10 = 0;
  local_14 = 1;
  local_18 = puVar7;
  FUN_00413100(&local_18);
  *puVar10 = local_14;
  FUN_00413100(&local_10);
  uVar5 = local_10;
  if (local_10 != 0) {
    local_18 = (undefined4 *)(uint)*(ushort *)(local_10 - 2);
    piVar1 = (int *)(local_10 - 8);
    LOCK();
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 == 2) {
      FUN_00401000();
      FUN_00455030(uVar5,local_18);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (puVar7 != (undefined4 *)0x0) {
    uVar3 = *(undefined2 *)((int)puVar7 - 2);
    piVar1 = puVar7 + -2;
    LOCK();
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 == 2) {
      FUN_00401000();
      FUN_00455030(puVar7,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  puVar7 = (undefined4 *)FUN_00455150("InvProj");
  puVar10 = DAT_00d702c0 + 6;
  local_10 = 0;
  local_14 = 2;
  local_18 = puVar7;
  FUN_00413100(&local_18);
  *puVar10 = local_14;
  FUN_00413100(&local_10);
  uVar5 = local_10;
  if (local_10 != 0) {
    local_18 = (undefined4 *)(uint)*(ushort *)(local_10 - 2);
    piVar1 = (int *)(local_10 - 8);
    LOCK();
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 == 2) {
      FUN_00401000();
      FUN_00455030(uVar5,local_18);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (puVar7 != (undefined4 *)0x0) {
    uVar3 = *(undefined2 *)((int)puVar7 - 2);
    piVar1 = puVar7 + -2;
    LOCK();
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 == 2) {
      FUN_00401000();
      FUN_00455030(puVar7,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  puVar7 = (undefined4 *)FUN_00455150("InvProjection");
  puVar10 = DAT_00d702c0 + 8;
  local_10 = 0;
  local_14 = 2;
  local_18 = puVar7;
  FUN_00413100(&local_18);
  *puVar10 = local_14;
  FUN_00413100(&local_10);
  uVar5 = local_10;
  if (local_10 != 0) {
    local_18 = (undefined4 *)(uint)*(ushort *)(local_10 - 2);
    piVar1 = (int *)(local_10 - 8);
    LOCK();
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 == 2) {
      FUN_00401000();
      FUN_00455030(uVar5,local_18);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (puVar7 != (undefined4 *)0x0) {
    uVar3 = *(undefined2 *)((int)puVar7 - 2);
    piVar1 = puVar7 + -2;
    LOCK();
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 == 2) {
      FUN_00401000();
      FUN_00455030(puVar7,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  puVar7 = (undefined4 *)FUN_00455150(&DAT_00c4f06c);
  puVar10 = DAT_00d702c0 + 10;
  local_10 = 0;
  local_14 = 3;
  local_18 = puVar7;
  FUN_00413100(&local_18);
  *puVar10 = local_14;
  FUN_00413100(&local_10);
  uVar5 = local_10;
  if (local_10 != 0) {
    local_18 = (undefined4 *)(uint)*(ushort *)(local_10 - 2);
    piVar1 = (int *)(local_10 - 8);
    LOCK();
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 == 2) {
      FUN_00401000();
      FUN_00455030(uVar5,local_18);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (puVar7 != (undefined4 *)0x0) {
    uVar3 = *(undefined2 *)((int)puVar7 - 2);
    piVar1 = puVar7 + -2;
    LOCK();
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 == 2) {
      FUN_00401000();
      FUN_00455030(puVar7,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  puVar7 = (undefined4 *)FUN_00455150("InvView");
  puVar10 = DAT_00d702c0 + 0xc;
  local_10 = 0;
  local_14 = 4;
  local_18 = puVar7;
  FUN_00413100(&local_18);
  *puVar10 = local_14;
  FUN_00413100(&local_10);
  uVar5 = local_10;
  if (local_10 != 0) {
    local_18 = (undefined4 *)(uint)*(ushort *)(local_10 - 2);
    piVar1 = (int *)(local_10 - 8);
    LOCK();
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 == 2) {
      FUN_00401000();
      FUN_00455030(uVar5,local_18);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (puVar7 != (undefined4 *)0x0) {
    uVar3 = *(undefined2 *)((int)puVar7 - 2);
    piVar1 = puVar7 + -2;
    LOCK();
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 == 2) {
      FUN_00401000();
      FUN_00455030(puVar7,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  puVar7 = (undefined4 *)FUN_00455150("World");
  puVar10 = DAT_00d702c0 + 0xe;
  local_10 = 0;
  local_14 = 5;
  local_18 = puVar7;
  FUN_00413100(&local_18);
  *puVar10 = local_14;
  FUN_00413100(&local_10);
  uVar5 = local_10;
  if (local_10 != 0) {
    local_18 = (undefined4 *)(uint)*(ushort *)(local_10 - 2);
    piVar1 = (int *)(local_10 - 8);
    LOCK();
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 == 2) {
      FUN_00401000();
      FUN_00455030(uVar5,local_18);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (puVar7 != (undefined4 *)0x0) {
    uVar3 = *(undefined2 *)((int)puVar7 - 2);
    piVar1 = puVar7 + -2;
    LOCK();
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 == 2) {
      FUN_00401000();
      FUN_00455030(puVar7,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  puVar7 = (undefined4 *)FUN_00455150("InvWorld");
  puVar10 = DAT_00d702c0 + 0x10;
  local_10 = 0;
  local_14 = 6;
  local_18 = puVar7;
  FUN_00413100(&local_18);
  *puVar10 = local_14;
  FUN_00413100(&local_10);
  uVar5 = local_10;
  if (local_10 != 0) {
    local_18 = (undefined4 *)(uint)*(ushort *)(local_10 - 2);
    piVar1 = (int *)(local_10 - 8);
    LOCK();
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 == 2) {
      FUN_00401000();
      FUN_00455030(uVar5,local_18);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (puVar7 != (undefined4 *)0x0) {
    uVar3 = *(undefined2 *)((int)puVar7 - 2);
    piVar1 = puVar7 + -2;
    LOCK();
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 == 2) {
      FUN_00401000();
      FUN_00455030(puVar7,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  puVar7 = (undefined4 *)FUN_00455150("WorldView");
  puVar10 = DAT_00d702c0 + 0x12;
  local_10 = 0;
  local_14 = 7;
  local_18 = puVar7;
  FUN_00413100(&local_18);
  *puVar10 = local_14;
  FUN_00413100(&local_10);
  uVar5 = local_10;
  if (local_10 != 0) {
    local_18 = (undefined4 *)(uint)*(ushort *)(local_10 - 2);
    piVar1 = (int *)(local_10 - 8);
    LOCK();
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 == 2) {
      FUN_00401000();
      FUN_00455030(uVar5,local_18);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (puVar7 != (undefined4 *)0x0) {
    uVar3 = *(undefined2 *)((int)puVar7 - 2);
    piVar1 = puVar7 + -2;
    LOCK();
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 == 2) {
      FUN_00401000();
      FUN_00455030(puVar7,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  puVar7 = (undefined4 *)FUN_00455150("InvWorldView");
  puVar10 = DAT_00d702c0 + 0x14;
  local_10 = 0;
  local_14 = 8;
  local_18 = puVar7;
  FUN_00413100(&local_18);
  *puVar10 = local_14;
  FUN_00413100(&local_10);
  uVar5 = local_10;
  if (local_10 != 0) {
    local_18 = (undefined4 *)(uint)*(ushort *)(local_10 - 2);
    piVar1 = (int *)(local_10 - 8);
    LOCK();
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 == 2) {
      FUN_00401000();
      FUN_00455030(uVar5,local_18);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (puVar7 != (undefined4 *)0x0) {
    uVar3 = *(undefined2 *)((int)puVar7 - 2);
    piVar1 = puVar7 + -2;
    LOCK();
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 == 2) {
      FUN_00401000();
      FUN_00455030(puVar7,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  puVar7 = (undefined4 *)FUN_00455150("ViewProj");
  puVar10 = DAT_00d702c0 + 0x16;
  local_10 = 0;
  local_14 = 9;
  local_18 = puVar7;
  FUN_00413100(&local_18);
  *puVar10 = local_14;
  FUN_00413100(&local_10);
  uVar5 = local_10;
  if (local_10 != 0) {
    local_18 = (undefined4 *)(uint)*(ushort *)(local_10 - 2);
    piVar1 = (int *)(local_10 - 8);
    LOCK();
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 == 2) {
      FUN_00401000();
      FUN_00455030(uVar5,local_18);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (puVar7 != (undefined4 *)0x0) {
    uVar3 = *(undefined2 *)((int)puVar7 - 2);
    piVar1 = puVar7 + -2;
    LOCK();
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 == 2) {
      FUN_00401000();
      FUN_00455030(puVar7,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  puVar7 = (undefined4 *)FUN_00455150("ViewProjection");
  puVar10 = DAT_00d702c0 + 0x18;
  local_10 = 0;
  local_14 = 9;
  local_18 = puVar7;
  FUN_00413100(&local_18);
  *puVar10 = local_14;
  FUN_00413100(&local_10);
  uVar5 = local_10;
  if (local_10 != 0) {
    local_18 = (undefined4 *)(uint)*(ushort *)(local_10 - 2);
    piVar1 = (int *)(local_10 - 8);
    LOCK();
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 == 2) {
      FUN_00401000();
      FUN_00455030(uVar5,local_18);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (puVar7 != (undefined4 *)0x0) {
    uVar3 = *(undefined2 *)((int)puVar7 - 2);
    piVar1 = puVar7 + -2;
    LOCK();
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 == 2) {
      FUN_00401000();
      FUN_00455030(puVar7,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  puVar7 = (undefined4 *)FUN_00455150("InvViewProj");
  puVar10 = DAT_00d702c0 + 0x1a;
  local_10 = 0;
  local_14 = 10;
  local_18 = puVar7;
  FUN_00413100(&local_18);
  *puVar10 = local_14;
  FUN_00413100(&local_10);
  uVar5 = local_10;
  if (local_10 != 0) {
    local_18 = (undefined4 *)(uint)*(ushort *)(local_10 - 2);
    piVar1 = (int *)(local_10 - 8);
    LOCK();
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 == 2) {
      FUN_00401000();
      FUN_00455030(uVar5,local_18);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (puVar7 != (undefined4 *)0x0) {
    uVar3 = *(undefined2 *)((int)puVar7 - 2);
    piVar1 = puVar7 + -2;
    LOCK();
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 == 2) {
      FUN_00401000();
      FUN_00455030(puVar7,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  puVar7 = (undefined4 *)FUN_00455150("InvViewProjection");
  puVar10 = DAT_00d702c0 + 0x1c;
  local_10 = 0;
  local_14 = 10;
  local_18 = puVar7;
  FUN_00413100(&local_18);
  *puVar10 = local_14;
  FUN_00413100(&local_10);
  uVar5 = local_10;
  if (local_10 != 0) {
    local_18 = (undefined4 *)(uint)*(ushort *)(local_10 - 2);
    piVar1 = (int *)(local_10 - 8);
    LOCK();
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 == 2) {
      FUN_00401000();
      FUN_00455030(uVar5,local_18);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (puVar7 != (undefined4 *)0x0) {
    uVar3 = *(undefined2 *)((int)puVar7 - 2);
    piVar1 = puVar7 + -2;
    LOCK();
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 == 2) {
      FUN_00401000();
      FUN_00455030(puVar7,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  puVar7 = (undefined4 *)FUN_00455150("WorldViewProj");
  puVar10 = DAT_00d702c0 + 0x1e;
  local_10 = 0;
  local_14 = 0xb;
  local_18 = puVar7;
  FUN_00413100(&local_18);
  *puVar10 = local_14;
  FUN_00413100(&local_10);
  uVar5 = local_10;
  if (local_10 != 0) {
    local_18 = (undefined4 *)(uint)*(ushort *)(local_10 - 2);
    piVar1 = (int *)(local_10 - 8);
    LOCK();
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 == 2) {
      FUN_00401000();
      FUN_00455030(uVar5,local_18);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (puVar7 != (undefined4 *)0x0) {
    uVar3 = *(undefined2 *)((int)puVar7 - 2);
    piVar1 = puVar7 + -2;
    LOCK();
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 == 2) {
      FUN_00401000();
      FUN_00455030(puVar7,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  puVar7 = (undefined4 *)FUN_00455150("WorldViewProjection");
  puVar10 = DAT_00d702c0 + 0x20;
  local_10 = 0;
  local_14 = 0xb;
  local_18 = puVar7;
  FUN_00413100(&local_18);
  *puVar10 = local_14;
  FUN_00413100(&local_10);
  uVar5 = local_10;
  if (local_10 != 0) {
    local_18 = (undefined4 *)(uint)*(ushort *)(local_10 - 2);
    piVar1 = (int *)(local_10 - 8);
    LOCK();
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 == 2) {
      FUN_00401000();
      FUN_00455030(uVar5,local_18);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (puVar7 != (undefined4 *)0x0) {
    uVar3 = *(undefined2 *)((int)puVar7 - 2);
    piVar1 = puVar7 + -2;
    LOCK();
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 == 2) {
      FUN_00401000();
      FUN_00455030(puVar7,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  puVar7 = (undefined4 *)FUN_00455150("InvWorldViewProj");
  puVar10 = DAT_00d702c0 + 0x22;
  local_10 = 0;
  local_14 = 0xc;
  local_18 = puVar7;
  FUN_00413100(&local_18);
  *puVar10 = local_14;
  FUN_00413100(&local_10);
  uVar5 = local_10;
  if (local_10 != 0) {
    local_18 = (undefined4 *)(uint)*(ushort *)(local_10 - 2);
    piVar1 = (int *)(local_10 - 8);
    LOCK();
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 == 2) {
      FUN_00401000();
      FUN_00455030(uVar5,local_18);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (puVar7 != (undefined4 *)0x0) {
    uVar3 = *(undefined2 *)((int)puVar7 - 2);
    piVar1 = puVar7 + -2;
    LOCK();
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 == 2) {
      FUN_00401000();
      FUN_00455030(puVar7,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  puVar7 = (undefined4 *)FUN_00455150("InvWorldViewProjection");
  puVar10 = DAT_00d702c0 + 0x24;
  local_10 = 0;
  local_14 = 0xc;
  local_18 = puVar7;
  FUN_00413100(&local_18);
  *puVar10 = local_14;
  FUN_00413100(&local_10);
  uVar5 = local_10;
  if (local_10 != 0) {
    local_18 = (undefined4 *)(uint)*(ushort *)(local_10 - 2);
    piVar1 = (int *)(local_10 - 8);
    LOCK();
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 == 2) {
      FUN_00401000();
      FUN_00455030(uVar5,local_18);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (puVar7 != (undefined4 *)0x0) {
    uVar3 = *(undefined2 *)((int)puVar7 - 2);
    piVar1 = puVar7 + -2;
    LOCK();
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 == 2) {
      FUN_00401000();
      FUN_00455030(puVar7,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_8 = FUN_00455150("ProjTranspose");
  puVar7 = DAT_00d702c0 + 0x26;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0xd;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("ProjectionTranspose");
  puVar7 = DAT_00d702c0 + 0x28;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0xd;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("InvProjTranspose");
  puVar7 = DAT_00d702c0 + 0x2a;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0xe;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("InvProjectionTranspose");
  puVar7 = DAT_00d702c0 + 0x2c;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0xe;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("ViewTranspose");
  puVar7 = DAT_00d702c0 + 0x2e;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0xf;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("InvViewTranspose");
  puVar7 = DAT_00d702c0 + 0x30;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x10;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("WorldTranspose");
  puVar7 = DAT_00d702c0 + 0x32;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x11;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("InvWorldTranspose");
  puVar7 = DAT_00d702c0 + 0x34;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x12;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("WorldViewTranspose");
  puVar7 = DAT_00d702c0 + 0x36;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x13;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("InvWorldViewTranspose");
  puVar7 = DAT_00d702c0 + 0x38;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x14;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("ViewProjTranspose");
  puVar7 = DAT_00d702c0 + 0x3a;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x15;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("ViewProjectionTranspose");
  puVar7 = DAT_00d702c0 + 0x3c;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x15;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("InvViewProjTranspose");
  puVar7 = DAT_00d702c0 + 0x3e;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x16;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("InvViewProjectionTranspose");
  puVar7 = DAT_00d702c0 + 0x40;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x16;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("WorldViewProjTranspose");
  puVar7 = DAT_00d702c0 + 0x42;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x17;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("WorldViewProjectionTranspose");
  puVar7 = DAT_00d702c0 + 0x44;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x17;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("InvWorldViewProjTranspose");
  puVar7 = DAT_00d702c0 + 0x46;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x18;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("InvWorldViewProjectionTranspose");
  puVar7 = DAT_00d702c0 + 0x48;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x18;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("SkinWorldView");
  puVar7 = DAT_00d702c0 + 0x4a;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x19;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("InvSkinWorldView");
  puVar7 = DAT_00d702c0 + 0x4c;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x1a;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("SkinWorldViewTranspose");
  puVar7 = DAT_00d702c0 + 0x4e;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x1b;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("InvSkinWorldViewTranspose");
  puVar7 = DAT_00d702c0 + 0x50;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x1c;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("SkinWorldViewProj");
  puVar7 = DAT_00d702c0 + 0x52;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x1d;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("SkinWorldViewProjection");
  puVar7 = DAT_00d702c0 + 0x54;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x1d;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("InvSkinWorldViewProj");
  puVar7 = DAT_00d702c0 + 0x56;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x1e;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("InvSkinWorldViewProjection");
  puVar7 = DAT_00d702c0 + 0x58;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x1e;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("SkinWorldViewProjTranspose");
  puVar7 = DAT_00d702c0 + 0x5a;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x1f;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("SkinWorldViewProjectionTranspose");
  puVar7 = DAT_00d702c0 + 0x5c;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x1f;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("InvSkinWorldViewProjTranspose");
  puVar7 = DAT_00d702c0 + 0x5e;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x20;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("InvSkinWorldViewProjectionTranspose");
  puVar7 = DAT_00d702c0 + 0x60;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x20;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("BoneMatrix3");
  puVar7 = DAT_00d702c0 + 0x62;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x21;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("BoneMatrix4");
  puVar7 = DAT_00d702c0 + 100;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x22;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("SkinBoneMatrix3");
  puVar7 = DAT_00d702c0 + 0x66;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x23;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("SkinBoneMatrix4");
  puVar7 = DAT_00d702c0 + 0x68;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x24;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("TexTransformBase");
  puVar7 = DAT_00d702c0 + 0x6a;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x25;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("InvTexTransformBase");
  puVar7 = DAT_00d702c0 + 0x6c;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x26;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("TexTransformBaseTranspose");
  puVar7 = DAT_00d702c0 + 0x6e;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x27;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("InvTexTransformBaseTranspose");
  puVar7 = DAT_00d702c0 + 0x70;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x28;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("TexTransformDark");
  puVar7 = DAT_00d702c0 + 0x72;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x29;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("InvTexTransformDark");
  puVar7 = DAT_00d702c0 + 0x74;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x2a;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("TexTransformDarkTranspose");
  puVar7 = DAT_00d702c0 + 0x76;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x2b;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("InvTexTransformDarkTranspose");
  puVar7 = DAT_00d702c0 + 0x78;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x2c;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("TexTransformDetail");
  puVar7 = DAT_00d702c0 + 0x7a;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x2d;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("InvTexTransformDetail");
  puVar7 = DAT_00d702c0 + 0x7c;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x2e;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("TexTransformDetailTranspose");
  puVar7 = DAT_00d702c0 + 0x7e;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x2f;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("InvTexTransformDetailTranspose");
  puVar7 = DAT_00d702c0 + 0x80;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x30;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("TexTransformGloss");
  puVar7 = DAT_00d702c0 + 0x82;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x31;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("InvTexTransformGloss");
  puVar7 = DAT_00d702c0 + 0x84;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x32;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("TexTransformGlossTranspose");
  puVar7 = DAT_00d702c0 + 0x86;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x33;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("InvTexTransformGlossTranspose");
  puVar7 = DAT_00d702c0 + 0x88;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x34;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("TexTransformGlow");
  puVar7 = DAT_00d702c0 + 0x8a;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x35;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("InvTexTransformGlow");
  puVar7 = DAT_00d702c0 + 0x8c;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x36;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("TexTransformGlowTranspose");
  puVar7 = DAT_00d702c0 + 0x8e;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x37;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("InvTexTransformGlowTranspose");
  puVar7 = DAT_00d702c0 + 0x90;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x38;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("TexTransformBump");
  puVar7 = DAT_00d702c0 + 0x92;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x39;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("InvTexTransformBump");
  puVar7 = DAT_00d702c0 + 0x94;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x3a;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("TexTransformBumpTranspose");
  puVar7 = DAT_00d702c0 + 0x96;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x3b;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("InvTexTransformBumpTranspose");
  puVar7 = DAT_00d702c0 + 0x98;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x3c;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("TexTransformDecal");
  puVar7 = DAT_00d702c0 + 0x9a;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x3d;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("InvTexTransformDecal");
  puVar7 = DAT_00d702c0 + 0x9c;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x3e;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("TexTransformDecalTranspose");
  puVar7 = DAT_00d702c0 + 0x9e;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x3f;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("InvTexTransformDecalTranspose");
  puVar7 = DAT_00d702c0 + 0xa0;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x40;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("TexTransformShader");
  puVar7 = DAT_00d702c0 + 0xa2;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x41;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("InvTexTransformShader");
  puVar7 = DAT_00d702c0 + 0xa4;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x42;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("TexTransformShaderTranspose");
  puVar7 = DAT_00d702c0 + 0xa6;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x43;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("InvTexTransformShaderTranspose");
  puVar7 = DAT_00d702c0 + 0xa8;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x44;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("LightPosWS");
  puVar7 = DAT_00d702c0 + 0xaa;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x45;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("LightDirWS");
  puVar7 = DAT_00d702c0 + 0xac;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x46;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("LightPosOS");
  puVar7 = DAT_00d702c0 + 0xae;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x47;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("LightDirOS");
  puVar7 = DAT_00d702c0 + 0xb0;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x48;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("MaterialDiffuse");
  puVar7 = DAT_00d702c0 + 0xb2;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x49;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("Diffuse");
  puVar7 = DAT_00d702c0 + 0xb4;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x49;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("MaterialAmbient");
  puVar7 = DAT_00d702c0 + 0xb6;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x4a;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("Ambient");
  puVar7 = DAT_00d702c0 + 0xb8;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x4a;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("MaterialSpecular");
  puVar7 = DAT_00d702c0 + 0xba;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x4b;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("Specular");
  puVar7 = DAT_00d702c0 + 0xbc;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x4b;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("MaterialEmissive");
  puVar7 = DAT_00d702c0 + 0xbe;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x4c;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("MaterialPower");
  puVar7 = DAT_00d702c0 + 0xc0;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x4d;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("SpecularPower");
  puVar7 = DAT_00d702c0 + 0xc2;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x4d;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("EyePos");
  puVar7 = DAT_00d702c0 + 0xc4;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x4e;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("EyeDir");
  puVar7 = DAT_00d702c0 + 0xc6;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x4f;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("TaylorSin");
  puVar7 = DAT_00d702c0 + 200;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x50;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("TaylorCos");
  puVar7 = DAT_00d702c0 + 0xca;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x51;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150(&DAT_00c4e898);
  puVar7 = DAT_00d702c0 + 0xcc;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x52;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("sin_time");
  puVar7 = DAT_00d702c0 + 0xce;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x53;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("cos_time");
  puVar7 = DAT_00d702c0 + 0xd0;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x54;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("tan_time");
  puVar7 = DAT_00d702c0 + 0xd2;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x55;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("time_sin_cos_tan");
  puVar7 = DAT_00d702c0 + 0xd4;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x56;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("AmbientLight");
  puVar7 = DAT_00d702c0 + 0xd6;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x57;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("TexTransformParallax");
  puVar7 = DAT_00d702c0 + 0xd8;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x5c;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("InvTexTransformParallax");
  puVar7 = DAT_00d702c0 + 0xda;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x5d;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("TexTransformParallaxTranspose");
  puVar7 = DAT_00d702c0 + 0xdc;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x5e;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("InvTexTransformParallaxTranspose");
  puVar7 = DAT_00d702c0 + 0xde;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x5f;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("TexTransformNormal");
  puVar7 = DAT_00d702c0 + 0xe0;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x58;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("InvTexTransformNormal");
  puVar7 = DAT_00d702c0 + 0xe2;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x59;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("TexTransformNormalTranspose");
  puVar7 = DAT_00d702c0 + 0xe4;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x5a;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("InvTexTransformNormalTranspose");
  puVar7 = DAT_00d702c0 + 0xe6;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x5b;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("SkinWorld");
  puVar7 = DAT_00d702c0 + 0xe8;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x60;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("InvSkinWorld");
  puVar7 = DAT_00d702c0 + 0xea;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x61;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("SkinWorldTranspose");
  puVar7 = DAT_00d702c0 + 0xec;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x62;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("InvSkinWorldTranspose");
  puVar7 = DAT_00d702c0 + 0xee;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 99;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("FogDensity");
  puVar7 = DAT_00d702c0 + 0xf0;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 100;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("FogNearFar");
  puVar7 = DAT_00d702c0 + 0xf2;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x65;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("FogColor");
  puVar7 = DAT_00d702c0 + 0xf4;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x66;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("BumpMatrix");
  puVar7 = DAT_00d702c0 + 0xf6;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x67;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("BumpLumaAndScale");
  puVar7 = DAT_00d702c0 + 0xf8;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x68;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("ParallaxOffset");
  puVar7 = DAT_00d702c0 + 0xfa;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x69;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("TexSizeBase");
  puVar7 = DAT_00d702c0 + 0xfc;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x6a;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("TexSizeDark");
  puVar7 = DAT_00d702c0 + 0xfe;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x6b;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("TexSizeDetail");
  puVar7 = DAT_00d702c0 + 0x100;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x6c;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("TexSizeGloss");
  puVar7 = DAT_00d702c0 + 0x102;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x6d;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("TexSizeGlow");
  puVar7 = DAT_00d702c0 + 0x104;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x6e;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("TexSizeBump");
  puVar7 = DAT_00d702c0 + 0x106;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x6f;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("TexSizeNormal");
  puVar7 = DAT_00d702c0 + 0x108;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x70;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("TexSizeParallax");
  puVar7 = DAT_00d702c0 + 0x10a;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x71;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("TexSizeDecal");
  puVar7 = DAT_00d702c0 + 0x10c;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x72;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("TexSizeShader");
  puVar7 = DAT_00d702c0 + 0x10e;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x73;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("AlphaTestFunction");
  puVar7 = DAT_00d702c0 + 0x110;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x74;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("AlphaTestRef");
  puVar7 = DAT_00d702c0 + 0x112;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x75;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  DAT_00d702cc = 0x1e;
  puVar7 = (undefined4 *)FUN_004d9620(0xf4);
  if (puVar7 == (undefined4 *)0x0) {
    DAT_00d702c8 = (undefined4 *)0x0;
  }
  else {
    *puVar7 = 0x1e;
    FUN_00401060(puVar7 + 1,8,0x1e,FUN_00489a90);
    DAT_00d702c8 = puVar7 + 1;
  }
  local_8 = FUN_00455150("Invalid");
  puVar7 = DAT_00d702c8;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("Dimmer");
  puVar7 = DAT_00d702c8 + 2;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 1;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("UndimmedAmbient");
  puVar7 = DAT_00d702c8 + 4;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 2;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("UndimmedDiffuse");
  puVar7 = DAT_00d702c8 + 6;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 3;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("UndimmedSpecular");
  puVar7 = DAT_00d702c8 + 8;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 4;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("Ambient");
  puVar7 = DAT_00d702c8 + 10;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 5;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("Diffuse");
  puVar7 = DAT_00d702c8 + 0xc;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 6;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("Specular");
  puVar7 = DAT_00d702c8 + 0xe;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 7;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("WorldPosition");
  puVar7 = DAT_00d702c8 + 0x10;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 8;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("ModelPosition");
  puVar7 = DAT_00d702c8 + 0x12;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 9;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("WorldDirection");
  puVar7 = DAT_00d702c8 + 0x14;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 10;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("ModelDirection");
  puVar7 = DAT_00d702c8 + 0x16;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0xb;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("WorldTransform");
  puVar7 = DAT_00d702c8 + 0x18;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0xc;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("ModelTransform");
  puVar7 = DAT_00d702c8 + 0x1a;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0xd;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("SpotAttenuation");
  puVar7 = DAT_00d702c8 + 0x1c;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0xe;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("Attenuation");
  puVar7 = DAT_00d702c8 + 0x1e;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0xf;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("WorldProjectionMatrix");
  puVar7 = DAT_00d702c8 + 0x20;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x10;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("ModelProjectionMatrix");
  puVar7 = DAT_00d702c8 + 0x22;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x11;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("WorldProjectionTranslation");
  puVar7 = DAT_00d702c8 + 0x24;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x12;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("ModelProjectionTranslation");
  puVar7 = DAT_00d702c8 + 0x26;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x13;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("WorldClippingPlane");
  puVar7 = DAT_00d702c8 + 0x28;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x14;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("ModelClippingPlane");
  puVar7 = DAT_00d702c8 + 0x2a;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x15;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("TexCoordGen");
  puVar7 = DAT_00d702c8 + 0x2c;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x16;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("WorldProjectionTransform");
  puVar7 = DAT_00d702c8 + 0x2e;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x17;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("ModelProjectionTransform");
  puVar7 = DAT_00d702c8 + 0x30;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x18;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("WorldToShadowMapMatrix");
  puVar7 = DAT_00d702c8 + 0x32;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x19;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("ShadowMap");
  puVar7 = DAT_00d702c8 + 0x34;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x1a;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("TexSizeShadow");
  puVar7 = DAT_00d702c8 + 0x36;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x1b;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("ShadowBias");
  puVar7 = DAT_00d702c8 + 0x38;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x1c;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  local_8 = FUN_00455150("ShadowVSMPowerEpsilon");
  puVar7 = DAT_00d702c8 + 0x3a;
  local_18 = (undefined4 *)0x0;
  FUN_00413100(&local_8);
  *puVar7 = 0x1d;
  FUN_00413100(&local_18);
  FUN_00438500();
  FUN_00401710();
  FUN_00489430();
  return;
}



// --- FUN_0048da50 @ 0048da50 (257 bytes) ---

int __thiscall FUN_0048da50(int param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  DWORD DVar5;
  DWORD DVar6;
  DWORD DVar7;
  int iVar8;
  int local_8;
  
  if ((param_2 & 2) == 0) {
    iVar8 = *(int *)(param_1 + 4);
    if (iVar8 != 0) {
      uVar3 = *(undefined2 *)(iVar8 + -2);
      piVar1 = (int *)(iVar8 + -8);
      LOCK();
      iVar4 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar4 == 2) {
        FUN_00401000();
        FUN_00455030(iVar8,uVar3);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    if ((param_2 & 1) != 0) {
      FUN_004d9690(param_1,8);
    }
    return param_1;
  }
  local_8 = *(int *)(param_1 + -4) + -1;
  if (-1 < local_8) {
    iVar8 = param_1 + *(int *)(param_1 + -4) * 8 + 4;
    do {
      iVar4 = *(int *)(iVar8 + -8);
      iVar8 = iVar8 + -8;
      if (iVar4 != 0) {
        uVar3 = *(undefined2 *)(iVar4 + -2);
        piVar1 = (int *)(iVar4 + -8);
        LOCK();
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 == 2) {
          DVar6 = GetCurrentThreadId();
          do {
            DVar7 = 0;
            LOCK();
            DVar5 = DVar6;
            if (DAT_00d5a270 != 0) {
              DVar7 = DAT_00d5a270;
              DVar5 = DAT_00d5a270;
            }
            DAT_00d5a270 = DVar5;
            UNLOCK();
          } while (DVar7 != 0);
          FUN_00455030(iVar4,uVar3);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      local_8 = local_8 + -1;
    } while (-1 < local_8);
  }
  if ((param_2 & 1) != 0) {
    FUN_004d96c0(param_1 + -4,8);
  }
  return param_1 + -4;
}



// --- FUN_0048db60 @ 0048db60 (55 bytes) ---

void FUN_0048db60(void)

{
  if (DAT_00d702c8 != 0) {
    FUN_0048da50(3);
  }
  DAT_00d702c8 = 0;
  if (DAT_00d702c0 != 0) {
    FUN_0048da50(3);
  }
  DAT_00d702c0 = 0;
  return;
}



// --- FUN_0048dba0 @ 0048dba0 (6 bytes) ---

undefined1 FUN_0048dba0(void)

{
  return DAT_00d3996c;
}



// --- FUN_0048dbb0 @ 0048dbb0 (6 bytes) ---

undefined1 FUN_0048dbb0(void)

{
  return DAT_00d3996d;
}



// --- FUN_0048dbc0 @ 0048dbc0 (6 bytes) ---

undefined1 FUN_0048dbc0(void)

{
  return DAT_00d3996e;
}



// --- FUN_0048dbd0 @ 0048dbd0 (6 bytes) ---

undefined1 FUN_0048dbd0(void)

{
  return DAT_00d702d0;
}



// --- FUN_0048dbe0 @ 0048dbe0 (13 bytes) ---

void FUN_0048dbe0(undefined1 param_1)

{
  DAT_00d3996e = param_1;
  return;
}



