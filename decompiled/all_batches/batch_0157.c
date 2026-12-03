// === GrandFantasia.exe FULL DECOMPILE batch_0157.c (funcs 6241..6280 / 52225) ===

// --- FUN_00570e30 @ 00570e30 (113 bytes) ---

undefined4 FUN_00570e30(undefined4 param_1,char *param_2,rsize_t param_3)

{
  char cVar1;
  char *pcVar2;
  undefined1 local_30c [260];
  undefined1 local_208 [256];
  char local_108 [256];
  undefined1 local_8 [4];
  
  FUN_004dfad9(param_1,local_8,3,local_30c,0x104,local_208,0x100,local_108,0x100);
  pcVar2 = local_108;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  _strncpy_s(param_2,param_3,local_108,(int)pcVar2 - (int)(local_108 + 1));
  return 1;
}



// --- FUN_00570eb0 @ 00570eb0 (46 bytes) ---

void FUN_00570eb0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_8;
  
  local_8 = 1;
  iVar1 = (**(code **)(param_1 + 0xc))(param_1,param_2,param_3,&local_8,1);
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + iVar1;
  return;
}



// --- FUN_00570ee0 @ 00570ee0 (46 bytes) ---

void FUN_00570ee0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_8;
  
  local_8 = 1;
  iVar1 = (**(code **)(param_1 + 8))(param_1,param_2,param_3,&local_8,1);
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + iVar1;
  return;
}



// --- FUN_00570f10 @ 00570f10 (173 bytes) ---

int __thiscall FUN_00570f10(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  
  iVar3 = param_2;
  piVar6 = *(int **)(param_1 + 0x30);
  iVar1 = piVar6[param_2];
  iVar4 = 0;
  iVar2 = DAT_00d725c4;
  if (iVar1 != 0) {
    iVar4 = *(int *)(iVar1 + 0x14);
    if ((*(int *)(param_1 + 0x20) - iVar4 == *(int *)(iVar1 + 0xc)) &&
       (*(undefined4 *)(param_1 + 0x20) = 0, param_2 != 0)) {
      do {
        iVar2 = *piVar6;
        if ((iVar2 != 0) &&
           (uVar5 = *(int *)(iVar2 + 0x14) + *(int *)(iVar2 + 0xc),
           *(uint *)(param_1 + 0x20) < uVar5)) {
          *(uint *)(param_1 + 0x20) = uVar5;
        }
        piVar6 = piVar6 + 1;
        param_2 = param_2 + -1;
      } while (param_2 != 0);
    }
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + iVar4;
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x20);
    param_2 = 0;
    FUN_00865de0(iVar3,&param_2);
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    *(int *)(iVar1 + 0x18) = DAT_00d725c4;
    iVar2 = iVar1;
    if (DAT_00d725c4 != 0) {
      *(int *)(DAT_00d725c4 + 0x1c) = iVar1;
    }
  }
  DAT_00d725c4 = iVar2;
  return iVar4;
}



// --- FUN_00570fc0 @ 00570fc0 (18 bytes) ---

void __fastcall FUN_00570fc0(int param_1)

{
  *(undefined ***)(param_1 + 0x2c) = &PTR_FUN_00c7301c;
  FUN_004d98b0(*(undefined4 *)(param_1 + 0x30));
  return;
}



// --- FUN_00570fe0 @ 00570fe0 (101 bytes) ---

void FUN_00570fe0(void)

{
  undefined4 *puVar1;
  uint uVar2;
  
  if (DAT_00d3bf04 != 0) {
    uVar2 = 0;
    do {
      puVar1 = (undefined4 *)FUN_004d95b0(0x20);
      if (puVar1 == (undefined4 *)0x0) {
        puVar1 = (undefined4 *)0x0;
      }
      else {
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1[2] = 0;
        puVar1[3] = 0;
        puVar1[5] = 0;
        puVar1[4] = 0;
        puVar1[6] = 0;
        puVar1[7] = 0;
      }
      if (DAT_00d725c4 != (undefined4 *)0x0) {
        DAT_00d725c4[7] = puVar1;
      }
      puVar1[6] = DAT_00d725c4;
      puVar1[7] = 0;
      uVar2 = uVar2 + 1;
      DAT_00d725c4 = puVar1;
    } while (uVar2 < DAT_00d3bf04);
  }
  return;
}



// --- FUN_00571050 @ 00571050 (48 bytes) ---

