// === GrandFantasia.exe FULL DECOMPILE batch_0035.c (funcs 1361..1400 / 52225) ===

// --- FUN_00432ac0 @ 00432ac0 (17 bytes) ---

void FUN_00432ac0(int *param_1)

{
  (**(code **)(*param_1 + 100))();
  return;
}



// --- FUN_00432b10 @ 00432b10 (49 bytes) ---

ushort __thiscall FUN_00432b10(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  
  uVar3 = FUN_00438e00(param_2);
  if ((char)uVar3 != '\0') {
    fVar1 = *(float *)(param_2 + 0x30);
    fVar2 = *(float *)(param_1 + 0x30);
    uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
            (ushort)(fVar1 == fVar2) << 0xe;
    if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
      return CONCAT11((char)(uVar3 >> 8),1);
    }
  }
  return uVar3 & 0xff00;
}



// --- FUN_00432b60 @ 00432b60 (35 bytes) ---

undefined4 __thiscall FUN_00432b60(undefined4 param_1,byte param_2)

{
  FUN_00438ed0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x34);
  }
  return param_1;
}



// --- FUN_00432b90 @ 00432b90 (75 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_00432b90(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x34);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00438880();
    *puVar1 = &PTR_FUN_00c49158;
    puVar1[0xc] = _DAT_00c4987c;
  }
  FUN_00439980(puVar1,param_2);
  puVar1[0xc] = *(undefined4 *)(param_1 + 0x30);
  return puVar1;
}



// --- FUN_00432be0 @ 00432be0 (109 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00432be0(int param_1,float param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  char cVar2;
  
  if ((*(byte *)(param_1 + 0xc) & 1) != 0) {
    param_2 = *(float *)(param_1 + 0x20);
  }
  if ((NAN(_DAT_00c49a08) || NAN(param_2)) == (_DAT_00c49a08 == param_2)) {
    puVar1 = (undefined4 *)(param_1 + 0x30);
    cVar2 = (**(code **)(**(int **)(param_1 + 0x18) + 0x58))(param_2,param_3,puVar1);
    if (cVar2 == '\0') {
      *puVar1 = _DAT_00c4987c;
      *param_4 = _DAT_00c4987c;
      return 0;
    }
    *param_4 = *puVar1;
    return 1;
  }
  return 0;
}



// --- FUN_00432c50 @ 00432c50 (287 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00432c50(int param_1,float param_2,undefined4 param_3,float *param_4)

{
  int iVar1;
  float fVar2;
  int *piVar3;
  float fVar4;
  int iVar5;
  char cVar6;
  byte bVar7;
  float local_10;
  float local_c;
  char local_5;
  
  *(undefined4 *)(param_1 + 0x30) = 0;
  bVar7 = 0;
  fVar4 = 1.0;
  local_c = 1.0;
  local_5 = '\0';
  if (*(char *)(param_1 + 0xd) != '\0') {
    do {
      iVar5 = (uint)bVar7 * 0x18;
      piVar3 = *(int **)(iVar5 + *(int *)(param_1 + 0x14));
      iVar1 = iVar5 + *(int *)(param_1 + 0x14);
      if ((piVar3 != (int *)0x0) && (0.0 < *(float *)(iVar1 + 8) != NAN(*(float *)(iVar1 + 8)))) {
        if ((piVar3 != (int *)0x0) && (NAN(*(float *)(iVar1 + 8)) == (*(float *)(iVar1 + 8) == 0.0))
           ) {
          fVar2 = param_2;
          if ((*(byte *)(param_1 + 0xc) & 1) != 0) {
            fVar2 = *(float *)(iVar1 + 0x14);
          }
          if ((NAN(_DAT_00c49a08) || NAN(fVar2)) == (_DAT_00c49a08 == fVar2)) {
            cVar6 = (**(code **)(*piVar3 + 0x58))(fVar2,param_3,&local_10);
            if (cVar6 == '\0') {
              fVar4 = local_c - *(float *)(iVar5 + 8 + *(int *)(param_1 + 0x14));
              local_c = fVar4;
            }
            else {
              local_5 = '\x01';
              *(float *)(param_1 + 0x30) =
                   *(float *)(iVar5 + 8 + *(int *)(param_1 + 0x14)) * local_10 +
                   *(float *)(param_1 + 0x30);
              fVar4 = local_c;
            }
            goto LAB_00432d23;
          }
        }
        fVar4 = fVar4 - *(float *)(iVar1 + 8);
        local_c = fVar4;
      }
LAB_00432d23:
      bVar7 = bVar7 + 1;
    } while (bVar7 < *(byte *)(param_1 + 0xd));
  }
  fVar4 = *(float *)(param_1 + 0x30) / fVar4;
  *(float *)(param_1 + 0x30) = fVar4;
  if (local_5 != '\0') {
    *param_4 = fVar4;
    return 1;
  }
  *param_4 = _DAT_00c4987c;
  *(float *)(param_1 + 0x30) = _DAT_00c4987c;
  return 0;
}



