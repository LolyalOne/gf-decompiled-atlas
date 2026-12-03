// === GrandFantasia.exe FULL DECOMPILE batch_0472.c (funcs 18841..18880 / 52225) ===

// --- FUN_00901e90 @ 00901e90 (28 bytes) ---

undefined4 __thiscall FUN_00901e90(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xec) = param_2;
  FUN_009001d0(0,param_2,0);
  return 1;
}



// --- FUN_00901eb0 @ 00901eb0 (864 bytes) ---

undefined4 __fastcall FUN_00901eb0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  int *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c14b7c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = (int *)FUN_00401370(0x24);
  piVar10 = (int *)0x0;
  local_8 = 0;
  if (local_18 == (int *)0x0) {
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_009f7ee0(1);
  }
  local_8 = 0xffffffff;
  *(int *)(param_1 + 0xd8) = iVar5;
  if (iVar5 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  piVar1 = (int *)(param_1 + 0xcc);
  cVar4 = FUN_006e3e40(piVar1,41000,"..\\IsleCropWnd.cpp");
  if (cVar4 != '\0') {
    FUN_005f33b0();
    iVar5 = FUN_009f7a50(0x200,0x200,0);
    *(int *)(param_1 + 0xdc) = iVar5;
    if (iVar5 != 0) {
      local_18 = (int *)FUN_00401370(0x6c);
      local_8 = 1;
      if (local_18 != (int *)0x0) {
        piVar10 = (int *)FUN_009d7f60(0xffffffff);
      }
      local_8 = 0xffffffff;
      if (piVar10 != (int *)0x0) {
        iVar5 = *(int *)(*piVar1 + 8);
        iVar9 = *(int *)(iVar5 + 0x18);
        iVar3 = *(int *)(iVar5 + 0x10);
        piVar10[5] = piVar10[3] + (*(int *)(iVar5 + 0x14) - *(int *)(iVar5 + 0xc));
        piVar10[6] = piVar10[4] + (iVar9 - iVar3);
        piVar10[1] = 41000;
        local_18 = (int *)FUN_00401370(0x3c);
        local_8 = 2;
        if (local_18 == (int *)0x0) {
          piVar6 = (int *)0x0;
        }
        else {
          piVar6 = (int *)FUN_009c0d00(param_1);
        }
        local_8 = 0xffffffff;
        *(int **)(param_1 + 0xd0) = piVar6;
        if (piVar6 != (int *)0x0) {
          cVar4 = (**(code **)(*piVar6 + 0x30))(piVar10);
          if (cVar4 != '\0') {
            FUN_0046d0e0(0,0,0,0,0x3f800000,0x3f800000);
            local_18 = (int *)FUN_004d95b0(0x38);
            local_8 = 3;
            if (local_18 == (int *)0x0) {
              iVar5 = 0;
            }
            else {
              iVar5 = FUN_004608b0();
            }
            local_8 = 0xffffffff;
            if (iVar5 != 0) {
              FUN_0047b5a0(*(undefined4 *)(param_1 + 0xdc));
              FUN_0045c070(iVar5);
              FUN_0045b9f0();
              (**(code **)(**(int **)(param_1 + 0xd0) + 0xc))(*(int *)(*piVar1 + 8) + 0xc);
              FUN_009c0d50(*(undefined4 *)(param_1 + 0xd0),1);
            }
            puVar2 = (undefined4 *)(param_1 + 0xd4);
            if (*(int *)(param_1 + 0xd4) == 0) {
              uVar7 = FUN_009ecf20(4);
              uVar8 = FUN_009ecfc0("dressroom");
              uVar8 = FUN_009eab30(uVar8);
              FUN_0045c950(uVar8);
              FUN_009ecf70(uVar7);
              FUN_009ecf20(8);
              FUN_004128c0(&DAT_00c91650);
              local_8 = 4;
              iVar5 = (**(code **)(*(int *)*puVar2 + 0x5c))(&local_14);
              local_8 = 0xffffffff;
              FUN_00401710();
              if (iVar5 != 0) {
                iVar9 = FUN_009e9af0("F90021.dds");
                if (iVar9 != 0) {
                  FUN_009f3620(iVar5,iVar9);
                }
              }
              FUN_004128c0("floor");
              local_8 = 5;
              iVar5 = (**(code **)(*(int *)*puVar2 + 0x5c))(&local_18);
              local_8 = 0xffffffff;
              FUN_00401710();
              if (iVar5 != 0) {
                iVar9 = FUN_009e9af0("F91018.dds");
                if (iVar9 != 0) {
                  FUN_009f3620(iVar5,iVar9);
                }
              }
              FUN_009ecf70(DAT_00d4499c);
              FUN_009f8230(*puVar2,"Camera01");
              iVar5 = *(int *)(*(int *)(param_1 + 0xcc) + 8);
              local_14 = *(int *)(iVar5 + 0x14) - *(int *)(iVar5 + 0xc);
              FUN_0061ab10((float)local_14,(float)(*(int *)(iVar5 + 0x18) - *(int *)(iVar5 + 0x10)))
              ;
            }
            ExceptionList = local_10;
            return 1;
          }
        }
        (**(code **)(*piVar10 + 8))(1);
      }
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00902210 @ 00902210 (332 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00902210(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c14b8e;
  local_10 = ExceptionList;
  if ((((param_1[0x36] != 0) && (param_1[0x37] != 0)) && (param_1[0x35] != 0)) &&
     (param_1[0x3d] != 0)) {
    ExceptionList = &local_10;
    local_14 = param_1;
    (**(code **)(**(int **)(param_1[0x3d] + 0xc) + 8))(_DAT_00d7136c);
    FUN_0045b590(_DAT_00d7136c);
    FUN_005f3030(&local_14);
    piVar3 = local_14;
    local_8 = 0;
    if (local_14 == (int *)0x0) {
      (*(code *)**(undefined4 **)param_1[0x36])(param_1[0x37],param_1[0x35]);
    }
    else {
      FUN_005ef6d0(local_14);
      (**(code **)(*piVar3 + 0x48))(*(undefined4 *)(param_1[0x36] + 0x20));
      (*(code *)**(undefined4 **)param_1[0x36])(param_1[0x37],param_1[0x35]);
      (**(code **)(*piVar3 + 0x4c))();
      piVar1 = *(int **)(DAT_00d6fcd8 + 8);
      puVar4 = (undefined4 *)(DAT_00d6fcd8 + 8);
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar2 = piVar1[1] + -1;
        piVar1[1] = iVar2;
        UNLOCK();
        if (iVar2 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
        *puVar4 = 0;
      }
    }
    local_8 = 0xffffffff;
    if (piVar3 != (int *)0x0) {
      LOCK();
      iVar2 = piVar3[1] + -1;
      piVar3[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar3 + 4))();
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00902360 @ 00902360 (225 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00902360(int param_1)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  
  cVar2 = FUN_009bf150();
  if (cVar2 == '\0') {
    if (*(undefined4 **)(param_1 + 0xf0) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0xf0))(1);
      *(undefined4 *)(param_1 + 0xf0) = 0;
      return;
    }
  }
  else {
    if ((*(char *)(param_1 + 0xdd) != '\0') && ((DAT_00d77b64 & 0x20) != 0)) {
      *(undefined1 *)(param_1 + 0xdd) = 0;
    }
    if ((*(char *)(param_1 + 0xdc) != '\0') && ((DAT_00d77b64 & 8) != 0)) {
      *(undefined1 *)(param_1 + 0xdc) = 0;
    }
    if ((((*(int *)(param_1 + 0xd4) != 0) && (*(int *)(param_1 + 0xd8) != 0)) &&
        (*(int *)(param_1 + 0xd0) != 0)) && (*(int *)(param_1 + 0xf0) != 0)) {
      if ((*(char *)(param_1 + 0xec) != '\0') && (*(char *)(param_1 + 0xdc) == '\0')) {
        iVar3 = FUN_0062ec60();
        fVar1 = *(float *)(iVar3 + 0x44);
        piVar4 = (int *)FUN_0062ec60();
        (**(code **)(*piVar4 + 0x1c))(fVar1 - _DAT_00c48178);
      }
      FUN_008ff100();
      FUN_00900bf0();
    }
  }
  return;
}



// --- FUN_00902450 @ 00902450 (76 bytes) ---

void FUN_00902450(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x143);
  if (0xf < *(uint *)(iVar1 + 0x18)) {
    FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(iVar1 + 4),
                 *(undefined4 *)(iVar1 + 0x14));
    return;
  }
  FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),iVar1 + 4,*(undefined4 *)(iVar1 + 0x14));
  return;
}



// --- FUN_009024a0 @ 009024a0 (225 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_009024a0(int param_1)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  
  cVar2 = FUN_009bf150();
  if (cVar2 == '\0') {
    if (*(undefined4 **)(param_1 + 0xf0) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0xf0))(1);
      *(undefined4 *)(param_1 + 0xf0) = 0;
      return;
    }
  }
  else {
    if ((*(char *)(param_1 + 0xdd) != '\0') && ((DAT_00d77b64 & 0x20) != 0)) {
      *(undefined1 *)(param_1 + 0xdd) = 0;
    }
    if ((*(char *)(param_1 + 0xdc) != '\0') && ((DAT_00d77b64 & 8) != 0)) {
      *(undefined1 *)(param_1 + 0xdc) = 0;
    }
    if ((((*(int *)(param_1 + 0xd4) != 0) && (*(int *)(param_1 + 0xd8) != 0)) &&
        (*(int *)(param_1 + 0xd0) != 0)) && (*(int *)(param_1 + 0xf0) != 0)) {
      if ((*(char *)(param_1 + 0xec) != '\0') && (*(char *)(param_1 + 0xdc) == '\0')) {
        iVar3 = FUN_0062ec60();
        fVar1 = *(float *)(iVar3 + 0x44);
        piVar4 = (int *)FUN_0062ec60();
        (**(code **)(*piVar4 + 0x1c))(fVar1 - _DAT_00c48178);
      }
      FUN_00901340();
      FUN_009011f0();
    }
  }
  return;
}



// --- FUN_00902590 @ 00902590 (76 bytes) ---

void FUN_00902590(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x143);
  if (0xf < *(uint *)(iVar1 + 0x18)) {
    FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(iVar1 + 4),
                 *(undefined4 *)(iVar1 + 0x14));
    return;
  }
  FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),iVar1 + 4,*(undefined4 *)(iVar1 + 0x14));
  return;
}



// --- FUN_009025e0 @ 009025e0 (225 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_009025e0(int param_1)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  
  cVar2 = FUN_009bf150();
  if (cVar2 == '\0') {
    if (*(undefined4 **)(param_1 + 0xf0) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0xf0))(1);
      *(undefined4 *)(param_1 + 0xf0) = 0;
      return;
    }
  }
  else {
    if ((*(char *)(param_1 + 0xdd) != '\0') && ((DAT_00d77b64 & 0x20) != 0)) {
      *(undefined1 *)(param_1 + 0xdd) = 0;
    }
    if ((*(char *)(param_1 + 0xdc) != '\0') && ((DAT_00d77b64 & 8) != 0)) {
      *(undefined1 *)(param_1 + 0xdc) = 0;
    }
    if ((((*(int *)(param_1 + 0xd4) != 0) && (*(int *)(param_1 + 0xd8) != 0)) &&
        (*(int *)(param_1 + 0xd0) != 0)) && (*(int *)(param_1 + 0xf0) != 0)) {
      if ((*(char *)(param_1 + 0xec) != '\0') && (*(char *)(param_1 + 0xdc) == '\0')) {
        iVar3 = FUN_0062ec60();
        fVar1 = *(float *)(iVar3 + 0x44);
        piVar4 = (int *)FUN_0062ec60();
        (**(code **)(*piVar4 + 0x1c))(fVar1 - _DAT_00c48178);
      }
      FUN_008ffca0();
      FUN_00901c10();
    }
  }
  return;
}



// --- FUN_009026d0 @ 009026d0 (76 bytes) ---

void FUN_009026d0(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x143);
  if (0xf < *(uint *)(iVar1 + 0x18)) {
    FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(iVar1 + 4),
                 *(undefined4 *)(iVar1 + 0x14));
    return;
  }
  FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),iVar1 + 4,*(undefined4 *)(iVar1 + 0x14));
  return;
}



// --- FUN_00902720 @ 00902720 (225 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00902720(int param_1)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  
  cVar2 = FUN_009bf150();
  if (cVar2 == '\0') {
    if (*(undefined4 **)(param_1 + 0xf4) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0xf4))(1);
      *(undefined4 *)(param_1 + 0xf4) = 0;
      return;
    }
  }
  else {
    if ((*(char *)(param_1 + 0xe1) != '\0') && ((DAT_00d77b64 & 0x20) != 0)) {
      *(undefined1 *)(param_1 + 0xe1) = 0;
    }
    if ((*(char *)(param_1 + 0xe0) != '\0') && ((DAT_00d77b64 & 8) != 0)) {
      *(undefined1 *)(param_1 + 0xe0) = 0;
    }
    if ((((*(int *)(param_1 + 0xd8) != 0) && (*(int *)(param_1 + 0xdc) != 0)) &&
        (*(int *)(param_1 + 0xd4) != 0)) && (*(int *)(param_1 + 0xf4) != 0)) {
      if ((*(char *)(param_1 + 0xf0) != '\0') && (*(char *)(param_1 + 0xe0) == '\0')) {
        iVar3 = FUN_0062ec60();
        fVar1 = *(float *)(iVar3 + 0x44);
        piVar4 = (int *)FUN_0062ec60();
        (**(code **)(*piVar4 + 0x1c))(fVar1 - _DAT_00c48178);
      }
      FUN_009003f0();
      FUN_00902210();
    }
  }
  return;
}



// --- FUN_00902810 @ 00902810 (449 bytes) ---

/* WARNING: Removing unreachable block (ram,0x009029b3) */

byte __thiscall FUN_00902810(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c14ba0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar2 = FUN_009c0090(param_2);
  if (cVar2 != '\0') {
    local_8 = 0;
    bVar3 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),20000,0x2f28,"..\\IsleCropWnd.cpp");
    bVar4 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),23000,0x2dd6,"..\\IsleCropWnd.cpp");
    bVar5 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),24000,0x2f27,"..\\IsleCropWnd.cpp");
    bVar6 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x5dc1,0x2de8,"..\\IsleCropWnd.cpp");
    bVar7 = FUN_006d6dc0(param_1 + 0xbc,50000,"..\\IsleCropWnd.cpp");
    bVar7 = bVar3 & 1 & bVar4 & bVar5 & bVar6 & bVar7;
    if (bVar7 != 0) {
      FUN_009cd770(100);
      FUN_009cd840(0);
      FUN_009cdba0();
    }
    bVar3 = FUN_006d6dc0(param_1 + 0xbc,0xc351,"..\\IsleCropWnd.cpp");
    bVar7 = bVar7 & bVar3;
    if (bVar7 != 0) {
      FUN_009cd770(100);
      FUN_009cd840(0);
      FUN_009cdba0();
    }
    puVar1 = (undefined4 *)(param_1 + 0xa4);
    bVar3 = FUN_006e3de0(puVar1,31000,"..\\IsleCropWnd.cpp");
    bVar7 = bVar7 & bVar3;
    if (bVar7 != 0) {
      (**(code **)(*(int *)*puVar1 + 0x38))(0);
    }
    bVar3 = FUN_006e3de0(puVar1,0x7919,"..\\IsleCropWnd.cpp");
    bVar7 = bVar7 & bVar3;
    if (bVar7 != 0) {
      (**(code **)(*(int *)*puVar1 + 0x38))(0);
    }
    bVar3 = FUN_006e3de0(puVar1,0x791a,"..\\IsleCropWnd.cpp");
    bVar7 = bVar7 & bVar3;
    if (bVar7 != 0) {
      (**(code **)(*(int *)*puVar1 + 0x38))(0);
    }
    bVar3 = FUN_00900890();
    bVar7 = bVar7 & bVar3;
    if (bVar7 != 0) {
      FUN_009bfcb0();
    }
    ExceptionList = local_10;
    return bVar7;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_009029e0 @ 009029e0 (423 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00902b69) */

