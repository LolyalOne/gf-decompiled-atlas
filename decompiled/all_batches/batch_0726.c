// === GrandFantasia.exe FULL DECOMPILE batch_0726.c (funcs 29001..29040 / 52225) ===

// --- FUN_00b3f3c0 @ 00b3f3c0 (182 bytes) ---

undefined8 FUN_00b3f3c0(ushort param_1,short param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 uVar3;
  
  if (9999 < param_1) {
    uVar1 = FUN_00b44050("ERROR!!-GetMonsterKilledPMS- MissionID [%ld >= %ld]",param_1,10000);
    FUN_00b48280("..\\MissionList.cpp",0x240,uVar1);
    return 0xffffffffffffffff;
  }
  if ((ushort)(param_2 + 0xc568U) < 50000) {
    uVar3 = __allmul(param_1,0,1000000,0);
    uVar2 = (uint)uVar3 + (uint)(ushort)(param_2 + 0xc568);
    return CONCAT44((int)((ulonglong)uVar3 >> 0x20) +
                    (uint)CARRY4((uint)uVar3,(uint)(ushort)(param_2 + 0xc568)) +
                    (uint)(0xffff3caf < uVar2),uVar2 + 50000);
  }
  uVar1 = FUN_00b44050("ERROR!!-GetMonsterKilledPMS- MonsterTemplateID [%ld < %ld or >= %ld]",
                       param_2,15000,65000);
  FUN_00b48280("..\\MissionList.cpp",0x244,uVar1);
  return 0xffffffffffffffff;
}



// --- FUN_00b3f480 @ 00b3f480 (182 bytes) ---

undefined8 FUN_00b3f480(ushort param_1,short param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 uVar3;
  
  if (9999 < param_1) {
    uVar1 = FUN_00b44050("ERROR!!-GetMonsterKilledPMS- MissionID [%ld >= %ld]",param_1,10000);
    FUN_00b48280("..\\MissionList.cpp",0x24e,uVar1);
    return 0xffffffffffffffff;
  }
  if ((ushort)(param_2 + 0xc568U) < 50000) {
    uVar3 = __allmul(param_1,0,1000000,0);
    uVar2 = (uint)uVar3 + (uint)(ushort)(param_2 + 0xc568);
    return CONCAT44((int)((ulonglong)uVar3 >> 0x20) +
                    (uint)CARRY4((uint)uVar3,(uint)(ushort)(param_2 + 0xc568)) +
                    (uint)(0xfffe795f < uVar2),uVar2 + 100000);
  }
  uVar1 = FUN_00b44050("ERROR!!-GetMonsterKilledPMS- MonsterTemplateID [%ld < %ld or >= %ld]",
                       param_2,15000,65000);
  FUN_00b48280("..\\MissionList.cpp",0x252,uVar1);
  return 0xffffffffffffffff;
}



// --- FUN_00b3f540 @ 00b3f540 (182 bytes) ---

undefined8 FUN_00b3f540(ushort param_1,short param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 uVar3;
  
  if (9999 < param_1) {
    uVar1 = FUN_00b44050("ERROR!!-GetNPCMultiTalkPMS- MissionID [%ld >= %ld]",param_1,10000);
    FUN_00b48280("..\\MissionList.cpp",0x25c,uVar1);
    return 0xffffffffffffffff;
  }
  if ((ushort)(param_2 + 0x15a0U) < 0x159f) {
    uVar3 = __allmul(param_1,0,1000000,0);
    uVar2 = (uint)uVar3 + (uint)(ushort)(param_2 + 0x15a0);
    return CONCAT44((int)((ulonglong)uVar3 >> 0x20) +
                    (uint)CARRY4((uint)uVar3,(uint)(ushort)(param_2 + 0x15a0)) +
                    (uint)(0xfff9222f < uVar2),uVar2 + 450000);
  }
  uVar1 = FUN_00b44050("ERROR!!-GetNPCNultiTalkPMS- NPCTemplateID [%ld < %ld or >= %ld]",param_2,
                       60000,0xffff);
  FUN_00b48280("..\\MissionList.cpp",0x260,uVar1);
  return 0xffffffffffffffff;
}



// --- FUN_00b3f600 @ 00b3f600 (192 bytes) ---

undefined8 FUN_00b3f600(ushort param_1,short param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 uVar3;
  
  if (param_2 != 0) {
    if (9999 < param_1) {
      uVar1 = FUN_00b44050("ERROR!!-GetNPCTalkPMS- MissionID [%ld >= %ld]",param_1,10000);
      FUN_00b48280("..\\MissionList.cpp",0x26d,uVar1);
      return 0xffffffffffffffff;
    }
    if ((ushort)(param_2 + 0x15a0U) < 0x159f) {
      uVar3 = __allmul(param_1,0,1000000,0);
      uVar2 = (uint)uVar3 + (uint)(ushort)(param_2 + 0x15a0);
      return CONCAT44((int)((ulonglong)uVar3 >> 0x20) +
                      (uint)CARRY4((uint)uVar3,(uint)(ushort)(param_2 + 0x15a0)) +
                      (uint)(0xfffc2f6f < uVar2),uVar2 + 250000);
    }
    uVar1 = FUN_00b44050("ERROR!!-GetNPCTalkPMS- NPCTemplateID [%ld < %ld or >= %ld]",param_2,60000,
                         0xffff);
    FUN_00b48280("..\\MissionList.cpp",0x271,uVar1);
  }
  return 0xffffffffffffffff;
}



