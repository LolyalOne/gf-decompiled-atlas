// === GrandFantasia.exe FULL DECOMPILE batch_0051.c (funcs 2001..2040 / 52225) ===

// --- FUN_0045c0c0 @ 0045c0c0 (170 bytes) ---

undefined4 * __fastcall FUN_0045c0c0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_0045ab60();
  *param_1 = &PTR_FUN_00c4a5e8;
  param_1[0x29] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x26] = &PTR_FUN_00cb4d9c;
  param_1[0x2a] = 0;
  param_1[7] = 0;
  *(undefined2 *)(param_1 + 0x2b) = 0;
  FUN_004697a0();
  FUN_004697a0();
  param_1[8] = DAT_00d6f920;
  param_1[9] = DAT_00d6f924;
  uVar3 = DAT_00d6f928;
  param_1[0xb] = 0;
  param_1[10] = uVar3;
  *(ushort *)(param_1 + 0x2b) = *(ushort *)(param_1 + 0x2b) & 0xfff1 | 0x10;
  piVar1 = (int *)param_1[0x2a];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0x2a] = 0;
  }
  return param_1;
}



// --- FUN_0045c170 @ 0045c170 (38 bytes) ---

undefined4 __thiscall FUN_0045c170(undefined4 param_1,byte param_2)

{
  FUN_0045b890();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0xb0);
  }
  return param_1;
}



// --- FUN_0045c1a0 @ 0045c1a0 (206 bytes) ---

undefined4 * __thiscall FUN_0045c1a0(int param_1,undefined4 *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int *local_8;
  
  puVar3 = *(undefined4 **)(param_1 + 0x9c);
  while( true ) {
    do {
      if (puVar3 == (undefined4 *)0x0) {
        *param_2 = 0;
        return param_2;
      }
      piVar4 = (int *)puVar3[2];
      puVar3 = (undefined4 *)*puVar3;
    } while (piVar4 == (int *)0x0);
    piVar1 = piVar4 + 1;
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    local_8 = piVar4;
    piVar5 = (int *)(**(code **)(*piVar4 + 0x48))();
    if (piVar5 == param_3) break;
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = iVar2 + -1;
    UNLOCK();
    if (iVar2 + -1 == 0) {
      (**(code **)(*piVar4 + 4))();
    }
  }
  FUN_00579c80(&param_3,&local_8);
  if (param_3 != (int *)0x0) {
    LOCK();
    iVar2 = param_3[1] + -1;
    param_3[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*param_3 + 4))();
    }
  }
  *param_2 = local_8;
  if (local_8 != (int *)0x0) {
    piVar4 = local_8 + 1;
    LOCK();
    *piVar4 = *piVar4 + 1;
    UNLOCK();
    LOCK();
    iVar2 = *piVar4;
    *piVar4 = iVar2 + -1;
    UNLOCK();
    if (iVar2 + -1 == 0) {
      (**(code **)(*local_8 + 4))();
    }
  }
  return param_2;
}



// --- FUN_0045c270 @ 0045c270 (221 bytes) ---

void __thiscall FUN_0045c270(int param_1,undefined1 *param_2,char param_3,char *param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  bool bVar3;
  char cVar4;
  
  for (piVar1 = *(int **)(param_1 + 0xc); piVar1 != (int *)0x0; piVar1 = (int *)piVar1[0xc]) {
    cVar4 = (**(code **)(*piVar1 + 0x58))();
    if (cVar4 != '\0') goto LAB_0045c2a8;
  }
  if (*(char *)(param_1 + 0xac) < '\0') {
LAB_0045c2a8:
    cVar4 = '\0';
  }
  else {
    cVar4 = '\x01';
  }
  *param_4 = cVar4;
  if (param_3 == '\0') {
    param_3 = cVar4 == '\0';
  }
  puVar2 = *(undefined4 **)(param_1 + 0x9c);
  do {
    if (puVar2 == (undefined4 *)0x0) {
      bVar3 = false;
      if ((param_3 != '\0') || (*(int *)(param_1 + 0xc) != 0)) goto LAB_0045c311;
      *param_2 = 0;
      *(ushort *)(param_1 + 0xac) = *(ushort *)(param_1 + 0xac) & 0xfffd;
      goto LAB_0045c2f4;
    }
    piVar1 = puVar2 + 2;
    puVar2 = (undefined4 *)*puVar2;
  } while ((*piVar1 == 0) || (*(int *)(*piVar1 + 0xc) == 0));
  bVar3 = true;
LAB_0045c311:
  *param_2 = 1;
  *(ushort *)(param_1 + 0xac) = *(ushort *)(param_1 + 0xac) | 2;
  if (param_3 == '\0') {
LAB_0045c2f4:
    *(ushort *)(param_1 + 0xac) = *(ushort *)(param_1 + 0xac) & 0xfffb;
  }
  else {
    *(ushort *)(param_1 + 0xac) = *(ushort *)(param_1 + 0xac) | 4;
  }
  if (!bVar3) {
    *(ushort *)(param_1 + 0xac) = *(ushort *)(param_1 + 0xac) & 0xfff7;
    *(ushort *)(param_1 + 0xac) = *(ushort *)(param_1 + 0xac) | 0x10;
    return;
  }
  *(ushort *)(param_1 + 0xac) = *(ushort *)(param_1 + 0xac) | 0x18;
  return;
}



// --- FUN_0045c350 @ 0045c350 (117 bytes) ---

int * FUN_0045c350(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  
  uVar4 = param_3;
  iVar3 = param_2[2];
  piVar6 = param_2;
  while (iVar3 != 0) {
    iVar3 = *(int *)(iVar3 + 4);
    piVar5 = (int *)FUN_0045a090(uVar4);
    if (piVar5 != (int *)0x0) {
      LOCK();
      piVar5[1] = piVar5[1] + 1;
      UNLOCK();
    }
    param_2 = piVar5;
    piVar6 = (int *)FUN_00a1d7c0(&param_2);
    if (piVar5 != (int *)0x0) {
      piVar1 = piVar5 + 1;
      LOCK();
      iVar2 = *piVar1;
      piVar6 = (int *)*piVar1;
      *piVar1 = iVar2 + -1;
      UNLOCK();
      if (iVar2 + -1 == 0) {
        piVar6 = (int *)(**(code **)(*piVar5 + 4))();
      }
    }
  }
  return piVar6;
}