byte __thiscall FUN_009029e0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c14bb2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar2 = FUN_009c0090(param_2);
  if (cVar2 != '\0') {
    local_8 = 0;
    bVar3 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),20000,0x2fa4,"..\\IsleCropWnd.cpp");
    bVar4 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),23000,0x2fa5,"..\\IsleCropWnd.cpp");
    bVar5 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),24000,0x2fa6,"..\\IsleCropWnd.cpp");
    bVar6 = FUN_006d6dc0(param_1 + 0xbc,50000,"..\\IsleCropWnd.cpp");
    bVar6 = bVar3 & 1 & bVar4 & bVar5 & bVar6;
    if (bVar6 != 0) {
      FUN_009cd770(100);
      FUN_009cd840(0);
      FUN_009cdba0();
    }
    bVar3 = FUN_006d6dc0(param_1 + 0xbc,0xc351,"..\\IsleCropWnd.cpp");
    bVar6 = bVar6 & bVar3;
    if (bVar6 != 0) {
      FUN_009cd770(100);
      FUN_009cd840(0);
      FUN_009cdba0();
    }
    puVar1 = (undefined4 *)(param_1 + 0xa4);
    bVar3 = FUN_006e3de0(puVar1,31000,"..\\IsleCropWnd.cpp");
    bVar6 = bVar6 & bVar3;
    if (bVar6 != 0) {
      (**(code **)(*(int *)*puVar1 + 0x38))(0);
    }
    bVar3 = FUN_006e3de0(puVar1,0x7919,"..\\IsleCropWnd.cpp");
    bVar6 = bVar6 & bVar3;
    if (bVar6 != 0) {
      (**(code **)(*(int *)*puVar1 + 0x38))(0);
    }
    bVar3 = FUN_006e3de0(puVar1,0x791a,"..\\IsleCropWnd.cpp");
    bVar6 = bVar6 & bVar3;
    if (bVar6 != 0) {
      (**(code **)(*(int *)*puVar1 + 0x38))(0);
    }
    bVar3 = FUN_00900e90();
    bVar6 = bVar6 & bVar3;
    if (bVar6 != 0) {
      FUN_009bfcb0();
    }
    ExceptionList = local_10;
    return bVar6;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00902b90 @ 00902b90 (449 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00902d33) */

byte __thiscall FUN_00902b90(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c14bc4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar2 = FUN_009c0090(param_2);
  if (cVar2 != '\0') {
    local_8 = 0;
    bVar3 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),20000,0x2dcc,"..\\IsleCropWnd.cpp");
    bVar4 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),23000,0x2dd6,"..\\IsleCropWnd.cpp");
    bVar5 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),24000,0x2dcd,"..\\IsleCropWnd.cpp");
    bVar6 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x5dc1,0x2de8,"..\\IsleCropWnd.cpp");
    bVar7 = FUN_006d6dc0(param_1 + 0xbc,50000,"..\\IsleCropWnd.cpp");
    bVar7 = bVar3 & 1 & bVar4 & bVar5 & bVar6 & bVar7;
    if (bVar7 != 0) {
      FUN_009cd770(100);
      FUN_009cd840(0);
      FUN_009cdba0();
    }
    bVar3 = FUN_006d6dc0(param_1 + 0xbc,0xc351,"..\\IsleCropWnd.cpp");
    bVar7 = bVar7 & bVar3;
    if (bVar7 != 0) {
      FUN_009cd770(100);
      FUN_009cd840(0);
      FUN_009cdba0();
    }
    puVar1 = (undefined4 *)(param_1 + 0xa4);
    bVar3 = FUN_006e3de0(puVar1,31000,"..\\IsleCropWnd.cpp");
    bVar7 = bVar7 & bVar3;
    if (bVar7 != 0) {
      (**(code **)(*(int *)*puVar1 + 0x38))(0);
    }
    bVar3 = FUN_006e3de0(puVar1,0x7919,"..\\IsleCropWnd.cpp");
    bVar7 = bVar7 & bVar3;
    if (bVar7 != 0) {
      (**(code **)(*(int *)*puVar1 + 0x38))(0);
    }
    bVar3 = FUN_006e3de0(puVar1,0x791a,"..\\IsleCropWnd.cpp");
    bVar7 = bVar7 & bVar3;
    if (bVar7 != 0) {
      (**(code **)(*(int *)*puVar1 + 0x38))(0);
    }
    bVar3 = FUN_009018b0();
    bVar7 = bVar7 & bVar3;
    if (bVar7 != 0) {
      FUN_009bfcb0();
    }
    ExceptionList = local_10;
    return bVar7;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00902d60 @ 00902d60 (449 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00902f03) */

byte __thiscall FUN_00902d60(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c14bd6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar2 = FUN_009c0090(param_2);
  if (cVar2 != '\0') {
    local_8 = 0;
    bVar3 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),20000,0x3093,"..\\IsleCropWnd.cpp");
    bVar4 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),23000,0x2dd6,"..\\IsleCropWnd.cpp");
    bVar5 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),24000,0x3094,"..\\IsleCropWnd.cpp");
    bVar6 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x5dc1,0x2de8,"..\\IsleCropWnd.cpp");
    bVar7 = FUN_006d6dc0(param_1 + 0xbc,50000,"..\\IsleCropWnd.cpp");
    bVar7 = bVar3 & 1 & bVar4 & bVar5 & bVar6 & bVar7;
    if (bVar7 != 0) {
      FUN_009cd770(100);
      FUN_009cd840(0);
      FUN_009cdba0();
    }
    bVar3 = FUN_006d6dc0(param_1 + 0xbc,0xc351,"..\\IsleCropWnd.cpp");
    bVar7 = bVar7 & bVar3;
    if (bVar7 != 0) {
      FUN_009cd770(100);
      FUN_009cd840(0);
      FUN_009cdba0();
    }
    puVar1 = (undefined4 *)(param_1 + 0xa4);
    bVar3 = FUN_006e3de0(puVar1,31000,"..\\IsleCropWnd.cpp");
    bVar7 = bVar7 & bVar3;
    if (bVar7 != 0) {
      (**(code **)(*(int *)*puVar1 + 0x38))(0);
    }
    bVar3 = FUN_006e3de0(puVar1,0x7919,"..\\IsleCropWnd.cpp");
    bVar7 = bVar7 & bVar3;
    if (bVar7 != 0) {
      (**(code **)(*(int *)*puVar1 + 0x38))(0);
    }
    bVar3 = FUN_006e3de0(puVar1,0x791a,"..\\IsleCropWnd.cpp");
    bVar7 = bVar7 & bVar3;
    if (bVar7 != 0) {
      (**(code **)(*(int *)*puVar1 + 0x38))(0);
    }
    bVar3 = FUN_00901eb0();
    bVar7 = bVar7 & bVar3;
    if (bVar7 != 0) {
      FUN_009bfcb0();
    }
    ExceptionList = local_10;
    return bVar7;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00902f30 @ 00902f30 (362 bytes) ---

uint __fastcall FUN_00902f30(int param_1)

{
  undefined2 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c14be8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00d76c00 == 0) {
    ExceptionList = &local_10;
    FUN_006cf9f0();
  }
  uVar2 = *(uint *)(DAT_00d76c00 + 8);
  if ((((uVar2 != 0) && (*(ushort *)(param_1 + 0xc0) < 0x10)) && (DAT_00d777a0 != 0)) &&
     (*(int *)(DAT_00d777a0 + 0xc0) != 0)) {
    uVar3 = *(undefined4 *)(*(int *)(uVar2 + 8) + 4);
    uVar2 = FUN_00604210();
    if ((*(int *)(uVar2 + 0x208) != 0) &&
       (uVar2 = ___RTDynamicCast(*(undefined4 *)(*(int *)(param_1 + 4) + 0x28),0,
                                 &CWnd::RTTI_Type_Descriptor,&CSlot::RTTI_Type_Descriptor,0),
       *(int *)(*(int *)(uVar2 + 8) + 4) == 41000)) {
      uVar1 = FUN_006d7760(uVar3);
      local_18 = 0xffffffff;
      local_14 = 0xffffffff;
      uVar2 = FUN_00692230(0,uVar1,&local_18,&local_14);
      if ((((char)uVar2 != '\0') &&
          ((uVar2 = FUN_00694510(local_18,local_14), uVar2 != 0 &&
           (uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(uVar2 + 0x5c)), uVar2 != 0))
          )) && (*(int *)(uVar2 + 0xb4) == 0xc)) {
        uVar3 = FUN_004fea80(&DAT_00c89c54,*(undefined4 *)(DAT_00d777a0 + 0xbc));
        uVar3 = FUN_00409840(uVar3);
        local_8 = 0;
        FUN_00699100(local_18,local_14,*(undefined2 *)(param_1 + 0xc0),uVar3,0);
        uVar2 = FUN_006703d0();
      }
    }
  }
  ExceptionList = local_10;
  return uVar2 & 0xffffff00;
}



// --- FUN_009030a0 @ 009030a0 (419 bytes) ---

undefined4 __thiscall
FUN_009030a0(int param_1,undefined1 *param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined1 local_2c [28];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c14bfa;
  local_10 = ExceptionList;
  if (param_3 - 300U < 10) {
    if ((param_4 == 4) && (*(int *)(param_5 + 4) == 4)) {
      iVar4 = *(int *)(*(int *)(param_1 + 0xc4) + 0x3c);
      uVar7 = param_3 - 300;
      if ((iVar4 != 0) && (uVar7 < (uint)(*(int *)(*(int *)(param_1 + 0xc4) + 0x40) - iVar4 >> 3)))
      {
        ExceptionList = &local_10;
        *param_2 = 1;
        puVar3 = (undefined4 *)FUN_008c2050(uVar7);
        *(undefined4 *)(param_5 + 0x40) = *puVar3;
        puVar3 = (undefined4 *)FUN_008c2050(uVar7);
        FUN_00605bf0();
        iVar4 = FUN_00621aa0();
        iVar5 = FUN_008c2050(uVar7);
        uVar6 = FUN_006d3880(local_2c,*puVar3,*(int *)(iVar5 + 4) - iVar4);
        local_8 = 0;
        FUN_00500040(uVar6);
        FUN_006703d0();
        ExceptionList = local_10;
        return 1;
      }
    }
  }
  else if (param_3 == 0x5dc1) {
    ExceptionList = &local_10;
    iVar4 = ___RTDynamicCast(param_5,0,&SDETAIL_TIPS::RTTI_Type_Descriptor,
                             &SDETAIL_TIPS_ITEM::RTTI_Type_Descriptor,0);
    piVar1 = (int *)(param_1 + 0xa8);
    cVar2 = FUN_006d6e20(piVar1,0x5dc1,"..\\IsleCropWnd.cpp");
    if ((cVar2 != '\0') && (*(int *)(*piVar1 + 0x1c) != 0)) {
      *(undefined4 *)(iVar4 + 0x48) = 0;
      *(undefined1 *)(iVar4 + 0x4c) = 0;
      *(undefined1 *)(iVar4 + 0x4d) = 0;
      *(undefined1 *)(iVar4 + 0x4e) = 0;
      *(undefined1 *)(iVar4 + 0x4f) = 0;
      *(undefined1 *)(iVar4 + 0x50) = 0;
      *(undefined1 *)(iVar4 + 0x51) = 0;
      *(undefined1 *)(iVar4 + 0x52) = 1;
      *(undefined4 *)(iVar4 + 0x40) = *(undefined4 *)(*piVar1 + 0x1c);
      ExceptionList = local_10;
      return 1;
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00903250 @ 00903250 (632 bytes) ---

void __fastcall FUN_00903250(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined **local_a4;
  undefined4 local_a0;
  undefined1 local_9c;
  undefined2 local_90;
  int local_6c;
  undefined4 local_48;
  uint local_3c;
  undefined4 local_2c;
  uint local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c14c1a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)(param_1 + 0xf0) != 0) {
    ExceptionList = &local_10;
    (**(code **)(**(int **)(param_1 + 0xd0) + 0x8c))
              (&local_14,*(undefined4 *)(*(int *)(*(int *)(param_1 + 0xf0) + 0xc) + 8));
    if (local_14 != (int *)0x0) {
      LOCK();
      iVar3 = local_14[1] + -1;
      local_14[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*local_14 + 4))();
      }
    }
    if (*(undefined4 **)(param_1 + 0xf0) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0xf0))(1);
      *(undefined4 *)(param_1 + 0xf0) = 0;
    }
  }
  piVar2 = (int *)FUN_00401370(0x118);
  local_8 = 0;
  local_14 = piVar2;
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    FUN_00683780(1);
    *piVar2 = (int)CFishGround::vftable;
    *(undefined1 *)(piVar2 + 0x43) = 0;
    piVar2[0x44] = 0;
  }
  *(int **)(param_1 + 0xf0) = piVar2;
  if (piVar2 != (int *)0x0) {
    local_a0 = 0;
    local_9c = 0;
    local_a4 = lapis::CNE_CZ_ClientSeeMob::vftable;
    local_48 = 0;
    local_28 = 0xf;
    local_2c = 0;
    local_3c = local_3c & 0xffffff00;
    local_8 = 1;
    FUN_00791c60();
    local_90 = *(undefined2 *)(*(int *)(param_1 + 0xc4) + 8);
    local_6c = (int)*(short *)(*(int *)(param_1 + 0xc4) + 0x48);
    cVar1 = (**(code **)(**(int **)(param_1 + 0xf0) + 0xc))(&local_a4);
    if (cVar1 == '\0') {
      if (*(undefined4 **)(param_1 + 0xf0) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(param_1 + 0xf0))(1);
        *(undefined4 *)(param_1 + 0xf0) = 0;
      }
      local_a4 = lapis::CNE_CZ_ClientSeeMob::vftable;
      if (local_28 < 0x10) {
        ExceptionList = local_10;
        return;
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_3c);
    }
    piVar2 = (int *)FUN_0062ec60();
    (**(code **)(*piVar2 + 0x1c))(0);
    local_14 = *(int **)(*(int *)(param_1 + 0xf0) + 0xc);
    if (local_14 != (int *)0x0) {
      local_20 = 0;
      local_1c = 0;
      local_18 = 0;
      puVar4 = (undefined4 *)(*(int *)(param_1 + 0xd0) + 0x30);
      puVar5 = (undefined4 *)(local_14[2] + 0x30);
      for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      iVar3 = local_14[2];
      *(undefined4 *)(iVar3 + 0x54) = 0;
      *(undefined4 *)(iVar3 + 0x58) = 0;
      *(undefined4 *)(iVar3 + 0x5c) = 0;
      FUN_00633a70(0);
      piVar2 = local_14;
      (**(code **)(*local_14 + 8))(0);
      (**(code **)(**(int **)(param_1 + 0xd0) + 0x88))(piVar2[2],0);
    }
    local_8 = 0xffffffff;
    local_a4 = lapis::CNE_CZ_ClientSeeMob::vftable;
    if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_3c);
    }
    local_28 = 0xf;
    local_2c = 0;
    local_3c = local_3c & 0xffffff00;
    local_a4 = lapis::CEvent::vftable;
  }
  local_8 = 0xffffffff;
  FUN_0045b550(0,1);
  (**(code **)(**(int **)(param_1 + 0xd0) + 0x4c))();
  FUN_0045b9f0();
  FUN_0045bbf0();
  ExceptionList = local_10;
  return;
}



