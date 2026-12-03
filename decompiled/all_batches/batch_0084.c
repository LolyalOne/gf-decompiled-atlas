// === GrandFantasia.exe FULL DECOMPILE batch_0084.c (funcs 3321..3360 / 52225) ===

// --- FUN_004b8200 @ 004b8200 (18 bytes) ---

void FUN_004b8200(void)

{
  if (DAT_00d702f4 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x004b820f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*DAT_00d702f4 + 0x34))();
    return;
  }
  return;
}



// --- FUN_004b8220 @ 004b8220 (26 bytes) ---

int FUN_004b8220(undefined4 param_1)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)DAT_00d702f4 >> 8);
  if (DAT_00d702f4 == 0) {
    return (uint)uVar1 << 8;
  }
  *(undefined4 *)(DAT_00d702f4 + 0x20) = param_1;
  return CONCAT31(uVar1,1);
}



// --- FUN_004b8250 @ 004b8250 (66 bytes) ---

undefined4 * __thiscall FUN_004b8250(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c52e9c;
  FUN_0046d680();
  *param_1 = &PTR_FUN_00c75070;
  FUN_0046d680();
  FUN_004d98b0(param_1[2]);
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x10);
  }
  return param_1;
}



// --- FUN_004b82a0 @ 004b82a0 (99 bytes) ---

undefined4 FUN_004b82a0(undefined4 param_1,undefined4 param_2,char *param_3)

{
  undefined4 uVar1;
  char local_804 [2048];
  
  if (DAT_00d702f4 != 0) {
    local_804[0] = '\0';
    __vsnprintf_s(local_804,0x800,0xffffffff,param_3,&stack0x00000010);
    if (*(int *)(DAT_00d702f4 + 0x20) != 0) {
      uVar1 = (**(code **)(DAT_00d702f4 + 0x20))(local_804,param_1,param_2);
      return uVar1;
    }
  }
  return 0;
}



// --- FUN_004b8310 @ 004b8310 (92 bytes) ---

undefined4 __thiscall FUN_004b8310(int *param_1,uint *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  uVar1 = *param_2;
  puVar2 = *(undefined4 **)(param_1[2] + (uVar1 % (uint)param_1[1]) * 4);
  puVar3 = (undefined4 *)(param_1[2] + (uVar1 % (uint)param_1[1]) * 4);
  if (puVar2 != (undefined4 *)0x0) {
    if (uVar1 == puVar2[1]) {
LAB_004b8335:
      *puVar3 = *puVar2;
      (**(code **)(*param_1 + 8))(puVar2);
      param_1[3] = param_1[3] + -1;
      return 1;
    }
    puVar3 = puVar2;
    for (puVar2 = (undefined4 *)*puVar2; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)*puVar2
        ) {
      if (uVar1 == puVar2[1]) goto LAB_004b8335;
      puVar3 = puVar2;
    }
  }
  return 0;
}



// --- FUN_004b8370 @ 004b8370 (65 bytes) ---

undefined4 __thiscall FUN_004b8370(int param_1,uint *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 8) + (*param_2 % *(uint *)(param_1 + 4)) * 4);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return 0;
    }
    if (*param_2 == puVar1[1]) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  *param_3 = puVar1[2];
  return 1;
}



// --- FUN_004b83c0 @ 004b83c0 (167 bytes) ---

undefined4 * __thiscall
FUN_004b83c0(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  
  *param_1 = NiRefObject::vftable;
  param_1[1] = 0;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + 1;
  UNLOCK();
  *param_1 = &PTR_FUN_00c52ea8;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  iVar4 = FUN_00455150(param_2);
  param_2 = iVar4;
  FUN_00413100(&param_2);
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
  param_1[3] = param_3;
  FUN_004c3dd0(param_4,param_5);
  return param_1;
}



// --- FUN_004b8470 @ 004b8470 (103 bytes) ---

void __fastcall FUN_004b8470(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  
  *param_1 = &PTR_FUN_00c52ea8;
  FUN_004d98d0(param_1[5]);
  iVar4 = param_1[2];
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



// --- FUN_004b84e0 @ 004b84e0 (35 bytes) ---

undefined4 __thiscall FUN_004b84e0(undefined4 param_1,byte param_2)

{
  FUN_004b8470();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x18);
  }
  return param_1;
}



// --- FUN_004b8510 @ 004b8510 (104 bytes) ---