// --- FUN_00432d70 @ 00432d70 (93 bytes) ---

uint __thiscall FUN_00432d70(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint in_EAX;
  uint uVar1;
  
  uVar1 = in_EAX & 0xffffff00;
  if (*(char *)(param_1 + 0xe) == '\x01') {
    uVar1 = FUN_00432be0(param_2,param_3,param_4);
    *(undefined4 *)(param_1 + 8) = param_2;
    return uVar1;
  }
  if (*(char *)(param_1 + 0xe) != '\0') {
    FUN_00439090();
    uVar1 = FUN_00432c50(param_2,param_3,param_4);
  }
  *(undefined4 *)(param_1 + 8) = param_2;
  return uVar1;
}



// --- FUN_00432dd0 @ 00432dd0 (59 bytes) ---

void __thiscall FUN_00432dd0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  FUN_00439b00(param_2);
  iVar1 = *(int *)(iVar1 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x30,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  return;
}



// --- FUN_00432e10 @ 00432e10 (59 bytes) ---

void __thiscall FUN_00432e10(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  FUN_00439560(param_2);
  iVar1 = *(int *)(iVar1 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x30,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  return;
}



// --- FUN_00432e50 @ 00432e50 (148 bytes) ---

void __thiscall FUN_00432e50(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_0043a000(param_2);
  param_2 = FUN_0045f240(DAT_00d6f81c);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("m_fFloatValue",*(undefined4 *)(param_1 + 0x30));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_00432ef0 @ 00432ef0 (80 bytes) ---

undefined4 * __thiscall
FUN_00432ef0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00439760(param_2,param_3,param_4);
  *param_1 = &PTR__scalar_deleting_destructor__00c49200;
  param_1[0xc] = DAT_00d382d0;
  param_1[0xd] = DAT_00d382d4;
  param_1[0xe] = DAT_00d382d8;
  param_1[0xf] = DAT_00d382dc;
  *(undefined1 *)(param_1 + 0x10) = 0;
  return param_1;
}



// --- FUN_00432f40 @ 00432f40 (17 bytes) ---

void FUN_00432f40(int *param_1)

{
  (**(code **)(*param_1 + 0x70))();
  return;
}



// --- FUN_00432fb0 @ 00432fb0 (31 bytes) ---

void FUN_00432fb0(undefined4 param_1)

{
  FUN_00439560(param_1);
  FUN_00455b80(param_1);
  return;
}



// --- `scalar_deleting_destructor' @ 00432fe0 (35 bytes) ---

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
  FUN_00438ed0();
  if ((param_1 & 1) != 0) {
    FUN_004d9690(this,0x44);
  }
  return this;
}



// --- FUN_00433010 @ 00433010 (128 bytes) ---

undefined4 * __thiscall FUN_00433010(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x44);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00438880();
    *puVar1 = &PTR__scalar_deleting_destructor__00c49200;
    puVar1[0xc] = DAT_00d382d0;
    puVar1[0xd] = DAT_00d382d4;
    puVar1[0xe] = DAT_00d382d8;
    puVar1[0xf] = DAT_00d382dc;
    *(undefined1 *)(puVar1 + 0x10) = 0;
  }
  FUN_00439980(puVar1,param_2);
  puVar1[0xc] = *(undefined4 *)(param_1 + 0x30);
  puVar1[0xd] = *(undefined4 *)(param_1 + 0x34);
  puVar1[0xe] = *(undefined4 *)(param_1 + 0x38);
  puVar1[0xf] = *(undefined4 *)(param_1 + 0x3c);
  *(undefined1 *)(puVar1 + 0x10) = *(undefined1 *)(param_1 + 0x40);
  return puVar1;
}



// --- FUN_00433090 @ 00433090 (165 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00433090(int param_1,float param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  char cVar2;
  
  if ((*(byte *)(param_1 + 0xc) & 1) != 0) {
    param_2 = *(float *)(param_1 + 0x20);
  }
  if ((NAN(_DAT_00c49a08) || NAN(param_2)) == (_DAT_00c49a08 == param_2)) {
    puVar1 = (undefined4 *)(param_1 + 0x30);
    cVar2 = (**(code **)(**(int **)(param_1 + 0x18) + 0x4c))(param_2,param_3,puVar1);
    if (cVar2 == '\0') {
      *param_4 = DAT_00d382d0;
      param_4[1] = DAT_00d382d4;
      param_4[2] = DAT_00d382d8;
      param_4[3] = DAT_00d382dc;
      *puVar1 = *param_4;
      *(undefined4 *)(param_1 + 0x34) = param_4[1];
      *(undefined4 *)(param_1 + 0x38) = param_4[2];
      *(undefined4 *)(param_1 + 0x3c) = param_4[3];
      return 0;
    }
    *param_4 = *puVar1;
    param_4[1] = *(undefined4 *)(param_1 + 0x34);
    param_4[2] = *(undefined4 *)(param_1 + 0x38);
    param_4[3] = *(undefined4 *)(param_1 + 0x3c);
    return 1;
  }
  return 0;
}