// --- FUN_009034e0 @ 009034e0 (1361 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_009034e0(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  DWORD DVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  DWORD DVar9;
  DWORD DVar10;
  uint uVar11;
  undefined4 uVar12;
  TypeDescriptor *pTVar13;
  TypeDescriptor *pTVar14;
  undefined4 uVar15;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c14c54;
  local_10 = ExceptionList;
  if ((*(int *)(param_1 + 0xf0) == 0) ||
     (ExceptionList = &local_10,
     *(int *)(*(int *)(param_1 + 0xf0) + 0x114) !=
     *(int *)(*(short *)(*(int *)(param_1 + 0xc4) + 0x48) * 0x34 + 0x28 +
             *(int *)(*(int *)(param_1 + 0xc4) + 0x34)))) {
    ExceptionList = &local_10;
    FUN_00903250();
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar15 = 0;
    pTVar14 = &CText::RTTI_Type_Descriptor;
    pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar12 = 0;
    uVar4 = FUN_009c0700(0x5dc1);
    iVar5 = ___RTDynamicCast(uVar4,uVar12,pTVar13,pTVar14,uVar15);
    *(int *)(param_1 + 0xa8) = iVar5;
    if (iVar5 == 0) {
      FUN_009bfc70("..\\IsleCropWnd.cpp",0x5dc1);
    }
    if (*(int *)(param_1 + 0xa8) != 0) {
      puVar6 = (undefined4 *)
               (**(code **)(*DAT_00d7c4e4 + 0x18))
                         (*(undefined4 *)
                           (*(short *)(*(int *)(param_1 + 0xc4) + 0x48) * 0x34 + 0x50 +
                           *(int *)(*(int *)(param_1 + 0xc4) + 0x34)));
      if (puVar6 == (undefined4 *)0x0) {
        *(undefined4 *)(*(int *)(param_1 + 0xa8) + 0x1c) = 0;
        FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x5dc1,0x2f3d,"..\\IsleCropWnd.cpp");
      }
      else {
        *(undefined4 *)(*(int *)(param_1 + 0xa8) + 0x1c) = *puVar6;
        if ((uint)puVar6[0x28] < 0x10) {
          puVar6 = puVar6 + 0x23;
        }
        else {
          puVar6 = (undefined4 *)puVar6[0x23];
        }
        (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(puVar6,DAT_00d44290,1);
      }
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar15 = 0;
    pTVar14 = &CText::RTTI_Type_Descriptor;
    pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar12 = 0;
    uVar4 = FUN_009c0700(22000);
    iVar5 = ___RTDynamicCast(uVar4,uVar12,pTVar13,pTVar14,uVar15);
    *(int *)(param_1 + 0xa8) = iVar5;
    if (iVar5 == 0) {
      FUN_009bfc70("..\\IsleCropWnd.cpp",22000);
    }
    if (*(int *)(param_1 + 0xa8) != 0) {
      iVar5 = **(int **)(param_1 + 0xa8);
      uVar4 = FUN_004fea80("%ld/%ld",*(short *)(*(int *)(param_1 + 0xc4) + 0x48) + 1,
                           *(char *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x34) + 0x26) + 1,
                           DAT_00d44290,1);
      (**(code **)(iVar5 + 0x48))(uVar4);
    }
  }
  local_14 = 300;
  local_18 = 0;
  do {
    uVar11 = local_14;
    if (*(int *)(param_1 + 4) != 0) {
      uVar15 = 0;
      pTVar14 = &CPicture::RTTI_Type_Descriptor;
      pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar12 = 0;
      uVar4 = FUN_009c0700(local_14);
      iVar5 = ___RTDynamicCast(uVar4,uVar12,pTVar13,pTVar14,uVar15);
      *(int *)(param_1 + 0xac) = iVar5;
      if (iVar5 == 0) {
        FUN_009bfc70("..\\IsleCropWnd.cpp",uVar11);
      }
      piVar8 = DAT_00d7c4e4;
      if (*(int *)(param_1 + 0xac) != 0) {
        iVar5 = *(int *)(param_1 + 0xc4);
        iVar7 = *(int *)(iVar5 + 0x3c);
        if ((iVar7 == 0) || ((uint)(*(int *)(iVar5 + 0x40) - iVar7 >> 3) <= uVar11 - 300)) {
          FUN_009ecf20(0xd);
          local_1c = FUN_00455150("Slot32.dds");
          local_8 = 0;
          iVar7 = FUN_009bbd10(&local_1c,1);
          iVar5 = local_1c;
          local_8 = 0xffffffff;
          if (local_1c != 0) {
            uVar2 = *(undefined2 *)(local_1c + -2);
            piVar8 = (int *)(local_1c + -8);
            LOCK();
            iVar1 = *piVar8;
            *piVar8 = *piVar8 + -1;
            UNLOCK();
            if (iVar1 == 2) {
              DVar9 = GetCurrentThreadId();
              do {
                DVar10 = 0;
                LOCK();
                DVar3 = DVar9;
                if (DAT_00d5a270 != 0) {
                  DVar10 = DAT_00d5a270;
                  DVar3 = DAT_00d5a270;
                }
                DAT_00d5a270 = DVar3;
                UNLOCK();
              } while (DVar10 != 0);
              FUN_00455030(iVar5,uVar2);
              LOCK();
              DAT_00d5a270 = 0;
              UNLOCK();
            }
          }
          if (iVar7 != 0) {
            FUN_009c4920(iVar7);
            uVar4 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
            local_8 = 1;
            (**(code **)(**(int **)(param_1 + 0xac) + 0x34))(uVar4);
            goto LAB_009039e5;
          }
        }
        else {
          if ((iVar7 == 0) || ((uint)(*(int *)(iVar5 + 0x40) - iVar7 >> 3) <= uVar11 - 300)) {
            FUN_004dd294();
          }
          iVar5 = (**(code **)(*piVar8 + 0x34))(*(undefined4 *)(*(int *)(iVar5 + 0x3c) + local_18));
          if (iVar5 == 0) {
            FUN_009ecf20(0xd);
            local_20 = FUN_00455150("Slot32.dds");
            local_8 = 2;
            iVar7 = FUN_009bbd10(&local_20,1);
            iVar5 = local_20;
            local_8 = 0xffffffff;
            if (local_20 != 0) {
              uVar2 = *(undefined2 *)(local_20 + -2);
              piVar8 = (int *)(local_20 + -8);
              LOCK();
              iVar1 = *piVar8;
              *piVar8 = *piVar8 + -1;
              UNLOCK();
              if (iVar1 == 2) {
                FUN_00401000();
                FUN_00455030(iVar5,uVar2);
                LOCK();
                DAT_00d5a270 = 0;
                UNLOCK();
              }
            }
            if (iVar7 != 0) {
              FUN_009c4920(iVar7);
              uVar4 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
              local_8 = 3;
              (**(code **)(**(int **)(param_1 + 0xac) + 0x34))(uVar4);
LAB_009039e5:
              local_8 = 0xffffffff;
              FUN_009d79a0();
            }
          }
          else {
            FUN_009ecf20(0xf);
            if (*(uint *)(iVar5 + 0x1c) < 0x10) {
              iVar5 = iVar5 + 8;
            }
            else {
              iVar5 = *(int *)(iVar5 + 8);
            }
            uVar4 = FUN_004fea80("%s.dds",iVar5);
            local_24 = FUN_00455150(uVar4);
            local_8 = 4;
            iVar7 = FUN_009bbd10(&local_24,1);
            iVar5 = local_24;
            local_8 = 0xffffffff;
            if (local_24 != 0) {
              uVar2 = *(undefined2 *)(local_24 + -2);
              piVar8 = (int *)(local_24 + -8);
              LOCK();
              iVar1 = *piVar8;
              *piVar8 = *piVar8 + -1;
              UNLOCK();
              if (iVar1 == 2) {
                FUN_00401000();
                FUN_00455030(iVar5,uVar2);
                LOCK();
                DAT_00d5a270 = 0;
                UNLOCK();
              }
            }
            if (iVar7 != 0) {
              FUN_009c4920(iVar7);
              uVar4 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
              local_8 = 5;
              (**(code **)(**(int **)(param_1 + 0xac) + 0x34))(uVar4);
              goto LAB_009039e5;
            }
          }
        }
        FUN_009ecf70(DAT_00d4499c);
        uVar11 = local_14;
      }
    }
    local_18 = local_18 + 8;
    local_14 = uVar11 + 1;
    if (0x134 < local_14) {
      FUN_008ff100();
      ExceptionList = local_10;
      return;
    }
  } while( true );
}



// --- FUN_00903a40 @ 00903a40 (402 bytes) ---

undefined4 * __thiscall FUN_00903a40(undefined4 *param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined1 local_38 [4];
  uint local_34;
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c14c6e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  FUN_009ce420();
  *param_1 = CIsleMineralWnd::CReapMineralWnd::vftable;
  DAT_00d7777c = param_1;
  param_1[0x34] = param_2;
  param_1[0x35] = param_3;
  local_8 = 0;
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2fb0 - (uint)(param_3 != 0));
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar3 = (char *)(iVar2 + 4);
  }
  else {
    pcVar3 = *(char **)(iVar2 + 4);
  }
  if ((param_1[0x35] == 0) && (DAT_00d777a4 != 0)) {
    iVar2 = FUN_00907040(0);
    if (*(int *)(iVar2 + 8) != 0) {
      iVar2 = FUN_00907040(0);
      if (*(short *)(*(int *)(iVar2 + 8) + 0x4a) == 0) {
        pcVar3 = (char *)FUN_005f96d0(0x30b6);
      }
    }
  }
  local_20 = 0xf;
  local_24 = 0;
  local_34 = local_34 & 0xffffff00;
  pcVar4 = pcVar3;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar3,(int)pcVar4 - (int)(pcVar3 + 1));
  local_8._0_1_ = 1;
  local_1c = 0;
  local_18 = 0;
  FUN_009d02a0(local_38,&local_1c,3,0,1,0,0,0);
  local_8 = (uint)local_8._1_3_ << 8;
  if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_34);
  }
  param_2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24f);
  if (*(uint *)(param_2 + 0x18) < 0x10) {
    param_2 = param_2 + 4;
  }
  else {
    param_2 = *(int *)(param_2 + 4);
  }
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    iVar2 = iVar2 + 4;
  }
  else {
    iVar2 = *(int *)(iVar2 + 4);
  }
  FUN_009ce5a0(iVar2,param_2,0);
  FUN_009ce3e0(0xc);
  FUN_009ce170();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00903be0 @ 00903be0 (328 bytes) ---

undefined4 __thiscall FUN_00903be0(int param_1,int param_2)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c14c83;
  local_10 = ExceptionList;
  iVar3 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (iVar3 == 30000) {
    local_18 = 0x3ea;
    local_14 = 1;
    ExceptionList = &local_10;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xb7,&local_18);
    ExceptionList = local_10;
    return 1;
  }
  if (iVar3 == 0x7531) {
    local_24 = 0xd8;
    local_20 = 0xb7;
    local_1c = (*(short *)(param_1 + 0xc0) != 0) + 0x2fab;
    ExceptionList = &local_10;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_24);
  }
  else if ((((iVar3 == 0x7919) && (DAT_00d777a4 != 0)) && (DAT_00d7777c == 0)) &&
          (*(int *)(param_1 + 0xc4) != 0)) {
    ExceptionList = &local_10;
    psVar2 = (short *)FUN_00907040(*(undefined2 *)(*(int *)(param_1 + 0xc4) + 0x48));
    sVar1 = *psVar2;
    iVar3 = FUN_00401370(0xd8);
    local_8 = 0;
    if (iVar3 != 0) {
      FUN_00903a40(*(undefined4 *)(DAT_00d777a4 + 0xbc),sVar1 == 2);
    }
    ExceptionList = local_10;
    return 1;
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00903d30 @ 00903d30 (362 bytes) ---

uint __fastcall FUN_00903d30(int param_1)

{
  undefined2 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c14c95;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00d76c00 == 0) {
    ExceptionList = &local_10;
    FUN_006cf9f0();
  }
  uVar2 = *(uint *)(DAT_00d76c00 + 8);
  if ((((uVar2 != 0) && (*(ushort *)(param_1 + 0xc0) < 0x10)) && (DAT_00d777a4 != 0)) &&
     (*(int *)(DAT_00d777a4 + 0xc0) != 0)) {
    uVar3 = *(undefined4 *)(*(int *)(uVar2 + 8) + 4);
    uVar2 = FUN_00604210();
    if ((*(int *)(uVar2 + 0x208) != 0) &&
       (uVar2 = ___RTDynamicCast(*(undefined4 *)(*(int *)(param_1 + 4) + 0x28),0,
                                 &CWnd::RTTI_Type_Descriptor,&CSlot::RTTI_Type_Descriptor,0),
       *(int *)(*(int *)(uVar2 + 8) + 4) == 41000)) {
      uVar1 = FUN_006d7760(uVar3);
      local_18 = 0xffffffff;
      local_14 = 0xffffffff;
      uVar2 = FUN_00692230(0,uVar1,&local_18,&local_14);
      if ((((char)uVar2 != '\0') &&
          ((uVar2 = FUN_00694510(local_18,local_14), uVar2 != 0 &&
           (uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(uVar2 + 0x5c)), uVar2 != 0))
          )) && (*(int *)(uVar2 + 0xb4) == 0xe)) {
        uVar3 = FUN_004fea80(&DAT_00c89c54,*(undefined4 *)(DAT_00d777a4 + 0xbc));
        uVar3 = FUN_00409840(uVar3);
        local_8 = 0;
        FUN_00699100(local_18,local_14,*(undefined2 *)(param_1 + 0xc0),uVar3,0);
        uVar2 = FUN_006703d0();
      }
    }
  }
  ExceptionList = local_10;
  return uVar2 & 0xffffff00;
}