// --- FUN_00b3f6c0 @ 00b3f6c0 (168 bytes) ---

undefined8 FUN_00b3f6c0(ushort param_1,ushort param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 uVar3;
  
  if (9999 < param_1) {
    uVar1 = FUN_00b44050("ERROR!!-GetNPCTalkPMS- MissionID [%ld >= %ld]",param_1,10000);
    FUN_00b48280("..\\MissionList.cpp",0x27b,uVar1);
    return 0xffffffffffffffff;
  }
  if (param_2 < 40000) {
    uVar3 = __allmul(param_1,0,1000000,0);
    uVar2 = (uint)uVar3 + (uint)param_2;
    return CONCAT44((int)((ulonglong)uVar3 >> 0x20) + (uint)CARRY4((uint)uVar3,(uint)param_2) +
                    (uint)(0xfff1810f < uVar2),uVar2 + 950000);
  }
  uVar1 = FUN_00b44050("ERROR!!-GetNPCTalkPMS- NPCTemplateID [%ld < %ld or >= %ld]",param_2,0,40000)
  ;
  FUN_00b48280("..\\MissionList.cpp",0x27f,uVar1);
  return 0xffffffffffffffff;
}



// --- FUN_00b3f770 @ 00b3f770 (168 bytes) ---

undefined8 FUN_00b3f770(ushort param_1,ushort param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 uVar3;
  
  if (9999 < param_1) {
    uVar1 = FUN_00b44050("ERROR!!-GetItemCollect- MissionID [%ld >= %ld]",param_1,10000);
    FUN_00b48280("..\\MissionList.cpp",0x289,uVar1);
    return 0xffffffffffffffff;
  }
  if (param_2 < 40000) {
    uVar3 = __allmul(param_1,0,1000000,0);
    uVar2 = (uint)uVar3 + (uint)param_2;
    return CONCAT44((int)((ulonglong)uVar3 >> 0x20) + (uint)CARRY4((uint)uVar3,(uint)param_2) +
                    (uint)(0xfff85edf < uVar2),uVar2 + 500000);
  }
  uVar1 = FUN_00b44050("ERROR!!-GetItemCollectPMS- ItemID [%ld < %ld or >= %ld]",param_2,0,40000);
  FUN_00b48280("..\\MissionList.cpp",0x28d,uVar1);
  return 0xffffffffffffffff;
}



// --- FUN_00b3f820 @ 00b3f820 (182 bytes) ---

undefined8 FUN_00b3f820(ushort param_1,short param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 uVar3;
  
  if (9999 < param_1) {
    uVar1 = FUN_00b44050("ERROR!!-GetNPCTalkPMS- MissionID [%ld >= %ld]",param_1,10000);
    FUN_00b48280("..\\MissionList.cpp",0x298,uVar1);
    return 0xffffffffffffffff;
  }
  if ((ushort)(param_2 + 0x15a0U) < 0x159f) {
    uVar3 = __allmul(param_1,0,1000000,0);
    uVar2 = (uint)uVar3 + (uint)(ushort)(param_2 + 0x15a0);
    return CONCAT44((int)((ulonglong)uVar3 >> 0x20) +
                    (uint)CARRY4((uint)uVar3,(uint)(ushort)(param_2 + 0x15a0)) +
                    (uint)(0xfffb6c1f < uVar2),uVar2 + 300000);
  }
  uVar1 = FUN_00b44050("ERROR!!-GetNPCTalkPMS- NPCTemplateID [%ld < %ld or >= %ld]",param_2,60000,
                       0xffff);
  FUN_00b48280("..\\MissionList.cpp",0x29c,uVar1);
  return 0xffffffffffffffff;
}



// --- FUN_00b3f8e0 @ 00b3f8e0 (182 bytes) ---

undefined8 FUN_00b3f8e0(ushort param_1,short param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 uVar3;
  
  if (9999 < param_1) {
    uVar1 = FUN_00b44050("ERROR!!-GetItemGotPMS- MissionID [%ld >= %ld]",param_1,10000);
    FUN_00b48280("..\\MissionList.cpp",0x2a6,uVar1);
    return 0xffffffffffffffff;
  }
  if ((ushort)(param_2 + 0x15a0U) < 5000) {
    uVar3 = __allmul(param_1,0,1000000,0);
    uVar2 = (uint)uVar3 + (uint)(ushort)(param_2 + 0x15a0);
    return CONCAT44((int)((ulonglong)uVar3 >> 0x20) +
                    (uint)CARRY4((uint)uVar3,(uint)(ushort)(param_2 + 0x15a0)) +
                    (uint)(0xfffdb60f < uVar2),uVar2 + 150000);
  }
  uVar1 = FUN_00b44050("ERROR!!-GetItemGotPMS- NPCTemplateID [%ld < %ld or >= %ld]",param_2,60000,
                       65000);
  FUN_00b48280("..\\MissionList.cpp",0x2aa,uVar1);
  return 0xffffffffffffffff;
}



