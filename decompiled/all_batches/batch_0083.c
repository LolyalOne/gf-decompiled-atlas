// === GrandFantasia.exe FULL DECOMPILE batch_0083.c (funcs 3281..3320 / 52225) ===

// --- FUN_004b01e0 @ 004b01e0 (1198 bytes) ---

void FUN_004b01e0(void)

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
  local_c = FUN_00455150("MultiplyFloat4");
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
  FUN_004c33f0("\n    Output = V1 * V2;\n    ");
  FUN_004c3c50(&local_c);
  FUN_004c3490();
  uVar4 = local_8;
  FUN_004c3ac0(uVar6);
  FUN_004bb5c0(uVar4);
  return;
}



// --- FUN_004b0690 @ 004b0690 (1198 bytes) ---

void FUN_004b0690(void)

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
  local_c = FUN_00455150("MultiplyFloat3");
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
  FUN_004c33f0("\n    Output = V1 * V2;\n    ");
  FUN_004c3c50(&local_c);
  FUN_004c3490();
  uVar4 = local_8;
  FUN_004c3ac0(uVar6);
  FUN_004bb5c0(uVar4);
  return;
}



// --- FUN_004b0b40 @ 004b0b40 (1198 bytes) ---

void FUN_004b0b40(void)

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
  local_c = FUN_00455150("MultiplyFloat2");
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
  FUN_004c33f0("\n    Output = V1 * V2;\n    ");
  FUN_004c3c50(&local_c);
  FUN_004c3490();
  uVar4 = local_8;
  FUN_004c3ac0(uVar6);
  FUN_004bb5c0(uVar4);
  return;
}



// --- FUN_004b0ff0 @ 004b0ff0 (1198 bytes) ---

void FUN_004b0ff0(void)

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
  local_c = FUN_00455150("MultiplyFloat");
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
  FUN_004c33f0("\n    Output = V1 * V2;\n    ");
  FUN_004c3c50(&local_c);
  FUN_004c3490();
  uVar4 = local_8;
  FUN_004c3ac0(uVar6);
  FUN_004bb5c0(uVar4);
  return;
}



// --- FUN_004b14a0 @ 004b14a0 (1198 bytes) ---

void FUN_004b14a0(void)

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
  local_c = FUN_00455150("ScaleFloat4");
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
  FUN_004c33f0("\n    Output = Scale * V1;\n    ");
  FUN_004c3c50(&local_c);
  FUN_004c3490();
  uVar4 = local_8;
  FUN_004c3ac0(uVar6);
  FUN_004bb5c0(uVar4);
  return;
}



// --- FUN_004b1950 @ 004b1950 (1198 bytes) ---

void FUN_004b1950(void)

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
  local_c = FUN_00455150("ScaleFloat3");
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
  FUN_004c33f0("\n    Output = Scale * V1;\n    ");
  FUN_004c3c50(&local_c);
  FUN_004c3490();
  uVar4 = local_8;
  FUN_004c3ac0(uVar6);
  FUN_004bb5c0(uVar4);
  return;
}



// --- FUN_004b1e00 @ 004b1e00 (1198 bytes) ---

void FUN_004b1e00(void)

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
  local_c = FUN_00455150("ScaleFloat2");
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
  FUN_004c33f0("\n    Output = Scale * V1;\n    ");
  FUN_004c3c50(&local_c);
  FUN_004c3490();
  uVar4 = local_8;
  FUN_004c3ac0(uVar6);
  FUN_004bb5c0(uVar4);
  return;
}



// --- FUN_004b22b0 @ 004b22b0 (988 bytes) ---

void FUN_004b22b0(void)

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
  local_c = FUN_00455150("SaturateFloat4");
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
  FUN_004c33f0("\n    Output = saturate(V1);\n    ");
  FUN_004c3c50(&local_c);
  FUN_004c3490();
  uVar4 = local_8;
  FUN_004c3ac0(uVar6);
  FUN_004bb5c0(uVar4);
  return;
}