// --- FUN_00903ea0 @ 00903ea0 (289 bytes) ---

undefined4 __thiscall
FUN_00903ea0(int param_1,undefined1 *param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 local_2c [28];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c14ca7;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0xc4) == 0) {
    return 0;
  }
  if (((param_3 - 300U < 10) && (param_4 == 4)) && (*(int *)(param_5 + 4) == 4)) {
    uVar1 = param_3 - 300;
    ExceptionList = &local_10;
    uVar2 = FUN_007458d0();
    if (uVar1 < uVar2) {
      *param_2 = 1;
      puVar3 = (undefined4 *)FUN_008c2050(uVar1);
      *(undefined4 *)(param_5 + 0x40) = *puVar3;
      puVar3 = (undefined4 *)FUN_008c2050(uVar1);
      FUN_00605bf0();
      iVar4 = FUN_00621aa0();
      iVar5 = FUN_008c2050(uVar1);
      uVar6 = FUN_006d3880(local_2c,*puVar3,*(int *)(iVar5 + 4) - iVar4);
      local_8 = 0;
      FUN_00500040(uVar6);
      FUN_006703d0();
      ExceptionList = local_10;
      return 1;
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00903fd0 @ 00903fd0 (613 bytes) ---

void __thiscall FUN_00903fd0(int param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined **local_a4;
  undefined4 local_a0;
  undefined1 local_9c;
  undefined4 local_6c;
  undefined4 local_48;
  uint local_3c;
  undefined4 local_2c;
  uint local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c14cc7;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)(param_1 + 0xf0) != 0) {
    ExceptionList = &local_10;
    (**(code **)(**(int **)(param_1 + 0xd0) + 0x8c))
              (&local_14,*(undefined4 *)(*(int *)(*(int *)(param_1 + 0xf0) + 0xc) + 8));
    if (local_14 != (int *)0x0) {
      LOCK();
      iVar3 = local_14[1] + -1;
      local_14[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*local_14 + 4))();
      }
    }
    if (*(undefined4 **)(param_1 + 0xf0) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0xf0))(1);
      *(undefined4 *)(param_1 + 0xf0) = 0;
    }
  }
  piVar2 = (int *)FUN_00401370(0x114);
  local_8 = 0;
  local_14 = piVar2;
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    FUN_00683780(1);
    *piVar2 = (int)CIsleMineral::vftable;
    *(undefined1 *)(piVar2 + 0x43) = 0;
    piVar2[0x44] = 0;
  }
  *(int **)(param_1 + 0xf0) = piVar2;
  if (piVar2 != (int *)0x0) {
    local_a0 = 0;
    local_9c = 0;
    local_a4 = lapis::CNE_CZ_ClientSeeMob::vftable;
    local_48 = 0;
    local_28 = 0xf;
    local_2c = 0;
    local_3c = local_3c & 0xffffff00;
    local_8 = 1;
    FUN_00791c60();
    local_6c = param_2;
    cVar1 = (**(code **)(**(int **)(param_1 + 0xf0) + 0xc))(&local_a4);
    if (cVar1 == '\0') {
      if (*(undefined4 **)(param_1 + 0xf0) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(param_1 + 0xf0))(1);
        *(undefined4 *)(param_1 + 0xf0) = 0;
      }
      local_a4 = lapis::CNE_CZ_ClientSeeMob::vftable;
      if (local_28 < 0x10) {
        ExceptionList = local_10;
        return;
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_3c);
    }
    piVar2 = (int *)FUN_0062ec60();
    (**(code **)(*piVar2 + 0x1c))(0);
    piVar2 = *(int **)(*(int *)(param_1 + 0xf0) + 0xc);
    if (piVar2 != (int *)0x0) {
      local_20 = 0;
      local_1c = 0;
      local_18 = 0;
      puVar4 = (undefined4 *)(*(int *)(param_1 + 0xd0) + 0x30);
      puVar5 = (undefined4 *)(piVar2[2] + 0x30);
      for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      iVar3 = piVar2[2];
      *(undefined4 *)(iVar3 + 0x54) = 0;
      *(undefined4 *)(iVar3 + 0x58) = 0;
      *(undefined4 *)(iVar3 + 0x5c) = 0;
      FUN_00633a70(0);
      (**(code **)(*piVar2 + 8))(0);
      (**(code **)(**(int **)(param_1 + 0xd0) + 0x88))(piVar2[2],0);
    }
    local_8 = 0xffffffff;
    local_a4 = lapis::CNE_CZ_ClientSeeMob::vftable;
    if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_3c);
    }
    local_28 = 0xf;
    local_2c = 0;
    local_3c = local_3c & 0xffffff00;
    local_a4 = lapis::CEvent::vftable;
  }
  local_8 = 0xffffffff;
  FUN_0045b550(0,1);
  (**(code **)(**(int **)(param_1 + 0xd0) + 0x4c))();
  FUN_0045b9f0();
  FUN_0045bbf0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00904250 @ 00904250 (2573 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00904250(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  DWORD DVar5;
  char cVar6;
  short *psVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  DWORD DVar11;
  DWORD DVar12;
  uint uVar13;
  int iVar14;
  undefined4 uVar15;
  TypeDescriptor *pTVar16;
  TypeDescriptor *pTVar17;
  undefined4 uVar18;
  int local_24;
  int local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c14d11;
  local_10 = ExceptionList;
  iVar14 = 0;
  if (*(int *)(param_1 + 0xc4) == 0) {
    ExceptionList = &local_10;
    psVar7 = (short *)FUN_00907040(*(undefined2 *)(param_1 + 0xc0));
    if (*psVar7 == 1) {
      iVar14 = 0x52472;
    }
    else {
      psVar7 = (short *)FUN_00907040(*(undefined2 *)(param_1 + 0xc0));
      if (*psVar7 == 2) {
        iVar14 = 0x5285a;
      }
    }
  }
  else {
    uVar4 = *(undefined2 *)(*(int *)(param_1 + 0xc4) + 0x48);
    ExceptionList = &local_10;
    psVar7 = (short *)FUN_00907040(uVar4);
    if (*psVar7 == 1) {
      iVar14 = *(int *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x34) + 0x5c);
    }
    else {
      cVar6 = (**(code **)(**(int **)(param_1 + 0xc4) + 4))();
      if ((cVar6 == '\0') && (*(short *)(*(int *)(param_1 + 0xc4) + 0x4a) != 0)) {
        psVar7 = (short *)FUN_00907040(uVar4);
        if (*psVar7 == 2) {
          iVar14 = *(int *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x34) + 0x90);
        }
        else {
          iVar14 = *(int *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x34) + 0x28);
          if (*(short *)(*(int *)(param_1 + 0xc4) + 0x4a) < 4) {
            iVar14 = iVar14 + 1000;
          }
        }
      }
      else {
        iVar14 = *(int *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x34) + 0xc4);
      }
    }
  }
  if ((*(int *)(param_1 + 0xf0) == 0) || (*(int *)(*(int *)(param_1 + 0xf0) + 0x110) != iVar14)) {
    FUN_00903fd0(iVar14);
  }
  puVar1 = (undefined4 *)(param_1 + 0xa4);
  if (*(int *)(param_1 + 0xc4) == 0) {
    cVar6 = FUN_006e3de0(puVar1,0x7919,"..\\IsleCropWnd.cpp");
    if (cVar6 != '\0') {
      (**(code **)(*(int *)*puVar1 + 0x38))(0);
    }
    puVar1 = (undefined4 *)(param_1 + 0xa8);
    cVar6 = FUN_006d6e20(puVar1,23000,"..\\IsleCropWnd.cpp");
    if (cVar6 != '\0') {
      (**(code **)(*(int *)*puVar1 + 0x38))(0);
    }
    cVar6 = FUN_006d6e20(puVar1,0x5dc1,"..\\IsleCropWnd.cpp");
    if (cVar6 != '\0') {
      (**(code **)(*(int *)*puVar1 + 0x38))(0);
    }
    cVar6 = FUN_006d6e20(puVar1,22000,"..\\IsleCropWnd.cpp");
    if (cVar6 != '\0') {
      (**(code **)(*(int *)*puVar1 + 0x38))(0);
    }
    cVar6 = FUN_006d6e20(puVar1,0x55f1,"..\\IsleCropWnd.cpp");
    if (cVar6 != '\0') {
      (**(code **)(*(int *)*puVar1 + 0x38))(0);
    }
    puVar2 = (undefined4 *)(param_1 + 0xbc);
    cVar6 = FUN_006d6dc0(puVar2,50000,"..\\IsleCropWnd.cpp");
    if (cVar6 != '\0') {
      (**(code **)(*(int *)*puVar2 + 0x38))(0);
    }
    cVar6 = FUN_006d6dc0(puVar2,0xc351,"..\\IsleCropWnd.cpp");
    if (cVar6 != '\0') {
      (**(code **)(*(int *)*puVar2 + 0x38))(0);
    }
    cVar6 = FUN_006d6e20(puVar1,0x59d9,"..\\IsleCropWnd.cpp");
    if (cVar6 != '\0') {
      (**(code **)(*(int *)*puVar1 + 0x38))(1);
    }
    cVar6 = FUN_006d6e20(puVar1,24000,"..\\IsleCropWnd.cpp");
    if (cVar6 != '\0') {
      (**(code **)(*(int *)*puVar1 + 0x38))(1);
    }
    cVar6 = FUN_006d6e20(puVar1,0x5dc1,"..\\IsleCropWnd.cpp");
    if (cVar6 != '\0') {
      (**(code **)(*(int *)*puVar1 + 0x38))(1);
    }
    cVar6 = FUN_006d6e20(puVar1,0x5dc2,"..\\IsleCropWnd.cpp");
    if (cVar6 != '\0') {
      (**(code **)(*(int *)*puVar1 + 0x38))(1);
    }
    FUN_006d36d0(*(undefined4 *)(param_1 + 4),20000,0x2fa7,"..\\IsleCropWnd.cpp");
    FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x5dc2,0x2fa8,"..\\IsleCropWnd.cpp");
    FUN_006d36d0(*(undefined4 *)(param_1 + 4),24000,0x2fa9,"..\\IsleCropWnd.cpp");
    psVar7 = (short *)FUN_00907040(*(undefined2 *)(param_1 + 0xc0));
    FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x5dc1,0x2fae - (uint)(*psVar7 != 1),
                 "..\\IsleCropWnd.cpp");
    local_20 = 300;
    do {
      iVar14 = local_20;
      if (*(int *)(param_1 + 4) != 0) {
        uVar18 = 0;
        pTVar17 = &CPicture::RTTI_Type_Descriptor;
        pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar15 = 0;
        uVar8 = FUN_009c0700(local_20);
        iVar10 = ___RTDynamicCast(uVar8,uVar15,pTVar16,pTVar17,uVar18);
        *(int *)(param_1 + 0xac) = iVar10;
        if (iVar10 == 0) {
          FUN_009bfc70("..\\IsleCropWnd.cpp",iVar14);
        }
        if (*(int *)(param_1 + 0xac) != 0) {
          FUN_009ecf20(0xd);
          local_24 = FUN_00455150("Slot32.dds");
          local_8 = 6;
          iVar10 = FUN_009bbd10(&local_24,1);
          iVar14 = local_24;
          local_8 = 0xffffffff;
          if (local_24 != 0) {
            local_1c = (uint)*(ushort *)(local_24 + -2);
            piVar9 = (int *)(local_24 + -8);
            LOCK();
            iVar3 = *piVar9;
            *piVar9 = *piVar9 + -1;
            UNLOCK();
            if (iVar3 == 2) {
              DVar11 = GetCurrentThreadId();
              do {
                DVar12 = 0;
                LOCK();
                DVar5 = DVar11;
                if (DAT_00d5a270 != 0) {
                  DVar12 = DAT_00d5a270;
                  DVar5 = DAT_00d5a270;
                }
                DAT_00d5a270 = DVar5;
                UNLOCK();
              } while (DVar12 != 0);
              FUN_00455030(iVar14,local_1c);
              LOCK();
              DAT_00d5a270 = 0;
              UNLOCK();
            }
          }
          if (iVar10 != 0) {
            FUN_009c4920(iVar10);
            uVar8 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
            local_8 = 7;
            (**(code **)(**(int **)(param_1 + 0xac) + 0x34))(uVar8);
            local_8 = 0xffffffff;
            FUN_009d79a0();
          }
          FUN_009ecf70(DAT_00d4499c);
          iVar14 = local_20;
        }
      }
      local_20 = iVar14 + 1;
    } while (local_20 < 0x136);
  }
  else {
    cVar6 = FUN_006e3de0(puVar1,0x7919,"..\\IsleCropWnd.cpp");
    if (cVar6 != '\0') {
      if ((DAT_00d777a4 == 0) || (*(int *)(DAT_00d777a4 + 0xc0) == 0)) {
        uVar8 = 0;
      }
      else {
        uVar8 = 1;
      }
      (**(code **)(*(int *)*puVar1 + 0x38))(uVar8);
    }
    puVar1 = (undefined4 *)(param_1 + 0xa8);
    cVar6 = FUN_006d6e20(puVar1,23000,"..\\IsleCropWnd.cpp");
    if (cVar6 != '\0') {
      (**(code **)(*(int *)*puVar1 + 0x38))(1);
    }
    cVar6 = FUN_006d6e20(puVar1,24000,"..\\IsleCropWnd.cpp");
    if (cVar6 != '\0') {
      (**(code **)(*(int *)*puVar1 + 0x38))(1);
    }
    cVar6 = FUN_006d6e20(puVar1,0x5dc1,"..\\IsleCropWnd.cpp");
    if (cVar6 != '\0') {
      (**(code **)(*(int *)*puVar1 + 0x38))(1);
    }
    cVar6 = FUN_006d6e20(puVar1,22000,"..\\IsleCropWnd.cpp");
    if (cVar6 != '\0') {
      (**(code **)(*(int *)*puVar1 + 0x38))(1);
    }
    cVar6 = FUN_006d6e20(puVar1,0x59d9,"..\\IsleCropWnd.cpp");
    if (cVar6 != '\0') {
      (**(code **)(*(int *)*puVar1 + 0x38))(1);
    }
    cVar6 = FUN_006d6e20(puVar1,0x55f1,"..\\IsleCropWnd.cpp");
    if (cVar6 != '\0') {
      (**(code **)(*(int *)*puVar1 + 0x38))(1);
    }
    puVar2 = (undefined4 *)(param_1 + 0xbc);
    cVar6 = FUN_006d6dc0(puVar2,50000,"..\\IsleCropWnd.cpp");
    if (cVar6 != '\0') {
      (**(code **)(*(int *)*puVar2 + 0x38))(1);
    }
    cVar6 = FUN_006d6dc0(puVar2,0xc351,"..\\IsleCropWnd.cpp");
    if (cVar6 != '\0') {
      (**(code **)(*(int *)*puVar2 + 0x38))(1);
    }
    cVar6 = FUN_006d6e20(puVar1,0x5dc2,"..\\IsleCropWnd.cpp");
    if (cVar6 != '\0') {
      (**(code **)(*(int *)*puVar1 + 0x38))(0);
    }
    FUN_006d36d0(*(undefined4 *)(param_1 + 4),20000,0x2fa4,"..\\IsleCropWnd.cpp");
    FUN_006d36d0(*(undefined4 *)(param_1 + 4),23000,0x2fa5,"..\\IsleCropWnd.cpp");
    FUN_006d36d0(*(undefined4 *)(param_1 + 4),24000,0x2fa6,"..\\IsleCropWnd.cpp");
    cVar6 = FUN_006d6e20(puVar1,0x5dc1,"..\\IsleCropWnd.cpp");
    if ((cVar6 != '\0') &&
       (iVar14 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined2 *)(*(int *)(param_1 + 0xc4) + 8)),
       iVar14 != 0)) {
      if (*(uint *)(iVar14 + 0xa0) < 0x10) {
        iVar14 = iVar14 + 0x8c;
      }
      else {
        iVar14 = *(int *)(iVar14 + 0x8c);
      }
      (**(code **)(*(int *)*puVar1 + 0x48))(iVar14,DAT_00d44290,1);
    }
    local_14 = 300;
    local_18 = 0;
    do {
      uVar13 = local_14;
      if (*(int *)(param_1 + 4) != 0) {
        uVar18 = 0;
        pTVar17 = &CPicture::RTTI_Type_Descriptor;
        pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar15 = 0;
        uVar8 = FUN_009c0700(local_14);
        iVar14 = ___RTDynamicCast(uVar8,uVar15,pTVar16,pTVar17,uVar18);
        *(int *)(param_1 + 0xac) = iVar14;
        if (iVar14 == 0) {
          FUN_009bfc70("..\\IsleCropWnd.cpp",uVar13);
        }
        piVar9 = DAT_00d7c4e4;
        if (*(int *)(param_1 + 0xac) != 0) {
          iVar14 = *(int *)(param_1 + 0xc4);
          iVar10 = *(int *)(iVar14 + 0x3c);
          if ((iVar10 == 0) || ((uint)(*(int *)(iVar14 + 0x40) - iVar10 >> 3) <= uVar13 - 300)) {
            FUN_009ecf20(0xd);
            local_1c = FUN_00455150("Slot32.dds");
            local_8 = 0;
            iVar14 = FUN_009bbd10(&local_1c,1);
            uVar13 = local_1c;
            local_8 = 0xffffffff;
            if (local_1c != 0) {
              uVar4 = *(undefined2 *)(local_1c - 2);
              piVar9 = (int *)(local_1c - 8);
              LOCK();
              iVar10 = *piVar9;
              *piVar9 = *piVar9 + -1;
              UNLOCK();
              if (iVar10 == 2) {
                FUN_00401000();
                FUN_00455030(uVar13,uVar4);
                LOCK();
                DAT_00d5a270 = 0;
                UNLOCK();
              }
            }
            if (iVar14 != 0) {
              FUN_009c4920(iVar14);
              uVar8 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
              local_8 = 1;
              (**(code **)(**(int **)(param_1 + 0xac) + 0x34))(uVar8);
              goto LAB_009048c0;
            }
          }
          else {
            if ((iVar10 == 0) || ((uint)(*(int *)(iVar14 + 0x40) - iVar10 >> 3) <= uVar13 - 300)) {
              FUN_004dd294();
            }
            iVar14 = (**(code **)(*piVar9 + 0x34))
                               (*(undefined4 *)(*(int *)(iVar14 + 0x3c) + local_18));
            if (iVar14 == 0) {
              FUN_009ecf20(0xd);
              local_20 = FUN_00455150("Slot32.dds");
              local_8 = 2;
              iVar10 = FUN_009bbd10(&local_20,1);
              iVar14 = local_20;
              local_8 = 0xffffffff;
              if (local_20 != 0) {
                uVar4 = *(undefined2 *)(local_20 + -2);
                piVar9 = (int *)(local_20 + -8);
                LOCK();
                iVar3 = *piVar9;
                *piVar9 = *piVar9 + -1;
                UNLOCK();
                if (iVar3 == 2) {
                  FUN_00401000();
                  FUN_00455030(iVar14,uVar4);
                  LOCK();
                  DAT_00d5a270 = 0;
                  UNLOCK();
                }
              }
              if (iVar10 != 0) {
                FUN_009c4920(iVar10);
                uVar8 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
                local_8 = 3;
                (**(code **)(**(int **)(param_1 + 0xac) + 0x34))(uVar8);
LAB_009048c0:
                local_8 = 0xffffffff;
                FUN_009d79a0();
              }
            }
            else {
              FUN_009ecf20(0xf);
              if (*(uint *)(iVar14 + 0x1c) < 0x10) {
                iVar14 = iVar14 + 8;
              }
              else {
                iVar14 = *(int *)(iVar14 + 8);
              }
              uVar8 = FUN_004fea80("%s.dds",iVar14);
              local_24 = FUN_00455150(uVar8);
              local_8 = 4;
              iVar10 = FUN_009bbd10(&local_24,1);
              iVar14 = local_24;
              local_8 = 0xffffffff;
              if (local_24 != 0) {
                uVar4 = *(undefined2 *)(local_24 + -2);
                piVar9 = (int *)(local_24 + -8);
                LOCK();
                iVar3 = *piVar9;
                *piVar9 = *piVar9 + -1;
                UNLOCK();
                if (iVar3 == 2) {
                  FUN_00401000();
                  FUN_00455030(iVar14,uVar4);
                  LOCK();
                  DAT_00d5a270 = 0;
                  UNLOCK();
                }
              }
              if (iVar10 != 0) {
                FUN_009c4920(iVar10);
                uVar8 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
                local_8 = 5;
                (**(code **)(**(int **)(param_1 + 0xac) + 0x34))(uVar8);
                goto LAB_009048c0;
              }
            }
          }
          FUN_009ecf70(DAT_00d4499c);
          uVar13 = local_14;
        }
      }
      local_18 = local_18 + 8;
      local_14 = uVar13 + 1;
    } while (local_14 < 0x135);
  }
  FUN_00901340();
  ExceptionList = local_10;
  return;
}



