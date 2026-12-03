// === GrandFantasia.exe FULL DECOMPILE batch_0040.c (funcs 1561..1600 / 52225) ===

// --- FUN_0043a730 @ 0043a730 (145 bytes) ---

void __thiscall FUN_0043a730(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_00437900(param_2);
  param_2 = FUN_0045f240(DAT_00d6f8ac);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f510("Extra Data Name",*(undefined4 *)(param_1 + 0x3c));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_0043a7d0 @ 0043a7d0 (66 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0043a7d0(int param_1,float *param_2,float *param_3)

{
  if (((NAN(_DAT_00c49ce4) || NAN(*param_2)) != (_DAT_00c49ce4 == *param_2)) &&
     ((NAN(_DAT_00c470bc) || NAN(*param_3)) != (_DAT_00c470bc == *param_3))) {
    *param_2 = 0.0;
    *param_3 = 0.0;
    return;
  }
  *param_2 = *(float *)(param_1 + 0xc);
  *param_3 = *(float *)(param_1 + 0x10);
  return;
}



// --- FUN_0043a820 @ 0043a820 (100 bytes) ---

int __thiscall FUN_0043a820(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  cVar1 = (**(code **)(*param_1 + 0xa8))();
  if (cVar1 != '\0') {
    iVar2 = (**(code **)(*param_1 + 0x9c))(param_2);
    iVar3 = (**(code **)(*param_1 + 0x98))(param_2);
    return iVar2 * iVar3 * 2;
  }
  iVar2 = (**(code **)(*param_1 + 0x9c))(param_2);
  iVar3 = (**(code **)(*param_1 + 0x98))(param_2);
  return iVar2 * iVar3 * 4;
}



// --- FUN_0043a890 @ 0043a890 (72 bytes) ---

undefined4 __thiscall FUN_0043a890(int *param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  uVar1 = (**(code **)(*param_1 + 0x94))();
  if (((ushort)param_2 < uVar1) && (param_1[5] != 0)) {
    iVar2 = (**(code **)(*param_1 + 0xb0))(param_2);
    if (iVar2 != 0xffff) {
      puVar3 = (undefined4 *)FUN_004bb870();
      return *puVar3;
    }
  }
  return 0;
}



// --- FUN_0043a8e0 @ 0043a8e0 (64 bytes) ---

undefined1 __thiscall FUN_0043a8e0(int param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_00425980(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  if (*(int **)(param_1 + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x14) + 0x18))(param_2);
  }
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x18) + 0x18))(param_2);
  }
  return 1;
}



// --- FUN_0043a920 @ 0043a920 (142 bytes) ---

uint __thiscall FUN_0043a920(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  uint uVar4;
  undefined2 uVar5;
  
  uVar4 = FUN_004bb4d0(param_2);
  if ((char)uVar4 == '\0') goto LAB_0043a9a6;
  fVar1 = *(float *)(param_2 + 0xc);
  fVar2 = *(float *)(param_1 + 0xc);
  uVar5 = (undefined2)(uVar4 >> 0x10);
  uVar4 = CONCAT22(uVar5,(ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                         (ushort)(fVar1 == fVar2) << 0xe);
  if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
    fVar1 = *(float *)(param_2 + 0x10);
    fVar2 = *(float *)(param_1 + 0x10);
    uVar4 = CONCAT22(uVar5,(ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                           (ushort)(fVar1 == fVar2) << 0xe);
    if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
      return CONCAT31((int3)(uVar4 >> 8),1);
    }
  }
  piVar3 = *(int **)(param_1 + 0x14);
  if (piVar3 == (int *)0x0) {
LAB_0043a967:
    if (*(int *)(param_2 + 0x14) != 0) goto LAB_0043a9a6;
    if (piVar3 != (int *)0x0) goto LAB_0043a971;
  }
  else {
    if (*(int *)(param_2 + 0x14) == 0) goto LAB_0043a9a6;
    if (piVar3 == (int *)0x0) goto LAB_0043a967;
LAB_0043a971:
    uVar4 = (**(code **)(*piVar3 + 0x20))(*(undefined4 *)(param_2 + 0x14));
    if ((char)uVar4 == '\0') goto LAB_0043a9a6;
  }
  piVar3 = *(int **)(param_1 + 0x18);
  if (piVar3 == (int *)0x0) {
LAB_0043a991:
    if ((*(int *)(param_2 + 0x18) != 0) || (piVar3 == (int *)0x0)) goto LAB_0043a9a6;
  }
  else {
    if (*(int *)(param_2 + 0x18) == 0) goto LAB_0043a9a6;
    if (piVar3 == (int *)0x0) goto LAB_0043a991;
  }
  uVar4 = (**(code **)(*piVar3 + 0x20))(*(undefined4 *)(param_2 + 0x18));
LAB_0043a9a6:
  return uVar4 & 0xffffff00;
}



// --- FUN_0043a9b0 @ 0043a9b0 (86 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_0043a9b0(undefined4 *param_1,int param_2,int param_3)

{
  FUN_00438280();
  param_1[3] = _DAT_00c49ce4;
  param_1[4] = _DAT_00c470bc;
  *param_1 = &PTR_FUN_00c49ce8;
  param_1[5] = param_2;
  if (param_2 != 0) {
    LOCK();
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
    UNLOCK();
  }
  param_1[6] = param_3;
  if (param_3 != 0) {
    LOCK();
    *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 1;
    UNLOCK();
  }
  return param_1;
}



// --- FUN_0043aa20 @ 0043aa20 (69 bytes) ---

void __fastcall FUN_0043aa20(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00c49ce8;
  piVar1 = (int *)param_1[6];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[5];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  FUN_004382a0();
  return;
}



// --- FUN_0043aa70 @ 0043aa70 (157 bytes) ---