// --- FUN_00433140 @ 00433140 (482 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00433140(int param_1,float param_2,undefined4 param_3,undefined4 *param_4)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  char cVar6;
  byte bVar7;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  fVar3 = 1.0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  local_8 = 1.0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  bVar7 = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined1 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  if (*(char *)(param_1 + 0xd) != '\0') {
    do {
      iVar5 = (uint)bVar7 * 0x18;
      piVar1 = (int *)(*(int *)(param_1 + 0x14) + iVar5);
      piVar4 = (int *)*piVar1;
      if ((piVar4 != (int *)0x0) && (0.0 < (float)piVar1[2] != NAN((float)piVar1[2]))) {
        local_18 = 0.0;
        local_14 = 0.0;
        local_10 = 0.0;
        local_c = 0.0;
        if ((piVar4 != (int *)0x0) && (NAN((float)piVar1[2]) == ((float)piVar1[2] == 0.0))) {
          fVar2 = param_2;
          if ((*(byte *)(param_1 + 0xc) & 1) != 0) {
            fVar2 = (float)piVar1[5];
          }
          if ((NAN(_DAT_00c49a08) || NAN(fVar2)) == (_DAT_00c49a08 == fVar2)) {
            cVar6 = (**(code **)(*piVar4 + 0x4c))(fVar2,param_3,&local_18);
            if (cVar6 == '\0') {
              fVar3 = local_8 - *(float *)(*(int *)(param_1 + 0x14) + 8 + iVar5);
              local_8 = fVar3;
            }
            else {
              fVar3 = *(float *)(*(int *)(param_1 + 0x14) + 8 + iVar5);
              *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x30) + local_18 * fVar3;
              *(float *)(param_1 + 0x34) = local_14 * fVar3 + *(float *)(param_1 + 0x34);
              *(float *)(param_1 + 0x38) = local_10 * fVar3 + *(float *)(param_1 + 0x38);
              *(float *)(param_1 + 0x3c) = local_c * fVar3 + *(float *)(param_1 + 0x3c);
              *(undefined1 *)(param_1 + 0x40) = 1;
              fVar3 = local_8;
            }
            goto LAB_0043327f;
          }
        }
        fVar3 = fVar3 - (float)piVar1[2];
        local_8 = fVar3;
      }
LAB_0043327f:
      bVar7 = bVar7 + 1;
    } while (bVar7 < *(byte *)(param_1 + 0xd));
  }
  if (*(char *)(param_1 + 0x40) != '\0') {
    fVar3 = 1.0 / fVar3;
    *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x30) * fVar3;
    *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0x34) * fVar3;
    *(float *)(param_1 + 0x38) = *(float *)(param_1 + 0x38) * fVar3;
    *(float *)(param_1 + 0x3c) = fVar3 * *(float *)(param_1 + 0x3c);
    *param_4 = *(undefined4 *)(param_1 + 0x30);
    param_4[1] = *(undefined4 *)(param_1 + 0x34);
    param_4[2] = *(undefined4 *)(param_1 + 0x38);
    param_4[3] = *(undefined4 *)(param_1 + 0x3c);
    return 1;
  }
  *(undefined4 *)(param_1 + 0x30) = DAT_00d382d0;
  *(undefined4 *)(param_1 + 0x34) = DAT_00d382d4;
  *(undefined4 *)(param_1 + 0x38) = DAT_00d382d8;
  *(undefined4 *)(param_1 + 0x3c) = DAT_00d382dc;
  *param_4 = *(undefined4 *)(param_1 + 0x30);
  param_4[1] = *(undefined4 *)(param_1 + 0x34);
  param_4[2] = *(undefined4 *)(param_1 + 0x38);
  param_4[3] = *(undefined4 *)(param_1 + 0x3c);
  return 0;
}



// --- FUN_00433330 @ 00433330 (93 bytes) ---