undefined4 * __fastcall FUN_004b8510(undefined4 *param_1)

{
  void *_Dst;
  
  *param_1 = NiRefObject::vftable;
  param_1[1] = 0;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + 1;
  UNLOCK();
  *param_1 = &PTR_FUN_00c52eb0;
  param_1[2] = &PTR_FUN_00c75070;
  param_1[3] = 0x25;
  param_1[5] = 0;
  _Dst = (void *)FUN_004d9830(0x94);
  param_1[4] = _Dst;
  _memset(_Dst,0,param_1[3] * 4);
  param_1[2] = &PTR_FUN_00c52e9c;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  return param_1;
}



// --- FUN_004b8580 @ 004b8580 (36 bytes) ---

uint FUN_004b8580(uint param_1)

{
  char cVar1;
  
  cVar1 = FUN_004b8370(param_1,&param_1);
  return -(uint)(cVar1 != '\0') & param_1;
}



// --- FUN_004b85b0 @ 004b85b0 (126 bytes) ---

void __thiscall FUN_004b85b0(int *param_1,uint *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = *param_2 % (uint)param_1[1];
  puVar1 = *(undefined4 **)(param_1[2] + uVar2 * 4);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)(**(code **)(*param_1 + 4))();
      FUN_00413100(param_2);
      puVar1[2] = *param_3;
      *puVar1 = *(undefined4 *)(param_1[2] + uVar2 * 4);
      *(undefined4 **)(param_1[2] + uVar2 * 4) = puVar1;
      param_1[3] = param_1[3] + 1;
      return;
    }
    if (*param_2 == puVar1[1]) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  FUN_00413100(param_2);
  puVar1[2] = *param_3;
  return;
}



// --- FUN_004b8630 @ 004b8630 (198 bytes) ---

undefined4 FUN_004b8630(uint *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint local_c;
  uint local_8;
  
  if (DAT_00d702f4 == 0) {
    return 0;
  }
  cVar1 = FUN_004b8370(param_1,&local_8);
  if ((cVar1 == '\0') || (local_8 == 0)) {
    iVar2 = FUN_004d95b0(0x18);
    if (iVar2 != 0) {
      local_c = FUN_004b83c0(*param_1,param_2,param_3,param_4);
      if (local_c != 0) {
        LOCK();
        *(int *)(local_c + 4) = *(int *)(local_c + 4) + 1;
        UNLOCK();
        if (*param_1 != 0) {
          piVar3 = (int *)(*param_1 - 8);
          LOCK();
          *piVar3 = *piVar3 + 1;
          UNLOCK();
        }
        local_8 = *param_1;
        FUN_004b85b0(&local_8,&local_c);
        FUN_00401710();
        return 1;
      }
    }
  }
  else if (*(int *)(local_8 + 0xc) == param_2) {
    LOCK();
    *(int *)(local_8 + 4) = *(int *)(local_8 + 4) + 1;
    UNLOCK();
    return 1;
  }
  return 0;
}



// --- FUN_004b8700 @ 004b8700 (145 bytes) ---

undefined4 FUN_004b8700(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  int *piVar5;
  int *local_8;
  
  if (DAT_00d702f4 == 0) {
    return 0;
  }
  cVar4 = FUN_004b8370(param_1,&local_8);
  piVar3 = local_8;
  if ((cVar4 != '\0') && (local_8 != (int *)0x0)) {
    if (*param_1 != 0) {
      piVar5 = (int *)(*param_1 + -8);
      LOCK();
      *piVar5 = *piVar5 + 1;
      UNLOCK();
    }
    piVar5 = local_8 + 1;
    piVar1 = local_8 + 1;
    local_8 = (int *)*param_1;
    if (*piVar5 == 1) {
      FUN_004b8310(&local_8);
    }
    LOCK();
    iVar2 = *piVar1 + -1;
    *piVar1 = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
    FUN_00401710();
    return 1;
  }
  return 0;
}



// --- FUN_004b87a0 @ 004b87a0 (68 bytes) ---

