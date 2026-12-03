// === GrandFantasia.exe FULL DECOMPILE batch_0727.c (funcs 29041..29080 / 52225) ===

// --- FUN_00b40cf0 @ 00b40cf0 (336 bytes) ---

void FUN_00b40cf0(int param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined8 local_1c;
  undefined2 local_14 [4];
  uint local_c;
  char *local_8;
  
  puVar4 = (undefined4 *)*param_2;
  local_8 = (char *)param_2[1];
  piVar5 = (int *)**(int **)(param_1 + 4);
  if (piVar5 == *(int **)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar1 = *(undefined2 *)piVar5[2];
  FUN_00a3edd0(local_14,param_1,**(undefined4 **)(param_1 + 4));
  if ((int *)**(int **)(param_1 + 4) == *(int **)(param_1 + 4)) {
    FUN_004dd294();
  }
  FUN_00a3edd0(local_14,param_1,**(undefined4 **)(param_1 + 4));
  piVar5 = (int *)**(int **)(param_1 + 4);
  if (piVar5 == *(int **)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar2 = *(ushort *)piVar5[2];
  FUN_00a3edd0(local_14,param_1,**(undefined4 **)(param_1 + 4));
  piVar5 = (int *)**(int **)(param_1 + 4);
  if (piVar5 == *(int **)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar3 = *(undefined2 *)piVar5[2];
  FUN_00a3edd0(local_14,param_1,**(undefined4 **)(param_1 + 4));
  uVar8 = (uint)uVar2;
  iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x18))(uVar8);
  if (iVar6 == 0) {
    uVar7 = FUN_00b44050("ERROR!!-MC_FinishItemGot-MissionID [%hd], Item [%hd] does not exist\n",
                         *puVar4,uVar8);
    FUN_00b48280("..\\MissionList.cpp",0x13f,uVar7);
    _sprintf_s(local_8,0x100,"Error");
    return;
  }
  local_1c = FUN_00b3f8e0(*(undefined2 *)puVar4,uVar1);
  local_14[0] = 1;
  FUN_00b43850(&local_1c);
  local_8 = (char *)CONCAT22(local_8._2_2_,uVar3);
  local_c = uVar8;
  FUN_00b78910(&local_c);
  return;
}



// --- FUN_00b40e40 @ 00b40e40 (238 bytes) ---

void FUN_00b40e40(int param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  ushort uVar2;
  int *piVar3;
  undefined2 *puVar4;
  undefined8 local_14;
  uint local_c;
  undefined2 local_8;
  
  piVar3 = (int *)**(int **)(param_1 + 4);
  puVar4 = (undefined2 *)*param_2;
  if (piVar3 == *(int **)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar1 = *(undefined2 *)piVar3[2];
  FUN_00a3edd0(&local_c,param_1,**(undefined4 **)(param_1 + 4));
  if (**(int **)(param_1 + 4) == *(int *)(param_1 + 4)) {
    FUN_004dd294();
  }
  FUN_00a3edd0(&local_c,param_1,**(undefined4 **)(param_1 + 4));
  piVar3 = (int *)**(int **)(param_1 + 4);
  if (piVar3 == *(int **)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar2 = *(ushort *)piVar3[2];
  FUN_00a3edd0(&local_c,param_1,**(undefined4 **)(param_1 + 4));
  if ((int *)**(int **)(param_1 + 4) == *(int **)(param_1 + 4)) {
    FUN_004dd294();
  }
  FUN_00a3edd0(&local_c,param_1,**(undefined4 **)(param_1 + 4));
  local_14 = FUN_00b3f9a0(*puVar4,uVar1);
  local_c = CONCAT22(local_c._2_2_,1);
  FUN_00b43850(&local_14);
  local_c = (uint)uVar2;
  local_8 = 0;
  FUN_00b78910(&local_c);
  return;
}



// --- FUN_00b40f30 @ 00b40f30 (254 bytes) ---

void FUN_00b40f30(int param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  char *_DstBuf;
  undefined4 uVar4;
  uint uVar5;
  longlong local_14;
  undefined4 local_c;
  int local_8;
  
  piVar2 = (int *)**(int **)(param_1 + 4);
  puVar3 = (undefined4 *)*param_2;
  _DstBuf = (char *)param_2[1];
  if (piVar2 == *(int **)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar5 = (uint)*(ushort *)piVar2[2];
  FUN_00a3edd0(&local_c,param_1,**(undefined4 **)(param_1 + 4));
  local_8 = **(int **)(param_1 + 4);
  if ((int *)local_8 == *(int **)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar1 = **(undefined2 **)(local_8 + 8);
  FUN_00a3edd0(&local_c,param_1,**(undefined4 **)(param_1 + 4));
  local_14 = FUN_00b3f770(*(undefined2 *)puVar3,uVar5);
  if (local_14 == -1) {
    uVar4 = FUN_00b44050("ERROR!!-MC_FinishItemCollect- PMS is invalid, MissionID [%hd]\n",*puVar3);
    FUN_00b48280("..\\MissionList.cpp",0x161,uVar4);
    _sprintf_s(_DstBuf,0x100,"Error");
    return;
  }
  local_c = (uint)local_c._2_2_ << 0x10;
  FUN_00b43850(&local_14);
  local_8 = CONCAT22(local_8._2_2_,uVar1);
  local_c = uVar5;
  FUN_00b78910(&local_c);
  return;
}



// --- FUN_00b41030 @ 00b41030 (88 bytes) ---

void FUN_00b41030(undefined4 param_1,undefined4 *param_2)

{
  undefined8 local_14;
  undefined4 local_c;
  undefined2 local_8;
  
  local_14 = FUN_00b3f600(*(undefined2 *)*param_2,((undefined2 *)*param_2)[0x66]);
  local_c = CONCAT22(local_c._2_2_,1);
  FUN_00b43850(&local_14);
  local_c = 0;
  local_8 = 0;
  FUN_00b78910(&local_c);
  return;
}



// --- FUN_00b41090 @ 00b41090 (137 bytes) ---

void FUN_00b41090(int param_1,undefined4 *param_2)

{
  ushort uVar1;
  undefined2 *puVar2;
  int *piVar3;
  undefined8 local_14;
  uint local_c;
  undefined2 local_8;
  
  puVar2 = (undefined2 *)*param_2;
  piVar3 = (int *)**(int **)(param_1 + 4);
  if (piVar3 == *(int **)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar1 = *(ushort *)piVar3[2];
  FUN_00a3edd0(&local_c,param_1,**(undefined4 **)(param_1 + 4));
  local_14 = FUN_00b3f820(*puVar2,puVar2[0x66]);
  local_c = CONCAT22(local_c._2_2_,1);
  FUN_00b43850(&local_14);
  local_c = (uint)uVar1;
  local_8 = 1;
  FUN_00b78910(&local_c);
  return;
}



// --- FUN_00b41120 @ 00b41120 (148 bytes) ---

void FUN_00b41120(int param_1,undefined4 *param_2)

{
  ushort uVar1;
  int *piVar2;
  undefined2 *puVar3;
  uint uVar4;
  undefined8 local_14;
  undefined4 local_c;
  undefined2 local_8;
  
  piVar2 = (int *)**(int **)(param_1 + 4);
  puVar3 = (undefined2 *)*param_2;
  if (piVar2 == *(int **)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar1 = *(ushort *)piVar2[2];
  FUN_00a3edd0(&local_c,param_1,**(undefined4 **)(param_1 + 4));
  uVar4 = (uint)uVar1;
  local_14 = FUN_00b3fa60(*puVar3,(uVar4 % 100 - 0x32) * 1000 + uVar4 / 100);
  local_c = CONCAT22(local_c._2_2_,1);
  FUN_00b43850(&local_14);
  local_c = 0;
  local_8 = 0;
  FUN_00b78910(&local_c);
  return;
}



// --- FUN_00b411c0 @ 00b411c0 (182 bytes) ---

void FUN_00b411c0(int param_1,undefined4 *param_2)

{
  ushort uVar1;
  ushort uVar2;
  int *piVar3;
  undefined2 *puVar4;
  undefined8 local_14;
  undefined4 local_c;
  undefined2 local_8;
  
  piVar3 = (int *)**(int **)(param_1 + 4);
  puVar4 = (undefined2 *)*param_2;
  if (piVar3 == *(int **)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar1 = *(ushort *)piVar3[2];
  FUN_00a3edd0(&local_c,param_1,**(undefined4 **)(param_1 + 4));
  piVar3 = (int *)**(int **)(param_1 + 4);
  if (piVar3 == *(int **)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar2 = *(ushort *)piVar3[2];
  FUN_00a3edd0(&local_c,param_1,**(undefined4 **)(param_1 + 4));
  local_14 = FUN_00b3fa60(*puVar4,(uVar2 - 0x3b6) * 1000 + (uint)uVar1);
  local_c = CONCAT22(local_c._2_2_,1);
  FUN_00b43850(&local_14);
  local_c = 0;
  local_8 = 0;
  FUN_00b78910(&local_c);
  return;
}



// --- FUN_00b41280 @ 00b41280 (213 bytes) ---

void FUN_00b41280(int param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int *piVar4;
  undefined2 *puVar5;
  undefined8 local_14;
  undefined4 local_c;
  undefined2 local_8;
  
  piVar4 = (int *)**(int **)(param_1 + 4);
  puVar5 = (undefined2 *)*param_2;
  if (piVar4 == *(int **)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar1 = *(undefined2 *)piVar4[2];
  FUN_00a3edd0(&local_c,param_1,**(undefined4 **)(param_1 + 4));
  piVar4 = (int *)**(int **)(param_1 + 4);
  if (piVar4 == *(int **)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar2 = *(undefined2 *)piVar4[2];
  FUN_00a3edd0(&local_c,param_1,**(undefined4 **)(param_1 + 4));
  piVar4 = (int *)**(int **)(param_1 + 4);
  if (piVar4 == *(int **)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar3 = *(undefined2 *)piVar4[2];
  FUN_00a3edd0(&local_c,param_1,**(undefined4 **)(param_1 + 4));
  local_14 = FUN_00b3fb70(*puVar5,uVar1,uVar2);
  local_c = CONCAT22(local_c._2_2_,uVar3);
  FUN_00b43850(&local_14);
  local_c = 0;
  local_8 = 0;
  FUN_00b78910(&local_c);
  return;
}



// --- FUN_00b41360 @ 00b41360 (334 bytes) ---

void FUN_00b41360(int param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  char *_DstBuf;
  int iVar4;
  undefined4 uVar5;
  longlong local_1c;
  undefined2 local_14 [4];
  undefined4 local_c;
  uint local_8;
  
  piVar2 = (int *)**(int **)(param_1 + 4);
  puVar3 = (undefined4 *)*param_2;
  _DstBuf = (char *)param_2[1];
  if (piVar2 == *(int **)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar1 = *(undefined2 *)piVar2[2];
  FUN_00a3edd0(&local_c,param_1,**(undefined4 **)(param_1 + 4));
  piVar2 = (int *)**(int **)(param_1 + 4);
  if (piVar2 == *(int **)(param_1 + 4)) {
    FUN_004dd294();
  }
  local_8 = (uint)*(ushort *)piVar2[2];
  FUN_00a3edd0(local_14,param_1,**(undefined4 **)(param_1 + 4));
  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0xc4))(uVar1);
  if (iVar4 == 0) {
    uVar5 = FUN_00b44050("ERROR!!-MC_FinishElfTeamKilled-MissionID %hd, Monster %hd does not exist",
                         *puVar3,uVar1);
    FUN_00b48280("..\\MissionList.cpp",0x1df,uVar5);
    _sprintf_s(_DstBuf,0x100,"Error");
    return;
  }
  local_1c = FUN_00b3fc60(*(undefined2 *)puVar3,uVar1);
  if (local_1c == -1) {
    uVar5 = FUN_00b44050("ERROR!!-GetElfTeamKilledPMS- PMS is invalid, MissionID %hd",*puVar3);
    FUN_00b48280("..\\MissionList.cpp",0x1e6,uVar5);
    _sprintf_s(_DstBuf,0xff,"Error");
    return;
  }
  local_14[0] = (undefined2)local_8;
  FUN_00b43850(&local_1c);
  local_c = 0;
  local_8 = local_8 & 0xffff0000;
  FUN_00b78910(&local_c);
  return;
}



// --- FUN_00b414b0 @ 00b414b0 (127 bytes) ---

void FUN_00b414b0(int param_1)

{
  undefined2 uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 local_c;
  undefined2 local_8;
  
  piVar2 = (int *)**(int **)(param_1 + 4);
  if (piVar2 == *(int **)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar3 = *(undefined4 *)piVar2[2];
  FUN_00a3edd0(&local_c,param_1,**(undefined4 **)(param_1 + 4));
  piVar2 = (int *)**(int **)(param_1 + 4);
  if (piVar2 == *(int **)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar1 = *(undefined2 *)piVar2[2];
  FUN_00a3edd0(&local_c,param_1,**(undefined4 **)(param_1 + 4));
  local_c = uVar3;
  local_8 = uVar1;
  FUN_00b78910(&local_c);
  return;
}



// --- FUN_00b41530 @ 00b41530 (127 bytes) ---

void FUN_00b41530(int param_1)

{
  undefined2 uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 local_c;
  undefined2 local_8;
  
  piVar2 = (int *)**(int **)(param_1 + 4);
  if (piVar2 == *(int **)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar3 = *(undefined4 *)piVar2[2];
  FUN_00a3edd0(&local_c,param_1,**(undefined4 **)(param_1 + 4));
  piVar2 = (int *)**(int **)(param_1 + 4);
  if (piVar2 == *(int **)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar1 = *(undefined2 *)piVar2[2];
  FUN_00a3edd0(&local_c,param_1,**(undefined4 **)(param_1 + 4));
  local_c = uVar3;
  local_8 = uVar1;
  FUN_00b78910(&local_c);
  return;
}



// --- FUN_00b415b0 @ 00b415b0 (209 bytes) ---

void __fastcall FUN_00b415b0(int param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c33672;
  local_10 = ExceptionList;
  local_8 = 2;
  if (0xf < *(uint *)(param_1 + 0x1b4)) {
    ExceptionList = &local_10;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x1a0));
  }
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x1b4) = 0xf;
  *(undefined4 *)(param_1 + 0x1b0) = 0;
  *(undefined1 *)(param_1 + 0x1a0) = 0;
  if (*(int *)(param_1 + 0x184) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x184));
  }
  *(undefined4 *)(param_1 + 0x184) = 0;
  *(undefined4 *)(param_1 + 0x188) = 0;
  *(undefined4 *)(param_1 + 0x18c) = 0;
  FUN_00b43ec0();
  FUN_00b43de0();
  if (0xf < *(uint *)(param_1 + 0x40)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x2c));
  }
  *(undefined4 *)(param_1 + 0x40) = 0xf;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  if (0xf < *(uint *)(param_1 + 0x1c)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 8));
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0xf;
  *(undefined1 *)(param_1 + 8) = 0;
  ExceptionList = local_10;
  return;
}



// --- FUN_00b41690 @ 00b41690 (215 bytes) ---

void FUN_00b41690(int param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int *piVar3;
  undefined2 *puVar4;
  longlong local_1c;
  undefined2 local_14 [4];
  undefined4 local_c;
  char *local_8;
  
  piVar3 = (int *)**(int **)(param_1 + 4);
  puVar4 = (undefined2 *)*param_2;
  local_8 = (char *)param_2[1];
  if (piVar3 == *(int **)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar1 = *(undefined2 *)piVar3[2];
  FUN_00a3edd0(local_14,param_1,**(undefined4 **)(param_1 + 4));
  piVar3 = (int *)**(int **)(param_1 + 4);
  if (piVar3 == *(int **)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar2 = *(undefined2 *)piVar3[2];
  FUN_00a3edd0(local_14,param_1,**(undefined4 **)(param_1 + 4));
  local_1c = FUN_00b3fd10(*puVar4,uVar1);
  if (local_1c == -1) {
    _sprintf_s(local_8,0xff,"Error");
    return;
  }
  local_14[0] = uVar2;
  FUN_00b43850(&local_1c);
  local_c = 0;
  local_8 = (char *)((uint)local_8 & 0xffff0000);
  FUN_00b78910(&local_c);
  return;
}



// --- FUN_00b41770 @ 00b41770 (332 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00b418a5) */

void FUN_00b41770(int param_1,undefined4 *param_2)

{
  char cVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  char *_DstBuf;
  int *piVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 uVar7;
  longlong local_20;
  undefined4 local_18;
  undefined2 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c33684;
  local_10 = ExceptionList;
  puVar3 = (undefined4 *)*param_2;
  _DstBuf = (char *)param_2[1];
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
  FUN_00a3edd0(&local_18,param_1,**(undefined4 **)(param_1 + 4));
  piVar4 = (int *)**(int **)(param_1 + 4);
  if (piVar4 == *(int **)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar2 = *(undefined2 *)piVar4[2];
  FUN_00a3edd0(&local_18,param_1,**(undefined4 **)(param_1 + 4));
  local_20 = FUN_00b3feb0(*(undefined2 *)puVar3);
  if (local_20 == -1) {
    uVar7 = FUN_00b44050("ERROR!!-GetRebirthCountPMS- PMS is invalid, MissionID %hd",*puVar3);
    FUN_00b48280("..\\MissionList.cpp",0x3eb,uVar7);
    _sprintf_s(_DstBuf,0xff,"Error");
  }
  else {
    local_18 = CONCAT22(local_18._2_2_,uVar2);
    FUN_00b43850(&local_20);
    local_18 = 0;
    local_14 = 0;
    FUN_00b78910(&local_18);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b418d0 @ 00b418d0 (303 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00b419e8) */

void FUN_00b418d0(int param_1,undefined4 *param_2)

{
  char cVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  char *_DstBuf;
  int *piVar4;
  char *pcVar5;
  char *pcVar6;
  longlong local_20;
  undefined4 local_18;
  undefined2 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c33696;
  local_10 = ExceptionList;
  puVar3 = (undefined2 *)*param_2;
  _DstBuf = (char *)param_2[1];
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
  FUN_00a3edd0(&local_18,param_1,**(undefined4 **)(param_1 + 4));
  piVar4 = (int *)**(int **)(param_1 + 4);
  if (piVar4 == *(int **)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar2 = *(undefined2 *)piVar4[2];
  FUN_00a3edd0(&local_18,param_1,**(undefined4 **)(param_1 + 4));
  local_20 = FUN_00b3ff10(*puVar3);
  if (local_20 == -1) {
    _sprintf_s(_DstBuf,0xff,"Error");
  }
  else {
    local_18 = CONCAT22(local_18._2_2_,uVar2);
    FUN_00b43850(&local_20);
    local_18 = 0;
    local_14 = 0;
    FUN_00b78910(&local_18);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b41a10 @ 00b41a10 (174 bytes) ---

void FUN_00b41a10(int param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 local_10 [8];
  undefined4 local_8;
  
  iVar4 = param_1;
  local_8 = *param_2;
  piVar3 = (int *)**(int **)(param_1 + 4);
  if (piVar3 == *(int **)(param_1 + 4)) {
    FUN_004dd294();
  }
  param_1 = *(undefined4 *)piVar3[2];
  FUN_00a3edd0(local_10,iVar4,**(undefined4 **)(iVar4 + 4));
  piVar3 = (int *)**(int **)(iVar4 + 4);
  if (piVar3 == *(int **)(iVar4 + 4)) {
    FUN_004dd294();
  }
  uVar1 = *(undefined2 *)piVar3[2];
  FUN_00a3edd0(local_10,iVar4,**(undefined4 **)(iVar4 + 4));
  piVar3 = (int *)**(int **)(iVar4 + 4);
  if (piVar3 == *(int **)(iVar4 + 4)) {
    FUN_004dd294();
  }
  uVar2 = *(undefined2 *)piVar3[2];
  FUN_00a3edd0(local_10,iVar4,**(undefined4 **)(iVar4 + 4));
  param_2 = (undefined4 *)CONCAT22(uVar2,uVar1);
  puVar5 = (undefined4 *)FUN_00b438d0(&param_1);
  *puVar5 = param_2;
  return;
}



// --- FUN_00b41ac0 @ 00b41ac0 (174 bytes) ---

int __fastcall FUN_00b41ac0(int param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c336cf;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x1c) = 0xf;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0xf;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  local_8 = 1;
  uStack_7 = 0;
  FUN_00b43960();
  _local_8 = CONCAT31(uStack_7,2);
  FUN_00b43b60();
  *(undefined4 *)(param_1 + 0x184) = 0;
  *(undefined4 *)(param_1 + 0x188) = 0;
  *(undefined4 *)(param_1 + 0x18c) = 0;
  *(undefined2 *)(param_1 + 0x17c) = 0xffff;
  *(undefined4 *)(param_1 + 400) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x194) = 0xffffffff;
  FUN_005f9fb0();
  *(undefined4 *)(param_1 + 0x1b0) = 0;
  *(undefined4 *)(param_1 + 0x1b4) = 0xf;
  *(undefined1 *)(param_1 + 0x1a0) = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b41b70 @ 00b41b70 (290 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00b41b70(undefined4 param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char local_104c [4095];
  undefined1 local_4d;
  undefined1 local_4c [4];
  uint local_48;
  undefined4 local_38;
  uint local_34;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  char *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c336e9;
  local_10 = ExceptionList;
  local_14 = (char *)0xb41b92;
  local_4d = 0x30;
  ExceptionList = &local_10;
  _sprintf_s(local_104c,0x1000,"%s",param_1);
  local_14 = (char *)0x0;
  pcVar2 = _strtok_s(local_104c,param_2,&local_14);
  if (pcVar2 != (char *)0x0) {
    local_18 = 0xf;
    local_1c = 0;
    local_2c = local_2c & 0xffffff00;
    FUN_004096a0(&DAT_00c4f132,0);
    local_8 = 0;
    FUN_00500860(local_30);
    local_8 = 0xffffffff;
    if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_2c);
    }
    do {
      local_34 = 0xf;
      local_38 = 0;
      local_48 = local_48 & 0xffffff00;
      pcVar3 = pcVar2;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar2,(int)pcVar3 - (int)(pcVar2 + 1));
      local_8 = 1;
      FUN_00500860(local_4c);
      local_8 = 0xffffffff;
      if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_48);
      }
      pcVar2 = _strtok_s((char *)0x0,param_2,&local_14);
    } while (pcVar2 != (char *)0x0);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b41ca0 @ 00b41ca0 (467 bytes) ---

void FUN_00b41ca0(long param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  long *plVar3;
  char *pcVar4;
  undefined4 ****ppppuVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  int iVar9;
  undefined4 ***local_44 [4];
  undefined4 local_34;
  uint local_30;
  undefined1 local_2c [4];
  int local_28;
  int local_24;
  undefined4 local_20;
  undefined1 local_1c [8];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar9 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c33703;
  local_10 = ExceptionList;
  local_14 = *param_2;
  piVar2 = (int *)**(int **)(param_1 + 4);
  ExceptionList = &local_10;
  if (piVar2 == *(int **)(param_1 + 4)) {
    ExceptionList = &local_10;
    FUN_004dd294();
  }
  pcVar7 = (char *)piVar2[2];
  local_30 = 0xf;
  local_34 = 0;
  local_44[0] = (undefined4 ***)((uint)local_44[0] & 0xffffff00);
  pcVar4 = pcVar7;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar7,(int)pcVar4 - (int)(pcVar7 + 1));
  local_8 = 0;
  FUN_00a3edd0(local_1c,iVar9,**(undefined4 **)(iVar9 + 4));
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  ppppuVar5 = (undefined4 ****)local_44[0];
  if (local_30 < 0x10) {
    ppppuVar5 = local_44;
  }
  FUN_00b41b70(ppppuVar5,&DAT_00c538ac,local_2c);
  param_2 = (int *)0x0;
  while( true ) {
    if (local_28 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = (local_24 - local_28) / 0x1c;
    }
    uVar8 = (uint)param_2 & 0xffff;
    if (uVar6 <= uVar8) break;
    if ((local_28 == 0) || ((uint)((local_24 - local_28) / 0x1c) <= uVar8)) {
      FUN_004dd294();
    }
    iVar9 = local_28 + uVar8 * 0x1c;
    if (*(uint *)(local_28 + 0x18 + uVar8 * 0x1c) < 0x10) {
      pcVar7 = (char *)(iVar9 + 4);
    }
    else {
      pcVar7 = *(char **)(iVar9 + 4);
    }
    param_1 = _atol(pcVar7);
    uVar6 = *(uint *)(local_14 + 0x60);
    iVar9 = local_14 + 0x5c;
    if ((uVar6 == 0) ||
       ((uint)((int)(*(int *)(local_14 + 0x68) - uVar6) >> 2) <=
        (uint)((int)(*(int *)(local_14 + 100) - uVar6) >> 2))) {
      uVar8 = *(uint *)(local_14 + 100);
      if (uVar8 < uVar6) {
        FUN_004dd294();
      }
      FUN_006c7090(local_1c,iVar9,uVar8,&param_1);
      param_2 = (int *)((int)param_2 + 1);
    }
    else {
      plVar3 = *(long **)(local_14 + 100);
      param_2 = (int *)((int)param_2 + 1);
      *plVar3 = param_1;
      *(long **)(local_14 + 100) = plVar3 + 1;
    }
  }
  if (local_28 == 0) {
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_44[0]);
    }
    ExceptionList = local_10;
    return;
  }
  FUN_004fd590(local_28,local_24,local_2c,param_2);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_28);
}



// --- FUN_00b41e80 @ 00b41e80 (382 bytes) ---

void FUN_00b41e80(int param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  undefined4 ****ppppuVar7;
  char local_94 [63];
  undefined1 local_55;
  undefined1 local_54 [8];
  undefined1 local_4c [4];
  uint local_48;
  undefined4 local_38;
  uint local_34;
  undefined4 ***local_2c [4];
  undefined4 local_1c;
  uint local_18;
  char *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c3371d;
  local_10 = ExceptionList;
  local_14 = *(char **)(param_2 + 4);
  piVar2 = (int *)**(int **)(param_1 + 4);
  ExceptionList = &local_10;
  if (piVar2 == *(int **)(param_1 + 4)) {
    ExceptionList = &local_10;
    FUN_004dd294();
  }
  pcVar6 = (char *)piVar2[2];
  local_18 = 0xf;
  local_1c = 0;
  local_2c[0] = (undefined4 ***)((uint)local_2c[0] & 0xffffff00);
  pcVar4 = pcVar6;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar6,(int)pcVar4 - (int)(pcVar6 + 1));
  local_8 = 0;
  FUN_00a3edd0(local_54,param_1,**(undefined4 **)(param_1 + 4));
  piVar2 = (int *)**(int **)(param_1 + 4);
  if (piVar2 == *(int **)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar3 = *(undefined4 *)piVar2[2];
  FUN_00a3edd0(local_54,param_1,**(undefined4 **)(param_1 + 4));
  iVar5 = FUN_00535f10(0,local_1c,&DAT_00c5f6ac,1);
  if (iVar5 == 0) {
    local_55 = 0;
    _sprintf_s(local_94,0x40,"If_Gold >= %ld",uVar3);
    pcVar6 = local_94;
    local_34 = 0xf;
    local_38 = 0;
    local_48 = local_48 & 0xffffff00;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(local_94,(int)pcVar6 - (int)(local_94 + 1));
    local_8 = CONCAT31(local_8._1_3_,1);
    FUN_00500860(local_4c);
    if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_48);
    }
  }
  ppppuVar7 = (undefined4 ****)local_2c[0];
  if (local_18 < 0x10) {
    ppppuVar7 = local_2c;
  }
  _sprintf_s(local_14,0x100,"Gold %s %ld",ppppuVar7,uVar3);
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c[0]);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b42010 @ 00b42010 (563 bytes) ---

/* WARNING: Type propagation algorithm not settling */

void FUN_00b42010(int param_1,int *param_2)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  char *pcVar5;
  char cVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 *******pppppppuVar11;
  char local_9c [63];
  undefined1 local_5d;
  uint local_40;
  char *local_3c;
  undefined4 local_38;
  undefined1 local_34 [4];
  undefined4 *******local_30 [4];
  undefined4 local_20;
  uint local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c33737;
  local_10 = ExceptionList;
  iVar2 = *param_2;
  local_3c = (char *)param_2[1];
  piVar3 = (int *)**(int **)(param_1 + 4);
  ExceptionList = &local_10;
  if (piVar3 == *(int **)(param_1 + 4)) {
    ExceptionList = &local_10;
    FUN_004dd294();
  }
  uVar4 = *(undefined4 *)piVar3[2];
  FUN_00a3edd0(&local_18,param_1,**(undefined4 **)(param_1 + 4));
  piVar3 = (int *)**(int **)(param_1 + 4);
  if (piVar3 == *(int **)(param_1 + 4)) {
    FUN_004dd294();
  }
  pcVar5 = (char *)piVar3[2];
  local_1c = 0xf;
  local_20 = 0;
  local_30[0] = (undefined4 *******)((uint)local_30[0] & 0xffffff00);
  pcVar7 = pcVar5;
  do {
    cVar6 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar6 != '\0');
  FUN_004096a0(pcVar5,(int)pcVar7 - (int)(pcVar5 + 1));
  local_8 = 0;
  FUN_00a3edd0(&local_18,param_1,**(undefined4 **)(param_1 + 4));
  piVar3 = (int *)**(int **)(param_1 + 4);
  if (piVar3 == *(int **)(param_1 + 4)) {
    FUN_004dd294();
  }
  local_40 = (uint)*(ushort *)piVar3[2];
  FUN_00a3edd0(&local_18,param_1,**(undefined4 **)(param_1 + 4));
  iVar8 = FUN_00b241b0();
  local_38 = uVar4;
  FUN_00b4c080(&local_18,&local_38);
  iVar9 = *(int *)(iVar8 + 4);
  if ((local_18 == 0) || (local_18 != iVar8)) {
    FUN_004dd294();
  }
  if (local_14 != iVar9) {
    if (local_18 == 0) {
      FUN_004dd294();
    }
    if (local_14 == *(int *)(local_18 + 4)) {
      FUN_004dd294();
    }
    sVar1 = *(short *)(*(int *)(local_14 + 0x10) + 0x19e);
    if (sVar1 != 0) {
      iVar8 = (int)(short)local_40;
      sVar1 = (short)local_40 / sVar1;
      iVar9 = FUN_00535f10(0,local_20,&DAT_00c5f6a8,1);
      if (iVar9 == 0) {
        *(short *)(iVar2 + 0x74) = *(short *)(iVar2 + 0x74) + sVar1 + 1;
      }
      else {
        cVar6 = FUN_005ebf40(local_34,&DAT_00c5f6ac);
        if (cVar6 != '\0') {
          local_5d = 0;
          _sprintf_s(local_9c,0x40,"If_InventoryItem %ld >= %ld",uVar4,iVar8);
          uVar10 = FUN_00409840(local_9c);
          local_8 = CONCAT31(local_8._1_3_,1);
          FUN_00500860(uVar10);
          FUN_006703d0();
        }
      }
      pppppppuVar11 = local_30[0];
      if (local_1c < 0x10) {
        pppppppuVar11 = local_30;
      }
      _sprintf_s(local_3c,0x100,"InventoryItem %ld %s %ld",uVar4,pppppppuVar11,iVar8);
    }
  }
  if (local_1c < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_30[0]);
}



// --- FUN_00b42250 @ 00b42250 (501 bytes) ---

void FUN_00b42250(int param_1,undefined4 *param_2)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 ****ppppuVar5;
  uint uVar6;
  long lVar7;
  char *pcVar8;
  uint uVar9;
  char local_a4 [63];
  undefined1 local_65;
  undefined1 local_64 [8];
  undefined1 local_5c [4];
  uint local_58;
  undefined4 local_48;
  uint local_44;
  undefined4 ***local_3c [4];
  undefined4 local_2c;
  uint local_28;
  undefined4 local_24;
  undefined1 local_20 [4];
  int local_1c;
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c33759;
  local_10 = ExceptionList;
  local_24 = *param_2;
  piVar3 = (int *)**(int **)(param_1 + 4);
  ExceptionList = &local_10;
  if (piVar3 == *(int **)(param_1 + 4)) {
    ExceptionList = &local_10;
    FUN_004dd294();
  }
  pcVar8 = (char *)piVar3[2];
  local_28 = 0xf;
  local_2c = 0;
  local_3c[0] = (undefined4 ***)((uint)local_3c[0] & 0xffffff00);
  pcVar4 = pcVar8;
  do {
    cVar2 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar2 != '\0');
  FUN_004096a0(pcVar8,(int)pcVar4 - (int)(pcVar8 + 1));
  local_8 = 0;
  FUN_00a3edd0(local_64,param_1,**(undefined4 **)(param_1 + 4));
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  ppppuVar5 = (undefined4 ****)local_3c[0];
  if (local_28 < 0x10) {
    ppppuVar5 = local_3c;
  }
  FUN_00b41b70(ppppuVar5,&DAT_00c538ac,local_20);
  param_2 = (undefined4 *)0x0;
  while( true ) {
    if (local_1c == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = (local_18 - local_1c) / 0x1c;
    }
    uVar9 = (uint)param_2 & 0xffff;
    if (uVar6 <= uVar9) break;
    if ((local_1c == 0) || ((uint)((local_18 - local_1c) / 0x1c) <= uVar9)) {
      FUN_004dd294();
    }
    iVar1 = local_1c + uVar9 * 0x1c;
    if (*(uint *)(iVar1 + 0x18) < 0x10) {
      pcVar8 = (char *)(iVar1 + 4);
    }
    else {
      pcVar8 = *(char **)(iVar1 + 4);
    }
    lVar7 = _atol(pcVar8);
    local_65 = 0;
    _sprintf_s(local_a4,0x40,"FMS %ld disable",lVar7);
    pcVar8 = local_a4;
    local_44 = 0xf;
    local_48 = 0;
    local_58 = local_58 & 0xffffff00;
    do {
      cVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar2 != '\0');
    FUN_004096a0(local_a4,(int)pcVar8 - (int)(local_a4 + 1));
    local_8._0_1_ = 2;
    FUN_00500860(local_5c);
    local_8 = CONCAT31(local_8._1_3_,1);
    if (0xf < local_44) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_58);
    }
    param_2 = (undefined4 *)((int)param_2 + 1);
  }
  if (local_1c != 0) {
    FUN_004fd590(local_1c,local_18,local_20,param_2);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_1c);
  }
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_3c[0]);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b42450 @ 00b42450 (494 bytes) ---

void FUN_00b42450(int param_1,undefined4 *param_2)

{
  char cVar1;
  undefined2 *puVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 *****pppppuVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;
  undefined4 ****local_48 [4];
  undefined4 local_38;
  uint local_34;
  undefined1 local_30 [4];
  int local_2c;
  int local_28;
  undefined4 local_24;
  undefined8 local_20;
  undefined4 local_18;
  undefined2 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c33773;
  local_10 = ExceptionList;
  puVar2 = (undefined2 *)*param_2;
  piVar3 = (int *)**(int **)(param_1 + 4);
  ExceptionList = &local_10;
  if (piVar3 == *(int **)(param_1 + 4)) {
    ExceptionList = &local_10;
    FUN_004dd294();
  }
  pcVar8 = (char *)piVar3[2];
  local_34 = 0xf;
  local_38 = 0;
  local_48[0] = (undefined4 ****)((uint)local_48[0] & 0xffffff00);
  pcVar4 = pcVar8;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar8,(int)pcVar4 - (int)(pcVar8 + 1));
  local_8 = 0;
  FUN_00a3edd0(&local_18,param_1,**(undefined4 **)(param_1 + 4));
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  pppppuVar5 = (undefined4 *****)local_48[0];
  if (local_34 < 0x10) {
    pppppuVar5 = local_48;
  }
  FUN_00b41b70(pppppuVar5,&DAT_00c538ac,local_30);
  if (local_2c == 0) {
LAB_00b4251c:
    local_20 = FUN_00b3f600(*puVar2,puVar2[0x66]);
    local_18 = CONCAT22(local_18._2_2_,1);
    FUN_00b43850(&local_20);
  }
  else {
    iVar6 = local_28 - local_2c >> 0x1f;
    iVar9 = (local_28 - local_2c) / 0x1c + iVar6;
    if (iVar9 == iVar6) goto LAB_00b4251c;
    if ((uint)(iVar9 - iVar6) < 3) {
      FUN_004fdc20();
      goto joined_r0x00b42567;
    }
    iVar6 = FUN_004fb4e0(1);
    if (*(uint *)(iVar6 + 0x18) < 0x10) {
      pcVar8 = (char *)(iVar6 + 4);
    }
    else {
      pcVar8 = *(char **)(iVar6 + 4);
    }
    uVar7 = _atol(pcVar8);
    iVar6 = FUN_004fb4e0(2);
    if (*(uint *)(iVar6 + 0x18) < 0x10) {
      pcVar8 = (char *)(iVar6 + 4);
    }
    else {
      pcVar8 = *(char **)(iVar6 + 4);
    }
    _atol(pcVar8);
    local_20 = FUN_00b3f540(*puVar2,uVar7 & 0xffff);
    local_18 = CONCAT22(local_18._2_2_,1);
    FUN_00b43850(&local_20);
  }
  local_18 = 0;
  local_14 = 0;
  FUN_00b78910(&local_18);
  if (local_2c != 0) {
    FUN_004fd590(local_2c,local_28,local_30,puVar2);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
joined_r0x00b42567:
  if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_48[0]);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b42650 @ 00b42650 (3367 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00b42f5b) */
/* WARNING: Removing unreachable block (ram,0x00b4314d) */
/* WARNING: Type propagation algorithm not settling */

undefined4 __thiscall FUN_00b42650(undefined4 *param_1,undefined4 *param_2)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *******pppppppuVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  uint uVar12;
  char local_2dc [255];
  undefined1 local_1dd;
  char local_1dc [255];
  undefined1 local_dd;
  undefined1 local_dc [4];
  undefined4 local_d8;
  uint local_c4;
  undefined1 local_c0 [4];
  undefined4 *******local_bc [4];
  undefined4 local_ac;
  uint local_a8;
  undefined1 local_a4 [4];
  undefined4 *******local_a0 [4];
  undefined4 local_90;
  uint local_8c;
  undefined1 local_88 [4];
  uint local_84;
  undefined4 local_74;
  uint local_70;
  undefined1 local_6c [4];
  undefined4 *******local_68 [4];
  undefined4 local_58;
  uint local_54;
  undefined1 local_50 [4];
  undefined4 *******local_4c [4];
  undefined4 local_3c;
  uint local_38;
  undefined1 local_34 [4];
  uint local_30;
  undefined4 *local_2c;
  uint local_28;
  uint local_24;
  undefined1 local_20 [4];
  uint local_1c;
  uint local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c337e2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = *param_2;
  local_2c = param_1;
  uVar3 = FUN_007ba140(local_dc);
  local_8 = 0;
  FUN_004095b0(uVar3,0,0xffffffff);
  local_8 = 0xffffffff;
  if (0xf < local_c4) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_d8);
  }
  param_1[8] = param_2[9];
  param_1[9] = param_2[10];
  FUN_004095b0(param_2 + 0xd,0,0xffffffff);
  if ((*(byte *)(param_1 + 9) & 8) != 0) {
    bVar1 = *(byte *)(param_2 + 0xb);
    *(ushort *)((int)param_1 + 0x46) = (ushort)bVar1;
    *(ushort *)(param_1 + 0x15) = (ushort)bVar1;
    *(short *)(param_1 + 0x12) = (short)param_2[0xc];
  }
  *(ushort *)(param_1 + 0x11) = (ushort)*(byte *)(param_2 + 8);
  *(short *)(param_1 + 0x13) = (short)param_2[0x14];
  *(short *)((int)param_1 + 0x4e) = (short)param_2[0x15];
  param_1[0x14] = param_2[0x1d];
  *(short *)(param_1 + 0x33) = (short)param_2[0x2c];
  *(short *)((int)param_1 + 0xce) = (short)param_2[0x2d];
  param_1[0x34] = param_2[0x2e];
  param_1[0x35] = param_2[0x36];
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_8 = 1;
  FUN_00b43430(local_50);
  local_8._0_1_ = 2;
  pppppppuVar7 = local_4c[0];
  if (local_38 < 0x10) {
    pppppppuVar7 = local_4c;
  }
  FUN_00b41b70(pppppppuVar7,&DAT_00c48ec8,local_20);
  if ((local_1c == 0) || ((int)(local_18 - local_1c) / 0x1c != 2)) {
    if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_4c[0]);
    }
  }
  else {
    local_1dd = 0;
    _sprintf_s(local_2dc,0x100,"If_FMS %ld open",*param_1);
    pcVar4 = local_2dc;
    local_70 = 0xf;
    local_74 = 0;
    local_84 = local_84 & 0xffffff00;
    do {
      cVar2 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar2 != '\0');
    FUN_004096a0(local_2dc,(int)pcVar4 - (int)(local_2dc + 1));
    local_8._0_1_ = 3;
    FUN_00500860(local_88);
    local_8 = CONCAT31(local_8._1_3_,2);
    if (0xf < local_70) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_84);
    }
    if ((local_1c == 0) || ((uint)((int)(local_18 - local_1c) / 0x1c) < 2)) {
      FUN_004dd294();
    }
    FUN_004095b0(local_1c + 0x1c,0,0xffffffff);
    local_24 = local_18;
    if (local_18 < local_1c) {
      FUN_004dd294();
    }
    uVar11 = local_1c;
    if (local_18 < local_1c) {
      FUN_004dd294();
    }
    FUN_005fd130(local_34,local_20,uVar11,local_20,local_24);
    pppppppuVar7 = local_4c[0];
    if (local_38 < 0x10) {
      pppppppuVar7 = local_4c;
    }
    FUN_00b41b70(pppppppuVar7,&DAT_00c75fa4,local_20);
    local_24 = 0;
    uVar11 = local_18;
    uVar12 = local_1c;
    for (local_28 = 0; (uVar12 != 0 && (local_28 < (uint)((int)(uVar11 - uVar12) / 0x1c)));
        local_28 = local_28 + 1) {
      if (*(int *)(local_24 + 0x14 + uVar12) != 0) {
        local_dd = 0;
        local_1dc[0] = '\0';
        if ((uVar12 == 0) || ((uint)((int)(uVar11 - uVar12) / 0x1c) <= local_28)) {
          FUN_004dd294();
          uVar12 = local_1c;
        }
        if (*(uint *)(local_24 + 0x18 + uVar12) < 0x10) {
          iVar9 = local_24 + 4 + uVar12;
        }
        else {
          iVar9 = *(int *)(local_24 + 4 + uVar12);
        }
        cVar2 = FUN_00bb61b0(DAT_00d7c560,0,iVar9,param_1,local_1dc);
        uVar11 = local_18;
        uVar12 = local_1c;
        if (cVar2 != '\0') {
          pcVar4 = local_1dc;
          do {
            cVar2 = *pcVar4;
            pcVar4 = pcVar4 + 1;
          } while (cVar2 != '\0');
          if (pcVar4 != local_1dc + 1) {
            pcVar4 = local_1dc;
            local_70 = 0xf;
            local_74 = 0;
            local_84 = local_84 & 0xffffff00;
            do {
              cVar2 = *pcVar4;
              pcVar4 = pcVar4 + 1;
            } while (cVar2 != '\0');
            FUN_004096a0(local_1dc,(int)pcVar4 - (int)(local_1dc + 1));
            local_8._0_1_ = 4;
            FUN_00500860(local_88);
            local_8 = CONCAT31(local_8._1_3_,2);
            uVar11 = local_18;
            uVar12 = local_1c;
            if (0xf < local_70) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_84);
            }
          }
        }
      }
      local_24 = local_24 + 0x1c;
    }
    local_24 = uVar11;
    if (uVar11 < uVar12) {
      FUN_004dd294();
      uVar11 = local_18;
      uVar12 = local_1c;
    }
    if (uVar11 < uVar12) {
      FUN_004dd294();
      uVar11 = local_18;
    }
    if (uVar12 != local_24) {
      local_28 = local_28 & 0xffffff00;
      local_30 = local_30 & 0xffffff00;
      uVar8 = uVar12 + ((int)(uVar11 - local_24) / 0x1c) * 0x1c;
      FUN_005fab80(local_24,uVar11,uVar12,param_2,local_30,local_28);
      FUN_004fd590(uVar8,local_18,local_20,param_2);
      local_18 = uVar8;
    }
    FUN_00b43470(local_6c);
    local_8 = CONCAT31(local_8._1_3_,5);
    pppppppuVar7 = local_68[0];
    if (local_54 < 0x10) {
      pppppppuVar7 = local_68;
    }
    FUN_00b41b70(pppppppuVar7,&DAT_00c48ec8,local_20);
    if ((local_1c == 0) || ((int)(local_18 - local_1c) / 0x1c != 2)) {
      if (0xf < local_54) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_68[0]);
      }
      local_54 = 0xf;
      local_58 = 0;
      local_68[0] = (undefined4 *******)((uint)local_68[0] & 0xffffff00);
      if (local_38 < 0x10) {
        local_38 = 0xf;
        local_3c = 0;
        local_4c[0] = (undefined4 *******)((uint)local_4c[0] & 0xffffff00);
        if (local_1c == 0) {
          ExceptionList = local_10;
          return 0;
        }
        FUN_004fd590(local_1c,local_18,local_20,param_2);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_1c);
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_4c[0]);
    }
    FUN_004096a0(&DAT_00c4f132,0);
    if ((local_1c == 0) || ((uint)((int)(local_18 - local_1c) / 0x1c) < 2)) {
      FUN_004dd294();
    }
    FUN_004095b0(local_1c + 0x1c,0,0xffffffff);
    uVar11 = local_18;
    if (local_18 < local_1c) {
      FUN_004dd294();
    }
    uVar12 = local_1c;
    if (local_18 < local_1c) {
      FUN_004dd294();
    }
    FUN_005fd130(local_34,local_20,uVar12,local_20,uVar11);
    pppppppuVar7 = local_68[0];
    if (local_54 < 0x10) {
      pppppppuVar7 = local_68;
    }
    FUN_00b41b70(pppppppuVar7,&DAT_00c75fa4,local_20);
    local_24 = 0;
    uVar11 = local_1c;
    uVar12 = local_18;
    for (uVar8 = 0; (uVar11 != 0 && (uVar8 < (uint)((int)(uVar12 - uVar11) / 0x1c)));
        uVar8 = uVar8 + 1) {
      if (*(int *)(uVar11 + 0x14 + local_24) != 0) {
        local_dd = 0;
        local_1dc[0] = '\0';
        if ((uVar11 == 0) || ((uint)((int)(uVar12 - uVar11) / 0x1c) <= uVar8)) {
          FUN_004dd294();
          uVar11 = local_1c;
        }
        if (*(uint *)(uVar11 + 0x18 + local_24) < 0x10) {
          iVar9 = uVar11 + 4 + local_24;
        }
        else {
          iVar9 = *(int *)(uVar11 + 4 + local_24);
        }
        cVar2 = FUN_00bb61b0(DAT_00d7c560,0,iVar9,local_2c,local_1dc);
        uVar11 = local_1c;
        uVar12 = local_18;
        if (cVar2 != '\0') {
          pcVar4 = local_1dc;
          do {
            cVar2 = *pcVar4;
            pcVar4 = pcVar4 + 1;
          } while (cVar2 != '\0');
          if (pcVar4 != local_1dc + 1) {
            pcVar4 = local_1dc;
            local_70 = 0xf;
            local_74 = 0;
            local_84 = local_84 & 0xffffff00;
            do {
              cVar2 = *pcVar4;
              pcVar4 = pcVar4 + 1;
            } while (cVar2 != '\0');
            FUN_004096a0(local_1dc,(int)pcVar4 - (int)(local_1dc + 1));
            local_8._0_1_ = 6;
            FUN_00500860(local_88);
            local_8 = CONCAT31(local_8._1_3_,5);
            uVar11 = local_1c;
            uVar12 = local_18;
            if (0xf < local_70) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_84);
            }
          }
        }
      }
      local_24 = local_24 + 0x1c;
    }
    iVar9 = local_2c[0x6c];
    puVar10 = local_2c + 0x67;
    if ((uint)local_2c[0x6d] < 0x10) {
      puVar5 = local_2c + 0x68;
    }
    else {
      puVar5 = (undefined4 *)local_2c[0x68];
    }
    iVar6 = FUN_004fe2e0(puVar5,&DAT_00c4f132,0);
    if ((iVar6 != 0) || (iVar9 != 0)) {
      FUN_00500860(puVar10);
    }
    FUN_004096a0(&DAT_00c4f132,0);
    uVar11 = local_18;
    if (local_18 < local_1c) {
      FUN_004dd294();
    }
    uVar12 = local_1c;
    local_30 = local_1c;
    if (local_18 < local_1c) {
      FUN_004dd294();
    }
    uVar8 = local_18;
    if (uVar12 != uVar11) {
      local_24 = local_30 + ((int)(local_18 - uVar11) / 0x1c) * 0x1c;
      for (; uVar11 != uVar8; uVar11 = uVar11 + 0x1c) {
        FUN_004095b0(uVar11,0,0xffffffff);
      }
      FUN_004fd590(local_24,local_18,local_20,param_2);
      local_18 = local_24;
    }
    FUN_00b434b0(local_a4);
    local_8._0_1_ = 7;
    pppppppuVar7 = local_a0[0];
    if (local_8c < 0x10) {
      pppppppuVar7 = local_a0;
    }
    FUN_00b41b70(pppppppuVar7,&DAT_00c48ec8,local_20);
    if ((local_1c != 0) && ((int)(local_18 - local_1c) / 0x1c == 2)) {
      FUN_004095b0(local_1c + 0x1c,0,0xffffffff);
      pppppppuVar7 = local_a0[0];
      if (local_8c < 0x10) {
        pppppppuVar7 = local_a0;
      }
      FUN_00b41b70(pppppppuVar7,&DAT_00c75fa4,local_2c + 0x36);
      uVar11 = local_18;
      if (local_18 < local_1c) {
        FUN_004dd294();
      }
      uVar12 = local_1c;
      local_30 = local_1c;
      if (local_18 < local_1c) {
        FUN_004dd294();
      }
      uVar8 = local_18;
      if (uVar12 != uVar11) {
        uVar12 = local_30 + ((int)(local_18 - uVar11) / 0x1c) * 0x1c;
        for (; local_30 = uVar12, uVar11 != uVar8; uVar11 = uVar11 + 0x1c) {
          FUN_004095b0(uVar11,0,0xffffffff);
          uVar12 = local_30;
        }
        FUN_004fd590(uVar12,local_18,local_20,param_2);
        local_18 = uVar12;
      }
      FUN_00b434f0(local_c0);
      local_8._0_1_ = 8;
      pppppppuVar7 = local_bc[0];
      if (local_a8 < 0x10) {
        pppppppuVar7 = local_bc;
      }
      FUN_00b41b70(pppppppuVar7,&DAT_00c48ec8,local_20);
      if ((local_1c != 0) && ((int)(local_18 - local_1c) / 0x1c == 2)) {
        FUN_004095b0(local_1c + 0x1c,0,0xffffffff);
        uVar11 = local_18;
        if (local_18 < local_1c) {
          FUN_004dd294();
        }
        uVar12 = local_1c;
        if (local_18 < local_1c) {
          FUN_004dd294();
        }
        FUN_005fd130(local_34,local_20,uVar12,local_20,uVar11);
        pppppppuVar7 = local_bc[0];
        if (local_a8 < 0x10) {
          pppppppuVar7 = local_bc;
        }
        FUN_00b41b70(pppppppuVar7,&DAT_00c75fa4,local_20);
        iVar9 = 0;
        uVar11 = local_1c;
        for (uVar12 = 0; (uVar11 != 0 && (uVar12 < (uint)((int)(local_18 - uVar11) / 0x1c)));
            uVar12 = uVar12 + 1) {
          if (*(int *)(iVar9 + 0x14 + uVar11) != 0) {
            local_dd = 0;
            local_1dc[0] = '\0';
            if ((uVar11 == 0) || ((uint)((int)(local_18 - uVar11) / 0x1c) <= uVar12)) {
              FUN_004dd294();
              uVar11 = local_1c;
            }
            if (*(uint *)(iVar9 + 0x18 + uVar11) < 0x10) {
              iVar6 = iVar9 + 4 + uVar11;
            }
            else {
              iVar6 = *(int *)(iVar9 + 4 + uVar11);
            }
            FUN_00bb61b0(DAT_00d7c560,0,iVar6,local_2c,local_1dc);
            pcVar4 = local_1dc;
            do {
              cVar2 = *pcVar4;
              pcVar4 = pcVar4 + 1;
            } while (cVar2 != '\0');
            uVar11 = local_1c;
            if (pcVar4 != local_1dc + 1) {
              pcVar4 = local_1dc;
              local_70 = 0xf;
              local_74 = 0;
              local_84 = local_84 & 0xffffff00;
              do {
                cVar2 = *pcVar4;
                pcVar4 = pcVar4 + 1;
              } while (cVar2 != '\0');
              FUN_004096a0(local_1dc,(int)pcVar4 - (int)(local_1dc + 1));
              local_8._0_1_ = 9;
              FUN_00500860(local_88);
              local_8._0_1_ = 8;
              uVar11 = local_1c;
              if (0xf < local_70) {
                    /* WARNING: Subroutine does not return */
                FUN_004013b0(local_84);
              }
            }
          }
          iVar9 = iVar9 + 0x1c;
        }
        if (0xf < local_a8) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_bc[0]);
        }
        local_a8 = 0xf;
        local_ac = 0;
        local_bc[0] = (undefined4 *******)((uint)local_bc[0] & 0xffffff00);
        if (local_8c < 0x10) {
          local_8c = 0xf;
          local_90 = 0;
          local_a0[0] = (undefined4 *******)((uint)local_a0[0] & 0xffffff00);
          if (0xf < local_54) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_68[0]);
          }
          local_54 = 0xf;
          local_58 = 0;
          local_68[0] = (undefined4 *******)((uint)local_68[0] & 0xffffff00);
          if (local_38 < 0x10) {
            local_38 = 0xf;
            local_3c = 0;
            local_4c[0] = (undefined4 *******)((uint)local_4c[0] & 0xffffff00);
            if (uVar11 == 0) {
              ExceptionList = local_10;
              return 1;
            }
            FUN_004fd590(uVar11,local_18,local_20,param_2);
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_1c);
          }
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_4c[0]);
        }
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_a0[0]);
      }
      if (0xf < local_a8) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_bc[0]);
      }
      local_a8 = 0xf;
      local_ac = 0;
      local_bc[0] = (undefined4 *******)((uint)local_bc[0] & 0xffffff00);
      if (0xf < local_8c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_a0[0]);
      }
      local_8c = 0xf;
      local_90 = 0;
      local_a0[0] = (undefined4 *******)((uint)local_a0[0] & 0xffffff00);
      if (0xf < local_54) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_68[0]);
      }
      local_54 = 0xf;
      local_58 = 0;
      local_68[0] = (undefined4 *******)((uint)local_68[0] & 0xffffff00);
      if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_4c[0]);
      }
      local_38 = 0xf;
      local_3c = 0;
      local_4c[0] = (undefined4 *******)((uint)local_4c[0] & 0xffffff00);
      if (local_1c == 0) {
        ExceptionList = local_10;
        return 0;
      }
      FUN_004fd590(local_1c,local_18,local_20,param_2);
      goto LAB_00b427dd;
    }
    if (0xf < local_8c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_a0[0]);
    }
    local_8c = 0xf;
    local_90 = 0;
    local_a0[0] = (undefined4 *******)((uint)local_a0[0] & 0xffffff00);
    if (0xf < local_54) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_68[0]);
    }
    local_54 = 0xf;
    local_58 = 0;
    local_68[0] = (undefined4 *******)((uint)local_68[0] & 0xffffff00);
    if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_4c[0]);
    }
  }
  if (local_1c == 0) {
    ExceptionList = local_10;
    return 0;
  }
  local_4c[0] = (undefined4 *******)((uint)local_4c[0] & 0xffffff00);
  local_38 = 0xf;
  local_3c = 0;
  FUN_004fd590(local_1c,local_18,local_20,param_2);