uint __thiscall FUN_00433330(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint in_EAX;
  uint uVar1;
  
  uVar1 = in_EAX & 0xffffff00;
  if (*(char *)(param_1 + 0xe) == '\x01') {
    uVar1 = FUN_00433090(param_2,param_3,param_4);
    *(undefined4 *)(param_1 + 8) = param_2;
    return uVar1;
  }
  if (*(char *)(param_1 + 0xe) != '\0') {
    FUN_00439090();
    uVar1 = FUN_00433140(param_2,param_3,param_4);
  }
  *(undefined4 *)(param_1 + 8) = param_2;
  return uVar1;
}



// --- FUN_00433390 @ 00433390 (55 bytes) ---

void __thiscall FUN_00433390(int param_1,undefined4 param_2)

{
  char cVar1;
  
  FUN_00439b00(param_2);
  FUN_00455ae0(param_2);
  cVar1 = FUN_0042bc10(&DAT_00d382d0);
  if (cVar1 != '\0') {
    *(undefined1 *)(param_1 + 0x40) = 1;
  }
  return;
}



// --- FUN_004333d0 @ 004333d0 (49 bytes) ---

bool FUN_004333d0(int param_1)

{
  char cVar1;
  
  cVar1 = FUN_00438e00(param_1);
  if (cVar1 == '\0') {
    return false;
  }
  cVar1 = FUN_0042bc10(param_1 + 0x30);
  return cVar1 == '\0';
}



// --- FUN_00433410 @ 00433410 (141 bytes) ---

void FUN_00433410(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_0043a000(param_1);
  param_1 = FUN_0045f240(DAT_00d6f824);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  param_1 = FUN_00455c80("m_kColorValue");
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_004334a0 @ 004334a0 (50 bytes) ---

undefined4 * __thiscall
FUN_004334a0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00439760(param_2,param_3,param_4);
  *param_1 = &PTR_FUN_00c492a8;
  *(undefined1 *)(param_1 + 0xc) = DAT_00c49878;
  return param_1;
}



// --- FUN_004334e0 @ 004334e0 (17 bytes) ---

void FUN_004334e0(int *param_1)

{
  (**(code **)(*param_1 + 0x60))();
  return;
}



// --- FUN_00433530 @ 00433530 (41 bytes) ---

bool __thiscall FUN_00433530(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00438e00(param_2);
  if (cVar1 == '\0') {
    return false;
  }
  return *(char *)(param_1 + 0x30) == *(char *)(param_2 + 0x30);
}



// --- FUN_00433570 @ 00433570 (74 bytes) ---

undefined4 * __thiscall FUN_00433570(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x34);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00438880();
    *puVar1 = &PTR_FUN_00c492a8;
    *(undefined1 *)(puVar1 + 0xc) = DAT_00c49878;
  }
  FUN_00439980(puVar1,param_2);
  *(undefined1 *)(puVar1 + 0xc) = *(undefined1 *)(param_1 + 0x30);
  return puVar1;
}



// --- FUN_004335c0 @ 004335c0 (104 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_004335c0(int param_1,float param_2,undefined4 param_3,undefined1 *param_4)

{
  char cVar1;
  
  if ((*(byte *)(param_1 + 0xc) & 1) != 0) {
    param_2 = *(float *)(param_1 + 0x20);
  }
  if ((NAN(_DAT_00c49a08) || NAN(param_2)) == (_DAT_00c49a08 == param_2)) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x18) + 0x5c))(param_2,param_3,param_4);
    if (cVar1 == '\0') {
      *param_4 = 0;
      *(undefined1 *)(param_1 + 0x30) = DAT_00c49878;
      return 0;
    }
    *(undefined1 *)(param_1 + 0x30) = *param_4;
    return 1;
  }
  return 0;
}



// --- FUN_00433630 @ 00433630 (326 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00433630(int param_1,float param_2,undefined4 param_3,undefined1 *param_4)