uint FUN_004b87a0(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint local_8;
  
  uVar2 = DAT_00d702f4;
  if (DAT_00d702f4 != 0) {
    uVar2 = FUN_004b8370(param_1,&local_8);
    if (((char)uVar2 != '\0') && (uVar2 = local_8, local_8 != 0)) {
      *param_2 = *(undefined4 *)(local_8 + 0x10);
      uVar1 = *(undefined4 *)(local_8 + 0x14);
      *param_3 = uVar1;
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}



// --- FUN_004b87f0 @ 004b87f0 (65 bytes) ---

undefined4 FUN_004b87f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int local_8;
  
  if (DAT_00d702f4 != 0) {
    cVar1 = FUN_004b8370(param_1,&local_8);
    if ((cVar1 != '\0') && (local_8 != 0)) {
      FUN_004c3dd0(param_2,param_3);
      return 1;
    }
  }
  return 0;
}



// --- FUN_004b8840 @ 004b8840 (327 bytes) ---

void __fastcall FUN_004b8840(int *param_1)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  DWORD DVar4;
  uint uVar5;
  DWORD DVar6;
  DWORD DVar7;
  int *piVar8;
  int local_10;
  int local_c;
  int local_8;
  
  *param_1 = (int)&PTR_FUN_00c52eb0;
  if ((DAT_00d702f4 != (int *)0x0) &&
     ((**(code **)(*DAT_00d702f4 + 0x20))(), DAT_00d702f4 != (int *)0x0)) {
    (**(code **)(*DAT_00d702f4 + 0x34))();
  }
  uVar5 = 0;
  if (param_1[3] != 0) {
    piVar8 = (int *)param_1[4];
    do {
      if (*piVar8 != 0) {
        local_10 = ((int *)param_1[4])[uVar5];
        goto joined_r0x004b88ac;
      }
      uVar5 = uVar5 + 1;
      piVar8 = piVar8 + 1;
    } while (uVar5 < (uint)param_1[3]);
  }
  local_10 = 0;
joined_r0x004b88ac:
  while (local_10 != 0) {
    local_8 = 0;
    local_c = 0;
    FUN_0046d730(&local_10,&local_8,&local_c);
    if (local_c != 0) {
      FUN_004b8700(&local_8);
    }
    iVar3 = local_8;
    if (local_8 != 0) {
      uVar2 = *(undefined2 *)(local_8 + -2);
      piVar8 = (int *)(local_8 + -8);
      LOCK();
      iVar1 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar1 == 2) {
        DVar6 = GetCurrentThreadId();
        do {
          DVar7 = 0;
          LOCK();
          DVar4 = DVar6;
          if (DAT_00d5a270 != 0) {
            DVar7 = DAT_00d5a270;
            DVar4 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar4;
          UNLOCK();
        } while (DVar7 != 0);
        FUN_00455030(iVar3,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
  }
  if (DAT_00d702f4 == param_1) {
    DAT_00d702f4 = (int *)0x0;
  }
  param_1[2] = (int)&PTR_FUN_00c52e9c;
  FUN_0046d680();
  param_1[2] = (int)&PTR_FUN_00c75070;
  FUN_0046d680();
  FUN_004d98b0(param_1[4]);
  *param_1 = (int)NiRefObject::vftable;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + -1;
  UNLOCK();
  return;
}



// --- FUN_004b8990 @ 004b8990 (35 bytes) ---

undefined4 __thiscall FUN_004b8990(undefined4 param_1,byte param_2)

{
  FUN_004b8840();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x24);
  }
  return param_1;
}



// --- FUN_004b89c0 @ 004b89c0 (72 bytes) ---

undefined4 * __thiscall
FUN_004b89c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined2 param_9)

{
  FUN_004b92b0(param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  *(undefined2 *)(param_1 + 0x25) = param_9;
  *(undefined2 *)((int)param_1 + 0x96) = param_9;
  *param_1 = &PTR_FUN_00c52f38;
  return param_1;
}



// --- FUN_004b8a10 @ 004b8a10 (34 bytes) ---

undefined4 * __fastcall FUN_004b8a10(undefined4 *param_1)

{
  FUN_004b93c0();
  *(undefined2 *)(param_1 + 0x25) = 0;
  *(undefined2 *)((int)param_1 + 0x96) = 0;
  *param_1 = &PTR_FUN_00c52f38;
  return param_1;
}



// --- FUN_004b8a40 @ 004b8a40 (11 bytes) ---

void __fastcall FUN_004b8a40(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c52f38;
  FUN_004b9a10();
  return;
}



// --- FUN_004b8a60 @ 004b8a60 (68 bytes) ---

ushort __thiscall FUN_004b8a60(int param_1,int param_2)

{
  ushort uVar1;
  
  uVar1 = FUN_004b97a0(param_2);
  if ((((char)uVar1 != '\0') &&
      (uVar1 = *(ushort *)(param_1 + 0x94), uVar1 == *(ushort *)(param_2 + 0x94))) &&
     (*(short *)(param_1 + 0x96) == *(short *)(param_2 + 0x96))) {
    return CONCAT11((char)(uVar1 >> 8),1);
  }
  return uVar1 & 0xff00;
}



// --- FUN_004b8ac0 @ 004b8ac0 (44 bytes) ---

undefined4 * __thiscall FUN_004b8ac0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c52f38;
  FUN_004b9a10();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x98);
  }
  return param_1;
}