int * __thiscall FUN_0043aa70(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  piVar4 = (int *)FUN_004382f0(param_2,param_3);
  *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 0xc);
  piVar2 = *(int **)(param_2 + 0x14);
  if (piVar2 != *(int **)(param_1 + 0x14)) {
    if (piVar2 != (int *)0x0) {
      LOCK();
      iVar3 = piVar2[1] + -1;
      piVar2[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    piVar4 = *(int **)(param_1 + 0x14);
    *(int **)(param_2 + 0x14) = piVar4;
    if (piVar4 != (int *)0x0) {
      piVar4 = piVar4 + 1;
      LOCK();
      *piVar4 = *piVar4 + 1;
      UNLOCK();
    }
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    piVar5 = (int *)FUN_0045a090(param_3);
    piVar2 = *(int **)(param_2 + 0x18);
    piVar4 = piVar5;
    if (piVar2 != piVar5) {
      if (piVar2 != (int *)0x0) {
        piVar1 = piVar2 + 1;
        LOCK();
        iVar3 = *piVar1;
        piVar4 = (int *)*piVar1;
        *piVar1 = iVar3 + -1;
        UNLOCK();
        if (iVar3 + -1 == 0) {
          piVar4 = (int *)(**(code **)(*piVar2 + 4))();
        }
      }
      *(int **)(param_2 + 0x18) = piVar5;
      if (piVar5 != (int *)0x0) {
        LOCK();
        piVar5[1] = piVar5[1] + 1;
        UNLOCK();
      }
    }
  }
  return piVar4;
}



// --- FUN_0043ab10 @ 0043ab10 (211 bytes) ---

int * __thiscall FUN_0043ab10(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  
  iVar4 = param_2;
  FUN_00575640(param_2);
  iVar2 = *(int *)(iVar4 + 0x188);
  param_2 = 4;
  iVar3 = (**(code **)(iVar2 + 8))(iVar2,param_1 + 0xc,4,&param_2,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
  iVar2 = *(int *)(iVar4 + 0x188);
  param_2 = 4;
  iVar4 = (**(code **)(iVar2 + 8))(iVar2,param_1 + 0x10,4,&param_2,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar4;
  piVar5 = (int *)FUN_00457190();
  piVar7 = *(int **)(param_1 + 0x14);
  if (piVar7 != piVar5) {
    if (piVar7 != (int *)0x0) {
      LOCK();
      iVar2 = piVar7[1] + -1;
      piVar7[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar7 + 4))();
      }
    }
    *(int **)(param_1 + 0x14) = piVar5;
    if (piVar5 != (int *)0x0) {
      LOCK();
      piVar5[1] = piVar5[1] + 1;
      UNLOCK();
    }
  }
  piVar6 = (int *)FUN_00457190();
  piVar5 = *(int **)(param_1 + 0x18);
  piVar7 = piVar6;
  if (piVar5 != piVar6) {
    if (piVar5 != (int *)0x0) {
      piVar1 = piVar5 + 1;
      LOCK();
      iVar2 = *piVar1;
      piVar7 = (int *)*piVar1;
      *piVar1 = iVar2 + -1;
      UNLOCK();
      if (iVar2 + -1 == 0) {
        piVar7 = (int *)(**(code **)(*piVar5 + 4))();
      }
    }
    *(int **)(param_1 + 0x18) = piVar6;
    if (piVar6 != (int *)0x0) {
      LOCK();
      piVar6[1] = piVar6[1] + 1;
      UNLOCK();
    }
  }
  return piVar7;
}



// --- FUN_0043abf0 @ 0043abf0 (121 bytes) ---

void __thiscall FUN_0043abf0(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = param_2;
  FUN_00425970(param_2);
  iVar1 = piVar2[99];
  param_2 = (int *)0x4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0xc,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  iVar1 = piVar2[99];
  param_2 = (int *)0x4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x10,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  (**(code **)(*piVar2 + 0x30))(*(undefined4 *)(param_1 + 0x14));
  (**(code **)(*piVar2 + 0x30))(*(undefined4 *)(param_1 + 0x18));
  return;
}



// --- FUN_0043ac70 @ 0043ac70 (95 bytes) ---

undefined4 * __thiscall FUN_0043ac70(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00c49ce8;
  piVar1 = (int *)param_1[6];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[5];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  FUN_004382a0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x1c);
  }
  return param_1;
}



// --- FUN_0043acd0 @ 0043acd0 (243 bytes) ---

void __thiscall FUN_0043acd0(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_00438340(param_2);
  param_2 = FUN_0045f240(DAT_00d6f8b4);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("m_fStartTime",*(undefined4 *)(param_1 + 0xc));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("m_fEndTime",*(undefined4 *)(param_1 + 0x10));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  if (*(int **)(param_1 + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x14) + 0x24))(iVar2);
  }
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x18) + 0x24))(iVar2);
  }
  return;
}



// --- FUN_0043add0 @ 0043add0 (620 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0043add0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (DAT_00d6f8bc == '\0') {
    DAT_00d6f8bc = '\x01';
    FUN_00456600("NiCollisionData",&LAB_004477b0);
    _DAT_00d6f8dc = FUN_00443680;
    _DAT_00d6f8e0 = FUN_0043e300;
    _DAT_00d6f8ec = FUN_0043caf0;
    _DAT_00d6f8e4 = FUN_00447390;
    _DAT_00d6f8d8 = FUN_00446c80;
    _DAT_00d6f8e8 = FUN_0043d350;
    puVar1 = (undefined4 *)FUN_004d9830(0x90);
    *puVar1 = FUN_00446710;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = FUN_00443750;
    puVar1[7] = FUN_0043e800;
    puVar1[8] = FUN_0043f670;
    puVar1[9] = 0;
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    puVar1[0xc] = FUN_0043d8b0;
    puVar1[0xd] = 0;
    puVar1[0xe] = FUN_0043d9a0;
    puVar1[0xf] = 0;
    puVar1[0x10] = 0;
    puVar1[0x11] = 0;
    puVar1[0x12] = 0;
    puVar1[0x13] = 0;
    puVar1[0x14] = 0;
    puVar1[0x15] = 0;
    puVar1[0x16] = 0;
    puVar1[0x17] = 0;
    puVar1[0x18] = FUN_0043ccc0;
    puVar1[0x19] = FUN_0043ccc0;
    puVar1[0x1a] = FUN_0043ccc0;
    puVar1[0x1b] = 0;
    puVar1[0x1c] = FUN_0043cd20;
    puVar1[0x1d] = FUN_0043ccc0;
    puVar1[0x1e] = FUN_0043b690;
    puVar1[0x1f] = FUN_0043b720;
    puVar1[0x20] = FUN_0043b810;
    puVar1[0x21] = 0;
    puVar1[0x22] = 0;
    puVar1[0x23] = FUN_0043b8e0;
    puVar2 = (undefined4 *)FUN_004d9830(0x90);
    *puVar2 = FUN_00446810;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = FUN_004407c0;
    puVar2[7] = FUN_00443c90;
    puVar2[8] = FUN_00440a50;
    puVar2[9] = 0;
    puVar2[10] = 0;
    puVar2[0xb] = 0;
    puVar2[0xc] = FUN_0043d6e0;
    puVar2[0xd] = 0;
    puVar2[0xe] = FUN_0043d7b0;
    puVar2[0xf] = 0;
    puVar2[0x10] = 0;
    puVar2[0x11] = 0;
    puVar2[0x12] = 0;
    puVar2[0x13] = 0;
    puVar2[0x14] = 0;
    puVar2[0x15] = 0;
    puVar2[0x16] = 0;
    puVar2[0x17] = 0;
    puVar2[0x18] = FUN_0043ce10;
    puVar2[0x19] = FUN_0043ce10;
    puVar2[0x1a] = FUN_0043ce10;
    puVar2[0x1b] = FUN_0043ce10;
    puVar2[0x1c] = FUN_0043cea0;
    puVar2[0x1d] = FUN_0043ce10;
    puVar2[0x1e] = FUN_0043ba90;
    puVar2[0x1f] = FUN_0043bc70;
    puVar2[0x20] = FUN_0043bff0;
    puVar2[0x21] = 0;
    puVar2[0x22] = 0;
    puVar2[0x23] = FUN_0043c450;
    puVar3 = (undefined4 *)FUN_004d9830(0x18);
    *puVar3 = FUN_00446d50;
    puVar3[1] = FUN_0043f760;
    puVar3[2] = FUN_0043dab0;
    puVar3[3] = 0;
    puVar3[4] = FUN_0043cdb0;
    puVar3[5] = FUN_0043b980;
    DAT_00d6f8fc = (undefined4 *)FUN_004d9830(0x18);
    *DAT_00d6f8fc = FUN_00446eb0;
    DAT_00d6f8fc[1] = FUN_00440b20;
    DAT_00d6f8fc[2] = FUN_0043de20;
    DAT_00d6f8fc[3] = 0;
    DAT_00d6f8fc[4] = FUN_0043cf70;
    DAT_00d6f8fc[5] = FUN_0043c6c0;
    _DAT_00d6f900 = FUN_0043b150;
    _DAT_00d6f904 = FUN_0043b180;
    _DAT_00d6f908 = FUN_0043b1d0;
    DAT_00d6f8f0 = puVar1;
    DAT_00d6f8f4 = puVar2;
    DAT_00d6f8f8 = puVar3;
  }
  return;
}