{
  int iVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  float fVar5;
  char cVar6;
  byte bVar7;
  float local_10;
  float local_c;
  byte local_6;
  char local_5;
  
  local_10 = 0.0;
  local_c = 1.0;
  bVar7 = 0;
  local_5 = '\0';
  fVar5 = local_c;
  if (*(char *)(param_1 + 0xd) != '\0') {
    do {
      iVar4 = (uint)bVar7 * 0x18;
      piVar3 = *(int **)(*(int *)(param_1 + 0x14) + iVar4);
      iVar1 = *(int *)(param_1 + 0x14) + iVar4;
      if ((piVar3 != (int *)0x0) && (0.0 < *(float *)(iVar1 + 8) != NAN(*(float *)(iVar1 + 8)))) {
        if ((piVar3 != (int *)0x0) && (NAN(*(float *)(iVar1 + 8)) == (*(float *)(iVar1 + 8) == 0.0))
           ) {
          fVar2 = param_2;
          if ((*(byte *)(param_1 + 0xc) & 1) != 0) {
            fVar2 = *(float *)(iVar1 + 0x14);
          }
          if ((NAN(_DAT_00c49a08) || NAN(fVar2)) == (_DAT_00c49a08 == fVar2)) {
            cVar6 = (**(code **)(*piVar3 + 0x5c))(fVar2,param_3,&local_6);
            if (cVar6 == '\0') {
              local_c = local_c - *(float *)(*(int *)(param_1 + 0x14) + 8 + iVar4);
              fVar5 = local_c;
            }
            else {
              local_5 = '\x01';
              local_10 = (float)local_6 * *(float *)(*(int *)(param_1 + 0x14) + 8 + iVar4) +
                         local_10;
              fVar5 = local_c;
            }
            goto LAB_0043370e;
          }
        }
        local_c = fVar5 - *(float *)(iVar1 + 8);
        fVar5 = local_c;
      }
LAB_0043370e:
      bVar7 = bVar7 + 1;
    } while (bVar7 < *(byte *)(param_1 + 0xd));
    if (local_5 != '\0') {
      if (local_10 / fVar5 < _DAT_00c468a4 == (NAN(local_10 / fVar5) || NAN(_DAT_00c468a4))) {
        *(undefined1 *)(param_1 + 0x30) = 1;
        *param_4 = 1;
        return 1;
      }
      *(undefined1 *)(param_1 + 0x30) = 0;
      *param_4 = 0;
      return 1;
    }
  }
  *param_4 = 0;
  *(undefined1 *)(param_1 + 0x30) = DAT_00c49878;
  return 0;
}



// --- FUN_00433780 @ 00433780 (93 bytes) ---

uint __thiscall FUN_00433780(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint in_EAX;
  uint uVar1;
  
  uVar1 = in_EAX & 0xffffff00;
  if (*(char *)(param_1 + 0xe) == '\x01') {
    uVar1 = FUN_004335c0(param_2,param_3,param_4);
    *(undefined4 *)(param_1 + 8) = param_2;
    return uVar1;
  }
  if (*(char *)(param_1 + 0xe) != '\0') {
    FUN_00439090();
    uVar1 = FUN_00433630(param_2,param_3,param_4);
  }
  *(undefined4 *)(param_1 + 8) = param_2;
  return uVar1;
}



// --- FUN_004337e0 @ 004337e0 (59 bytes) ---

void __thiscall FUN_004337e0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  FUN_00439b00(param_2);
  iVar1 = *(int *)(iVar1 + 0x188);
  param_2 = 1;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x30,1,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  return;
}



// --- FUN_00433820 @ 00433820 (59 bytes) ---

void __thiscall FUN_00433820(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  FUN_00439560(param_2);
  iVar1 = *(int *)(iVar1 + 0x18c);
  param_2 = 1;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x30,1,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  return;
}



// --- FUN_00433860 @ 00433860 (146 bytes) ---