// --- FUN_004b8af0 @ 004b8af0 (74 bytes) ---

void __thiscall FUN_004b8af0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  FUN_004b9bf0(param_2);
  iVar1 = *(int *)(iVar1 + 0x188);
  param_2 = 2;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,(undefined2 *)(param_1 + 0x94),2,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  *(undefined2 *)(param_1 + 0x96) = *(undefined2 *)(param_1 + 0x94);
  return;
}



// --- FUN_004b8b40 @ 004b8b40 (62 bytes) ---

void __thiscall FUN_004b8b40(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  FUN_004ba030(param_2);
  iVar1 = *(int *)(iVar1 + 0x18c);
  param_2 = 2;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x94,2,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  return;
}



// --- FUN_004b8b80 @ 004b8b80 (215 bytes) ---

void __thiscall FUN_004b8b80(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_004ba3b0(param_2);
  param_2 = FUN_0045f240(DAT_00d702f8);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f380("m_usTriangles",*(undefined2 *)(param_1 + 0x94));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f380("m_usActiveTriangles",*(undefined2 *)(param_1 + 0x96));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_004b8c60 @ 004b8c60 (63 bytes) ---

undefined4 __fastcall FUN_004b8c60(float *param_1)

{
  float fVar1;
  int in_EAX;
  uint uVar2;
  int iVar3;
  uint unaff_EDI;
  
  uVar2 = 0;
  if (unaff_EDI != 0) {
    iVar3 = in_EAX - (int)param_1;
    do {
      if (*(float *)(iVar3 + (int)param_1) < *param_1) {
        return 0xffffffff;
      }
      fVar1 = *(float *)(iVar3 + (int)param_1);
      if (*param_1 < fVar1 != (NAN(*param_1) || NAN(fVar1))) {
        return 1;
      }
      uVar2 = uVar2 + 1;
      param_1 = param_1 + 1;
    } while (uVar2 < unaff_EDI);
  }
  return 0;
}



// --- FUN_004b8cb0 @ 004b8cb0 (107 bytes) ---

void __thiscall FUN_004b8cb0(int param_1,char param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = 1;
  if ((*(ushort *)(param_1 + 0x36) & 0xf000) != 0) {
    iVar2 = 3;
  }
  if (*(int *)(param_1 + 0x28) == 0) {
    uVar1 = FUN_004d9620((uint)*(ushort *)(param_1 + 0xc) * iVar2 * 0xc);
    *(undefined4 *)(param_1 + 0x28) = uVar1;
  }
  if (param_2 != '\0') {
    _memset(*(void **)(param_1 + 0x28),0,(uint)*(ushort *)(param_1 + 0xc) * iVar2 * 0xc);
  }
  return;
}



// --- FUN_004b8d20 @ 004b8d20 (208 bytes) ---

void __thiscall FUN_004b8d20(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (((*(ushort *)(param_1 + 0x36) & 0xf000) != param_2) &&
     (*(ushort *)(param_1 + 0x36) = *(ushort *)(param_1 + 0x36) & 0xfff | (ushort)param_2,
     *(int *)(param_1 + 0x28) != 0)) {
    iVar2 = 1;
    if (param_2 != 0) {
      iVar2 = 3;
    }
    iVar2 = FUN_004d9620((uint)*(ushort *)(param_1 + 0xc) * iVar2 * 0xc);
    uVar4 = 0;
    if (*(short *)(param_1 + 0xc) != 0) {
      iVar3 = 0;
      do {
        iVar1 = *(int *)(param_1 + 0x28) + iVar3;
        puVar5 = (undefined4 *)(iVar2 + iVar3);
        *puVar5 = *(undefined4 *)(*(int *)(param_1 + 0x28) + iVar3);
        puVar5[1] = *(undefined4 *)(iVar1 + 4);
        puVar5[2] = *(undefined4 *)(iVar1 + 8);
        uVar4 = uVar4 + 1;
        iVar3 = iVar3 + 0xc;
      } while (uVar4 < *(ushort *)(param_1 + 0xc));
    }
    if (param_2 != 0) {
      puVar5 = (undefined4 *)(iVar2 + (uint)*(ushort *)(param_1 + 0xc) * 0xc);
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[2] = 0;
    }
    FUN_004d96c0(*(undefined4 *)(param_1 + 0x28),0xc);
    *(int *)(param_1 + 0x28) = iVar2;
  }
  return;
}



// --- FUN_004b8df0 @ 004b8df0 (143 bytes) ---

void __thiscall FUN_004b8df0(int param_1,char param_2,ushort param_3)

{
  longlong lVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if ((*(int *)(param_1 + 0x30) != 0) && (param_3 != (*(byte *)(param_1 + 0x36) & 0x3f))) {
    FUN_004d96c0(*(int *)(param_1 + 0x30),8);
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  uVar3 = (uint)*(ushort *)(param_1 + 0xc) * (uint)param_3;
  if (*(int *)(param_1 + 0x30) == 0) {
    lVar1 = (ulonglong)uVar3 * 8;
    uVar2 = FUN_004d9620(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
    *(undefined4 *)(param_1 + 0x30) = uVar2;
    *(ushort *)(param_1 + 0x36) =
         *(ushort *)(param_1 + 0x36) ^ (byte)(*(byte *)(param_1 + 0x36) ^ (byte)param_3) & 0x3f;
  }
  if (param_2 != '\0') {
    _memset(*(void **)(param_1 + 0x30),0,uVar3 * 8);
  }
  return;
}



// --- FUN_004b8e80 @ 004b8e80 (52 bytes) ---

int __thiscall FUN_004b8e80(int param_1,ushort param_2)

{
  if ((*(int *)(param_1 + 0x30) != 0) && (param_2 < (*(byte *)(param_1 + 0x36) & 0x3f))) {
    return *(int *)(param_1 + 0x30) + (uint)*(ushort *)(param_1 + 0xc) * (uint)param_2 * 8;
  }
  return 0;
}



// --- FUN_004b8ec0 @ 004b8ec0 (377 bytes) ---

bool __thiscall FUN_004b8ec0(int param_1,undefined4 param_2)

{
  char cVar1;
  
  if ((*(int *)(param_1 + 0x40) != 0) &&
     (cVar1 = (**(code **)(**(int **)(param_1 + 0x40) + 4))(param_2), cVar1 != '\0')) {
    return true;
  }
  switch(param_2) {
  case 0:
    return *(int *)(param_1 + 0x24) != 0;
  default:
    return false;
  case 3:
    return *(int *)(param_1 + 0x28) != 0;
  case 4:
    return *(int *)(param_1 + 0x2c) != 0;
  case 5:
    if ((*(int *)(param_1 + 0x30) != 0) && ((*(byte *)(param_1 + 0x36) & 0x3f) != 0)) {
      return true;
    }
    break;
  case 6:
    if ((*(int *)(param_1 + 0x30) != 0) && (1 < (*(byte *)(param_1 + 0x36) & 0x3f))) {
      return true;
    }
    break;
  case 7:
    if ((*(int *)(param_1 + 0x30) != 0) && (2 < (*(byte *)(param_1 + 0x36) & 0x3f))) {
      return true;
    }
    break;
  case 8:
    if ((*(int *)(param_1 + 0x30) != 0) && (3 < (*(byte *)(param_1 + 0x36) & 0x3f))) {
      return true;
    }
    break;
  case 9:
    if ((*(int *)(param_1 + 0x30) != 0) && (4 < (*(byte *)(param_1 + 0x36) & 0x3f))) {
      return true;
    }
    break;
  case 10:
    if ((*(int *)(param_1 + 0x30) != 0) && (5 < (*(byte *)(param_1 + 0x36) & 0x3f))) {
      return true;
    }
    break;
  case 0xb:
    if ((*(int *)(param_1 + 0x30) != 0) && (6 < (*(byte *)(param_1 + 0x36) & 0x3f))) {
      return true;
    }
    break;
  case 0xc:
    if ((*(int *)(param_1 + 0x30) != 0) && (7 < (*(byte *)(param_1 + 0x36) & 0x3f))) {
      return true;
    }
    break;
  case 0xd:
  case 0xe:
    if ((*(int *)(param_1 + 0x28) != 0) && ((*(ushort *)(param_1 + 0x36) & 0xf000) != 0)) {
      return true;
    }
  }
  return false;
}



// --- FUN_004b9080 @ 004b9080 (378 bytes) ---

int __thiscall FUN_004b9080(int param_1,uint param_2,uint param_3,uint param_4)

{
  float fVar1;
  ushort uVar2;
  float *pfVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  if ((param_4 & 1) != 0) {
    pfVar3 = (float *)(*(int *)(param_1 + 0x24) + (param_3 & 0xffff) * 0xc);
    uVar4 = 0;
    iVar6 = (*(int *)(param_1 + 0x24) + (param_2 & 0xffff) * 0xc) - (int)pfVar3;
    do {
      if (*(float *)(iVar6 + (int)pfVar3) < *pfVar3) {
        return -1;
      }
      fVar1 = *(float *)(iVar6 + (int)pfVar3);
      if (*pfVar3 < fVar1 != (NAN(*pfVar3) || NAN(fVar1))) {
        return 1;
      }
      uVar4 = uVar4 + 1;
      pfVar3 = pfVar3 + 1;
    } while (uVar4 < 3);
  }
  if ((((*(int *)(param_1 + 0x28) == 0) || ((param_4 & 2) == 0)) ||
      (iVar6 = FUN_004b8c60(), iVar6 == 0)) &&
     (((*(int *)(param_1 + 0x2c) == 0 || ((param_4 & 4) == 0)) ||
      (iVar6 = FUN_004b8c60(), iVar6 == 0)))) {
    iVar6 = *(int *)(param_1 + 0x30);
    if ((iVar6 != 0) && ((param_4 & 8) != 0)) {
      uVar4 = 0;
      uVar2 = 0;
      if ((*(byte *)(param_1 + 0x36) & 0x3f) != 0) {
        do {
          pfVar3 = (float *)(iVar6 + ((uVar4 & 0xffff) + (param_3 & 0xffff)) * 8);
          uVar5 = 0;
          iVar7 = (iVar6 + ((uVar4 & 0xffff) + (param_2 & 0xffff)) * 8) - (int)pfVar3;
          do {
            if (*(float *)(iVar7 + (int)pfVar3) < *pfVar3) {
              return -1;
            }
            fVar1 = *(float *)(iVar7 + (int)pfVar3);
            if (*pfVar3 < fVar1 != (NAN(*pfVar3) || NAN(fVar1))) {
              return 1;
            }
            uVar5 = uVar5 + 1;
            pfVar3 = pfVar3 + 1;
          } while (uVar5 < 2);
          uVar4 = uVar4 + *(ushort *)(param_1 + 0xc);
          uVar2 = uVar2 + 1;
        } while (uVar2 < (*(byte *)(param_1 + 0x36) & 0x3f));
      }
    }
    iVar6 = 0;
  }
  return iVar6;
}



// --- FUN_004b9200 @ 004b9200 (55 bytes) ---

undefined4 __thiscall FUN_004b9200(int param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_00459f10(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  if ((*(int **)(param_1 + 0x3c) != (int *)0x0) &&
     (cVar1 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x18))(param_2), cVar1 == '\0')) {
    return 0;
  }
  return 1;
}



// --- FUN_004b9240 @ 004b9240 (107 bytes) ---

int __fastcall FUN_004b9240(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x24) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (uint)*(ushort *)(param_1 + 0xc) * 0xc;
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    iVar2 = iVar2 + ((-(uint)((*(ushort *)(param_1 + 0x36) & 0xf000) != 0) & 2) + 1) *
                    (uint)*(ushort *)(param_1 + 0xc) * 0xc;
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    iVar2 = iVar2 + (uint)*(ushort *)(param_1 + 0xc) * 0x10;
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    iVar2 = iVar2 + (*(byte *)(param_1 + 0x36) & 0x3f) * (uint)*(ushort *)(param_1 + 0xc) * 8;
  }
  iVar1 = FUN_0064e3f0();
  return iVar1 + iVar2;
}