LAB_00b427dd:
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_1c);
}



// --- FUN_00b433f0 @ 00b433f0 (54 bytes) ---

int __thiscall FUN_00b433f0(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_00b6cf10(param_2,param_3,param_4,param_1,param_4,local_8);
  return param_3 * 0x10 + param_2;
}



// --- FUN_00b43430 @ 00b43430 (49 bytes) ---

int __thiscall FUN_00b43430(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x18) = 0xf;
  *(undefined4 *)(param_2 + 0x14) = 0;
  *(undefined1 *)(param_2 + 4) = 0;
  FUN_004095b0(param_1 + 0x58,0,0xffffffff);
  return param_2;
}



// --- FUN_00b43470 @ 00b43470 (49 bytes) ---

int __thiscall FUN_00b43470(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x18) = 0xf;
  *(undefined4 *)(param_2 + 0x14) = 0;
  *(undefined1 *)(param_2 + 4) = 0;
  FUN_004095b0(param_1 + 0x78,0,0xffffffff);
  return param_2;
}



// --- FUN_00b434b0 @ 00b434b0 (52 bytes) ---

int __thiscall FUN_00b434b0(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x18) = 0xf;
  *(undefined4 *)(param_2 + 0x14) = 0;
  *(undefined1 *)(param_2 + 4) = 0;
  FUN_004095b0(param_1 + 0x94,0,0xffffffff);
  return param_2;
}