void __thiscall FUN_00433860(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_0043a000(param_2);
  param_2 = FUN_0045f240(DAT_00d6f82c);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f2e0("m_bBoolValue",*(undefined1 *)(param_1 + 0x30));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_00433900 @ 00433900 (31 bytes) ---

void __fastcall FUN_00433900(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c47c90;
  FUN_004d96c0(param_1[0x14],0x68);
  FUN_00438ed0();
  return;
}



// --- FUN_00433920 @ 00433920 (95 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_00433920(undefined4 *param_1)

{
  FUN_00438880();
  *param_1 = &PTR_FUN_00c47c90;
  param_1[0xc] = DAT_00d382b8;
  param_1[0xd] = DAT_00d382bc;
  param_1[0xe] = DAT_00d382c0;
  param_1[0xf] = DAT_00d6f864;
  param_1[0x10] = DAT_00d6f868;
  param_1[0x11] = DAT_00d6f86c;
  param_1[0x12] = DAT_00d6f870;
  param_1[0x13] = _DAT_00c49838;
  param_1[0x14] = 0;
  *(undefined1 *)(param_1 + 0x15) = 0;
  return param_1;
}



// --- FUN_00433980 @ 00433980 (421 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte __thiscall
FUN_00433980(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  float fVar1;
  byte bVar2;
  char cVar3;
  float *pfVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  undefined4 *puVar9;
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  byte local_5;
  
  local_5 = *(byte *)(param_1 + 0xf);
  bVar2 = FUN_00438950(param_2,param_3,param_4,param_5);
  fVar1 = _DAT_00c470bc;
  if (bVar2 == DAT_00c49a04) {
    return bVar2;
  }
  pfVar4 = (float *)((uint)bVar2 * 0x68 + *(int *)(param_1 + 0x50));
  *pfVar4 = _DAT_00c470bc;
  pfVar4[1] = fVar1;
  pfVar4[5] = fVar1;
  pfVar4[8] = fVar1;
  pfVar4[9] = fVar1;
  pfVar4[0xd] = fVar1;
  pfVar4[0x10] = fVar1;
  pfVar8 = (float *)&DAT_00d38458;
  pfVar4 = pfVar4 + 0x11;
  for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
    *pfVar4 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    pfVar4 = pfVar4 + 1;
  }
  if (*(char *)(param_1 + 0xe) == '\x01') {
    *(undefined1 *)(param_1 + 0x54) = 1;
  }
  else if (*(char *)(param_1 + 0xe) == '\x02') {
    iVar6 = (uint)local_5 * 0x68 + *(int *)(param_1 + 0x50);
    cVar3 = FUN_004183b0();
    if (cVar3 != '\0') {
      FUN_00423040();
      return bVar2;
    }
    cVar3 = FUN_004183b0();
    if (cVar3 == '\0') {
      puVar5 = (undefined4 *)FUN_00437d90(local_58,iVar6 + 4);
      puVar9 = (undefined4 *)(param_1 + 0x30);
      for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar9 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar9 = puVar9 + 1;
      }
    }
    local_1c = DAT_00d38384;
    local_28 = DAT_00d38378;
    local_24 = DAT_00d3837c;
    local_20 = DAT_00d38380;
    if ((NAN(_DAT_00c470bc) || NAN(*(float *)(param_1 + 0x40))) ==
        (_DAT_00c470bc == *(float *)(param_1 + 0x40))) {
      local_28 = *(undefined4 *)(param_1 + 0x3c);
      local_24 = *(undefined4 *)(param_1 + 0x40);
      local_20 = *(undefined4 *)(param_1 + 0x44);
      local_1c = *(undefined4 *)(param_1 + 0x48);
    }
    local_18 = DAT_00d38378;
    local_14 = DAT_00d3837c;
    local_10 = DAT_00d38380;
    local_c = DAT_00d38384;
    if ((NAN(_DAT_00c470bc) || NAN(*(float *)(iVar6 + 0x14))) ==
        (_DAT_00c470bc == *(float *)(iVar6 + 0x14))) {
      puVar5 = (undefined4 *)FUN_00455410(local_48,iVar6 + 0x10);
      local_18 = *puVar5;
      local_14 = puVar5[1];
      local_10 = puVar5[2];
      local_c = puVar5[3];
    }
    FUN_00455380(local_38,&local_18);
    FUN_0041efb0(iVar6 + 0x44);
    return bVar2;
  }
  return bVar2;
}



// --- FUN_00433b30 @ 00433b30 (111 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00433b30(int param_1,float *param_2)

{
  float *pfVar1;
  int iVar2;
  undefined1 local_24 [32];
  
  pfVar1 = (float *)(param_1 + 0x30);
  if ((((NAN(_DAT_00c470bc) || NAN(*(float *)(param_1 + 0x4c))) !=
        (_DAT_00c470bc == *(float *)(param_1 + 0x4c))) &&
      ((NAN(_DAT_00c470bc) || NAN(*(float *)(param_1 + 0x40))) !=
       (_DAT_00c470bc == *(float *)(param_1 + 0x40)))) &&
     ((NAN(_DAT_00c470bc) || NAN(*pfVar1)) != (_DAT_00c470bc == *pfVar1))) {
    return 0;
  }
  if (*(char *)(param_1 + 0xe) == '\x01') {
    pfVar1 = (float *)FUN_00437d90(local_24,(uint)*(byte *)(param_1 + 0xf) * 0x68 + 4 +
                                            *(int *)(param_1 + 0x50));
  }
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *param_2 = *pfVar1;
    pfVar1 = pfVar1 + 1;
    param_2 = param_2 + 1;
  }
  return 1;
}



// --- FUN_00433ba0 @ 00433ba0 (369 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00433ba0(int param_1,float param_2,undefined4 param_3)