// --- `scalar_deleting_destructor' @ 0043b110 (36 bytes) ---

/* Library Function - Single Match
    public: virtual void * __thiscall std::_Facet_base::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 2019 Release */

void * __thiscall std::_Facet_base::_scalar_deleting_destructor_(_Facet_base *this,uint param_1)

{
  *(undefined ***)this = &PTR_FUN_00c49de4;
  if ((param_1 & 1) != 0) {
    FUN_004d9690(this,4);
  }
  return this;
}



// --- FUN_0043b140 @ 0043b140 (4 bytes) ---

undefined4 FUN_0043b140(void)

{
  return 0xffffffff;
}



// --- FUN_0043b150 @ 0043b150 (47 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0043b150(undefined4 param_1,undefined4 *param_2)

{
  _DAT_00d6f8d4 = param_1;
  _DAT_00d6f8c8 = *param_2;
  _DAT_00d6f8cc = param_2[1];
  _DAT_00d6f8d0 = param_2[2];
  return &DAT_00d6f8c4;
}



// --- FUN_0043b180 @ 0043b180 (67 bytes) ---

void FUN_0043b180(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = FUN_004d95b0(0x14);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00446640(0x3f800000,&DAT_00d6f920);
  }
  *(undefined4 *)(iVar1 + 0x10) = param_1;
  *(undefined4 *)(iVar1 + 4) = *param_2;
  *(undefined4 *)(iVar1 + 8) = param_2[1];
  *(undefined4 *)(iVar1 + 0xc) = param_2[2];
  return;
}



// --- FUN_0043b1d0 @ 0043b1d0 (108 bytes) ---

undefined4 * FUN_0043b1d0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_40 [15];
  
  if (((short)param_1 != 0) && (param_2 != 0)) {
    FUN_004482e0(param_1,param_2);
    iVar1 = FUN_004d95b0(0x40);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)
               FUN_0043e680(&DAT_00d38360,&DAT_00d6f920,&DAT_00d3833c,&DAT_00d38348,&DAT_00d38354);
    }
    puVar3 = local_40;
    puVar4 = puVar2;
    for (iVar1 = 0xf; puVar4 = puVar4 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
    }
    return puVar2;
  }
  return (undefined4 *)0x0;
}



// --- FUN_0043b240 @ 0043b240 (138 bytes) ---

void FUN_0043b240(undefined4 param_1,int *param_2,undefined4 param_3,int *param_4,undefined4 param_5
                 )

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = (**(code **)(*param_2 + 0xc))();
  iVar3 = (**(code **)(*param_4 + 0xc))();
  pcVar1 = *(code **)(DAT_00d6f8f0 + (iVar3 + iVar2 * 6) * 4);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(param_1,param_2,param_3,param_4,param_5);
    return;
  }
  iVar2 = (**(code **)(*param_4 + 0xc))();
  iVar3 = (**(code **)(*param_2 + 0xc))();
  (**(code **)(DAT_00d6f8f0 + (iVar3 + iVar2 * 6) * 4))(param_1,param_4,param_5,param_2,param_3);
  return;
}



// --- FUN_0043b2d0 @ 0043b2d0 (178 bytes) ---

void FUN_0043b2d0(undefined4 param_1,int *param_2,undefined4 param_3,int *param_4,undefined4 param_5
                 ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = (**(code **)(*param_2 + 0xc))();
  iVar3 = (**(code **)(*param_4 + 0xc))();
  pcVar1 = *(code **)(DAT_00d6f8f4 + (iVar3 + iVar2 * 6) * 4);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10);
    return;
  }
  iVar2 = (**(code **)(*param_4 + 0xc))();
  iVar3 = (**(code **)(*param_2 + 0xc))();
  (**(code **)(DAT_00d6f8f4 + (iVar3 + iVar2 * 6) * 4))
            (param_1,param_4,param_5,param_2,param_3,param_6,param_7,param_8,param_10,param_9);
  return;
}



// --- FUN_0043b390 @ 0043b390 (61 bytes) ---

void FUN_0043b390(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_2 + 0xc))();
  (**(code **)(DAT_00d6f8f8 + iVar1 * 4))(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}



// --- FUN_0043b3d0 @ 0043b3d0 (81 bytes) ---

void FUN_0043b3d0(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_2 + 0xc))();
  (**(code **)(DAT_00d6f8fc + iVar1 * 4))
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
             param_11,param_12);
  return;
}



// --- FUN_0043b430 @ 0043b430 (85 bytes) ---

undefined4 FUN_0043b430(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int local_8;
  
  iVar2 = param_1;
  iVar1 = *(int *)(param_1 + 0x188);
  param_1 = 4;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,&local_8,4,&param_1,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  if ((-1 < local_8) && (local_8 < 6)) {
    uVar4 = (**(code **)(&DAT_00d6f8d8 + local_8 * 4))(iVar2);
    return uVar4;
  }
  return 0;
}



// --- FUN_0043b490 @ 0043b490 (62 bytes) ---

