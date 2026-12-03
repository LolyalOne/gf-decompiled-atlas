// === GrandFantasia.exe FULL DECOMPILE batch_0082.c (funcs 3241..3280 / 52225) ===

// --- FUN_0049dc20 @ 0049dc20 (167 bytes) ---

undefined4 * __thiscall FUN_0049dc20(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *local_8;
  
  local_8 = param_1;
  local_8 = (undefined4 *)FUN_00455150("NiStandardMaterial");
  FUN_0048fa70(param_2,&local_8,0x11,0,0x1b,param_3);
  puVar4 = local_8;
  if (local_8 != (undefined4 *)0x0) {
    uVar3 = *(undefined2 *)((int)local_8 + -2);
    piVar1 = local_8 + -2;
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(puVar4,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  *param_1 = &PTR_FUN_00c4fd28;
  uVar5 = FUN_00455150("NiStandardMaterialDescriptor");
  param_1[0xee] = uVar5;
  *(undefined1 *)(param_1 + 0xef) = 0;
  *(undefined1 *)((int)param_1 + 0x3bd) = 0;
  *(undefined1 *)((int)param_1 + 0x3be) = 0;
  return param_1;
}



// --- FUN_0049dcd0 @ 0049dcd0 (105 bytes) ---

int __thiscall FUN_0049dcd0(int param_1,byte param_2)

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
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x3c0);
  }
  return param_1;
}



// --- FUN_0049dd40 @ 0049dd40 (79 bytes) ---

undefined4 * __fastcall FUN_0049dd40(undefined4 *param_1)

{
  FUN_004bbe20();
  *param_1 = &PTR_FUN_00c4fe94;
  param_1[0xc] = &PTR_FUN_00c4a824;
  param_1[0xd] = 0;
  *(undefined2 *)(param_1 + 0xe) = 0;
  *(undefined2 *)((int)param_1 + 0x3a) = 0;
  *(undefined2 *)(param_1 + 0xf) = 0;
  *(undefined2 *)((int)param_1 + 0x3e) = 1;
  FUN_004143a0(0);
  param_1[0xc] = &PTR_FUN_00c4fe90;
  FUN_004c3310(0x100);
  return param_1;
}



// --- FUN_0049dda0 @ 0049dda0 (70 bytes) ---

undefined4 * __thiscall FUN_0049dda0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c4fe94;
  FUN_004c3490();
  param_1[0xc] = &PTR_FUN_00c4a824;
  FUN_004c0ed0(param_1[0xd]);
  FUN_004bbd20();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x44);
  }
  return param_1;
}



// --- FUN_0049ddf0 @ 0049ddf0 (3164 bytes) ---

void FUN_0049ddf0(void)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int local_c;
  undefined4 local_8;
  
  iVar5 = FUN_004d95b0(0x44);
  if (iVar5 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_0049dd40();
  }
  local_c = FUN_00455150("Vertex/Pixel");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("TransformNBT");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Normal");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Local");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Normal");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Binormal");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Local");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Binormal");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Tangent");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Local");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Tangent");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float4x4");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("WorldMatrix");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("World");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Normal");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("World");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("WorldNrm");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bc1e0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Normal");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("World");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("WorldBinormal");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bc1e0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Normal");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("World");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("WorldTangent");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bc1e0(uVar6);
  iVar5 = FUN_004d95b0(0x18);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004c3c70();
  }
  local_c = FUN_00455150("hlsl/Cg");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("D3D10/DX9/Xenon/PS3");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("vs_1_1/ps_2_0/vs_4_0/ps_4_0");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004c33f0(
              "\n    // Transform the normal into world space for lighting\n    WorldNrm      = mul( Normal, (float3x3)World );\n    WorldBinormal = mul( Binormal, (float3x3)World );\n    WorldTangent  = mul( Tangent, (float3x3)World );\n    \n    // Should not need to normalize here since we will normalize in the pixel \n    // shader due to linear interpolation across triangle not preserving\n    // normality.\n    "
              );
  FUN_004c3c50(&local_c);
  FUN_004c3490();
  uVar4 = local_8;
  FUN_004c3ac0(uVar6);
  FUN_004bb5c0(uVar4);
  return;
}



// --- FUN_0049ea50 @ 0049ea50 (1633 bytes) ---

void FUN_0049ea50(void)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int local_c;
  undefined4 local_8;
  
  iVar5 = FUN_004d95b0(0x44);
  if (iVar5 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_0049dd40();
  }
  local_c = FUN_00455150("Vertex/Pixel");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("TransformPosition");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Position");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Local");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Position");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float4x4");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("WorldMatrix");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("World");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float4");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Position");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("World");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("WorldPos");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bc1e0(uVar6);
  iVar5 = FUN_004d95b0(0x18);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004c3c70();
  }
  local_c = FUN_00455150("hlsl/Cg");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("D3D10/DX9/Xenon/PS3");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("vs_1_1/ps_2_0/vs_4_0/ps_4_0");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004c33f0(
              "\n    // Transform the position into world space for lighting, and projected \n    // space for display\n    WorldPos = mul( float4(Position, 1.0f), World );\n    "
              );
  FUN_004c3c50(&local_c);
  FUN_004c3490();
  uVar4 = local_8;
  FUN_004c3ac0(uVar6);
  FUN_004bb5c0(uVar4);
  return;
}



// --- FUN_0049f0c0 @ 0049f0c0 (2314 bytes) ---

void FUN_0049f0c0(void)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int local_c;
  undefined4 local_8;
  
  iVar5 = FUN_004d95b0(0x44);
  if (iVar5 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_0049dd40();
  }
  local_c = FUN_00455150("Vertex/Pixel");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("WorldToTangent");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("World");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("VectorIn");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Normal");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("World");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("WorldNormalIn");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Binormal");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("World");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("WorldBinormalIn");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Tangent");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("World");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("WorldTangentIn");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Tangent");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("VectorOut");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bc1e0(uVar6);
  iVar5 = FUN_004d95b0(0x18);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004c3c70();
  }
  local_c = FUN_00455150("hlsl/Cg");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("D3D10/DX9/Xenon/PS3");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("vs_1_1/ps_2_0/vs_4_0/ps_4_0");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004c33f0(
              "\n    float3x3 xForm = float3x3(WorldTangentIn, WorldBinormalIn, WorldNormalIn);\n    VectorOut = mul(xForm, VectorIn.xyz);\n    "
              );
  FUN_004c3c50(&local_c);
  FUN_004c3490();
  uVar4 = local_8;
  FUN_004c3ac0(uVar6);
  FUN_004bb5c0(uVar4);
  return;
}



// --- FUN_0049f9d0 @ 0049f9d0 (2702 bytes) ---