// --- FUN_004b92b0 @ 004b92b0 (244 bytes) ---

undefined4 * __thiscall
FUN_004b92b0(undefined4 *param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,byte param_7,ushort param_8)

{
  int iVar1;
  
  FUN_00459f40();
  param_1[9] = param_3;
  *(undefined2 *)(param_1 + 3) = param_2;
  *(undefined2 *)(param_1 + 0xd) = param_2;
  param_1[10] = param_4;
  param_1[0xb] = param_5;
  *(undefined2 *)((int)param_1 + 0x36) = 0;
  *param_1 = &PTR_FUN_00c52fd8;
  param_1[2] = 0;
  param_1[0xc] = param_6;
  *(undefined2 *)(param_1 + 0xe) = 0;
  *(undefined1 *)((int)param_1 + 0x3a) = 0;
  *(undefined1 *)((int)param_1 + 0x3b) = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  *(ushort *)((int)param_1 + 0x36) =
       *(ushort *)((int)param_1 + 0x36) & 0xfc0 | param_7 & 0x3f | param_8;
  if ((*(short *)(param_1 + 0xd) != 0) && (param_1[9] != 0)) {
    FUN_00465b70(*(short *)(param_1 + 0xd),param_1[9]);
  }
  param_1[0x11] = 0;
  param_1[0x16] = 0;
  param_1[0x1b] = 0;
  param_1[0x20] = 0;
  param_1[0x12] = 0;
  param_1[0x17] = 0;
  param_1[0x1c] = 0;
  param_1[0x21] = 0;
  param_1[0x13] = 0;
  param_1[0x18] = 0;
  param_1[0x1d] = 0;
  param_1[0x22] = 0;
  param_1[0x14] = 0;
  param_1[0x19] = 0;
  param_1[0x1e] = 0;
  param_1[0x23] = 0;
  param_1[0x15] = 0;
  param_1[0x1a] = 0;
  param_1[0x1f] = 0;
  param_1[0x24] = 0;
  iVar1 = DAT_00d39970;
  LOCK();
  DAT_00d39970 = DAT_00d39970 + 1;
  UNLOCK();
  *(ushort *)(param_1 + 0xe) = *(ushort *)(param_1 + 0xe) & 0xfff;
  param_1[4] = iVar1;
  return param_1;
}