// --- FUN_00904c60 @ 00904c60 (474 bytes) ---

undefined4 * __thiscall
FUN_00904c60(undefined4 *param_1,undefined4 param_2,undefined2 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char ****ppppcVar4;
  int iVar5;
  char *pcVar6;
  char ****ppppcVar7;
  undefined1 local_54 [4];
  uint local_50;
  undefined4 local_40;
  uint local_3c;
  undefined1 local_38 [4];
  char ***local_34 [4];
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c14d33;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  FUN_009ce420();
  *param_1 = CIslePlantWnd::CReapWnd::vftable;
  DAT_00d77784 = param_1;
  param_1[0x34] = param_2;
  *(undefined2 *)(param_1 + 0x35) = param_3;
  local_8 = 0;
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x30ba);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar6 = (char *)(iVar2 + 4);
  }
  else {
    pcVar6 = *(char **)(iVar2 + 4);
  }
  local_24 = 0;
  local_20 = 0xf;
  local_34[0] = (char ***)((uint)local_34[0] & 0xffffff00);
  pcVar3 = pcVar6;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar6,(int)pcVar3 - (int)(pcVar6 + 1));
  local_8._0_1_ = 1;
  if (param_4 != 0) {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x30bb);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      pcVar6 = (char *)(iVar2 + 4);
    }
    else {
      pcVar6 = *(char **)(iVar2 + 4);
    }
    pcVar3 = pcVar6;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar6,(int)pcVar3 - (int)(pcVar6 + 1));
    FUN_004ff500(local_38,&DAT_00c4f13c,param_4);
  }
  ppppcVar7 = (char ****)local_34[0];
  if (local_20 < 0x10) {
    ppppcVar7 = local_34;
  }
  local_3c = 0xf;
  local_40 = 0;
  local_50 = local_50 & 0xffffff00;
  ppppcVar4 = ppppcVar7;
  do {
    cVar1 = *(char *)ppppcVar4;
    ppppcVar4 = (char ****)((int)ppppcVar4 + 1);
  } while (cVar1 != '\0');
  FUN_004096a0(ppppcVar7,(int)ppppcVar4 - (int)((int)ppppcVar7 + 1));
  local_1c = 0;
  local_18 = 0;
  local_8._0_1_ = 2;
  FUN_009d02a0(local_54,&local_1c,3,0,1,0,0,0);
  local_8 = CONCAT31(local_8._1_3_,1);
  if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_50);
  }
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24f);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    iVar2 = iVar2 + 4;
  }
  else {
    iVar2 = *(int *)(iVar2 + 4);
  }
  iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
  if (*(uint *)(iVar5 + 0x18) < 0x10) {
    iVar5 = iVar5 + 4;
  }
  else {
    iVar5 = *(int *)(iVar5 + 4);
  }
  FUN_009ce5a0(iVar5,iVar2,0);
  FUN_009ce3e0(0xc);
  FUN_009ce170();
  if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_34[0]);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00904e40 @ 00904e40 (363 bytes) ---

undefined4 __thiscall FUN_00904e40(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c14d48;
  local_10 = ExceptionList;
  iVar2 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (iVar2 == 30000) {
    local_18 = 0x3ea;
    local_14 = 1;
    ExceptionList = &local_10;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xc2,&local_18);
    ExceptionList = local_10;
    return 1;
  }
  if (iVar2 == 0x7531) {
    local_24 = 0xd8;
    local_20 = 0xc2;
    local_1c = 0x30a5;
    ExceptionList = &local_10;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_24);
  }
  else if ((((iVar2 == 31000) && (DAT_00d777a8 != 0)) && (DAT_00d77784 == 0)) &&
          (*(int *)(param_1 + 0xc4) != 0)) {
    iVar2 = 0;
    ExceptionList = &local_10;
    iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x18))
                      (*(undefined4 *)
                        (*(short *)(*(int *)(param_1 + 0xc4) + 0x48) * 0x34 + 0x50 +
                        *(int *)(*(int *)(param_1 + 0xc4) + 0x34)));
    if (iVar1 != 0) {
      if (*(uint *)(iVar1 + 0xa0) < 0x10) {
        iVar2 = iVar1 + 0x8c;
      }
      else {
        iVar2 = *(int *)(iVar1 + 0x8c);
      }
    }
    iVar1 = FUN_00401370(0xd8);
    local_8 = 0;
    if (iVar1 != 0) {
      FUN_00904c60(*(undefined4 *)(DAT_00d777a8 + 0xbc),*(undefined2 *)(param_1 + 0xc0),iVar2);
    }
    ExceptionList = local_10;
    return 1;
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00904fb0 @ 00904fb0 (362 bytes) ---

uint __fastcall FUN_00904fb0(int param_1)

{
  undefined2 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c14d5a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00d76c00 == 0) {
    ExceptionList = &local_10;
    FUN_006cf9f0();
  }
  uVar2 = *(uint *)(DAT_00d76c00 + 8);
  if ((((uVar2 != 0) && (*(ushort *)(param_1 + 0xc0) < 0x10)) && (DAT_00d777a8 != 0)) &&
     (*(int *)(DAT_00d777a8 + 0xc0) != 0)) {
    uVar3 = *(undefined4 *)(*(int *)(uVar2 + 8) + 4);
    uVar2 = FUN_00604210();
    if ((*(int *)(uVar2 + 0x208) != 0) &&
       (uVar2 = ___RTDynamicCast(*(undefined4 *)(*(int *)(param_1 + 4) + 0x28),0,
                                 &CWnd::RTTI_Type_Descriptor,&CSlot::RTTI_Type_Descriptor,0),
       *(int *)(*(int *)(uVar2 + 8) + 4) == 41000)) {
      uVar1 = FUN_006d7760(uVar3);
      local_18 = 0xffffffff;
      local_14 = 0xffffffff;
      uVar2 = FUN_00692230(0,uVar1,&local_18,&local_14);
      if ((((char)uVar2 != '\0') &&
          ((uVar2 = FUN_00694510(local_18,local_14), uVar2 != 0 &&
           (uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(uVar2 + 0x5c)), uVar2 != 0))
          )) && (*(int *)(uVar2 + 0xb4) == 0xf)) {
        uVar3 = FUN_004fea80(&DAT_00c89c54,*(undefined4 *)(DAT_00d777a8 + 0xbc));
        uVar3 = FUN_00409840(uVar3);
        local_8 = 0;
        FUN_00699100(local_18,local_14,*(undefined2 *)(param_1 + 0xc0),uVar3,0);
        uVar2 = FUN_006703d0();
      }
    }
  }
  ExceptionList = local_10;
  return uVar2 & 0xffffff00;
}



// --- FUN_00905120 @ 00905120 (419 bytes) ---