void FUN_0049f9d0(void)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int local_c;
  undefined4 local_8;
  
  iVar5 = FUN_004d95b0(0x44);
  if (iVar5 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_0049dd40();
  }
  local_c = FUN_00455150("Vertex/Pixel");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("TransformSkinnedPosition");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Position");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Local");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Position");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150(&DAT_00c4f404);
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("BlendIndices");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("BlendIndices");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("BlendWeight");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Local");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("BlendWeights");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float4x3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bb8a0(0x1e);
  local_c = FUN_00455150("SkinBoneMatrix");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("World");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Bones");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float4");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Position");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("World");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("WorldPos");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bc1e0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float4x4");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("WorldMatrix");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("SkinBoneTransform");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bc1e0(uVar6);
  iVar5 = FUN_004d95b0(0x18);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004c3c70();
  }
  local_c = FUN_00455150("hlsl/Cg");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("D3D10/DX9/Xenon/PS3");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("vs_1_1/ps_2_0/vs_4_0/ps_4_0");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004c33f0(
              "\n    // TransformSkinnedPosition *********************************************\n    // Transform the skinned position into world space\n    // Composite the skinning transform which will take the vertex\n    // and normal to world space.\n    float fWeight3 = 1.0 - BlendWeights[0] - BlendWeights[1] - BlendWeights[2];\n    float4x3 ShortSkinBoneTransform;\n    ShortSkinBoneTransform  = Bones[BlendIndices[0]] * BlendWeights[0];\n    ShortSkinBoneTransform += Bones[BlendIndices[1]] * BlendWeights[1];\n    ShortSkinBoneTransform += Bones[BlendIndices[2]] * BlendWeights[2];\n    ShortSkinBoneTransform += Bones[BlendIndices[3]] * fWeight3;\n    SkinBoneTransform = float4x4(ShortSkinBoneTransform[0], 0.0f, \n        ShortSkinBoneTransform[1], 0.0f, \n        ShortSkinBoneTransform[2], 0.0f, \n        ShortSkinBoneTransform[3], 1.0f);\n\n    // Transform into world space.\n    WorldPos.xyz = mul(float4(Position, 1.0), ShortSkinBoneTransform);\n    WorldPos.w = 1.0f;\n    "
              );
  FUN_004c3c50(&local_c);
  FUN_004c3490();
  uVar4 = local_8;
  FUN_004c3ac0(uVar6);
  FUN_004bb5c0(uVar4);
  return;
}



// --- FUN_004a0460 @ 004a0460 (2410 bytes) ---

void FUN_004a0460(void)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int local_c;
  undefined4 local_8;
  
  iVar5 = FUN_004d95b0(0x44);
  if (iVar5 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_0049dd40();
  }
  local_c = FUN_00455150("Vertex/Pixel");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("TransformSkinnedPositionNoIndices");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Position");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Local");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Position");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("BlendWeight");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Local");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("BlendWeights");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float4x3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bb8a0(4);
  local_c = FUN_00455150("SkinBoneMatrix");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("World");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Bones");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float4");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Position");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("World");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("WorldPos");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bc1e0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float4x4");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("WorldMatrix");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("SkinBoneTransform");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bc1e0(uVar6);
  iVar5 = FUN_004d95b0(0x18);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004c3c70();
  }
  local_c = FUN_00455150("hlsl/Cg");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("D3D10/DX9/Xenon/PS3");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("vs_1_1/ps_2_0/vs_4_0/ps_4_0");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004c33f0(
              "\n    // TransformSkinnedPosition *********************************************\n    // Transform the skinned position into world space\n    // Composite the skinning transform which will take the vertex\n    // and normal to world space.\n    float fWeight3 = 1.0 - BlendWeights[0] - BlendWeights[1] - BlendWeights[2];\n    float4x3 ShortSkinBoneTransform;\n    ShortSkinBoneTransform  = Bones[0] * BlendWeights[0];\n    ShortSkinBoneTransform += Bones[1] * BlendWeights[1];\n    ShortSkinBoneTransform += Bones[2] * BlendWeights[2];\n    ShortSkinBoneTransform += Bones[3] * fWeight3;\n    SkinBoneTransform = float4x4(ShortSkinBoneTransform[0], 0.0f, \n        ShortSkinBoneTransform[1], 0.0f, \n        ShortSkinBoneTransform[2], 0.0f, \n        ShortSkinBoneTransform[3], 1.0f);\n\n    // Transform into world space.\n    WorldPos.xyz = mul(float4(Position, 1.0), ShortSkinBoneTransform);\n    WorldPos.w = 1.0f;\n    "
              );
  FUN_004c3c50(&local_c);
  FUN_004c3490();
  uVar4 = local_8;
  FUN_004c3ac0(uVar6);
  FUN_004bb5c0(uVar4);
  return;
}



// --- FUN_004a0dd0 @ 004a0dd0 (1633 bytes) ---

void FUN_004a0dd0(void)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int local_c;
  undefined4 local_8;
  
  iVar5 = FUN_004d95b0(0x44);
  if (iVar5 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_0049dd40();
  }
  local_c = FUN_00455150("Vertex/Pixel");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("ProjectPositionWorldToProj");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float4");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Position");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("World");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("WorldPosition");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float4x4");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("ViewProjMatrix");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("ViewProjection");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float4");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Position");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150(&DAT_00c4f098);
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("ProjPos");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bc1e0(uVar6);
  iVar5 = FUN_004d95b0(0x18);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004c3c70();
  }
  local_c = FUN_00455150("hlsl/Cg");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("D3D10/DX9/Xenon/PS3");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("vs_1_1/ps_2_0/vs_4_0/ps_4_0");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004c33f0("\n    ProjPos = mul(WorldPosition, ViewProjection);\n    ");
  FUN_004c3c50(&local_c);
  FUN_004c3490();
  uVar4 = local_8;
  FUN_004c3ac0(uVar6);
  FUN_004bb5c0(uVar4);
  return;
}



// --- FUN_004a1440 @ 004a1440 (2314 bytes) ---

void FUN_004a1440(void)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int local_c;
  undefined4 local_8;
  
  iVar5 = FUN_004d95b0(0x44);
  if (iVar5 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_0049dd40();
  }
  local_c = FUN_00455150("Vertex/Pixel");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("ProjectPositionWorldToViewToProj");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float4");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Position");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("World");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("WorldPosition");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float4x4");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("ViewMatrix");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("ViewTransform");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float4x4");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("ProjMatrix");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("ProjTransform");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float4");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Position");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150(&DAT_00c4f06c);
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("ViewPos");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bc1e0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float4");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Position");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150(&DAT_00c4f098);
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("ProjPos");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bc1e0(uVar6);
  iVar5 = FUN_004d95b0(0x18);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004c3c70();
  }
  local_c = FUN_00455150("hlsl/Cg");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("D3D10/DX9/Xenon/PS3");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("vs_1_1/ps_2_0/vs_4_0/ps_4_0");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004c33f0(
              "\n    ViewPos = mul(WorldPosition, ViewTransform);\n    ProjPos = mul(ViewPos, ProjTransform);\n    "
              );
  FUN_004c3c50(&local_c);
  FUN_004c3490();
  uVar4 = local_8;
  FUN_004c3ac0(uVar6);
  FUN_004bb5c0(uVar4);
  return;
}



// --- FUN_004a1d50 @ 004a1d50 (1555 bytes) ---

void FUN_004a1d50(void)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int local_c;
  undefined4 local_8;
  
  iVar5 = FUN_004d95b0(0x44);
  if (iVar5 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_0049dd40();
  }
  local_c = FUN_00455150("Vertex/Pixel");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("9thOrderSphericalHarmonicLighting");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Normal");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("World");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("WorldNormal");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("SHCoefficients");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("SHCoefficients");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bb8a0(9);
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float4");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Color");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("DiffuseColorOut");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bc1e0(uVar6);
  iVar5 = FUN_004d95b0(0x18);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004c3c70();
  }
  local_c = FUN_00455150("hlsl/Cg");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("D3D10/DX9/Xenon/PS3");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("vs_1_1/ps_2_0/vs_4_0/ps_4_0");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004c33f0(
              "\n    DiffuseColorOut  = SHCoefficients[0];\n    DiffuseColorOut += SHCoefficients[1] * WorldNormal.x;\n    DiffuseColorOut += SHCoefficients[2] * WorldNormal.y;\n    DiffuseColorOut += SHCoefficients[3] * WorldNormal.z;\n    DiffuseColorOut += SHCoefficients[4] * WorldNormal.x * WorldNormal.z;\n    DiffuseColorOut += SHCoefficients[5] * WorldNormal.y * WorldNormal.z;\n    DiffuseColorOut += SHCoefficients[6] * WorldNormal.x * WorldNormal.y;\n    DiffuseColorOut += SHCoefficients[7] * \n        (3.0 * WorldNormal.z * WorldNormal.z  - 1.0);\n    DiffuseColorOut += SHCoefficients[8] * \n        (WorldNormal.x * WorldNormal.x  - WorldNormal.y * WorldNormal.y);\n    "
              );
  FUN_004c3c50(&local_c);
  FUN_004c3490();
  uVar4 = local_8;
  FUN_004c3ac0(uVar6);
  FUN_004bb5c0(uVar4);
  return;
}