// --- FUN_00b434f0 @ 00b434f0 (52 bytes) ---

int __thiscall FUN_00b434f0(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x18) = 0xf;
  *(undefined4 *)(param_2 + 0x14) = 0;
  *(undefined1 *)(param_2 + 4) = 0;
  FUN_004095b0(param_1 + 0xbc,0,0xffffffff);
  return param_2;
}



// --- FUN_00b43530 @ 00b43530 (620 bytes) ---

void __thiscall
FUN_00b43530(int param_1,undefined4 param_2,undefined4 *param_3,uint param_4,undefined4 *param_5)

{
  uint uVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar2 = param_4;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c337f0;
  local_10 = ExceptionList;
  local_20 = param_5[1];
  local_24 = *param_5;
  local_1c = param_5[2];
  local_18 = param_5[3];
  iVar4 = *(int *)(param_1 + 4);
  local_14 = &stack0xffffffd0;
  if (iVar4 == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = *(int *)(param_1 + 0xc) - iVar4 >> 4;
  }
  if (param_4 != 0) {
    if (iVar4 == 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = *(int *)(param_1 + 8) - iVar4 >> 4;
    }
    ExceptionList = &local_10;
    puVar3 = &stack0xffffffd0;
    if (0xfffffffU - iVar7 < param_4) {
      ExceptionList = &local_10;
      iVar4 = FUN_00538270();
      puVar3 = local_14;
    }
    local_14 = puVar3;
    if (iVar4 == 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = *(int *)(param_1 + 8) - iVar4 >> 4;
    }
    if (uVar9 < iVar7 + param_4) {
      if (0xfffffff - (uVar9 >> 1) < uVar9) {
        uVar9 = 0;
      }
      else {
        uVar9 = uVar9 + (uVar9 >> 1);
      }
      if (iVar4 == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = *(int *)(param_1 + 8) - iVar4 >> 4;
      }
      if (uVar9 < iVar7 + param_4) {
        if (iVar4 == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = *(int *)(param_1 + 8) - iVar4 >> 4;
        }
        uVar9 = iVar4 + param_4;
      }
      iVar7 = FUN_0080f3e0(uVar9,0);
      uVar1 = param_4 >> 8;
      param_4 = uVar1 << 8;
      local_8 = 0;
      uVar5 = FUN_00408bb0(*(undefined4 *)(param_1 + 4),param_3,iVar7,param_1,iVar7,param_4);
      uVar5 = FUN_00b433f0(uVar5,uVar2,&local_24);
      param_4 = uVar1 << 8;
      FUN_00408bb0(param_3,*(undefined4 *)(param_1 + 8),uVar5,param_1,iVar7,param_4);
      iVar4 = *(int *)(param_1 + 4);
      if (iVar4 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(param_1 + 8) - iVar4 >> 4;
      }
      if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar4);
      }
      *(uint *)(param_1 + 0xc) = uVar9 * 0x10 + iVar7;
      *(uint *)(param_1 + 8) = (uVar2 + iVar6) * 0x10 + iVar7;
      *(int *)(param_1 + 4) = iVar7;
      ExceptionList = local_10;
      return;
    }
    iVar4 = *(int *)(param_1 + 8);
    if ((uint)(iVar4 - (int)param_3 >> 4) < param_4) {
      FUN_00adba70(param_3,iVar4,param_3 + param_4 * 4);
      local_8 = 2;
      FUN_00b433f0(*(int *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - (int)param_3 >> 4),
                   &local_24);
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_4 * 0x10;
      puVar8 = (undefined4 *)(*(int *)(param_1 + 8) + param_4 * -0x10);
      if (param_3 != puVar8) {
        do {
          *param_3 = local_24;
          param_3[1] = local_20;
          param_3[2] = local_1c;
          param_3[3] = local_18;
          param_3 = param_3 + 4;
        } while (param_3 != puVar8);
        ExceptionList = local_10;
        return;
      }
    }
    else {
      iVar7 = iVar4 + param_4 * -0x10;
      uVar5 = FUN_00adba70(iVar7,iVar4,iVar4);
      *(undefined4 *)(param_1 + 8) = uVar5;
      FUN_00801a50(param_3,iVar7,iVar4);
      puVar8 = param_3 + param_4 * 4;
      if (param_3 != puVar8) {
        do {
          *param_3 = local_24;
          param_3[1] = local_20;
          param_3[2] = local_1c;
          param_3[3] = local_18;
          param_3 = param_3 + 4;
        } while (param_3 != puVar8);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- Catch_All@00b436a8 @ 00b436a8 (9 bytes) ---

void Catch_All_00b436a8(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + 0x14));
}