void FUN_00571050(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = DAT_00d725c4;
  if (DAT_00d725c4 != 0) {
    do {
      iVar1 = *(int *)(iVar2 + 0x18);
      *(undefined4 *)(iVar2 + 8) = 0;
      FUN_004d9690(iVar2,0x20);
      iVar2 = iVar1;
    } while (iVar1 != 0);
  }
  DAT_00d725c4 = 0;
  return;
}



// --- FUN_00571080 @ 00571080 (124 bytes) ---

undefined4 * __thiscall FUN_00571080(int param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  uVar1 = (uint)param_2;
  if (*(uint *)(param_1 + 0x24) < param_2) {
    return (undefined4 *)0x0;
  }
  puVar3 = DAT_00d725c4;
  if (DAT_00d725c4 == (undefined4 *)0x0) {
    FUN_00570fe0();
    puVar3 = DAT_00d725c4;
  }
  DAT_00d725c4 = (undefined4 *)puVar3[6];
  if (DAT_00d725c4 != (undefined4 *)0x0) {
    *(undefined4 *)((int)DAT_00d725c4 + 0x1c) = 0;
  }
  puVar3[6] = 0;
  puVar3[7] = 0;
  puVar3[1] = param_1;
  puVar3[2] = *(undefined4 *)(param_1 + 8);
  puVar3[3] = *(undefined4 *)(param_1 + 0x20);
  puVar3[5] = uVar1;
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + uVar1;
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) - uVar1;
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) - uVar1;
  param_2 = puVar3;
  uVar2 = FUN_0043d110(&param_2);
  *puVar3 = uVar2;
  return puVar3;
}



// --- FUN_00571100 @ 00571100 (23 bytes) ---

void __fastcall FUN_00571100(undefined4 *param_1)

{
  *param_1 = &PTR___purecall_00c74cb8;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  param_1[2] = 0;
  return;
}



// --- FUN_00571120 @ 00571120 (22 bytes) ---

void __fastcall FUN_00571120(undefined4 *param_1)

{
  int *piVar1;
  
  *param_1 = &PTR___purecall_00c74cb8;
  piVar1 = (int *)param_1[2];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}



// --- FUN_00571140 @ 00571140 (25 bytes) ---

void __thiscall FUN_00571140(int param_1,int param_2)

{
  LOCK();
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  UNLOCK();
  *(int *)(param_2 + 8) = param_1;
  return;
}



// --- FUN_00571160 @ 00571160 (69 bytes) ---

void __thiscall FUN_00571160(int *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  LOCK();
  param_1[1] = param_1[1] + -1;
  UNLOCK();
  uVar1 = *(uint *)(param_2 + 0x20);
  uVar2 = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  if (uVar1 != 0) {
    do {
      (**(code **)(*param_1 + 0x1c))(param_2,uVar2);
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar1);
  }
  FUN_00554ba0();
  return;
}



// --- FUN_005711b0 @ 005711b0 (51 bytes) ---

undefined4 * __thiscall FUN_005711b0(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[2];
  *param_1 = &PTR___purecall_00c74cb8;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0xc);
  }
  return param_1;
}



// --- FUN_005711f0 @ 005711f0 (199 bytes) ---

undefined4 __thiscall
FUN_005711f0(int param_1,uint param_2,int *param_3,undefined4 *param_4,char param_5,char param_6)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (*(uint *)(param_1 + 8) < param_2) {
    piVar1 = *(int **)(param_1 + 0x10);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
    uVar2 = param_2;
    if ((param_2 & 0xf) != 0) {
      uVar2 = (param_2 & 0xfffffff0) + 0x20;
    }
    *(uint *)(param_1 + 8) = uVar2;
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    uVar4 = 0x208;
    if (param_6 != '\0') {
      uVar4 = 0x218;
    }
    iVar3 = (**(code **)(**(int **)(param_1 + 0xc) + 0x68))
                      (*(int **)(param_1 + 0xc),*(undefined4 *)(param_1 + 8),uVar4,
                       *(undefined4 *)(param_1 + 4),0,(undefined4 *)(param_1 + 0x10),0);
    if (-1 < iVar3) {
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
  }
  if ((param_5 == '\0') && (param_2 <= (uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 0x14)))) {
    *param_3 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + param_2;
    *param_4 = 0x1000;
  }
  else {
    *param_3 = 0;
    *(uint *)(param_1 + 0x14) = param_2;
    *param_4 = 0x2000;
  }
  if (*param_3 == 0) {
    *param_4 = 0x2000;
  }
  return *(undefined4 *)(param_1 + 0x10);
}