// --- FUN_00b3f9a0 @ 00b3f9a0 (182 bytes) ---

undefined8 FUN_00b3f9a0(ushort param_1,short param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 uVar3;
  
  if (9999 < param_1) {
    uVar1 = FUN_00b44050("ERROR!!-GetItemGivePMS- MissionID [%ld >= %ld]",param_1,10000);
    FUN_00b48280("..\\MissionList.cpp",0x2b4,uVar1);
    return 0xffffffffffffffff;
  }
  if ((ushort)(param_2 + 0x15a0U) < 0x159f) {
    uVar3 = __allmul(param_1,0,1000000,0);
    uVar2 = (uint)uVar3 + (uint)(ushort)(param_2 + 0x15a0);
    return CONCAT44((int)((ulonglong)uVar3 >> 0x20) +
                    (uint)CARRY4((uint)uVar3,(uint)(ushort)(param_2 + 0x15a0)) +
                    (uint)(0xfffcf2bf < uVar2),uVar2 + 200000);
  }
  uVar1 = FUN_00b44050("ERROR!!-GetItemGivePMS- NPCTemplateID [%ld < %ld or >= %ld]",param_2,60000,
                       0xffff);
  FUN_00b48280("..\\MissionList.cpp",0x2b8,uVar1);
  return 0xffffffffffffffff;
}



// --- FUN_00b3fa60 @ 00b3fa60 (197 bytes) ---

undefined8 FUN_00b3fa60(ushort param_1,ushort param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  
  if (9999 < param_1) {
    uVar1 = FUN_00b44050("ERROR!!-GetAreaTravelPMS- MissionID [%ld >= %ld]",param_1,10000);
    FUN_00b48280("..\\MissionList.cpp",0x2c2,uVar1);
    return 0xffffffffffffffff;
  }
  uVar3 = (uint)param_2;
  if ((ushort)((short)(uVar3 / 1000) - 1U) < 0x31) {
    uVar4 = __allmul(param_1,0,1000000,0);
    uVar2 = (uint)uVar4 + uVar3;
    return CONCAT44((int)((ulonglong)uVar4 >> 0x20) + (uint)CARRY4((uint)uVar4,uVar3) +
                    (uint)(0xfffaa8cf < uVar2),uVar2 + 350000);
  }
  uVar1 = FUN_00b44050("ERROR!!-MissionID [%ld] GetAreaTravelPMS- Area [%ld < %ld or >= %ld]",
                       param_1,uVar3 / 1000,0x3b6,1000);
  FUN_00b48280("..\\MissionList.cpp",0x2c7,uVar1);
  return 0xffffffffffffffff;
}



// --- FUN_00b3fb30 @ 00b3fb30 (20 bytes) ---

ushort FUN_00b3fb30(ushort param_1)

{
  return param_1 % 1000;
}



// --- FUN_00b3fb50 @ 00b3fb50 (31 bytes) ---

int FUN_00b3fb50(ushort param_1)

{
  return param_1 / 1000 + 0x3b6;
}



// --- FUN_00b3fb70 @ 00b3fb70 (194 bytes) ---

undefined8 FUN_00b3fb70(ushort param_1,ushort param_2,ushort param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  
  if (9999 < param_1) {
    uVar1 = FUN_00b44050("ERROR!!-GetAreaTravelPMS- MissionID [%ld >= %ld]",param_1,10000);
    FUN_00b48280("..\\MissionList.cpp",0x2e0,uVar1);
    return 0xffffffffffffffff;
  }
  if ((param_2 < 0x3f) && (param_3 < 0x100)) {
    uVar4 = __allmul(param_1,0,1000000,0);
    uVar2 = (uint)uVar4 + (uint)(ushort)(param_2 << 8);
    uVar3 = uVar2 + param_3;
    return CONCAT44((int)((ulonglong)uVar4 >> 0x20) +
                    (uint)CARRY4((uint)uVar4,(uint)(ushort)(param_2 << 8)) +
                    (uint)CARRY4(uVar2,(uint)param_3) + (uint)(0xfff9e57f < uVar3),uVar3 + 400000);
  }
  uVar1 = FUN_00b44050("ERROR!!-GetPlayerKilledPMS- mission_id [%hd], (0 <= class_id <= 31) {0 <= level <= 255), class_id[%hd] level [%hd]"
                       ,param_1,param_2,param_3);
  FUN_00b48280("..\\MissionList.cpp",0x2e4,uVar1);
  return 0xffffffffffffffff;
}



// --- FUN_00b3fc40 @ 00b3fc40 (10 bytes) ---