// --- FUN_004b93c0 @ 004b93c0 (165 bytes) ---

undefined4 * __fastcall FUN_004b93c0(undefined4 *param_1)

{
  int iVar1;
  
  FUN_00459f40();
  param_1[2] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *(undefined2 *)(param_1 + 0xd) = 0;
  *(undefined2 *)((int)param_1 + 0x36) = 0;
  *(undefined2 *)(param_1 + 0xe) = 0;
  *(undefined1 *)((int)param_1 + 0x3a) = 0;
  *(undefined1 *)((int)param_1 + 0x3b) = 0;
  *param_1 = &PTR_FUN_00c52fd8;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x16] = 0;
  param_1[0x1b] = 0;
  param_1[0x20] = 0;
  param_1[0x12] = 0;
  param_1[0x17] = 0;
  param_1[0x1c] = 0;
  param_1[0x21] = 0;
  param_1[0x13] = 0;
  param_1[0x18] = 0;
  param_1[0x1d] = 0;
  param_1[0x22] = 0;
  param_1[0x14] = 0;
  param_1[0x19] = 0;
  param_1[0x1e] = 0;
  param_1[0x23] = 0;
  param_1[0x15] = 0;
  param_1[0x1a] = 0;
  param_1[0x1f] = 0;
  param_1[0x24] = 0;
  iVar1 = DAT_00d39970;
  LOCK();
  DAT_00d39970 = DAT_00d39970 + 1;
  UNLOCK();
  *(ushort *)(param_1 + 0xe) = *(ushort *)(param_1 + 0xe) & 0xfff;
  param_1[4] = iVar1;
  return param_1;
}