{
  float fVar1;
  int *piVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  undefined1 local_94 [32];
  undefined1 local_74 [32];
  undefined1 local_54 [32];
  undefined1 local_34 [32];
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  float *local_8;
  
  pfVar4 = (float *)((uint)*(byte *)(param_1 + 0xf) * 0x68 + *(int *)(param_1 + 0x50));
  piVar2 = *(int **)(*(int *)(param_1 + 0x14) + (uint)*(byte *)(param_1 + 0xf) * 0x18);
  if ((NAN(param_2) || NAN(*pfVar4)) == (param_2 == *pfVar4)) {
    local_c = param_1;
    local_8 = pfVar4;
    if (param_2 < *pfVar4 != (NAN(param_2) || NAN(*pfVar4))) {
      fVar3 = _DAT_00c470bc;
      if ((((NAN(_DAT_00c470bc) || NAN(pfVar4[0x10])) != (_DAT_00c470bc == pfVar4[0x10])) &&
          ((NAN(_DAT_00c470bc) || NAN(pfVar4[0xd])) != (_DAT_00c470bc == pfVar4[0xd]))) &&
         (fVar1 = pfVar4[9], (NAN(_DAT_00c470bc) || NAN(fVar1)) != (_DAT_00c470bc == fVar1))) {
        (**(code **)(*piVar2 + 0x7c))(&local_14,&local_10);
        FUN_00418360();
        (**(code **)(*piVar2 + 0x48))(local_14,param_3,local_34);
        FUN_00418360();
        (**(code **)(*piVar2 + 0x48))(local_10,param_3,local_54);
        FUN_00418360();
        FUN_00437c80(local_74);
        pfVar5 = (float *)FUN_00437d90(local_94,local_74);
        fVar3 = _DAT_00c470bc;
        pfVar4 = pfVar4 + 9;
        for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
          *pfVar4 = *pfVar5;
          pfVar5 = pfVar5 + 1;
          pfVar4 = pfVar4 + 1;
        }
      }
      pfVar4 = (float *)(local_c + 0x30);
      if ((((NAN(fVar3) || NAN(*(float *)(local_c + 0x4c))) == (fVar3 == *(float *)(local_c + 0x4c))
           ) || ((NAN(fVar3) || NAN(*(float *)(local_c + 0x40))) ==
                 (fVar3 == *(float *)(local_c + 0x40)))) ||
         (fVar1 = *pfVar4, (NAN(fVar3) || NAN(fVar1)) == (fVar3 == fVar1))) {
        pfVar5 = (float *)FUN_00437d90(local_94,local_8 + 9);
        for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
          *pfVar4 = *pfVar5;
          pfVar5 = pfVar5 + 1;
          pfVar4 = pfVar4 + 1;
        }
      }
    }
    pfVar4 = local_8;
    (**(code **)(*piVar2 + 0x48))(param_2,param_3,local_8 + 1);
  }
  *pfVar4 = param_2;
  return;
}



// --- FUN_00433d40 @ 00433d40 (102 bytes) ---

void __thiscall FUN_00433d40(int param_1,undefined4 param_2)

{
  byte bVar1;
  
  FUN_00439560(param_2);
  bVar1 = 0;
  if (*(char *)(param_1 + 0xd) != '\0') {
    do {
      FUN_00438120(param_2);
      FUN_00438120(param_2);
      FUN_004634d0(param_2);
      bVar1 = bVar1 + 1;
    } while (bVar1 < *(byte *)(param_1 + 0xd));
  }
  FUN_00438120(param_2);
  return;
}



// --- FUN_00433db0 @ 00433db0 (49 bytes) ---

bool FUN_00433db0(int param_1)

{
  char cVar1;
  
  cVar1 = FUN_00438e00(param_1);
  if (cVar1 == '\0') {
    return false;
  }
  cVar1 = FUN_004183e0(param_1 + 0x30);
  return cVar1 != '\0';
}



// --- FUN_00433df0 @ 00433df0 (224 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __thiscall FUN_00433df0(int param_1,int *param_2,undefined4 param_3)

{
  float fVar1;
  byte bVar2;
  char cVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  undefined1 local_24 [32];
  
  if (*(char *)(param_1 + 0xe) == '\x01') {
    bVar2 = *(byte *)(param_1 + 0xf);
    if (((byte)param_3 == bVar2) &&
       ((((NAN(_DAT_00c470bc) || NAN(*(float *)(param_1 + 0x4c))) ==
          (_DAT_00c470bc == *(float *)(param_1 + 0x4c)) ||
         ((NAN(_DAT_00c470bc) || NAN(*(float *)(param_1 + 0x40))) ==
          (_DAT_00c470bc == *(float *)(param_1 + 0x40)))) ||
        (fVar1 = *(float *)(param_1 + 0x30),
        (NAN(_DAT_00c470bc) || NAN(fVar1)) == (_DAT_00c470bc == fVar1))))) {
      iVar6 = *(int *)(param_1 + 0x50);
      cVar3 = FUN_004183b0();
      if (cVar3 == '\0') {
        pfVar4 = (float *)FUN_00437d90(local_24,(uint)bVar2 * 0x68 + 4 + iVar6);
        pfVar5 = (float *)(param_1 + 0x30);
        for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
          *pfVar5 = *pfVar4;
          pfVar4 = pfVar4 + 1;
          pfVar5 = pfVar5 + 1;
        }
      }
    }
  }
  FUN_00438f40(param_2,param_3);
  fVar1 = _DAT_00c470bc;
  if ((*(char *)(param_1 + 0xe) == '\x01') && (*param_2 != 0)) {
    pfVar5 = (float *)((uint)*(byte *)(param_1 + 0xf) * 0x68 + *(int *)(param_1 + 0x50));
    *(undefined1 *)(param_1 + 0x54) = 1;
    *pfVar5 = fVar1;
    pfVar5[1] = fVar1;
    pfVar5[5] = fVar1;
    pfVar5[8] = fVar1;
    pfVar5[9] = fVar1;
    pfVar5[0xd] = fVar1;
    pfVar5[0x10] = fVar1;
    pfVar4 = (float *)&DAT_00d38458;
    pfVar5 = pfVar5 + 0x11;
    for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
      *pfVar5 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      pfVar5 = pfVar5 + 1;
    }
    return param_2;
  }
  return param_2;
}