void __thiscall FUN_0043b490(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *local_8;
  
  local_8 = param_1;
  local_8 = (int *)(**(code **)(*param_1 + 0xc))();
  iVar1 = *(int *)(param_2 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,&local_8,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  return;
}



// --- FUN_0043b4d0 @ 0043b4d0 (40 bytes) ---

void FUN_0043b4d0(undefined4 param_1)

{
  FUN_00a77a20(param_1);
  FUN_00468ab0(param_1);
  FUN_004559e0(param_1);
  return;
}



// --- FUN_0043b500 @ 0043b500 (40 bytes) ---

void FUN_0043b500(undefined4 param_1)

{
  FUN_0043b490(param_1);
  FUN_00468af0(param_1);
  FUN_00455a60(param_1);
  return;
}



// --- FUN_0043b530 @ 0043b530 (146 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0043b530(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float local_10;
  float local_c;
  float local_8;
  
  local_10 = *param_2;
  fVar1 = param_2[3];
  local_c = param_2[1];
  fVar2 = param_2[2];
  fVar3 = SQRT(fVar2 * fVar2 + local_10 * local_10 + local_c * local_c);
  if (_DAT_00c46890 < fVar3 == (NAN(_DAT_00c46890) || NAN(fVar3))) {
    fVar3 = 0.0;
    local_10 = 0.0;
    local_c = 0.0;
    local_8 = 0.0;
  }
  else {
    local_8 = 1.0 / fVar3;
    local_10 = local_10 * local_8;
    local_c = local_c * local_8;
    local_8 = local_8 * fVar2;
  }
  *(float *)(param_1 + 4) = local_10;
  *(float *)(param_1 + 8) = local_c;
  *(float *)(param_1 + 0xc) = local_8;
  *(float *)(param_1 + 0x10) = fVar1 / fVar3;
  return;
}



// --- FUN_0043b5d0 @ 0043b5d0 (19 bytes) ---

void FUN_0043b5d0(int param_1)

{
  FUN_0043b530(param_1 + 4);
  return;
}



// --- FUN_0043b5f0 @ 0043b5f0 (59 bytes) ---

undefined4 __thiscall FUN_0043b5f0(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*param_2 + 0xc))();
  if (iVar2 == 5) {
    cVar1 = FUN_0044d980(param_1 + 4);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}



// --- FUN_0043b630 @ 0043b630 (92 bytes) ---

void __thiscall FUN_0043b630(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_10;
  float local_c;
  float local_8;
  
  FUN_00462940(&local_10,param_2 + 4);
  fVar1 = *(float *)(param_3 + 0x30);
  fVar2 = *(float *)(param_2 + 0x10);
  fVar3 = *(float *)(param_3 + 0x28);
  fVar4 = *(float *)(param_3 + 0x2c);
  fVar5 = *(float *)(param_3 + 0x24);
  *(float *)(param_1 + 4) = local_10;
  *(float *)(param_1 + 8) = local_c;
  *(float *)(param_1 + 0xc) = local_8;
  *(float *)(param_1 + 0x10) = fVar5 * local_10 + fVar4 * local_8 + fVar3 * local_c + fVar1 * fVar2;
  return;
}



// --- FUN_0043b690 @ 0043b690 (141 bytes) ---

uint FUN_0043b690(float param_1,int param_2,float *param_3,int param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = (*(float *)(param_4 + 4) * *(float *)(param_2 + 4) +
          *(float *)(param_4 + 8) * *(float *)(param_2 + 8) +
          *(float *)(param_4 + 0xc) * *(float *)(param_2 + 0xc)) - *(float *)(param_2 + 0x10);
  fVar3 = -*(float *)(param_4 + 0x10);
  if (fVar3 < fVar1 != (fVar3 == fVar1)) {
    return CONCAT31((uint3)(byte)(fVar3 < fVar1 |
                                  (byte)((ushort)((ushort)(NAN(fVar3) || NAN(fVar1)) << 10) >> 8) |
                                 (byte)((ushort)((ushort)(fVar3 == fVar1) << 0xe) >> 8)),1);
  }
  fVar2 = (*param_5 - *param_3) * *(float *)(param_2 + 4) +
          (param_5[2] - param_3[2]) * *(float *)(param_2 + 0xc) +
          *(float *)(param_2 + 8) * (param_5[1] - param_3[1]);
  if (0.0 >= fVar2) {
    return (uint)(ushort)((ushort)(0.0 < fVar2) << 8 | (ushort)NAN(fVar2) << 10 |
                         (ushort)(fVar2 == 0.0) << 0xe);
  }
  fVar1 = fVar2 * param_1 + fVar1;
  if (fVar3 < fVar1 != (fVar3 == fVar1)) {
    return 1;
  }
  return 0;
}



// --- FUN_0043b720 @ 0043b720 (231 bytes) ---