// --- FUN_004a2370 @ 004a2370 (2780 bytes) ---

void FUN_004a2370(void)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int local_c;
  undefined4 local_8;
  
  iVar5 = FUN_004d95b0(0x44);
  if (iVar5 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_0049dd40();
  }
  local_c = FUN_00455150("Pixel");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("CalculateNormalFromColor");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float4");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Color");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("NormalMap");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Normal");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("World");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("WorldNormalIn");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Binormal");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("World");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("WorldBinormalIn");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Tangent");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("World");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("WorldTangentIn");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150(&DAT_00c4f0c0);
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("NormalMapType");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("NormalMapType");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150(&DAT_00c50fa4);
  FUN_004c4010(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Normal");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("World");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("WorldNormalOut");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bc1e0(uVar6);
  iVar5 = FUN_004d95b0(0x18);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004c3c70();
  }
  local_c = FUN_00455150("hlsl/Cg");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("D3D10/DX9/Xenon/PS3");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("ps_2_0/ps_4_0");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004c33f0(
              "\n    \n    NormalMap = NormalMap * 2.0 - 1.0;\n    \n    // Do nothing extra for Standard\n    // Handle compressed types:\n    if (NormalMapType == 1) // DXN\n    {\n        NormalMap.rgb = float3(NormalMap.r, NormalMap.g, \n            sqrt(1 - NormalMap.r * NormalMap.r - NormalMap.g * NormalMap.g));\n    }\n    else if (NormalMapType == 2) // DXT5\n    {\n        NormalMap.rg = NormalMap.ag;\n        NormalMap.b = sqrt(1 - NormalMap.r*NormalMap.r -  \n            NormalMap.g * NormalMap.g);\n    }\n       \n    float3x3 xForm = float3x3(WorldTangentIn, WorldBinormalIn, WorldNormalIn);\n    xForm = transpose(xForm);\n    WorldNormalOut = mul(xForm, NormalMap.rgb);\n    \n    WorldNormalOut = normalize(WorldNormalOut);\n    "
              );
  FUN_004c3c50(&local_c);
  FUN_004c3490();
  uVar4 = local_8;
  FUN_004c3ac0(uVar6);
  FUN_004bb5c0(uVar4);
  return;
}



// --- FUN_004a2e50 @ 004a2e50 (2314 bytes) ---

void FUN_004a2e50(void)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int local_c;
  undefined4 local_8;
  
  iVar5 = FUN_004d95b0(0x44);
  if (iVar5 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_0049dd40();
  }
  local_c = FUN_00455150("Pixel");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("CalculateParallaxOffset");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float2");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("TexCoord");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("TexCoord");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float2");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Color");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Height");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("ParallaxOffsetScale");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("OffsetScale");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("(0.05)");
  FUN_004c4010(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("ViewVector");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Tangent");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("TangentSpaceEyeVec");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("(1.0, 0.0, 0.0)");
  FUN_004c4010(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float2");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("TexCoord");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("ParallaxOffsetUV");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bc1e0(uVar6);
  iVar5 = FUN_004d95b0(0x18);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004c3c70();
  }
  local_c = FUN_00455150("hlsl/Cg");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("D3D10/DX9/Xenon/PS3");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("ps_2_0/ps_4_0");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004c33f0(
              "\n    // Calculate offset scaling constant bias.\n    float2 Bias = float2(OffsetScale, OffsetScale) * -0.5;\n\n    // Calculate offset\n    float2 Offset = Height.rg * OffsetScale + Bias;\n\n    // Get texcoord.\n    ParallaxOffsetUV = TexCoord + Offset * TangentSpaceEyeVec.xy;\n    "
              );
  FUN_004c3c50(&local_c);
  FUN_004c3490();
  uVar4 = local_8;
  FUN_004c3ac0(uVar6);
  FUN_004bb5c0(uVar4);
  return;
}



// --- FUN_004a3760 @ 004a3760 (1546 bytes) ---

void FUN_004a3760(void)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int local_c;
  undefined4 local_8;
  
  iVar5 = FUN_004d95b0(0x44);
  if (iVar5 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_0049dd40();
  }
  local_c = FUN_00455150("Pixel");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("CalculateBumpOffset");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float2");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Color");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150(&DAT_00c4f680);
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float4");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("BumpMatrix");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("BumpMatrix");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("(1.0, 1.0, 1.0, 1.0)");
  FUN_004c4010(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float2");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("UVSet");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("BumpOffset");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bc1e0(uVar6);
  iVar5 = FUN_004d95b0(0x18);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004c3c70();
  }
  local_c = FUN_00455150("hlsl/Cg");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("D3D10/DX9/Xenon/PS3");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("ps_2_0/ps_4_0");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004c33f0(
              "\n    BumpOffset.x = DuDv.x * BumpMatrix[0] + DuDv.y * BumpMatrix[2];\n    BumpOffset.y = DuDv.x * BumpMatrix[1] + DuDv.y * BumpMatrix[3];\n    "
              );
  FUN_004c3c50(&local_c);
  FUN_004c3490();
  uVar4 = local_8;
  FUN_004c3ac0(uVar6);
  FUN_004bb5c0(uVar4);
  return;
}



// --- FUN_004a3d70 @ 004a3d70 (1459 bytes) ---

void FUN_004a3d70(void)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int local_c;
  undefined4 local_8;
  
  iVar5 = FUN_004d95b0(0x44);
  if (iVar5 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_0049dd40();
  }
  local_c = FUN_00455150("Vertex/Pixel");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("OffsetUVFloat2");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float2");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("TexCoord");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("TexCoordIn");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float2");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("TexCoord");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("TexCoordOffset");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float2");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("UVSet");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("TexCoordOut");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bc1e0(uVar6);
  iVar5 = FUN_004d95b0(0x18);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004c3c70();
  }
  local_c = FUN_00455150("hlsl/Cg");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("D3D10/DX9/Xenon/PS3");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("vs_1_1/ps_2_0/vs_4_0/ps_4_0");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004c33f0("\n    TexCoordOut = TexCoordIn + TexCoordOffset;\n    ");
  FUN_004c3c50(&local_c);
  FUN_004c3490();
  uVar4 = local_8;
  FUN_004c3ac0(uVar6);
  FUN_004bb5c0(uVar4);
  return;
}



// --- FUN_004a4330 @ 004a4330 (1459 bytes) ---