// --- FUN_00b437c0 @ 00b437c0 (139 bytes) ---

void __thiscall FUN_00b437c0(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 4);
  if ((uVar2 == 0) || ((int)(*(uint *)(param_1 + 8) - uVar2) >> 4 == 0)) {
    iVar1 = 0;
  }
  else {
    if (*(uint *)(param_1 + 8) < uVar2) {
      FUN_004dd294();
    }
    if ((param_3 == 0) || (param_3 != param_1)) {
      FUN_004dd294();
    }
    iVar1 = (int)(param_4 - uVar2) >> 4;
  }
  FUN_00b43530(param_3,param_4,1,param_5);
  uVar2 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar2) {
    FUN_004dd294();
  }
  uVar2 = iVar1 * 0x10 + uVar2;
  if ((*(uint *)(param_1 + 8) < uVar2) || (uVar2 < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  param_2[1] = uVar2;
  *param_2 = param_1;
  return;
}



// --- FUN_00b43850 @ 00b43850 (127 bytes) ---

void __thiscall FUN_00b43850(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_c [4];
  uint local_8;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 != 0) &&
     ((uint)((int)(*(int *)(param_1 + 8) - uVar1) >> 4) <
      (uint)((int)(*(int *)(param_1 + 0xc) - uVar1) >> 4))) {
    iVar2 = *(int *)(param_1 + 8);
    local_8 = local_8 & 0xffffff00;
    FUN_00b6cf10(iVar2,1,param_2,param_1,param_2,local_8);
    *(int *)(param_1 + 8) = iVar2 + 0x10;
    return;
  }
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < uVar1) {
    FUN_004dd294();
  }
  FUN_00b437c0(local_c,param_1,uVar3,param_2);
  return;
}