uint FUN_0043b720(float param_1,int param_2,float *param_3,int param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = (*(float *)(param_4 + 4) * *(float *)(param_2 + 4) +
          *(float *)(param_4 + 0xc) * *(float *)(param_2 + 0xc) +
          *(float *)(param_4 + 8) * *(float *)(param_2 + 8)) - *(float *)(param_2 + 0x10);
  fVar1 = -(ABS((*(float *)(param_4 + 0x28) * *(float *)(param_2 + 4) +
                *(float *)(param_4 + 0x30) * *(float *)(param_2 + 0xc) +
                *(float *)(param_4 + 0x2c) * *(float *)(param_2 + 8)) * *(float *)(param_4 + 0x3c))
           + ABS((*(float *)(param_4 + 0x10) * *(float *)(param_2 + 4) +
                 *(float *)(param_4 + 0x18) * *(float *)(param_2 + 0xc) +
                 *(float *)(param_4 + 0x14) * *(float *)(param_2 + 8)) * *(float *)(param_4 + 0x34))
             + ABS((*(float *)(param_4 + 0x1c) * *(float *)(param_2 + 4) +
                   *(float *)(param_4 + 0x24) * *(float *)(param_2 + 0xc) +
                   *(float *)(param_4 + 0x20) * *(float *)(param_2 + 8)) *
                   *(float *)(param_4 + 0x38)));
  if (fVar1 < fVar2 != (fVar1 == fVar2)) {
    return CONCAT31((uint3)(byte)(fVar1 < fVar2 |
                                  (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
                                 (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)),1);
  }
  fVar3 = (param_5[2] - param_3[2]) * *(float *)(param_2 + 0xc) +
          (*param_5 - *param_3) * *(float *)(param_2 + 4) +
          *(float *)(param_2 + 8) * (param_5[1] - param_3[1]);
  if (0.0 >= fVar3) {
    return (uint)(ushort)((ushort)(0.0 < fVar3) << 8 | (ushort)NAN(fVar3) << 10 |
                         (ushort)(fVar3 == 0.0) << 0xe);
  }
  fVar2 = fVar3 * param_1 + fVar2;
  if (fVar1 < fVar2 != (fVar1 == fVar2)) {
    return 1;
  }
  return 0;
}



// --- FUN_0043b810 @ 0043b810 (204 bytes) ---

uint FUN_0043b810(float param_1,int param_2,float *param_3,int param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = (*(float *)(param_4 + 0x20) * *(float *)(param_2 + 4) +
          *(float *)(param_4 + 0x24) * *(float *)(param_2 + 8) +
          *(float *)(param_4 + 0x28) * *(float *)(param_2 + 0xc)) - *(float *)(param_2 + 0x10);
  fVar3 = -*(float *)(param_4 + 0x38);
  if (fVar3 < fVar1 != (fVar3 == fVar1)) {
    return CONCAT31((uint3)(byte)(fVar3 < fVar1 |
                                  (byte)((ushort)((ushort)(NAN(fVar3) || NAN(fVar1)) << 10) >> 8) |
                                 (byte)((ushort)((ushort)(fVar3 == fVar1) << 0xe) >> 8)),1);
  }
  fVar2 = *(float *)(param_4 + 0x2c) * *(float *)(param_2 + 4) +
          *(float *)(param_4 + 0x30) * *(float *)(param_2 + 8) +
          *(float *)(param_4 + 0x34) * *(float *)(param_2 + 0xc) + fVar1;
  if (fVar2 >= fVar3) {
    return CONCAT31((uint3)(fVar2 < fVar3),1);
  }
  fVar3 = (*param_5 - *param_3) * *(float *)(param_2 + 4) +
          (param_5[2] - param_3[2]) * *(float *)(param_2 + 0xc) +
          *(float *)(param_2 + 8) * (param_5[1] - param_3[1]);
  if (0.0 >= fVar3) {
    return (uint)(ushort)((ushort)(0.0 < fVar3) << 8 | (ushort)NAN(fVar3) << 10 |
                         (ushort)(fVar3 == 0.0) << 0xe);
  }
  fVar3 = -(fVar3 * param_1 + *(float *)(param_4 + 0x38));
  if ((fVar3 < fVar1 == (fVar3 == fVar1)) && (fVar2 < fVar3)) {
    return 0;
  }
  return 1;
}



// --- FUN_0043b8e0 @ 0043b8e0 (149 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0043b8e0(float param_1,int param_2,float *param_3,int param_4,float *param_5)

{
  bool bVar1;
  float fVar2;
  
  fVar2 = *(float *)(param_2 + 4) * *(float *)(param_4 + 4) +
          *(float *)(param_4 + 8) * *(float *)(param_2 + 8) +
          *(float *)(param_4 + 0xc) * *(float *)(param_2 + 0xc);
  bVar1 = fVar2 < _DAT_00c49e14;
  if (fVar2 <= _DAT_00c49e14) {
    bVar1 = -*(float *)(param_4 + 0x10) < *(float *)(param_2 + 0x10);
    if (bVar1) {
      fVar2 = (param_5[1] - param_3[1]) * *(float *)(param_2 + 8) +
              (param_5[2] - param_3[2]) * *(float *)(param_2 + 0xc) +
              *(float *)(param_2 + 4) * (*param_5 - *param_3);
      if (0.0 >= fVar2) {
        return (uint)(ushort)((ushort)(0.0 < fVar2) << 8 | (ushort)NAN(fVar2) << 10 |
                             (ushort)(fVar2 == 0.0) << 0xe);
      }
      if (*(float *)(param_2 + 0x10) <= fVar2 * param_1 - *(float *)(param_4 + 0x10)) {
        return 1;
      }
      return 0;
    }
  }
  return CONCAT31((uint3)bVar1,1);
}



// --- FUN_0043b980 @ 0043b980 (262 bytes) ---

uint FUN_0043b980(float param_1,int param_2,float *param_3,float *param_4,float *param_5,
                 float *param_6,float *param_7)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar2 = (*param_4 * *(float *)(param_2 + 4) +
          param_4[1] * *(float *)(param_2 + 8) + param_4[2] * *(float *)(param_2 + 0xc)) -
          *(float *)(param_2 + 0x10);
  bVar1 = 0.0 < fVar2;
  if (NAN(fVar2) || bVar1 == (fVar2 == 0.0)) {
    fVar5 = (*param_5 * *(float *)(param_2 + 4) +
            param_5[1] * *(float *)(param_2 + 8) + param_5[2] * *(float *)(param_2 + 0xc)) -
            *(float *)(param_2 + 0x10);
    if (fVar5 >= 0.0) {
      return CONCAT31((uint3)(fVar5 < 0.0),1);
    }
    fVar4 = (*param_6 * *(float *)(param_2 + 4) +
            param_6[1] * *(float *)(param_2 + 8) + param_6[2] * *(float *)(param_2 + 0xc)) -
            *(float *)(param_2 + 0x10);
    bVar1 = fVar4 < 0.0;
    if (bVar1) {
      fVar3 = (param_7[1] - param_3[1]) * *(float *)(param_2 + 8) +
              (param_7[2] - param_3[2]) * *(float *)(param_2 + 0xc) +
              *(float *)(param_2 + 4) * (*param_7 - *param_3);
      if (fVar3 < 0.0 != (fVar3 == 0.0)) {
        return (uint)(ushort)((ushort)(fVar3 < 0.0) << 8 | (ushort)NAN(fVar3) << 10 |
                             (ushort)(fVar3 == 0.0) << 0xe);
      }
      fVar3 = -(fVar3 * param_1);
      if (fVar3 < fVar2 != (fVar3 == fVar2)) {
        return 1;
      }
      if ((fVar5 < fVar3) && (fVar4 < fVar3)) {
        return 0;
      }
      return 1;
    }
  }
  return CONCAT31((uint3)bVar1,1);
}



// --- FUN_0043ba90 @ 0043ba90 (465 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2
FUN_0043ba90(float param_1,int param_2,float *param_3,int param_4,float *param_5,float *param_6,
            float *param_7,char param_8,float *param_9,float *param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar5 = (*(float *)(param_2 + 4) * *(float *)(param_4 + 4) +
          *(float *)(param_4 + 8) * *(float *)(param_2 + 8) +
          *(float *)(param_4 + 0xc) * *(float *)(param_2 + 0xc)) - *(float *)(param_2 + 0x10);
  fVar1 = -*(float *)(param_4 + 0x10);
  if (fVar1 < fVar5 != (fVar1 == fVar5)) {
    *param_6 = 0.0;
    fVar1 = *(float *)(param_2 + 8);
    fVar2 = *(float *)(param_2 + 0xc);
    fVar3 = *(float *)(param_4 + 8);
    fVar4 = *(float *)(param_4 + 0xc);
    *param_7 = *(float *)(param_4 + 4) - *(float *)(param_2 + 4) * fVar5;
    param_7[1] = fVar3 - fVar1 * fVar5;
    param_7[2] = fVar4 - fVar2 * fVar5;
    if (param_8 != '\0') {
      *param_10 = *(float *)(param_2 + 4);
      param_10[1] = *(float *)(param_2 + 8);
      param_10[2] = *(float *)(param_2 + 0xc);
      fVar5 = param_10[1];
      fVar1 = param_10[2];
      *param_9 = -*param_10;
      param_9[1] = -fVar5;
      param_9[2] = -fVar1;
    }
    return 1;
  }
  fVar2 = *(float *)(param_2 + 4) * (*param_5 - *param_3) +
          *(float *)(param_2 + 8) * (param_5[1] - param_3[1]) +
          *(float *)(param_2 + 0xc) * (param_5[2] - param_3[2]);
  if ((0.0 < fVar2) && (fVar1 <= param_1 * fVar2 + fVar5)) {
    *param_6 = (_DAT_00c468a0 / fVar2) * (*(float *)(param_4 + 0x10) + fVar5);
    if (param_8 != '\0') {
      *param_10 = *(float *)(param_2 + 4);
      param_10[1] = *(float *)(param_2 + 8);
      param_10[2] = *(float *)(param_2 + 0xc);
      fVar5 = param_10[1];
      fVar1 = param_10[2];
      *param_9 = -*param_10;
      param_9[1] = -fVar5;
      param_9[2] = -fVar1;
    }
    fVar5 = *(float *)(param_4 + 0x10);
    fVar1 = param_10[1];
    fVar2 = param_10[2];
    fVar3 = *param_6;
    fVar4 = param_5[1];
    fVar6 = param_5[2];
    fVar7 = *(float *)(param_4 + 8);
    fVar8 = *(float *)(param_4 + 0xc);
    *param_7 = *param_5 * fVar3 + *(float *)(param_4 + 4) + *param_10 * fVar5;
    param_7[1] = fVar7 + fVar4 * fVar3 + fVar1 * fVar5;
    param_7[2] = fVar8 + fVar3 * fVar6 + fVar2 * fVar5;
    return 1;
  }
  return 0;
}