undefined4 __thiscall
FUN_00905120(int param_1,undefined1 *param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined1 local_2c [28];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c14d6c;
  local_10 = ExceptionList;
  if (param_3 - 300U < 10) {
    if ((param_4 == 4) && (*(int *)(param_5 + 4) == 4)) {
      iVar4 = *(int *)(*(int *)(param_1 + 0xc4) + 0x3c);
      uVar7 = param_3 - 300;
      if ((iVar4 != 0) && (uVar7 < (uint)(*(int *)(*(int *)(param_1 + 0xc4) + 0x40) - iVar4 >> 3)))
      {
        ExceptionList = &local_10;
        *param_2 = 1;
        puVar3 = (undefined4 *)FUN_008c2050(uVar7);
        *(undefined4 *)(param_5 + 0x40) = *puVar3;
        puVar3 = (undefined4 *)FUN_008c2050(uVar7);
        FUN_00605bf0();
        iVar4 = FUN_00621aa0();
        iVar5 = FUN_008c2050(uVar7);
        uVar6 = FUN_006d3880(local_2c,*puVar3,*(int *)(iVar5 + 4) - iVar4);
        local_8 = 0;
        FUN_00500040(uVar6);
        FUN_006703d0();
        ExceptionList = local_10;
        return 1;
      }
    }
  }
  else if (param_3 == 0x5dc1) {
    ExceptionList = &local_10;
    iVar4 = ___RTDynamicCast(param_5,0,&SDETAIL_TIPS::RTTI_Type_Descriptor,
                             &SDETAIL_TIPS_ITEM::RTTI_Type_Descriptor,0);
    piVar1 = (int *)(param_1 + 0xa8);
    cVar2 = FUN_006d6e20(piVar1,0x5dc1,"..\\IsleCropWnd.cpp");
    if ((cVar2 != '\0') && (*(int *)(*piVar1 + 0x1c) != 0)) {
      *(undefined4 *)(iVar4 + 0x48) = 0;
      *(undefined1 *)(iVar4 + 0x4c) = 0;
      *(undefined1 *)(iVar4 + 0x4d) = 0;
      *(undefined1 *)(iVar4 + 0x4e) = 0;
      *(undefined1 *)(iVar4 + 0x4f) = 0;
      *(undefined1 *)(iVar4 + 0x50) = 0;
      *(undefined1 *)(iVar4 + 0x51) = 0;
      *(undefined1 *)(iVar4 + 0x52) = 1;
      *(undefined4 *)(iVar4 + 0x40) = *(undefined4 *)(*piVar1 + 0x1c);
      ExceptionList = local_10;
      return 1;
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_009052d0 @ 009052d0 (837 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_009052d0(int param_1)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined **local_b0;
  undefined4 local_ac;
  undefined1 local_a8;
  undefined2 local_9c;
  undefined4 local_78;
  undefined4 local_54;
  undefined1 local_48;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c14d9c;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0xc4) != 0) {
    ExceptionList = &local_10;
    local_18 = param_1;
    if (*(int *)(param_1 + 0xf0) != 0) {
      ExceptionList = &local_10;
      (**(code **)(**(int **)(param_1 + 0xd0) + 0x8c))
                (&local_14,*(undefined4 *)(*(int *)(*(int *)(param_1 + 0xf0) + 0xc) + 8));
      if (local_14 != (int *)0x0) {
        LOCK();
        iVar6 = local_14[1] + -1;
        local_14[1] = iVar6;
        UNLOCK();
        if (iVar6 == 0) {
          (**(code **)(*local_14 + 4))();
        }
      }
      if (*(undefined4 **)(param_1 + 0xf0) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(param_1 + 0xf0))(1);
        *(undefined4 *)(param_1 + 0xf0) = 0;
      }
    }
    piVar4 = (int *)FUN_00401370(0x118);
    local_8 = 0;
    local_14 = piVar4;
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      FUN_00683780(1);
      *piVar4 = (int)CIslePlant::vftable;
      *(undefined1 *)(piVar4 + 0x43) = 0;
      piVar4[0x45] = 0;
    }
    local_8 = 0xffffffff;
    *(int **)(param_1 + 0xf0) = piVar4;
    if (piVar4 != (int *)0x0) {
      local_ac = 0;
      local_a8 = 0;
      local_b0 = lapis::CNE_CZ_ClientSeeMob::vftable;
      local_54 = 0;
      local_34 = 0xf;
      local_38 = 0;
      local_48 = 0;
      local_8 = 1;
      FUN_00791c60();
      iVar6 = *(int *)(param_1 + 0xc4);
      local_9c = *(undefined2 *)(iVar6 + 8);
      if (*(short *)(iVar6 + 0x4a) < 4) {
        local_78 = 0x470c2;
      }
      else {
        local_78 = *(undefined4 *)(*(short *)(iVar6 + 0x48) * 0x34 + 0x28 + *(int *)(iVar6 + 0x34));
      }
      cVar3 = (**(code **)(**(int **)(param_1 + 0xf0) + 0xc))(&local_b0);
      if (cVar3 == '\0') {
        if (*(undefined4 **)(param_1 + 0xf0) != (undefined4 *)0x0) {
          (**(code **)**(undefined4 **)(param_1 + 0xf0))(1);
          *(undefined4 *)(param_1 + 0xf0) = 0;
        }
        FUN_00791bd0();
        ExceptionList = local_10;
        return;
      }
      piVar4 = (int *)FUN_0062ec60();
      (**(code **)(*piVar4 + 0x1c))(0);
      piVar4 = *(int **)(*(int *)(param_1 + 0xf0) + 0xc);
      if (piVar4 != (int *)0x0) {
        local_2c = 0;
        local_28 = 0;
        local_24 = 0;
        puVar7 = (undefined4 *)(*(int *)(param_1 + 0xd0) + 0x30);
        puVar8 = (undefined4 *)(piVar4[2] + 0x30);
        for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar8 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
        }
        iVar6 = piVar4[2];
        *(undefined4 *)(iVar6 + 0x54) = 0;
        *(undefined4 *)(iVar6 + 0x58) = 0;
        *(undefined4 *)(iVar6 + 0x5c) = 0;
        FUN_00633a70(0);
        FUN_005f91e0(0x3f800000);
        (**(code **)(*piVar4 + 8))(0);
        local_14 = (int *)(_DAT_00c9c690 / (float)piVar4[6]);
        local_20 = FUN_00455150(&DAT_00c8e4c4);
        local_8._0_1_ = 2;
        iVar6 = (**(code **)(*(int *)piVar4[2] + 0x5c))(&local_20);
        local_8._0_1_ = 1;
        FUN_00401710();
        local_1c = FUN_00455150(&DAT_00c8e3f4);
        local_8._0_1_ = 3;
        iVar5 = (**(code **)(*(int *)piVar4[2] + 0x5c))(&local_1c);
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_00401710();
        piVar2 = local_14;
        if (((iVar6 != 0) && (iVar5 != 0)) &&
           (piVar1 = (int *)(_DAT_00c46894 / (*(float *)(iVar6 + 0x90) - *(float *)(iVar5 + 0x90))),
           (float)local_14 < (float)piVar1 == (NAN((float)local_14) || NAN((float)piVar1)))) {
          piVar2 = piVar1;
        }
        FUN_005f91e0(piVar2);
        (**(code **)(*piVar4 + 8))(0);
        (**(code **)(**(int **)(local_18 + 0xd0) + 0x88))(piVar4[2],0);
        param_1 = local_18;
      }
      local_8 = 0xffffffff;
      FUN_00791bd0();
    }
    FUN_0045b550(0,1);
    (**(code **)(**(int **)(param_1 + 0xd0) + 0x4c))();
    FUN_0045b9f0();
    FUN_0045bbf0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00905620 @ 00905620 (1504 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00905620(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  DWORD DVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  DWORD DVar9;
  DWORD DVar10;
  uint uVar11;
  undefined4 uVar12;
  TypeDescriptor *pTVar13;
  TypeDescriptor *pTVar14;
  undefined4 uVar15;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c14dd6;
  local_10 = ExceptionList;
  if (*(short *)(*(int *)(param_1 + 0xc4) + 0x4a) < 4) {
    iVar4 = 0x470c2;
  }
  else {
    iVar4 = *(int *)(*(short *)(*(int *)(param_1 + 0xc4) + 0x48) * 0x34 + 0x28 +
                    *(int *)(*(int *)(param_1 + 0xc4) + 0x34));
  }
  if ((*(int *)(param_1 + 0xf0) == 0) ||
     (ExceptionList = &local_10, *(int *)(*(int *)(param_1 + 0xf0) + 0x114) != iVar4)) {
    ExceptionList = &local_10;
    FUN_009052d0();
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar15 = 0;
    pTVar14 = &CButton::RTTI_Type_Descriptor;
    pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar12 = 0;
    uVar5 = FUN_009c0700(31000);
    iVar4 = ___RTDynamicCast(uVar5,uVar12,pTVar13,pTVar14,uVar15);
    *(int *)(param_1 + 0xa4) = iVar4;
    if (iVar4 == 0) {
      FUN_009bfc70("..\\IsleCropWnd.cpp",31000);
    }
    if (*(int *)(param_1 + 0xa4) != 0) {
      if ((DAT_00d777a8 == 0) || (*(int *)(DAT_00d777a8 + 0xc0) == 0)) {
        uVar5 = 0;
      }
      else {
        uVar5 = 1;
      }
      (**(code **)(**(int **)(param_1 + 0xa4) + 0x38))(uVar5);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar15 = 0;
    pTVar14 = &CText::RTTI_Type_Descriptor;
    pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar12 = 0;
    uVar5 = FUN_009c0700(0x5dc1);
    iVar4 = ___RTDynamicCast(uVar5,uVar12,pTVar13,pTVar14,uVar15);
    *(int *)(param_1 + 0xa8) = iVar4;
    if (iVar4 == 0) {
      FUN_009bfc70("..\\IsleCropWnd.cpp",0x5dc1);
    }
    if (*(int *)(param_1 + 0xa8) != 0) {
      puVar6 = (undefined4 *)
               (**(code **)(*DAT_00d7c4e4 + 0x18))
                         (*(undefined4 *)
                           (*(short *)(*(int *)(param_1 + 0xc4) + 0x48) * 0x34 + 0x50 +
                           *(int *)(*(int *)(param_1 + 0xc4) + 0x34)));
      if (puVar6 == (undefined4 *)0x0) {
        *(undefined4 *)(*(int *)(param_1 + 0xa8) + 0x1c) = 0;
        FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x5dc1,0x2de8,"..\\IsleCropWnd.cpp");
      }
      else {
        *(undefined4 *)(*(int *)(param_1 + 0xa8) + 0x1c) = *puVar6;
        if ((uint)puVar6[0x28] < 0x10) {
          puVar6 = puVar6 + 0x23;
        }
        else {
          puVar6 = (undefined4 *)puVar6[0x23];
        }
        (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(puVar6,DAT_00d44290,1);
      }
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar15 = 0;
    pTVar14 = &CText::RTTI_Type_Descriptor;
    pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar12 = 0;
    uVar5 = FUN_009c0700(22000);
    iVar4 = ___RTDynamicCast(uVar5,uVar12,pTVar13,pTVar14,uVar15);
    *(int *)(param_1 + 0xa8) = iVar4;
    if (iVar4 == 0) {
      FUN_009bfc70("..\\IsleCropWnd.cpp",22000);
    }
    if (*(int *)(param_1 + 0xa8) != 0) {
      iVar4 = **(int **)(param_1 + 0xa8);
      uVar5 = FUN_004fea80("%ld/%ld",*(short *)(*(int *)(param_1 + 0xc4) + 0x48) + 1,
                           *(char *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x34) + 0x26) + 1,
                           DAT_00d44290,1);
      (**(code **)(iVar4 + 0x48))(uVar5);
    }
  }
  local_14 = 300;
  local_18 = 0;
  do {
    uVar11 = local_14;
    if (*(int *)(param_1 + 4) != 0) {
      uVar15 = 0;
      pTVar14 = &CPicture::RTTI_Type_Descriptor;
      pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar12 = 0;
      uVar5 = FUN_009c0700(local_14);
      iVar4 = ___RTDynamicCast(uVar5,uVar12,pTVar13,pTVar14,uVar15);
      *(int *)(param_1 + 0xac) = iVar4;
      if (iVar4 == 0) {
        FUN_009bfc70("..\\IsleCropWnd.cpp",uVar11);
      }
      piVar8 = DAT_00d7c4e4;
      if (*(int *)(param_1 + 0xac) != 0) {
        iVar4 = *(int *)(param_1 + 0xc4);
        iVar7 = *(int *)(iVar4 + 0x3c);
        if ((iVar7 == 0) || ((uint)(*(int *)(iVar4 + 0x40) - iVar7 >> 3) <= uVar11 - 300)) {
          FUN_009ecf20(0xd);
          local_1c = FUN_00455150("Slot32.dds");
          local_8 = 0;
          iVar7 = FUN_009bbd10(&local_1c,1);
          iVar4 = local_1c;
          local_8 = 0xffffffff;
          if (local_1c != 0) {
            uVar2 = *(undefined2 *)(local_1c + -2);
            piVar8 = (int *)(local_1c + -8);
            LOCK();
            iVar1 = *piVar8;
            *piVar8 = *piVar8 + -1;
            UNLOCK();
            if (iVar1 == 2) {
              DVar9 = GetCurrentThreadId();
              do {
                DVar10 = 0;
                LOCK();
                DVar3 = DVar9;
                if (DAT_00d5a270 != 0) {
                  DVar10 = DAT_00d5a270;
                  DVar3 = DAT_00d5a270;
                }
                DAT_00d5a270 = DVar3;
                UNLOCK();
              } while (DVar10 != 0);
              FUN_00455030(iVar4,uVar2);
              LOCK();
              DAT_00d5a270 = 0;
              UNLOCK();
            }
          }
          if (iVar7 != 0) {
            FUN_009c4920(iVar7);
            uVar5 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
            local_8 = 1;
            (**(code **)(**(int **)(param_1 + 0xac) + 0x34))(uVar5);
            goto LAB_00905bb4;
          }
        }
        else {
          if ((iVar7 == 0) || ((uint)(*(int *)(iVar4 + 0x40) - iVar7 >> 3) <= uVar11 - 300)) {
            FUN_004dd294();
          }
          iVar4 = (**(code **)(*piVar8 + 0x34))(*(undefined4 *)(*(int *)(iVar4 + 0x3c) + local_18));
          if (iVar4 == 0) {
            FUN_009ecf20(0xd);
            local_20 = FUN_00455150("Slot32.dds");
            local_8 = 2;
            iVar7 = FUN_009bbd10(&local_20,1);
            iVar4 = local_20;
            local_8 = 0xffffffff;
            if (local_20 != 0) {
              uVar2 = *(undefined2 *)(local_20 + -2);
              piVar8 = (int *)(local_20 + -8);
              LOCK();
              iVar1 = *piVar8;
              *piVar8 = *piVar8 + -1;
              UNLOCK();
              if (iVar1 == 2) {
                FUN_00401000();
                FUN_00455030(iVar4,uVar2);
                LOCK();
                DAT_00d5a270 = 0;
                UNLOCK();
              }
            }
            if (iVar7 != 0) {
              FUN_009c4920(iVar7);
              uVar5 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
              local_8 = 3;
              (**(code **)(**(int **)(param_1 + 0xac) + 0x34))(uVar5);
LAB_00905bb4:
              local_8 = 0xffffffff;
              FUN_009d79a0();
            }
          }
          else {
            FUN_009ecf20(0xf);
            if (*(uint *)(iVar4 + 0x1c) < 0x10) {
              iVar4 = iVar4 + 8;
            }
            else {
              iVar4 = *(int *)(iVar4 + 8);
            }
            uVar5 = FUN_004fea80("%s.dds",iVar4);
            local_24 = FUN_00455150(uVar5);
            local_8 = 4;
            iVar7 = FUN_009bbd10(&local_24,1);
            iVar4 = local_24;
            local_8 = 0xffffffff;
            if (local_24 != 0) {
              uVar2 = *(undefined2 *)(local_24 + -2);
              piVar8 = (int *)(local_24 + -8);
              LOCK();
              iVar1 = *piVar8;
              *piVar8 = *piVar8 + -1;
              UNLOCK();
              if (iVar1 == 2) {
                FUN_00401000();
                FUN_00455030(iVar4,uVar2);
                LOCK();
                DAT_00d5a270 = 0;
                UNLOCK();
              }
            }
            if (iVar7 != 0) {
              FUN_009c4920(iVar7);
              uVar5 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
              local_8 = 5;
              (**(code **)(**(int **)(param_1 + 0xac) + 0x34))(uVar5);
              goto LAB_00905bb4;
            }
          }
        }
        FUN_009ecf70(DAT_00d4499c);
        uVar11 = local_14;
      }
    }
    local_18 = local_18 + 8;
    local_14 = uVar11 + 1;
    if (0x134 < local_14) {
      FUN_008ffca0();
      ExceptionList = local_10;
      return;
    }
  } while( true );
}



// --- FUN_00905c00 @ 00905c00 (474 bytes) ---

undefined4 * __thiscall
FUN_00905c00(undefined4 *param_1,undefined4 param_2,undefined2 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char ****ppppcVar4;
  int iVar5;
  char *pcVar6;
  char ****ppppcVar7;
  undefined1 local_54 [4];
  uint local_50;
  undefined4 local_40;
  uint local_3c;
  undefined1 local_38 [4];
  char ***local_34 [4];
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c14df8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  FUN_009ce420();
  *param_1 = CIsleCattleWnd::CReapWnd::vftable;
  DAT_00d7778c = param_1;
  param_1[0x34] = param_2;
  *(undefined2 *)(param_1 + 0x35) = param_3;
  local_8 = 0;
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x30ba);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar6 = (char *)(iVar2 + 4);
  }
  else {
    pcVar6 = *(char **)(iVar2 + 4);
  }
  local_24 = 0;
  local_20 = 0xf;
  local_34[0] = (char ***)((uint)local_34[0] & 0xffffff00);
  pcVar3 = pcVar6;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar6,(int)pcVar3 - (int)(pcVar6 + 1));
  local_8._0_1_ = 1;
  if (param_4 != 0) {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x30bb);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      pcVar6 = (char *)(iVar2 + 4);
    }
    else {
      pcVar6 = *(char **)(iVar2 + 4);
    }
    pcVar3 = pcVar6;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar6,(int)pcVar3 - (int)(pcVar6 + 1));
    FUN_004ff500(local_38,&DAT_00c4f13c,param_4);
  }
  ppppcVar7 = (char ****)local_34[0];
  if (local_20 < 0x10) {
    ppppcVar7 = local_34;
  }
  local_3c = 0xf;
  local_40 = 0;
  local_50 = local_50 & 0xffffff00;
  ppppcVar4 = ppppcVar7;
  do {
    cVar1 = *(char *)ppppcVar4;
    ppppcVar4 = (char ****)((int)ppppcVar4 + 1);
  } while (cVar1 != '\0');
  FUN_004096a0(ppppcVar7,(int)ppppcVar4 - (int)((int)ppppcVar7 + 1));
  local_1c = 0;
  local_18 = 0;
  local_8._0_1_ = 2;
  FUN_009d02a0(local_54,&local_1c,3,0,1,0,0,0);
  local_8 = CONCAT31(local_8._1_3_,1);
  if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_50);
  }
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24f);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    iVar2 = iVar2 + 4;
  }
  else {
    iVar2 = *(int *)(iVar2 + 4);
  }
  iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
  if (*(uint *)(iVar5 + 0x18) < 0x10) {
    iVar5 = iVar5 + 4;
  }
  else {
    iVar5 = *(int *)(iVar5 + 4);
  }
  FUN_009ce5a0(iVar5,iVar2,0);
  FUN_009ce3e0(0xc);
  FUN_009ce170();
  if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_34[0]);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00905de0 @ 00905de0 (363 bytes) ---