// --- FUN_004b2690 @ 004b2690 (988 bytes) ---

void FUN_004b2690(void)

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
  local_c = FUN_00455150("SaturateFloat3");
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
  FUN_004c33f0("\n    Output = saturate(V1);\n    ");
  FUN_004c3c50(&local_c);
  FUN_004c3490();
  uVar4 = local_8;
  FUN_004c3ac0(uVar6);
  FUN_004bb5c0(uVar4);
  return;
}



// --- FUN_004b2a70 @ 004b2a70 (988 bytes) ---

void FUN_004b2a70(void)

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
  local_c = FUN_00455150("SaturateFloat2");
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
  FUN_004c33f0("\n    Output = saturate(V1);\n    ");
  FUN_004c3c50(&local_c);
  FUN_004c3490();
  uVar4 = local_8;
  FUN_004c3ac0(uVar6);
  FUN_004bb5c0(uVar4);
  return;
}



// --- FUN_004b2e50 @ 004b2e50 (988 bytes) ---

void FUN_004b2e50(void)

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
  local_c = FUN_00455150("SaturateFloat");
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
  FUN_004c33f0("\n    Output = saturate(V1);\n    ");
  FUN_004c3c50(&local_c);
  FUN_004c3490();
  uVar4 = local_8;
  FUN_004c3ac0(uVar6);
  FUN_004bb5c0(uVar4);
  return;
}



// --- FUN_004b3230 @ 004b3230 (1495 bytes) ---

void FUN_004b3230(void)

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
  local_c = FUN_00455150("LerpFloat4");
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
  local_c = FUN_00455150("LerpAmount");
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
  local_c = FUN_00455150("(0.5)");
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
  FUN_004c33f0("\n    Output = lerp(V1, V2, LerpAmount);\n    ");
  FUN_004c3c50(&local_c);
  FUN_004c3490();
  uVar4 = local_8;
  FUN_004c3ac0(uVar6);
  FUN_004bb5c0(uVar4);
  return;
}



// --- FUN_004b3810 @ 004b3810 (1495 bytes) ---

void FUN_004b3810(void)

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
  local_c = FUN_00455150("LerpFloat3");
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
  local_c = FUN_00455150("LerpAmount");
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
  local_c = FUN_00455150("(0.5)");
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
  FUN_004c33f0("\n    Output = lerp(V1, V2, LerpAmount);\n    ");
  FUN_004c3c50(&local_c);
  FUN_004c3490();
  uVar4 = local_8;
  FUN_004c3ac0(uVar6);
  FUN_004bb5c0(uVar4);
  return;
}



// --- FUN_004b3df0 @ 004b3df0 (1495 bytes) ---

void FUN_004b3df0(void)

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
  local_c = FUN_00455150("LerpFloat2");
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
  local_c = FUN_00455150("LerpAmount");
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
  local_c = FUN_00455150("(0.5)");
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
  FUN_004c33f0("\n    Output = lerp(V1, V2, LerpAmount);\n    ");
  FUN_004c3c50(&local_c);
  FUN_004c3490();
  uVar4 = local_8;
  FUN_004c3ac0(uVar6);
  FUN_004bb5c0(uVar4);
  return;
}



// --- FUN_004b43d0 @ 004b43d0 (1495 bytes) ---

void FUN_004b43d0(void)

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
  local_c = FUN_00455150("LerpFloat");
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
  local_c = FUN_00455150("LerpAmount");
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
  local_c = FUN_00455150("(0.5)");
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
  FUN_004c33f0("\n    Output = lerp(V1, V2, LerpAmount);\n    ");
  FUN_004c3c50(&local_c);
  FUN_004c3490();
  uVar4 = local_8;
  FUN_004c3ac0(uVar6);
  FUN_004bb5c0(uVar4);
  return;
}