void FUN_004a4330(void)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int local_c;
  undefined4 local_8;
  
  iVar5 = FUN_004d95b0(0x44);
  if (iVar5 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_0049dd40();
  }
  local_c = FUN_00455150("Vertex/Pixel");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("OffsetUVFloat3");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("TexCoord");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("TexCoordIn");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float2");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("TexCoord");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("TexCoordOffset");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("UVSet");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("TexCoordOut");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bc1e0(uVar6);
  iVar5 = FUN_004d95b0(0x18);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004c3c70();
  }
  local_c = FUN_00455150("hlsl/Cg");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("D3D10/DX9/Xenon/PS3");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("vs_1_1/ps_2_0/vs_4_0/ps_4_0");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004c33f0(
              "\n    TexCoordOut = TexCoordIn + float3(TexCoordOffset.x, TexCoordOffset.y, 0.0);\n    "
              );
  FUN_004c3c50(&local_c);
  FUN_004c3490();
  uVar4 = local_8;
  FUN_004c3ac0(uVar6);
  FUN_004bb5c0(uVar4);
  return;
}



// --- FUN_004a48f0 @ 004a48f0 (1459 bytes) ---

void FUN_004a48f0(void)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int local_c;
  undefined4 local_8;
  
  iVar5 = FUN_004d95b0(0x44);
  if (iVar5 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_0049dd40();
  }
  local_c = FUN_00455150("Vertex/Pixel");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("OffsetUVFloat4");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float4");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("TexCoord");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("TexCoordIn");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float2");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("TexCoord");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("TexCoordOffset");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float4");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("UVSet");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("TexCoordOut");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bc1e0(uVar6);
  iVar5 = FUN_004d95b0(0x18);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004c3c70();
  }
  local_c = FUN_00455150("hlsl/Cg");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("D3D10/DX9/Xenon/PS3");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("vs_1_1/ps_2_0/vs_4_0/ps_4_0");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004c33f0(
              "\n    TexCoordOut = TexCoordIn + \n        float4(TexCoordOffset.x, TexCoordOffset.y, 0.0, 0.0);\n    "
              );
  FUN_004c3c50(&local_c);
  FUN_004c3490();
  uVar4 = local_8;
  FUN_004c3ac0(uVar6);
  FUN_004bb5c0(uVar4);
  return;
}



// --- FUN_004a4eb0 @ 004a4eb0 (1459 bytes) ---

void FUN_004a4eb0(void)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int local_c;
  undefined4 local_8;
  
  iVar5 = FUN_004d95b0(0x44);
  if (iVar5 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_0049dd40();
  }
  local_c = FUN_00455150("Vertex/Pixel");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("TexTransformApply");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float2");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("TexCoord");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("TexCoord");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float4x4");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("TexTransform");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("TexTransform");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float2");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("TexCoord");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("TexCoordOut");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bc1e0(uVar6);
  iVar5 = FUN_004d95b0(0x18);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004c3c70();
  }
  local_c = FUN_00455150("hlsl/Cg");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("D3D10/DX9/Xenon/PS3");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("vs_1_1/ps_2_0/vs_4_0/ps_4_0");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004c33f0(
              "\n    \n    TexCoordOut = mul(float4(TexCoord.x, TexCoord.y, 0.0, 1.0), TexTransform);\n    "
              );
  FUN_004c3c50(&local_c);
  FUN_004c3490();
  uVar4 = local_8;
  FUN_004c3ac0(uVar6);
  FUN_004bb5c0(uVar4);
  return;
}



// --- FUN_004a5470 @ 004a5470 (1459 bytes) ---

void FUN_004a5470(void)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int local_c;
  undefined4 local_8;
  
  iVar5 = FUN_004d95b0(0x44);
  if (iVar5 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_0049dd40();
  }
  local_c = FUN_00455150("Vertex/Pixel");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("ProjectTextureCoordinates");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("TexCoord");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("TexCoord");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float4x4");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("TexTransform");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("TexTransform");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float4");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("TexCoord");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("TexCoordOut");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bc1e0(uVar6);
  iVar5 = FUN_004d95b0(0x18);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004c3c70();
  }
  local_c = FUN_00455150("hlsl/Cg");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("D3D10/DX9/Xenon/PS3");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("vs_1_1/ps_2_0/vs_4_0/ps_4_0");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004c33f0("\n  \n    TexCoordOut = mul(float4(TexCoord, 1.0), TexTransform);\n    \n    ");
  FUN_004c3c50(&local_c);
  FUN_004c3490();
  uVar4 = local_8;
  FUN_004c3ac0(uVar6);
  FUN_004bb5c0(uVar4);
  return;
}



// --- FUN_004a5a30 @ 004a5a30 (1756 bytes) ---

void FUN_004a5a30(void)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int local_c;
  undefined4 local_8;
  
  iVar5 = FUN_004d95b0(0x44);
  if (iVar5 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_0049dd40();
  }
  local_c = FUN_00455150("Pixel");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("TextureRGBSample");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float2");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("TexCoord");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("TexCoord");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("sampler2D");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Texture");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Sampler");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150(&DAT_00c4f0b0);
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Saturate");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("(true)");
  FUN_004c4010(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Color");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("ColorOut");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bc1e0(uVar6);
  iVar5 = FUN_004d95b0(0x18);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004c3c70();
  }
  local_c = FUN_00455150("hlsl/Cg");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("D3D10/DX9/Xenon/PS3");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("ps_2_0/ps_4_0");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004c33f0(
              "\n    ColorOut.rgb = tex2D(Sampler, TexCoord).rgb;\n    if (Saturate)\n    {\n        ColorOut.rgb = saturate(ColorOut.rgb);\n    }\n    "
              );
  FUN_004c3c50(&local_c);
  FUN_004c3490();
  uVar4 = local_8;
  FUN_004c3ac0(uVar6);
  FUN_004bb5c0(uVar4);
  return;
}



// --- FUN_004a6110 @ 004a6110 (1756 bytes) ---

void FUN_004a6110(void)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int local_c;
  undefined4 local_8;
  
  iVar5 = FUN_004d95b0(0x44);
  if (iVar5 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_0049dd40();
  }
  local_c = FUN_00455150("Pixel");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("TextureRGBASample");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float2");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("TexCoord");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("TexCoord");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("sampler2D");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Texture");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Sampler");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150(&DAT_00c4f0b0);
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Saturate");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("(true)");
  FUN_004c4010(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float4");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Color");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("ColorOut");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bc1e0(uVar6);
  iVar5 = FUN_004d95b0(0x18);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004c3c70();
  }
  local_c = FUN_00455150("hlsl/Cg");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("D3D10/DX9/Xenon/PS3");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("ps_2_0/ps_4_0");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004c33f0(
              "\n    ColorOut = tex2D(Sampler, TexCoord);\n    if (Saturate)\n    {\n        ColorOut = saturate(ColorOut);\n    }\n    "
              );
  FUN_004c3c50(&local_c);
  FUN_004c3490();
  uVar4 = local_8;
  FUN_004c3ac0(uVar6);
  FUN_004bb5c0(uVar4);
  return;
}



// --- FUN_004a67f0 @ 004a67f0 (1756 bytes) ---

void FUN_004a67f0(void)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int local_c;
  undefined4 local_8;
  
  iVar5 = FUN_004d95b0(0x44);
  if (iVar5 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_0049dd40();
  }
  local_c = FUN_00455150("Pixel");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("TextureRGBProjectSample");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("TexCoord");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("TexCoord");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("sampler2D");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Texture");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Sampler");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150(&DAT_00c4f0b0);
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Saturate");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("(true)");
  FUN_004c4010(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Color");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("ColorOut");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bc1e0(uVar6);
  iVar5 = FUN_004d95b0(0x18);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004c3c70();
  }
  local_c = FUN_00455150("hlsl/Cg");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("D3D10/DX9/Xenon/PS3");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("ps_2_0/ps_4_0");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004c33f0(
              "\n    float4 ProjTexCoord = TexCoord.xyzz;\n    ColorOut.rgb = tex2Dproj(Sampler, ProjTexCoord).rgb;\n    if (Saturate)\n    {\n        ColorOut.rgb = saturate(ColorOut.rgb);\n    }\n    "
              );
  FUN_004c3c50(&local_c);
  FUN_004c3490();
  uVar4 = local_8;
  FUN_004c3ac0(uVar6);
  FUN_004bb5c0(uVar4);
  return;
}