undefined4 __thiscall FUN_00905de0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c14e0d;
  local_10 = ExceptionList;
  iVar2 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (iVar2 == 30000) {
    local_18 = 0x3ea;
    local_14 = 1;
    ExceptionList = &local_10;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xc3,&local_18);
    ExceptionList = local_10;
    return 1;
  }
  if (iVar2 == 0x7531) {
    local_24 = 0xd8;
    local_20 = 0xc3;
    local_1c = 0x30a3;
    ExceptionList = &local_10;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_24);
  }
  else if ((((iVar2 == 0x791a) && (DAT_00d777ac != 0)) && (DAT_00d7778c == 0)) &&
          (*(int *)(param_1 + 0xc4) != 0)) {
    iVar2 = 0;
    ExceptionList = &local_10;
    iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x18))
                      (*(undefined4 *)
                        (*(short *)(*(int *)(param_1 + 0xc4) + 0x48) * 0x34 + 0x50 +
                        *(int *)(*(int *)(param_1 + 0xc4) + 0x34)));
    if (iVar1 != 0) {
      if (*(uint *)(iVar1 + 0xa0) < 0x10) {
        iVar2 = iVar1 + 0x8c;
      }
      else {
        iVar2 = *(int *)(iVar1 + 0x8c);
      }
    }
    iVar1 = FUN_00401370(0xd8);
    local_8 = 0;
    if (iVar1 != 0) {
      FUN_00905c00(*(undefined4 *)(DAT_00d777ac + 0xbc),*(undefined2 *)(param_1 + 0xc0),iVar2);
    }
    ExceptionList = local_10;
    return 1;
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00905f50 @ 00905f50 (362 bytes) ---

uint __fastcall FUN_00905f50(int param_1)

{
  undefined2 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c14e1f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00d76c00 == 0) {
    ExceptionList = &local_10;
    FUN_006cf9f0();
  }
  uVar2 = *(uint *)(DAT_00d76c00 + 8);
  if ((((uVar2 != 0) && (*(ushort *)(param_1 + 0xc0) < 0x10)) && (DAT_00d777ac != 0)) &&
     (*(int *)(DAT_00d777ac + 0xc0) != 0)) {
    uVar3 = *(undefined4 *)(*(int *)(uVar2 + 8) + 4);
    uVar2 = FUN_00604210();
    if ((*(int *)(uVar2 + 0x208) != 0) &&
       (uVar2 = ___RTDynamicCast(*(undefined4 *)(*(int *)(param_1 + 4) + 0x28),0,
                                 &CWnd::RTTI_Type_Descriptor,&CSlot::RTTI_Type_Descriptor,0),
       *(int *)(*(int *)(uVar2 + 8) + 4) == 41000)) {
      uVar1 = FUN_006d7760(uVar3);
      local_18 = 0xffffffff;
      local_14 = 0xffffffff;
      uVar2 = FUN_00692230(0,uVar1,&local_18,&local_14);
      if ((((char)uVar2 != '\0') &&
          ((uVar2 = FUN_00694510(local_18,local_14), uVar2 != 0 &&
           (uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(uVar2 + 0x5c)), uVar2 != 0))
          )) && (*(int *)(uVar2 + 0xb4) == 0x11)) {
        uVar3 = FUN_004fea80(&DAT_00c89c54,*(undefined4 *)(DAT_00d777ac + 0xbc));
        uVar3 = FUN_00409840(uVar3);
        local_8 = 0;
        FUN_00699100(local_18,local_14,*(undefined2 *)(param_1 + 0xc0),uVar3,0);
        uVar2 = FUN_006703d0();
      }
    }
  }
  ExceptionList = local_10;
  return uVar2 & 0xffffff00;
}



// --- FUN_009060c0 @ 009060c0 (419 bytes) ---

undefined4 __thiscall
FUN_009060c0(int param_1,undefined1 *param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined1 local_2c [28];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c14e31;
  local_10 = ExceptionList;
  if (param_3 - 300U < 10) {
    if ((param_4 == 4) && (*(int *)(param_5 + 4) == 4)) {
      iVar4 = *(int *)(*(int *)(param_1 + 0xc4) + 0x3c);
      uVar7 = param_3 - 300;
      if ((iVar4 != 0) && (uVar7 < (uint)(*(int *)(*(int *)(param_1 + 0xc4) + 0x40) - iVar4 >> 3)))
      {
        ExceptionList = &local_10;
        *param_2 = 1;
        puVar3 = (undefined4 *)FUN_008c2050(uVar7);
        *(undefined4 *)(param_5 + 0x40) = *puVar3;
        puVar3 = (undefined4 *)FUN_008c2050(uVar7);
        FUN_00605bf0();
        iVar4 = FUN_00621aa0();
        iVar5 = FUN_008c2050(uVar7);
        uVar6 = FUN_006d3880(local_2c,*puVar3,*(int *)(iVar5 + 4) - iVar4);
        local_8 = 0;
        FUN_00500040(uVar6);
        FUN_006703d0();
        ExceptionList = local_10;
        return 1;
      }
    }
  }
  else if (param_3 == 0x5dc1) {
    ExceptionList = &local_10;
    iVar4 = ___RTDynamicCast(param_5,0,&SDETAIL_TIPS::RTTI_Type_Descriptor,
                             &SDETAIL_TIPS_ITEM::RTTI_Type_Descriptor,0);
    piVar1 = (int *)(param_1 + 0xa8);
    cVar2 = FUN_006d6e20(piVar1,0x5dc1,"..\\IsleCropWnd.cpp");
    if ((cVar2 != '\0') && (*(int *)(*piVar1 + 0x1c) != 0)) {
      *(undefined4 *)(iVar4 + 0x48) = 0;
      *(undefined1 *)(iVar4 + 0x4c) = 0;
      *(undefined1 *)(iVar4 + 0x4d) = 0;
      *(undefined1 *)(iVar4 + 0x4e) = 0;
      *(undefined1 *)(iVar4 + 0x4f) = 0;
      *(undefined1 *)(iVar4 + 0x50) = 0;
      *(undefined1 *)(iVar4 + 0x51) = 0;
      *(undefined1 *)(iVar4 + 0x52) = 1;
      *(undefined4 *)(iVar4 + 0x40) = *(undefined4 *)(*piVar1 + 0x1c);
      ExceptionList = local_10;
      return 1;
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00906270 @ 00906270 (834 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00906270(int param_1)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined **local_b0;
  undefined4 local_ac;
  undefined1 local_a8;
  undefined2 local_9c;
  int local_78;
  undefined4 local_54;
  uint local_48;
  undefined4 local_38;
  uint local_34;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c14e61;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = param_1;
  if (*(int *)(param_1 + 0xf4) != 0) {
    ExceptionList = &local_10;
    (**(code **)(**(int **)(param_1 + 0xd4) + 0x8c))
              (&local_14,*(undefined4 *)(*(int *)(*(int *)(param_1 + 0xf4) + 0xc) + 8));
    if (local_14 != (int *)0x0) {
      LOCK();
      iVar6 = local_14[1] + -1;
      local_14[1] = iVar6;
      UNLOCK();
      if (iVar6 == 0) {
        (**(code **)(*local_14 + 4))();
      }
    }
    if (*(undefined4 **)(param_1 + 0xf4) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0xf4))(1);
      *(undefined4 *)(param_1 + 0xf4) = 0;
    }
  }
  piVar4 = (int *)FUN_00401370(0x118);
  local_8 = 0;
  local_14 = piVar4;
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    FUN_00683780(1);
    *piVar4 = (int)CIsleCattle::vftable;
    *(undefined1 *)(piVar4 + 0x43) = 0;
    piVar4[0x45] = 0;
  }
  *(int **)(param_1 + 0xf4) = piVar4;
  if (piVar4 != (int *)0x0) {
    local_ac = 0;
    local_a8 = 0;
    local_b0 = lapis::CNE_CZ_ClientSeeMob::vftable;
    local_54 = 0;
    local_34 = 0xf;
    local_38 = 0;
    local_48 = local_48 & 0xffffff00;
    local_8 = 1;
    FUN_00791c60();
    local_9c = *(undefined2 *)(*(int *)(param_1 + 0xc4) + 8);
    local_78 = (int)*(short *)(*(int *)(param_1 + 0xc4) + 0x48);
    cVar3 = (**(code **)(**(int **)(param_1 + 0xf4) + 0xc))(&local_b0);
    if (cVar3 == '\0') {
      if (*(undefined4 **)(param_1 + 0xf4) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(param_1 + 0xf4))(1);
        *(undefined4 *)(param_1 + 0xf4) = 0;
      }
      local_b0 = lapis::CNE_CZ_ClientSeeMob::vftable;
      if (local_34 < 0x10) {
        ExceptionList = local_10;
        return;
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_48);
    }
    piVar4 = (int *)FUN_0062ec60();
    (**(code **)(*piVar4 + 0x1c))(0);
    piVar4 = *(int **)(*(int *)(param_1 + 0xf4) + 0xc);
    if (piVar4 != (int *)0x0) {
      local_2c = 0;
      local_28 = 0;
      local_24 = 0;
      puVar7 = (undefined4 *)(*(int *)(param_1 + 0xd4) + 0x30);
      puVar8 = (undefined4 *)(piVar4[2] + 0x30);
      for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar8 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      }
      iVar6 = piVar4[2];
      *(undefined4 *)(iVar6 + 0x54) = 0;
      *(undefined4 *)(iVar6 + 0x58) = 0;
      *(undefined4 *)(iVar6 + 0x5c) = 0;
      FUN_00633a70(0);
      FUN_005f91e0(0x3f800000);
      (**(code **)(*piVar4 + 8))(0);
      local_14 = (int *)(_DAT_00c9c690 / (float)piVar4[6]);
      local_20 = FUN_00455150(&DAT_00c8e4c4);
      local_8._0_1_ = 2;
      iVar6 = (**(code **)(*(int *)piVar4[2] + 0x5c))(&local_20);
      local_8._0_1_ = 1;
      FUN_00401710();
      local_1c = FUN_00455150(&DAT_00c8e3f4);
      local_8._0_1_ = 3;
      iVar5 = (**(code **)(*(int *)piVar4[2] + 0x5c))(&local_1c);
      local_8 = CONCAT31(local_8._1_3_,1);
      FUN_00401710();
      piVar2 = local_14;
      if (((iVar6 != 0) && (iVar5 != 0)) &&
         (piVar1 = (int *)(_DAT_00c46894 / (*(float *)(iVar6 + 0x90) - *(float *)(iVar5 + 0x90))),
         (float)local_14 < (float)piVar1 == (NAN((float)local_14) || NAN((float)piVar1)))) {
        piVar2 = piVar1;
      }
      FUN_005f91e0(piVar2);
      (**(code **)(*piVar4 + 8))(0);
      (**(code **)(**(int **)(local_18 + 0xd4) + 0x88))(piVar4[2],0);
      param_1 = local_18;
    }
    local_8 = 0xffffffff;
    local_b0 = lapis::CNE_CZ_ClientSeeMob::vftable;
    if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_48);
    }
    local_34 = 0xf;
    local_38 = 0;
    local_48 = local_48 & 0xffffff00;
    local_b0 = lapis::CEvent::vftable;
  }
  local_8 = 0xffffffff;
  FUN_0045b550(0,1);
  (**(code **)(**(int **)(param_1 + 0xd4) + 0x4c))();
  FUN_0045b9f0();
  FUN_0045bbf0();
  ExceptionList = local_10;
  return;
}