// --- FUN_0043bc70 @ 0043bc70 (888 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0043bc70(float param_1,int param_2,float *param_3,int param_4,float *param_5,float *param_6,
            float *param_7,char param_8,float *param_9,float *param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_10;
  float local_c;
  
  fVar1 = (*(float *)(param_2 + 4) * *(float *)(param_4 + 0x10) +
          *(float *)(param_4 + 0x18) * *(float *)(param_2 + 0xc) +
          *(float *)(param_4 + 0x14) * *(float *)(param_2 + 8)) * *(float *)(param_4 + 0x34);
  fVar9 = (*(float *)(param_2 + 4) * *(float *)(param_4 + 0x1c) +
          *(float *)(param_4 + 0x24) * *(float *)(param_2 + 0xc) +
          *(float *)(param_4 + 0x20) * *(float *)(param_2 + 8)) * *(float *)(param_4 + 0x38);
  fVar11 = (*(float *)(param_4 + 0x28) * *(float *)(param_2 + 4) +
           *(float *)(param_4 + 0x30) * *(float *)(param_2 + 0xc) +
           *(float *)(param_4 + 0x2c) * *(float *)(param_2 + 8)) * *(float *)(param_4 + 0x3c);
  fVar8 = ABS(fVar9);
  fVar2 = ABS(fVar1);
  fVar10 = ABS(fVar11);
  fVar3 = fVar10 + fVar2 + fVar8;
  fVar5 = (*(float *)(param_2 + 4) * *(float *)(param_4 + 4) +
          *(float *)(param_4 + 0xc) * *(float *)(param_2 + 0xc) +
          *(float *)(param_4 + 8) * *(float *)(param_2 + 8)) - *(float *)(param_2 + 0x10);
  fVar4 = -fVar3;
  if (fVar4 < fVar5 == (fVar4 == fVar5)) {
    fVar6 = *(float *)(param_2 + 8) * (param_5[1] - param_3[1]) +
            (param_5[2] - param_3[2]) * *(float *)(param_2 + 0xc) +
            *(float *)(param_2 + 4) * (*param_5 - *param_3);
    if (fVar6 <= 0.0) {
      return 0;
    }
    if (fVar6 * param_1 + fVar5 < fVar4) {
      return 0;
    }
    fVar7 = (fVar5 + fVar3) * (_DAT_00c468a0 / fVar6);
    *param_6 = fVar7;
    fVar3 = param_5[1];
    fVar4 = param_5[2];
    fVar5 = *(float *)(param_4 + 8);
    fVar6 = *(float *)(param_4 + 0xc);
    *param_7 = *(float *)(param_4 + 4) + *param_5 * fVar7;
    param_7[1] = fVar3 * fVar7 + fVar5;
    fVar3 = _DAT_00c47a2c;
    param_7[2] = fVar7 * fVar4 + fVar6;
    if (fVar3 < fVar2 != (NAN(fVar3) || NAN(fVar2))) {
      fVar2 = *(float *)(param_4 + 0x34);
      if (0.0 < fVar1 == NAN(fVar1)) {
        fVar1 = *(float *)(param_4 + 0x14);
        fVar4 = *(float *)(param_4 + 0x18);
        *param_7 = *param_7 - fVar2 * *(float *)(param_4 + 0x10);
        param_7[1] = param_7[1] - fVar1 * fVar2;
        param_7[2] = param_7[2] - fVar4 * fVar2;
      }
      else {
        fVar1 = *(float *)(param_4 + 0x14);
        fVar4 = *(float *)(param_4 + 0x18);
        *param_7 = *param_7 + *(float *)(param_4 + 0x10) * fVar2;
        param_7[1] = fVar1 * fVar2 + param_7[1];
        param_7[2] = fVar4 * fVar2 + param_7[2];
      }
    }
    if (fVar3 < fVar8 != (NAN(fVar3) || NAN(fVar8))) {
      fVar1 = *(float *)(param_4 + 0x38);
      if (0.0 < fVar9 == NAN(fVar9)) {
        fVar2 = *(float *)(param_4 + 0x20);
        fVar4 = *(float *)(param_4 + 0x24);
        *param_7 = *param_7 - fVar1 * *(float *)(param_4 + 0x1c);
        param_7[1] = param_7[1] - fVar2 * fVar1;
        fVar1 = param_7[2] - fVar4 * fVar1;
      }
      else {
        fVar2 = *(float *)(param_4 + 0x20);
        fVar4 = *(float *)(param_4 + 0x24);
        *param_7 = *param_7 + *(float *)(param_4 + 0x1c) * fVar1;
        param_7[1] = fVar2 * fVar1 + param_7[1];
        fVar1 = fVar4 * fVar1 + param_7[2];
      }
      param_7[2] = fVar1;
    }
    if (fVar3 < fVar10 != (NAN(fVar3) || NAN(fVar10))) {
      fVar1 = *(float *)(param_4 + 0x3c);
      if (0.0 < fVar11 == NAN(fVar11)) {
        fVar2 = *(float *)(param_4 + 0x2c);
        fVar3 = *(float *)(param_4 + 0x30);
        *param_7 = *param_7 - fVar1 * *(float *)(param_4 + 0x28);
        param_7[1] = param_7[1] - fVar2 * fVar1;
        param_7[2] = param_7[2] - fVar3 * fVar1;
      }
      else {
        fVar2 = *(float *)(param_4 + 0x2c);
        fVar3 = *(float *)(param_4 + 0x30);
        *param_7 = *param_7 + *(float *)(param_4 + 0x28) * fVar1;
        param_7[1] = fVar2 * fVar1 + param_7[1];
        param_7[2] = fVar3 * fVar1 + param_7[2];
      }
    }
    if (param_8 == '\0') {
      return 1;
    }
    fVar1 = *(float *)(param_2 + 8);
    fVar2 = *(float *)(param_2 + 0xc);
    *param_9 = -*(float *)(param_2 + 4);
    param_9[1] = -fVar1;
    param_9[2] = -fVar2;
    local_10 = *param_7 - *(float *)(param_4 + 4);
    local_c = param_7[1] - *(float *)(param_4 + 8);
    fVar1 = param_7[2] - *(float *)(param_4 + 0xc);
    param_9 = param_10;
  }
  else {
    *param_6 = 0.0;
    fVar1 = *(float *)(param_2 + 8);
    fVar2 = *(float *)(param_2 + 0xc);
    fVar3 = *(float *)(param_4 + 8);
    fVar4 = *(float *)(param_4 + 0xc);
    *param_7 = *(float *)(param_4 + 4) - *(float *)(param_2 + 4) * fVar5;
    param_7[1] = fVar3 - fVar1 * fVar5;
    param_7[2] = fVar4 - fVar2 * fVar5;
    if (param_8 == '\0') {
      return 1;
    }
    *param_10 = *(float *)(param_2 + 4);
    param_10[1] = *(float *)(param_2 + 8);
    param_10[2] = *(float *)(param_2 + 0xc);
    local_10 = -*param_10;
    local_c = -param_10[1];
    fVar1 = -param_10[2];
  }
  *param_9 = local_10;
  param_9[1] = local_c;
  param_9[2] = fVar1;
  return 1;
}