// --- FUN_004a6ed0 @ 004a6ed0 (1756 bytes) ---

void FUN_004a6ed0(void)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int local_c;
  undefined4 local_8;
  
  iVar5 = FUN_004d95b0(0x44);
  if (iVar5 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_0049dd40();
  }
  local_c = FUN_00455150("Pixel");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("TextureRGBCubeSample");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("TexCoord");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("TexCoord");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("samplerCUBE");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Texture");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Sampler");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150(&DAT_00c4f0b0);
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Saturate");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("(true)");
  FUN_004c4010(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Color");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("ColorOut");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bc1e0(uVar6);
  iVar5 = FUN_004d95b0(0x18);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004c3c70();
  }
  local_c = FUN_00455150("hlsl/Cg");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("D3D10/DX9/Xenon/PS3");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("ps_2_0/ps_4_0");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004c33f0(
              "\n    ColorOut.rgb = texCUBE(Sampler, TexCoord).rgb;\n    if (Saturate)\n    {\n        ColorOut.rgb = saturate(ColorOut.rgb);\n    }\n    "
              );
  FUN_004c3c50(&local_c);
  FUN_004c3490();
  uVar4 = local_8;
  FUN_004c3ac0(uVar6);
  FUN_004bb5c0(uVar4);
  return;
}



// --- FUN_004a75b0 @ 004a75b0 (2780 bytes) ---

void FUN_004a75b0(void)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int local_c;
  undefined4 local_8;
  
  iVar5 = FUN_004d95b0(0x44);
  if (iVar5 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_0049dd40();
  }
  local_c = FUN_00455150("Vertex/Pixel");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("CalculateFog");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150(&DAT_00c4f0c0);
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("FogType");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("FogType");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("FogDensity");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("FogDensity");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("(1.0)");
  FUN_004c4010(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float4");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Position");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150(&DAT_00c4f06c);
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("ViewPosition");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("(0.0, 0.0, 0.0, 0.0)");
  FUN_004c4010(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150(&DAT_00c4f0b0);
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("FogRange");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("FogRange");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("(false)");
  FUN_004c4010(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float2");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("FogStartEnd");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("FogStartEnd");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("(0.0, 1.0)");
  FUN_004c4010(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150(&DAT_00c4f848);
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("FogOut");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bc1e0(uVar6);
  iVar5 = FUN_004d95b0(0x18);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004c3c70();
  }
  local_c = FUN_00455150("hlsl/Cg");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("D3D10/DX9/Xenon/PS3");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("vs_1_1/ps_2_0/vs_4_0/ps_4_0");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004c33f0(
              "\n    float d;\n    if (FogRange)\n    {\n        d = length(ViewPosition);\n    }\n    else\n    {\n        d = ViewPosition.z;\n    }\n    \n    if (FogType == 0) // NONE\n    {\n        FogOut = 1.0;\n    }\n    else if (FogType == 1) // EXP\n    {\n        FogOut = 1.0 / exp( d * FogDensity);\n    }\n    else if (FogType == 2) // EXP2\n    {\n        FogOut = 1.0 / exp( pow( d * FogDensity, 2));\n    }\n    else if (FogType == 3) // LINEAR\n    {\n        FogOut = saturate( (FogStartEnd.y - d) / \n            (FogStartEnd.y - FogStartEnd.x));\n    }\n    "
              );
  FUN_004c3c50(&local_c);
  FUN_004c3490();
  uVar4 = local_8;
  FUN_004c3ac0(uVar6);
  FUN_004bb5c0(uVar4);
  return;
}



// --- FUN_004a8090 @ 004a8090 (1930 bytes) ---

void FUN_004a8090(void)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int local_c;
  undefined4 local_8;
  
  iVar5 = FUN_004d95b0(0x44);
  if (iVar5 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_0049dd40();
  }
  local_c = FUN_00455150("Vertex/Pixel");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("WorldReflect");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Normal");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("World");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("WorldNrm");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("ViewVector");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("World");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("WorldViewVector");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150(&DAT_00c4f0b0);
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("NormalizeNormal");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("NormalizeNormal");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("(true)");
  FUN_004c4010(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("WorldReflect");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bc1e0(uVar6);
  iVar5 = FUN_004d95b0(0x18);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004c3c70();
  }
  local_c = FUN_00455150("hlsl/Cg");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("D3D10/DX9/Xenon/PS3");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("vs_1_1/ps_2_0/vs_4_0/ps_4_0");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004c33f0(
              "\n    if (NormalizeNormal)\n        WorldNrm = normalize(WorldNrm);\n    WorldReflect = reflect(-WorldViewVector, WorldNrm);\n    "
              );
  FUN_004c3c50(&local_c);
  FUN_004c3490();
  uVar4 = local_8;
  FUN_004c3ac0(uVar6);
  FUN_004bb5c0(uVar4);
  return;
}



// --- FUN_004a8820 @ 004a8820 (1807 bytes) ---

void FUN_004a8820(void)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int local_c;
  undefined4 local_8;
  
  iVar5 = FUN_004d95b0(0x44);
  if (iVar5 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_0049dd40();
  }
  local_c = FUN_00455150("Vertex/Pixel");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("CalculateViewVector");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float4");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Position");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("World");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("WorldPos");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("CameraPosition");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("World");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("CameraPos");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("(0.0, 0.0, 0.0)");
  FUN_004c4010(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("ViewVector");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("World");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("WorldViewVector");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bc1e0(uVar6);
  iVar5 = FUN_004d95b0(0x18);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004c3c70();
  }
  local_c = FUN_00455150("hlsl/Cg");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("D3D10/DX9/Xenon/PS3");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("vs_1_1/ps_2_0/vs_4_0/ps_4_0");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004c33f0("\n    WorldViewVector = CameraPos - WorldPos;\n    ");
  FUN_004c3c50(&local_c);
  FUN_004c3490();
  uVar4 = local_8;
  FUN_004c3ac0(uVar6);
  FUN_004bb5c0(uVar4);
  return;
}



// --- FUN_004a8f30 @ 004a8f30 (2191 bytes) ---

void FUN_004a8f30(void)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int local_c;
  undefined4 local_8;
  
  iVar5 = FUN_004d95b0(0x44);
  if (iVar5 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_0049dd40();
  }
  local_c = FUN_00455150("Vertex/Pixel");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("ClippingPlaneTest");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float4");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Position");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("World");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("WorldPos");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float4");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("ClippingPlane");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("World");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("WorldClipPlane");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("(1.0, 0.0, 0.0, 0.0)");
  FUN_004c4010(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150(&DAT_00c4f0b0);
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("InvertClip");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("InvertClip");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("(false)");
  FUN_004c4010(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Scale");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("World");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Scalar");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bc1e0(uVar6);
  iVar5 = FUN_004d95b0(0x18);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004c3c70();
  }
  local_c = FUN_00455150("hlsl/Cg");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("D3D10/DX9/Xenon/PS3");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("vs_1_1/ps_2_0/vs_4_0/ps_4_0");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004c33f0(
              "       \n    float fDistance = dot(WorldClipPlane.xyz, WorldPos.xyz) - WorldClipPlane.w;\n    if (InvertClip)\n        Scalar = fDistance > 0.0 ? 0.0 : 1.0;\n    else\n        Scalar = fDistance > 0.0 ? 1.0 : 0.0;\n    "
              );
  FUN_004c3c50(&local_c);
  FUN_004c3490();
  uVar4 = local_8;
  FUN_004c3ac0(uVar6);
  FUN_004bb5c0(uVar4);
  return;
}