// --- FUN_005712c0 @ 005712c0 (62 bytes) ---

undefined4 FUN_005712c0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_00d72368 + 0x16c))(DAT_00d72368,param_1,&param_1);
  if (iVar1 < 0) {
    FUN_004b82a0(1,0,"Failed to create vertex shader\nError 0x%08x\n",iVar1);
    return 0;
  }
  return param_1;
}



// --- FUN_00571300 @ 00571300 (62 bytes) ---

undefined4 FUN_00571300(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_00d72368 + 0x1a8))(DAT_00d72368,param_1,&param_1);
  if (iVar1 < 0) {
    FUN_004b82a0(1,0,"Failed to create pixel shader\nError 0x%08x\n",iVar1);
    return 0;
  }
  return param_1;
}



// --- FUN_00571350 @ 00571350 (105 bytes) ---

void __thiscall FUN_00571350(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  
  *(int *)(param_1 + 0x24) = param_2;
  if (param_2 != 0) {
    piVar1 = *(int **)(param_2 + 0xac);
    piVar2 = *(int **)(param_1 + 0x20);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
    }
    *(int **)(param_1 + 0x20) = piVar1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x6d0);
    return;
  }
  piVar1 = *(int **)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x28) = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  return;
}



// --- FUN_005713c0 @ 005713c0 (85 bytes) ---

undefined4 * __thiscall FUN_005713c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  *param_1 = NiRefObject::vftable;
  param_1[1] = 0;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + 1;
  UNLOCK();
  param_1[2] = param_3;
  *param_1 = &PTR_FUN_00c74d40;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  FUN_00571350(param_2);
  return param_1;
}



// --- FUN_00571430 @ 00571430 (95 bytes) ---

void __fastcall FUN_00571430(undefined4 *param_1)

{
  int *piVar1;
  
  *param_1 = &PTR_FUN_00c74d40;
  FUN_004d98b0(param_1[3]);
  FUN_004d98b0(param_1[4]);
  FUN_004d98b0(param_1[6]);
  piVar1 = (int *)param_1[8];
  param_1[9] = 0;
  param_1[10] = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  param_1[8] = 0;
  *param_1 = NiRefObject::vftable;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + -1;
  UNLOCK();
  return;
}



// --- FUN_00571490 @ 00571490 (35 bytes) ---

undefined4 __thiscall FUN_00571490(undefined4 param_1,byte param_2)

{
  FUN_00571430();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x2c);
  }
  return param_1;
}



// --- FUN_005714c0 @ 005714c0 (16 bytes) ---

void __fastcall FUN_005714c0(int param_1)

{
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_00544b30(param_1);
  }
  return;
}



// --- FUN_005714e0 @ 005714e0 (48 bytes) ---

void __fastcall FUN_005714e0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c746b0;
  FUN_00564ab0(param_1);
  if (param_1[0xb] != 0) {
    FUN_00544b30(param_1);
  }
  param_1[0xb] = 0;
  FUN_00571430();
  return;
}



// --- FUN_00571510 @ 00571510 (111 bytes) ---

void FUN_00571510(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    param_2 = *(int *)(param_1 + 0x2c);
  }
  if ((param_3 == 0) && (param_3 = *(int *)(param_1 + 0x1c), param_3 == 0)) {
    param_3 = 1;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  if (*(int *)(&DAT_00d70118 + (*(uint *)(param_1 + 0x10) & 0xff) * 4) == 1) {
    FUN_0056da80(uVar1,param_2,param_3);
    return;
  }
  if (*(int *)(&DAT_00d70118 + (*(uint *)(param_1 + 0x10) & 0xff) * 4) == 3) {
    FUN_0056dba0(uVar1,param_2,param_3);
    return;
  }
  FUN_0056dae0(uVar1,param_2,param_3);
  return;
}



// --- FUN_00571580 @ 00571580 (101 bytes) ---

undefined4 FUN_00571580(int param_1,int param_2,uint param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *(int *)(param_1 + 0x18);
  uVar3 = 0;
  if (param_3 != 0) {
    do {
      if (param_5 == 0) {
        uVar1 = uVar3 & 0xffff;
      }
      else {
        uVar1 = (uint)*(ushort *)(param_5 + uVar3 * 2);
      }
      FUN_0056dae0(iVar2,uVar1 * param_4 * 0x10 + param_2,param_4);
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + param_4;
    } while (uVar3 < param_3);
  }
  return 1;
}



// --- FUN_005715f0 @ 005715f0 (16 bytes) ---

void __fastcall FUN_005715f0(int param_1)