// --- FUN_0043bff0 @ 0043bff0 (1115 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0043bff0(float param_1,int param_2,float *param_3,int param_4,float *param_5,float *param_6,
            float *param_7,undefined4 param_8,float *param_9,float *param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  undefined1 local_58 [4];
  float local_54;
  float local_50;
  float local_4c;
  undefined4 local_48;
  float local_44 [3];
  float local_38 [3];
  float local_2c [3];
  float local_20 [3];
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  pfVar9 = (float *)(param_4 + 0x20);
  pfVar10 = (float *)(param_2 + 4);
  pfVar8 = (float *)(param_4 + 0x2c);
  fVar5 = (*pfVar9 * *pfVar10 +
          *(float *)(param_2 + 8) * *(float *)(param_4 + 0x24) +
          *(float *)(param_2 + 0xc) * *(float *)(param_4 + 0x28)) - *(float *)(param_2 + 0x10);
  local_8 = ((*(float *)(param_4 + 0x34) + *(float *)(param_4 + 0x28)) * *(float *)(param_2 + 0xc) +
            *(float *)(param_2 + 8) * (*(float *)(param_4 + 0x30) + *(float *)(param_4 + 0x24)) +
            *pfVar10 * (*pfVar9 + *pfVar8)) - *(float *)(param_2 + 0x10);
  if (((fVar5 < 0.0) && (0.0 < local_8 != NAN(local_8))) ||
     ((0.0 < fVar5 != NAN(fVar5) && (local_8 < 0.0)))) {
    *param_6 = 0.0;
    fVar5 = fVar5 / (fVar5 - local_8);
    fVar1 = *(float *)(param_4 + 0x30);
    fVar2 = *(float *)(param_4 + 0x34);
    fVar3 = *(float *)(param_4 + 0x24);
    fVar4 = *(float *)(param_4 + 0x28);
    *param_7 = *pfVar9 + *pfVar8 * fVar5;
    param_7[1] = fVar1 * fVar5 + fVar3;
    param_7[2] = fVar2 * fVar5 + fVar4;
    if ((char)param_8 != '\0') {
      *param_10 = *pfVar10;
      param_10[1] = *(float *)(param_2 + 8);
      param_10[2] = *(float *)(param_2 + 0xc);
      fVar5 = param_10[1];
      fVar1 = param_10[2];
      *param_9 = -*param_10;
      param_9[1] = -fVar5;
      param_9[2] = -fVar1;
      return 1;
    }
  }
  else {
    fVar1 = -*(float *)(param_4 + 0x38);
    if (fVar1 < fVar5 != (fVar1 == fVar5)) {
      *param_6 = 0.0;
      FUN_00446640(0x3f800000,&DAT_00d6f920);
      local_48 = *(undefined4 *)(param_4 + 0x38);
      if (-*(float *)(param_4 + 0x38) < local_8 == (-*(float *)(param_4 + 0x38) == local_8)) {
        local_54 = *pfVar9;
        local_50 = *(float *)(param_4 + 0x24);
        local_4c = *(float *)(param_4 + 0x28);
        uVar6 = FUN_0043ba90(param_1,param_2,param_3,local_58,param_5,param_6,param_7,param_8,
                             param_9,param_10);
        return uVar6;
      }
      local_54 = *(float *)(param_4 + 4);
      local_50 = *(float *)(param_4 + 8);
      local_4c = *(float *)(param_4 + 0xc);
      uVar6 = FUN_0043ba90(param_1,param_2,param_3,local_58,param_5,param_6,param_7,param_8,param_9,
                           param_10);
      return uVar6;
    }
    if (fVar1 < local_8 != (fVar1 == local_8)) {
      *param_6 = 0.0;
      FUN_00446640(0x3f800000,&DAT_00d6f920);
      local_48 = *(undefined4 *)(param_4 + 0x38);
      local_54 = *pfVar9 + *(float *)(param_4 + 0x2c);
      local_50 = *(float *)(param_4 + 0x24) + *(float *)(param_4 + 0x30);
      local_4c = *(float *)(param_4 + 0x28) + *(float *)(param_4 + 0x34);
      local_14 = local_54;
      local_10 = local_50;
      local_c = local_4c;
      uVar6 = FUN_0043ba90(param_1,param_2,param_3,local_58,param_5,param_6,param_7,param_8,param_9,
                           param_10);
      return uVar6;
    }
    fVar1 = (param_5[2] - param_3[2]) * *(float *)(param_2 + 0xc) +
            *(float *)(param_2 + 8) * (param_5[1] - param_3[1]) + *pfVar10 * (*param_5 - *param_3);
    if ((fVar1 < 0.0 != (fVar1 == 0.0)) ||
       ((fVar2 = -(param_1 * fVar1 + *(float *)(param_4 + 0x38)), fVar2 < fVar5 == (fVar2 == fVar5)
        && (fVar2 < local_8 == (fVar2 == local_8))))) {
      return 0;
    }
    if (local_8 + _DAT_00c46890 < fVar5 == (NAN(local_8 + _DAT_00c46890) || NAN(fVar5))) {
      fVar1 = -((local_8 + *(float *)(param_4 + 0x38)) / fVar1);
      if (_DAT_00c46890 + fVar5 < local_8 == (NAN(_DAT_00c46890 + fVar5) || NAN(local_8))) {
        *param_6 = fVar1;
        local_14 = *pfVar8 * _DAT_00c468a4;
        local_10 = *(float *)(param_4 + 0x30) * _DAT_00c468a4;
        local_c = _DAT_00c468a4 * *(float *)(param_4 + 0x34);
        uVar6 = FUN_0040bd80(local_44,*(undefined4 *)(param_4 + 0x38));
        pfVar9 = local_38;
        uVar7 = FUN_0040b640(local_2c,fVar1,param_5,pfVar9,uVar6);
        pfVar12 = local_20;
        pfVar8 = &local_14;
        pfVar11 = &local_50;
      }
      else {
        *param_6 = fVar1;
        uVar6 = FUN_0040bd80(local_38,*(undefined4 *)(param_4 + 0x38));
        pfVar9 = local_2c;
        uVar7 = FUN_0040b640(local_20,fVar1,param_5,pfVar9,uVar6);
        pfVar12 = &local_14;
        pfVar11 = local_44;
      }
      FUN_0040bd50(pfVar11,pfVar8);
    }
    else {
      fVar5 = -((*(float *)(param_4 + 0x38) + fVar5) / fVar1);
      *param_6 = fVar5;
      uVar6 = FUN_0040bd80(&local_14,*(undefined4 *)(param_4 + 0x38));
      pfVar9 = local_20;
      uVar7 = FUN_0040b640(local_2c,fVar5,param_5,pfVar9,uVar6);
      pfVar12 = local_38;
    }
    FUN_0040bd50(pfVar12,uVar7);
    pfVar8 = (float *)FUN_0040bd50(pfVar9,uVar6);
    *param_7 = *pfVar8;
    param_7[1] = pfVar8[1];
    param_7[2] = pfVar8[2];
    if ((char)param_8 != '\0') {
      *param_10 = *pfVar10;
      param_10[1] = *(float *)(param_2 + 8);
      param_10[2] = *(float *)(param_2 + 0xc);
      pfVar8 = (float *)FUN_0041c020(&local_50);
      *param_9 = *pfVar8;
      param_9[1] = pfVar8[1];
      param_9[2] = pfVar8[2];
    }
  }
  return 1;
}