// --- FUN_004b49b0 @ 004b49b0 (988 bytes) ---

void FUN_004b49b0(void)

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
  local_c = FUN_00455150("NormalizeFloat4");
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
  FUN_004c33f0("\n    VectorOut = normalize(VectorIn);\n    ");
  FUN_004c3c50(&local_c);
  FUN_004c3490();
  uVar4 = local_8;
  FUN_004c3ac0(uVar6);
  FUN_004bb5c0(uVar4);
  return;
}



// --- FUN_004b4d90 @ 004b4d90 (988 bytes) ---

void FUN_004b4d90(void)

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
  local_c = FUN_00455150("NormalizeFloat3");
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
  FUN_004c33f0("\n    VectorOut = normalize(VectorIn);\n    ");
  FUN_004c3c50(&local_c);
  FUN_004c3490();
  uVar4 = local_8;
  FUN_004c3ac0(uVar6);
  FUN_004bb5c0(uVar4);
  return;
}



// --- FUN_004b5170 @ 004b5170 (988 bytes) ---

void FUN_004b5170(void)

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
  local_c = FUN_00455150("NormalizeFloat2");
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
  FUN_004c33f0("\n    VectorOut = normalize(VectorIn);\n    ");
  FUN_004c3c50(&local_c);
  FUN_004c3490();
  uVar4 = local_8;
  FUN_004c3ac0(uVar6);
  FUN_004bb5c0(uVar4);
  return;
}



// --- FUN_004b5550 @ 004b5550 (2017 bytes) ---

void FUN_004b5550(void)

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
  local_c = FUN_00455150("MultiplyScalarSatAddFloat3");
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
  local_c = FUN_00455150("Scalar");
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
  FUN_004c33f0("\n    Output = V1 * saturate(V2.rgb + Scalar.rrr);\n    ");
  FUN_004c3c50(&local_c);
  FUN_004c3490();
  uVar4 = local_8;
  FUN_004c3ac0(uVar6);
  FUN_004bb5c0(uVar4);
  return;
}



// --- FUN_004b5d40 @ 004b5d40 (2017 bytes) ---

void FUN_004b5d40(void)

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
  local_c = FUN_00455150("MultiplyAddFloat3");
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
  local_c = FUN_00455150("Scalar");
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
  local_c = FUN_00455150(&DAT_00c4f944);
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
  FUN_004c33f0("\n    Output = (V1 * V2) + V3;\n    ");
  FUN_004c3c50(&local_c);
  FUN_004c3490();
  uVar4 = local_8;
  FUN_004c3ac0(uVar6);
  FUN_004bb5c0(uVar4);
  return;
}



// --- FUN_004b6530 @ 004b6530 (1162 bytes) ---

void FUN_004b6530(void)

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
  local_c = FUN_00455150("FloatToFloat3");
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
  local_c = FUN_00455150("Input");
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
  FUN_004c33f0("\n    Output = Input.rrr;\n    ");
  FUN_004c3c50(&local_c);
  FUN_004c3490();
  uVar4 = local_8;
  FUN_004c3ac0(uVar6);
  FUN_004bb5c0(uVar4);
  return;
}



// --- FUN_004b69c0 @ 004b69c0 (1162 bytes) ---

void FUN_004b69c0(void)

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
  local_c = FUN_00455150("FloatToFloat4");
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
  local_c = FUN_00455150("Input");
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
  FUN_004c33f0("\n    Output = Input.rrrr;\n    ");
  FUN_004c3c50(&local_c);
  FUN_004c3490();
  uVar4 = local_8;
  FUN_004c3ac0(uVar6);
  FUN_004bb5c0(uVar4);
  return;
}



// --- FUN_004b6e50 @ 004b6e50 (1162 bytes) ---

