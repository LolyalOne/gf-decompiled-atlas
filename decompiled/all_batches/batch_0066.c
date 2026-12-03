// === GrandFantasia.exe FULL DECOMPILE batch_0066.c (funcs 2601..2640 / 52225) ===

// --- FUN_00473560 @ 00473560 (98 bytes) ---

int * FUN_00473560(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = (int *)FUN_004d95b0(0x20);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    FUN_0045ab60();
    *piVar3 = (int)NiZBufferProperty::vftable;
    *(undefined2 *)(piVar3 + 7) = 0xf;
  }
  piVar2 = DAT_00d6fea8;
  piVar4 = DAT_00d6fea8;
  if (DAT_00d6fea8 != piVar3) {
    if (DAT_00d6fea8 != (int *)0x0) {
      piVar4 = DAT_00d6fea8 + 1;
      LOCK();
      iVar1 = *piVar4;
      *piVar4 = iVar1 + -1;
      UNLOCK();
      if (iVar1 + -1 == 0) {
        piVar4 = (int *)(**(code **)(*piVar2 + 4))();
      }
    }
    DAT_00d6fea8 = piVar3;
    if (piVar3 != (int *)0x0) {
      piVar3 = piVar3 + 1;
      LOCK();
      piVar4 = (int *)*piVar3;
      *piVar3 = *piVar3 + 1;
      UNLOCK();
    }
  }
  return piVar4;
}



// --- FUN_004735d0 @ 004735d0 (41 bytes) ---