undefined1 FUN_00b3fc40(undefined4 param_1)

{
  return param_1._1_1_;
}



// --- FUN_00b3fc50 @ 00b3fc50 (9 bytes) ---

undefined1 FUN_00b3fc50(undefined1 param_1)

{
  return param_1;
}



// --- FUN_00b3fc60 @ 00b3fc60 (166 bytes) ---

undefined8 FUN_00b3fc60(ushort param_1,ushort param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 uVar3;
  
  if (9999 < param_1) {
    uVar1 = FUN_00b44050("ERROR!!-GetElfTeamKilledPMS- MissionID %ld >= %ld",param_1,10000);
    FUN_00b48280("..\\MissionList.cpp",0x2f9,uVar1);
    return 0xffffffffffffffff;
  }
  if (param_2 < 40000) {
    uVar3 = __allmul(param_1,0,1000000,0);
    uVar2 = (uint)uVar3 + (uint)param_2;
    return CONCAT44((int)((ulonglong)uVar3 >> 0x20) + (uint)CARRY4((uint)uVar3,(uint)param_2) +
                    (uint)(0xfff79b8f < uVar2),uVar2 + 550000);
  }
  uVar1 = FUN_00b44050("ERROR!!-MissionID %ld GetElfTeamKilledPMS- MonsterTemplateID %ld < %ld or >= %ld"
                       ,param_1,param_2,0,40000);
  FUN_00b48280("..\\MissionList.cpp",0x2fe,uVar1);
  return 0xffffffffffffffff;
}



// --- FUN_00b3fd10 @ 00b3fd10 (104 bytes) ---

undefined8 FUN_00b3fd10(ushort param_1,ushort param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 uVar3;
  
  if (9999 < param_1) {
    uVar1 = FUN_00b44050("ERROR!!-GetElfTeamKilledPMS- MissionID %ld >= %ld",param_1,10000);
    FUN_00b48280("..\\MissionList.cpp",0x308,uVar1);
    return 0xffffffffffffffff;
  }
  uVar3 = __allmul(param_1,0,1000000,0);
  uVar2 = (uint)uVar3 + (uint)param_2;
  return CONCAT44((int)((ulonglong)uVar3 >> 0x20) + (uint)CARRY4((uint)uVar3,(uint)param_2) +
                  (uint)(0xfff6d83f < uVar2),uVar2 + 600000);
}



// --- FUN_00b3fd80 @ 00b3fd80 (25 bytes) ---

void FUN_00b3fd80(undefined4 param_1,undefined4 param_2)

{
  __aulldiv(param_1,param_2,1000000,0);
  return;
}



// --- FUN_00b3fda0 @ 00b3fda0 (51 bytes) ---

short FUN_00b3fda0(undefined4 param_1,undefined4 param_2)

{
  short sVar1;
  undefined8 uVar2;
  
  uVar2 = __aulldiv(param_1,param_2,10000,0);
  uVar2 = __aullrem(uVar2,100,0);
  sVar1 = __aulldiv(uVar2,5,0);
  return sVar1 * 5;
}



// --- FUN_00b3fde0 @ 00b3fde0 (129 bytes) ---

int FUN_00b3fde0(undefined4 param_1,undefined4 param_2)

{
  short sVar1;
  int iVar2;
  undefined8 uVar3;
  
  iVar2 = __aullrem(param_1,param_2,50000,0);
  uVar3 = __aulldiv(param_1,param_2,10000,0);
  uVar3 = __aullrem(uVar3,100,0);
  sVar1 = __aulldiv(uVar3,5,0);
  switch(sVar1 * 5) {
  case 5:
    return iVar2 + 15000;
  default:
    return iVar2;
  case 0xf:
  case 0x14:
  case 0x19:
  case 0x1e:
  case 0x2d:
    return iVar2 + 60000;
  }
}



// --- FUN_00b3feb0 @ 00b3feb0 (84 bytes) ---

longlong FUN_00b3feb0(ushort param_1)

{
  undefined4 uVar1;
  longlong lVar2;
  
  if (9999 < param_1) {
    uVar1 = FUN_00b44050("ERROR!!-GetRebirthCountPMS- MissionID %ld >= %ld",param_1,10000);
    FUN_00b48280("..\\MissionList.cpp",0x341,uVar1);
    return -1;
  }
  lVar2 = __allmul(param_1,0,1000000,0);
  return lVar2 + 0x9eb11;
}



// --- FUN_00b3ff10 @ 00b3ff10 (84 bytes) ---

longlong FUN_00b3ff10(ushort param_1)

{
  undefined4 uVar1;
  longlong lVar2;
  
  if (9999 < param_1) {
    uVar1 = FUN_00b44050("ERROR!!-GetRebirthValuePMS- MissionID %ld >= %ld",param_1,10000);
    FUN_00b48280("..\\MissionList.cpp",0x34b,uVar1);
    return -1;
  }
  lVar2 = __allmul(param_1,0,1000000,0);
  return lVar2 + 0xaae61;
}