// --- FUN_0043c450 @ 0043c450 (618 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2
FUN_0043c450(float param_1,int param_2,float *param_3,int param_4,float *param_5,float *param_6,
            float *param_7,char param_8,float *param_9,float *param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar1 = *(float *)(param_2 + 8) * *(float *)(param_4 + 8) +
          *(float *)(param_2 + 0xc) * *(float *)(param_4 + 0xc) +
          *(float *)(param_4 + 4) * *(float *)(param_2 + 4);
  if (_DAT_00c49e14 < fVar1 != (NAN(_DAT_00c49e14) || NAN(fVar1))) {
    fVar5 = 1.0 / (1.0 - fVar1 * fVar1);
    fVar6 = (*(float *)(param_2 + 0x10) - fVar1 * *(float *)(param_4 + 0x10)) * fVar5;
    fVar5 = (*(float *)(param_4 + 0x10) - fVar1 * *(float *)(param_2 + 0x10)) * fVar5;
    *param_6 = 0.0;
    fVar1 = *(float *)(param_4 + 8);
    fVar2 = *(float *)(param_4 + 0xc);
    fVar3 = *(float *)(param_2 + 8);
    fVar4 = *(float *)(param_2 + 0xc);
    *param_7 = *(float *)(param_2 + 4) * fVar6 + *(float *)(param_4 + 4) * fVar5;
    param_7[1] = fVar1 * fVar5 + fVar3 * fVar6;
    param_7[2] = fVar2 * fVar5 + fVar4 * fVar6;
    if (param_8 != '\0') {
      fVar1 = *(float *)(param_2 + 8);
      fVar2 = *(float *)(param_2 + 0xc);
      *param_9 = -*(float *)(param_2 + 4);
      param_9[1] = -fVar1;
      param_9[2] = -fVar2;
      fVar1 = *(float *)(param_4 + 8);
      fVar2 = *(float *)(param_4 + 0xc);
      *param_10 = -*(float *)(param_4 + 4);
      param_10[1] = -fVar1;
      param_10[2] = -fVar2;
    }
    return 1;
  }
  if (-*(float *)(param_4 + 0x10) < *(float *)(param_2 + 0x10)) {
    fVar1 = (param_5[2] - param_3[2]) * *(float *)(param_2 + 0xc) +
            *(float *)(param_2 + 8) * (param_5[1] - param_3[1]) +
            *(float *)(param_2 + 4) * (*param_5 - *param_3);
    if ((0.0 < fVar1) &&
       (*(float *)(param_2 + 0x10) <= param_1 * fVar1 - *(float *)(param_4 + 0x10))) {
      fVar1 = (*(float *)(param_4 + 0x10) + *(float *)(param_2 + 0x10)) / fVar1;
      *param_6 = fVar1;
      fVar2 = param_3[1];
      fVar3 = param_3[2];
      fVar4 = *(float *)(param_2 + 0x10);
      fVar5 = *(float *)(param_2 + 8);
      fVar6 = *(float *)(param_2 + 0xc);
      *param_7 = *(float *)(param_2 + 4) * fVar4 + fVar1 * *param_3;
      param_7[1] = fVar5 * fVar4 + fVar2 * fVar1;
      param_7[2] = fVar6 * fVar4 + fVar3 * fVar1;
      if (param_8 == '\0') {
        return 1;
      }
      *param_10 = *(float *)(param_2 + 4);
      param_10[1] = *(float *)(param_2 + 8);
      param_10[2] = *(float *)(param_2 + 0xc);
      *param_9 = *(float *)(param_4 + 4);
      param_9[1] = *(float *)(param_4 + 8);
      param_9[2] = *(float *)(param_4 + 0xc);
      return 1;
    }
    return 0;
  }
  *param_6 = 0.0;
  fVar3 = *(float *)(param_2 + 0x10) - *(float *)(param_4 + 0x10);
  fVar1 = *(float *)(param_2 + 8);
  fVar2 = *(float *)(param_2 + 0xc);
  *param_7 = *(float *)(param_2 + 4) * fVar3;
  param_7[1] = fVar1 * fVar3;
  param_7[2] = fVar3 * fVar2;
  if (param_8 != '\0') {
    *param_10 = *(float *)(param_2 + 4);
    param_10[1] = *(float *)(param_2 + 8);
    param_10[2] = *(float *)(param_2 + 0xc);
    *param_9 = *(float *)(param_4 + 4);
    param_9[1] = *(float *)(param_4 + 8);
    param_9[2] = *(float *)(param_4 + 0xc);
  }
  return 1;
}