{
  if (*(int *)(param_1 + 0x34) != 0) {
    FUN_00544ad0(param_1);
  }
  return;
}



// --- FUN_00571610 @ 00571610 (41 bytes) ---

void __fastcall FUN_00571610(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c74700;
  FUN_00564a70(param_1);
  if (param_1[0xd] != 0) {
    FUN_00544ad0(param_1);
  }
  FUN_00571430();
  return;
}



// --- FUN_00571640 @ 00571640 (111 bytes) ---

void FUN_00571640(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    param_2 = *(int *)(param_1 + 0x2c);
  }
  if ((param_3 == 0) && (param_3 = *(int *)(param_1 + 0x1c), param_3 == 0)) {
    param_3 = 1;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  if (*(int *)(&DAT_00d70118 + (*(uint *)(param_1 + 0x10) & 0xff) * 4) == 1) {
    FUN_0056e0a0(uVar1,param_2,param_3);
    return;
  }
  if (*(int *)(&DAT_00d70118 + (*(uint *)(param_1 + 0x10) & 0xff) * 4) == 3) {
    FUN_0056e160(uVar1,param_2,param_3);
    return;
  }
  FUN_0056e100(uVar1,param_2,param_3);
  return;
}



// --- FUN_005716b0 @ 005716b0 (179 bytes) ---

undefined4 __thiscall
FUN_005716b0(int param_1,uint param_2,int param_3,uint param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  rsize_t _DstSize;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = param_5;
  local_8 = *(uint *)(param_2 + 0x18);
  uVar3 = 0;
  local_c = 0;
  if (param_4 != 0) {
    _DstSize = param_5 * 0x10;
    param_5 = local_8 << 4;
    param_2 = local_8;
    do {
      param_2 = param_2 + iVar2;
      if (param_6 == 0) {
        uVar3 = local_c & 0xffff;
      }
      else {
        uVar3 = (uint)*(ushort *)(param_6 + local_c * 2);
      }
      iVar1 = *(int *)(*(int *)(param_1 + 0x28) + 0x20f0);
      if (param_2 <= *(uint *)(iVar1 + 0x28)) {
        _memcpy_s((void *)(*(int *)(iVar1 + 8) + param_5),_DstSize,
                  (void *)(uVar3 * iVar2 * 0x10 + param_3),_DstSize);
        if (local_8 < *(uint *)(iVar1 + 0x18)) {
          *(uint *)(iVar1 + 0x18) = local_8;
        }
        if (*(uint *)(iVar1 + 0x1c) < param_2) {
          *(uint *)(iVar1 + 0x1c) = param_2;
        }
      }
      local_8 = local_8 + iVar2;
      param_5 = param_5 + _DstSize;
      uVar3 = local_c + 1;
      local_c = uVar3;
    } while (uVar3 < param_4);
  }
  return CONCAT31((int3)(uVar3 >> 8),1);
}



// --- FUN_00571770 @ 00571770 (173 bytes) ---

void __thiscall FUN_00571770(int param_1,int *param_2)

{
  int iVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  float *pfVar5;
  
  iVar1 = *(int *)(param_1 + 0x94);
  if (iVar1 == 0) {
    (**(code **)(*param_2 + 0x80))(param_1);
    return;
  }
  uVar3 = 0;
  pfVar5 = (float *)(param_1 + 0x38);
  do {
    uVar4 = 1 << ((byte)uVar3 & 0x1f);
    if ((*(uint *)(param_1 + 0x94) & uVar4) != 0) {
      fVar2 = ((float)param_2[9] * *pfVar5 +
              pfVar5[-1] * (float)param_2[8] + pfVar5[1] * (float)param_2[10]) - pfVar5[2];
      if (fVar2 <= -(float)param_2[0xb]) break;
      if ((float)param_2[0xb] <= fVar2) {
        *(uint *)(param_1 + 0x94) = *(uint *)(param_1 + 0x94) & ~uVar4;
      }
    }
    uVar3 = uVar3 + 1;
    pfVar5 = pfVar5 + 4;
  } while (uVar3 < 6);
  if (uVar3 == 6) {
    (**(code **)(*param_2 + 0x80))(param_1);
  }
  *(int *)(param_1 + 0x94) = iVar1;
  return;
}



// --- FUN_00571820 @ 00571820 (60 bytes) ---