// --- FUN_004b9470 @ 004b9470 (164 bytes) ---

void __thiscall FUN_004b9470(int param_1,char param_2)

{
  int iVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0x2c) == 0) {
    uVar3 = *(ushort *)(param_1 + 0xc);
    iVar1 = FUN_004d9620((uint)uVar3 * 0x10);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar4 = uVar3 - 1;
      if (-1 < iVar4) {
        puVar2 = (undefined4 *)(iVar1 + 8);
        do {
          puVar2[-2] = 0;
          iVar4 = iVar4 + -1;
          puVar2[-1] = 0;
          *puVar2 = 0;
          puVar2[1] = 0;
          puVar2 = puVar2 + 4;
        } while (-1 < iVar4);
      }
    }
    *(int *)(param_1 + 0x2c) = iVar1;
  }
  if ((param_2 != '\0') && (uVar3 = 0, *(short *)(param_1 + 0xc) != 0)) {
    do {
      puVar2 = (undefined4 *)((uint)uVar3 * 0x10 + *(int *)(param_1 + 0x2c));
      uVar3 = uVar3 + 1;
      *puVar2 = DAT_00d38394;
      puVar2[1] = DAT_00d38398;
      puVar2[2] = DAT_00d3839c;
      puVar2[3] = DAT_00d383a0;
    } while (uVar3 < *(ushort *)(param_1 + 0xc));
  }
  return;
}