void FUN_004735d0(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00d6fea8;
  if (DAT_00d6fea8 != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d6fea8[1] + -1;
    DAT_00d6fea8[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
    DAT_00d6fea8 = (int *)0x0;
  }
  return;
}



// --- FUN_00473600 @ 00473600 (361 bytes) ---

void __thiscall FUN_00473600(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  char *local_24 [4];
  char *local_14;
  char *local_10;
  char *local_c;
  char *local_8;
  
  iVar2 = param_2;
  FUN_0046cc50(param_2);
  param_2 = FUN_0045f240(DAT_00d6fea0);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = CONCAT31(param_2._1_3_,*(undefined1 *)(param_1 + 0x1c)) & 0xffffff01;
  param_2 = FUN_0045f280("m_bZTest",param_2);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = CONCAT31(param_2._1_3_,*(byte *)(param_1 + 0x1c) >> 1) & 0xffffff01;
  param_2 = FUN_0045f280("m_bZWrite",param_2);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  local_24[0] = "TEST_ALWAYS";
  local_24[1] = "TEST_LESS";
  local_24[2] = "TEST_EQUAL";
  local_24[3] = "TEST_LESSEQUAL";
  local_14 = "TEST_GREATER";
  local_10 = "TEST_NOTEQUAL";
  local_c = "TEST_GREATEREQUAL";
  local_8 = "TEST_NEVER";
  param_2 = FUN_0045f510("Test Function",local_24[*(byte *)(param_1 + 0x1c) >> 2 & 0xf]);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_00473770 @ 00473770 (9 bytes) ---

void FUN_00473770(void)

{
  FUN_00469bd0();
  return;
}



// --- FUN_00473780 @ 00473780 (24 bytes) ---

undefined4 * __fastcall FUN_00473780(undefined4 *param_1)

{
  FUN_0045ab60();
  *param_1 = &PTR__scalar_deleting_destructor__00c4c338;
  *(undefined2 *)(param_1 + 7) = 0;
  return param_1;
}



// --- `scalar_deleting_destructor' @ 004737c0 (35 bytes) ---

/* Library Function - Single Match
    public: virtual void * __thiscall MemMapReadOnly::`scalar deleting destructor'(unsigned int)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void * __thiscall MemMapReadOnly::_scalar_deleting_destructor_(MemMapReadOnly *this,uint param_1)

{
  FUN_0045aba0();
  if ((param_1 & 1) != 0) {
    FUN_004d9690(this,0x20);
  }
  return this;
}



// --- FUN_004737f0 @ 004737f0 (74 bytes) ---

undefined4 * __thiscall FUN_004737f0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_0045ab60();
    *puVar1 = &PTR__scalar_deleting_destructor__00c4c338;
    *(undefined2 *)(puVar1 + 7) = 0;
  }
  FUN_0046cbf0(puVar1,param_2);
  *(undefined2 *)(puVar1 + 7) = *(undefined2 *)(param_1 + 0x1c);
  return puVar1;
}



// --- FUN_00473870 @ 00473870 (98 bytes) ---

int * FUN_00473870(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = (int *)FUN_004d95b0(0x20);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    FUN_0045ab60();
    *piVar3 = (int)&PTR__scalar_deleting_destructor__00c4c338;
    *(undefined2 *)(piVar3 + 7) = 0;
  }
  piVar2 = DAT_00d6feb4;
  piVar4 = DAT_00d6feb4;
  if (DAT_00d6feb4 != piVar3) {
    if (DAT_00d6feb4 != (int *)0x0) {
      piVar4 = DAT_00d6feb4 + 1;
      LOCK();
      iVar1 = *piVar4;
      *piVar4 = iVar1 + -1;
      UNLOCK();
      if (iVar1 + -1 == 0) {
        piVar4 = (int *)(**(code **)(*piVar2 + 4))();
      }
    }
    DAT_00d6feb4 = piVar3;
    if (piVar3 != (int *)0x0) {
      piVar3 = piVar3 + 1;
      LOCK();
      piVar4 = (int *)*piVar3;
      *piVar3 = *piVar3 + 1;
      UNLOCK();
    }
  }
  return piVar4;
}



// --- FUN_004738e0 @ 004738e0 (41 bytes) ---

void FUN_004738e0(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00d6feb4;
  if (DAT_00d6feb4 != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d6feb4[1] + -1;
    DAT_00d6feb4[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
    DAT_00d6feb4 = (int *)0x0;
  }
  return;
}



// --- FUN_00473910 @ 00473910 (154 bytes) ---

void __thiscall FUN_00473910(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_0046cc50(param_2);
  param_2 = FUN_0045f240(DAT_00d6feac);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = CONCAT31(param_2._1_3_,*(undefined1 *)(param_1 + 0x1c)) & 0xffffff01;
  param_2 = FUN_0045f280("m_bWireframe",param_2);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_004739b0 @ 004739b0 (32 bytes) ---

void __thiscall FUN_004739b0(int param_1,short param_2)

{
  *(ushort *)(param_1 + 0x1c) = param_2 * 8 | *(ushort *)(param_1 + 0x1c) & 0xfff7;
  return;
}



// --- FUN_004739d0 @ 004739d0 (59 bytes) ---

uint __thiscall FUN_004739d0(int param_1,int param_2)

{
  ushort uVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  
  uVar4 = FUN_00469be0(param_2);
  if ((char)uVar4 != '\0') {
    uVar1 = *(ushort *)(param_2 + 0x1c);
    uVar4 = (uint)uVar1;
    bVar3 = (byte)*(undefined2 *)(param_1 + 0x1c);
    if ((((byte)uVar1 ^ bVar3) & 0x30) == 0) {
      bVar2 = (byte)(uVar1 >> 8);
      bVar3 = (byte)uVar1 ^ bVar3;
      uVar4 = (uint)CONCAT11(bVar2,bVar3);
      if ((bVar3 & 8) == 0) {
        return CONCAT31((uint3)bVar2,1);
      }
    }
  }
  return uVar4 & 0xffffff00;
}



// --- FUN_00473a10 @ 00473a10 (24 bytes) ---

undefined4 * __fastcall FUN_00473a10(undefined4 *param_1)

{
  FUN_0045ab60();
  *param_1 = NiVertexColorProperty::vftable;
  *(undefined2 *)(param_1 + 7) = 8;
  return param_1;
}



// --- FUN_00473a30 @ 00473a30 (6 bytes) ---

undefined4 * FUN_00473a30(void)

{
  return &DAT_00d6feb8;
}



// --- FUN_00473a40 @ 00473a40 (6 bytes) ---

undefined4 FUN_00473a40(void)

{
  return 9;
}



// --- FUN_00473a50 @ 00473a50 (74 bytes) ---

undefined4 * __thiscall FUN_00473a50(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_0045ab60();
    *puVar1 = NiVertexColorProperty::vftable;
    *(undefined2 *)(puVar1 + 7) = 8;
  }
  FUN_0046cbf0(puVar1,param_2);
  *(undefined2 *)(puVar1 + 7) = *(undefined2 *)(param_1 + 0x1c);
  return puVar1;
}



// --- FUN_00473ad0 @ 00473ad0 (187 bytes) ---

void __thiscall FUN_00473ad0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  int local_8;
  
  iVar3 = param_2;
  local_8 = param_1;
  FUN_00469bc0(param_2);
  iVar1 = *(int *)(iVar3 + 0x188);
  puVar4 = (ushort *)(param_1 + 0x1c);
  param_2 = 2;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,puVar4,2,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  if (*(uint *)(iVar3 + 0x14) < 0x14010002) {
    iVar1 = *(int *)(iVar3 + 0x188);
    param_2 = 4;
    iVar2 = (**(code **)(iVar1 + 8))(iVar1,&local_8,4,&param_2,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
    *puVar4 = *puVar4 & 0xffcf | (ushort)(local_8 << 4);
    iVar1 = *(int *)(iVar3 + 0x188);
    param_2 = 4;
    iVar3 = (**(code **)(iVar1 + 8))(iVar1,&local_8,4,&param_2,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
    *puVar4 = (short)local_8 * 8 | *puVar4 & 0xfff7;
  }
  return;
}



// --- FUN_00473b90 @ 00473b90 (59 bytes) ---

void __thiscall FUN_00473b90(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  FUN_0046cc10(param_2);
  iVar1 = *(int *)(iVar1 + 0x18c);
  param_2 = 2;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x1c,2,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  return;
}



// --- FUN_00473bd0 @ 00473bd0 (98 bytes) ---

int * FUN_00473bd0(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = (int *)FUN_004d95b0(0x20);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    FUN_0045ab60();
    *piVar3 = (int)NiVertexColorProperty::vftable;
    *(undefined2 *)(piVar3 + 7) = 8;
  }
  piVar2 = DAT_00d6fec0;
  piVar4 = DAT_00d6fec0;
  if (DAT_00d6fec0 != piVar3) {
    if (DAT_00d6fec0 != (int *)0x0) {
      piVar4 = DAT_00d6fec0 + 1;
      LOCK();
      iVar1 = *piVar4;
      *piVar4 = iVar1 + -1;
      UNLOCK();
      if (iVar1 + -1 == 0) {
        piVar4 = (int *)(**(code **)(*piVar2 + 4))();
      }
    }
    DAT_00d6fec0 = piVar3;
    if (piVar3 != (int *)0x0) {
      piVar3 = piVar3 + 1;
      LOCK();
      piVar4 = (int *)*piVar3;
      *piVar3 = *piVar3 + 1;
      UNLOCK();
    }
  }
  return piVar4;
}



// --- FUN_00473c40 @ 00473c40 (41 bytes) ---

void FUN_00473c40(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00d6fec0;
  if (DAT_00d6fec0 != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d6fec0[1] + -1;
    DAT_00d6fec0[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
    DAT_00d6fec0 = (int *)0x0;
  }
  return;
}



// --- FUN_00473c70 @ 00473c70 (148 bytes) ---

undefined4 FUN_00473c70(char *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar2 = pcVar2 + (0x1a - (int)(param_1 + 1));
  uVar3 = FUN_004d9830(pcVar2);
  if (param_2 == 0) {
    FUN_00413c30(uVar3,pcVar2,"%s = SOURCE_IGNORE",param_1);
    return uVar3;
  }
  if (param_2 == 1) {
    FUN_00413c30(uVar3,pcVar2,"%s = SOURCE_EMISSIVE",param_1);
    return uVar3;
  }
  if (param_2 != 2) {
    FUN_00413c30(uVar3,pcVar2,"%s = UNKNOWN!!!",param_1);
    return uVar3;
  }
  FUN_00413c30(uVar3,pcVar2,"%s = SOURCE_AMB_DIFF",param_1);
  return uVar3;
}



// --- FUN_00473d10 @ 00473d10 (121 bytes) ---

undefined4 FUN_00473d10(char *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar2 = pcVar2 + (0x1a - (int)(param_1 + 1));
  uVar3 = FUN_004d9830(pcVar2);
  if (param_2 != 0) {
    if (param_2 != 1) {
      FUN_00413c30(uVar3,pcVar2,"%s = UNKNOWN!!!",param_1);
      return uVar3;
    }
    FUN_00413c30(uVar3,pcVar2,"%s = LIGHTING_E_A_D",param_1);
    return uVar3;
  }
  FUN_00413c30(uVar3,pcVar2,"%s = LIGHTING_E",param_1);
  return uVar3;
}



// --- FUN_00473d90 @ 00473d90 (221 bytes) ---

void __thiscall FUN_00473d90(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_0046cc50(param_2);
  param_2 = FUN_0045f240(DAT_00d6feb8);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_00473c70("Source Mode",*(byte *)(param_1 + 0x1c) >> 4 & 3);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_00473d10("Lighting Mode",*(byte *)(param_1 + 0x1c) >> 3 & 1);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_00473eb0 @ 00473eb0 (9 bytes) ---

void FUN_00473eb0(void)

{
  FUN_004621b0();
  return;
}



// --- FUN_00473ed0 @ 00473ed0 (41 bytes) ---

undefined4 * __thiscall FUN_00473ed0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c4c420;
  FUN_004622c0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x1c);
  }
  return param_1;
}



// --- FUN_00473f00 @ 00473f00 (98 bytes) ---

undefined4 * __thiscall FUN_00473f00(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x1c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00462290();
    puVar1[6] = 0;
    *puVar1 = &PTR_FUN_00c4c420;
    puVar1[5] = 0;
    puVar1[4] = 0;
    puVar1[3] = 0;
  }
  FUN_00462310(puVar1,param_2);
  puVar1[3] = *(undefined4 *)(param_1 + 0xc);
  puVar1[4] = *(undefined4 *)(param_1 + 0x10);
  puVar1[5] = *(undefined4 *)(param_1 + 0x14);
  puVar1[6] = *(undefined4 *)(param_1 + 0x18);
  return puVar1;
}



// --- FUN_00473f70 @ 00473f70 (163 bytes) ---

void __thiscall FUN_00473f70(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2;
  FUN_00462220(param_2);
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0xc,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x10,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x14,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x18,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_00474020 @ 00474020 (163 bytes) ---

void __thiscall FUN_00474020(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2;
  FUN_004621f0(param_2);
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0xc,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x10,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x14,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x18,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_004740d0 @ 004740d0 (103 bytes) ---

uint __thiscall FUN_004740d0(int param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  uint in_EAX;
  undefined4 *puVar3;
  
  if (param_2 != (int *)0x0) {
    puVar3 = (undefined4 *)(**(code **)(*param_2 + 8))();
    in_EAX = CONCAT31((int3)((uint)puVar3 >> 8),puVar3 == &DAT_00d6fec4);
    if (puVar3 == &DAT_00d6fec4) {
      fVar1 = (float)param_2[3];
      fVar2 = *(float *)(param_1 + 0xc);
      in_EAX = CONCAT22(0xd6,(ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10
                             | (ushort)(fVar1 == fVar2) << 0xe);
      if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
        fVar1 = (float)param_2[4];
        fVar2 = *(float *)(param_1 + 0x10);
        in_EAX = CONCAT22(0xd6,(ushort)(fVar1 < fVar2) << 8 |
                               (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                               (ushort)(fVar1 == fVar2) << 0xe);
        if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
          fVar1 = (float)param_2[5];
          fVar2 = *(float *)(param_1 + 0x14);
          in_EAX = CONCAT22(0xd6,(ushort)(fVar1 < fVar2) << 8 |
                                 (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                 (ushort)(fVar1 == fVar2) << 0xe);
          if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
            fVar1 = (float)param_2[6];
            fVar2 = *(float *)(param_1 + 0x18);
            in_EAX = CONCAT22(0xd6,(ushort)(fVar1 < fVar2) << 8 |
                                   (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                   (ushort)(fVar1 == fVar2) << 0xe);
            if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
              return CONCAT31((int3)(in_EAX >> 8),1);
            }
          }
        }
      }
    }
  }
  return in_EAX & 0xffffff00;
}



// --- FUN_00474140 @ 00474140 (181 bytes) ---

void __thiscall FUN_00474140(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_004623a0();
  param_2 = FUN_0045f240();
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970();
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_004d9830();
  FUN_00413c30(param_2,0x37,"Vector = (%5.3f,%5.3f,%5.3f,%5.3f)",(double)*(float *)(param_1 + 0xc),
               (double)*(float *)(param_1 + 0x10),(double)*(float *)(param_1 + 0x14),
               (double)*(float *)(param_1 + 0x18));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970();
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_00474200 @ 00474200 (108 bytes) ---

undefined4 * __thiscall
FUN_00474200(undefined4 *param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            ushort param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12)

{
  FUN_0046ea20(param_11,param_3,param_4,param_5,param_6,param_7,param_8,param_12,param_10);
  *(ushort *)(param_1 + 0x25) = param_9;
  *(short *)((int)param_1 + 0x96) = (short)param_12;
  *(short *)(param_1 + 0xd) = (short)param_11;
  *param_1 = &PTR_FUN_00c4c498;
  *(undefined2 *)(param_1 + 3) = param_2;
  param_1[0x26] = (uint)param_9 * 3;
  return param_1;
}



// --- FUN_00474270 @ 00474270 (55 bytes) ---

void __thiscall
FUN_00474270(int param_1,undefined2 *param_2,undefined4 *param_3,undefined4 *param_4,int *param_5)

{
  *param_2 = *(undefined2 *)(param_1 + 0x96);
  *param_3 = 0;
  *param_4 = *(undefined4 *)(param_1 + 0x9c);
  *param_5 = (uint)*(ushort *)(param_1 + 0x96) * 3;
  return;
}



// --- FUN_004742f0 @ 004742f0 (62 bytes) ---

ushort __thiscall FUN_004742f0(int param_1,int param_2)

{
  ushort uVar1;
  
  uVar1 = FUN_0046ebb0(param_2);
  if ((((char)uVar1 != '\0') &&
      (uVar1 = *(ushort *)(param_1 + 0x34), uVar1 == *(ushort *)(param_2 + 0x34))) &&
     (*(short *)(param_1 + 0x96) == *(short *)(param_2 + 0x96))) {
    return CONCAT11((char)(uVar1 >> 8),1);
  }
  return uVar1 & 0xff00;
}



// --- FUN_00474340 @ 00474340 (15 bytes) ---

void __thiscall FUN_00474340(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0x34) = param_2;
  return;
}



// --- FUN_00474350 @ 00474350 (18 bytes) ---

void __thiscall FUN_00474350(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0x96) = param_2;
  return;
}



// --- FUN_00474370 @ 00474370 (18 bytes) ---

void __thiscall FUN_00474370(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0x94) = param_2;
  return;
}



// --- FUN_00474390 @ 00474390 (15 bytes) ---

void __thiscall FUN_00474390(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0xc) = param_2;
  return;
}



// --- FUN_004743a0 @ 004743a0 (38 bytes) ---

undefined4 __thiscall FUN_004743a0(undefined4 param_1,byte param_2)

{
  FUN_0046ecc0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0xac);
  }
  return param_1;
}



// --- FUN_004743d0 @ 004743d0 (98 bytes) ---

void __thiscall FUN_004743d0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2;
  FUN_0046ed90(param_2);
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 2;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x34,2,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 2;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x96,2,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_00474440 @ 00474440 (98 bytes) ---

void __thiscall FUN_00474440(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2;
  FUN_0046f030(param_2);
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 2;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x34,2,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 2;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x96,2,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