void __thiscall FUN_00571820(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 != 0) {
    puVar3 = (undefined4 *)(param_1 + 0x18);
    for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *param_2;
      param_2 = param_2 + 1;
      puVar3 = puVar3 + 1;
    }
    FUN_005784f0((undefined4 *)(param_1 + 0x18),iVar1 + 100);
    *(undefined4 *)(param_1 + 0x94) = 0x3f;
  }
  return;
}



// --- FUN_00571860 @ 00571860 (147 bytes) ---

undefined4 * __thiscall FUN_00571860(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  
  *param_1 = NiRefObject::vftable;
  param_1[1] = 0;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + 1;
  UNLOCK();
  *param_1 = &PTR_FUN_00c74dbc;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined1 *)((int)param_1 + 9) = 0;
  FUN_004b7f90(0,0,0,0,0,0,0);
  iVar1 = 5;
  do {
    FUN_00468a10();
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  param_1[0x25] = 0x3f;
  param_1[5] = 0;
  param_1[4] = 0;
  *(undefined1 *)((int)param_1 + 10) = 0;
  param_1[3] = param_2;
  return param_1;
}



// --- FUN_00571900 @ 00571900 (51 bytes) ---

undefined4 * __thiscall FUN_00571900(undefined4 *param_1,byte param_2)

{
  *param_1 = NiRefObject::vftable;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + -1;
  UNLOCK();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x98);
  }
  return param_1;
}



// --- FUN_00571940 @ 00571940 (151 bytes) ---

undefined4 * __thiscall
FUN_00571940(undefined4 *param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4)

{
  int iVar1;
  
  *param_1 = NiRefObject::vftable;
  param_1[1] = 0;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + 1;
  UNLOCK();
  *param_1 = &PTR_FUN_00c74dbc;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined1 *)((int)param_1 + 9) = param_3;
  FUN_004b7f90(0,0,0,0,0,0,0);
  iVar1 = 5;
  do {
    FUN_00468a10();
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  param_1[0x25] = 0x3f;
  param_1[3] = param_2;
  param_1[5] = 0;
  param_1[4] = 0;
  *(undefined1 *)((int)param_1 + 10) = param_4;
  return param_1;
}



// --- FUN_005719e0 @ 005719e0 (86 bytes) ---