// --- FUN_00b438d0 @ 00b438d0 (140 bytes) ---

undefined4 * __thiscall FUN_00b438d0(int param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined1 local_14 [8];
  int local_c [2];
  
  puVar4 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)puVar4[1] + 0x15) == '\0') {
    puVar1 = (undefined4 *)puVar4[1];
    do {
      if ((int)puVar1[3] < *param_2) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar4 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  if ((puVar4 == *(undefined4 **)(param_1 + 4)) || (*param_2 < (int)puVar4[3])) {
    local_c[0] = *param_2;
    local_c[1] = 0;
    piVar3 = (int *)FUN_00760ab0(local_14,param_1,puVar4,local_c);
    param_1 = *piVar3;
    puVar4 = (undefined4 *)piVar3[1];
  }
  if (param_1 == 0) {
    FUN_004dd294();
  }
  if (puVar4 == *(undefined4 **)(param_1 + 4)) {
    FUN_004dd294();
  }
  return puVar4 + 4;
}



// --- FUN_00b43960 @ 00b43960 (505 bytes) ---

undefined2 * __fastcall FUN_00b43960(undefined2 *param_1)

{
  undefined1 local_24 [4];
  undefined2 *local_20;
  undefined1 local_1c [4];
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c33842;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 10) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x12) = 0;
  *(undefined4 *)(param_1 + 0x1a) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x1e) = 0;
  *(undefined4 *)(param_1 + 0x22) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x26) = 0;
  *(undefined4 *)(param_1 + 0x2a) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x2e) = 0;
  *(undefined4 *)(param_1 + 0x32) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x36) = 0;
  *(undefined4 *)(param_1 + 0x3a) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x3e) = 0;
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0xffffffff;
  param_1[4] = 1;
  param_1[5] = 0;
  local_18 = *(uint *)(param_1 + 0xc);
  local_8 = 5;
  local_20 = param_1;
  if (local_18 < *(uint *)(param_1 + 10)) {
    FUN_004dd294();
  }
  local_14 = *(uint *)(param_1 + 10);
  if (*(uint *)(param_1 + 0xc) < local_14) {
    FUN_004dd294();
  }
  FUN_00605470(local_1c,param_1 + 8,local_14,param_1 + 8,local_18);
  param_1[6] = 0xffff;
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x12) = 0xffffffff;
  param_1[0x14] = 0;
  local_14 = *(uint *)(param_1 + 0x2c);
  if (local_14 < *(uint *)(param_1 + 0x2a)) {
    FUN_004dd294();
  }
  local_18 = *(uint *)(param_1 + 0x2a);
  if (*(uint *)(param_1 + 0x2c) < local_18) {
    FUN_004dd294();
  }
  FUN_00605470(local_1c,param_1 + 0x28,local_18,param_1 + 0x28,local_14);
  local_14 = *(uint *)(param_1 + 0x34);
  if (local_14 < *(uint *)(param_1 + 0x32)) {
    FUN_004dd294();
  }
  local_18 = *(uint *)(param_1 + 0x32);
  if (*(uint *)(param_1 + 0x34) < local_18) {
    FUN_004dd294();
  }
  FUN_00605470(local_1c,param_1 + 0x30,local_18,param_1 + 0x30,local_14);
  local_14 = *(uint *)(param_1 + 0x1c);
  if (local_14 < *(uint *)(param_1 + 0x1a)) {
    FUN_004dd294();
  }
  local_18 = *(uint *)(param_1 + 0x1a);
  if (*(uint *)(param_1 + 0x1c) < local_18) {
    FUN_004dd294();
  }
  FUN_005fd130(local_1c,param_1 + 0x18,local_18,param_1 + 0x18,local_14);
  local_14 = *(uint *)(param_1 + 0x24);
  if (local_14 < *(uint *)(param_1 + 0x22)) {
    FUN_004dd294();
  }
  local_18 = *(uint *)(param_1 + 0x22);
  if (*(uint *)(param_1 + 0x24) < local_18) {
    FUN_004dd294();
  }
  FUN_005fd130(local_1c,param_1 + 0x20,local_18,param_1 + 0x20,local_14);
  local_14 = *(uint *)(param_1 + 0x3c);
  if (local_14 < *(uint *)(param_1 + 0x3a)) {
    FUN_004dd294();
  }
  local_18 = *(uint *)(param_1 + 0x3a);
  if (*(uint *)(param_1 + 0x3c) < local_18) {
    FUN_004dd294();
  }
  FUN_00605470(local_24,param_1 + 0x38,local_18,param_1 + 0x38,local_14);
  *(undefined4 *)(param_1 + 0x16) = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b43b60 @ 00b43b60 (635 bytes) ---