// --- FUN_004a97c0 @ 004a97c0 (7720 bytes) ---

void FUN_004a97c0(void)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int local_c;
  undefined4 local_8;
  
  iVar5 = FUN_004d95b0(0x44);
  if (iVar5 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_0049dd40();
  }
  local_c = FUN_00455150("Vertex/Pixel");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Light");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float4");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Position");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("World");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("WorldPos");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Normal");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("World");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("WorldNrm");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150(&DAT_00c4f0c0);
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("LightType");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("LightType");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150(&DAT_00c50fa4);
  FUN_004c4010(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150(&DAT_00c4f0b0);
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Specularity");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("SpecularEnable");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("(false)");
  FUN_004c4010(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Shadow");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Shadow");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("(1.0)");
  FUN_004c4010(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("ViewVector");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("World");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("WorldViewVector");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("(0.0, 0.0, 0.0)");
  FUN_004c4010(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float4");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("LightPos");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("World");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("LightPos");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("(0.0, 0.0, 0.0, 0.0)");
  FUN_004c4010(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("LightAmbient");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("LightAmbient");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("(1.0, 1.0, 1.0)");
  FUN_004c4010(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("LightDiffuse");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("LightDiffuse");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("(1.0, 1.0, 1.0)");
  FUN_004c4010(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("LightSpecular");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("LightSpecular");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("(1.0, 1.0, 1.0)");
  FUN_004c4010(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("LightAttenuation");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("LightAttenuation");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("(0.0, 1.0, 0.0)");
  FUN_004c4010(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("LightSpotAttenuation");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("LightSpotAttenuation");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("(-1.0, -1.0, 0.0)");
  FUN_004c4010(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("LightDirection");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("LightDirection");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("(1.0, 0.0, 0.0)");
  FUN_004c4010(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float4");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Color");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Specular");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("SpecularPower");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("(1.0, 1.0, 1.0, 1.0)");
  FUN_004c4010(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Color");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Ambient");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("AmbientAccum");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("(0.0, 0.0, 0.0)");
  FUN_004c4010(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Color");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Diffuse");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("DiffuseAccum");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("(0.0, 0.0, 0.0)");
  FUN_004c4010(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  uVar4 = local_8;
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  FUN_00401710();
  local_c = FUN_00455150("Color");
  FUN_004bba70(&local_c);
  FUN_00401710();
  local_c = FUN_00455150("Specular");
  FUN_004bba80(&local_c);
  FUN_00401710();
  local_c = FUN_00455150("SpecularAccum");
  FUN_00421270(&local_c);
  FUN_00401710();
  local_c = FUN_00455150("(0.0, 0.0, 0.0)");
  FUN_004c4010(&local_c);
  FUN_00401710();
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  FUN_00401710();
  local_c = FUN_00455150("Color");
  FUN_004bba70(&local_c);
  FUN_00401710();
  local_c = FUN_00455150("Ambient");
  FUN_004bba80(&local_c);
  FUN_00401710();
  local_c = FUN_00455150("AmbientAccumOut");
  FUN_00421270(&local_c);
  FUN_00401710();
  FUN_004bc1e0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  FUN_00401710();
  local_c = FUN_00455150("Color");
  FUN_004bba70(&local_c);
  FUN_00401710();
  local_c = FUN_00455150("Diffuse");
  FUN_004bba80(&local_c);
  FUN_00401710();
  local_c = FUN_00455150("DiffuseAccumOut");
  FUN_00421270(&local_c);
  FUN_00401710();
  FUN_004bc1e0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  FUN_00401710();
  local_c = FUN_00455150("Color");
  FUN_004bba70(&local_c);
  FUN_00401710();
  local_c = FUN_00455150("Specular");
  FUN_004bba80(&local_c);
  FUN_00401710();
  local_c = FUN_00455150("SpecularAccumOut");
  FUN_00421270(&local_c);
  FUN_00401710();
  FUN_004bc1e0(uVar6);
  iVar5 = FUN_004d95b0(0x18);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004c3c70();
  }
  local_c = FUN_00455150("hlsl/Cg");
  FUN_004b8140(&local_c);
  FUN_00401710();
  local_c = FUN_00455150("D3D10/DX9/Xenon/PS3");
  FUN_004bba70(&local_c);
  FUN_00401710();
  local_c = FUN_00455150("vs_1_1/ps_2_0/vs_4_0/ps_4_0");
  FUN_004bba80(&local_c);
  FUN_00401710();
  FUN_004c33f0(
              "   \n    // Get the world space light vector.\n    float3 LightVector;\n    float DistanceToLight;\n    float DistanceToLightSquared;\n        \n    if (LightType == 0)\n    {\n        LightVector = -LightDirection;\n    }\n    else\n    {\n        LightVector = LightPos - WorldPos;\n        DistanceToLightSquared = dot(LightVector, LightVector);\n        DistanceToLight = length(LightVector);\n        LightVector = normalize(LightVector);\n    }\n    \n    // Take N dot L as intensity.\n    float LightNDotL = dot(LightVector, WorldNrm);\n    float LightIntensity = max(0, LightNDotL);\n\n    float Attenuate = Shadow;\n    \n    if (LightType != 0)\n    {\n        // Attenuate Here\n        Attenuate = LightAttenuation.x +\n            LightAttenuation.y * DistanceToLight +\n            LightAttenuation.z * DistanceToLightSquared;\n        Attenuate = max(1.0, Attenuate);\n        Attenuate = 1.0 / Attenuate;\n        Attenuate *= Shadow;\n\n        if (LightType == 2)\n        {\n            // Get intensity as cosine of light vector and direction.\n            float CosAlpha = dot(-LightVector, LightDirection);\n\n            // Factor in inner and outer cone angles.\n            CosAlpha = saturate((CosAlpha - LightSpotAttenuation.y) / \n                (LightSpotAttenuation.x - LightSpotAttenuation.y));\n\n            // Power to falloff.\n            CosAlpha = pow(CosAlpha, LightSpotAttenuation.z);\n\n            // Multiply the spot attenuation into the overall attenuation.\n            Attenuate *= CosAlpha;\n        }\n\n    }\n    // Determine the interaction of diffuse color of light and material.\n    // Scale by the attenuated intensity.\n    DiffuseAccumOut = DiffuseAccum;\n    DiffuseAccumOut.rgb += LightDiffuse.rgb * LightIntensity * Attenuate;\n\n    // Determine ambient contribution - Is affected by shadow\n    AmbientAccumOut = AmbientAccum;\n    AmbientAccumOut.rgb += LightAmbient.rgb * Attenuate;\n\n    SpecularAccumOut = SpecularAccum;\n    if (SpecularEnable)\n    {\n        // Get the half vector.\n        float3 LightHalfVector = LightVector + WorldVie..." /* TRUNCATED STRING LITERAL */
              );
  FUN_004c3c50(&local_8);
  FUN_004c3490();
  FUN_004c3ac0(uVar6);
  FUN_004bb5c0(uVar4);
  return;
}



// --- FUN_004ab5f0 @ 004ab5f0 (2017 bytes) ---

void FUN_004ab5f0(void)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int local_c;
  undefined4 local_8;
  
  iVar5 = FUN_004d95b0(0x44);
  if (iVar5 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_0049dd40();
  }
  local_c = FUN_00455150("Pixel/Vertex");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("ApplyFog");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Color");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("UnfoggedColor");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("(0.0, 0.0, 0.0)");
  FUN_004c4010(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Color");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("FogColor");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("(0.0, 0.0, 0.0)");
  FUN_004c4010(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150(&DAT_00c4f848);
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("FogAmount");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("(1.0)");
  FUN_004c4010(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Color");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("FoggedColor");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bc1e0(uVar6);
  iVar5 = FUN_004d95b0(0x18);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004c3c70();
  }
  local_c = FUN_00455150("hlsl/Cg");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("D3D10/DX9/Xenon/PS3");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("vs_1_1/ps_2_0/vs_4_0/ps_4_0");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004c33f0("\n    FoggedColor = lerp(FogColor, UnfoggedColor, FogAmount);\n    ");
  FUN_004c3c50(&local_c);
  FUN_004c3490();
  uVar4 = local_8;
  FUN_004c3ac0(uVar6);
  FUN_004bb5c0(uVar4);
  return;
}



// --- FUN_004abde0 @ 004abde0 (1720 bytes) ---

void FUN_004abde0(void)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int local_c;
  undefined4 local_8;
  
  iVar5 = FUN_004d95b0(0x44);
  if (iVar5 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_0049dd40();
  }
  local_c = FUN_00455150("Vertex");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("ApplyAlphaTest");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Alpha");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("AlphaTestValue");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("(1.0)");
  FUN_004c4010(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Function");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("AlphaTestFunction");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("(0.0, 0.0, 0.0)");
  FUN_004c4010(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150(&DAT_00c4f848);
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("AlphaTestRef");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("(0.0)");
  FUN_004c4010(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x18);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004c3c70();
  }
  local_c = FUN_00455150("hlsl/Cg");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("D3D10/DX9/Xenon/PS3");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("ps_2_0/ps_4_0");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004c33f0(
              "\n    // These tests will evaluate to less than 0 if they are true.\n    float fLessTest = (AlphaTestValue - AlphaTestRef);\n    float fGreaterTest = -fLessTest;\n    float fEqualTest = 0.0;\n    if (fLessTest == 0.0)\n        fEqualTest = -1.0;\n\n    // Clip if AlphaTestValue < AlphaTestRef for:\n    //  TEST_LESS \n    //  TEST_EQUAL \n    //  TEST_LESSEQUAL \n    clip(fGreaterTest * AlphaTestFunction.x);\n    \n    // Clip if AlphaTestValue > AlphaTestRef for:\n    //  TEST_EQUAL \n    //  TEST_GREATER \n    //  TEST_GREATEREQUAL \n    clip(fLessTest * AlphaTestFunction.y);\n    \n    // Clip if AlphaTestValue == AlphaTestRef for:\n    //  TEST_LESS \n    //  TEST_GREATER \n    //  TEST_NOTEQUAL \n    clip(fEqualTest * AlphaTestFunction.z);\n    "
              );
  FUN_004c3c50(&local_c);
  FUN_004c3490();
  uVar4 = local_8;
  FUN_004c3ac0(uVar6);
  FUN_004bb5c0(uVar4);
  return;
}



// --- FUN_004ac4a0 @ 004ac4a0 (4142 bytes) ---

void FUN_004ac4a0(void)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int local_c;
  undefined4 local_8;
  
  iVar5 = FUN_004d95b0(0x44);
  if (iVar5 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_0049dd40();
  }
  local_c = FUN_00455150("Pixel/Vertex");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("ComputeShadingCoefficients");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Color");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("MatEmissive");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("(0.0, 0.0, 0.0)");
  FUN_004c4010(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Color");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("MatDiffuse");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("(0.0, 0.0, 0.0)");
  FUN_004c4010(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Color");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("MatAmbient");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("(0.0, 0.0, 0.0)");
  FUN_004c4010(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Color");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("MatSpecular");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("(0.0, 0.0, 0.0)");
  FUN_004c4010(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Color");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("LightSpecularAccum");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("(0.0, 0.0, 0.0)");
  FUN_004c4010(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Color");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("LightDiffuseAccum");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("(0.0, 0.0, 0.0)");
  FUN_004c4010(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Color");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("LightAmbientAccum");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("(0.0, 0.0, 0.0)");
  FUN_004c4010(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150(&DAT_00c4f0b0);
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Saturate");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("(true)");
  FUN_004c4010(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Color");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Diffuse");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bc1e0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Color");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Specular");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bc1e0(uVar6);
  iVar5 = FUN_004d95b0(0x18);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004c3c70();
  }
  local_c = FUN_00455150("hlsl/Cg");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("D3D10/DX9/Xenon/PS3");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("vs_1_1/ps_2_0/vs_4_0/ps_4_0");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004c33f0(
              "\n    Diffuse = MatEmissive + MatAmbient * LightAmbientAccum + \n        MatDiffuse * LightDiffuseAccum;\n    Specular = MatSpecular * LightSpecularAccum;\n    \n    if (Saturate)\n    {\n        Diffuse = saturate(Diffuse);\n        Specular = saturate(Specular);\n    }\n    "
              );
  FUN_004c3c50(&local_c);
  FUN_004c3490();
  uVar4 = local_8;
  FUN_004c3ac0(uVar6);
  FUN_004bb5c0(uVar4);
  return;
}



// --- FUN_004ad4d0 @ 004ad4d0 (1546 bytes) ---

void FUN_004ad4d0(void)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int local_c;
  undefined4 local_8;
  
  iVar5 = FUN_004d95b0(0x44);
  if (iVar5 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_0049dd40();
  }
  local_c = FUN_00455150("Pixel/Vertex");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("SplitColorAndOpacity");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float4");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Color");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("ColorAndOpacity");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("(1.0, 1.0, 1.0, 1.0)");
  FUN_004c4010(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Color");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Color");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bc1e0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Opacity");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Opacity");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bc1e0(uVar6);
  iVar5 = FUN_004d95b0(0x18);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004c3c70();
  }
  local_c = FUN_00455150("hlsl/Cg");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("D3D10/DX9/Xenon/PS3");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("vs_1_1/ps_2_0/vs_4_0/ps_4_0");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004c33f0("\n    Color.rgb = ColorAndOpacity.rgb;\n    Opacity = ColorAndOpacity.a;\n    ");
  FUN_004c3c50(&local_c);
  FUN_004c3490();
  uVar4 = local_8;
  FUN_004c3ac0(uVar6);
  FUN_004bb5c0(uVar4);
  return;
}



// --- FUN_004adae0 @ 004adae0 (1879 bytes) ---

void FUN_004adae0(void)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int local_c;
  undefined4 local_8;
  
  iVar5 = FUN_004d95b0(0x44);
  if (iVar5 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_0049dd40();
  }
  local_c = FUN_00455150("Pixel/Vertex");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("SplitRGBA");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float4");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Color");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("ColorAndOpacity");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("(1.0, 1.0, 1.0, 1.0)");
  FUN_004c4010(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150(&DAT_00c4fa68);
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bc1e0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Green");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bc1e0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150(&DAT_00c4fa58);
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bc1e0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Opacity");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Alpha");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bc1e0(uVar6);
  iVar5 = FUN_004d95b0(0x18);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004c3c70();
  }
  local_c = FUN_00455150("hlsl/Cg");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("D3D10/DX9/Xenon/PS3");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("vs_1_1/ps_2_0/vs_4_0/ps_4_0");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004c33f0(
              "\n    Red = ColorAndOpacity.r;\n    Green = ColorAndOpacity.g;\n    Blue = ColorAndOpacity.b;\n    Alpha = ColorAndOpacity.a;\n    "
              );
  FUN_004c3c50(&local_c);
  FUN_004c3490();
  uVar4 = local_8;
  FUN_004c3ac0(uVar6);
  FUN_004bb5c0(uVar4);
  return;
}



// --- FUN_004ae240 @ 004ae240 (1633 bytes) ---

void FUN_004ae240(void)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int local_c;
  undefined4 local_8;
  
  iVar5 = FUN_004d95b0(0x44);
  if (iVar5 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_0049dd40();
  }
  local_c = FUN_00455150("Pixel/Vertex");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("CompositeFinalRGBColor");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Color");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("DiffuseColor");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("(0.0, 0.0, 0.0)");
  FUN_004c4010(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Color");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("SpecularColor");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("(0.0, 0.0, 0.0)");
  FUN_004c4010(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Color");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("OutputColor");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bc1e0(uVar6);
  iVar5 = FUN_004d95b0(0x18);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004c3c70();
  }
  local_c = FUN_00455150("hlsl/Cg");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("D3D10/DX9/Xenon/PS3");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("vs_1_1/ps_2_0/vs_4_0/ps_4_0");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004c33f0("\n    OutputColor.rgb = DiffuseColor.rgb + SpecularColor.rgb;\n    ");
  FUN_004c3c50(&local_c);
  FUN_004c3490();
  uVar4 = local_8;
  FUN_004c3ac0(uVar6);
  FUN_004bb5c0(uVar4);
  return;
}



// --- FUN_004ae8b0 @ 004ae8b0 (1633 bytes) ---

void FUN_004ae8b0(void)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int local_c;
  undefined4 local_8;
  
  iVar5 = FUN_004d95b0(0x44);
  if (iVar5 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_0049dd40();
  }
  local_c = FUN_00455150("Pixel/Vertex");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("CompositeFinalRGBAColor");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Color");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("FinalColor");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("(0.0, 0.0, 0.0)");
  FUN_004c4010(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Color");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("FinalOpacity");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("(1.0)");
  FUN_004c4010(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float4");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Color");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("OutputColor");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bc1e0(uVar6);
  iVar5 = FUN_004d95b0(0x18);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004c3c70();
  }
  local_c = FUN_00455150("hlsl/Cg");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("D3D10/DX9/Xenon/PS3");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("vs_1_1/ps_2_0/vs_4_0/ps_4_0");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004c33f0(
              "\n    OutputColor.rgb = FinalColor.rgb;\n    OutputColor.a = saturate(FinalOpacity);\n    "
              );
  FUN_004c3c50(&local_c);
  FUN_004c3490();
  uVar4 = local_8;
  FUN_004c3ac0(uVar6);
  FUN_004bb5c0(uVar4);
  return;
}



// --- FUN_004aef20 @ 004aef20 (1198 bytes) ---

void FUN_004aef20(void)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int local_c;
  undefined4 local_8;
  
  iVar5 = FUN_004d95b0(0x44);
  if (iVar5 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_0049dd40();
  }
  local_c = FUN_00455150("Pixel/Vertex");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("AddFloat4");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float4");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150(&DAT_00c4f8d0);
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float4");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150(&DAT_00c4f8cc);
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float4");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Output");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bc1e0(uVar6);
  iVar5 = FUN_004d95b0(0x18);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004c3c70();
  }
  local_c = FUN_00455150("hlsl/Cg");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("D3D10/DX9/Xenon/PS3");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("vs_1_1/ps_2_0/vs_4_0/ps_4_0");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004c33f0("\n    Output = V1 + V2;\n    ");
  FUN_004c3c50(&local_c);
  FUN_004c3490();
  uVar4 = local_8;
  FUN_004c3ac0(uVar6);
  FUN_004bb5c0(uVar4);
  return;
}



// --- FUN_004af3d0 @ 004af3d0 (1198 bytes) ---

void FUN_004af3d0(void)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int local_c;
  undefined4 local_8;
  
  iVar5 = FUN_004d95b0(0x44);
  if (iVar5 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_0049dd40();
  }
  local_c = FUN_00455150("Pixel/Vertex");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("AddFloat3");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150(&DAT_00c4f8d0);
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150(&DAT_00c4f8cc);
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float3");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Output");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bc1e0(uVar6);
  iVar5 = FUN_004d95b0(0x18);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004c3c70();
  }
  local_c = FUN_00455150("hlsl/Cg");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("D3D10/DX9/Xenon/PS3");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("vs_1_1/ps_2_0/vs_4_0/ps_4_0");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004c33f0("\n    Output = V1 + V2;\n    ");
  FUN_004c3c50(&local_c);
  FUN_004c3490();
  uVar4 = local_8;
  FUN_004c3ac0(uVar6);
  FUN_004bb5c0(uVar4);
  return;
}