void __thiscall FUN_005719e0(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  
  if ((param_2 != 0) && (param_3 != 0)) {
    *(int *)(param_1 + 0x14) = param_2;
    FUN_00571820(param_2 + 0xf0);
    uVar1 = 0;
    if (param_4 != 0) {
      uVar1 = *(undefined4 *)(param_1 + 0xc);
      *(int *)(param_1 + 0xc) = param_4;
    }
    if (*(int *)(param_1 + 0xc) != 0) {
      FUN_0045b6a0(param_1);
    }
    if (param_4 != 0) {
      *(undefined4 *)(param_1 + 0xc) = uVar1;
    }
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return;
}



// --- FUN_00571a40 @ 00571a40 (303 bytes) ---

void __thiscall FUN_00571a40(int param_1,undefined1 *param_2)

{
  *param_2 = *(undefined1 *)(param_1 + 0x10 + (uint)**(byte **)(param_1 + 8) * 2);
  param_2[4] = *(undefined1 *)(param_1 + 0x11 + (uint)**(byte **)(param_1 + 8) * 2);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  param_2[8] = *(undefined1 *)(param_1 + 0x10 + (uint)**(byte **)(param_1 + 8) * 2);
  param_2[0xc] = *(undefined1 *)(param_1 + 0x11 + (uint)**(byte **)(param_1 + 8) * 2);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  param_2[0x10] = *(undefined1 *)(param_1 + 0x10 + (uint)**(byte **)(param_1 + 8) * 2);
  param_2[0x14] = *(undefined1 *)(param_1 + 0x11 + (uint)**(byte **)(param_1 + 8) * 2);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  param_2[0x18] = *(undefined1 *)(param_1 + 0x10 + (uint)**(byte **)(param_1 + 8) * 2);
  param_2[0x1c] = *(undefined1 *)(param_1 + 0x11 + (uint)**(byte **)(param_1 + 8) * 2);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  param_2[0x20] = *(undefined1 *)(param_1 + 0x10 + (uint)**(byte **)(param_1 + 8) * 2);
  param_2[0x24] = *(undefined1 *)(param_1 + 0x11 + (uint)**(byte **)(param_1 + 8) * 2);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  param_2[0x28] = *(undefined1 *)(param_1 + 0x10 + (uint)**(byte **)(param_1 + 8) * 2);
  param_2[0x2c] = *(undefined1 *)(param_1 + 0x11 + (uint)**(byte **)(param_1 + 8) * 2);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  param_2[0x30] = *(undefined1 *)(param_1 + 0x10 + (uint)**(byte **)(param_1 + 8) * 2);
  param_2[0x34] = *(undefined1 *)(param_1 + 0x11 + (uint)**(byte **)(param_1 + 8) * 2);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  param_2[0x38] = *(undefined1 *)(param_1 + 0x10 + (uint)**(byte **)(param_1 + 8) * 2);
  param_2[0x3c] = *(undefined1 *)(param_1 + 0x11 + (uint)**(byte **)(param_1 + 8) * 2);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



// --- FUN_00571b70 @ 00571b70 (685 bytes) ---

void __thiscall FUN_00571b70(int param_1,byte *param_2)

{
  uint uVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte local_c [8];
  
  pbVar2 = *(byte **)(param_1 + 8);
  local_c[0] = *pbVar2;
  *(byte **)(param_1 + 8) = pbVar2 + 1;
  uVar4 = (uint)local_c[0];
  local_c[1] = pbVar2[1];
  uVar5 = (uint)local_c[1];
  *(byte **)(param_1 + 8) = pbVar2 + 2;
  if (uVar5 < uVar4) {
    uVar1 = uVar5 + uVar4 * 6;
    uVar3 = uVar1 / 7;
    local_c[2] = (char)((uVar1 - uVar3 >> 1) + uVar3 >> 2);
    uVar1 = uVar4 * 5 + uVar5 * 2;
    uVar3 = uVar1 / 7;
    local_c[3] = (char)((uVar1 - uVar3 >> 1) + uVar3 >> 2);
    uVar1 = uVar5 * 3 + uVar4 * 4;
    uVar3 = uVar1 / 7;
    local_c[4] = (char)((uVar1 - uVar3 >> 1) + uVar3 >> 2);
    uVar1 = uVar4 * 3 + uVar5 * 4;
    uVar3 = uVar1 / 7;
    local_c[5] = (char)((uVar1 - uVar3 >> 1) + uVar3 >> 2);
    uVar1 = uVar5 * 5 + uVar4 * 2;
    uVar3 = uVar1 / 7;
    uVar4 = uVar4 + uVar5 * 6;
    uVar5 = uVar4 / 7;
    local_c[6] = (char)((uVar1 - uVar3 >> 1) + uVar3 >> 2);
    local_c[7] = (char)((uVar4 - uVar5 >> 1) + uVar5 >> 2);
  }
  else {
    local_c[2] = (char)((uVar5 + uVar4 * 4) / 5);
    local_c[3] = (char)((uVar4 * 3 + uVar5 * 2) / 5);
    local_c[4] = (char)((uVar5 * 3 + uVar4 * 2) / 5);
    local_c[5] = (char)((uVar4 + uVar5 * 4) / 5);
    local_c[6] = 0;
    local_c[7] = 0xff;
  }
  *param_2 = local_c[**(byte **)(param_1 + 8) & 7];
  param_2[4] = local_c[**(byte **)(param_1 + 8) >> 3 & 7];
  param_2[8] = local_c[((*(byte **)(param_1 + 8))[1] & 1) * 4 +
                       (uint)(**(byte **)(param_1 + 8) >> 6)];
  param_2[0xc] = local_c[*(byte *)(*(int *)(param_1 + 8) + 1) >> 1 & 7];
  param_2[0x10] = local_c[*(byte *)(*(int *)(param_1 + 8) + 1) >> 4 & 7];
  param_2[0x14] =
       local_c[(*(byte *)(*(int *)(param_1 + 8) + 2) & 3) * 2 +
               (uint)(*(byte *)(*(int *)(param_1 + 8) + 1) >> 7)];
  param_2[0x18] = local_c[*(byte *)(*(int *)(param_1 + 8) + 2) >> 2 & 7];
  param_2[0x1c] = local_c[*(byte *)(*(int *)(param_1 + 8) + 2) >> 5];
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 3;
  param_2[0x20] = local_c[**(byte **)(param_1 + 8) & 7];
  param_2[0x24] = local_c[**(byte **)(param_1 + 8) >> 3 & 7];
  param_2[0x28] =
       local_c[((*(byte **)(param_1 + 8))[1] & 1) * 4 + (uint)(**(byte **)(param_1 + 8) >> 6)];
  param_2[0x2c] = local_c[*(byte *)(*(int *)(param_1 + 8) + 1) >> 1 & 7];
  param_2[0x30] = local_c[*(byte *)(*(int *)(param_1 + 8) + 1) >> 4 & 7];
  param_2[0x34] =
       local_c[(*(byte *)(*(int *)(param_1 + 8) + 2) & 3) * 2 +
               (uint)(*(byte *)(*(int *)(param_1 + 8) + 1) >> 7)];
  param_2[0x38] = local_c[*(byte *)(*(int *)(param_1 + 8) + 2) >> 2 & 7];
  param_2[0x3c] = local_c[*(byte *)(*(int *)(param_1 + 8) + 2) >> 5];
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 3;
  return;
}



// --- FUN_00571e20 @ 00571e20 (436 bytes) ---

void __thiscall FUN_00571e20(int param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  byte local_10 [6];
  undefined1 local_a;
  undefined1 local_9;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  
  pbVar2 = *(byte **)(param_1 + 8);
  uVar4 = (ushort)pbVar2[1] * 0x100 + (ushort)*pbVar2;
  *(byte **)(param_1 + 8) = pbVar2 + 2;
  local_10[2] = (char)uVar4 << 3;
  uVar5 = (ushort)pbVar2[3] * 0x100 + (ushort)pbVar2[2];
  *(byte **)(param_1 + 8) = pbVar2 + 4;
  local_10[0] = (byte)(uVar4 >> 8) & 0xf8;
  local_10[3] = (byte)(uVar5 >> 8) & 0xf8;
  local_10[4] = (byte)(uVar5 >> 3) & 0xfe;
  local_10[5] = (char)uVar5 * '\b';
  local_a = (char)(((uint)local_10[3] + (uint)local_10[0] * 2) / 3);
  local_10[1] = (byte)(uVar4 >> 3) & 0xfe;
  local_9 = (char)(((uint)local_10[4] + (uint)local_10[1] * 2) / 3);
  local_8 = (char)(((uint)local_10[5] + (uint)local_10[2] * 2) / 3);
  local_7 = (char)(((uint)local_10[0] + (uint)local_10[3] * 2) / 3);
  local_6 = (char)(((uint)local_10[1] + (uint)local_10[4] * 2) / 3);
  local_5 = (char)(((uint)local_10[2] + (uint)local_10[5] * 2) / 3);
  iVar6 = 4;
  do {
    bVar1 = **(byte **)(param_1 + 8);
    iVar3 = (bVar1 & 3) * 3;
    *param_2 = local_10[iVar3];
    param_2[1] = local_10[iVar3 + 1];
    param_2[2] = local_10[iVar3 + 2];
    iVar3 = (bVar1 >> 2 & 3) * 3;
    param_2[4] = local_10[iVar3];
    param_2[5] = local_10[iVar3 + 1];
    param_2[6] = local_10[iVar3 + 2];
    iVar3 = (bVar1 >> 4 & 3) * 3;
    param_2[8] = local_10[iVar3];
    param_2[9] = local_10[iVar3 + 1];
    param_2[10] = local_10[iVar3 + 2];
    iVar3 = (uint)(bVar1 >> 6) * 3;
    param_2[0xc] = local_10[iVar3];
    bVar1 = local_10[iVar3 + 2];
    param_2[0xd] = local_10[iVar3 + 1];
    param_2[0xe] = bVar1;
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    param_2 = param_2 + 0x10;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  return;
}



// --- FUN_00571fe0 @ 00571fe0 (540 bytes) ---

void __thiscall FUN_00571fe0(int param_1,byte *param_2)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  ushort uVar6;
  ushort uVar7;
  uint uVar8;
  byte local_1c [7];
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  uint local_c;
  int local_8;
  
  pbVar5 = *(byte **)(param_1 + 8);
  uVar6 = (ushort)pbVar5[1] * 0x100 + (ushort)*pbVar5;
  *(byte **)(param_1 + 8) = pbVar5 + 2;
  uVar7 = (ushort)pbVar5[3] * 0x100 + (ushort)pbVar5[2];
  local_c = (uint)uVar6;
  *(byte **)(param_1 + 8) = pbVar5 + 4;
  local_1c[0] = (byte)(uVar6 >> 8) & 0xf8;
  local_1c[2] = (char)uVar6 * '\b';
  local_1c[4] = (byte)(uVar7 >> 8) & 0xf8;
  local_1c[1] = (byte)(uVar6 >> 3) & 0xfe;
  local_1c[5] = (byte)(uVar7 >> 3) & 0xfe;
  local_1c[6] = (char)uVar7 * '\b';
  local_1c[3] = 0xff;
  local_15 = 0xff;
  uVar8 = (uint)local_1c[1];
  local_11 = 0xff;
  if (uVar7 < uVar6) {
    local_14 = (char)(((uint)local_1c[4] + (uint)local_1c[0] * 2) / 3);
    local_13 = (char)(((uint)local_1c[5] + uVar8 * 2) / 3);
    local_12 = (char)(((uint)local_1c[6] + (uint)local_1c[2] * 2) / 3);
    local_10 = (char)(((uint)local_1c[0] + (uint)local_1c[4] * 2) / 3);
    local_f = (char)((uVar8 + (uint)local_1c[5] * 2) / 3);
    local_e = (char)(((uint)local_1c[2] + (uint)local_1c[6] * 2) / 3);
    local_d = 0xff;
  }
  else {
    local_14 = (undefined1)((uint)local_1c[4] + (uint)local_1c[0] >> 1);
    local_13 = (undefined1)(local_1c[5] + uVar8 >> 1);
    local_12 = (undefined1)((uint)local_1c[6] + (uint)local_1c[2] >> 1);
    local_10 = local_14;
    local_f = local_13;
    local_e = local_12;
    local_d = 0;
  }
  local_8 = 4;
  do {
    bVar2 = **(byte **)(param_1 + 8);
    iVar1 = (bVar2 & 3) * 4;
    *param_2 = local_1c[(bVar2 & 3) * 4];
    param_2[1] = local_1c[iVar1 + 1];
    bVar3 = local_1c[iVar1 + 2];
    param_2[3] = local_1c[iVar1 + 3];
    iVar1 = (bVar2 >> 2 & 3) * 4;
    param_2[2] = bVar3;
    param_2[4] = local_1c[iVar1];
    param_2[5] = local_1c[iVar1 + 1];
    bVar3 = local_1c[iVar1 + 2];
    param_2[7] = local_1c[iVar1 + 3];
    iVar1 = (bVar2 >> 4 & 3) * 4;
    bVar4 = local_1c[iVar1];
    param_2[6] = bVar3;
    param_2[8] = bVar4;
    param_2[9] = local_1c[iVar1 + 1];
    bVar3 = local_1c[iVar1 + 2];
    param_2[0xb] = local_1c[iVar1 + 3];
    param_2[10] = bVar3;
    iVar1 = (uint)(bVar2 >> 6) * 4;
    param_2[0xc] = local_1c[(uint)(bVar2 >> 6) * 4];
    param_2[0xd] = local_1c[iVar1 + 1];
    bVar2 = local_1c[iVar1 + 3];
    param_2[0xe] = local_1c[iVar1 + 2];
    param_2[0xf] = bVar2;
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    param_2 = param_2 + 0x10;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  return;
}



// --- FUN_00572200 @ 00572200 (183 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00572236) */
/* WARNING: Removing unreachable block (ram,0x00572271) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_00572200(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined1 local_c;
  
  fVar2 = _DAT_00c74dd4;
  fVar1 = _DAT_00c4b5b8;
  uVar4 = 0;
  *param_1 = 0;
  param_1[1] = FUN_00571e20;
  param_1[2] = 0;
  param_1[3] = 0;
  puVar5 = (undefined1 *)((int)param_1 + 0x11);
  do {
    local_c = (undefined1)(int)ROUND((float)(uVar4 & 0xf) * fVar2 * fVar1);
    puVar5[-1] = local_c;
    uVar3 = uVar4 >> 4;
    uVar4 = uVar4 + 1;
    local_c = (undefined1)(int)ROUND((float)(uVar3 & 0xf) * fVar2 * fVar1);
    *puVar5 = local_c;
    puVar5 = puVar5 + 2;
  } while (uVar4 < 0x100);
  return param_1;
}



// --- FUN_005722c0 @ 005722c0 (101 bytes) ---

void __thiscall FUN_005722c0(undefined4 *param_1,void *param_2,int param_3,int param_4)

{
  rsize_t _DstSize;
  undefined1 local_48 [3];
  undefined1 local_45 [61];
  undefined1 *local_8;
  
  local_8 = local_48;
  if ((code *)*param_1 != (code *)0x0) {
    (*(code *)*param_1)(local_45);
  }
  (*(code *)param_1[1])(local_48);
  _DstSize = param_3 * 4;
  if (param_4 != 0) {
    param_3 = param_4;
    do {
      _memcpy_s(param_2,_DstSize,local_8,_DstSize);
      param_2 = (void *)((int)param_2 + param_1[3]);
      local_8 = local_8 + 0x10;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}