undefined2 * __fastcall FUN_00b43b60(undefined2 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_1c [4];
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c338bc;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 10) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x12) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  local_8 = 1;
  uStack_7 = 0;
  iVar1 = FUN_00b28680();
  *(int *)(param_1 + 0x18) = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(int *)(*(int *)(param_1 + 0x18) + 4) = *(int *)(param_1 + 0x18);
  *(undefined4 *)*(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(int *)(*(int *)(param_1 + 0x18) + 8) = *(int *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x1a) = 0;
  *(undefined4 *)(param_1 + 0x1e) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x22) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x32) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x36) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x3e) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x46) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x4e) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  local_8 = 7;
  iVar1 = FUN_00b28680();
  *(int *)(param_1 + 0x54) = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(int *)(*(int *)(param_1 + 0x54) + 4) = *(int *)(param_1 + 0x54);
  *(undefined4 *)*(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x54);
  *(int *)(*(int *)(param_1 + 0x54) + 8) = *(int *)(param_1 + 0x54);
  *(undefined4 *)(param_1 + 0x56) = 0;
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0xffffffff;
  *(undefined4 *)(param_1 + 4) = 0xffffffff;
  local_18 = *(uint *)(param_1 + 10);
  _local_8 = CONCAT31(uStack_7,8);
  if (local_18 < *(uint *)(param_1 + 8)) {
    FUN_004dd294();
  }
  local_14 = *(uint *)(param_1 + 8);
  if (*(uint *)(param_1 + 10) < local_14) {
    FUN_004dd294();
  }
  FUN_005fd130(local_1c,param_1 + 6,local_14,param_1 + 6,local_18);
  local_14 = *(uint *)(param_1 + 0x12);
  if (local_14 < *(uint *)(param_1 + 0x10)) {
    FUN_004dd294();
  }
  local_18 = *(uint *)(param_1 + 0x10);
  if (*(uint *)(param_1 + 0x12) < local_18) {
    FUN_004dd294();
  }
  if (local_18 != local_14) {
    uVar2 = FUN_00b445d0(local_14,*(undefined4 *)(param_1 + 0x12),local_18);
    *(undefined4 *)(param_1 + 0x12) = uVar2;
  }
  FUN_00a3eea0();
  param_1[0x24] = 0;
  *(undefined4 *)(param_1 + 0x26) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x36) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x38) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x2a) = 0;
  local_14 = *(uint *)(param_1 + 0x32);
  if (local_14 < *(uint *)(param_1 + 0x30)) {
    FUN_004dd294();
  }
  local_18 = *(uint *)(param_1 + 0x30);
  if (*(uint *)(param_1 + 0x32) < local_18) {
    FUN_004dd294();
  }
  FUN_005fd130(local_1c,param_1 + 0x2e,local_18,param_1 + 0x2e,local_14);
  local_14 = *(uint *)(param_1 + 0x3e);
  if (local_14 < *(uint *)(param_1 + 0x3c)) {
    FUN_004dd294();
  }
  local_18 = *(uint *)(param_1 + 0x3c);
  if (*(uint *)(param_1 + 0x3e) < local_18) {
    FUN_004dd294();
  }
  if (local_18 != local_14) {
    uVar2 = FUN_00b445d0(local_14,*(undefined4 *)(param_1 + 0x3e),local_18);
    *(undefined4 *)(param_1 + 0x3e) = uVar2;
  }
  local_14 = *(uint *)(param_1 + 0x46);
  if (local_14 < *(uint *)(param_1 + 0x44)) {
    FUN_004dd294();
  }
  local_18 = *(uint *)(param_1 + 0x44);
  if (*(uint *)(param_1 + 0x46) < local_18) {
    FUN_004dd294();
  }
  if (local_18 != local_14) {
    uVar2 = FUN_00b445d0(local_14,*(undefined4 *)(param_1 + 0x46),local_18);
    *(undefined4 *)(param_1 + 0x46) = uVar2;
  }
  *(undefined4 *)(param_1 + 0x2c) = 0;
  FUN_00b3a590(*(undefined4 *)(*(int *)(param_1 + 0x54) + 4));
  *(int *)(*(int *)(param_1 + 0x54) + 4) = *(int *)(param_1 + 0x54);
  *(undefined4 *)(param_1 + 0x56) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x54);
  *(int *)(*(int *)(param_1 + 0x54) + 8) = *(int *)(param_1 + 0x54);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b43de0 @ 00b43de0 (192 bytes) ---