// --- FUN_0045c3d0 @ 0045c3d0 (118 bytes) ---

void __thiscall FUN_0045c3d0(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  FUN_0045b0d0(param_2,param_3);
  *(undefined2 *)(param_2 + 0xac) = *(undefined2 *)(param_1 + 0xac);
  puVar3 = (undefined4 *)(param_1 + 0x30);
  puVar4 = (undefined4 *)(param_2 + 0x30);
  for (iVar2 = 0xd; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  if (*(int *)(param_1 + 0xa4) != 0) {
    FUN_0045c350(param_2,param_1 + 0x98,param_3);
  }
  if (*(int **)(param_1 + 0xa8) != (int *)0x0) {
    uVar1 = (**(code **)(**(int **)(param_1 + 0xa8) + 0xc))(param_3);
    FUN_0045b7a0(uVar1);
  }
  return;
}



// --- FUN_0045c450 @ 0045c450 (1061 bytes) ---

void __thiscall FUN_0045c450(int param_1,uint param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar4 = param_2;
  FUN_0045b440(param_2);
  param_2 = FUN_0045f240(DAT_00d6f9a4);
  uVar1 = *(ushort *)(iVar4 + 10);
  if (*(ushort *)(iVar4 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar4 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = CONCAT31(param_2._1_3_,*(undefined1 *)(param_1 + 0xac)) & 0xffffff01;
  param_2 = FUN_0045f280("m_bAppCulled",param_2);
  uVar1 = *(ushort *)(iVar4 + 10);
  if (*(ushort *)(iVar4 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar4 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_00455270("m_localTranslate");
  uVar1 = *(ushort *)(iVar4 + 10);
  if (*(ushort *)(iVar4 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar4 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_00463540("m_localRotate");
  uVar1 = *(ushort *)(iVar4 + 10);
  if (*(ushort *)(iVar4 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar4 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("m_fLocalScale",*(undefined4 *)(param_1 + 0x60));
  uVar1 = *(ushort *)(iVar4 + 10);
  if (*(ushort *)(iVar4 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar4 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_00455270("m_worldTranslate");
  uVar1 = *(ushort *)(iVar4 + 10);
  if (*(ushort *)(iVar4 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar4 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_00463540("m_worldRotate");
  uVar1 = *(ushort *)(iVar4 + 10);
  if (*(ushort *)(iVar4 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar4 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("m_worldScale",*(undefined4 *)(param_1 + 0x94));
  uVar1 = *(ushort *)(iVar4 + 10);
  if (*(ushort *)(iVar4 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar4 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0046beb0("m_kWorldBound");
  uVar1 = *(ushort *)(iVar4 + 10);
  if (*(ushort *)(iVar4 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar4 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = CONCAT31(param_2._1_3_,*(byte *)(param_1 + 0xac) >> 1) & 0xffffff01;
  param_2 = FUN_0045f280("SelUpdate",param_2);
  uVar1 = *(ushort *)(iVar4 + 10);
  if (*(ushort *)(iVar4 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar4 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = CONCAT31(param_2._1_3_,*(byte *)(param_1 + 0xac) >> 2) & 0xffffff01;
  param_2 = FUN_0045f280("SelUpdateTransforms",param_2);
  uVar1 = *(ushort *)(iVar4 + 10);
  if (*(ushort *)(iVar4 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar4 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = CONCAT31(param_2._1_3_,*(byte *)(param_1 + 0xac) >> 4) & 0xffffff01;
  param_2 = FUN_0045f280("SelUpdateRigid",param_2);
  uVar1 = *(ushort *)(iVar4 + 10);
  if (*(ushort *)(iVar4 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar4 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = CONCAT31(param_2._1_3_,*(byte *)(param_1 + 0xac) >> 3) & 0xffffff01;
  param_2 = FUN_0045f280("SelUpdatePropControllers",param_2);
  uVar1 = *(ushort *)(iVar4 + 10);
  if (*(ushort *)(iVar4 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar4 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  if (*(int *)(param_1 + 0xa4) != 0) {
    puVar2 = *(undefined4 **)(param_1 + 0x9c);
    while (puVar2 != (undefined4 *)0x0) {
      piVar3 = (int *)puVar2[2];
      puVar2 = (undefined4 *)*puVar2;
      puVar5 = (undefined4 *)(**(code **)(*piVar3 + 8))();
      param_2 = FUN_0045f4c0(*puVar5,piVar3);
      uVar1 = *(ushort *)(iVar4 + 10);
      if (*(ushort *)(iVar4 + 8) <= uVar1) {
        FUN_0045f970((uint)*(ushort *)(iVar4 + 0xe) + (uint)uVar1);
      }
      FUN_00865de0(uVar1,&param_2);
    }
  }
  if (*(int *)(param_1 + 0xa8) != 0) {
    param_2 = FUN_0045f4c0("m_spCollisionObject",*(int *)(param_1 + 0xa8));
    uVar1 = *(ushort *)(iVar4 + 10);
    if (*(ushort *)(iVar4 + 8) <= uVar1) {
      FUN_0045f970((uint)*(ushort *)(iVar4 + 0xe) + (uint)uVar1);
    }
    FUN_00865de0(uVar1,&param_2);
  }
  return;
}



// --- FUN_0045c880 @ 0045c880 (53 bytes) ---

void __thiscall FUN_0045c880(int *param_1,undefined4 param_2)

{
  byte bVar1;
  
  bVar1 = (byte)(short)param_1[0x2b];
  if ((bVar1 >> 1 & 1) != 0) {
    if ((bVar1 >> 4 & 1) != 0) {
      (**(code **)(*param_1 + 0x6c))();
      return;
    }
    (**(code **)(*param_1 + 0x68))(param_2);
  }
  return;
}



// --- FUN_0045c8c0 @ 0045c8c0 (54 bytes) ---

void __fastcall FUN_0045c8c0(undefined4 *param_1)

{
  *param_1 = NiRefObject::vftable;
  param_1[1] = 0;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + 1;
  UNLOCK();
  *param_1 = &PTR__scalar_deleting_destructor__00c4a764;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  return;
}



// --- `scalar_deleting_destructor' @ 0045c900 (35 bytes) ---

/* Library Function - Single Match
    public: virtual void * __thiscall MemMapReadOnly::`scalar deleting destructor'(unsigned int)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void * __thiscall MemMapReadOnly::_scalar_deleting_destructor_(MemMapReadOnly *this,uint param_1)

{
  FUN_0046bf60();
  if ((param_1 & 1) != 0) {
    FUN_004d9690(this,0x20);
  }
  return this;
}



// --- FUN_0045c930 @ 0045c930 (29 bytes) ---

undefined4 FUN_0045c930(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)*param_1;
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  uVar2 = piVar1[1];
  *param_1 = *piVar1;
  return uVar2;
}



// --- FUN_0045c950 @ 0045c950 (65 bytes) ---

int * __thiscall FUN_0045c950(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != param_2) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    *param_1 = (int)param_2;
    if (param_2 != (int *)0x0) {
      LOCK();
      param_2[1] = param_2[1] + 1;
      UNLOCK();
    }
  }
  return param_1;
}



// --- FUN_0045c9a0 @ 0045c9a0 (66 bytes) ---

void __thiscall FUN_0045c9a0(int param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(short *)(param_1 + 0xba) != 0) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0xb4) + uVar2 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x54))(param_2);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(ushort *)(param_1 + 0xba));
  }
  return;
}



// --- FUN_0045c9f0 @ 0045c9f0 (66 bytes) ---

void __thiscall FUN_0045c9f0(int param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(short *)(param_1 + 0xba) != 0) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0xb4) + uVar2 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x58))(param_2);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(ushort *)(param_1 + 0xba));
  }
  return;
}



// --- FUN_0045ca40 @ 0045ca40 (286 bytes) ---

void __thiscall FUN_0045ca40(int param_1,undefined4 param_2,float *param_3,char param_4)

{
  float fVar1;
  int *piVar2;
  undefined4 uVar3;
  float *pfVar4;
  uint uVar5;
  undefined1 local_7c [36];
  undefined1 local_58 [36];
  undefined1 local_34 [12];
  undefined1 local_28 [12];
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (param_4 == '\0') {
    uVar5 = 0;
    if (*(short *)(param_1 + 0xba) != 0) {
      do {
        piVar2 = *(int **)(*(int *)(param_1 + 0xb4) + uVar5 * 4);
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x50))(param_2,param_3,1);
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(ushort *)(param_1 + 0xba));
    }
  }
  else {
    uVar3 = FUN_004627f0(local_7c,param_1 + 0x30);
    FUN_00462b60(local_58,uVar3);
    pfVar4 = (float *)FUN_00462940(local_28,(float *)(param_1 + 0x54));
    local_10 = (*pfVar4 + *param_3) - *(float *)(param_1 + 0x54);
    local_c = (pfVar4[1] + param_3[1]) - *(float *)(param_1 + 0x58);
    local_8 = (pfVar4[2] + param_3[2]) - *(float *)(param_1 + 0x5c);
    fVar1 = *(float *)(param_1 + 0x60);
    pfVar4 = (float *)FUN_004629a0(local_34,&local_10,param_1 + 0x30);
    uVar5 = 0;
    fVar1 = 1.0 / fVar1;
    local_18 = pfVar4[1] * fVar1;
    local_14 = pfVar4[2] * fVar1;
    local_1c = *pfVar4 * fVar1;
    if (*(short *)(param_1 + 0xba) != 0) {
      do {
        piVar2 = *(int **)(*(int *)(param_1 + 0xb4) + uVar5 * 4);
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x50))(local_58,&local_1c,1);
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(ushort *)(param_1 + 0xba));
      return;
    }
  }
  return;
}



// --- FUN_0045cb90 @ 0045cb90 (174 bytes) ---

void __fastcall FUN_0045cb90(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0.0;
  local_14 = *(undefined4 *)(param_1 + 0x88);
  local_10 = *(undefined4 *)(param_1 + 0x8c);
  local_c = *(undefined4 *)(param_1 + 0x90);
  uVar2 = 0;
  if (*(short *)(param_1 + 0xba) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0xb4) + uVar2 * 4);
      if ((iVar1 != 0) && (NAN(*(float *)(iVar1 + 0x2c)) == (*(float *)(iVar1 + 0x2c) == 0.0))) {
        if (NAN(local_8) == (local_8 == 0.0)) {
          FUN_00465fb0(iVar1 + 0x20);
        }
        else {
          local_14 = *(undefined4 *)(iVar1 + 0x20);
          local_10 = *(undefined4 *)(iVar1 + 0x24);
          local_c = *(undefined4 *)(iVar1 + 0x28);
          local_8 = *(float *)(iVar1 + 0x2c);
        }
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(ushort *)(param_1 + 0xba));
  }
  *(undefined4 *)(param_1 + 0x20) = local_14;
  *(undefined4 *)(param_1 + 0x24) = local_10;
  *(undefined4 *)(param_1 + 0x28) = local_c;
  *(float *)(param_1 + 0x2c) = local_8;
  return;
}



// --- FUN_0045cc40 @ 0045cc40 (166 bytes) ---

undefined4 __thiscall FUN_0045cc40(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *local_8;
  
  piVar3 = (int *)0x0;
  local_8 = param_1;
  if (param_1[7] == 0) {
    iVar2 = FUN_004d95b0(0x38);
    if (iVar2 != 0) {
      piVar1 = (int *)FUN_0046be50();
      if (piVar1 != (int *)0x0) {
        LOCK();
        piVar1[1] = piVar1[1] + 1;
        UNLOCK();
        piVar3 = piVar1;
      }
    }
  }
  else {
    piVar1 = (int *)FUN_0045cc40(&local_8);
    piVar1 = (int *)*piVar1;
    if (piVar1 != (int *)0x0) {
      LOCK();
      piVar1[1] = piVar1[1] + 1;
      UNLOCK();
      piVar3 = piVar1;
    }
    if (local_8 != (int *)0x0) {
      LOCK();
      iVar2 = local_8[1] + -1;
      local_8[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*local_8 + 4))();
      }
    }
  }
  FUN_0045baf0(param_2,piVar3,0);
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar2 = piVar3[1] + -1;
    piVar3[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  return param_2;
}



// --- FUN_0045ccf0 @ 0045ccf0 (708 bytes) ---

undefined4 * __thiscall FUN_0045ccf0(int param_1,undefined4 *param_2,int *param_3,char param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  bool bVar4;
  char cVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int *local_c;
  
  local_c = param_3;
  if (param_3 != (int *)0x0) {
    LOCK();
    param_3[1] = param_3[1] + 1;
    UNLOCK();
  }
  bVar4 = false;
  if (param_3 != (int *)0x0) {
    puVar2 = (undefined4 *)param_3[3];
    while (puVar2 != (undefined4 *)0x0) {
      iVar8 = puVar2[1];
      puVar2 = (undefined4 *)*puVar2;
      if ((iVar8 != 0) && (cVar5 = FUN_0046c500(param_1), cVar5 != '\0')) {
        if (!bVar4) {
          piVar6 = (int *)FUN_0046bfe0();
          if (local_c != piVar6) {
            if (local_c != (int *)0x0) {
              LOCK();
              iVar3 = local_c[1] + -1;
              local_c[1] = iVar3;
              UNLOCK();
              if (iVar3 == 0) {
                (**(code **)(*local_c + 4))();
              }
            }
            local_c = piVar6;
            if (piVar6 != (int *)0x0) {
              LOCK();
              piVar6[1] = piVar6[1] + 1;
              UNLOCK();
            }
          }
          bVar4 = true;
        }
        FUN_0046c1f0(iVar8);
      }
    }
    puVar2 = (undefined4 *)param_3[4];
    while (puVar2 != (undefined4 *)0x0) {
      iVar8 = puVar2[1];
      puVar2 = (undefined4 *)*puVar2;
      if ((iVar8 != 0) && (cVar5 = FUN_0046c500(param_1), cVar5 != '\0')) {
        if (!bVar4) {
          piVar6 = (int *)FUN_0046bfe0();
          if (local_c != piVar6) {
            if (local_c != (int *)0x0) {
              LOCK();
              iVar3 = local_c[1] + -1;
              local_c[1] = iVar3;
              UNLOCK();
              if (iVar3 == 0) {
                (**(code **)(*local_c + 4))();
              }
            }
            local_c = piVar6;
            if (piVar6 != (int *)0x0) {
              LOCK();
              piVar6[1] = piVar6[1] + 1;
              UNLOCK();
            }
          }
          bVar4 = true;
        }
        FUN_0046c1f0(iVar8);
      }
    }
    puVar2 = (undefined4 *)param_3[5];
    while (puVar2 != (undefined4 *)0x0) {
      iVar8 = puVar2[1];
      puVar2 = (undefined4 *)*puVar2;
      if ((iVar8 != 0) && (cVar5 = FUN_0046c500(param_1), cVar5 != '\0')) {
        if (!bVar4) {
          piVar6 = (int *)FUN_0046bfe0();
          if (local_c != piVar6) {
            if (local_c != (int *)0x0) {
              LOCK();
              iVar3 = local_c[1] + -1;
              local_c[1] = iVar3;
              UNLOCK();
              if (iVar3 == 0) {
                (**(code **)(*local_c + 4))();
              }
            }
            local_c = piVar6;
            if (piVar6 != (int *)0x0) {
              LOCK();
              piVar6[1] = piVar6[1] + 1;
              UNLOCK();
            }
          }
          bVar4 = true;
        }
        FUN_0046c1f0(iVar8);
      }
    }
    iVar8 = param_3[6];
    iVar3 = param_3[7];
    if ((iVar8 != 0) && (cVar5 = FUN_0046c500(param_1), cVar5 != '\0')) {
      if (!bVar4) {
        uVar7 = FUN_0046bfe0();
        FUN_0045c950(uVar7);
        bVar4 = true;
      }
      FUN_0046c1f0(iVar8);
    }
    if ((iVar3 != 0) && (cVar5 = FUN_0046c500(param_1), cVar5 != '\0')) {
      if (!bVar4) {
        uVar7 = FUN_0046bfe0();
        FUN_0045c950(uVar7);
        bVar4 = true;
      }
      FUN_0046c1f0(iVar3);
    }
  }
  if (*(int *)(param_1 + 0xcc) == 0) goto LAB_0045cf84;
  if (param_3 == (int *)0x0) {
    iVar8 = FUN_004d95b0(0x20);
    if (iVar8 == 0) {
      param_3 = (int *)0x0;
    }
    else {
      param_3 = (int *)FUN_0045c8c0();
    }
LAB_0045cf57:
    FUN_0045c950(param_3);
  }
  else if (param_4 == '\0') {
    if (!bVar4) goto LAB_0045cf57;
  }
  else if (!bVar4) {
    param_3 = (int *)FUN_0046bfe0();
    goto LAB_0045cf57;
  }
  puVar2 = *(undefined4 **)(param_1 + 0xc4);
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = puVar2 + 2;
    puVar2 = (undefined4 *)*puVar2;
    FUN_0046c160(*puVar1);
  }
LAB_0045cf84:
  *param_2 = local_c;
  if (local_c != (int *)0x0) {
    piVar6 = local_c + 1;
    LOCK();
    *piVar6 = *piVar6 + 1;
    UNLOCK();
    LOCK();
    iVar8 = *piVar6;
    *piVar6 = iVar8 + -1;
    UNLOCK();
    if (iVar8 + -1 == 0) {
      (**(code **)(*local_c + 4))();
    }
  }
  return param_2;
}



// --- FUN_0045cfc0 @ 0045cfc0 (107 bytes) ---

void __thiscall FUN_0045cfc0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  FUN_0045baf0(&param_2,param_2,1);
  uVar3 = 0;
  if (*(short *)(param_1 + 0xba) != 0) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0xb4) + uVar3 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x70))(param_2);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(ushort *)(param_1 + 0xba));
  }
  if (param_2 != (int *)0x0) {
    LOCK();
    iVar2 = param_2[1] + -1;
    param_2[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*param_2 + 4))();
    }
  }
  return;
}



// --- FUN_0045d030 @ 0045d030 (108 bytes) ---

void __thiscall FUN_0045d030(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  FUN_0045ccf0(&param_2,param_2,1);
  piVar3 = param_2;
  uVar4 = 0;
  if (*(short *)(param_1 + 0xba) != 0) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0xb4) + uVar4 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x74))(piVar3);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(ushort *)(param_1 + 0xba));
  }
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar2 = piVar3[1] + -1;
    piVar3[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  return;
}



// --- FUN_0045d0b0 @ 0045d0b0 (92 bytes) ---

void __fastcall FUN_0045d0b0(int param_1)

{
  int *piVar1;
  uint uVar2;
  undefined1 local_38 [52];
  
  uVar2 = 0;
  if (*(short *)(param_1 + 0xba) != 0) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0xb4) + uVar2 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x4c))();
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(ushort *)(param_1 + 0xba));
  }
  FUN_004697d0(local_38);
  FUN_004660c0(param_1 + 0x20,local_38);
  return;
}



// --- FUN_0045d110 @ 0045d110 (74 bytes) ---

void __thiscall FUN_0045d110(int param_1,undefined4 param_2)

{
  uint uVar1;
  
  if ((NAN(*(float *)(param_1 + 0x2c)) == (*(float *)(param_1 + 0x2c) == 0.0)) &&
     (uVar1 = 0, *(short *)(param_1 + 0xba) != 0)) {
    do {
      if (*(int *)(*(int *)(param_1 + 0xb4) + uVar1 * 4) != 0) {
        FUN_0045b6a0(param_2);
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(ushort *)(param_1 + 0xba));
  }
  return;
}



// --- FUN_0045d160 @ 0045d160 (109 bytes) ---

void __thiscall FUN_0045d160(int param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  
  FUN_0045b6c0(param_2);
  puVar2 = *(undefined4 **)(param_1 + 0xc4);
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = puVar2 + 2;
    puVar2 = (undefined4 *)*puVar2;
    (**(code **)(*param_2 + 0xbc))(*puVar1);
  }
  uVar4 = 0;
  if (*(short *)(param_1 + 0xba) != 0) {
    do {
      piVar3 = *(int **)(*(int *)(param_1 + 0xb4) + uVar4 * 4);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x84))(param_2);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(ushort *)(param_1 + 0xba));
  }
  return;
}



// --- FUN_0045d1d0 @ 0045d1d0 (114 bytes) ---

void __thiscall FUN_0045d1d0(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 0xc4);
  do {
    puVar1 = puVar2;
    if (puVar1 == (undefined4 *)0x0) goto LAB_0045d1fa;
    puVar2 = (undefined4 *)*puVar1;
  } while (param_2 != puVar1[2]);
  if (puVar1 == (undefined4 *)0x0) {
LAB_0045d1fa:
    puVar2 = (undefined4 *)(**(code **)(*(int *)(param_1 + 0xc0) + 4))();
    puVar2[2] = param_2;
    puVar2[1] = 0;
    *puVar2 = *(undefined4 *)(param_1 + 0xc4);
    if (*(int *)(param_1 + 0xc4) == 0) {
      *(undefined4 **)(param_1 + 200) = puVar2;
    }
    else {
      *(undefined4 **)(*(int *)(param_1 + 0xc4) + 4) = puVar2;
    }
    *(int *)(param_1 + 0xcc) = *(int *)(param_1 + 0xcc) + 1;
    *(undefined4 **)(param_1 + 0xc4) = puVar2;
    FUN_0046c5a0(param_1);
  }
  return;
}



// --- FUN_0045d250 @ 0045d250 (89 bytes) ---

void __fastcall FUN_0045d250(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0xcc) != 0) {
    do {
      piVar1 = *(int **)(param_1 + 0xc4);
      iVar2 = *piVar1;
      *(int *)(param_1 + 0xc4) = iVar2;
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 200) = 0;
      }
      else {
        *(undefined4 *)(iVar2 + 4) = 0;
      }
      (**(code **)(*(int *)(param_1 + 0xc0) + 8))(piVar1);
      *(int *)(param_1 + 0xcc) = *(int *)(param_1 + 0xcc) + -1;
      FUN_0046ca40(param_1);
    } while (*(int *)(param_1 + 0xcc) != 0);
  }
  return;
}



// --- FUN_0045d2c0 @ 0045d2c0 (85 bytes) ---

int __thiscall FUN_0045d2c0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + 8) == *param_2) {
    return param_1;
  }
  uVar3 = 0;
  if (*(short *)(param_1 + 0xba) != 0) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0xb4) + uVar3 * 4);
      if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 0x5c))(param_2), iVar2 != 0)) {
        return iVar2;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(ushort *)(param_1 + 0xba));
  }
  return 0;
}



// --- FUN_0045d320 @ 0045d320 (45 bytes) ---

void __thiscall FUN_0045d320(int param_1,undefined4 param_2)

{
  FUN_0045bd00(param_2);
  *(ushort *)(param_1 + 0xac) = *(ushort *)(param_1 + 0xac) | 0x100;
  FUN_004571e0();
  FUN_004571e0();
  return;
}



// --- FUN_0045d350 @ 0045d350 (120 bytes) ---

undefined1 __thiscall FUN_0045d350(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  uint uVar4;
  
  cVar3 = FUN_0045b6e0(param_2);
  if (cVar3 != '\0') {
    uVar4 = 0;
    if (*(short *)(param_1 + 0xba) != 0) {
      do {
        piVar1 = *(int **)(*(int *)(param_1 + 0xb4) + uVar4 * 4);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x18))(param_2);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(ushort *)(param_1 + 0xba));
    }
    puVar2 = *(undefined4 **)(param_1 + 0xc4);
    while (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 2;
      puVar2 = (undefined4 *)*puVar2;
      if ((int *)*piVar1 != (int *)0x0) {
        (**(code **)(*(int *)*piVar1 + 0x18))(param_2);
      }
    }
    return 1;
  }
  return 0;
}



// --- FUN_0045d3d0 @ 0045d3d0 (155 bytes) ---

int * __thiscall FUN_0045d3d0(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if (param_3 < (int *)(uint)*(ushort *)(param_1 + 0xba)) {
    piVar2 = *(int **)(*(int *)(param_1 + 0xb4) + (int)param_3 * 4);
    if (piVar2 != (int *)0x0) {
      LOCK();
      piVar2[1] = piVar2[1] + 1;
      UNLOCK();
      piVar2[7] = 0;
      FUN_0042ad70(&param_3,param_3);
      if (param_3 != (int *)0x0) {
        LOCK();
        iVar3 = param_3[1] + -1;
        param_3[1] = iVar3;
        UNLOCK();
        if (iVar3 == 0) {
          (**(code **)(*param_3 + 4))();
        }
      }
    }
    *param_2 = (int)piVar2;
    if (piVar2 != (int *)0x0) {
      piVar1 = piVar2 + 1;
      LOCK();
      *piVar1 = *piVar1 + 1;
      UNLOCK();
      LOCK();
      iVar3 = *piVar1;
      *piVar1 = iVar3 + -1;
      UNLOCK();
      if (iVar3 + -1 == 0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    return param_2;
  }
  *param_2 = 0;
  return param_2;
}



// --- FUN_0045d470 @ 0045d470 (194 bytes) ---

int * __thiscall FUN_0045d470(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (*(short *)(param_1 + 0xba) != 0) {
    do {
      piVar3 = *(int **)(*(int *)(param_1 + 0xb4) + uVar4 * 4);
      if (piVar3 != (int *)0x0) {
        piVar1 = piVar3 + 1;
        LOCK();
        *piVar1 = *piVar1 + 1;
        UNLOCK();
        if (piVar3 == param_3) {
          piVar3[7] = 0;
          FUN_0042ad70(&param_3,uVar4);
          if (param_3 != (int *)0x0) {
            LOCK();
            iVar2 = param_3[1] + -1;
            param_3[1] = iVar2;
            UNLOCK();
            if (iVar2 == 0) {
              (**(code **)(*param_3 + 4))();
            }
          }
          piVar1 = piVar3 + 1;
          *param_2 = (int)piVar3;
          LOCK();
          *piVar1 = *piVar1 + 1;
          UNLOCK();
          LOCK();
          iVar2 = *piVar1;
          *piVar1 = iVar2 + -1;
          UNLOCK();
          if (iVar2 + -1 == 0) {
            (**(code **)(*piVar3 + 4))();
          }
          return param_2;
        }
        LOCK();
        iVar2 = *piVar1;
        *piVar1 = iVar2 + -1;
        UNLOCK();
        if (iVar2 + -1 == 0) {
          (**(code **)(*piVar3 + 4))();
        }
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(ushort *)(param_1 + 0xba));
  }
  *param_2 = 0;
  return param_2;
}



// --- FUN_0045d540 @ 0045d540 (227 bytes) ---

void __thiscall FUN_0045d540(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  uint uVar2;
  int local_14;
  int local_10;
  int local_c;
  float local_8;
  
  if ((char)param_3 != '\0') {
    FUN_0045b740(param_2,1);
  }
  (**(code **)(*param_1 + 0x78))();
  local_14 = param_1[0x22];
  local_8 = 0.0;
  local_10 = param_1[0x23];
  local_c = param_1[0x24];
  uVar2 = 0;
  if (*(short *)((int)param_1 + 0xba) != 0) {
    do {
      piVar1 = *(int **)(param_1[0x2d] + uVar2 * 4);
      if ((piVar1 != (int *)0x0) &&
         ((**(code **)(*piVar1 + 100))(param_2,param_3),
         NAN((float)piVar1[0xb]) == ((float)piVar1[0xb] == 0.0))) {
        if (NAN(local_8) == (local_8 == 0.0)) {
          FUN_00465fb0(piVar1 + 8);
        }
        else {
          local_14 = piVar1[8];
          local_10 = piVar1[9];
          local_c = piVar1[10];
          local_8 = (float)piVar1[0xb];
        }
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(ushort *)((int)param_1 + 0xba));
  }
  param_1[8] = local_14;
  param_1[9] = local_10;
  param_1[10] = local_c;
  param_1[0xb] = (int)local_8;
  return;
}



// --- FUN_0045d630 @ 0045d630 (284 bytes) ---

void __thiscall FUN_0045d630(int *param_1,undefined4 param_2)

{
  int *piVar1;
  byte bVar2;
  code *pcVar3;
  uint uVar4;
  int local_14;
  int local_10;
  int local_c;
  float local_8;
  
  FUN_0045b740(param_2,*(byte *)(param_1 + 0x2b) >> 3 & 1);
  if ((*(byte *)(param_1 + 0x2b) >> 2 & 1) != 0) {
    (**(code **)(*param_1 + 0x78))();
  }
  local_14 = param_1[0x22];
  local_10 = param_1[0x23];
  local_8 = 0.0;
  local_c = param_1[0x24];
  uVar4 = 0;
  if (*(short *)((int)param_1 + 0xba) != 0) {
    do {
      piVar1 = *(int **)(param_1[0x2d] + uVar4 * 4);
      if (piVar1 != (int *)0x0) {
        bVar2 = (byte)(short)piVar1[0x2b];
        if ((bVar2 >> 1 & 1) != 0) {
          if ((bVar2 >> 4 & 1) == 0) {
            pcVar3 = *(code **)(*piVar1 + 0x68);
          }
          else {
            pcVar3 = *(code **)(*piVar1 + 0x6c);
          }
          (*pcVar3)(param_2);
        }
        if (NAN((float)piVar1[0xb]) == ((float)piVar1[0xb] == 0.0)) {
          if (NAN(local_8) == (local_8 == 0.0)) {
            FUN_00465fb0(piVar1 + 8);
          }
          else {
            local_14 = piVar1[8];
            local_10 = piVar1[9];
            local_c = piVar1[10];
            local_8 = (float)piVar1[0xb];
          }
        }
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(ushort *)((int)param_1 + 0xba));
  }
  param_1[8] = local_14;
  param_1[9] = local_10;
  param_1[10] = local_c;
  param_1[0xb] = (int)local_8;
  return;
}



// --- FUN_0045d750 @ 0045d750 (150 bytes) ---

void __thiscall FUN_0045d750(int *param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  
  FUN_0045b740(param_2,*(byte *)(param_1 + 0x2b) >> 3 & 1);
  if ((*(byte *)(param_1 + 0x2b) >> 2 & 1) != 0) {
    (**(code **)(*param_1 + 0x78))();
    FUN_004660c0(param_1 + 0x34,param_1 + 0x19);
  }
  uVar2 = 0;
  if (*(short *)((int)param_1 + 0xba) != 0) {
    do {
      piVar1 = *(int **)(param_1[0x2d] + uVar2 * 4);
      if ((piVar1 != (int *)0x0) && ((*(byte *)(piVar1 + 0x2b) >> 1 & 1) != 0)) {
        (**(code **)(*piVar1 + 0x6c))(param_2);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(ushort *)((int)param_1 + 0xba));
  }
  return;
}



// --- FUN_0045d7f0 @ 0045d7f0 (79 bytes) ---

void __thiscall FUN_0045d7f0(int param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  
  FUN_0045b740(param_2,1);
  uVar2 = 0;
  if (*(short *)(param_1 + 0xba) != 0) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0xb4) + uVar2 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x48))(param_2);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(ushort *)(param_1 + 0xba));
  }
  return;
}



// --- FUN_0045d840 @ 0045d840 (125 bytes) ---

undefined4 __thiscall FUN_0045d840(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *local_8;
  
  piVar3 = (int *)0x0;
  local_8 = param_1;
  if (param_1[7] != 0) {
    piVar2 = (int *)FUN_0045d840(&local_8);
    piVar2 = (int *)*piVar2;
    if (piVar2 != (int *)0x0) {
      LOCK();
      piVar2[1] = piVar2[1] + 1;
      UNLOCK();
      piVar3 = piVar2;
    }
    if (local_8 != (int *)0x0) {
      LOCK();
      iVar1 = local_8[1] + -1;
      local_8[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*local_8 + 4))();
      }
    }
  }
  FUN_0045ccf0(param_2,piVar3,0);
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar1 = piVar3[1] + -1;
    piVar3[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  return param_2;
}



// --- FUN_0045d8c0 @ 0045d8c0 (302 bytes) ---

void __thiscall FUN_0045d8c0(int param_1,char *param_2,uint param_3,char *param_4)

{
  int *piVar1;
  char *pcVar2;
  char cVar3;
  uint uVar4;
  undefined4 uStack_8;
  
  uStack_8 = param_1;
  cVar3 = FUN_0045ba90();
  pcVar2 = param_2;
  uStack_8._0_3_ = CONCAT12(cVar3,(undefined2)uStack_8);
  if (((char)param_3 == '\0') &&
     ((cVar3 != '\0' || (param_3 = param_3 & 0xffffff00, *(char *)(param_1 + 0xac) < '\0')))) {
    param_3 = CONCAT31(param_3._1_3_,1);
  }
  *param_2 = (char)param_3;
  uVar4 = 0;
  *param_4 = '\x01';
  if (*(short *)(param_1 + 0xba) != 0) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0xb4) + uVar4 * 4);
      if (piVar1 != (int *)0x0) {
        param_2 = (char *)((uint)param_2 & 0xffffff);
        uStack_8 = CONCAT13(1,(undefined3)uStack_8);
        (**(code **)(*piVar1 + 0x60))((int)&param_2 + 3,param_3,(int)&uStack_8 + 3);
        if (param_2._3_1_ != '\0') {
          *pcVar2 = '\x01';
        }
        if (uStack_8._3_1_ == '\0') {
          *param_4 = '\0';
        }
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(ushort *)(param_1 + 0xba));
  }
  cVar3 = FUN_0045bac0();
  if ((cVar3 == '\0') && (*(int *)(param_1 + 0xc) == 0)) {
    if (*pcVar2 == '\0') {
      *(ushort *)(param_1 + 0xac) = *(ushort *)(param_1 + 0xac) & 0xfffd;
    }
    else {
      *(ushort *)(param_1 + 0xac) = *(ushort *)(param_1 + 0xac) | 2;
    }
  }
  else {
    *pcVar2 = '\x01';
    *(ushort *)(param_1 + 0xac) = *(ushort *)(param_1 + 0xac) | 2;
  }
  if ((char)param_3 == '\0') {
    *(ushort *)(param_1 + 0xac) = *(ushort *)(param_1 + 0xac) & 0xfffb;
  }
  else {
    *(ushort *)(param_1 + 0xac) = *(ushort *)(param_1 + 0xac) | 4;
  }
  if (cVar3 == '\0') {
    *(ushort *)(param_1 + 0xac) = *(ushort *)(param_1 + 0xac) & 0xfff7;
  }
  else {
    *(ushort *)(param_1 + 0xac) = *(ushort *)(param_1 + 0xac) | 8;
  }
  if (*param_4 == '\0') {
    *(ushort *)(param_1 + 0xac) = *(ushort *)(param_1 + 0xac) & 0xffef;
  }
  else {
    *(ushort *)(param_1 + 0xac) = *(ushort *)(param_1 + 0xac) | 0x10;
  }
  if (uStack_8._2_1_ != '\0') {
    *param_4 = '\0';
  }
  return;
}



// --- FUN_0045d9f0 @ 0045d9f0 (75 bytes) ---

void __thiscall FUN_0045d9f0(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0xc4);
  if (piVar2 != (int *)0x0) {
    while (piVar1 = (int *)*piVar2, param_2 != piVar2[2]) {
      piVar2 = piVar1;
      if (piVar1 == (int *)0x0) {
        return;
      }
    }
    if (piVar2 != (int *)0x0) {
      FUN_0046c940(&param_2);
      FUN_0046ca40(param_1);
    }
  }
  return;
}



// --- FUN_0045da40 @ 0045da40 (112 bytes) ---

void FUN_0045da40(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  if (param_2[3] != 0) {
    iVar1 = *(int *)(param_1 + 8);
    while (iVar1 != 0) {
      uVar3 = *(uint *)(iVar1 + 8);
      iVar1 = *(int *)(iVar1 + 4);
      for (puVar2 = *(undefined4 **)(*(int *)(*param_2 + 8) + (uVar3 % *(uint *)(*param_2 + 4)) * 4)
          ; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)*puVar2) {
        if (uVar3 == puVar2[1]) {
          uVar3 = puVar2[2];
          goto LAB_0045da91;
        }
      }
      if (param_2[3] != 1) {
LAB_0045da91:
        if (uVar3 != 0) {
          FUN_0045d1d0(uVar3);
        }
      }
    }
  }
  return;
}



// --- FUN_0045dab0 @ 0045dab0 (207 bytes) ---

void __thiscall FUN_0045dab0(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined4 local_c;
  int local_8;
  
  piVar3 = param_2;
  FUN_0045be80(param_2);
  param_2 = (int *)(uint)*(ushort *)(param_1 + 0xba);
  iVar2 = piVar3[99];
  local_c = 4;
  iVar4 = (**(code **)(iVar2 + 0xc))(iVar2,&param_2,4,&local_c,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar4;
  if (param_2 != (int *)0x0) {
    uVar5 = 0;
    do {
      (**(code **)(*piVar3 + 0x30))(*(undefined4 *)(*(int *)(param_1 + 0xb4) + uVar5 * 4));
      uVar5 = uVar5 + 1;
    } while (uVar5 < param_2);
  }
  local_8 = *(int *)(param_1 + 0xcc);
  iVar2 = piVar3[99];
  local_c = 4;
  iVar4 = (**(code **)(iVar2 + 0xc))(iVar2,&local_8,4,&local_c,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar4;
  if (0 < local_8) {
    iVar2 = *(int *)(param_1 + 200);
    while (iVar2 != 0) {
      puVar1 = (undefined4 *)(iVar2 + 8);
      iVar2 = *(int *)(iVar2 + 4);
      (**(code **)(*piVar3 + 0x30))(*puVar1);
    }
  }
  return;
}



// --- FUN_0045db80 @ 0045db80 (324 bytes) ---

undefined4 __thiscall FUN_0045db80(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  
  cVar5 = FUN_0045bfa0(param_2);
  if ((cVar5 == '\0') ||
     (uVar7 = (uint)*(ushort *)(param_1 + 0xba), uVar7 != *(ushort *)(param_2 + 0xba))) {
    return 0;
  }
  uVar8 = 0;
  if (uVar7 != 0) {
    do {
      piVar9 = *(int **)(*(int *)(param_1 + 0xb4) + uVar8 * 4);
      if (uVar8 < *(ushort *)(param_2 + 0xba)) {
        iVar6 = *(int *)(*(int *)(param_2 + 0xb4) + uVar8 * 4);
      }
      else {
        iVar6 = 0;
      }
      if (piVar9 == (int *)0x0) {
        if (iVar6 != 0) {
          return 0;
        }
      }
      else {
        if (iVar6 == 0) {
          return 0;
        }
        cVar5 = (**(code **)(*piVar9 + 0x20))(iVar6);
        if (cVar5 == '\0') {
          return 0;
        }
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar7);
  }
  if (*(int *)(param_1 + 0xcc) == *(int *)(param_2 + 0xcc)) {
    if (*(int *)(param_1 + 0xcc) == 0) {
      return 1;
    }
    puVar2 = *(undefined4 **)(param_1 + 0xc4);
    puVar3 = *(undefined4 **)(param_2 + 0xc4);
joined_r0x0045dc23:
    do {
      if (puVar2 == (undefined4 *)0x0) {
        return 1;
      }
      piVar4 = (int *)puVar2[2];
      puVar2 = (undefined4 *)*puVar2;
      piVar9 = puVar3 + 2;
      puVar3 = (undefined4 *)*puVar3;
      iVar6 = *piVar9;
      if (piVar4 == (int *)0x0) {
        if (iVar6 != 0) {
          return 0;
        }
LAB_0045dc6d:
        cVar5 = '\x01';
      }
      else {
        if (iVar6 == 0) {
          return 0;
        }
        cVar5 = (**(code **)(*piVar4 + 0x20))(iVar6);
        if (cVar5 != '\0') goto LAB_0045dc6d;
      }
      if (piVar4 != (int *)0x0) {
        if (cVar5 == '\0') {
          piVar9 = *(int **)(param_2 + 0xc4);
          if (piVar9 == (int *)0x0) {
            return 0;
          }
          while( true ) {
            piVar1 = piVar9 + 2;
            piVar9 = (int *)*piVar9;
            if ((*piVar1 != 0) && (cVar5 = (**(code **)(*piVar4 + 0x20))(*piVar1), cVar5 != '\0'))
            break;
            if (piVar9 == (int *)0x0) {
              return 0;
            }
          }
        }
        goto joined_r0x0045dc23;
      }
    } while (cVar5 != '\0');
  }
  return 0;
}