// --- FUN_00b3ff70 @ 00b3ff70 (48 bytes) ---

void FUN_00b3ff70(int param_1)

{
  undefined1 local_c [8];
  
  if (**(int **)(param_1 + 4) == *(int *)(param_1 + 4)) {
    FUN_004dd294();
  }
  FUN_00a3edd0(local_c,param_1,**(undefined4 **)(param_1 + 4));
  return;
}



// --- FUN_00b3ffa0 @ 00b3ffa0 (67 bytes) ---

void FUN_00b3ffa0(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 local_c [8];
  
  iVar1 = *param_2;
  piVar2 = (int *)**(int **)(param_1 + 4);
  if (piVar2 == *(int **)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar3 = *(undefined4 *)piVar2[2];
  FUN_00a3edd0(local_c,param_1,**(undefined4 **)(param_1 + 4));
  *(undefined4 *)(iVar1 + 0x118) = uVar3;
  return;
}



// --- FUN_00b3fff0 @ 00b3fff0 (67 bytes) ---

void FUN_00b3fff0(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 local_c [8];
  
  iVar1 = *param_2;
  piVar2 = (int *)**(int **)(param_1 + 4);
  if (piVar2 == *(int **)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar3 = *(undefined4 *)piVar2[2];
  FUN_00a3edd0(local_c,param_1,**(undefined4 **)(param_1 + 4));
  *(undefined4 *)(iVar1 + 0x11c) = uVar3;
  return;
}



// --- FUN_00b40040 @ 00b40040 (67 bytes) ---

void FUN_00b40040(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 local_c [8];
  
  iVar1 = *param_2;
  piVar2 = (int *)**(int **)(param_1 + 4);
  if (piVar2 == *(int **)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar3 = *(undefined4 *)piVar2[2];
  FUN_00a3edd0(local_c,param_1,**(undefined4 **)(param_1 + 4));
  *(undefined4 *)(iVar1 + 0x120) = uVar3;
  return;
}



// --- FUN_00b40090 @ 00b40090 (149 bytes) ---

void FUN_00b40090(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 local_c [8];
  
  iVar1 = *param_2;
  piVar2 = (int *)**(int **)(param_1 + 4);
  if (piVar2 == *(int **)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar3 = *(undefined4 *)piVar2[2];
  FUN_00a3edd0(local_c,param_1,**(undefined4 **)(param_1 + 4));
  if (**(int **)(param_1 + 4) == *(int *)(param_1 + 4)) {
    FUN_004dd294();
  }
  FUN_00a3edd0(local_c,param_1,**(undefined4 **)(param_1 + 4));
  piVar2 = (int *)**(int **)(param_1 + 4);
  if (piVar2 == *(int **)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar4 = *(undefined4 *)piVar2[2];
  FUN_00a3edd0(local_c,param_1,**(undefined4 **)(param_1 + 4));
  *(undefined4 *)(iVar1 + 0x11c) = uVar4;
  *(undefined4 *)(iVar1 + 0x118) = uVar3;
  return;
}



// --- FUN_00b40130 @ 00b40130 (48 bytes) ---

void FUN_00b40130(int param_1)

{
  undefined1 local_c [8];
  
  if (**(int **)(param_1 + 4) == *(int *)(param_1 + 4)) {
    FUN_004dd294();
  }
  FUN_00a3edd0(local_c,param_1,**(undefined4 **)(param_1 + 4));
  return;
}



// --- FUN_00b40160 @ 00b40160 (67 bytes) ---

void FUN_00b40160(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 local_c [8];
  
  iVar1 = *param_2;
  piVar2 = (int *)**(int **)(param_1 + 4);
  if (piVar2 == *(int **)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar3 = *(undefined4 *)piVar2[2];
  FUN_00a3edd0(local_c,param_1,**(undefined4 **)(param_1 + 4));
  *(undefined4 *)(iVar1 + 0x124) = uVar3;
  return;
}



// --- FUN_00b401b0 @ 00b401b0 (264 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00b402a1) */

void FUN_00b401b0(int param_1,int *param_2)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  undefined1 local_18 [8];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c335ed;
  local_10 = ExceptionList;
  iVar3 = *param_2;
  piVar4 = (int *)**(int **)(param_1 + 4);
  ExceptionList = &local_10;
  if (piVar4 == *(int **)(param_1 + 4)) {
    ExceptionList = &local_10;
    FUN_004dd294();
  }
  pcVar5 = (char *)piVar4[2];
  pcVar6 = pcVar5;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar5,(int)pcVar6 - (int)(pcVar5 + 1));
  local_8 = 0;
  FUN_00a3edd0(local_18,param_1,**(undefined4 **)(param_1 + 4));
  piVar4 = (int *)**(int **)(param_1 + 4);
  if (piVar4 == *(int **)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar2 = *(undefined2 *)piVar4[2];
  FUN_00a3edd0(local_18,param_1,**(undefined4 **)(param_1 + 4));
  iVar7 = FUN_00535f10(0,0,&DAT_00c5f688,2);
  if (iVar7 == 0) {
    *(undefined2 *)(iVar3 + 0x54) = uVar2;
  }
  else {
    iVar7 = FUN_00535f10(0,0,&DAT_00c5f690,2);
    if (iVar7 == 0) {
      *(undefined2 *)(iVar3 + 0x17c) = uVar2;
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b402c0 @ 00b402c0 (227 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00b4038c) */

void FUN_00b402c0(int param_1,int *param_2)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  undefined1 local_18 [8];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c335ff;
  local_10 = ExceptionList;
  iVar3 = *param_2;
  piVar4 = (int *)**(int **)(param_1 + 4);
  ExceptionList = &local_10;
  if (piVar4 == *(int **)(param_1 + 4)) {
    ExceptionList = &local_10;
    FUN_004dd294();
  }
  pcVar5 = (char *)piVar4[2];
  pcVar6 = pcVar5;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar5,(int)pcVar6 - (int)(pcVar5 + 1));
  local_8 = 0;
  FUN_00a3edd0(local_18,param_1,**(undefined4 **)(param_1 + 4));
  piVar4 = (int *)**(int **)(param_1 + 4);
  if (piVar4 == *(int **)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar2 = *(undefined2 *)piVar4[2];
  FUN_00a3edd0(local_18,param_1,**(undefined4 **)(param_1 + 4));
  iVar7 = FUN_00535f10(0,0,&DAT_00c5f688,2);
  if (iVar7 == 0) {
    *(undefined2 *)(iVar3 + 0x56) = uVar2;
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b403b0 @ 00b403b0 (296 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00b404c1) */

void FUN_00b403b0(int param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  undefined1 local_1c [8];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c33611;
  local_10 = ExceptionList;
  local_14 = *param_2;
  piVar2 = (int *)**(int **)(param_1 + 4);
  ExceptionList = &local_10;
  if (piVar2 == *(int **)(param_1 + 4)) {
    ExceptionList = &local_10;
    FUN_004dd294();
  }
  uVar3 = *(undefined4 *)piVar2[2];
  FUN_00a3edd0(local_1c,param_1,**(undefined4 **)(param_1 + 4));
  piVar2 = (int *)**(int **)(param_1 + 4);
  if (piVar2 == *(int **)(param_1 + 4)) {
    FUN_004dd294();
  }
  pcVar4 = (char *)piVar2[2];
  pcVar6 = pcVar4;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar4,(int)pcVar6 - (int)(pcVar4 + 1));
  local_8 = 0;
  FUN_00a3edd0(local_1c,param_1,**(undefined4 **)(param_1 + 4));
  piVar2 = (int *)**(int **)(param_1 + 4);
  if (piVar2 == *(int **)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar5 = *(undefined4 *)piVar2[2];
  FUN_00a3edd0(local_1c,param_1,**(undefined4 **)(param_1 + 4));
  iVar7 = FUN_00535f10(0,0,&DAT_00c5f688,2);
  if ((iVar7 == 0) || (iVar7 = FUN_00535f10(0,0,&DAT_00c5f690,2), iVar7 == 0)) {
    *(undefined4 *)(local_14 + 0x70) = uVar5;
    *(undefined4 *)(local_14 + 0x6c) = uVar3;
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b404e0 @ 00b404e0 (229 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00b405ae) */

void FUN_00b404e0(int param_1,int *param_2)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  undefined1 local_18 [8];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c33623;
  local_10 = ExceptionList;
  iVar3 = *param_2;
  piVar4 = (int *)**(int **)(param_1 + 4);
  ExceptionList = &local_10;
  if (piVar4 == *(int **)(param_1 + 4)) {
    ExceptionList = &local_10;
    FUN_004dd294();
  }
  pcVar5 = (char *)piVar4[2];
  pcVar6 = pcVar5;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar5,(int)pcVar6 - (int)(pcVar5 + 1));
  local_8 = 0;
  FUN_00a3edd0(local_18,param_1,**(undefined4 **)(param_1 + 4));
  piVar4 = (int *)**(int **)(param_1 + 4);
  if (piVar4 == *(int **)(param_1 + 4)) {
    FUN_004dd294();
  }
  sVar2 = *(short *)piVar4[2];
  FUN_00a3edd0(local_18,param_1,**(undefined4 **)(param_1 + 4));
  iVar7 = FUN_00535f10(0,0,&DAT_00c56ea0,1);
  if (iVar7 == 0) {
    *(int *)(iVar3 + 0x78) = (int)sVar2;
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b405d0 @ 00b405d0 (162 bytes) ---

void FUN_00b405d0(int param_1,int param_2)

{
  char cVar1;
  char *_DstBuf;
  int *piVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 ***pppuVar5;
  undefined4 **local_24 [4];
  undefined4 local_14;
  uint local_10;
  undefined1 local_c [8];
  
  _DstBuf = *(char **)(param_2 + 4);
  piVar2 = (int *)**(int **)(param_1 + 4);
  if (piVar2 == *(int **)(param_1 + 4)) {
    FUN_004dd294();
  }
  pcVar3 = (char *)piVar2[2];
  local_10 = 0xf;
  local_14 = 0;
  local_24[0] = (undefined4 **)((uint)local_24[0] & 0xffffff00);
  pcVar4 = pcVar3;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar3,(int)pcVar4 - (int)(pcVar3 + 1));
  FUN_00a3edd0(local_c,param_1,**(undefined4 **)(param_1 + 4));
  pppuVar5 = (undefined4 ***)local_24[0];
  if (local_10 < 0x10) {
    pppuVar5 = local_24;
  }
  _sprintf_s(_DstBuf,0x100,"%s",pppuVar5);
  if (0xf < local_10) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_24[0]);
  }
  return;
}



// --- FUN_00b40680 @ 00b40680 (162 bytes) ---

void FUN_00b40680(int param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  char local_4c [63];
  undefined1 local_d;
  undefined1 local_c [8];
  
  piVar2 = (int *)**(int **)(param_1 + 4);
  if (piVar2 == *(int **)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar3 = *(undefined4 *)piVar2[2];
  FUN_00a3edd0(local_c,param_1,**(undefined4 **)(param_1 + 4));
  piVar2 = (int *)**(int **)(param_1 + 4);
  if (piVar2 == *(int **)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar4 = *(undefined4 *)piVar2[2];
  FUN_00a3edd0(local_c,param_1,**(undefined4 **)(param_1 + 4));
  local_d = 0;
  _sprintf_s(local_4c,0x40,"TPA %ld %ld",uVar3,uVar4);
  pcVar5 = local_4c;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(local_4c,(int)pcVar5 - (int)(local_4c + 1));
  return;
}



// --- FUN_00b40730 @ 00b40730 (269 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00b40826) */

void FUN_00b40730(int param_1,int *param_2)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  undefined1 local_18 [8];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c33635;
  local_10 = ExceptionList;
  iVar3 = *param_2;
  piVar4 = (int *)**(int **)(param_1 + 4);
  ExceptionList = &local_10;
  if (piVar4 == *(int **)(param_1 + 4)) {
    ExceptionList = &local_10;
    FUN_004dd294();
  }
  pcVar5 = (char *)piVar4[2];
  pcVar6 = pcVar5;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar5,(int)pcVar6 - (int)(pcVar5 + 1));
  local_8 = 0;
  FUN_00a3edd0(local_18,param_1,**(undefined4 **)(param_1 + 4));
  piVar4 = (int *)**(int **)(param_1 + 4);
  if (piVar4 == *(int **)(param_1 + 4)) {
    FUN_004dd294();
  }
  sVar2 = *(short *)piVar4[2];
  FUN_00a3edd0(local_18,param_1,**(undefined4 **)(param_1 + 4));
  iVar7 = FUN_00535f10(0,0,&DAT_00c5f688,2);
  if (iVar7 == 0) {
    *(short *)(iVar3 + 0x114) = sVar2;
  }
  else {
    iVar7 = FUN_00535f10(0,0,&DAT_00c5f690,2);
    if (iVar7 == 0) {
      *(short *)(iVar3 + 0x114) = -sVar2;
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b40840 @ 00b40840 (214 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00b40909) */

void FUN_00b40840(int param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined1 local_10 [8];
  int local_8;
  
  local_8 = *param_2;
  piVar2 = (int *)**(int **)(param_1 + 4);
  if (piVar2 == *(int **)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar3 = *(undefined4 *)piVar2[2];
  FUN_00a3edd0(local_10,param_1,**(undefined4 **)(param_1 + 4));
  piVar2 = (int *)**(int **)(param_1 + 4);
  if (piVar2 == *(int **)(param_1 + 4)) {
    FUN_004dd294();
  }
  pcVar4 = (char *)piVar2[2];
  pcVar6 = pcVar4;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar4,(int)pcVar6 - (int)(pcVar4 + 1));
  FUN_00a3edd0(local_10,param_1,**(undefined4 **)(param_1 + 4));
  piVar2 = (int *)**(int **)(param_1 + 4);
  if (piVar2 == *(int **)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar5 = *(undefined4 *)piVar2[2];
  FUN_00a3edd0(local_10,param_1,**(undefined4 **)(param_1 + 4));
  *(undefined4 *)(local_8 + 0x13c) = uVar5;
  *(undefined4 *)(local_8 + 0x138) = uVar3;
  return;
}



// --- FUN_00b40920 @ 00b40920 (288 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00b40a29) */

void FUN_00b40920(int param_1,undefined4 *param_2)

{
  char cVar1;
  int *piVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  undefined1 local_1c [8];
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c33647;
  local_10 = ExceptionList;
  local_14 = *param_2;
  piVar2 = (int *)**(int **)(param_1 + 4);
  ExceptionList = &local_10;
  if (piVar2 == *(int **)(param_1 + 4)) {
    ExceptionList = &local_10;
    FUN_004dd294();
  }
  param_2 = *(undefined4 **)piVar2[2];
  FUN_00a3edd0(local_1c,param_1,**(undefined4 **)(param_1 + 4));
  piVar2 = (int *)**(int **)(param_1 + 4);
  if (piVar2 == *(int **)(param_1 + 4)) {
    FUN_004dd294();
  }
  pcVar3 = (char *)piVar2[2];
  pcVar4 = pcVar3;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar3,(int)pcVar4 - (int)(pcVar3 + 1));
  local_8 = 0;
  FUN_00a3edd0(local_1c,param_1,**(undefined4 **)(param_1 + 4));
  iVar5 = FUN_00535f10(0,0,&DAT_00cc2d4c,4);
  if ((iVar5 == 0) || (iVar5 = FUN_00535f10(0,0,&DAT_00c8a2a8,4), iVar5 == 0)) {
    FUN_00ba9d20(&param_2);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b40a50 @ 00b40a50 (311 bytes) ---

void FUN_00b40a50(int param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  longlong local_1c;
  undefined2 local_14 [4];
  undefined4 local_c;
  char *local_8;
  
  puVar3 = (undefined4 *)*param_2;
  local_8 = (char *)param_2[1];
  piVar4 = (int *)**(int **)(param_1 + 4);
  if (piVar4 == *(int **)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar1 = *(undefined2 *)piVar4[2];
  FUN_00a3edd0(local_14,param_1,**(undefined4 **)(param_1 + 4));
  piVar4 = (int *)**(int **)(param_1 + 4);
  if (piVar4 == *(int **)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar2 = *(undefined2 *)piVar4[2];
  FUN_00a3edd0(local_14,param_1,**(undefined4 **)(param_1 + 4));
  iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x10))(uVar1);
  if (iVar5 == 0) {
    uVar6 = FUN_00b44050("ERROR!!-MC_FinishMonsterKilled-MissionID [%hd], Monster [%hd] does not exist\n"
                         ,*puVar3,uVar1);
    FUN_00b48280("..\\MissionList.cpp",0x110,uVar6);
    return;
  }
  local_1c = FUN_00b3f3c0(*(undefined2 *)puVar3,uVar1);
  if (local_1c == -1) {
    uVar6 = FUN_00b44050("ERROR!!-MC_FinishMonsterKilled- PMS is invalid, MissionID [%hd]\n",*puVar3
                        );
    FUN_00b48280("..\\MissionList.cpp",0x117,uVar6);
    _sprintf_s(local_8,0x100,"Error");
    return;
  }
  local_14[0] = uVar2;
  FUN_00b43850(&local_1c);
  local_c = 0;
  local_8 = (char *)((uint)local_8 & 0xffff0000);
  FUN_00b78910(&local_c);
  return;
}



// --- FUN_00b40b90 @ 00b40b90 (352 bytes) ---

void FUN_00b40b90(int param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined8 local_1c;
  undefined2 local_14 [4];
  uint local_c;
  char *local_8;
  
  piVar3 = (int *)**(int **)(param_1 + 4);
  puVar4 = (undefined4 *)*param_2;
  local_8 = (char *)param_2[1];
  if (piVar3 == *(int **)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar1 = *(undefined2 *)piVar3[2];
  FUN_00a3edd0(local_14,param_1,**(undefined4 **)(param_1 + 4));
  if (**(int **)(param_1 + 4) == *(int *)(param_1 + 4)) {
    FUN_004dd294();
  }
  FUN_00a3edd0(local_14,param_1,**(undefined4 **)(param_1 + 4));
  piVar3 = (int *)**(int **)(param_1 + 4);
  if (piVar3 == *(int **)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar6 = (uint)*(ushort *)piVar3[2];
  FUN_00a3edd0(local_14,param_1,**(undefined4 **)(param_1 + 4));
  piVar3 = (int *)**(int **)(param_1 + 4);
  if (piVar3 == *(int **)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar2 = *(undefined2 *)piVar3[2];
  FUN_00a3edd0(local_14,param_1,**(undefined4 **)(param_1 + 4));
  local_1c = FUN_00b3f480(*(undefined2 *)puVar4,uVar1);
  if (local_1c == -1) {
    uVar5 = FUN_00b44050("ERROR!!-MC_MonsterTreasureGot- PMS is invalid, MissionID [%hd]\n",*puVar4)
    ;
    FUN_00b48280("..\\MissionList.cpp",299,uVar5);
    _sprintf_s(local_8,0x100,"Error");
    return;
  }
  local_14[0] = 0;
  FUN_00b43850(&local_1c);
  local_c = uVar6;
  local_8._0_2_ = uVar2;
  FUN_00b78910(&local_c);
  local_8 = (char *)CONCAT22(local_8._2_2_,uVar1);
  local_c = uVar6;
  FUN_00b57430((int)&local_1c + 4,&local_c);
  return;
}



