// Address:   0x0097d860
// Name:      FUN_0097d860
// Size:      1770 bytes
// Signature: undefined FUN_0097d860()
// Callers:   (none / indirect)


byte FUN_0097d860(int *param_1)

{
  int iVar1;
  code *pcVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  int iVar16;
  undefined4 uVar17;
  int *piVar18;
  int iVar19;
  int *in_ECX;
  undefined1 *puVar20;
  undefined1 local_70 [4];
  undefined4 local_6c;
  uint local_58;
  undefined1 local_54 [28];
  undefined1 local_38 [8];
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1862e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar3 = FUN_009c0090(param_1);
  if (cVar3 == '\0') {
    ExceptionList = local_10;
    return 0;
  }
  bVar4 = FUN_0070b390(in_ECX + 0x29,1000,"..\\LoginWnd.cpp");
  bVar5 = FUN_0070b390(in_ECX + 0x2a,2000,"..\\LoginWnd.cpp");
  bVar6 = FUN_006e3de0(in_ECX + 0x2b,400,"..\\LoginWnd.cpp");
  bVar7 = FUN_006e3de0(in_ECX + 0x2c,500,"..\\LoginWnd.cpp");
  bVar8 = FUN_006e3de0(in_ECX + 0x2d,300,"..\\LoginWnd.cpp");
  bVar9 = FUN_006d6e20(in_ECX + 0x2f,2,"..\\LoginWnd.cpp");
  bVar10 = FUN_006d6e20(in_ECX + 0x30,3,"..\\LoginWnd.cpp");
  bVar11 = FUN_006d6e20(in_ECX + 0x31,5,"..\\LoginWnd.cpp");
  bVar12 = FUN_006e3de0(in_ECX + 0x2e,800,"..\\LoginWnd.cpp");
  bVar13 = FUN_006d6e80(in_ECX + 0x38,10000,"..\\LoginWnd.cpp");
  bVar14 = FUN_006d6e80(in_ECX + 0x39,50000,"..\\LoginWnd.cpp");
  bVar15 = FUN_006d36d0(in_ECX[1],20000,0x33cf,"..\\LoginWnd.cpp");
  bVar15 = bVar4 & 1 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 & bVar12 & bVar13 &
           bVar14 & bVar15;
  param_1 = (int *)FUN_00401370(0x30);
  local_8 = 0;
  if (param_1 == (int *)0x0) {
    iVar16 = 0;
  }
  else {
    iVar16 = *(int *)(in_ECX[0x38] + 8);
    iVar16 = FUN_009b7800(DAT_00d71344,*(int *)(iVar16 + 0x14) - *(int *)(iVar16 + 0xc),
                          *(int *)(iVar16 + 0x18) - *(int *)(iVar16 + 0x10));
  }
  local_8 = 0xffffffff;
  in_ECX[0x3a] = iVar16;
  if ((bVar15 == 0) || (iVar16 == 0)) {
    FUN_004fe8f0(0,"Your\'s LoginWnd.xml is not correct file,Please Update First!","UI.log",
                 "..\\LoginWnd.cpp",0xd7);
    ExceptionList = local_10;
    return 0;
  }
  iVar16 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
  if (*(uint *)(iVar16 + 0x18) < 0x10) {
    iVar16 = iVar16 + 4;
  }
  else {
    iVar16 = *(int *)(iVar16 + 4);
  }
  FUN_009c15e0(iVar16);
  puVar20 = local_70;
  FUN_005ebe00(puVar20);
  uVar17 = FUN_00617a90(puVar20);
  local_8 = 1;
  cVar3 = FUN_005ebf40(uVar17,"17173");
  local_8 = 0xffffffff;
  param_1 = (int *)CONCAT13(cVar3,param_1._0_3_);
  if (0xf < local_58) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_6c);
  }
  uVar17 = 0x32;
  if (cVar3 == '\0') {
    uVar17 = 0x14;
  }
  *(undefined4 *)(in_ECX[0x29] + 0xa0) = uVar17;
  *(undefined4 *)(in_ECX[0x2a] + 0xa0) = uVar17;
  iVar16 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x297);
  if (*(uint *)(iVar16 + 0x18) < 0x10) {
    iVar16 = iVar16 + 4;
  }
  else {
    iVar16 = *(int *)(iVar16 + 4);
  }
  FUN_009c15e0(iVar16);
  iVar16 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x298);
  if (*(uint *)(iVar16 + 0x18) < 0x10) {
    iVar16 = iVar16 + 4;
  }
  else {
    iVar16 = *(int *)(iVar16 + 4);
  }
  FUN_009c15e0(iVar16);
  iVar16 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x305);
  if (*(uint *)(iVar16 + 0x18) < 0x10) {
    iVar16 = iVar16 + 4;
  }
  else {
    iVar16 = *(int *)(iVar16 + 4);
  }
  (**(code **)(*(int *)in_ECX[0x2f] + 0x48))(iVar16,DAT_00d44290,1);
  iVar16 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x306);
  if (*(uint *)(iVar16 + 0x18) < 0x10) {
    iVar16 = iVar16 + 4;
  }
  else {
    iVar16 = *(int *)(iVar16 + 4);
  }
  (**(code **)(*(int *)in_ECX[0x30] + 0x48))(iVar16,DAT_00d44290,1);
  iVar16 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x27e1);
  if (*(uint *)(iVar16 + 0x18) < 0x10) {
    iVar16 = iVar16 + 4;
  }
  else {
    iVar16 = *(int *)(iVar16 + 4);
  }
  (**(code **)(*(int *)in_ECX[0x31] + 0x48))(iVar16,DAT_00d44290,1);
  piVar18 = (int *)(**(code **)(*in_ECX + 0x20))();
  local_14 = 0;
  iVar16 = (*piVar18 - piVar18[2]) + DAT_00d71354;
  if (DAT_00d75734 == 0) {
    FUN_005ef100();
  }
  FUN_005f3840(local_38);
  local_2c = FUN_004dcc30();
  local_30 = iVar16 / 2;
  local_18 = local_2c;
  (**(code **)(*in_ECX + 0x1c))(&local_30,0);
  piVar18 = (int *)in_ECX[0x2b];
  local_20 = (*(int *)(piVar18[2] + 0xc) - *(int *)(piVar18[2] + 0x14)) + -0xf + DAT_00d71354;
  local_1c = DAT_00d71358 + -0xc + (*(int *)(piVar18[2] + 0x10) - *(int *)(piVar18[2] + 0x18)) * 2;
  (**(code **)(*piVar18 + 0x10))(&local_20);
  local_1c = *(int *)(*(int *)(in_ECX[0x2b] + 8) + 0x18) + 4;
  (**(code **)(*(int *)in_ECX[0x2c] + 0x10))(&local_20);
  local_28 = FUN_004dcc30();
  iVar16 = FUN_004dcc30();
  local_24 = ((*(int *)(*(int *)(in_ECX[0x39] + 8) + 0x10) -
              *(int *)(*(int *)(in_ECX[0x39] + 8) + 0x18)) - iVar16) + DAT_00d71358;
  param_1 = *(int **)(in_ECX[0x38] + 8);
  iVar16 = *(int *)((int)param_1 + 0x18);
  iVar1 = *(int *)((int)param_1 + 0x10);
  local_30 = *(int *)((int)param_1 + 0x14) - *(int *)((int)param_1 + 0xc);
  iVar19 = FUN_005ec360();
  if (*(uint *)(iVar19 + 0xec) < 0x10) {
    iVar19 = iVar19 + 0xd8;
  }
  else {
    iVar19 = *(int *)(iVar19 + 0xd8);
  }
  FUN_009b7650("login",iVar19,local_30,iVar16 - iVar1,*(undefined4 *)((int)param_1 + 0xc),
               *(undefined4 *)((int)param_1 + 0x10),*(undefined1 *)((int)in_ECX + 0xdd));
  (**(code **)(*(int *)in_ECX[0x39] + 0x10))(&local_28);
  param_1 = (int *)0x0;
  bVar4 = FUN_006d6e80(&param_1,600,"..\\LoginWnd.cpp");
  piVar18 = param_1;
  bVar15 = bVar15 & bVar4;
  if (bVar15 != 0) {
    local_20 = (*(int *)(*(int *)(in_ECX[0x2b] + 8) + 0xc) - *(int *)(param_1[2] + 0x14)) + -2 +
               *(int *)(param_1[2] + 0xc);
    local_1c = (*(int *)(param_1[2] + 0x10) - *(int *)(param_1[2] + 0x18)) + -4 + DAT_00d71358;
    local_14 = local_1c;
    (**(code **)(*param_1 + 0x10))(&local_20);
  }
  FUN_005ec360();
  cVar3 = FUN_005ec040(8);
  if (cVar3 != '\0') {
    bVar4 = FUN_006d6e80(&param_1,0x259,"..\\LoginWnd.cpp");
    piVar18 = param_1;
    bVar15 = bVar15 & bVar4;
    if (bVar15 != 0) {
      local_20 = ((DAT_00d71354 - *(int *)(param_1[2] + 0x14)) + *(int *)(param_1[2] + 0xc)) / 2;
      iVar16 = *(int *)(param_1[2] + 0x10) - *(int *)(param_1[2] + 0x18);
      local_1c = iVar16 + -0x28;
      if (600 < DAT_00d71358) {
        local_1c = iVar16 + -0x3c;
      }
      local_1c = local_1c + DAT_00d71358;
      local_14 = local_1c;
      (**(code **)(*param_1 + 0x10))(&local_20);
    }
  }
  if (*(int *)(piVar18[2] + 0x10) <= *(int *)(*(int *)(in_ECX[0x2d] + 8) + 0x18)) {
    FUN_0097c990(local_18,local_14);
  }
  param_1 = (int *)0x0;
  cVar3 = FUN_006d6e20(&param_1,4,"..\\LoginWnd.cpp");
  piVar18 = param_1;
  if (cVar3 != '\0') {
    local_20 = 5;
    local_1c = (*(int *)(param_1[2] + 0x10) - *(int *)(param_1[2] + 0x18)) + -4 + DAT_00d71358;
    FUN_00409840("Ver: ");
    local_8 = 2;
    uVar17 = FUN_006d4720();
    FUN_005efb80(uVar17);
    FUN_006d5370(local_54,DAT_00d44290,1);
    (**(code **)(*piVar18 + 0x10))(&local_20);
    local_8 = 0xffffffff;
    FUN_006703d0();
  }
  FUN_009bf470(0,0);
  FUN_009bf470(1,0);
  pcVar2 = *(code **)(*in_ECX + 0x5c);
  *(undefined1 *)((int)in_ECX + 0xd) = 1;
  (*pcVar2)(0);
  ExceptionList = local_10;
  return bVar15;
}