// --- FUN_004b9520 @ 004b9520 (382 bytes) ---

void __thiscall
FUN_004b9520(int *param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
            byte param_7,ushort param_8)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*param_1 + 0x40))();
  if (iVar2 == 0) {
    if (param_3 != param_1[9]) {
      FUN_004d96c0(param_1[9],0xc);
    }
    if (param_4 != param_1[10]) {
      FUN_004d96c0(param_1[10],0xc);
    }
    if (param_5 != param_1[0xb]) {
      FUN_004d96c0(param_1[0xb],0x10);
    }
    if (param_6 != param_1[0xc]) {
      FUN_004d96c0(param_1[0xc],8);
    }
  }
  else {
    if (param_3 != param_1[9]) {
      iVar2 = (**(code **)(*param_1 + 0x40))();
      piVar1 = (int *)(iVar2 + 0xc);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        FUN_00469b80();
        FUN_004d9690(iVar2,0x10);
      }
    }
    if (param_4 != param_1[10]) {
      iVar2 = (**(code **)(*param_1 + 0x40))();
      piVar1 = (int *)(iVar2 + 0xc);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        FUN_00469b80();
        FUN_004d9690(iVar2,0x10);
      }
    }
    if (param_5 != param_1[0xb]) {
      iVar2 = (**(code **)(*param_1 + 0x40))();
      piVar1 = (int *)(iVar2 + 0xc);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        FUN_00469b80();
        FUN_004d9690(iVar2,0x10);
      }
    }
    if (param_6 != param_1[0xc]) {
      iVar2 = (**(code **)(*param_1 + 0x40))();
      piVar1 = (int *)(iVar2 + 0xc);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        FUN_00469b80();
        FUN_004d9690(iVar2,0x10);
      }
    }
  }
  (**(code **)(*param_1 + 0x54))(param_2);
  param_1[10] = param_4;
  param_1[9] = param_3;
  if (((short)param_1[0xd] != 0) && (param_3 != 0)) {
    FUN_00465b70((short)param_1[0xd],param_3);
  }
  param_1[0xc] = param_6;
  param_1[0xb] = param_5;
  *(ushort *)((int)param_1 + 0x36) =
       *(ushort *)((int)param_1 + 0x36) & 0xfc0 | param_7 & 0x3f | param_8;
  return;
}



// --- FUN_004b96a0 @ 004b96a0 (157 bytes) ---

undefined2 FUN_004b96a0(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar5;
  
  uVar1 = *(undefined2 *)(param_1 + param_3 * 2);
  uVar2 = *(undefined2 *)(param_1 + (param_4 + param_3 >> 1) * 2);
  iVar5 = FUN_004b9080(uVar1,uVar2,param_2);
  if (iVar5 < 0) {
    uVar4 = *(undefined2 *)(param_1 + param_4 * 2);
    iVar5 = FUN_004b9080(uVar2,uVar4,param_2);
    uVar3 = uVar1;
    if (iVar5 < 0) {
      return uVar2;
    }
  }
  else {
    uVar4 = *(undefined2 *)(param_1 + param_4 * 2);
    iVar5 = FUN_004b9080(uVar1,uVar4,param_2);
    uVar3 = uVar2;
    if (iVar5 < 0) {
      return uVar1;
    }
  }
  iVar5 = FUN_004b9080(uVar3,uVar4,param_2);
  if (-1 < iVar5) {
    uVar4 = uVar3;
  }
  return uVar4;
}