// --- FUN_009065d0 @ 009065d0 (1485 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_009065d0(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  DWORD DVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  DWORD DVar9;
  DWORD DVar10;
  uint uVar11;
  undefined4 uVar12;
  TypeDescriptor *pTVar13;
  TypeDescriptor *pTVar14;
  undefined4 uVar15;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c14e9b;
  local_10 = ExceptionList;
  if ((*(int *)(param_1 + 0xf4) == 0) ||
     (ExceptionList = &local_10,
     *(int *)(*(int *)(param_1 + 0xf4) + 0x114) !=
     *(int *)(*(short *)(*(int *)(param_1 + 0xc4) + 0x48) * 0x34 + 0x28 +
             *(int *)(*(int *)(param_1 + 0xc4) + 0x34)))) {
    ExceptionList = &local_10;
    FUN_00906270();
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar15 = 0;
    pTVar14 = &CButton::RTTI_Type_Descriptor;
    pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar12 = 0;
    uVar4 = FUN_009c0700(0x791a);
    iVar5 = ___RTDynamicCast(uVar4,uVar12,pTVar13,pTVar14,uVar15);
    *(int *)(param_1 + 0xa4) = iVar5;
    if (iVar5 == 0) {
      FUN_009bfc70("..\\IsleCropWnd.cpp",0x791a);
    }
    if (*(int *)(param_1 + 0xa4) != 0) {
      if ((DAT_00d777ac == 0) || (*(int *)(DAT_00d777ac + 0xc0) == 0)) {
        uVar4 = 0;
      }
      else {
        uVar4 = 1;
      }
      (**(code **)(**(int **)(param_1 + 0xa4) + 0x38))(uVar4);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar15 = 0;
    pTVar14 = &CText::RTTI_Type_Descriptor;
    pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar12 = 0;
    uVar4 = FUN_009c0700(0x5dc1);
    iVar5 = ___RTDynamicCast(uVar4,uVar12,pTVar13,pTVar14,uVar15);
    *(int *)(param_1 + 0xa8) = iVar5;
    if (iVar5 == 0) {
      FUN_009bfc70("..\\IsleCropWnd.cpp",0x5dc1);
    }
    if (*(int *)(param_1 + 0xa8) != 0) {
      puVar6 = (undefined4 *)
               (**(code **)(*DAT_00d7c4e4 + 0x18))
                         (*(undefined4 *)
                           (*(short *)(*(int *)(param_1 + 0xc4) + 0x48) * 0x34 + 0x50 +
                           *(int *)(*(int *)(param_1 + 0xc4) + 0x34)));
      if (puVar6 == (undefined4 *)0x0) {
        *(undefined4 *)(*(int *)(param_1 + 0xa8) + 0x1c) = 0;
        FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x5dc1,0x2de8,"..\\IsleCropWnd.cpp");
      }
      else {
        *(undefined4 *)(*(int *)(param_1 + 0xa8) + 0x1c) = *puVar6;
        if ((uint)puVar6[0x28] < 0x10) {
          puVar6 = puVar6 + 0x23;
        }
        else {
          puVar6 = (undefined4 *)puVar6[0x23];
        }
        (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(puVar6,DAT_00d44290,1);
      }
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar15 = 0;
    pTVar14 = &CText::RTTI_Type_Descriptor;
    pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar12 = 0;
    uVar4 = FUN_009c0700(22000);
    iVar5 = ___RTDynamicCast(uVar4,uVar12,pTVar13,pTVar14,uVar15);
    *(int *)(param_1 + 0xa8) = iVar5;
    if (iVar5 == 0) {
      FUN_009bfc70("..\\IsleCropWnd.cpp",22000);
    }
    if (*(int *)(param_1 + 0xa8) != 0) {
      iVar5 = **(int **)(param_1 + 0xa8);
      uVar4 = FUN_004fea80("%ld/%ld",*(short *)(*(int *)(param_1 + 0xc4) + 0x48) + 1,
                           *(char *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x34) + 0x26) + 1,
                           DAT_00d44290,1);
      (**(code **)(iVar5 + 0x48))(uVar4);
    }
  }
  local_14 = 300;
  local_18 = 0;
  do {
    uVar11 = local_14;
    if (*(int *)(param_1 + 4) != 0) {
      uVar15 = 0;
      pTVar14 = &CPicture::RTTI_Type_Descriptor;
      pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar12 = 0;
      uVar4 = FUN_009c0700(local_14);
      iVar5 = ___RTDynamicCast(uVar4,uVar12,pTVar13,pTVar14,uVar15);
      *(int *)(param_1 + 0xac) = iVar5;
      if (iVar5 == 0) {
        FUN_009bfc70("..\\IsleCropWnd.cpp",uVar11);
      }
      piVar8 = DAT_00d7c4e4;
      if (*(int *)(param_1 + 0xac) != 0) {
        iVar5 = *(int *)(param_1 + 0xc4);
        iVar7 = *(int *)(iVar5 + 0x3c);
        if ((iVar7 == 0) || ((uint)(*(int *)(iVar5 + 0x40) - iVar7 >> 3) <= uVar11 - 300)) {
          FUN_009ecf20(0xd);
          local_1c = FUN_00455150("Slot32.dds");
          local_8 = 0;
          iVar7 = FUN_009bbd10(&local_1c,1);
          iVar5 = local_1c;
          local_8 = 0xffffffff;
          if (local_1c != 0) {
            uVar2 = *(undefined2 *)(local_1c + -2);
            piVar8 = (int *)(local_1c + -8);
            LOCK();
            iVar1 = *piVar8;
            *piVar8 = *piVar8 + -1;
            UNLOCK();
            if (iVar1 == 2) {
              DVar9 = GetCurrentThreadId();
              do {
                DVar10 = 0;
                LOCK();
                DVar3 = DVar9;
                if (DAT_00d5a270 != 0) {
                  DVar10 = DAT_00d5a270;
                  DVar3 = DAT_00d5a270;
                }
                DAT_00d5a270 = DVar3;
                UNLOCK();
              } while (DVar10 != 0);
              FUN_00455030(iVar5,uVar2);
              LOCK();
              DAT_00d5a270 = 0;
              UNLOCK();
            }
          }
          if (iVar7 != 0) {
            FUN_009c4920(iVar7);
            uVar4 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
            local_8 = 1;
            (**(code **)(**(int **)(param_1 + 0xac) + 0x34))(uVar4);
            goto LAB_00906b51;
          }
        }
        else {
          if ((iVar7 == 0) || ((uint)(*(int *)(iVar5 + 0x40) - iVar7 >> 3) <= uVar11 - 300)) {
            FUN_004dd294();
          }
          iVar5 = (**(code **)(*piVar8 + 0x34))(*(undefined4 *)(*(int *)(iVar5 + 0x3c) + local_18));
          if (iVar5 == 0) {
            FUN_009ecf20(0xd);
            local_20 = FUN_00455150("Slot32.dds");
            local_8 = 2;
            iVar7 = FUN_009bbd10(&local_20,1);
            iVar5 = local_20;
            local_8 = 0xffffffff;
            if (local_20 != 0) {
              uVar2 = *(undefined2 *)(local_20 + -2);
              piVar8 = (int *)(local_20 + -8);
              LOCK();
              iVar1 = *piVar8;
              *piVar8 = *piVar8 + -1;
              UNLOCK();
              if (iVar1 == 2) {
                FUN_00401000();
                FUN_00455030(iVar5,uVar2);
                LOCK();
                DAT_00d5a270 = 0;
                UNLOCK();
              }
            }
            if (iVar7 != 0) {
              FUN_009c4920(iVar7);
              uVar4 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
              local_8 = 3;
              (**(code **)(**(int **)(param_1 + 0xac) + 0x34))(uVar4);
LAB_00906b51:
              local_8 = 0xffffffff;
              FUN_009d79a0();
            }
          }
          else {
            FUN_009ecf20(0xf);
            if (*(uint *)(iVar5 + 0x1c) < 0x10) {
              iVar5 = iVar5 + 8;
            }
            else {
              iVar5 = *(int *)(iVar5 + 8);
            }
            uVar4 = FUN_004fea80("%s.dds",iVar5);
            local_24 = FUN_00455150(uVar4);
            local_8 = 4;
            iVar7 = FUN_009bbd10(&local_24,1);
            iVar5 = local_24;
            local_8 = 0xffffffff;
            if (local_24 != 0) {
              uVar2 = *(undefined2 *)(local_24 + -2);
              piVar8 = (int *)(local_24 + -8);
              LOCK();
              iVar1 = *piVar8;
              *piVar8 = *piVar8 + -1;
              UNLOCK();
              if (iVar1 == 2) {
                FUN_00401000();
                FUN_00455030(iVar5,uVar2);
                LOCK();
                DAT_00d5a270 = 0;
                UNLOCK();
              }
            }
            if (iVar7 != 0) {
              FUN_009c4920(iVar7);
              uVar4 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
              local_8 = 5;
              (**(code **)(**(int **)(param_1 + 0xac) + 0x34))(uVar4);
              goto LAB_00906b51;
            }
          }
        }
        FUN_009ecf70(DAT_00d4499c);
        uVar11 = local_14;
      }
    }
    local_18 = local_18 + 8;
    local_14 = uVar11 + 1;
    if (0x134 < local_14) {
      FUN_009003f0();
      ExceptionList = local_10;
      return;
    }
  } while( true );
}



// --- FUN_00906ba0 @ 00906ba0 (265 bytes) ---

undefined4 __thiscall FUN_00906ba0(int param_1,int *param_2)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  
  iVar3 = *param_2;
  if (iVar3 == 0x15c) {
    uVar1 = *(ushort *)(param_2 + 1);
    *(ushort *)(param_1 + 0xc0) = uVar1;
    if (((DAT_00d777a0 == 0) || (0xf < uVar1)) ||
       (iVar3 = FUN_00907040(uVar1), *(int *)(iVar3 + 8) == 0)) goto LAB_00906bbe;
    if (*(int **)(param_1 + 0xc4) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xc4) + 0x18))(1);
      *(undefined4 *)(param_1 + 0xc4) = 0;
    }
    uVar2 = *(undefined2 *)(param_1 + 0xc0);
  }
  else {
    if (iVar3 != 0x15d) {
      if (iVar3 != 0x3ea) {
        return 1;
      }
      goto LAB_00906bbe;
    }
    uVar1 = *(ushort *)(param_1 + 0xc0);
    if (uVar1 != *(ushort *)(param_2 + 1)) {
      return 1;
    }
    if (((DAT_00d777a0 == 0) || (0xf < uVar1)) ||
       (iVar3 = FUN_00907040(uVar1), *(int *)(iVar3 + 8) == 0)) goto LAB_00906bbe;
    if (*(int **)(param_1 + 0xc4) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xc4) + 0x18))(1);
      *(undefined4 *)(param_1 + 0xc4) = 0;
    }
    uVar2 = *(undefined2 *)(param_1 + 0xc0);
  }
  iVar3 = FUN_00907040(uVar2);
  iVar3 = (**(code **)(**(int **)(iVar3 + 8) + 0x14))();
  *(int *)(param_1 + 0xc4) = iVar3;
  if (iVar3 != 0) {
    FUN_009034e0();
    return 1;
  }
LAB_00906bbe:
  FUN_009bca80(param_1,0);
  return 1;
}



// --- FUN_00906cb0 @ 00906cb0 (115 bytes) ---

undefined4 __thiscall FUN_00906cb0(undefined4 param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  
  iVar1 = *param_2;
  if (iVar1 == 0x15c) {
    cVar2 = FUN_00901680((short)param_2[1],0);
  }
  else {
    if (iVar1 != 0x15d) {
      if (iVar1 != 0x3ea) {
        return 1;
      }
      FUN_009bca80(param_1,0);
      return 1;
    }
    cVar2 = FUN_00901680((short)param_2[1],1);
  }
  if (cVar2 == '\0') {
    FUN_009bca80(param_1,0);
    return 1;
  }
  FUN_00904250();
  return 1;
}



// --- FUN_00906d30 @ 00906d30 (265 bytes) ---

undefined4 __thiscall FUN_00906d30(int param_1,int *param_2)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  
  iVar3 = *param_2;
  if (iVar3 == 0x15c) {
    uVar1 = *(ushort *)(param_2 + 1);
    *(ushort *)(param_1 + 0xc0) = uVar1;
    if (((DAT_00d777a8 == 0) || (0xf < uVar1)) ||
       (iVar3 = FUN_00907040(uVar1), *(int *)(iVar3 + 8) == 0)) goto LAB_00906d4e;
    if (*(int **)(param_1 + 0xc4) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xc4) + 0x18))(1);
      *(undefined4 *)(param_1 + 0xc4) = 0;
    }
    uVar2 = *(undefined2 *)(param_1 + 0xc0);
  }
  else {
    if (iVar3 != 0x15d) {
      if (iVar3 != 0x3ea) {
        return 1;
      }
      goto LAB_00906d4e;
    }
    uVar1 = *(ushort *)(param_1 + 0xc0);
    if (uVar1 != *(ushort *)(param_2 + 1)) {
      return 1;
    }
    if (((DAT_00d777a8 == 0) || (0xf < uVar1)) ||
       (iVar3 = FUN_00907040(uVar1), *(int *)(iVar3 + 8) == 0)) goto LAB_00906d4e;
    if (*(int **)(param_1 + 0xc4) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xc4) + 0x18))(1);
      *(undefined4 *)(param_1 + 0xc4) = 0;
    }
    uVar2 = *(undefined2 *)(param_1 + 0xc0);
  }
  iVar3 = FUN_00907040(uVar2);
  iVar3 = (**(code **)(**(int **)(iVar3 + 8) + 0x14))();
  *(int *)(param_1 + 0xc4) = iVar3;
  if (iVar3 != 0) {
    FUN_00905620();
    return 1;
  }
LAB_00906d4e:
  FUN_009bca80(param_1,0);
  return 1;
}



// --- FUN_00906e40 @ 00906e40 (265 bytes) ---

undefined4 __thiscall FUN_00906e40(int param_1,int *param_2)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  
  iVar3 = *param_2;
  if (iVar3 == 0x15c) {
    uVar1 = *(ushort *)(param_2 + 1);
    *(ushort *)(param_1 + 0xc0) = uVar1;
    if (((DAT_00d777ac == 0) || (0xf < uVar1)) ||
       (iVar3 = FUN_00907040(uVar1), *(int *)(iVar3 + 8) == 0)) goto LAB_00906e5e;
    if (*(int **)(param_1 + 0xc4) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xc4) + 0x18))(1);
      *(undefined4 *)(param_1 + 0xc4) = 0;
    }
    uVar2 = *(undefined2 *)(param_1 + 0xc0);
  }
  else {
    if (iVar3 != 0x15d) {
      if (iVar3 != 0x3ea) {
        return 1;
      }
      goto LAB_00906e5e;
    }
    uVar1 = *(ushort *)(param_1 + 0xc0);
    if (uVar1 != *(ushort *)(param_2 + 1)) {
      return 1;
    }
    if (((DAT_00d777ac == 0) || (0xf < uVar1)) ||
       (iVar3 = FUN_00907040(uVar1), *(int *)(iVar3 + 8) == 0)) goto LAB_00906e5e;
    if (*(int **)(param_1 + 0xc4) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xc4) + 0x18))(1);
      *(undefined4 *)(param_1 + 0xc4) = 0;
    }
    uVar2 = *(undefined2 *)(param_1 + 0xc0);
  }
  iVar3 = FUN_00907040(uVar2);
  iVar3 = (**(code **)(**(int **)(iVar3 + 8) + 0x14))();
  *(int *)(param_1 + 0xc4) = iVar3;
  if (iVar3 != 0) {
    FUN_009065d0();
    return 1;
  }
LAB_00906e5e:
  FUN_009bca80(param_1,0);
  return 1;
}