void FUN_004b6e50(void)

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
  local_c = FUN_00455150("Float4ToFloat");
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
  local_c = FUN_00455150("Input");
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
  FUN_004c33f0("\n    Output = Input.r;\n    ");
  FUN_004c3c50(&local_c);
  FUN_004c3490();
  uVar4 = local_8;
  FUN_004c3ac0(uVar6);
  FUN_004bb5c0(uVar4);
  return;
}



// --- FUN_004b72e0 @ 004b72e0 (1162 bytes) ---

void FUN_004b72e0(void)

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
  local_c = FUN_00455150("Float3ToFloat");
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
  local_c = FUN_00455150("Input");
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
  FUN_004c33f0("\n    Output = Input.r;\n    ");
  FUN_004c3c50(&local_c);
  FUN_004c3490();
  uVar4 = local_8;
  FUN_004c3ac0(uVar6);
  FUN_004bb5c0(uVar4);
  return;
}



// --- FUN_004b7770 @ 004b7770 (1633 bytes) ---

void FUN_004b7770(void)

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
  local_c = FUN_00455150("TransformNormal");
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
              "\n    // Transform the normal into world space for lighting\n    WorldNrm = mul( Normal, (float3x3)World );\n\n    // Should not need to normalize here since we will normalize in the pixel \n    // shader due to linear interpolation across triangle not preserving\n    // normality.\n    "
              );
  FUN_004c3c50(&local_c);
  FUN_004c3490();
  uVar4 = local_8;
  FUN_004c3ac0(uVar6);
  FUN_004bb5c0(uVar4);
  return;
}



// --- FUN_004b7de0 @ 004b7de0 (412 bytes) ---

undefined4 FUN_004b7de0(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004d95b0(0x1c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_004bb550(1);
  }
  FUN_004b7770(uVar2);
  FUN_0049ddf0(uVar2);
  FUN_0049ea50(uVar2);
  FUN_0049f0c0(uVar2);
  FUN_0049f9d0(uVar2);
  FUN_004a0460(uVar2);
  FUN_004a0dd0(uVar2);
  FUN_004a1440(uVar2);
  FUN_004a1d50(uVar2);
  FUN_004a2370(uVar2);
  FUN_004a2e50(uVar2);
  FUN_004a3760(uVar2);
  FUN_004a3d70(uVar2);
  FUN_004a4330(uVar2);
  FUN_004a48f0(uVar2);
  FUN_004a4eb0(uVar2);
  FUN_004a5470(uVar2);
  FUN_004a5a30(uVar2);
  FUN_004a6110(uVar2);
  FUN_004a67f0(uVar2);
  FUN_004a6ed0(uVar2);
  FUN_004a75b0(uVar2);
  FUN_004a8090(uVar2);
  FUN_004a8820(uVar2);
  FUN_004a8f30(uVar2);
  FUN_004a97c0(uVar2);
  FUN_004ab5f0(uVar2);
  FUN_004abde0(uVar2);
  FUN_004ac4a0(uVar2);
  FUN_004ad4d0(uVar2);
  FUN_004adae0(uVar2);
  FUN_004ae240(uVar2);
  FUN_004ae8b0(uVar2);
  FUN_004aef20(uVar2);
  FUN_004af3d0(uVar2);
  FUN_004af880(uVar2);
  FUN_004afd30(uVar2);
  FUN_004b01e0(uVar2);
  FUN_004b0690(uVar2);
  FUN_004b0b40(uVar2);
  FUN_004b0ff0(uVar2);
  FUN_004b14a0(uVar2);
  FUN_004b1950(uVar2);
  FUN_004b1e00(uVar2);
  FUN_004b22b0(uVar2);
  FUN_004b2690(uVar2);
  FUN_004b2a70(uVar2);
  FUN_004b2e50(uVar2);
  FUN_004b3230(uVar2);
  FUN_004b3810(uVar2);
  FUN_004b3df0(uVar2);
  FUN_004b43d0(uVar2);
  FUN_004b49b0(uVar2);
  FUN_004b4d90(uVar2);
  FUN_004b5170(uVar2);
  FUN_004b5550(uVar2);
  FUN_004b5d40(uVar2);
  FUN_004b6530(uVar2);
  FUN_004b69c0(uVar2);
  FUN_004b6e50(uVar2);
  FUN_004b72e0(uVar2);
  return uVar2;
}