void __fastcall FUN_00b43de0(int param_1)

{
  if (*(int *)(param_1 + 0x74) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x74));
  }
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  if (*(int *)(param_1 + 100) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 100));
  }
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  if (*(int *)(param_1 + 0x54) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x54));
  }
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  if (*(int *)(param_1 + 0x44) != 0) {
    FUN_004fd590(*(int *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x48),param_1 + 0x40,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x44));
  }
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  if (*(int *)(param_1 + 0x34) != 0) {
    FUN_004fd590(*(int *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x38),param_1 + 0x30,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x34));
  }
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  if (*(int *)(param_1 + 0x14) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x14));
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}



// --- FUN_00b43ec0 @ 00b43ec0 (80 bytes) ---

void __fastcall FUN_00b43ec0(int param_1)

{
  undefined1 local_1c [8];
  int local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c3392e;
  pvStack_10 = ExceptionList;
  local_8 = 7;
  ExceptionList = &pvStack_10;
  local_14 = param_1;
  FUN_00b2a000(local_1c,param_1 + 0xa4,**(undefined4 **)(param_1 + 0xa8),param_1 + 0xa4,
               *(undefined4 **)(param_1 + 0xa8));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 0xa8));
}



// --- FUN_00b44050 @ 00b44050 (65 bytes) ---

undefined * FUN_00b44050(char *param_1)

{
  if (param_1 == &DAT_00d7c568) {
    FUN_00b48280("..\\GD_Util.cpp",0x11,"Sprintf recycle use it!!");
  }
  _vsprintf_s(&DAT_00d7c568,0x800,param_1,&stack0x00000008);
  return &DAT_00d7c568;
}



// --- FUN_00b440a0 @ 00b440a0 (45 bytes) ---

char * FUN_00b440a0(char *param_1)

{
  char *pcVar1;
  
  pcVar1 = _strchr(param_1,0x5c);
  while (pcVar1 != (char *)0x0) {
    param_1 = pcVar1 + 1;
    pcVar1 = _strchr(param_1,0x5c);
  }
  return param_1;
}