// --- FUN_00433ed0 @ 00433ed0 (395 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00433ed0(int param_1,float param_2,undefined4 param_3,undefined4 *param_4)

{
  float fVar1;
  float *pfVar2;
  undefined4 *puVar3;
  int iVar4;
  float *pfVar5;
  undefined1 local_48 [32];
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  if ((*(byte *)(param_1 + 0xc) & 1) != 0) {
    param_2 = *(float *)(param_1 + 0x20);
  }
  if ((NAN(_DAT_00c49a08) || NAN(param_2)) == (_DAT_00c49a08 == param_2)) {
    local_8 = param_1;
    FUN_00433ba0(param_2,param_3);
    if ((*(char *)(param_1 + 0x54) != '\0') ||
       (((iVar4 = param_1, fVar1 = _DAT_00c470bc,
         (NAN(_DAT_00c470bc) || NAN(*(float *)(param_1 + 0x4c))) !=
         (_DAT_00c470bc == *(float *)(param_1 + 0x4c)) &&
         ((NAN(_DAT_00c470bc) || NAN(*(float *)(param_1 + 0x40))) !=
          (_DAT_00c470bc == *(float *)(param_1 + 0x40)))) &&
        ((NAN(_DAT_00c470bc) || NAN(*(float *)(param_1 + 0x30))) !=
         (_DAT_00c470bc == *(float *)(param_1 + 0x30)))))) {
      local_c = _DAT_00c49838;
      local_20 = DAT_00d382c0;
      local_14 = DAT_00d6f86c;
      local_28 = DAT_00d382b8;
      local_1c = DAT_00d6f864;
      local_24 = DAT_00d382bc;
      local_10 = DAT_00d6f870;
      local_18 = DAT_00d6f868;
      FUN_00437c80(&local_28);
      if ((((NAN(_DAT_00c470bc) || NAN(*(float *)(param_1 + 0x4c))) ==
            (_DAT_00c470bc == *(float *)(param_1 + 0x4c))) ||
          ((NAN(_DAT_00c470bc) || NAN(*(float *)(param_1 + 0x40))) ==
           (_DAT_00c470bc == *(float *)(param_1 + 0x40)))) ||
         (fVar1 = *(float *)(param_1 + 0x30),
         (NAN(_DAT_00c470bc) || NAN(fVar1)) == (_DAT_00c470bc == fVar1))) {
        pfVar2 = (float *)FUN_00437d90(local_48,&local_28);
      }
      else {
        pfVar2 = &local_28;
      }
      fVar1 = _DAT_00c470bc;
      pfVar5 = (float *)(param_1 + 0x30);
      for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
        *pfVar5 = *pfVar2;
        pfVar2 = pfVar2 + 1;
        pfVar5 = pfVar5 + 1;
      }
      *(undefined1 *)(local_8 + 0x54) = 0;
      iVar4 = local_8;
    }
    if (((NAN(fVar1) || NAN(*(float *)(param_1 + 0x4c))) != (fVar1 == *(float *)(param_1 + 0x4c)))
       && ((NAN(fVar1) || NAN(*(float *)(param_1 + 0x40))) != (fVar1 == *(float *)(param_1 + 0x40)))
       ) {
      if ((NAN(fVar1) || NAN(*(float *)(param_1 + 0x30))) != (fVar1 == *(float *)(param_1 + 0x30)))
      {
        return 0;
      }
    }
    puVar3 = (undefined4 *)
             FUN_00437d90(local_48,(uint)*(byte *)(iVar4 + 0xf) * 0x68 + 4 + *(int *)(iVar4 + 0x50))
    ;
    for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
      *param_4 = *puVar3;
      puVar3 = puVar3 + 1;
      param_4 = param_4 + 1;
    }
    return 1;
  }
  return 0;
}