// --- FUN_004b7f80 @ 004b7f80 (15 bytes) ---

void __thiscall FUN_004b7f80(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x18) = param_2;
  return;
}



// --- FUN_004b7f90 @ 004b7f90 (50 bytes) ---

void __thiscall
FUN_004b7f90(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined1 param_8)

{
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 6) = param_8;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  param_1[4] = param_6;
  param_1[5] = param_7;
  return;
}



// --- FUN_004b7fd0 @ 004b7fd0 (117 bytes) ---

undefined4 __thiscall FUN_004b7fd0(float *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  uVar3 = FUN_004d9830(pcVar2 + (0x50 - (int)(param_2 + 1)));
  FUN_00413c30(uVar3,pcVar2 + (0x50 - (int)(param_2 + 1)),
               "%s = (N=%g,F=%g,L=%g,R=%g,T=%g,B=%g,O=%u)",param_2,(double)param_1[4],
               (double)param_1[5],(double)*param_1,(double)param_1[1],(double)param_1[2],
               (double)param_1[3],*(undefined1 *)(param_1 + 6));
  return uVar3;
}



// --- FUN_004b8050 @ 004b8050 (4 bytes) ---

undefined1 __fastcall FUN_004b8050(int param_1)

{
  return *(undefined1 *)(param_1 + 0x11);
}



// --- FUN_004b8060 @ 004b8060 (13 bytes) ---

void __thiscall FUN_004b8060(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x11) = param_2;
  return;
}



// --- FUN_004b8070 @ 004b8070 (6 bytes) ---

void __fastcall FUN_004b8070(int param_1)

{
  *(undefined1 *)(param_1 + 0x10) = 1;
  return;
}



// --- FUN_004b8080 @ 004b8080 (5 bytes) ---

undefined1 FUN_004b8080(void)

{
  return 0;
}



// --- FUN_004b8090 @ 004b8090 (48 bytes) ---

void __fastcall FUN_004b8090(undefined4 *param_1)

{
  *param_1 = NiRefObject::vftable;
  param_1[1] = 0;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + 1;
  UNLOCK();
  *param_1 = &PTR_FUN_00c52e00;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  return;
}



// --- FUN_004b80e0 @ 004b80e0 (91 bytes) ---

void __fastcall FUN_004b80e0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  
  iVar4 = param_1[2];
  *param_1 = &PTR_FUN_00c52e00;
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
  *param_1 = NiRefObject::vftable;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + -1;
  UNLOCK();
  return;
}



// --- FUN_004b8140 @ 004b8140 (12 bytes) ---

void FUN_004b8140(void)

{
  FUN_00413100();
  return;
}



// --- FUN_004b8150 @ 004b8150 (68 bytes) ---

undefined1 FUN_004b8150(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 2;
  FUN_00413100(&DAT_00d7006c);
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[10] = 0xffffffff;
  return 1;
}



// --- FUN_004b81a0 @ 004b81a0 (35 bytes) ---

undefined4 __thiscall FUN_004b81a0(undefined4 param_1,byte param_2)

{
  FUN_004b80e0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x14);
  }
  return param_1;
}



// --- FUN_004b81d0 @ 004b81d0 (6 bytes) ---

undefined4 FUN_004b81d0(void)

{
  return DAT_00d702f4;
}



// --- FUN_004b81e0 @ 004b81e0 (18 bytes) ---

void FUN_004b81e0(void)

{
  if (DAT_00d702f4 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x004b81ef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*DAT_00d702f4 + 0x20))();
    return;
  }
  return;
}