// --- FUN_004af880 @ 004af880 (1198 bytes) ---

void FUN_004af880(void)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int local_c;
  undefined4 local_8;
  
  iVar5 = FUN_004d95b0(0x44);
  if (iVar5 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_0049dd40();
  }
  local_c = FUN_00455150("Pixel/Vertex");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("AddFloat2");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float2");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150(&DAT_00c4f8d0);
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float2");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150(&DAT_00c4f8cc);
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float2");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Output");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bc1e0(uVar6);
  iVar5 = FUN_004d95b0(0x18);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004c3c70();
  }
  local_c = FUN_00455150("hlsl/Cg");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("D3D10/DX9/Xenon/PS3");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("vs_1_1/ps_2_0/vs_4_0/ps_4_0");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004c33f0("\n    Output = V1 + V2;\n    ");
  FUN_004c3c50(&local_c);
  FUN_004c3490();
  uVar4 = local_8;
  FUN_004c3ac0(uVar6);
  FUN_004bb5c0(uVar4);
  return;
}



// --- FUN_004afd30 @ 004afd30 (1198 bytes) ---

void FUN_004afd30(void)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int local_c;
  undefined4 local_8;
  
  iVar5 = FUN_004d95b0(0x44);
  if (iVar5 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_0049dd40();
  }
  local_c = FUN_00455150("Pixel/Vertex");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("AddFloat");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150(&DAT_00c4f8d0);
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150(&DAT_00c4f8cc);
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bbeb0(uVar6);
  iVar5 = FUN_004d95b0(0x2c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004bb8e0();
  }
  local_c = FUN_00455150("float");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("Output");
  FUN_00421270(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004bc1e0(uVar6);
  iVar5 = FUN_004d95b0(0x18);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004c3c70();
  }
  local_c = FUN_00455150("hlsl/Cg");
  FUN_004b8140(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("D3D10/DX9/Xenon/PS3");
  FUN_004bba70(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  local_c = FUN_00455150("vs_1_1/ps_2_0/vs_4_0/ps_4_0");
  FUN_004bba80(&local_c);
  iVar5 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  FUN_004c33f0("\n    Output = V1 + V2;\n    ");
  FUN_004c3c50(&local_c);
  FUN_004c3490();
  uVar4 = local_8;
  FUN_004c3ac0(uVar6);
  FUN_004bb5c0(uVar4);
  return;
}



