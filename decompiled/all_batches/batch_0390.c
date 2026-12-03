// === GrandFantasia.exe FULL DECOMPILE batch_0390.c (funcs 15561..15600 / 52225) ===

// --- FUN_007dd220 @ 007dd220 (93 bytes) ---

void __thiscall FUN_007dd220(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (param_2 <= param_3) {
    do {
      piVar2 = (int *)FUN_009c0700(param_2);
      if (piVar2 == (int *)0x0) {
        return;
      }
      iVar1 = *(int *)(*(int *)(param_1 + 4) + 8);
      if ((*(int *)(piVar2[2] + 0x10) < *(int *)(iVar1 + 0x10)) ||
         (*(int *)(iVar1 + 0x18) < *(int *)(piVar2[2] + 0x18))) {
        uVar3 = 0;
      }
      else {
        uVar3 = 1;
      }
      (**(code **)(*piVar2 + 0x38))(uVar3);
      param_2 = param_2 + 1;
    } while (param_2 <= param_3);
  }
  return;
}



// --- FUN_007dd280 @ 007dd280 (68 bytes) ---

void __thiscall FUN_007dd280(int param_1,int *param_2)

{
  int iVar1;
  
  if (param_2 != (int *)0x0) {
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 8);
    if ((*(int *)(iVar1 + 0x10) <= *(int *)(param_2[2] + 0x10)) &&
       (*(int *)(param_2[2] + 0x18) <= *(int *)(iVar1 + 0x18))) {
      (**(code **)(*param_2 + 0x38))(1);
      return;
    }
    (**(code **)(*param_2 + 0x38))(0);
  }
  return;
}



// --- FUN_007dd2d0 @ 007dd2d0 (278 bytes) ---

void __fastcall FUN_007dd2d0(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  local_8 = 0;
  local_c = param_1;
  while( true ) {
    uVar3 = local_8;
    iVar1 = *(int *)(param_1 + 0xd0);
    uVar4 = 0;
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xd4) - iVar1 >> 2) <= local_8)) break;
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xd4) - iVar1 >> 2) <= local_8)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0xd0) + uVar3 * 4);
    local_10 = *(int *)(*(int *)(*(int *)(param_1 + 0xa4) + 8) + 0x10) -
               *(int *)(*(int *)(*(int *)(iVar1 + 0x28) + 8) + 0x10);
    local_14 = 0;
    (**(code **)(**(int **)(iVar1 + 0x24) + 0xc))(&local_14);
    (**(code **)(**(int **)(iVar1 + 0x28) + 0xc))(&local_14);
    for (; (iVar2 = *(int *)(iVar1 + 0x30), iVar2 != 0 &&
           (uVar4 < (uint)(*(int *)(iVar1 + 0x34) - iVar2 >> 2))); uVar4 = uVar4 + 1) {
      if ((iVar2 == 0) || ((uint)(*(int *)(iVar1 + 0x34) - iVar2 >> 2) <= uVar4)) {
        FUN_004dd294();
      }
      iVar2 = *(int *)(*(int *)(iVar1 + 0x30) + uVar4 * 4);
      if (iVar2 != 0) {
        local_18 = *(int *)(*(int *)(*(int *)(local_c + 0xa4) + 8) + 0x10) -
                   *(int *)((*(int **)(iVar2 + 4))[2] + 0x10);
        local_1c = 0;
        (**(code **)(**(int **)(iVar2 + 4) + 0xc))(&local_1c);
        (**(code **)(**(int **)(iVar2 + 4) + 0x38))(0);
      }
      param_1 = local_c;
    }
    local_8 = local_8 + 1;
  }
  return;
}



// --- FUN_007dd3f0 @ 007dd3f0 (171 bytes) ---

void __fastcall FUN_007dd3f0(int param_1)

{
  int iVar1;
  short sVar2;
  short sVar3;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0xa8) + 8);
  sVar2 = (short)(*(short *)(iVar1 + 0x18) - *(short *)(iVar1 + 0x10)) / 0x1e;
  sVar3 = *(short *)(param_1 + 0xbc) / 0x1e;
  if ((int)*(short *)(param_1 + 0xbc) % 0x1e != 0) {
    sVar3 = sVar3 + 1;
  }
  if (sVar3 <= sVar2) {
    sVar3 = sVar2;
  }
  *(short *)(param_1 + 0xbe) = sVar3;
  FUN_009d3f70(0);
  FUN_009d3f30((int)*(short *)(param_1 + 0xbe));
  FUN_009d4070((int)sVar2);
  FUN_009d3fb0((int)*(short *)(param_1 + 0xc0));
  FUN_009d42e0();
  return;
}



// --- FUN_007dd4a0 @ 007dd4a0 (73 bytes) ---

undefined4 FUN_007dd4a0(int param_1,undefined4 *param_2)

{
  int iVar1;
  char cVar2;
  
  iVar1 = param_1;
  if (param_1 - 0x2009U < 10) {
    param_1 = 0;
    cVar2 = FUN_006e3e40(&param_1,iVar1,"..\\RankInfoWnd.cpp");
    if ((cVar2 != '\0') && (*(int *)(param_1 + 0x1c) != 0)) {
      *param_2 = 2;
      return 1;
    }
  }
  return 0;
}



// --- FUN_007dd4f0 @ 007dd4f0 (74 bytes) ---

undefined4 FUN_007dd4f0(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  char cVar3;
  
  iVar2 = param_4;
  iVar1 = param_2;
  if ((param_2 - 0x2009U < 10) && (param_4 != 0)) {
    param_2 = 0;
    cVar3 = FUN_006e3e40(&param_2,iVar1,"..\\RankInfoWnd.cpp");
    if (cVar3 != '\0') {
      *(undefined4 *)(iVar2 + 0x40) = *(undefined4 *)(param_2 + 0x1c);
      return 1;
    }
  }
  return 0;
}



// --- FUN_007dd540 @ 007dd540 (378 bytes) ---

void __fastcall FUN_007dd540(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 local_1c;
  int local_18;
  int local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  local_14 = param_1;
  FUN_007dd2d0();
  iVar5 = 0;
  for (local_10 = 0;
      (uVar4 = local_10, iVar1 = *(int *)(param_1 + 0xd0), iVar1 != 0 &&
      (local_10 < (uint)(*(int *)(param_1 + 0xd4) - iVar1 >> 2))); local_10 = local_10 + 1) {
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xd4) - iVar1 >> 2) <= local_10)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0xd0) + uVar4 * 4);
    local_1c = 0;
    local_18 = iVar5;
    (**(code **)(**(int **)(iVar1 + 0x24) + 0xc))(&local_1c);
    (**(code **)(**(int **)(iVar1 + 0x28) + 0xc))(&local_1c);
    iVar2 = *(int *)(*(int *)(iVar1 + 0x28) + 8);
    iVar5 = iVar5 + 2 + (int)(short)(*(short *)(iVar2 + 0x18) - *(short *)(iVar2 + 0x10));
    local_8 = iVar5;
    for (local_c = 0;
        (uVar4 = local_c, iVar2 = *(int *)(iVar1 + 0x30), iVar2 != 0 &&
        (local_c < (uint)(*(int *)(iVar1 + 0x34) - iVar2 >> 2))); local_c = local_c + 1) {
      if ((iVar2 == 0) || ((uint)(*(int *)(iVar1 + 0x34) - iVar2 >> 2) <= local_c)) {
        FUN_004dd294();
      }
      iVar2 = *(int *)(*(int *)(iVar1 + 0x30) + uVar4 * 4);
      if (*(char *)(iVar1 + 0x20) != '\0') {
        local_1c = 0;
        local_18 = iVar5;
        (**(code **)(**(int **)(iVar2 + 4) + 0xc))(&local_1c);
        piVar3 = *(int **)(iVar2 + 4);
        if (piVar3 != (int *)0x0) {
          iVar5 = *(int *)(*(int *)(local_14 + 4) + 8);
          if ((*(int *)(piVar3[2] + 0x10) < *(int *)(iVar5 + 0x10)) ||
             (*(int *)(iVar5 + 0x18) < *(int *)(piVar3[2] + 0x18))) {
            uVar6 = 0;
          }
          else {
            uVar6 = 1;
          }
          (**(code **)(*piVar3 + 0x38))(uVar6);
          iVar5 = local_8;
        }
        iVar2 = *(int *)(*(int *)(iVar2 + 4) + 8);
        iVar5 = iVar5 + 2 + (*(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10));
        local_8 = iVar5;
      }
    }
    param_1 = local_14;
  }
  *(short *)(param_1 + 0xbc) = (short)iVar5;
  FUN_007dd3f0();
  return;
}



// --- FUN_007dd6c0 @ 007dd6c0 (193 bytes) ---

void __fastcall FUN_007dd6c0(int param_1)

{
  int iVar1;
  char cVar2;
  undefined4 local_c;
  int local_8;
  
  FUN_007dd220(5000,*(short *)(param_1 + 0xc2) + 5000);
  FUN_007dd220(6000,*(short *)(param_1 + 0xc4) + 6000);
  if (*(int *)(param_1 + 0xac) != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0xac) + 0x1c);
    local_8 = 0;
    if (iVar1 != 0) {
      cVar2 = FUN_006d6e20(&local_8,iVar1,"..\\RankInfoWnd.cpp");
      if (cVar2 != '\0') {
        if (*(char *)(local_8 + 0x20) != '\0') {
          local_c = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xa4) + 8) + 0xc);
          local_8 = *(int *)(*(int *)(local_8 + 8) + 0x10);
          (**(code **)(**(int **)(param_1 + 0xac) + 0x10))(&local_c);
          (**(code **)(**(int **)(param_1 + 0xac) + 0x38))(1);
          return;
        }
        (**(code **)(**(int **)(param_1 + 0xac) + 0x38))(0);
      }
    }
  }
  return;
}



// --- FUN_007dd790 @ 007dd790 (320 bytes) ---

void __thiscall FUN_007dd790(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined4 local_c;
  int local_8;
  
  if ((5999 < param_2) && (param_2 <= *(short *)(param_1 + 0xc4) + 6000)) {
    param_2 = param_2 + -1000;
  }
  if ((4999 < param_2) && (param_2 <= *(short *)(param_1 + 0xc2) + 5000)) {
    for (uVar2 = 0;
        (iVar1 = *(int *)(param_1 + 0xd0), iVar1 != 0 &&
        (uVar2 < (uint)(*(int *)(param_1 + 0xd4) - iVar1 >> 2))); uVar2 = uVar2 + 1) {
      if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xd4) - iVar1 >> 2) <= uVar2)) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(*(int *)(param_1 + 0xd0) + uVar2 * 4);
      if (param_2 == *(int *)(iVar1 + 0x1c)) {
        bVar3 = *(char *)(iVar1 + 0x20) != '\x01';
        *(bool *)(iVar1 + 0x20) = bVar3;
        if (bVar3) {
          uVar4 = 3;
        }
        else {
          uVar4 = 0;
        }
        FUN_009c0f00(uVar4);
        FUN_009c5940();
        (**(code **)(**(int **)(param_1 + 0xac) + 0x38))(0);
        *(undefined4 *)(*(int *)(param_1 + 0xac) + 0x1c) = 0;
      }
    }
    FUN_007dd540();
    iVar1 = *(int *)(*(int *)(param_1 + 0xa8) + 8);
    if ((int)*(short *)(param_1 + 0xbc) <= *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10)) {
      local_8 = *(int *)(iVar1 + 0x10) - *(int *)((*(int **)(param_1 + 0xa4))[2] + 0x10);
      local_c = 0;
      (**(code **)(**(int **)(param_1 + 0xa4) + 0xc))(&local_c);
      FUN_007dd540();
      *(undefined2 *)(param_1 + 0xc0) = 0;
    }
    FUN_007dd6c0();
  }
  return;
}



// --- FUN_007dd8e0 @ 007dd8e0 (204 bytes) ---

void __thiscall FUN_007dd8e0(int param_1,short param_2,short param_3)

{
  int iVar1;
  undefined4 local_c;
  int local_8;
  
  if (param_2 < 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0xa8) + 8);
    if ((int)*(short *)(param_1 + 0xbe) -
        (int)(short)(*(short *)(iVar1 + 0x18) - *(short *)(iVar1 + 0x10)) / 0x1e <=
        (int)*(short *)(param_1 + 0xc0)) {
      return;
    }
    *(short *)(param_1 + 0xc0) = *(short *)(param_1 + 0xc0) + param_3;
  }
  else {
    if (*(short *)(param_1 + 0xc0) == 0) {
      return;
    }
    *(short *)(param_1 + 0xc0) = *(short *)(param_1 + 0xc0) - param_3;
  }
  FUN_009d3fb0((int)*(short *)(param_1 + 0xc0));
  FUN_009d42e0();
  local_8 = (int)param_2;
  local_c = 0;
  (**(code **)(**(int **)(param_1 + 0xa4) + 0xc))(&local_c);
  FUN_007dd540();
  FUN_007dd6c0();
  return;
}



// --- FUN_007dd9b0 @ 007dd9b0 (206 bytes) ---

void __thiscall FUN_007dd9b0(int param_1,short param_2)

{
  int iVar1;
  undefined4 local_c;
  int local_8;
  
  if (param_2 < 0) {
    param_2 = 0;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0xa8) + 8);
  if ((int)*(short *)(param_1 + 0xbe) -
      (int)(short)(*(short *)(iVar1 + 0x18) - *(short *)(iVar1 + 0x10)) / 0x1e < (int)param_2) {
    param_2 = *(short *)(param_1 + 0xbe) -
              (short)(*(short *)(iVar1 + 0x18) - *(short *)(iVar1 + 0x10)) / 0x1e;
  }
  local_c = *(undefined4 *)((*(int **)(param_1 + 0xa4))[2] + 0xc);
  local_8 = *(int *)(iVar1 + 0x10) + param_2 * -0x1e;
  (**(code **)(**(int **)(param_1 + 0xa4) + 0x10))(&local_c);
  *(short *)(param_1 + 0xc0) = param_2;
  FUN_007dd540();
  FUN_007dd6c0();
  return;
}



// --- FUN_007dda80 @ 007dda80 (130 bytes) ---

void __fastcall FUN_007dda80(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0xb8);
  if (*(int *)(iVar1 + 0x70) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(iVar1 + 0x74) - *(int *)(iVar1 + 0x70) >> 2;
  }
  iVar4 = *(int *)(*(int *)(param_1 + 0xb8) + 0x50);
  if (iVar2 < 1) {
    iVar2 = 1;
  }
  if (iVar2 < iVar4) {
    iVar4 = iVar2;
  }
  iVar3 = *(int *)(iVar1 + 0x58);
  if (iVar2 - iVar4 < *(int *)(iVar1 + 0x58)) {
    iVar3 = iVar2 - iVar4;
  }
  FUN_009d3f30(iVar2);
  FUN_009d3f70(0);
  FUN_009d4070(iVar4);
  FUN_009d3fb0(iVar3);
  FUN_009d42e0();
  return;
}



// --- FUN_007ddb10 @ 007ddb10 (165 bytes) ---

void __fastcall FUN_007ddb10(int param_1)

{
  undefined4 local_c;
  int local_8;
  
  FUN_009c5940();
  (**(code **)(**(int **)(param_1 + 0xac) + 0x38))(0);
  *(undefined4 *)(*(int *)(param_1 + 0xac) + 0x1c) = 0;
  FUN_007dd540();
  if ((int)*(short *)(param_1 + 0xbc) / 0x1e < (int)*(short *)(param_1 + 0xbe)) {
    local_8 = *(int *)(*(int *)(*(int *)(param_1 + 0xa8) + 8) + 0x10) -
              *(int *)((*(int **)(param_1 + 0xa4))[2] + 0x10);
    local_c = 0;
    (**(code **)(**(int **)(param_1 + 0xa4) + 0xc))(&local_c);
    FUN_007dd540();
    *(undefined2 *)(param_1 + 0xc0) = 0;
  }
  FUN_007dd6c0();
  return;
}



// --- FUN_007ddbc0 @ 007ddbc0 (109 bytes) ---

undefined4 __thiscall FUN_007ddbc0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (iVar1 == 0x66) {
    FUN_007dd9b0(param_3);
  }
  else if (iVar1 == 0x69) {
    iVar1 = *(int *)(param_1 + 0xb8);
    if (*(int *)(iVar1 + 0x70) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(iVar1 + 0x74) - *(int *)(iVar1 + 0x70) >> 2;
    }
    iVar2 = iVar2 - *(int *)(iVar1 + 0x50);
    if (iVar2 < param_3) {
      param_3 = iVar2;
    }
    param_3 = param_3 - *(int *)(iVar1 + 0x58);
    if (param_3 < 0) {
      FUN_009c77b0(-param_3);
      return 1;
    }
    if (0 < param_3) {
      FUN_009c7b70(param_3);
      return 1;
    }
  }
  return 1;
}



// --- FUN_007ddc30 @ 007ddc30 (139 bytes) ---

undefined4 __thiscall FUN_007ddc30(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x28);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = *(int *)(*(int *)(iVar1 + 8) + 4);
  if (iVar1 == 0x66) {
    if (0 < param_2) {
      FUN_007dd8e0(0x1e,1);
      return 1;
    }
    FUN_007dd8e0(0xffffffe2,1);
  }
  else if ((iVar1 == 0x69) || (iVar1 == 0xfa)) {
    if (0 < param_2) {
      FUN_009c77b0(param_2);
      FUN_007dda80();
      return 1;
    }
    FUN_009c7b70(-param_2);
    FUN_007dda80();
    return 1;
  }
  return 1;
}



// --- FUN_007ddcc0 @ 007ddcc0 (221 bytes) ---

char __thiscall FUN_007ddcc0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c097f8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ecf20(0xd);
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  FUN_004096a0("ComboBox.xml",0xc);
  local_8 = 0;
  cVar1 = FUN_009bc870(local_2c,param_1,0);
  local_8 = 0xffffffff;
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  FUN_009ecf70(DAT_00d4499c);
  if (cVar1 != '\0') {
    *(undefined1 *)(param_1 + 0x30) = 1;
    *(undefined1 *)((int)param_1 + 0xc1) = 1;
    FUN_00992c30(param_4);
    (**(code **)(*param_1 + 0x18))(param_2,param_3,0);
  }
  ExceptionList = local_10;
  return cVar1;
}



// --- FUN_007ddda0 @ 007ddda0 (630 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __thiscall FUN_007ddda0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c09838;
  local_10 = ExceptionList;
  iVar7 = *(int *)(*(int *)(*(int *)(param_1 + 0xa4) + 8) + 0xc);
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0xa8) + 8) + 0x10);
  ExceptionList = &local_10;
  iVar5 = FUN_00401370(200);
  iVar9 = 0;
  local_8 = 0;
  if (iVar5 != 0) {
    iVar9 = FUN_009d87c0();
  }
  local_8 = 0xffffffff;
  if (iVar9 != 0) {
    *(undefined4 *)(iVar9 + 8) = 0x80001;
    FUN_004096a0("main.dds",8);
    uVar6 = _DAT_00c93d44;
    *(int *)(iVar9 + 0xc) = iVar7;
    uVar4 = _DAT_00c9b840;
    *(int *)(iVar9 + 0x10) = iVar1 + 2;
    uVar3 = _DAT_00c9b83c;
    *(undefined4 *)(iVar9 + 4) = param_2;
    *(int *)(iVar9 + 0x14) = iVar7 + 10;
    uVar2 = _DAT_00c9b838;
    *(int *)(iVar9 + 0x18) = iVar1 + 0xc;
    *(undefined4 *)(iVar9 + 0x90) = 1;
    *(undefined4 *)(iVar9 + 0x8c) = 0xffffff;
    *(undefined4 *)(iVar9 + 0x68) = 0xca;
    uVar6 = FUN_009d7950(uVar2,uVar3,uVar4,uVar6);
    local_8 = 1;
    FUN_009d79b0(uVar6);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    uVar6 = FUN_009d7950(_DAT_00c9b838,_DAT_00c9b830,_DAT_00c9b840,_DAT_00c9b834);
    local_8 = 2;
    FUN_009d79b0(uVar6);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    uVar6 = FUN_009d7950(_DAT_00c9a03c,_DAT_00c9b83c,_DAT_00c9b82c,_DAT_00c93d44);
    local_8 = 3;
    FUN_009d79b0(uVar6);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    uVar6 = FUN_009d7950(_DAT_00c9a03c,_DAT_00c9b830,_DAT_00c9b82c,_DAT_00c9b834);
    local_8 = 4;
    FUN_009d79b0(uVar6);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    iVar7 = FUN_00401370(0x54);
    local_8 = 5;
    if (iVar7 == 0) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = (int *)FUN_009c0e60(param_1);
    }
    local_8 = 0xffffffff;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 0x30))(iVar9);
      FUN_009c0d50(piVar8,0);
      ExceptionList = local_10;
      return piVar8;
    }
  }
  ExceptionList = local_10;
  return (int *)0x0;
}



// --- FUN_007de020 @ 007de020 (474 bytes) ---

void __fastcall FUN_007de020(int param_1)

{
  rsize_t rVar1;
  void *pvVar2;
  void *pvVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  
  *(undefined2 *)(param_1 + 0xc2) = 0;
  *(undefined2 *)(param_1 + 0xc4) = 0;
  pvVar2 = *(void **)(param_1 + 0xd0);
  if ((pvVar2 == (void *)0x0) || (*(int *)(param_1 + 0xd4) - (int)pvVar2 >> 2 == 0)) {
    pvVar3 = *(void **)(param_1 + 0xd4);
    if (pvVar3 < pvVar2) {
      FUN_004dd294();
    }
    pvVar2 = *(void **)(param_1 + 0xd0);
    if (*(void **)(param_1 + 0xd4) < pvVar2) {
      FUN_004dd294();
    }
    if (pvVar2 != pvVar3) {
      iVar6 = *(int *)(param_1 + 0xd4) - (int)pvVar3 >> 2;
      rVar1 = iVar6 * 4;
      if (0 < iVar6) {
        _memmove_s(pvVar2,rVar1,pvVar3,rVar1);
      }
      *(void **)(param_1 + 0xd4) = (void *)(rVar1 + (int)pvVar2);
    }
    if (*(int *)(param_1 + 0xe0) != 0) {
      cVar4 = FUN_009bca80(*(int *)(param_1 + 0xe0),0);
      if (cVar4 != '\0') {
        *(undefined4 *)(param_1 + 0xe0) = 0;
      }
    }
    return;
  }
  if ((pvVar2 == (void *)0x0) || (*(int *)(param_1 + 0xd4) - (int)pvVar2 >> 2 == 0)) {
    FUN_004dd294();
  }
  iVar6 = **(int **)(param_1 + 0xd0);
  iVar5 = *(int *)(iVar6 + 0x30);
  if ((iVar5 != 0) && (*(int *)(iVar6 + 0x34) - iVar5 >> 2 != 0)) {
    if ((iVar5 == 0) || (*(int *)(iVar6 + 0x34) - iVar5 >> 2 == 0)) {
      FUN_004dd294();
    }
    iVar6 = **(int **)(iVar6 + 0x30);
    FUN_009c0a70(*(undefined4 *)(iVar6 + 4));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar6);
  }
  FUN_009c0a70(*(undefined4 *)(iVar6 + 0x28));
  FUN_009c0a70(*(undefined4 *)(iVar6 + 0x24));
  pvVar2 = *(void **)(iVar6 + 0x34);
  if (pvVar2 < *(void **)(iVar6 + 0x30)) {
    FUN_004dd294();
  }
  pvVar3 = *(void **)(iVar6 + 0x30);
  if (*(void **)(iVar6 + 0x34) < pvVar3) {
    FUN_004dd294();
  }
  if (pvVar3 != pvVar2) {
    iVar5 = *(int *)(iVar6 + 0x34) - (int)pvVar2 >> 2;
    rVar1 = iVar5 * 4;
    if (0 < iVar5) {
      _memmove_s(pvVar3,rVar1,pvVar2,rVar1);
    }
    *(void **)(iVar6 + 0x34) = (void *)((int)pvVar3 + rVar1);
  }
  if (*(int *)(iVar6 + 0x30) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(iVar6 + 0x30));
  }
  *(undefined4 *)(iVar6 + 0x30) = 0;
  *(undefined4 *)(iVar6 + 0x34) = 0;
  *(undefined4 *)(iVar6 + 0x38) = 0;
  if (0xf < *(uint *)(iVar6 + 0x18)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(iVar6 + 4));
  }
  *(undefined4 *)(iVar6 + 0x18) = 0xf;
  *(undefined4 *)(iVar6 + 0x14) = 0;
  *(undefined1 *)(iVar6 + 4) = 0;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar6);
}



// --- FUN_007de220 @ 007de220 (351 bytes) ---

void __thiscall FUN_007de220(int param_1,undefined4 param_2,short param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  undefined1 local_48 [4];
  uint local_44;
  undefined4 local_34;
  uint local_30;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0985d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009c5940();
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))((int)param_3);
  if (*(uint *)(iVar3 + 0x18) < 0x10) {
    pcVar7 = (char *)(iVar3 + 4);
  }
  else {
    pcVar7 = *(char **)(iVar3 + 4);
  }
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  pcVar4 = pcVar7;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar7,(int)pcVar4 - (int)(pcVar7 + 1));
  local_8 = 0;
  FUN_009d33e0();
  local_8._0_1_ = 1;
  FUN_005ec360();
  iVar3 = *(int *)(*(int *)(param_1 + 0xb8) + 8);
  iVar2 = *(int *)(iVar3 + 0x14);
  iVar3 = *(int *)(iVar3 + 0xc);
  uVar5 = FUN_005ec040(0x47d0);
  uVar6 = FUN_009d3500(iVar2 - iVar3,local_2c,*(undefined1 *)(param_1 + 0xca),
                       *(undefined1 *)(param_1 + 0xcb),uVar5);
  uVar8 = 0;
  if (uVar6 != 0) {
    do {
      local_30 = 0xf;
      local_34 = 0;
      local_44 = local_44 & 0xffffff00;
      local_8._0_1_ = 2;
      FUN_009d3070(uVar8,local_48);
      FUN_009c9580(local_48,0xff00,0,0);
      local_8._0_1_ = 1;
      if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_44);
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar6);
  }
  FUN_007dda80();
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_009d3430();
  if (local_14 < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_28);
}



// --- FUN_007de390 @ 007de390 (264 bytes) ---

int * __thiscall
FUN_007de390(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            short param_5,int param_6,undefined4 param_7,undefined2 param_8,undefined4 param_9)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0987d;
  local_10 = ExceptionList;
  iVar2 = 0;
  piVar3 = (int *)0x0;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x9c);
  local_8 = 0;
  if (iVar1 != 0) {
    iVar2 = FUN_009d7ca0();
  }
  local_8 = 0xffffffff;
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0xc) = *param_2;
    *(undefined4 *)(iVar2 + 0x10) = param_2[1];
    *(undefined4 *)(iVar2 + 0x14) = param_2[2];
    *(undefined4 *)(iVar2 + 0x18) = param_2[3];
    *(undefined4 *)(iVar2 + 8) = 0x2000001;
    *(int *)(iVar2 + 4) = (int)param_5;
    FUN_004095b0(param_3,0,0xffffffff);
    *(undefined4 *)(iVar2 + 0x8c) = param_7;
    *(undefined2 *)(iVar2 + 0x88) = param_8;
    *(undefined4 *)(iVar2 + 0x94) = param_9;
    *(undefined4 *)(iVar2 + 0x90) = param_4;
    iVar1 = FUN_00401370(0x8c);
    local_8 = 1;
    if (iVar1 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_009ccc10(param_1);
    }
    local_8 = 0xffffffff;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x30))(iVar2);
      piVar3[7] = param_6;
    }
  }
  ExceptionList = local_10;
  return piVar3;
}



// --- FUN_007de4a0 @ 007de4a0 (190 bytes) ---

short * __thiscall FUN_007de4a0(int param_1,short param_2,short param_3)

{
  short *psVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  psVar1 = (short *)FUN_00401370(8);
  if (psVar1 != (short *)0x0) {
    *psVar1 = param_3;
    iVar3 = *(int *)(*(int *)(param_1 + 0xa8) + 8);
    local_14 = *(int *)(*(int *)(*(int *)(param_1 + 0xa4) + 8) + 0xc) + 0xc;
    local_c = (*(int *)(iVar3 + 0x14) - *(int *)(iVar3 + 0xc)) + -0xc + local_14;
    local_10 = *(int *)(iVar3 + 0x10) + -2;
    local_8 = *(int *)(iVar3 + 0x10) + 0xe;
    uVar8 = 1;
    iVar5 = (int)param_3;
    uVar2 = (uint)(ushort)(*(short *)(param_1 + 0xc6) + 10000);
    uVar7 = 0xffffff;
    iVar3 = (int)param_2;
    uVar6 = 1;
    uVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(iVar3,1,uVar2,iVar5,0xffffff,1,0);
    uVar4 = FUN_007de390(&local_14,uVar4,iVar3,uVar6,uVar2,iVar5,uVar7,uVar8);
    *(undefined4 *)(psVar1 + 2) = uVar4;
    *(short *)(param_1 + 0xc6) = *(short *)(param_1 + 0xc6) + 1;
    FUN_009c0d50(*(undefined4 *)(psVar1 + 2),0);
  }
  return psVar1;
}



// --- FUN_007de560 @ 007de560 (292 bytes) ---

undefined4 * __fastcall FUN_007de560(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c098c7;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0099b310();
  *param_1 = CRankInfoWnd::vftable;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  *(undefined2 *)(param_1 + 0x2f) = 0;
  *(undefined2 *)((int)param_1 + 0xbe) = 0;
  *(undefined2 *)(param_1 + 0x30) = 0;
  *(undefined2 *)((int)param_1 + 0xc2) = 0;
  *(undefined2 *)(param_1 + 0x31) = 0;
  *(undefined2 *)((int)param_1 + 0xc6) = 1;
  *(undefined2 *)(param_1 + 0x32) = 0;
  *(undefined1 *)((int)param_1 + 0xca) = 0;
  *(undefined1 *)((int)param_1 + 0xcb) = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  *(undefined2 *)(param_1 + 0x37) = 0;
  *(undefined2 *)((int)param_1 + 0xde) = 0;
  param_1[0x38] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  local_8 = 4;
  *(undefined2 *)(param_1 + 0x45) = 0;
  *(undefined2 *)((int)param_1 + 0x116) = 0;
  *(undefined2 *)(param_1 + 0x46) = 0;
  FUN_009c0290(0x81);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_007de690 @ 007de690 (277 bytes) ---

void __fastcall FUN_007de690(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c09911;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CRankInfoWnd::vftable;
  local_8 = 4;
  FUN_009bfbd0("RANKINFO");
  FUN_007de020();
  if (param_1[0x42] != 0) {
    FUN_004fd590(param_1[0x42],param_1[0x43],param_1 + 0x41,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x42]);
  }
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  if (param_1[0x3e] != 0) {
    FUN_004fd590(param_1[0x3e],param_1[0x3f],param_1 + 0x3d,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x3e]);
  }
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  if (param_1[0x3a] != 0) {
    FUN_004fd590(param_1[0x3a],param_1[0x3b],param_1 + 0x39,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x3a]);
  }
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  if (param_1[0x34] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x34]);
  }
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  local_8 = 0xffffffff;
  FUN_0099b330();
  ExceptionList = local_10;
  return;
}



// --- FUN_007de7c0 @ 007de7c0 (1718 bytes) ---

void __thiscall FUN_007de7c0(int param_1,ushort param_2)

{
  char cVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  short *psVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  undefined4 ******ppppppuVar11;
  char *pcVar12;
  uint uVar13;
  int iVar14;
  undefined4 uVar15;
  TypeDescriptor *pTVar16;
  TypeDescriptor *pTVar17;
  undefined4 uVar18;
  undefined1 local_50 [4];
  undefined4 *****local_4c [4];
  undefined4 local_3c;
  uint local_38;
  int local_30;
  int local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  int *local_1c;
  int local_18;
  short *local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0992b;
  local_10 = ExceptionList;
  if (0xb < param_2) {
    return;
  }
  ExceptionList = &local_10;
  *(ushort *)(param_1 + 0xde) = param_2;
  iVar14 = 0x2009;
  local_14 = (short *)0xa;
  local_18 = param_1;
  do {
    if (*(int *)(local_18 + 4) != 0) {
      uVar18 = 0;
      pTVar17 = &CText::RTTI_Type_Descriptor;
      pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar15 = 0;
      uVar6 = FUN_009c0700(iVar14 + 100);
      piVar7 = (int *)___RTDynamicCast(uVar6,uVar15,pTVar16,pTVar17,uVar18);
      if (piVar7 == (int *)0x0) {
        FUN_009bfc70("..\\RankInfoWnd.cpp",iVar14 + 100);
      }
      else {
        (**(code **)(*piVar7 + 0x4c))();
      }
      if (*(int *)(local_18 + 4) != 0) {
        uVar18 = 0;
        pTVar17 = &CSlot::RTTI_Type_Descriptor;
        pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar15 = 0;
        uVar6 = FUN_009c0700(iVar14);
        iVar8 = ___RTDynamicCast(uVar6,uVar15,pTVar16,pTVar17,uVar18);
        if (iVar8 == 0) {
          FUN_009bfc70("..\\RankInfoWnd.cpp",iVar14);
        }
        else {
          FUN_006d1940(iVar8);
        }
      }
    }
    iVar14 = iVar14 + 1;
    local_14 = (short *)((int)local_14 + -1);
  } while (local_14 != (short *)0x0);
  local_24 = FUN_00b242d0();
  local_20 = **(int **)(local_24 + 4);
  while( true ) {
    iVar4 = local_20;
    iVar8 = local_24;
    iVar9 = FUN_00b242d0();
    iVar14 = *(int *)(iVar9 + 4);
    if ((iVar8 == 0) || (iVar8 != iVar9)) {
      FUN_004dd294();
    }
    iVar9 = local_18;
    if (iVar4 == iVar14) break;
    if (iVar8 == 0) {
      FUN_004dd294();
    }
    if (iVar4 == *(int *)(iVar8 + 4)) {
      FUN_004dd294();
    }
    if (*(int *)(*(int *)(iVar4 + 0x10) + 0x20) == (short)param_2 + 1) {
      FUN_007b01e0(*(int *)(iVar4 + 0x10) + 0x24);
      local_14 = (short *)(local_30 + 2);
      local_8 = 0;
      for (uVar13 = 0; (local_30 != 0 && (uVar3 = (local_2c - local_30) / 0x14, uVar13 < uVar3));
          uVar13 = uVar13 + 1) {
        if (*(int *)(local_18 + 4) != 0) {
          uVar18 = 0;
          pTVar17 = &CText::RTTI_Type_Descriptor;
          pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar15 = 0;
          uVar6 = FUN_009c0700(uVar13 + 0x206d);
          local_1c = (int *)___RTDynamicCast(uVar6,uVar15,pTVar16,pTVar17,uVar18);
          if (local_1c == (int *)0x0) {
            FUN_009bfc70("..\\RankInfoWnd.cpp",uVar13 + 0x206d);
          }
          if (local_1c != (int *)0x0) {
            iVar14 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x29bf);
            if (*(uint *)(iVar14 + 0x18) < 0x10) {
              pcVar12 = (char *)(iVar14 + 4);
            }
            else {
              pcVar12 = *(char **)(iVar14 + 4);
            }
            local_38 = 0xf;
            local_3c = 0;
            local_4c[0] = (undefined4 *****)((uint)local_4c[0] & 0xffffff00);
            pcVar10 = pcVar12;
            do {
              cVar1 = *pcVar10;
              pcVar10 = pcVar10 + 1;
            } while (cVar1 != '\0');
            FUN_004096a0(pcVar12,(int)pcVar10 - (int)(pcVar12 + 1));
            local_8 = CONCAT31(local_8._1_3_,1);
            if ((uVar3 <= uVar13) && (FUN_004dd294(), uVar3 <= uVar13)) {
              FUN_004dd294();
            }
            psVar5 = local_14;
            if (local_14[-1] == *local_14) {
              if (uVar3 <= uVar13) {
                FUN_004dd294();
              }
              FUN_004ff500(local_50,&DAT_00c9746c,(int)psVar5[-1]);
            }
            else {
              if ((uVar3 <= uVar13) && (FUN_004dd294(), uVar3 <= uVar13)) {
                FUN_004dd294();
              }
              FUN_004ff500(local_50,"%hd-%hd",(int)psVar5[-1],(int)*psVar5);
            }
            ppppppuVar11 = (undefined4 ******)local_4c[0];
            if (local_38 < 0x10) {
              ppppppuVar11 = local_4c;
            }
            (**(code **)(*local_1c + 0x48))(ppppppuVar11,DAT_00d44290,1);
            local_8 = local_8 & 0xffffff00;
            if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_4c[0]);
            }
            local_38 = 0xf;
            local_3c = 0;
            local_4c[0] = (undefined4 *****)((uint)local_4c[0] & 0xffffff00);
          }
          if (*(int *)(local_18 + 4) != 0) {
            uVar18 = 0;
            pTVar17 = &CSlot::RTTI_Type_Descriptor;
            pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar15 = 0;
            uVar6 = FUN_009c0700(uVar13 + 0x2009);
            iVar14 = ___RTDynamicCast(uVar6,uVar15,pTVar16,pTVar17,uVar18);
            if (iVar14 == 0) {
              FUN_009bfc70("..\\RankInfoWnd.cpp",uVar13 + 0x2009);
            }
            else {
              if (uVar3 <= uVar13) {
                FUN_004dd294();
              }
              FUN_006d40c0(iVar14,*(undefined4 *)(local_14 + 1));
              if (uVar3 <= uVar13) {
                FUN_004dd294();
              }
              FUN_009c39f0(local_14[3],0xffffff,0);
            }
          }
        }
        local_14 = local_14 + 10;
      }
      local_8 = 0xffffffff;
      if (local_30 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_30);
      }
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
    }
    FUN_00b36cd0();
  }
  if (*(int *)(local_18 + 4) != 0) {
    uVar18 = 0;
    pTVar17 = &CPicture::RTTI_Type_Descriptor;
    pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar15 = 0;
    uVar6 = FUN_009c0700(8000);
    piVar7 = (int *)___RTDynamicCast(uVar6,uVar15,pTVar16,pTVar17,uVar18);
    if (piVar7 == (int *)0x0) {
      FUN_009bfc70("..\\RankInfoWnd.cpp",8000);
    }
    else {
      (**(code **)(*piVar7 + 0x38))(0);
    }
  }
  if (*(int *)(iVar9 + 4) != 0) {
    uVar18 = 0;
    pTVar17 = &CPicture::RTTI_Type_Descriptor;
    pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar15 = 0;
    uVar6 = FUN_009c0700(0x1fa4);
    piVar7 = (int *)___RTDynamicCast(uVar6,uVar15,pTVar16,pTVar17,uVar18);
    if (piVar7 == (int *)0x0) {
      FUN_009bfc70("..\\RankInfoWnd.cpp",0x1fa4);
    }
    else {
      (**(code **)(*piVar7 + 0x38))(1);
    }
  }
  if (*(int *)(iVar9 + 4) != 0) {
    uVar18 = 0;
    pTVar17 = &CText::RTTI_Type_Descriptor;
    pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar15 = 0;
    uVar6 = FUN_009c0700(300);
    piVar7 = (int *)___RTDynamicCast(uVar6,uVar15,pTVar16,pTVar17,uVar18);
    if (piVar7 == (int *)0x0) {
      FUN_009bfc70("..\\RankInfoWnd.cpp",300);
    }
    else {
      (**(code **)(*piVar7 + 0x38))(0);
    }
  }
  if (*(int *)(iVar9 + 4) == 0) goto LAB_007ded3f;
  uVar18 = 0;
  pTVar17 = &CText::RTTI_Type_Descriptor;
  pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
  uVar15 = 0;
  uVar6 = FUN_009c0700(0x1fa5);
  piVar7 = (int *)___RTDynamicCast(uVar6,uVar15,pTVar16,pTVar17,uVar18);
  if (piVar7 == (int *)0x0) {
    FUN_009bfc70("..\\RankInfoWnd.cpp",0x1fa5);
    goto LAB_007ded3f;
  }
  sVar2 = *(short *)(iVar9 + 0xde);
  if (sVar2 == 9) {
    iVar14 = 0x2f6e;
LAB_007ded07:
    iVar14 = (**(code **)(*DAT_00d7c4e4 + 0x38))(iVar14);
  }
  else if (sVar2 == 10) {
    iVar14 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x317a);
  }
  else {
    if (sVar2 != 0xb) {
      iVar14 = sVar2 + 0x29a1;
      goto LAB_007ded07;
    }
    iVar14 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3341);
  }
  if (*(uint *)(iVar14 + 0x18) < 0x10) {
    iVar14 = iVar14 + 4;
  }
  else {
    iVar14 = *(int *)(iVar14 + 4);
  }
  iVar8 = *piVar7;
  uVar6 = FUN_004fea80(&DAT_00c4f13c,iVar14,DAT_00d44290,1);
  (**(code **)(iVar8 + 0x48))(uVar6);
LAB_007ded3f:
  if (*(int *)(iVar9 + 4) != 0) {
    uVar18 = 0;
    pTVar17 = &CButton::RTTI_Type_Descriptor;
    pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar15 = 0;
    uVar6 = FUN_009c0700(0x1f41);
    piVar7 = (int *)___RTDynamicCast(uVar6,uVar15,pTVar16,pTVar17,uVar18);
    if (piVar7 == (int *)0x0) {
      FUN_009bfc70("..\\RankInfoWnd.cpp",0x1f41);
    }
    else {
      (**(code **)(*piVar7 + 0x38))(1);
    }
  }
  if (*(int *)(iVar9 + 4) != 0) {
    uVar18 = 0;
    pTVar17 = &CButton::RTTI_Type_Descriptor;
    pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar15 = 0;
    uVar6 = FUN_009c0700(0x1f42);
    piVar7 = (int *)___RTDynamicCast(uVar6,uVar15,pTVar16,pTVar17,uVar18);
    if (piVar7 == (int *)0x0) {
      FUN_009bfc70("..\\RankInfoWnd.cpp",0x1f42);
    }
    else {
      (**(code **)(*piVar7 + 0x38))(1);
    }
  }
  if (*(int *)(iVar9 + 4) != 0) {
    uVar18 = 0;
    pTVar17 = &CText::RTTI_Type_Descriptor;
    pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar15 = 0;
    uVar6 = FUN_009c0700(0x1f43);
    piVar7 = (int *)___RTDynamicCast(uVar6,uVar15,pTVar16,pTVar17,uVar18);
    if (piVar7 == (int *)0x0) {
      FUN_009bfc70("..\\RankInfoWnd.cpp",0x1f43);
    }
    else {
      iVar14 = *piVar7;
      uVar6 = FUN_004fea80("%hd/%hd",*(short *)(iVar9 + 0xde) + 1,0xc,DAT_00d44290,1);
      (**(code **)(iVar14 + 0x48))(uVar6);
      (**(code **)(*piVar7 + 0x38))(1);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007dee80 @ 007dee80 (495 bytes) ---

void __thiscall FUN_007dee80(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  longlong lVar7;
  undefined1 local_44 [4];
  uint local_40;
  undefined4 local_30;
  uint local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  char *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c09950;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = FUN_00401370(0x3c);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    *(undefined4 *)(iVar2 + 0x18) = 0xf;
    *(undefined4 *)(iVar2 + 0x14) = 0;
    *(undefined1 *)(iVar2 + 4) = 0;
    *(undefined4 *)(iVar2 + 0x30) = 0;
    *(undefined4 *)(iVar2 + 0x34) = 0;
    *(undefined4 *)(iVar2 + 0x38) = 0;
  }
  local_8 = 0xffffffff;
  local_18 = iVar2;
  if (iVar2 != 0) {
    FUN_004095b0(param_2,0,0xffffffff);
    *(int *)(iVar2 + 0x1c) = *(short *)(param_1 + 0xc2) + 5000;
    *(undefined1 *)(iVar2 + 0x20) = 1;
    uVar3 = FUN_007ddda0(*(short *)(param_1 + 0xc2) + 5000);
    *(undefined4 *)(iVar2 + 0x24) = uVar3;
    FUN_009c0f00(3);
  }
  *(short *)(param_1 + 0xc2) = *(short *)(param_1 + 0xc2) + 1;
  if (*(uint *)(param_2 + 0x18) < 0x10) {
    iVar4 = param_2 + 4;
  }
  else {
    iVar4 = *(int *)(param_2 + 4);
  }
  local_14 = (char *)(param_2 + 4);
  uVar3 = FUN_009f6dc0(1,iVar4);
  lVar7 = FUN_009f32a0(uVar3);
  local_20 = *(int *)(*(int *)(*(int *)(param_1 + 0xa4) + 8) + 0xc);
  local_24 = *(int *)(*(int *)(*(int *)(param_1 + 0xa8) + 8) + 0x10);
  local_28 = local_20 + 10;
  if (lVar7 == 0) {
    local_20 = local_20 + 0x16;
    local_1c = local_24 + 0xc;
  }
  else {
    local_20 = (int)lVar7 + local_28;
    local_1c = (int)((ulonglong)lVar7 >> 0x20) + 2 + local_24;
  }
  pcVar6 = local_14;
  if (0xf < *(uint *)(param_2 + 0x18)) {
    pcVar6 = *(char **)local_14;
  }
  local_2c = 0xf;
  local_30 = 0;
  local_40 = local_40 & 0xffffff00;
  pcVar5 = pcVar6;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar6,(int)pcVar5 - (int)(pcVar6 + 1));
  local_8 = 2;
  uVar3 = FUN_007de390(&local_28,local_44,1,*(short *)(param_1 + 0xc4) + 6000,0xffffffff,0xffffff,1,
                       0);
  *(undefined4 *)(iVar2 + 0x28) = uVar3;
  local_8 = 0xffffffff;
  if (local_2c < 0x10) {
    local_2c = 0xf;
    local_30 = 0;
    local_40 = local_40 & 0xffffff00;
    FUN_009cc260(0xffff);
    FUN_009c0d50(*(undefined4 *)(iVar2 + 0x28),0);
    *(short *)(param_1 + 0xc4) = *(short *)(param_1 + 0xc4) + 1;
    FUN_0084c690(&local_18);
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_40);
}



// --- FUN_007df080 @ 007df080 (355 bytes) ---

void __thiscall FUN_007df080(int param_1,short param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  undefined1 local_24 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00c0996d;
  local_10 = ExceptionList;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_8 = 0;
  local_14 = param_1;
  if ((((param_2 < 5) || (0x11 < param_2)) && ((param_2 < 0x1d || (0x29 < param_2)))) &&
     (0xc < (ushort)(param_2 - 0x2dU))) {
    if ((ushort)(param_2 - 0x12U) < 0xb) {
      iVar2 = param_1 + 0xf4;
    }
    else {
      ExceptionList = &local_10;
      if (2 < (ushort)(param_2 - 0x2aU)) goto LAB_007df1c9;
      iVar2 = param_1 + 0x104;
    }
  }
  else {
    iVar2 = param_1 + 0xe4;
  }
  ExceptionList = &local_10;
  FUN_005fe5e0(iVar2);
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CText::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x1f4a);
    iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar2 != 0) {
      uVar1 = *(undefined4 *)(*(int *)(iVar2 + 8) + 0x18);
      uVar4 = *(undefined4 *)(*(int *)(iVar2 + 8) + 0xc);
      piVar3 = (int *)FUN_00401370(0xc4);
      local_8._0_1_ = 1;
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        FUN_00991a40();
        *piVar3 = (int)CSelectClassRankInfoWnd::vftable;
      }
      local_8 = (uint)local_8._1_3_ << 8;
      *(int **)(local_14 + 0xe0) = piVar3;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0xb8))(uVar4,uVar1,local_24);
      }
      FUN_004fdc20();
      ExceptionList = local_10;
      return;
    }
    FUN_009bfc70("..\\RankInfoWnd.cpp",0x1f4a);
  }
LAB_007df1c9:
  FUN_004fdc20();
  ExceptionList = local_10;
  return;
}



// --- FUN_007df1f0 @ 007df1f0 (518 bytes) ---

void __fastcall FUN_007df1f0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  undefined1 local_8c [4];
  uint local_88;
  undefined4 local_78;
  uint local_74;
  undefined1 local_70 [4];
  uint local_6c;
  undefined4 local_5c;
  uint local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00c09992;
  local_10 = ExceptionList;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_8 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CPicture::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    ExceptionList = &local_10;
    uVar1 = FUN_009c0700(0x1f47);
    local_24 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (local_24 == 0) {
      FUN_009bfc70("..\\RankInfoWnd.cpp",0x1f47);
    }
    else {
      local_1c = *(int *)(*(int *)(local_24 + 8) + 0xc);
      local_18 = *(int *)(*(int *)(local_24 + 8) + 0x10) + 2;
      *(undefined2 *)(param_1 + 200) = 0;
      local_14 = 0;
      local_20 = 5;
      while( true ) {
        do {
          iVar2 = local_18;
          if (local_14 == 0) {
            local_58 = 0xf;
            local_5c = 0;
            local_6c = local_6c & 0xffffff00;
            FUN_004096a0(&DAT_00c4f132,0);
            local_34 = local_1c;
            local_2c = local_1c + 0x1e;
            local_28 = iVar2 + 0xd;
            local_8._0_1_ = 1;
            local_30 = iVar2;
            iVar2 = FUN_007de390(&local_34,local_70,0,*(short *)(param_1 + 200) + 9000,0xffffffff,
                                 0xffffff,1,1);
            local_8 = (uint)local_8._1_3_ << 8;
            if (0xf < local_58) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_6c);
            }
            local_58 = 0xf;
            local_5c = 0;
            local_6c = local_6c & 0xffffff00;
          }
          else {
            local_74 = 0xf;
            local_78 = 0;
            local_88 = local_88 & 0xffffff00;
            FUN_004096a0(&DAT_00c4f132,0);
            local_44 = local_1c;
            local_3c = local_1c + 0x1e;
            local_38 = iVar2 + 0xd;
            local_8._0_1_ = 2;
            local_40 = iVar2;
            iVar2 = FUN_007de390(&local_44,local_8c,0,*(short *)(param_1 + 200) + 9000,0xffffffff,
                                 0xffffff,1,1);
            local_8 = (uint)local_8._1_3_ << 8;
            if (0xf < local_74) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_88);
            }
            local_74 = 0xf;
            local_78 = 0;
            local_88 = local_88 & 0xffffff00;
          }
          if (iVar2 != 0) {
            FUN_009c0d50(iVar2,0);
          }
          *(short *)(param_1 + 200) = *(short *)(param_1 + 200) + 1;
          local_20 = local_20 + -1;
        } while (local_20 != 0);
        local_14 = local_14 + 1;
        if (0xf < local_14) break;
        local_20 = 5;
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007df410 @ 007df410 (3820 bytes) ---

byte __thiscall FUN_007df410(int *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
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
  byte bVar16;
  byte bVar17;
  byte bVar18;
  int iVar19;
  undefined4 uVar20;
  undefined1 local_34 [4];
  undefined4 local_30;
  uint local_1c;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c099cc;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  bVar1 = FUN_009c0090(param_2);
  if (bVar1 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  bVar2 = FUN_006d36d0(param_1[1],500,0x160,"..\\RankInfoWnd.cpp");
  bVar3 = FUN_006d36d0(param_1[1],0x3eb,0x128,"..\\RankInfoWnd.cpp");
  bVar4 = FUN_0070b390(param_1 + 0x2e,0xfa,"..\\RankInfoWnd.cpp");
  bVar5 = FUN_006d6e80(param_1 + 0x2a,200,"..\\RankInfoWnd.cpp");
  bVar6 = FUN_0070b390(param_1 + 0x2e,0xfa,"..\\RankInfoWnd.cpp");
  bVar7 = FUN_006d6e80(param_1 + 0x29,0xca,"..\\RankInfoWnd.cpp");
  bVar8 = FUN_0070b400(param_1 + 0x2c,0x66,"..\\RankInfoWnd.cpp");
  bVar9 = FUN_0070b400(param_1 + 0x2d,0x69,"..\\RankInfoWnd.cpp");
  bVar10 = FUN_006d6e80(param_1 + 0x2b,0x4b0,"..\\RankInfoWnd.cpp");
  bVar11 = FUN_006d36d0(param_1[1],0x89e,0x2f0c,"..\\RankInfoWnd.cpp");
  bVar12 = FUN_006d36d0(param_1[1],0x7d1,0x161,"..\\RankInfoWnd.cpp");
  bVar13 = FUN_006d36d0(param_1[1],0x7d2,0x174,"..\\RankInfoWnd.cpp");
  bVar14 = FUN_006d36d0(param_1[1],0x7d3,0x17b,"..\\RankInfoWnd.cpp");
  bVar15 = FUN_006d36d0(param_1[1],0x7d4,0x26d6,"..\\RankInfoWnd.cpp");
  bVar16 = FUN_006d36d0(param_1[1],0x7d5,0x299d,"..\\RankInfoWnd.cpp");
  bVar17 = FUN_006d36d0(param_1[1],300,0x29ae,"..\\RankInfoWnd.cpp");
  bVar18 = FUN_006d36d0(param_1[1],0x1f49,0x33ff,"..\\RankInfoWnd.cpp");
  bVar18 = bVar1 & bVar2 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 &
           bVar12 & bVar13 & bVar14 & bVar15 & bVar16 & bVar17 & bVar18;
  if (bVar18 != 0) {
    iVar19 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2f6e);
    if (*(uint *)(iVar19 + 0x18) < 0x10) {
      iVar19 = iVar19 + 4;
    }
    else {
      iVar19 = *(int *)(iVar19 + 4);
    }
    FUN_00409840(iVar19);
    local_8 = 0;
    FUN_007dee80(local_34);
    local_8 = 0xffffffff;
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
    iVar19 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x299e);
    if (*(uint *)(iVar19 + 0x18) < 0x10) {
      iVar19 = iVar19 + 4;
    }
    else {
      iVar19 = *(int *)(iVar19 + 4);
    }
    FUN_00409840(iVar19);
    local_8 = 1;
    FUN_007dee80(local_34);
    local_8 = 0xffffffff;
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
    iVar19 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x299f);
    if (*(uint *)(iVar19 + 0x18) < 0x10) {
      iVar19 = iVar19 + 4;
    }
    else {
      iVar19 = *(int *)(iVar19 + 4);
    }
    FUN_00409840(iVar19);
    local_8 = 2;
    FUN_007dee80(local_34);
    local_8 = 0xffffffff;
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
    iVar19 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2f04);
    if (*(uint *)(iVar19 + 0x18) < 0x10) {
      iVar19 = iVar19 + 4;
    }
    else {
      iVar19 = *(int *)(iVar19 + 4);
    }
    FUN_00409840(iVar19);
    local_8 = 3;
    FUN_007dee80(local_34);
    local_8 = 0xffffffff;
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
    iVar19 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3340);
    if (*(uint *)(iVar19 + 0x18) < 0x10) {
      iVar19 = iVar19 + 4;
    }
    else {
      iVar19 = *(int *)(iVar19 + 4);
    }
    FUN_00409840(iVar19);
    local_8 = 4;
    FUN_007dee80(local_34);
    local_8 = 0xffffffff;
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
    iVar19 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x29a0);
    if (*(uint *)(iVar19 + 0x18) < 0x10) {
      iVar19 = iVar19 + 4;
    }
    else {
      iVar19 = *(int *)(iVar19 + 4);
    }
    FUN_00409840(iVar19);
    local_8 = 5;
    FUN_007dee80(local_34);
    local_8 = 0xffffffff;
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
    local_14 = FUN_007de4a0(0x2f65,0x42);
    if ((param_1[0x34] == 0) || (param_1[0x35] - param_1[0x34] >> 2 == 0)) {
      FUN_004dd294();
    }
    FUN_0084c690(&local_14);
    local_14 = FUN_007de4a0(0x2f66,0x43);
    if ((param_1[0x34] == 0) || (param_1[0x35] - param_1[0x34] >> 2 == 0)) {
      FUN_004dd294();
    }
    FUN_0084c690(&local_14);
    local_14 = FUN_007de4a0(0x2f67,0x44);
    if ((param_1[0x34] == 0) || (param_1[0x35] - param_1[0x34] >> 2 == 0)) {
      FUN_004dd294();
    }
    FUN_0084c690(&local_14);
    local_14 = FUN_007de4a0(0x2f68,0x45);
    if ((param_1[0x34] == 0) || (param_1[0x35] - param_1[0x34] >> 2 == 0)) {
      FUN_004dd294();
    }
    FUN_0084c690(&local_14);
    local_14 = FUN_007de4a0(0x2f69,0x46);
    if ((param_1[0x34] == 0) || (param_1[0x35] - param_1[0x34] >> 2 == 0)) {
      FUN_004dd294();
    }
    FUN_0084c690(&local_14);
    local_14 = FUN_007de4a0(0x2f6a,0x47);
    if ((param_1[0x34] == 0) || (param_1[0x35] - param_1[0x34] >> 2 == 0)) {
      FUN_004dd294();
    }
    FUN_0084c690(&local_14);
    local_14 = FUN_007de4a0(0x2f6b,0x48);
    if ((param_1[0x34] == 0) || (param_1[0x35] - param_1[0x34] >> 2 == 0)) {
      FUN_004dd294();
    }
    FUN_0084c690(&local_14);
    local_14 = FUN_007de4a0(0x2f6c,0x49);
    if ((param_1[0x34] == 0) || (param_1[0x35] - param_1[0x34] >> 2 == 0)) {
      FUN_004dd294();
    }
    FUN_0084c690(&local_14);
    local_14 = FUN_007de4a0(0x364d,0x4a);
    if ((param_1[0x34] == 0) || (param_1[0x35] - param_1[0x34] >> 2 == 0)) {
      FUN_004dd294();
    }
    FUN_0084c690(&local_14);
    local_14 = FUN_007de4a0(0x364e,0x4b);
    if ((param_1[0x34] == 0) || (param_1[0x35] - param_1[0x34] >> 2 == 0)) {
      FUN_004dd294();
    }
    FUN_0084c690(&local_14);
    local_14 = FUN_007de4a0(0x3c9f,0x4c);
    if ((param_1[0x34] == 0) || (param_1[0x35] - param_1[0x34] >> 2 == 0)) {
      FUN_004dd294();
    }
    FUN_0084c690(&local_14);
    local_14 = FUN_007de4a0(0x3ca0,0x4d);
    if ((param_1[0x34] == 0) || (param_1[0x35] - param_1[0x34] >> 2 == 0)) {
      FUN_004dd294();
    }
    FUN_0084c690(&local_14);
    local_14 = FUN_007de4a0(0x29a1,1);
    if ((param_1[0x34] == 0) || ((uint)(param_1[0x35] - param_1[0x34] >> 2) < 2)) {
      FUN_004dd294();
    }
    FUN_0084c690(&local_14);
    local_14 = FUN_007de4a0(0x29a2,2);
    if ((param_1[0x34] == 0) || ((uint)(param_1[0x35] - param_1[0x34] >> 2) < 2)) {
      FUN_004dd294();
    }
    FUN_0084c690(&local_14);
    local_14 = FUN_007de4a0(0x29a3,3);
    if ((param_1[0x34] == 0) || ((uint)(param_1[0x35] - param_1[0x34] >> 2) < 2)) {
      FUN_004dd294();
    }
    FUN_0084c690(&local_14);
    local_14 = FUN_007de4a0(0x29a4,4);
    if ((param_1[0x34] == 0) || ((uint)(param_1[0x35] - param_1[0x34] >> 2) < 2)) {
      FUN_004dd294();
    }
    FUN_0084c690(&local_14);
    local_14 = FUN_007de4a0(0x29a5,5);
    if ((param_1[0x34] == 0) || ((uint)(param_1[0x35] - param_1[0x34] >> 2) < 2)) {
      FUN_004dd294();
    }
    FUN_0084c690(&local_14);
    local_14 = FUN_007de4a0(0x29a6,0x12);
    if ((param_1[0x34] == 0) || ((uint)(param_1[0x35] - param_1[0x34] >> 2) < 2)) {
      FUN_004dd294();
    }
    FUN_0084c690(&local_14);
    local_14 = FUN_007de4a0(0x29a7,0x1d);
    if ((param_1[0x34] == 0) || ((uint)(param_1[0x35] - param_1[0x34] >> 2) < 2)) {
      FUN_004dd294();
    }
    FUN_0084c690(&local_14);
    local_14 = FUN_007de4a0(0x29a8,0x2a);
    if ((param_1[0x34] == 0) || ((uint)(param_1[0x35] - param_1[0x34] >> 2) < 2)) {
      FUN_004dd294();
    }
    FUN_0084c690(&local_14);
    local_14 = FUN_007de4a0(0x29a9,0x2d);
    if ((param_1[0x34] == 0) || ((uint)(param_1[0x35] - param_1[0x34] >> 2) < 2)) {
      FUN_004dd294();
    }
    FUN_0084c690(&local_14);
    local_14 = FUN_007de4a0(0x317a,0x3a);
    if ((param_1[0x34] == 0) || ((uint)(param_1[0x35] - param_1[0x34] >> 2) < 2)) {
      FUN_004dd294();
    }
    FUN_0084c690(&local_14);
    local_14 = FUN_007de4a0(0x29aa,0x3b);
    if ((param_1[0x34] == 0) || ((uint)(param_1[0x35] - param_1[0x34] >> 2) < 3)) {
      FUN_004dd294();
    }
    FUN_0084c690(&local_14);
    local_14 = FUN_007de4a0(0x29ab,0x3c);
    if ((param_1[0x34] == 0) || ((uint)(param_1[0x35] - param_1[0x34] >> 2) < 3)) {
      FUN_004dd294();
    }
    FUN_0084c690(&local_14);
    local_14 = FUN_007de4a0(0x29ac,0x3d);
    if ((param_1[0x34] == 0) || ((uint)(param_1[0x35] - param_1[0x34] >> 2) < 3)) {
      FUN_004dd294();
    }
    FUN_0084c690(&local_14);
    local_14 = FUN_007de4a0(0x29ad,0x3e);
    if ((param_1[0x34] == 0) || ((uint)(param_1[0x35] - param_1[0x34] >> 2) < 3)) {
      FUN_004dd294();
    }
    FUN_0084c690(&local_14);
    local_14 = FUN_007de4a0(0x2f05,0x3f);
    if ((param_1[0x34] == 0) || ((uint)(param_1[0x35] - param_1[0x34] >> 2) < 4)) {
      FUN_004dd294();
    }
    FUN_0084c690(&local_14);
    local_14 = FUN_007de4a0(0x2f06,0x40);
    if ((param_1[0x34] == 0) || ((uint)(param_1[0x35] - param_1[0x34] >> 2) < 4)) {
      FUN_004dd294();
    }
    FUN_0084c690(&local_14);
    local_14 = FUN_007de4a0(0x3341,0x41);
    if ((param_1[0x34] == 0) || ((uint)(param_1[0x35] - param_1[0x34] >> 2) < 5)) {
      FUN_004dd294();
    }
    FUN_0084c690(&local_14);
    local_14 = FUN_007de4a0(0x29a0,1000);
    if ((param_1[0x34] == 0) || ((uint)(param_1[0x35] - param_1[0x34] >> 2) < 6)) {
      FUN_004dd294();
    }
    FUN_0084c690(&local_14);
    iVar19 = *(int *)(param_1[0x2e] + 8);
    *(byte *)((int)param_1 + 0xca) = *(byte *)(iVar19 + 0x90) & 1;
    *(byte *)((int)param_1 + 0xcb) = (byte)(*(uint *)(iVar19 + 0x90) >> 1) & 1;
    FUN_007df1f0();
    (**(code **)(*param_1 + 0x5c))(0);
    FUN_009bfcb0();
    FUN_009bfa80("RANKINFOLOG",0);
    uVar20 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x22f);
    FUN_00500860(uVar20);
    uVar20 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x33f7);
    FUN_00500860(uVar20);
    uVar20 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x33f8);
    FUN_00500860(uVar20);
    uVar20 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x33f9);
    FUN_00500860(uVar20);
    uVar20 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x33fa);
    FUN_00500860(uVar20);
    uVar20 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x33fb);
    FUN_00500860(uVar20);
    uVar20 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x33fc);
    FUN_00500860(uVar20);
    uVar20 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x33fd);
    FUN_00500860(uVar20);
    uVar20 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x33fe);
    FUN_00500860(uVar20);
    uVar20 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3642);
    FUN_00500860(uVar20);
    uVar20 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3643);
    FUN_00500860(uVar20);
    uVar20 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3c94);
    FUN_00500860(uVar20);
    uVar20 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3c95);
    FUN_00500860(uVar20);
    uVar20 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x22f);
    FUN_00500860(uVar20);
    uVar20 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x33f7);
    FUN_00500860(uVar20);
    uVar20 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x33f8);
    FUN_00500860(uVar20);
    uVar20 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x33f9);
    FUN_00500860(uVar20);
    uVar20 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x33fa);
    FUN_00500860(uVar20);
    uVar20 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x33fd);
    FUN_00500860(uVar20);
    uVar20 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x33fe);
    FUN_00500860(uVar20);
    uVar20 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3642);
    FUN_00500860(uVar20);
    uVar20 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3643);
    FUN_00500860(uVar20);
    uVar20 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3c94);
    FUN_00500860(uVar20);
    uVar20 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3c95);
    FUN_00500860(uVar20);
    uVar20 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x22f);
    FUN_00500860(uVar20);
    uVar20 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x33fb);
    FUN_00500860(uVar20);
    uVar20 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x33fc);
    FUN_00500860(uVar20);
  }
  ExceptionList = local_10;
  return bVar18;
}



// --- FUN_007e0310 @ 007e0310 (7379 bytes) ---

void __thiscall FUN_007e0310(int param_1,undefined2 param_2)

{
  short sVar1;
  undefined4 uVar2;
  undefined1 local_80c [28];
  undefined1 local_7f0 [28];
  undefined1 local_7d4 [28];
  undefined1 local_7b8 [28];
  undefined1 local_79c [28];
  undefined1 local_780 [28];
  undefined1 local_764 [28];
  undefined1 local_748 [28];
  undefined1 local_72c [28];
  undefined1 local_710 [28];
  undefined1 local_6f4 [28];
  undefined1 local_6d8 [28];
  undefined1 local_6bc [28];
  undefined1 local_6a0 [28];
  undefined1 local_684 [28];
  undefined1 local_668 [28];
  undefined1 local_64c [28];
  undefined1 local_630 [28];
  undefined1 local_614 [28];
  undefined1 local_5f8 [28];
  undefined1 local_5dc [28];
  undefined1 local_5c0 [28];
  undefined1 local_5a4 [28];
  undefined1 local_588 [28];
  undefined1 local_56c [28];
  undefined1 local_550 [28];
  undefined1 local_534 [28];
  undefined1 local_518 [28];
  undefined1 local_4fc [28];
  undefined1 local_4e0 [28];
  undefined1 local_4c4 [28];
  undefined1 local_4a8 [28];
  undefined1 local_48c [28];
  undefined1 local_470 [28];
  undefined1 local_454 [28];
  undefined1 local_438 [28];
  undefined1 local_41c [28];
  undefined1 local_400 [28];
  undefined1 local_3e4 [28];
  undefined1 local_3c8 [28];
  undefined1 local_3ac [28];
  undefined1 local_390 [28];
  undefined1 local_374 [28];
  undefined1 local_358 [28];
  undefined1 local_33c [28];
  undefined1 local_320 [28];
  undefined1 local_304 [28];
  undefined1 local_2e8 [28];
  undefined1 local_2cc [28];
  undefined1 local_2b0 [28];
  undefined1 local_294 [28];
  undefined1 local_278 [28];
  undefined1 local_25c [28];
  undefined1 local_240 [28];
  undefined1 local_224 [28];
  undefined1 local_208 [28];
  undefined1 local_1ec [28];
  undefined1 local_1d0 [28];
  undefined1 local_1b4 [28];
  undefined1 local_198 [28];
  undefined1 local_17c [28];
  undefined1 local_160 [28];
  undefined1 local_144 [28];
  undefined1 local_128 [28];
  undefined1 local_10c [4];
  uint local_108;
  undefined4 local_f8;
  uint local_f4;
  undefined1 local_f0 [4];
  uint local_ec;
  undefined4 local_dc;
  uint local_d8;
  undefined1 local_d4 [4];
  uint local_d0;
  undefined4 local_c0;
  uint local_bc;
  undefined1 local_b8 [4];
  uint local_b4;
  undefined4 local_a4;
  uint local_a0;
  undefined1 local_9c [4];
  uint local_98;
  undefined4 local_88;
  uint local_84;
  undefined1 local_80 [4];
  uint local_7c;
  undefined4 local_6c;
  uint local_68;
  undefined1 local_64 [4];
  uint local_60;
  undefined4 local_50;
  uint local_4c;
  undefined1 local_48 [4];
  uint local_44;
  undefined4 local_34;
  uint local_30;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c09ced;
  local_10 = ExceptionList;
  switch(param_2) {
  case 1:
    ExceptionList = &local_10;
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x29b2);
    FUN_00500860(uVar2);
    if (*(short *)(param_1 + 0x114) == 0) {
      uVar2 = 0x3a4;
LAB_007e038e:
      uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(uVar2);
      FUN_00500860(uVar2);
    }
    else if (*(short *)(param_1 + 0x114) == 1) {
      uVar2 = 0x1a6;
      goto LAB_007e038e;
    }
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2136);
    FUN_00500860(uVar2);
    if (*(short *)(param_1 + 0x116) == 0) {
      uVar2 = 0x26e6;
    }
    else {
      if (*(short *)(param_1 + 0x116) != 1) goto LAB_007e03f0;
      uVar2 = 0x26e7;
    }
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(uVar2);
    FUN_00500860(uVar2);
LAB_007e03f0:
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x29b3);
    FUN_00500860(uVar2);
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0;
    FUN_00500860(local_438);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 1;
    FUN_00500860(local_160);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 2;
    FUN_00500860(local_668);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 3;
    FUN_00500860(local_198);
    FUN_006703d0();
    ExceptionList = local_10;
    return;
  case 2:
    ExceptionList = &local_10;
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x29b2);
    FUN_00500860(uVar2);
    if (*(short *)(param_1 + 0x114) == 0) {
      uVar2 = 0x3a4;
LAB_007e0522:
      uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(uVar2);
      FUN_00500860(uVar2);
    }
    else if (*(short *)(param_1 + 0x114) == 1) {
      uVar2 = 0x1a6;
      goto LAB_007e0522;
    }
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2136);
    FUN_00500860(uVar2);
    sVar1 = *(short *)(param_1 + 0x116);
    if (sVar1 == 0) {
      uVar2 = 0x29b5;
    }
    else if (sVar1 == 1) {
      uVar2 = 0x29b6;
    }
    else {
      if (sVar1 != 2) goto LAB_007e0591;
      uVar2 = 0x29b7;
    }
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(uVar2);
    FUN_00500860(uVar2);
LAB_007e0591:
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x29b4);
    FUN_00500860(uVar2);
    FUN_00409840(&DAT_00c4f132);
    local_8 = 4;
    FUN_00500860(local_4e0);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 5;
    FUN_00500860(local_1d0);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 6;
    FUN_00500860(local_748);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 7;
    FUN_00500860(local_208);
    FUN_006703d0();
    ExceptionList = local_10;
    return;
  case 3:
    ExceptionList = &local_10;
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x29b2);
    FUN_00500860(uVar2);
    if (*(short *)(param_1 + 0x114) == 0) {
      uVar2 = 0x3a4;
LAB_007e06c7:
      uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(uVar2);
      FUN_00500860(uVar2);
    }
    else if (*(short *)(param_1 + 0x114) == 1) {
      uVar2 = 0x1a6;
      goto LAB_007e06c7;
    }
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2136);
    FUN_00500860(uVar2);
    sVar1 = *(short *)(param_1 + 0x116);
    if (sVar1 == 0) {
LAB_007e0702:
      uVar2 = 0x28c1;
    }
    else if (sVar1 == 1) {
LAB_007e070f:
      uVar2 = 0x28c2;
    }
    else if (sVar1 == 2) {
LAB_007e071c:
      uVar2 = 0x28c3;
    }
    else if (sVar1 == 3) {
LAB_007e0729:
      uVar2 = 599;
    }
    else {
      if (sVar1 != 4) goto LAB_007e073d;
LAB_007e0736:
      uVar2 = 0x29b9;
    }
    break;
  case 4:
    ExceptionList = &local_10;
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x29b2);
    FUN_00500860(uVar2);
    if (*(short *)(param_1 + 0x114) == 0) {
      uVar2 = 0x3a4;
LAB_007e07c7:
      uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(uVar2);
      FUN_00500860(uVar2);
    }
    else if (*(short *)(param_1 + 0x114) == 1) {
      uVar2 = 0x1a6;
      goto LAB_007e07c7;
    }
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2136);
    FUN_00500860(uVar2);
    if (*(short *)(param_1 + 0x116) == 0) {
      uVar2 = 0x29b8;
    }
    else {
      if (*(short *)(param_1 + 0x116) != 1) goto LAB_007e0829;
      uVar2 = 0x29ba;
    }
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(uVar2);
    FUN_00500860(uVar2);
LAB_007e0829:
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x29b4);
    FUN_00500860(uVar2);
    FUN_00409840(&DAT_00c4f132);
    local_8 = 8;
    FUN_00500860(local_518);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 9;
    FUN_00500860(local_240);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 10;
    FUN_00500860(local_6a0);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0xb;
    FUN_00500860(local_278);
    FUN_006703d0();
    ExceptionList = local_10;
    return;
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
    ExceptionList = &local_10;
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x29b2);
    FUN_00500860(uVar2);
    if (*(short *)(param_1 + 0x114) == 0) {
      uVar2 = 0x3a4;
LAB_007e095f:
      uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(uVar2);
      FUN_00500860(uVar2);
    }
    else if (*(short *)(param_1 + 0x114) == 1) {
      uVar2 = 0x1a6;
      goto LAB_007e095f;
    }
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2136);
    FUN_00500860(uVar2);
    if (*(short *)(param_1 + 0x116) == 0) {
      uVar2 = 0x26ff;
    }
    else {
      if (*(short *)(param_1 + 0x116) != 1) goto LAB_007e09c1;
      uVar2 = 0x29bb;
    }
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(uVar2);
    FUN_00500860(uVar2);
LAB_007e09c1:
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x29f6);
    FUN_00500860(uVar2);
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0xc;
    FUN_00500860(local_550);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0xd;
    FUN_00500860(local_2b0);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0xe;
    FUN_00500860(local_7b8);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0xf;
    FUN_00500860(local_2e8);
    FUN_006703d0();
    ExceptionList = local_10;
    return;
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
    ExceptionList = &local_10;
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x29b2);
    FUN_00500860(uVar2);
    if (*(short *)(param_1 + 0x114) == 0) {
      uVar2 = 0x3a4;
LAB_007e0af7:
      uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(uVar2);
      FUN_00500860(uVar2);
    }
    else if (*(short *)(param_1 + 0x114) == 1) {
      uVar2 = 0x1a6;
      goto LAB_007e0af7;
    }
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2136);
    FUN_00500860(uVar2);
    if (*(short *)(param_1 + 0x116) == 0) {
      uVar2 = 0x26ff;
    }
    else {
      if (*(short *)(param_1 + 0x116) != 1) goto LAB_007e0b59;
      uVar2 = 0x29bc;
    }
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(uVar2);
    FUN_00500860(uVar2);
LAB_007e0b59:
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x29f6);
    FUN_00500860(uVar2);
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x10;
    FUN_00500860(local_588);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x11;
    FUN_00500860(local_320);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x12;
    FUN_00500860(local_6d8);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x13;
    FUN_00500860(local_358);
    FUN_006703d0();
    ExceptionList = local_10;
    return;
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
    ExceptionList = &local_10;
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x29b2);
    FUN_00500860(uVar2);
    if (*(short *)(param_1 + 0x114) == 0) {
      uVar2 = 0x3a4;
    }
    else {
      if (*(short *)(param_1 + 0x114) != 1) goto LAB_007e0ca2;
      uVar2 = 0x1a6;
    }
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(uVar2);
    FUN_00500860(uVar2);
LAB_007e0ca2:
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2136);
    FUN_00500860(uVar2);
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x26ff);
    FUN_00500860(uVar2);
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x270c);
    FUN_00500860(uVar2);
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x14;
    FUN_00500860(local_5c0);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x15;
    FUN_00500860(local_390);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x16;
    FUN_00500860(local_780);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x17;
    FUN_00500860(local_3c8);
    FUN_006703d0();
    ExceptionList = local_10;
    return;
  case 0x2a:
  case 0x2b:
  case 0x2c:
    ExceptionList = &local_10;
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x29b2);
    FUN_00500860(uVar2);
    if (*(short *)(param_1 + 0x114) == 0) {
      uVar2 = 0x3a4;
    }
    else {
      if (*(short *)(param_1 + 0x114) != 1) goto LAB_007e0e1f;
      uVar2 = 0x1a6;
    }
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(uVar2);
    FUN_00500860(uVar2);
LAB_007e0e1f:
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2136);
    FUN_00500860(uVar2);
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x26ff);
    FUN_00500860(uVar2);
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x270d);
    FUN_00500860(uVar2);
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x18;
    FUN_00500860(local_5f8);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x19;
    FUN_00500860(local_400);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x1a;
    FUN_00500860(local_710);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x1b;
    FUN_00500860(local_128);
    FUN_006703d0();
    ExceptionList = local_10;
    return;
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
    ExceptionList = &local_10;
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x29b2);
    FUN_00500860(uVar2);
    if (*(short *)(param_1 + 0x114) == 0) {
      uVar2 = 0x3a4;
    }
    else {
      if (*(short *)(param_1 + 0x114) != 1) goto LAB_007e0f9c;
      uVar2 = 0x1a6;
    }
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(uVar2);
    FUN_00500860(uVar2);
LAB_007e0f9c:
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2136);
    FUN_00500860(uVar2);
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x26ff);
    FUN_00500860(uVar2);
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x270b);
    FUN_00500860(uVar2);
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x1c;
    FUN_00500860(local_630);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x1d;
    FUN_00500860(local_470);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x1e;
    FUN_00500860(local_7f0);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x1f;
    FUN_00500860(local_4a8);
    FUN_006703d0();
    ExceptionList = local_10;
    return;
  case 0x3a:
    ExceptionList = &local_10;
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x29b2);
    FUN_00500860(uVar2);
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3a4);
    FUN_00500860(uVar2);
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2136);
    FUN_00500860(uVar2);
    if (*(short *)(param_1 + 0x116) == 0) {
      uVar2 = 0x3178;
LAB_007e1b99:
      uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(uVar2);
      FUN_00500860(uVar2);
    }
    else if (*(short *)(param_1 + 0x116) == 1) {
      uVar2 = 0x3179;
      goto LAB_007e1b99;
    }
    if (*(short *)(param_1 + 0x118) == 0) {
      uVar2 = 0x3176;
    }
    else {
      if (*(short *)(param_1 + 0x118) != 1) goto LAB_007e1be1;
      uVar2 = 0x3177;
    }
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(uVar2);
    FUN_00500860(uVar2);
LAB_007e1be1:
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x3c;
    FUN_00500860(local_764);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x3d;
    FUN_00500860(local_79c);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x3e;
    FUN_00500860(local_7d4);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x3f;
    FUN_00500860(local_80c);
    FUN_006703d0();
    ExceptionList = local_10;
    return;
  case 0x3b:
    ExceptionList = &local_10;
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x29b2);
    FUN_00500860(uVar2);
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x29be);
    FUN_00500860(uVar2);
    sVar1 = *(short *)(param_1 + 0x116);
    if (sVar1 == 0) {
      uVar2 = 0x26e6;
    }
    else if (sVar1 == 1) {
      uVar2 = 0x26e7;
    }
    else {
      if (sVar1 != 2) goto LAB_007e1140;
      uVar2 = 0x26e9;
    }
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(uVar2);
    FUN_00500860(uVar2);
LAB_007e1140:
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x29bd);
    FUN_00500860(uVar2);
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x20;
    FUN_00500860(local_144);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x21;
    FUN_00500860(local_17c);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x22;
    FUN_00500860(local_1b4);
    FUN_006703d0();
    ExceptionList = local_10;
    return;
  case 0x3c:
    ExceptionList = &local_10;
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x29b2);
    FUN_00500860(uVar2);
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x29be);
    FUN_00500860(uVar2);
    sVar1 = *(short *)(param_1 + 0x116);
    if (sVar1 == 0) {
      uVar2 = 0x29b5;
    }
    else if (sVar1 == 1) {
      uVar2 = 0x29b6;
    }
    else {
      if (sVar1 != 2) goto LAB_007e127d;
      uVar2 = 0x29b7;
    }
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(uVar2);
    FUN_00500860(uVar2);
LAB_007e127d:
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x29b4);
    FUN_00500860(uVar2);
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x23;
    FUN_00500860(local_1ec);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x24;
    FUN_00500860(local_224);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x25;
    FUN_00500860(local_25c);
    FUN_006703d0();
    ExceptionList = local_10;
    return;
  case 0x3d:
    ExceptionList = &local_10;
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x29b2);
    FUN_00500860(uVar2);
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x29be);
    FUN_00500860(uVar2);
    sVar1 = *(short *)(param_1 + 0x116);
    if (sVar1 == 0) goto LAB_007e0702;
    if (sVar1 == 1) goto LAB_007e070f;
    if (sVar1 == 2) goto LAB_007e071c;
    if (sVar1 == 3) goto LAB_007e0729;
    if (sVar1 == 4) goto LAB_007e0736;
LAB_007e073d:
    if (sVar1 != 5) goto LAB_007e075d;
    uVar2 = 0x25a0;
    break;
  case 0x3e:
    ExceptionList = &local_10;
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x29b2);
    FUN_00500860(uVar2);
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x29be);
    FUN_00500860(uVar2);
    if (*(short *)(param_1 + 0x116) == 0) {
      uVar2 = 0x29b8;
    }
    else {
      if (*(short *)(param_1 + 0x116) != 1) goto LAB_007e1421;
      uVar2 = 0x29ba;
    }
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(uVar2);
    FUN_00500860(uVar2);
LAB_007e1421:
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x29b4);
    FUN_00500860(uVar2);
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x26;
    FUN_00500860(local_294);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x27;
    FUN_00500860(local_2cc);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x28;
    FUN_00500860(local_304);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x29;
    FUN_00500860(local_33c);
    FUN_006703d0();
    ExceptionList = local_10;
    return;
  case 0x3f:
    ExceptionList = &local_10;
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x29b2);
    FUN_00500860(uVar2);
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2f07);
    FUN_00500860(uVar2);
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2136);
    FUN_00500860(uVar2);
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2f0a);
    FUN_00500860(uVar2);
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2f0b);
    FUN_00500860(uVar2);
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x2a;
    FUN_00500860(local_374);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x2b;
    FUN_00500860(local_3ac);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x2c;
    FUN_00500860(local_3e4);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x2d;
    FUN_00500860(local_41c);
    FUN_006703d0();
    ExceptionList = local_10;
    return;
  case 0x40:
    ExceptionList = &local_10;
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x29b2);
    FUN_00500860(uVar2);
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2f07);
    FUN_00500860(uVar2);
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2136);
    FUN_00500860(uVar2);
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2f08);
    FUN_00500860(uVar2);
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2f09);
    FUN_00500860(uVar2);
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x2e;
    FUN_00500860(local_454);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x2f;
    FUN_00500860(local_48c);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x30;
    FUN_00500860(local_4c4);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x31;
    FUN_00500860(local_4fc);
    FUN_006703d0();
    ExceptionList = local_10;
    return;
  case 0x41:
    ExceptionList = &local_10;
    uVar2 = FUN_005f96d0(0x29b2);
    FUN_00409840(uVar2);
    local_8 = 0x32;
    FUN_00500860(local_534);
    local_8 = 0xffffffff;
    FUN_006703d0();
    uVar2 = FUN_005f96d0(0x3a4);
    FUN_00409840(uVar2);
    local_8 = 0x33;
    FUN_00500860(local_56c);
    local_8 = 0xffffffff;
    FUN_006703d0();
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3342);
    FUN_00500860(uVar2);
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3343);
    FUN_00500860(uVar2);
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3344);
    FUN_00500860(uVar2);
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x34;
    FUN_00500860(local_5a4);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x35;
    FUN_00500860(local_5dc);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x36;
    FUN_00500860(local_614);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x37;
    FUN_00500860(local_64c);
    FUN_006703d0();
    ExceptionList = local_10;
    return;
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
    ExceptionList = &local_10;
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x29b2);
    FUN_00500860(uVar2);
    if (*(short *)(param_1 + 0x114) == 0) {
      uVar2 = 0x3a4;
LAB_007e19cd:
      uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(uVar2);
      FUN_00500860(uVar2);
    }
    else if (*(short *)(param_1 + 0x114) == 1) {
      uVar2 = 0x1a6;
      goto LAB_007e19cd;
    }
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2136);
    FUN_00500860(uVar2);
    if (*(short *)(param_1 + 0x116) == 0) {
      uVar2 = 0x26ff;
    }
    else {
      if (*(short *)(param_1 + 0x116) != 1) goto LAB_007e1a2f;
      uVar2 = 0x29bc;
    }
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(uVar2);
    FUN_00500860(uVar2);
LAB_007e1a2f:
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2f6d);
    FUN_00500860(uVar2);
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x38;
    FUN_00500860(local_684);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x39;
    FUN_00500860(local_6bc);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x3a;
    FUN_00500860(local_6f4);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x3b;
    FUN_00500860(local_72c);
    FUN_006703d0();
    ExceptionList = local_10;
    return;
  default:
    local_30 = 0xf;
    local_34 = 0;
    local_44 = local_44 & 0xffffff00;
    ExceptionList = &local_10;
    FUN_004096a0(&DAT_00c4f132,0);
    local_8 = 0x40;
    FUN_00500860(local_48);
    local_8 = 0xffffffff;
    if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_44);
    }
    local_30 = 0xf;
    local_34 = 0;
    local_44 = local_44 & 0xffffff00;
    local_a0 = 0xf;
    local_a4 = 0;
    local_b4 = local_b4 & 0xffffff00;
    FUN_004096a0(&DAT_00c4f132,0);
    local_8 = 0x41;
    FUN_00500860(local_b8);
    local_8 = 0xffffffff;
    if (0xf < local_a0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_b4);
    }
    local_a0 = 0xf;
    local_a4 = 0;
    local_b4 = local_b4 & 0xffffff00;
    local_68 = 0xf;
    local_6c = 0;
    local_7c = local_7c & 0xffffff00;
    FUN_004096a0(&DAT_00c4f132,0);
    local_8 = 0x42;
    FUN_00500860(local_80);
    local_8 = 0xffffffff;
    if (0xf < local_68) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_7c);
    }
    local_68 = 0xf;
    local_6c = 0;
    local_7c = local_7c & 0xffffff00;
    local_d8 = 0xf;
    local_dc = 0;
    local_ec = local_ec & 0xffffff00;
    FUN_004096a0(&DAT_00c4f132,0);
    local_8 = 0x43;
    FUN_00500860(local_f0);
    local_8 = 0xffffffff;
    if (0xf < local_d8) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_ec);
    }
    local_d8 = 0xf;
    local_dc = 0;
    local_ec = local_ec & 0xffffff00;
    local_14 = 0xf;
    local_18 = 0;
    local_28 = local_28 & 0xffffff00;
    FUN_004096a0(&DAT_00c4f132,0);
    local_8 = 0x44;
    FUN_00500860(local_2c);
    local_8 = 0xffffffff;
    if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28);
    }
    local_14 = 0xf;
    local_18 = 0;
    local_28 = local_28 & 0xffffff00;
    local_4c = 0xf;
    local_50 = 0;
    local_60 = local_60 & 0xffffff00;
    FUN_004096a0(&DAT_00c4f132,0);
    local_8 = 0x45;
    FUN_00500860(local_64);
    local_8 = 0xffffffff;
    if (0xf < local_4c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_60);
    }
    local_4c = 0xf;
    local_50 = 0;
    local_60 = local_60 & 0xffffff00;
    local_84 = 0xf;
    local_88 = 0;
    local_98 = local_98 & 0xffffff00;
    FUN_004096a0(&DAT_00c4f132,0);
    local_8 = 0x46;
    FUN_00500860(local_9c);
    local_8 = 0xffffffff;
    if (0xf < local_84) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_98);
    }
    local_84 = 0xf;
    local_88 = 0;
    local_98 = local_98 & 0xffffff00;
    local_bc = 0xf;
    local_c0 = 0;
    local_d0 = local_d0 & 0xffffff00;
    FUN_004096a0(&DAT_00c4f132,0);
    local_8 = 0x47;
    FUN_00500860(local_d4);
    local_8 = 0xffffffff;
    if (local_bc < 0x10) {
      local_bc = 0xf;
      local_c0 = 0;
      local_d0 = local_d0 & 0xffffff00;
      local_f4 = 0xf;
      local_f8 = 0;
      local_108 = local_108 & 0xffffff00;
      FUN_004096a0(&DAT_00c4f132,0);
      local_8 = 0x48;
      FUN_00500860(local_10c);
      if (local_f4 < 0x10) {
        ExceptionList = local_10;
        return;
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_108);
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_d0);
  }
  uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(uVar2);
  FUN_00500860(uVar2);
LAB_007e075d:
  uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x29b4);
  FUN_00500860(uVar2);
  ExceptionList = local_10;
  return;
}



// --- FUN_007e20a0 @ 007e20a0 (10750 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall
FUN_007e20a0(int param_1,undefined2 param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 param_5,int param_6,undefined4 param_7,undefined4 param_8,int param_9,
            int param_10,int param_11,undefined4 param_12,undefined4 param_13,undefined4 param_14,
            int param_15)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  float10 fVar4;
  undefined1 local_110c [28];
  undefined1 local_10f0 [28];
  undefined1 local_10d4 [28];
  undefined1 local_10b8 [28];
  undefined1 local_109c [28];
  undefined1 local_1080 [28];
  undefined1 local_1064 [28];
  undefined1 local_1048 [28];
  undefined1 local_102c [28];
  undefined1 local_1010 [28];
  undefined1 local_ff4 [28];
  undefined1 local_fd8 [28];
  undefined1 local_fbc [28];
  undefined1 local_fa0 [28];
  undefined1 local_f84 [28];
  undefined1 local_f68 [28];
  undefined1 local_f4c [28];
  undefined1 local_f30 [28];
  undefined1 local_f14 [28];
  undefined1 local_ef8 [28];
  undefined1 local_edc [28];
  undefined1 local_ec0 [28];
  undefined1 local_ea4 [28];
  undefined1 local_e88 [28];
  undefined1 local_e6c [28];
  undefined1 local_e50 [28];
  undefined1 local_e34 [28];
  undefined1 local_e18 [28];
  undefined1 local_dfc [28];
  undefined1 local_de0 [28];
  undefined1 local_dc4 [28];
  undefined1 local_da8 [28];
  undefined1 local_d8c [28];
  undefined1 local_d70 [28];
  undefined1 local_d54 [28];
  undefined1 local_d38 [28];
  undefined1 local_d1c [28];
  undefined1 local_d00 [28];
  undefined1 local_ce4 [28];
  undefined1 local_cc8 [28];
  undefined1 local_cac [28];
  undefined1 local_c90 [28];
  undefined1 local_c74 [28];
  undefined1 local_c58 [28];
  undefined1 local_c3c [28];
  undefined1 local_c20 [28];
  undefined1 local_c04 [28];
  undefined1 local_be8 [28];
  undefined1 local_bcc [28];
  undefined1 local_bb0 [28];
  undefined1 local_b94 [28];
  undefined1 local_b78 [28];
  undefined1 local_b5c [28];
  undefined1 local_b40 [28];
  undefined1 local_b24 [28];
  undefined1 local_b08 [28];
  undefined1 local_aec [28];
  undefined1 local_ad0 [28];
  undefined1 local_ab4 [28];
  undefined1 local_a98 [28];
  undefined1 local_a7c [28];
  undefined1 local_a60 [28];
  undefined1 local_a44 [28];
  undefined1 local_a28 [28];
  undefined1 local_a0c [28];
  undefined1 local_9f0 [28];
  undefined1 local_9d4 [28];
  undefined1 local_9b8 [28];
  undefined1 local_99c [28];
  undefined1 local_980 [28];
  undefined1 local_964 [28];
  undefined1 local_948 [28];
  undefined1 local_92c [28];
  undefined1 local_910 [28];
  undefined1 local_8f4 [28];
  undefined1 local_8d8 [28];
  undefined1 local_8bc [28];
  undefined1 local_8a0 [28];
  undefined1 local_884 [28];
  undefined1 local_868 [28];
  undefined1 local_84c [28];
  undefined1 local_830 [28];
  undefined1 local_814 [28];
  undefined1 local_7f8 [28];
  undefined1 local_7dc [28];
  undefined1 local_7c0 [28];
  undefined1 local_7a4 [28];
  undefined1 local_788 [28];
  undefined1 local_76c [28];
  undefined1 local_750 [28];
  undefined1 local_734 [28];
  undefined1 local_718 [28];
  undefined1 local_6fc [28];
  undefined1 local_6e0 [28];
  undefined1 local_6c4 [28];
  undefined1 local_6a8 [28];
  undefined1 local_68c [28];
  undefined1 local_670 [28];
  undefined1 local_654 [28];
  undefined1 local_638 [28];
  undefined1 local_61c [28];
  undefined1 local_600 [28];
  undefined1 local_5e4 [28];
  undefined1 local_5c8 [28];
  undefined1 local_5ac [28];
  undefined1 local_590 [28];
  undefined1 local_574 [28];
  undefined1 local_558 [28];
  undefined1 local_53c [28];
  undefined1 local_520 [28];
  undefined1 local_504 [28];
  undefined1 local_4e8 [28];
  undefined1 local_4cc [28];
  undefined1 local_4b0 [28];
  undefined1 local_494 [28];
  undefined1 local_478 [28];
  undefined1 local_45c [28];
  undefined1 local_440 [28];
  undefined1 local_424 [28];
  undefined1 local_408 [28];
  undefined1 local_3ec [28];
  undefined1 local_3d0 [28];
  undefined1 local_3b4 [28];
  undefined1 local_398 [28];
  undefined1 local_37c [28];
  undefined1 local_360 [28];
  undefined1 local_344 [28];
  undefined1 local_328 [28];
  undefined1 local_30c [28];
  undefined1 local_2f0 [28];
  undefined1 local_2d4 [28];
  undefined1 local_2b8 [28];
  undefined1 local_29c [28];
  undefined1 local_280 [28];
  undefined1 local_264 [28];
  undefined1 local_248 [28];
  undefined1 local_22c [28];
  undefined1 local_210 [28];
  undefined1 local_1f4 [28];
  undefined1 local_1d8 [28];
  undefined1 local_1bc [28];
  undefined1 local_1a0 [28];
  undefined1 local_184 [28];
  undefined1 local_168 [28];
  undefined1 local_14c [28];
  undefined1 local_130 [28];
  undefined1 local_114 [4];
  uint local_110;
  undefined4 local_100;
  uint local_fc;
  undefined1 local_f8 [4];
  uint local_f4;
  undefined4 local_e4;
  uint local_e0;
  undefined1 local_dc [4];
  uint local_d8;
  undefined4 local_c8;
  uint local_c4;
  undefined1 local_c0 [4];
  uint local_bc;
  undefined4 local_ac;
  uint local_a8;
  undefined1 local_a4 [4];
  uint local_a0;
  undefined4 local_90;
  uint local_8c;
  undefined1 local_88 [4];
  uint local_84;
  undefined4 local_74;
  uint local_70;
  undefined1 local_6c [4];
  uint local_68;
  undefined4 local_58;
  uint local_54;
  undefined1 local_50 [4];
  uint local_4c;
  undefined4 local_3c;
  uint local_38;
  undefined1 local_34 [4];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  undefined8 local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0a3a2;
  local_10 = ExceptionList;
  local_18 = CONCAT44(0x7e20c2,(undefined4)local_18);
  ExceptionList = &local_10;
  *param_4 = 0xffffff;
  switch(param_2) {
  case 1:
    uVar3 = FUN_004fea80(&DAT_00c89c54,param_6);
    FUN_00409840(uVar3);
    local_8 = 0;
    FUN_00500860(local_8bc);
    local_8 = 0xffffffff;
    FUN_006703d0();
    if (*(short *)(param_1 + 0x116) == 0) {
      uVar3 = FUN_004fea80(&DAT_00c89c54,param_7);
      FUN_00409840(uVar3);
      local_8 = 1;
      FUN_00500860(local_102c);
      local_8 = 0xffffffff;
      FUN_006703d0();
    }
    else if (*(short *)(param_1 + 0x116) == 1) {
      uVar3 = FUN_004fea80(&DAT_00c89c54,param_8);
      FUN_00409840(uVar3);
      local_8 = 2;
      FUN_00500860(local_184);
      local_8 = 0xffffffff;
      FUN_006703d0();
    }
    uVar3 = FUN_004fea80(&DAT_00c89c54,param_9);
    FUN_00409840(uVar3);
    local_8 = 3;
    FUN_00500860(local_964);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 4;
    FUN_00500860(local_1bc);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 5;
    FUN_00500860(local_d54);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 6;
    FUN_00500860(local_1f4);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 7;
    FUN_00500860(local_99c);
    local_8 = 0xffffffff;
    FUN_006703d0();
    if (param_10 == 0) {
      ExceptionList = local_10;
      return;
    }
    iVar2 = *DAT_00d7c4e4;
    fVar4 = (float10)(**(code **)(*DAT_00d7c4e4 + 100))(param_10 + 0x1ce);
    local_18 = (longlong)ROUND(fVar4);
    break;
  case 2:
    uVar3 = FUN_004fea80(&DAT_00c89c54,param_6);
    FUN_00409840(uVar3);
    local_8 = 8;
    FUN_00500860(local_22c);
    local_8 = 0xffffffff;
    FUN_006703d0();
    sVar1 = *(short *)(param_1 + 0x116);
    if (sVar1 == 0) {
      uVar3 = FUN_004fea80(&DAT_00c89c54,param_8);
      FUN_00409840(uVar3);
      local_8 = 9;
      FUN_00500860(local_f4c);
      local_8 = 0xffffffff;
      FUN_006703d0();
    }
    else if (sVar1 == 1) {
      uVar3 = FUN_004fea80(&DAT_00c89c54,param_9);
      FUN_00409840(uVar3);
      local_8 = 10;
      FUN_00500860(local_264);
      local_8 = 0xffffffff;
      FUN_006703d0();
    }
    else if (sVar1 == 2) {
      uVar3 = FUN_004fea80(&DAT_00c89c54,param_10);
      FUN_00409840(uVar3);
      local_8 = 0xb;
      FUN_00500860(local_9d4);
      local_8 = 0xffffffff;
      FUN_006703d0();
    }
    uVar3 = FUN_004fea80(&DAT_00c89c54,param_7);
    FUN_00409840(uVar3);
    local_8 = 0xc;
    FUN_00500860(local_29c);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0xd;
    FUN_00500860(local_d8c);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0xe;
    FUN_00500860(local_2d4);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0xf;
    FUN_00500860(local_a0c);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x10;
    FUN_00500860(local_30c);
    local_8 = 0xffffffff;
    FUN_006703d0();
    if (param_11 == 0) {
      ExceptionList = local_10;
      return;
    }
    iVar2 = *DAT_00d7c4e4;
    fVar4 = (float10)(**(code **)(*DAT_00d7c4e4 + 100))(param_11 + 0x1ce);
    local_18 = (longlong)ROUND(fVar4);
    break;
  case 3:
    uVar3 = FUN_004fea80(&DAT_00c89c54,param_6);
    FUN_00409840(uVar3);
    local_8 = 0x11;
    FUN_00500860(local_10f0);
    local_8 = 0xffffffff;
    FUN_006703d0();
    sVar1 = *(short *)(param_1 + 0x116);
    if (sVar1 == 0) {
      uVar3 = FUN_004fea80(&DAT_00c89c54,param_8);
      FUN_00409840(uVar3);
      local_8 = 0x12;
      FUN_00500860(local_344);
LAB_007e27ae:
      local_8 = 0xffffffff;
      FUN_006703d0();
    }
    else {
      if (sVar1 == 1) {
        uVar3 = FUN_004fea80(&DAT_00c89c54,param_9);
        FUN_00409840(uVar3);
        local_8 = 0x13;
        FUN_00500860(local_a44);
        goto LAB_007e27ae;
      }
      if (sVar1 == 2) {
        uVar3 = FUN_004fea80(&DAT_00c89c54,param_10);
        FUN_00409840(uVar3);
        local_8 = 0x14;
        FUN_00500860(local_37c);
        goto LAB_007e27ae;
      }
      if (sVar1 == 3) {
        uVar3 = FUN_004fea80(&DAT_00c89c54,param_11);
        FUN_00409840(uVar3);
        local_8 = 0x15;
        FUN_00500860(local_dc4);
        goto LAB_007e27ae;
      }
      if (sVar1 == 4) {
        uVar3 = FUN_004fea80(&DAT_00c89c54,param_12);
        FUN_00409840(uVar3);
        local_8 = 0x16;
        FUN_00500860(local_3b4);
        goto LAB_007e27ae;
      }
      if (sVar1 == 5) {
        uVar3 = FUN_004fea80(&DAT_00c89c54,param_13);
        FUN_00409840(uVar3);
        local_8 = 0x17;
        FUN_00500860(local_a7c);
        goto LAB_007e27ae;
      }
    }
    uVar3 = FUN_004fea80(&DAT_00c89c54,param_7);
    FUN_00409840(uVar3);
    local_8 = 0x18;
    FUN_00500860(local_3ec);
    local_8 = 0xffffffff;
    FUN_006703d0();
    if (param_15 == 0) {
      ExceptionList = local_10;
      return;
    }
    iVar2 = *DAT_00d7c4e4;
    fVar4 = (float10)(**(code **)(*DAT_00d7c4e4 + 100))(param_15 + 0x1ce);
    local_18 = (longlong)ROUND(fVar4);
    break;
  case 4:
    uVar3 = FUN_004fea80(&DAT_00c89c54,param_6);
    FUN_00409840(uVar3);
    local_8 = 0x19;
    FUN_00500860(local_f84);
    local_8 = 0xffffffff;
    FUN_006703d0();
    if (*(short *)(param_1 + 0x116) == 0) {
      uVar3 = FUN_004fea80(&DAT_00c89c54,param_8);
      FUN_00409840(uVar3);
      local_8 = 0x1a;
      FUN_00500860(local_424);
      local_8 = 0xffffffff;
      FUN_006703d0();
    }
    else if (*(short *)(param_1 + 0x116) == 1) {
      uVar3 = FUN_004fea80(&DAT_00c89c54,param_9);
      FUN_00409840(uVar3);
      local_8 = 0x1b;
      FUN_00500860(local_ab4);
      local_8 = 0xffffffff;
      FUN_006703d0();
    }
    uVar3 = FUN_004fea80(&DAT_00c89c54,param_7);
    FUN_00409840(uVar3);
    local_8 = 0x1c;
    FUN_00500860(local_45c);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x1d;
    FUN_00500860(local_dfc);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x1e;
    FUN_00500860(local_494);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x1f;
    FUN_00500860(local_aec);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x20;
    FUN_00500860(local_4cc);
    local_8 = 0xffffffff;
    FUN_006703d0();
    if (param_10 == 0) {
      ExceptionList = local_10;
      return;
    }
    iVar2 = *DAT_00d7c4e4;
    fVar4 = (float10)(**(code **)(*DAT_00d7c4e4 + 100))(param_10 + 0x1ce);
    local_18 = (longlong)ROUND(fVar4);
    break;
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
    uVar3 = FUN_004fea80(&DAT_00c89c54,param_6);
    FUN_00409840(uVar3);
    local_8 = 0x21;
    FUN_00500860(local_1064);
    local_8 = 0xffffffff;
    FUN_006703d0();
    if (*(short *)(param_1 + 0x116) == 0) {
      uVar3 = FUN_004fea80(&DAT_00c89c54,param_7);
      FUN_00409840(uVar3);
      local_8 = 0x22;
      FUN_00500860(local_504);
      local_8 = 0xffffffff;
      FUN_006703d0();
    }
    else if (*(short *)(param_1 + 0x116) == 1) {
      uVar3 = FUN_004fea80(&DAT_00c89c54,param_8);
      FUN_00409840(uVar3);
      local_8 = 0x23;
      FUN_00500860(local_b24);
      local_8 = 0xffffffff;
      FUN_006703d0();
    }
    uVar3 = FUN_004fea80(&DAT_00c89c54,param_9);
    FUN_00409840(uVar3);
    local_8 = 0x24;
    FUN_00500860(local_53c);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x25;
    FUN_00500860(local_e34);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x26;
    FUN_00500860(local_574);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x27;
    FUN_00500860(local_b5c);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x28;
    FUN_00500860(local_5ac);
    local_8 = 0xffffffff;
    FUN_006703d0();
    if (param_10 == 0) {
      ExceptionList = local_10;
      return;
    }
    iVar2 = *DAT_00d7c4e4;
    fVar4 = (float10)(**(code **)(*DAT_00d7c4e4 + 100))(param_10 + 0x1ce);
    local_18 = (longlong)ROUND(fVar4);
    break;
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
    uVar3 = FUN_004fea80(&DAT_00c89c54,param_6);
    FUN_00409840(uVar3);
    local_8 = 0x29;
    FUN_00500860(local_fbc);
    local_8 = 0xffffffff;
    FUN_006703d0();
    if (*(short *)(param_1 + 0x116) == 0) {
      uVar3 = FUN_004fea80(&DAT_00c89c54,param_7);
      FUN_00409840(uVar3);
      local_8 = 0x2a;
      FUN_00500860(local_5e4);
      local_8 = 0xffffffff;
      FUN_006703d0();
    }
    else if (*(short *)(param_1 + 0x116) == 1) {
      uVar3 = FUN_004fea80(&DAT_00c89c54,param_8);
      FUN_00409840(uVar3);
      local_8 = 0x2b;
      FUN_00500860(local_b94);
      local_8 = 0xffffffff;
      FUN_006703d0();
    }
    uVar3 = FUN_004fea80(&DAT_00c89c54,param_9);
    FUN_00409840(uVar3);
    local_8 = 0x2c;
    FUN_00500860(local_61c);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x2d;
    FUN_00500860(local_e6c);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x2e;
    FUN_00500860(local_654);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x2f;
    FUN_00500860(local_bcc);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x30;
    FUN_00500860(local_68c);
    local_8 = 0xffffffff;
    FUN_006703d0();
    if (param_10 == 0) {
      ExceptionList = local_10;
      return;
    }
    iVar2 = *DAT_00d7c4e4;
    fVar4 = (float10)(**(code **)(*DAT_00d7c4e4 + 100))(param_10 + 0x1ce);
    local_18 = (longlong)ROUND(fVar4);
    break;
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
    uVar3 = FUN_004fea80(&DAT_00c89c54,param_6);
    FUN_00409840(uVar3);
    local_8 = 0x31;
    FUN_00500860(local_10d4);
    local_8 = 0xffffffff;
    FUN_006703d0();
    uVar3 = FUN_004fea80(&DAT_00c89c54,param_7);
    FUN_00409840(uVar3);
    local_8 = 0x32;
    FUN_00500860(local_6c4);
    local_8 = 0xffffffff;
    FUN_006703d0();
    uVar3 = FUN_004fea80(&DAT_00c89c54,param_8);
    FUN_00409840(uVar3);
    local_8 = 0x33;
    FUN_00500860(local_c04);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x34;
    FUN_00500860(local_6fc);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x35;
    FUN_00500860(local_ea4);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x36;
    FUN_00500860(local_734);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x37;
    FUN_00500860(local_c3c);
    local_8 = 0xffffffff;
    FUN_006703d0();
    if (param_9 == 0) {
      ExceptionList = local_10;
      return;
    }
    iVar2 = *DAT_00d7c4e4;
    fVar4 = (float10)(**(code **)(*DAT_00d7c4e4 + 100))(param_9 + 0x1ce);
    local_18 = (longlong)ROUND(fVar4);
    break;
  case 0x2a:
  case 0x2b:
  case 0x2c:
    uVar3 = FUN_004fea80(&DAT_00c89c54,param_6);
    FUN_00409840(uVar3);
    local_8 = 0x38;
    FUN_00500860(local_76c);
    local_8 = 0xffffffff;
    FUN_006703d0();
    uVar3 = FUN_004fea80(&DAT_00c89c54,param_7);
    FUN_00409840(uVar3);
    local_8 = 0x39;
    FUN_00500860(local_ff4);
    local_8 = 0xffffffff;
    FUN_006703d0();
    uVar3 = FUN_004fea80(&DAT_00c89c54,param_8);
    FUN_00409840(uVar3);
    local_8 = 0x3a;
    FUN_00500860(local_7a4);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x3b;
    FUN_00500860(local_c74);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x3c;
    FUN_00500860(local_7dc);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x3d;
    FUN_00500860(local_edc);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x3e;
    FUN_00500860(local_814);
    local_8 = 0xffffffff;
    FUN_006703d0();
    if (param_9 == 0) {
      ExceptionList = local_10;
      return;
    }
    iVar2 = *DAT_00d7c4e4;
    fVar4 = (float10)(**(code **)(*DAT_00d7c4e4 + 100))(param_9 + 0x1ce);
    local_18 = (longlong)ROUND(fVar4);
    break;
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
    uVar3 = FUN_004fea80(&DAT_00c89c54,param_6);
    FUN_00409840(uVar3);
    local_8 = 0x3f;
    FUN_00500860(local_cac);
    local_8 = 0xffffffff;
    FUN_006703d0();
    uVar3 = FUN_004fea80(&DAT_00c89c54,param_7);
    FUN_00409840(uVar3);
    local_8 = 0x40;
    FUN_00500860(local_84c);
    local_8 = 0xffffffff;
    FUN_006703d0();
    uVar3 = FUN_004fea80(&DAT_00c89c54,param_8);
    FUN_00409840(uVar3);
    local_8 = 0x41;
    FUN_00500860(local_109c);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x42;
    FUN_00500860(local_884);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x43;
    FUN_00500860(local_ce4);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x44;
    FUN_00500860(local_130);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x45;
    FUN_00500860(local_f14);
    local_8 = 0xffffffff;
    FUN_006703d0();
    if (param_9 == 0) {
      ExceptionList = local_10;
      return;
    }
    iVar2 = *DAT_00d7c4e4;
    fVar4 = (float10)(**(code **)(*DAT_00d7c4e4 + 100))(param_9 + 0x1ce);
    local_18 = (longlong)ROUND(fVar4);
    break;
  case 0x3a:
    uVar3 = FUN_004fea80(&DAT_00c89c54,param_5);
    FUN_00409840(uVar3);
    local_8 = 0x7e;
    FUN_00500860(local_cc8);
    local_8 = 0xffffffff;
    FUN_006703d0();
    if (*(short *)(param_1 + 0x116) == 0) {
      uVar3 = FUN_004fea80(&DAT_00c89c54,param_8);
      FUN_00409840(uVar3);
      local_8 = 0x7f;
      FUN_00500860(local_d00);
LAB_007e42fb:
      local_8 = 0xffffffff;
      FUN_006703d0();
    }
    else if (*(short *)(param_1 + 0x116) == 1) {
      uVar3 = FUN_004fea80(&DAT_00c89c54,param_9);
      FUN_00409840(uVar3);
      local_8 = 0x80;
      FUN_00500860(local_d38);
      goto LAB_007e42fb;
    }
    if (*(short *)(param_1 + 0x118) == 0) {
      uVar3 = FUN_004fea80(&DAT_00c89c54,param_6);
      FUN_00409840(uVar3);
      local_8 = 0x81;
      FUN_00500860(local_d70);
      local_8 = 0xffffffff;
      FUN_006703d0();
    }
    else if (*(short *)(param_1 + 0x118) == 1) {
      uVar3 = FUN_004fea80(&DAT_00c89c54,param_7);
      FUN_00409840(uVar3);
      local_8 = 0x82;
      FUN_00500860(local_da8);
      local_8 = 0xffffffff;
      FUN_006703d0();
    }
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x83;
    FUN_00500860(local_de0);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x84;
    FUN_00500860(local_e18);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x85;
    FUN_00500860(local_e50);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x86;
    FUN_00500860(local_e88);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x87;
    FUN_00500860(local_ec0);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x88;
    FUN_00500860(local_ef8);
    local_8 = 0xffffffff;
    FUN_006703d0();
    if (param_10 == 0) {
      ExceptionList = local_10;
      return;
    }
    iVar2 = *DAT_00d7c4e4;
    fVar4 = (float10)(**(code **)(*DAT_00d7c4e4 + 100))(param_10 + 0x1ce);
    local_18 = (longlong)ROUND(fVar4);
    break;
  case 0x3b:
    sVar1 = *(short *)(param_1 + 0x116);
    if (sVar1 == 0) {
      uVar3 = FUN_004fea80(&DAT_00c89c54,param_6);
      FUN_00409840(uVar3);
      local_8 = 0x46;
      FUN_00500860(local_8f4);
    }
    else if (sVar1 == 1) {
      uVar3 = FUN_004fea80(&DAT_00c89c54,param_7);
      FUN_00409840(uVar3);
      local_8 = 0x47;
      FUN_00500860(local_d1c);
    }
    else {
      if (sVar1 != 2) goto LAB_007e353b;
      uVar3 = FUN_004fea80(&DAT_00c89c54,param_8);
      FUN_00409840(uVar3);
      local_8 = 0x48;
      FUN_00500860(local_92c);
    }
    local_8 = 0xffffffff;
    FUN_006703d0();
LAB_007e353b:
    uVar3 = FUN_004fea80(&DAT_00c89c54,param_5);
    FUN_00409840(uVar3);
    local_8 = 0x49;
    FUN_00500860(local_14c);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x4a;
    FUN_00500860(local_168);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x4b;
    FUN_00500860(local_1a0);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x4c;
    FUN_00500860(local_1d8);
    FUN_006703d0();
    ExceptionList = local_10;
    return;
  case 0x3c:
    sVar1 = *(short *)(param_1 + 0x116);
    if (sVar1 == 0) {
      uVar3 = FUN_004fea80(&DAT_00c89c54,param_6);
      FUN_00409840(uVar3);
      local_8 = 0x4d;
      FUN_00500860(local_210);
    }
    else if (sVar1 == 1) {
      uVar3 = FUN_004fea80(&DAT_00c89c54,param_7);
      FUN_00409840(uVar3);
      local_8 = 0x4e;
      FUN_00500860(local_248);
    }
    else {
      if (sVar1 != 2) goto LAB_007e36f6;
      uVar3 = FUN_004fea80(&DAT_00c89c54,param_8);
      FUN_00409840(uVar3);
      local_8 = 0x4f;
      FUN_00500860(local_280);
    }
    local_8 = 0xffffffff;
    FUN_006703d0();
LAB_007e36f6:
    uVar3 = FUN_004fea80(&DAT_00c89c54,param_5);
    FUN_00409840(uVar3);
    local_8 = 0x50;
    FUN_00500860(local_2b8);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x51;
    FUN_00500860(local_2f0);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x52;
    FUN_00500860(local_328);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x53;
    FUN_00500860(local_360);
    FUN_006703d0();
    ExceptionList = local_10;
    return;
  case 0x3d:
    sVar1 = *(short *)(param_1 + 0x116);
    if (sVar1 == 0) {
      uVar3 = FUN_004fea80(&DAT_00c89c54,param_6);
      FUN_00409840(uVar3);
      local_8 = 0x54;
      FUN_00500860(local_398);
    }
    else if (sVar1 == 1) {
      uVar3 = FUN_004fea80(&DAT_00c89c54,param_7);
      FUN_00409840(uVar3);
      local_8 = 0x55;
      FUN_00500860(local_3d0);
    }
    else if (sVar1 == 2) {
      uVar3 = FUN_004fea80(&DAT_00c89c54,param_8);
      FUN_00409840(uVar3);
      local_8 = 0x56;
      FUN_00500860(local_408);
    }
    else if (sVar1 == 3) {
      uVar3 = FUN_004fea80(&DAT_00c89c54,param_9);
      FUN_00409840(uVar3);
      local_8 = 0x57;
      FUN_00500860(local_440);
    }
    else if (sVar1 == 4) {
      uVar3 = FUN_004fea80(&DAT_00c89c54,param_10);
      FUN_00409840(uVar3);
      local_8 = 0x58;
      FUN_00500860(local_478);
    }
    else {
      if (sVar1 != 5) goto LAB_007e397b;
      uVar3 = FUN_004fea80(&DAT_00c89c54,param_11);
      FUN_00409840(uVar3);
      local_8 = 0x59;
      FUN_00500860(local_4b0);
    }
    local_8 = 0xffffffff;
    FUN_006703d0();
LAB_007e397b:
    uVar3 = FUN_004fea80(&DAT_00c89c54,param_5);
    FUN_00409840(uVar3);
    local_8 = 0x5a;
    FUN_00500860(local_4e8);
    FUN_006703d0();
    ExceptionList = local_10;
    return;
  case 0x3e:
    if (*(short *)(param_1 + 0x116) == 0) {
      uVar3 = FUN_004fea80(&DAT_00c89c54,param_6);
      FUN_00409840(uVar3);
      local_8 = 0x5b;
      FUN_00500860(local_520);
    }
    else {
      if (*(short *)(param_1 + 0x116) != 1) goto LAB_007e3a5d;
      uVar3 = FUN_004fea80(&DAT_00c89c54,param_7);
      FUN_00409840(uVar3);
      local_8 = 0x5c;
      FUN_00500860(local_558);
    }
    local_8 = 0xffffffff;
    FUN_006703d0();
LAB_007e3a5d:
    uVar3 = FUN_004fea80(&DAT_00c89c54,param_5);
    FUN_00409840(uVar3);
    local_8 = 0x5d;
    FUN_00500860(local_590);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x5e;
    FUN_00500860(local_5c8);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x5f;
    FUN_00500860(local_600);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x60;
    FUN_00500860(local_638);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x61;
    FUN_00500860(local_670);
    FUN_006703d0();
    ExceptionList = local_10;
    return;
  case 0x3f:
    uVar3 = FUN_004fea80(&DAT_00c89c54,param_6 + 1);
    FUN_00409840(uVar3);
    local_8 = 0x62;
    FUN_00500860(local_6a8);
    local_8 = 0xffffffff;
    FUN_006703d0();
    uVar3 = FUN_004fea80(&DAT_00c89c54,param_8);
    FUN_00409840(uVar3);
    local_8 = 99;
    FUN_00500860(local_6e0);
    local_8 = 0xffffffff;
    FUN_006703d0();
    uVar3 = FUN_004fea80(&DAT_00c89c54,param_7);
    FUN_00409840(uVar3);
    local_8 = 100;
    FUN_00500860(local_718);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x65;
    FUN_00500860(local_750);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x66;
    FUN_00500860(local_788);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x67;
    FUN_00500860(local_7c0);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x68;
    FUN_00500860(local_7f8);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x69;
    FUN_00500860(local_830);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x6a;
    FUN_00500860(local_868);
    FUN_006703d0();
    ExceptionList = local_10;
    return;
  case 0x40:
    uVar3 = FUN_004fea80(&DAT_00c89c54,param_6 + 1);
    FUN_00409840(uVar3);
    local_8 = 0x6b;
    FUN_00500860(local_8a0);
    local_8 = 0xffffffff;
    FUN_006703d0();
    uVar3 = FUN_004fea80(&DAT_00c89c54,param_8);
    FUN_00409840(uVar3);
    local_8 = 0x6c;
    FUN_00500860(local_8d8);
    local_8 = 0xffffffff;
    FUN_006703d0();
    uVar3 = FUN_004fea80(&DAT_00c89c54,param_7);
    FUN_00409840(uVar3);
    local_8 = 0x6d;
    FUN_00500860(local_910);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x6e;
    FUN_00500860(local_948);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x6f;
    FUN_00500860(local_980);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x70;
    FUN_00500860(local_9b8);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x71;
    FUN_00500860(local_9f0);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x72;
    FUN_00500860(local_a28);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x73;
    FUN_00500860(local_a60);
    FUN_006703d0();
    ExceptionList = local_10;
    return;
  case 0x41:
    uVar3 = FUN_004fea80(&DAT_00c89c54,param_7);
    uVar3 = FUN_00409840(uVar3);
    local_8 = 0x89;
    uVar3 = FUN_006829f0(local_110c,uVar3,&DAT_00c5f698);
    local_8 = CONCAT31(local_8._1_3_,0x8a);
    FUN_00500860(uVar3);
    FUN_006703d0();
    local_8 = 0xffffffff;
    FUN_006703d0();
    uVar3 = FUN_004fea80(&DAT_00c89c54,param_5);
    FUN_00409840(uVar3);
    local_8 = 0x8b;
    FUN_00500860(local_f30);
    local_8 = 0xffffffff;
    FUN_006703d0();
    uVar3 = FUN_004fea80(&DAT_00c89c54,param_8);
    FUN_00409840(uVar3);
    local_8 = 0x8c;
    FUN_00500860(local_f68);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x8d;
    FUN_00500860(local_fa0);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x8e;
    FUN_00500860(local_fd8);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x8f;
    FUN_00500860(local_1010);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x90;
    FUN_00500860(local_1048);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x91;
    FUN_00500860(local_1080);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x92;
    FUN_00500860(local_10b8);
    local_8 = 0xffffffff;
    FUN_006703d0();
    if (param_9 == 0) {
      ExceptionList = local_10;
      return;
    }
    iVar2 = *DAT_00d7c4e4;
    fVar4 = (float10)(**(code **)(*DAT_00d7c4e4 + 100))(param_9 + 0x1ce);
    local_18 = (longlong)ROUND(fVar4);
    break;
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
    uVar3 = FUN_004fea80(&DAT_00c89c54,param_6);
    FUN_00409840(uVar3);
    local_8 = 0x74;
    FUN_00500860(local_a98);
    local_8 = 0xffffffff;
    FUN_006703d0();
    if (*(short *)(param_1 + 0x116) == 0) {
      uVar3 = FUN_004fea80(&DAT_00c89c54,param_7);
      FUN_00409840(uVar3);
      local_8 = 0x75;
      FUN_00500860(local_ad0);
      local_8 = 0xffffffff;
      FUN_006703d0();
    }
    else if (*(short *)(param_1 + 0x116) == 1) {
      uVar3 = FUN_004fea80(&DAT_00c89c54,param_8);
      FUN_00409840(uVar3);
      local_8 = 0x76;
      FUN_00500860(local_b08);
      local_8 = 0xffffffff;
      FUN_006703d0();
    }
    uVar3 = FUN_004fea80(&DAT_00c89c54,param_9);
    FUN_00409840(uVar3);
    local_8 = 0x77;
    FUN_00500860(local_b40);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x78;
    FUN_00500860(local_b78);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x79;
    FUN_00500860(local_bb0);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x7a;
    FUN_00500860(local_be8);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x7b;
    FUN_00500860(local_c20);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x7c;
    FUN_00500860(local_c58);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x7d;
    FUN_00500860(local_c90);
    local_8 = 0xffffffff;
    FUN_006703d0();
    if (param_10 == 0) {
      ExceptionList = local_10;
      return;
    }
    iVar2 = *DAT_00d7c4e4;
    fVar4 = (float10)(**(code **)(*DAT_00d7c4e4 + 100))(param_10 + 0x1ce);
    local_18 = (longlong)ROUND(fVar4);
    break;
  default:
    local_e0 = 0xf;
    local_e4 = 0;
    local_f4 = local_f4 & 0xffffff00;
    FUN_004096a0(&DAT_00c4f132,0);
    local_8 = 0x93;
    FUN_00500860(local_f8);
    local_8 = 0xffffffff;
    if (0xf < local_e0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_f4);
    }
    local_e0 = 0xf;
    local_e4 = 0;
    local_f4 = local_f4 & 0xffffff00;
    local_a8 = 0xf;
    local_ac = 0;
    local_bc = local_bc & 0xffffff00;
    FUN_004096a0(&DAT_00c4f132,0);
    local_8 = 0x94;
    FUN_00500860(local_c0);
    local_8 = 0xffffffff;
    if (0xf < local_a8) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_bc);
    }
    local_a8 = 0xf;
    local_ac = 0;
    local_bc = local_bc & 0xffffff00;
    local_70 = 0xf;
    local_74 = 0;
    local_84 = local_84 & 0xffffff00;
    FUN_004096a0(&DAT_00c4f132,0);
    local_8 = 0x95;
    FUN_00500860(local_88);
    local_8 = 0xffffffff;
    if (0xf < local_70) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_84);
    }
    local_70 = 0xf;
    local_74 = 0;
    local_84 = local_84 & 0xffffff00;
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    FUN_004096a0(&DAT_00c4f132,0);
    local_8 = 0x96;
    FUN_00500860(local_34);
    local_8 = 0xffffffff;
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    local_38 = 0xf;
    local_3c = 0;
    local_4c = local_4c & 0xffffff00;
    FUN_004096a0(&DAT_00c4f132,0);
    local_8 = 0x97;
    FUN_00500860(local_50);
    local_8 = 0xffffffff;
    if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_4c);
    }
    local_38 = 0xf;
    local_3c = 0;
    local_4c = local_4c & 0xffffff00;
    local_54 = 0xf;
    local_58 = 0;
    local_68 = local_68 & 0xffffff00;
    FUN_004096a0(&DAT_00c4f132,0);
    local_8 = 0x98;
    FUN_00500860(local_6c);
    local_8 = 0xffffffff;
    if (0xf < local_54) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_68);
    }
    local_54 = 0xf;
    local_58 = 0;
    local_68 = local_68 & 0xffffff00;
    local_8c = 0xf;
    local_90 = 0;
    local_a0 = local_a0 & 0xffffff00;
    FUN_004096a0(&DAT_00c4f132,0);
    local_8 = 0x99;
    FUN_00500860(local_a4);
    local_8 = 0xffffffff;
    if (0xf < local_8c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_a0);
    }
    local_8c = 0xf;
    local_90 = 0;
    local_a0 = local_a0 & 0xffffff00;
    local_c4 = 0xf;
    local_c8 = 0;
    local_d8 = local_d8 & 0xffffff00;
    FUN_004096a0(&DAT_00c4f132,0);
    local_8 = 0x9a;
    FUN_00500860(local_dc);
    local_8 = 0xffffffff;
    if (local_c4 < 0x10) {
      local_c4 = 0xf;
      local_c8 = 0;
      local_d8 = local_d8 & 0xffffff00;
      local_fc = 0xf;
      local_100 = 0;
      local_110 = local_110 & 0xffffff00;
      FUN_004096a0(&DAT_00c4f132,0);
      local_8 = 0x9b;
      FUN_00500860(local_114);
      if (local_fc < 0x10) {
        ExceptionList = local_10;
        return;
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_110);
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_d8);
  }
  iVar2 = (**(code **)(iVar2 + 0x6c))((undefined4)local_18);
  if (iVar2 == 0) {
    ExceptionList = local_10;
    return;
  }
  *param_4 = *(undefined4 *)(iVar2 + 4);
  ExceptionList = local_10;
  return;
}



// --- FUN_007e4b60 @ 007e4b60 (6777 bytes) ---

/* WARNING: Type propagation algorithm not settling */

void FUN_007e4b60(int *******param_1,uint param_2)

{
  short *psVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  undefined2 *puVar5;
  char *pcVar6;
  undefined4 uVar7;
  int *piVar8;
  long lVar9;
  int *****pppppiVar10;
  int iVar11;
  int ******ppppppiVar12;
  uint uVar13;
  int *******pppppppiVar14;
  int *******pppppppiVar15;
  int *******pppppppiVar16;
  undefined1 *puVar17;
  int *******pppppppiStack_178;
  int local_15c [21];
  undefined4 local_108;
  int local_104;
  undefined4 local_100;
  int local_fc;
  int *****local_f8;
  int *******local_f4;
  undefined2 local_f0;
  undefined4 local_e4;
  uint local_e0;
  uint local_d8;
  undefined4 local_c8;
  uint local_c4;
  uint local_bc;
  undefined4 local_ac;
  uint local_a8;
  undefined1 *local_a4;
  int ******local_9c;
  int *******local_98;
  uint local_90;
  undefined1 local_8c [12];
  undefined4 local_80;
  uint local_7c;
  int local_78;
  uint local_74;
  uint local_70;
  uint *local_68;
  uint *local_64;
  int local_60;
  short *local_5c;
  int *******local_58;
  undefined1 *local_54;
  int *******local_50;
  undefined1 local_4c [4];
  int *******local_48;
  int *******local_44;
  undefined4 local_40;
  int ******local_38;
  int local_34;
  undefined4 local_30;
  int ******local_2c;
  int *******local_28;
  int *******local_24;
  undefined4 local_20;
  int *******local_1c;
  int local_18;
  int *******local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0a424;
  local_10 = ExceptionList;
  if ((short)param_2 < 0) {
    return;
  }
  if ((short)param_1 < 1) {
    return;
  }
  ExceptionList = &local_10;
  iVar4 = FUN_00604210();
  local_48 = (int *******)0x0;
  local_44 = (int *******)0x0;
  local_40 = 0;
  local_8 = 0;
  local_78 = iVar4;
  FUN_007e6f60();
  puVar17 = local_54;
  pppppppiVar15 = *(int ********)(iVar4 + 0x464);
  if ((local_54 == (undefined1 *)0x0) || (local_54 != (undefined1 *)(iVar4 + 0x460))) {
    FUN_004dd294();
  }
  if (local_50 == pppppppiVar15) {
    local_108 = 0;
    local_104 = 0;
    local_100 = 0;
    local_a4 = (undefined1 *)&pppppppiStack_178;
    local_8._0_1_ = 1;
    FUN_007e72f0(local_4c);
    puVar5 = (undefined2 *)FUN_007e75c0(local_8c,param_1);
    local_f0 = *puVar5;
    local_8._0_1_ = 2;
    FUN_007e72f0();
    local_8._0_1_ = 3;
    FUN_007e7b30();
    FUN_0062cec0();
    FUN_007e72a0();
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_0062cdb0();
  }
  else {
    if (puVar17 == (undefined1 *)0x0) {
      FUN_004dd294();
    }
    if (local_50 == *(int ********)(puVar17 + 4)) {
      FUN_004dd294();
    }
    FUN_007e7440();
  }
  local_5c = (short *)(local_18 + 0xdc);
  *local_5c = (short)param_1;
  local_70 = 0;
  uVar13 = 0;
  pppppppiVar15 = local_48;
  while ((pppppppiVar15 != (int *******)0x0 &&
         (uVar13 < (uint)(((int)local_44 - (int)pppppppiVar15) / 0x48)))) {
    sVar3 = *local_5c;
    if ((sVar3 < 0x3b) || (0x3e < sVar3)) {
      if ((sVar3 < 0x3f) || (0x40 < sVar3)) {
        cVar2 = FUN_0046d9f0();
        if (cVar2 == '\0') goto LAB_007e4d31;
        local_70 = uVar13 + 1 & 0xffff;
        uVar13 = uVar13 + 1;
      }
      else {
        if (DAT_00d7574c == 0) {
          FUN_005ef300();
        }
        iVar4 = FUN_00603a70();
        iVar4 = *(int *)(iVar4 + 0x344);
        iVar11 = FUN_008d0bb0();
        pppppppiVar15 = local_48;
        if (iVar4 != *(int *)(iVar11 + 0x1c)) goto LAB_007e4d31;
        local_70 = uVar13 + 1 & 0xffff;
        uVar13 = uVar13 + 1;
      }
    }
    else {
      cVar2 = FUN_0067ec70();
      pppppppiVar15 = local_48;
      if (cVar2 == '\0') break;
      FUN_008d0bb0();
      iVar4 = FUN_00536100();
      pppppppiVar15 = local_48;
      if (iVar4 == 0) {
        local_70 = uVar13 + 1 & 0xffff;
      }
LAB_007e4d31:
      uVar13 = uVar13 + 1;
    }
  }
  local_15c[9] = 0x7c;
  local_15c[0x11] = 0x7c;
  local_15c[0x12] = 0;
  local_15c[0x13] = 0;
  local_15c[0] = 0x82;
  local_15c[1] = 0x20;
  local_15c[2] = 0xb6;
  local_15c[3] = 0x4b;
  local_15c[4] = 0x10a;
  local_15c[5] = 0x2a;
  local_15c[6] = 0x136;
  local_15c[7] = 0x4d;
  local_15c[8] = 0x18c;
  local_15c[10] = 0x82;
  local_15c[0xb] = 0x20;
  local_15c[0xc] = 0xb6;
  local_15c[0xd] = 0x4b;
  local_15c[0xe] = 0x10a;
  local_15c[0xf] = 0x78;
  local_15c[0x10] = 0x18c;
  local_74 = (uint)((ushort)((short)param_1 - 0x3bU) < 4);
  uVar13 = 0;
  local_28 = (int *******)0x0;
  local_24 = (int *******)0x0;
  local_20 = 0;
  if (pppppppiVar15 != (int *******)0x0) {
    uVar13 = ((int)local_44 - (int)pppppppiVar15) / 0x48;
  }
  local_5c = (short *)(uVar13 / 0xf & 0xffff);
  if (pppppppiVar15 == (int *******)0x0) {
    uVar13 = 0;
  }
  else {
    uVar13 = ((int)local_44 - (int)pppppppiVar15) / 0x48;
  }
  if (uVar13 != (uVar13 / 0xf) * 0xf) {
    local_5c = (short *)((int)local_5c + 1);
  }
  if ((short)local_5c < 1) {
    local_5c = (short *)&DAT_00000001;
  }
  if ((short)local_5c <= (short)param_2) {
    param_2 = (uint)((int)local_5c + -1) & 0xffff;
  }
  local_14 = (int *******)(param_2 * 0xf & 0xffff);
  local_68 = (uint *)0x0;
  local_64 = (uint *)0x0;
  local_60 = 0;
  local_38 = (int ******)0x0;
  local_34 = 0;
  local_30 = 0;
  local_a8 = 0xf;
  local_ac = 0;
  local_bc = local_bc & 0xffffff00;
  pppppppiStack_178 = &local_2c;
  local_8 = CONCAT31(local_8._1_3_,7);
  FUN_005fd130(&local_9c);
  FUN_007e0310();
  FUN_00746660();
  FUN_007e7f70();
  pppppppiVar15 = local_48;
  if (local_48 == (int *******)0x0) {
    sVar3 = 0;
  }
  else {
    iVar4 = (int)local_44 - (int)local_48;
    sVar3 = ((short)(iVar4 / 0x48) + (short)(iVar4 >> 0x1f)) -
            (short)((longlong)iVar4 * 0x38e38e39 >> 0x3f);
  }
  if ((short)local_14 <= sVar3) {
    if (local_44 < local_48) {
      FUN_004dd294();
    }
    pppppppiVar14 = pppppppiVar15 + (short)local_14 * 0x12;
    local_98 = pppppppiVar15;
    local_54 = local_4c;
    if ((local_44 < pppppppiVar14) || (pppppppiVar14 < local_48)) {
      FUN_004dd294();
    }
    do {
      pppppppiVar15 = local_44;
      puVar17 = local_54;
      if (local_44 < local_48) {
        FUN_004dd294();
      }
      if ((puVar17 == (undefined1 *)0x0) || (puVar17 != local_4c)) {
        FUN_004dd294();
      }
      pppppppiVar16 = local_24;
      if (pppppppiVar14 == pppppppiVar15) break;
      local_7c = 0xf;
      local_80 = 0;
      local_90 = local_90 & 0xffffff00;
      local_8 = CONCAT31(local_8._1_3_,8);
      if (local_24 < local_28) {
        FUN_004dd294();
      }
      param_1 = local_28;
      if (local_24 < local_28) {
        FUN_004dd294();
      }
      if (param_1 != pppppppiVar16) {
        local_1c = param_1 + (((int)local_24 - (int)pppppppiVar16) / 0x1c) * 7;
        local_58 = local_24;
        if (pppppppiVar16 != local_24) {
          do {
            pppppppiStack_178 = (int *******)0x7e50bd;
            FUN_004095b0();
            pppppppiVar16 = pppppppiVar16 + 7;
          } while (pppppppiVar16 != local_58);
        }
        pppppppiVar15 = local_1c;
        pppppppiStack_178 = local_1c;
        FUN_004fd590();
        local_24 = pppppppiVar15;
      }
      puVar17 = local_54;
      local_14 = (int *******)((int)local_14 + 1);
      param_1 = (int *******)0x0;
      pcVar6 = (char *)FUN_004fea80();
      do {
        cVar2 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar2 != '\0');
      FUN_004096a0();
      FUN_00500860();
      sVar3 = *(short *)(local_18 + 0xdc);
      if (((sVar3 < 1) || (0x35 < sVar3)) && ((sVar3 < 0x42 || (0x4d < sVar3)))) {
        if (puVar17 == (undefined1 *)0x0) {
          FUN_004dd294();
        }
        if (*(int ********)(puVar17 + 8) <= pppppppiVar14) {
          FUN_004dd294();
        }
        pcVar6 = (char *)FUN_004fea80();
        do {
          cVar2 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar2 != '\0');
LAB_007e522f:
        FUN_004096a0();
        FUN_00500860();
      }
      else {
        if (*(short *)(local_18 + 0x114) == 0) {
          if (puVar17 == (undefined1 *)0x0) {
            FUN_004dd294();
          }
          if (*(int ********)(puVar17 + 8) <= pppppppiVar14) {
            FUN_004dd294();
          }
          pcVar6 = (char *)FUN_004fea80();
          do {
            cVar2 = *pcVar6;
            pcVar6 = pcVar6 + 1;
          } while (cVar2 != '\0');
          goto LAB_007e522f;
        }
        if (*(short *)(local_18 + 0x114) == 1) {
          if (puVar17 == (undefined1 *)0x0) {
            FUN_004dd294();
          }
          if (*(int ********)(puVar17 + 8) <= pppppppiVar14) {
            FUN_004dd294();
          }
          FUN_006d2660();
          pppppppiStack_178 = (int *******)0x7e51df;
          pcVar6 = (char *)FUN_004fea80();
          do {
            cVar2 = *pcVar6;
            pcVar6 = pcVar6 + 1;
          } while (cVar2 != '\0');
          goto LAB_007e522f;
        }
      }
      if (puVar17 == (undefined1 *)0x0) {
        FUN_004dd294();
      }
      if (((((*(int ********)(puVar17 + 8) <= pppppppiVar14) &&
            (FUN_004dd294(), *(int ********)(puVar17 + 8) <= pppppppiVar14)) &&
           (FUN_004dd294(), *(int ********)(puVar17 + 8) <= pppppppiVar14)) &&
          ((FUN_004dd294(), *(int ********)(puVar17 + 8) <= pppppppiVar14 &&
           (FUN_004dd294(), *(int ********)(puVar17 + 8) <= pppppppiVar14)))) &&
         ((((FUN_004dd294(), *(int ********)(puVar17 + 8) <= pppppppiVar14 &&
            ((FUN_004dd294(), *(int ********)(puVar17 + 8) <= pppppppiVar14 &&
             (FUN_004dd294(), *(int ********)(puVar17 + 8) <= pppppppiVar14)))) &&
           (FUN_004dd294(), *(int ********)(puVar17 + 8) <= pppppppiVar14)) &&
          ((FUN_004dd294(), *(int ********)(puVar17 + 8) <= pppppppiVar14 &&
           (FUN_004dd294(), *(int ********)(puVar17 + 8) <= pppppppiVar14)))))) {
        FUN_004dd294();
      }
      pppppppiStack_178 = (int *******)pppppppiVar14[0xe];
      FUN_007e20a0(*(undefined2 *)(local_18 + 0xdc),&local_2c,&param_1,pppppppiVar14[7],
                   pppppppiVar14[8],pppppppiVar14[9],pppppppiVar14[10],pppppppiVar14[0xb],
                   pppppppiVar14[0xc],pppppppiVar14[0xd]);
      FUN_007e7f70();
      if ((local_68 == (uint *)0x0) ||
         ((uint)(local_60 - (int)local_68 >> 2) <= (uint)((int)local_64 - (int)local_68 >> 2))) {
        if (local_64 < local_68) {
          FUN_004dd294();
        }
        pppppppiStack_178 = &local_9c;
        FUN_00746220();
      }
      else {
        *local_64 = (uint)param_1;
        local_64 = local_64 + 1;
      }
      if ((local_38 != (int ******)0x0) && (0xf < (uint)(local_34 - (int)local_38 >> 4))) {
        local_8 = CONCAT31(local_8._1_3_,7);
        if (0xf < local_7c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0();
        }
        break;
      }
      local_8 = CONCAT31(local_8._1_3_,7);
      if (0xf < local_7c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0();
      }
      if (*(int ********)(puVar17 + 8) <= pppppppiVar14) {
        FUN_004dd294();
      }
      pppppppiVar14 = pppppppiVar14 + 0x12;
    } while( true );
  }
  if ((local_38 == (int ******)0x0) || (local_34 - (int)local_38 >> 4 == 0)) {
    if (0xf < local_a8) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0();
    }
    local_a8 = 0xf;
    local_ac = 0;
    local_bc = local_bc & 0xffffff00;
    if (local_38 != (int ******)0x0) {
      pppppppiStack_178 = (int *******)local_38;
      FUN_007e7710();
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_38);
    }
    local_38 = (int ******)0x0;
    local_34 = 0;
    local_30 = 0;
    if (local_68 != (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0();
    }
    local_68 = (uint *)0x0;
    local_64 = (uint *)0x0;
    local_60 = 0;
    if (local_28 != (int *******)0x0) {
      pppppppiStack_178 = local_28;
      FUN_004fd590();
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28);
    }
    local_28 = (int *******)0x0;
    local_24 = (int *******)0x0;
    local_20 = 0;
    if (local_48 == (int *******)0x0) {
      ExceptionList = local_10;
      return;
    }
    pppppppiStack_178 = local_48;
    FUN_0062b310();
    goto LAB_007e65ff;
  }
  if (*(int *)(local_18 + 4) == 0) {
LAB_007e54ec:
    if (0xf < local_a8) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0();
    }
    local_a8 = 0xf;
    local_ac = 0;
    local_bc = local_bc & 0xffffff00;
    if (local_38 != (int ******)0x0) {
      pppppppiStack_178 = (int *******)local_38;
      FUN_007e7710();
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_38);
    }
    local_38 = (int ******)0x0;
    local_34 = 0;
    local_30 = 0;
    if (local_68 != (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0();
    }
    local_68 = (uint *)0x0;
    local_64 = (uint *)0x0;
    local_60 = 0;
    if (local_28 != (int *******)0x0) {
      pppppppiStack_178 = local_28;
      FUN_004fd590();
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28);
    }
  }
  else {
    pppppppiStack_178 = (int *******)0x0;
    uVar7 = FUN_009c0700(8000);
    piVar8 = (int *)___RTDynamicCast(uVar7);
    if (piVar8 == (int *)0x0) {
      FUN_009bfc70();
      goto LAB_007e54ec;
    }
    (**(code **)(*piVar8 + 0x38))();
    iVar4 = local_18;
    local_a4 = *(undefined1 **)(*(int *)(*(int *)(local_18 + 4) + 8) + 0xc);
    local_58 = (int *******)(*(int *)(piVar8[2] + 0x10) + 0x23);
    if (*(int *)(local_18 + 4) != 0) {
      pppppppiStack_178 = (int *******)0x0;
      uVar7 = FUN_009c0700(0x1f4e);
      piVar8 = (int *)___RTDynamicCast(uVar7);
      if (piVar8 == (int *)0x0) {
        FUN_009bfc70();
      }
      else {
        (**(code **)(*piVar8 + 0x38))();
      }
    }
    if (*(int *)(iVar4 + 4) != 0) {
      pppppppiStack_178 = (int *******)0x0;
      uVar7 = FUN_009c0700(0x1f4f);
      piVar8 = (int *)___RTDynamicCast(uVar7);
      if (piVar8 == (int *)0x0) {
        FUN_009bfc70();
      }
      else {
        (**(code **)(*piVar8 + 0x38))();
      }
    }
    if (*(int *)(iVar4 + 4) != 0) {
      pppppppiStack_178 = (int *******)0x0;
      uVar7 = FUN_009c0700(0x1f50);
      piVar8 = (int *)___RTDynamicCast(uVar7);
      if (piVar8 == (int *)0x0) {
        FUN_009bfc70();
      }
      else {
        (**(code **)(*piVar8 + 0x38))();
      }
    }
    param_1 = (int *******)0x0;
    do {
      local_fc = (int)param_1 * 5 + 9000;
      local_14 = (int *******)0x0;
      do {
        pppppppiVar15 = local_14;
        if (*(int *)(local_18 + 4) != 0) {
          pppppppiStack_178 = (int *******)0x0;
          uVar7 = FUN_009c0700((undefined1 *)(local_fc + (int)local_14));
          piVar8 = (int *)___RTDynamicCast(uVar7);
          if (piVar8 == (int *)0x0) {
            FUN_009bfc70();
          }
          else {
            puVar17 = (undefined1 *)((int)pppppppiVar15 + (short)local_74 * 5);
            iVar4 = local_15c[(int)puVar17 * 2];
            if ((((iVar4 == 0) || (local_38 == (int ******)0x0)) ||
                ((uint)(local_34 - (int)local_38 >> 4) <= param_1)) ||
               ((local_28 == (int *******)0x0 ||
                ((int *******)(((int)local_24 - (int)local_28) / 0x1c) <= local_14)))) {
              ppppppiVar12 = (int ******)*piVar8;
LAB_007e5983:
              (*(code *)ppppppiVar12[0xe])();
            }
            else {
              local_104 = local_15c[(int)puVar17 * 2 + 1];
              local_100 = 0xd;
              (**(code **)(*piVar8 + 0x14))();
              local_9c = (int ******)(local_a4 + iVar4);
              local_98 = local_58;
              (**(code **)(*piVar8 + 0x10))();
              uVar13 = (uint)param_1;
              local_1c = (int *******)0xffffff;
              if (local_14 == (int *******)&DAT_00000001) {
                if ((local_68 == (uint *)0x0) ||
                   ((uint)((int)local_64 - (int)local_68 >> 2) <= param_1)) {
                  FUN_004dd294();
                }
                local_1c = (int *******)local_68[uVar13];
              }
              sVar3 = 0;
              if (uVar13 != 0) {
                if ((local_38 == (int ******)0x0) ||
                   ((uint)(local_34 - (int)local_38 >> 4) <= uVar13)) {
                  FUN_004dd294();
                }
                ppppppiVar12 = local_38;
                uVar13 = (uint)param_1;
                if ((local_38[(int)param_1 * 4 + 1] == (int *****)0x0) ||
                   (iVar11 = (int)local_38[(int)param_1 * 4 + 2] -
                             (int)local_38[(int)param_1 * 4 + 1], iVar4 = iVar11 >> 0x1f,
                   iVar11 / 0x1c + iVar4 == iVar4)) {
                  FUN_004dd294();
                }
                pppppiVar10 = ppppppiVar12[uVar13 * 4 + 1];
                if (pppppiVar10[6] < (int ****)0x10) {
                  pppppiVar10 = pppppiVar10 + 1;
                }
                else {
                  pppppiVar10 = (int *****)pppppiVar10[1];
                }
                pppppppiStack_178 = (int *******)0x7e5876;
                lVar9 = _atol((char *)pppppiVar10);
                sVar3 = (short)lVar9;
                uVar13 = (uint)param_1;
              }
              if (((short)local_70 != 0) && ((short)local_70 == sVar3)) {
                local_1c = (int *******)0xffff;
              }
              if ((local_38 == (int ******)0x0) || ((uint)(local_34 - (int)local_38 >> 4) <= uVar13)
                 ) {
                FUN_004dd294();
              }
              pppppppiVar15 = local_14;
              ppppppiVar12 = local_38;
              uVar13 = (uint)param_1;
              if ((local_38[(int)param_1 * 4 + 1] == (int *****)0x0) ||
                 ((int *******)
                  (((int)local_38[(int)param_1 * 4 + 2] - (int)local_38[(int)param_1 * 4 + 1]) /
                  0x1c) <= local_14)) {
                FUN_004dd294();
              }
              pppppiVar10 = ppppppiVar12[uVar13 * 4 + 1];
              if (pppppiVar10[(int)pppppppiVar15 * 7 + 6] < (int ****)0x10) {
                pppppiVar10 = pppppiVar10 + (int)pppppppiVar15 * 7 + 1;
              }
              else {
                pppppiVar10 = (int *****)pppppiVar10[(int)pppppppiVar15 * 7 + 1];
              }
              pppppppiStack_178 = local_1c;
              (**(code **)(*piVar8 + 0x48))(pppppiVar10);
              (**(code **)(*piVar8 + 0x38))(1);
              if (((pppppppiVar15 == (int *******)0x0) && ((short)param_2 == 0)) &&
                 ((local_1c = pppppppiVar15, param_1 == (int *******)0x1 ||
                  ((param_1 == (int *******)0x2 || (param_1 == (int *******)0x3)))))) {
                pppppppiStack_178 = (int *******)0x7e5946;
                cVar2 = FUN_006d6e80();
                if (cVar2 != '\0') {
                  ppppppiVar12 = *local_1c;
                  goto LAB_007e5983;
                }
              }
            }
          }
        }
        local_14 = (int *******)((int)local_14 + 1);
      } while (local_14 < (int *******)0x5);
      if (param_1 == (int *******)0x0) {
        local_58 = local_58 + 4;
      }
      else {
        local_58 = (int *******)((int)local_58 + 0xd);
      }
      param_1 = (int *******)((int)param_1 + 1);
    } while (param_1 < 0x10);
    *(short *)(local_18 + 0xde) = (short)param_2;
    if (*(int *)(local_18 + 4) != 0) {
      pppppppiStack_178 = (int *******)0x0;
      uVar7 = FUN_009c0700(0x1f43);
      piVar8 = (int *)___RTDynamicCast(uVar7);
      if (piVar8 == (int *)0x0) {
        FUN_009bfc70();
      }
      else {
        pppppppiStack_178 = (int *******)(int)(short)local_5c;
        iVar4 = *piVar8;
        ppppppiVar12 = (int ******)(*(short *)(local_18 + 0xde) + 1);
        if ((int)ppppppiVar12 < (int)pppppppiStack_178) {
          pppppppiStack_178 = (int *******)ppppppiVar12;
          FUN_004fea80("%hd/%hd");
          pppppppiStack_178 = (int *******)0x7e5a4b;
          (**(code **)(iVar4 + 0x48))();
        }
        else {
          FUN_004fea80("%hd/%hd");
          pppppppiStack_178 = (int *******)0x7e5a6a;
          (**(code **)(iVar4 + 0x48))();
        }
      }
    }
    if (*(int *)(local_18 + 4) != 0) {
      pppppppiStack_178 = (int *******)0x0;
      uVar7 = FUN_009c0700(0x1f48);
      piVar8 = (int *)___RTDynamicCast(uVar7);
      if (piVar8 == (int *)0x0) {
        FUN_009bfc70();
      }
      else {
        local_e0 = 0xf;
        local_e4 = 0;
        local_f4 = (int *******)((uint)local_f4 & 0xffffff00);
        local_8._0_1_ = 9;
        pppppppiStack_178 = (int *******)(**(code **)(*DAT_00d7c4e4 + 0x38))();
        FUN_004095b0();
        local_7c = 0xf;
        local_80 = 0;
        local_90 = local_90 & 0xffffff00;
        local_8._0_1_ = 10;
        if (0 < (short)local_70) {
          pppppppiStack_178 = (int *******)0x7e5b42;
          pcVar6 = (char *)FUN_004fea80();
          do {
            cVar2 = *pcVar6;
            pcVar6 = pcVar6 + 1;
          } while (cVar2 != '\0');
        }
        pppppppiStack_178 = (int *******)0x7e5b71;
        FUN_004096a0();
        pppppppiStack_178 = (int *******)&local_f8;
        FUN_004ff500();
        pppppppiStack_178 = local_f4;
        if (local_e0 < 0x10) {
          pppppppiStack_178 = (int *******)&local_f4;
        }
        (**(code **)(*piVar8 + 0x48))();
        if (0xf < local_7c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0();
        }
        local_7c = 0xf;
        local_80 = 0;
        local_90 = local_90 & 0xffffff00;
        local_8 = CONCAT31(local_8._1_3_,7);
        if (0xf < local_e0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0();
        }
      }
    }
    if (*(int *)(local_18 + 4) != 0) {
      pppppppiStack_178 = (int *******)0x0;
      uVar7 = FUN_009c0700(0x1f4b);
      piVar8 = (int *)___RTDynamicCast(uVar7);
      if (piVar8 == (int *)0x0) {
        FUN_009bfc70();
      }
      else {
        (**(code **)(*piVar8 + 0x38))();
      }
    }
    if (*(int *)(local_18 + 4) != 0) {
      pppppppiStack_178 = (int *******)0x0;
      uVar7 = FUN_009c0700(0x1f4c);
      piVar8 = (int *)___RTDynamicCast(uVar7);
      if (piVar8 == (int *)0x0) {
        FUN_009bfc70();
      }
      else {
        (**(code **)(*piVar8 + 0x38))();
      }
    }
    sVar3 = *(short *)(local_18 + 0xdc);
    psVar1 = (short *)(local_18 + 0xdc);
    local_5c = psVar1;
    if ((((sVar3 < 5) || (0x11 < sVar3)) && ((sVar3 < 0x1d || (0x29 < sVar3)))) &&
       (((sVar3 < 0x2d || (0x39 < sVar3)) &&
        (((sVar3 < 0x12 || (0x1c < sVar3)) && ((sVar3 < 0x2a || (0x2c < sVar3)))))))) {
      if (*(int *)(local_18 + 4) != 0) {
        pppppppiStack_178 = (int *******)0x0;
        uVar7 = FUN_009c0700(0x1f44);
        iVar4 = ___RTDynamicCast(uVar7);
        if (iVar4 == 0) {
          FUN_009bfc70();
        }
        else {
          FUN_009c0f00();
        }
      }
      if (*(int *)(local_18 + 4) != 0) {
        pppppppiStack_178 = (int *******)0x0;
        uVar7 = FUN_009c0700(0x1f46);
        piVar8 = (int *)___RTDynamicCast(uVar7);
        if (piVar8 == (int *)0x0) {
          FUN_009bfc70();
        }
        else {
          (**(code **)(*piVar8 + 0x38))();
        }
      }
      if (*(int *)(local_18 + 4) != 0) {
        pppppppiStack_178 = (int *******)0x0;
        uVar7 = FUN_009c0700(0x20de);
        piVar8 = (int *)___RTDynamicCast(uVar7);
        if (piVar8 == (int *)0x0) {
          FUN_009bfc70();
        }
        else {
          (**(code **)(*piVar8 + 0x38))();
        }
      }
      if (*(int *)(local_18 + 4) != 0) {
        pppppppiStack_178 = (int *******)0x0;
        uVar7 = FUN_009c0700(0x1f4a);
        piVar8 = (int *)___RTDynamicCast(uVar7);
        if (piVar8 == (int *)0x0) {
          FUN_009bfc70();
        }
        else {
          (**(code **)(*piVar8 + 0x38))();
        }
      }
      if (*(int *)(local_18 + 4) != 0) {
        pppppppiStack_178 = (int *******)0x0;
        uVar7 = FUN_009c0700(0x1f49);
        piVar8 = (int *)___RTDynamicCast(uVar7);
        if (piVar8 == (int *)0x0) {
          FUN_009bfc70();
        }
        else {
LAB_007e6050:
          (**(code **)(*piVar8 + 0x38))();
        }
      }
    }
    else {
      if (*(int *)(local_18 + 4) != 0) {
        pppppppiStack_178 = (int *******)0x0;
        uVar7 = FUN_009c0700(0x1f44);
        iVar4 = ___RTDynamicCast(uVar7);
        if (iVar4 == 0) {
          FUN_009bfc70();
        }
        else {
          FUN_009c0f00();
        }
      }
      if (*(int *)(local_18 + 4) != 0) {
        pppppppiStack_178 = (int *******)0x0;
        uVar7 = FUN_009c0700(0x1f46);
        piVar8 = (int *)___RTDynamicCast(uVar7);
        if (piVar8 == (int *)0x0) {
          FUN_009bfc70();
        }
        else {
          (**(code **)(*piVar8 + 0x38))();
        }
      }
      if (*(int *)(local_18 + 4) != 0) {
        pppppppiStack_178 = (int *******)0x0;
        uVar7 = FUN_009c0700(0x20de);
        piVar8 = (int *)___RTDynamicCast(uVar7);
        if (piVar8 == (int *)0x0) {
          FUN_009bfc70();
        }
        else {
          (**(code **)(*piVar8 + 0x38))();
        }
      }
      if (*(int *)(local_18 + 4) != 0) {
        pppppppiStack_178 = (int *******)0x0;
        uVar7 = FUN_009c0700(0x1f4a);
        piVar8 = (int *)___RTDynamicCast(uVar7);
        if (piVar8 == (int *)0x0) {
          FUN_009bfc70();
        }
        else {
          (**(code **)(*piVar8 + 0x38))();
        }
      }
      if (*(int *)(local_18 + 4) != 0) {
        pppppppiStack_178 = (int *******)0x0;
        uVar7 = FUN_009c0700(0x1f49);
        piVar8 = (int *)___RTDynamicCast(uVar7);
        if (piVar8 != (int *)0x0) goto LAB_007e6050;
        FUN_009bfc70();
      }
    }
    if (*(int *)(local_18 + 4) != 0) {
      pppppppiStack_178 = (int *******)0x0;
      uVar7 = FUN_009c0700(0x1f52);
      piVar8 = (int *)___RTDynamicCast(uVar7);
      if (piVar8 == (int *)0x0) {
        FUN_009bfc70();
      }
      else {
        (**(code **)(*piVar8 + 0x38))();
      }
    }
    if (*(int *)(local_18 + 4) != 0) {
      pppppppiStack_178 = (int *******)0x0;
      uVar7 = FUN_009c0700(0x1f53);
      piVar8 = (int *)___RTDynamicCast(uVar7);
      if (piVar8 == (int *)0x0) {
        FUN_009bfc70();
      }
      else {
        (**(code **)(*piVar8 + 0x38))();
        if (*psVar1 == 0x3a) {
          (**(code **)(*piVar8 + 0x38))();
        }
      }
    }
    if (*(int *)(local_18 + 4) != 0) {
      pppppppiStack_178 = (int *******)0x0;
      uVar7 = FUN_009c0700(0x1f54);
      piVar8 = (int *)___RTDynamicCast(uVar7);
      if (piVar8 == (int *)0x0) {
        FUN_009bfc70();
      }
      else {
        (**(code **)(*piVar8 + 0x38))();
      }
    }
    local_c4 = 0xf;
    local_c8 = 0;
    local_d8 = local_d8 & 0xffffff00;
    FUN_004096a0();
    sVar3 = *psVar1;
    local_8 = CONCAT31(local_8._1_3_,0xb);
    if ((sVar3 < 5) || (0x11 < sVar3)) {
      if ((0x1c < sVar3) && (sVar3 < 0x2a)) {
        if ((*(int *)(local_18 + 0xe8) == 0) ||
           ((uint)((*(int *)(local_18 + 0xec) - *(int *)(local_18 + 0xe8)) / 0x1c) <=
            (int)sVar3 - 0x1dU)) {
          FUN_004dd294();
        }
        goto LAB_007e6361;
      }
      if ((0x2c < sVar3) && (sVar3 < 0x3a)) {
        if ((*(int *)(local_18 + 0xe8) == 0) ||
           ((uint)((*(int *)(local_18 + 0xec) - *(int *)(local_18 + 0xe8)) / 0x1c) <=
            (int)sVar3 - 0x2dU)) {
          FUN_004dd294();
        }
        goto LAB_007e6361;
      }
      if ((0x11 < sVar3) && (sVar3 < 0x1d)) {
        if ((*(int *)(local_18 + 0xf8) == 0) ||
           ((uint)((*(int *)(local_18 + 0xfc) - *(int *)(local_18 + 0xf8)) / 0x1c) <=
            (int)sVar3 - 0x12U)) {
          FUN_004dd294();
        }
        goto LAB_007e6361;
      }
      if ((0x29 < sVar3) && (sVar3 < 0x2d)) {
        if ((*(int *)(local_18 + 0x108) == 0) ||
           ((uint)((*(int *)(local_18 + 0x10c) - *(int *)(local_18 + 0x108)) / 0x1c) <=
            (int)sVar3 - 0x2aU)) {
          FUN_004dd294();
        }
        goto LAB_007e6361;
      }
    }
    else {
      if ((*(int *)(local_18 + 0xe8) == 0) ||
         ((uint)((*(int *)(local_18 + 0xec) - *(int *)(local_18 + 0xe8)) / 0x1c) <= (int)sVar3 - 5U)
         ) {
        FUN_004dd294();
      }
LAB_007e6361:
      pppppppiStack_178 = (int *******)0x7e637d;
      FUN_004095b0();
    }
    if (*(int *)(local_18 + 4) != 0) {
      pppppppiStack_178 = (int *******)0x0;
      uVar7 = FUN_009c0700(0x1f4a);
      piVar8 = (int *)___RTDynamicCast(uVar7);
      if (piVar8 == (int *)0x0) {
        FUN_009bfc70();
      }
      else {
        pppppppiStack_178 = (int *******)0x7e63ee;
        (**(code **)(*piVar8 + 0x48))();
      }
    }
    if (*(int *)(local_18 + 4) != 0) {
      pppppppiStack_178 = (int *******)0x0;
      uVar7 = FUN_009c0700(0x1f51);
      piVar8 = (int *)___RTDynamicCast(uVar7);
      iVar4 = local_78;
      if (piVar8 == (int *)0x0) {
        FUN_009bfc70();
      }
      else {
        puVar17 = (undefined1 *)(local_78 + 0x46c);
        uVar13 = 0;
        FUN_00682540();
        local_98 = *(int ********)(iVar4 + 0x470);
        if ((local_54 == (undefined1 *)0x0) || (local_54 != puVar17)) {
          FUN_004dd294();
        }
        if (local_50 != local_98) {
          if (local_54 == (undefined1 *)0x0) {
            FUN_004dd294();
          }
          if (local_50 == *(int ********)(local_54 + 4)) {
            FUN_004dd294();
          }
          uVar13 = (uint)*(ushort *)((int)local_50 + 0xe);
        }
        iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))();
        if (*(uint *)(iVar4 + 0x18) < 0x10) {
          param_1 = (int *******)(iVar4 + 4);
        }
        else {
          param_1 = *(int ********)(iVar4 + 4);
        }
        pppppppiStack_178 = (int *******)(uVar13 % 100);
        iVar4 = *piVar8;
        pppppppiStack_178 =
             (int *******)FUN_004fea80("%s %.2ld:%.2ld",param_1,(uVar13 % 10000) / 100);
        (**(code **)(iVar4 + 0x48))();
      }
    }
    if (0xf < local_c4) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0();
    }
    local_c4 = 0xf;
    local_c8 = 0;
    local_d8 = local_d8 & 0xffffff00;
    if (0xf < local_a8) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0();
    }
    local_a8 = 0xf;
    local_ac = 0;
    local_bc = local_bc & 0xffffff00;
    if (local_38 != (int ******)0x0) {
      pppppppiStack_178 = (int *******)local_38;
      FUN_007e7710();
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_38);
    }
    local_38 = (int ******)0x0;
    local_34 = 0;
    local_30 = 0;
    if (local_68 != (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0();
    }
    local_68 = (uint *)0x0;
    local_64 = (uint *)0x0;
    local_60 = 0;
    if (local_28 != (int *******)0x0) {
      pppppppiStack_178 = local_28;
      FUN_004fd590();
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28);
    }
  }
  local_20 = 0;
  local_24 = (int *******)0x0;
  local_28 = (int *******)0x0;
  local_30 = 0;
  local_34 = 0;
  local_38 = (int ******)0x0;
  local_60 = 0;
  local_64 = (uint *)0x0;
  local_68 = (uint *)0x0;
  local_a8 = 0xf;
  local_ac = 0;
  if (local_48 == (int *******)0x0) {
    ExceptionList = local_10;
    return;
  }
  pppppppiStack_178 = local_48;
  FUN_0062b310();
LAB_007e65ff:
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_48);
}



// --- FUN_007e6620 @ 007e6620 (172 bytes) ---

void __thiscall FUN_007e6620(int param_1,int param_2)

{
  short sVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  
  sVar1 = *(short *)(param_1 + 0xdc);
  if ((4 < sVar1) && (sVar1 < 0x12)) {
    uVar3 = param_2 + 5U & 0xffff;
    goto LAB_007e669c;
  }
  if ((sVar1 < 0x1d) || (0x29 < sVar1)) {
    if ((0x2c < sVar1) && (sVar1 < 0x3a)) {
      uVar3 = param_2 + 0x2dU & 0xffff;
      goto LAB_007e669c;
    }
    if ((0x11 < sVar1) && (sVar1 < 0x1d)) {
      uVar3 = param_2 + 0x12U & 0xffff;
      goto LAB_007e669c;
    }
    if (sVar1 < 0x2a) {
      return;
    }
    if (0x2c < sVar1) {
      return;
    }
    uVar3 = param_2 + 0x2a;
  }
  else {
    uVar3 = param_2 + 0x1d;
  }
  uVar3 = uVar3 & 0xffff;
LAB_007e669c:
  uVar4 = uVar3;
  FUN_00604210(uVar3);
  uVar2 = FUN_0067faa0(uVar4);
  FUN_00637570(uVar3,uVar2);
  *(undefined2 *)(param_1 + 0xde) = 0;
  FUN_007e4b60(uVar3,0);
  return;
}



// --- FUN_007e66d0 @ 007e66d0 (32 bytes) ---

void FUN_007e66d0(void)

{
  int iVar1;
  
  iVar1 = FUN_006bc060(0x81);
  if (iVar1 != 0) {
    FUN_007e6620();
    return;
  }
  return;
}



// --- FUN_007e66f0 @ 007e66f0 (1407 bytes) ---

undefined4 __thiscall FUN_007e66f0(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  short sVar7;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = param_2;
  if (param_2 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\RankInfoWnd.cpp",0x199);
  }
  uVar6 = *(uint *)(*(int *)(iVar1 + 8) + 4);
  FUN_007dd790(uVar6);
  if (uVar6 < 0x3ea) {
    if (uVar6 == 0x3e9) {
      local_18 = 0xd8;
      local_14 = 0x81;
      local_10 = 0x29c0;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_18);
    }
    else {
      switch(uVar6 - 100) {
      case 0:
        FUN_007dd8e0(0x1e,1);
        break;
      case 1:
        FUN_007dd8e0(0xffffffe2,1);
        break;
      case 3:
        FUN_009c77b0(1);
        FUN_007dda80();
        break;
      case 4:
        FUN_009c7b70(1);
        FUN_007dda80();
      }
    }
    goto switchD_007e6749_caseD_2;
  }
  if (uVar6 < 0x89f) {
    if (uVar6 == 0x89e) {
      param_2 = 0;
      cVar2 = FUN_006e3de0(&param_2,0x89e,"..\\RankInfoWnd.cpp");
      if (cVar2 != '\0') {
        FUN_0099b340(0xab,param_2);
      }
    }
    else if (uVar6 < 0x7d2) {
      if (uVar6 == 0x7d1) {
        param_2 = 0;
        cVar2 = FUN_006e3de0(&param_2,0x7d1,"..\\RankInfoWnd.cpp");
        if (cVar2 != '\0') {
          FUN_0099b340(0x16,param_2);
        }
      }
      else if (0x3e9 < uVar6) {
        if (uVar6 < 0x3ec) {
          local_c = 0x3ea;
          local_8 = 1;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x81,&local_c);
        }
        else if (uVar6 == 0x3ec) {
          local_24 = 0xd8;
          local_20 = 0x81;
          local_1c = 0x29c1;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_24);
        }
      }
    }
    else {
      switch(uVar6 - 0x7d2) {
      case 0:
        param_2 = 0;
        cVar2 = FUN_006e3de0(&param_2,0x7d2,"..\\RankInfoWnd.cpp");
        if (cVar2 != '\0') {
          FUN_0099b340(0x18,param_2);
        }
        break;
      case 1:
        param_2 = 0;
        cVar2 = FUN_006e3de0(&param_2,0x7d3,"..\\RankInfoWnd.cpp");
        if (cVar2 != '\0') {
          FUN_0099b340(99,param_2);
        }
        break;
      case 2:
        param_2 = 0;
        cVar2 = FUN_006e3de0(&param_2,0x7d4,"..\\RankInfoWnd.cpp");
        if (cVar2 != '\0') {
          FUN_0099b340(0x61,param_2);
        }
        break;
      case 3:
        param_2 = 0;
        cVar2 = FUN_006e3de0(&param_2,0x7d5,"..\\RankInfoWnd.cpp");
        if (cVar2 != '\0') {
          FUN_009c0f00(1);
          FUN_009c0fe0();
        }
      }
    }
    goto switchD_007e6749_caseD_2;
  }
  switch(uVar6) {
  case 0x1f41:
    uVar5 = (uint)*(ushort *)(param_1 + 0xde);
    if ((short)*(ushort *)(param_1 + 0xde) < 1) goto switchD_007e6749_caseD_2;
    sVar7 = *(short *)(param_1 + 0xdc);
    if ((sVar7 < 1) || (0x3e < sVar7)) {
      if (sVar7 == 1000) {
        FUN_007de7c0(uVar5 - 1);
        goto switchD_007e6749_caseD_2;
      }
      if ((sVar7 != 0x3f) && (sVar7 != 0x40)) {
        if (sVar7 == 0x41) {
          uVar5 = uVar5 - 1;
          sVar7 = 0x41;
        }
        else {
          if ((sVar7 < 0x42) || (0x4d < sVar7)) goto switchD_007e6749_caseD_2;
          uVar5 = uVar5 - 1;
        }
        break;
      }
    }
    uVar5 = uVar5 - 1;
    break;
  case 0x1f42:
    sVar7 = *(short *)(param_1 + 0xdc);
    if ((sVar7 < 1) || (0x3e < sVar7)) {
      if (sVar7 == 1000) {
        if ((short)*(ushort *)(param_1 + 0xde) < 0xb) {
          FUN_007de7c0(*(ushort *)(param_1 + 0xde) + 1);
        }
        goto switchD_007e6749_caseD_2;
      }
      if ((sVar7 == 0x3f) || (sVar7 == 0x40)) {
        uVar4 = *(short *)(param_1 + 0xde) + 1;
        goto LAB_007e6b5d;
      }
      if (sVar7 == 0x41) {
        uVar5 = (uint)(ushort)(*(short *)(param_1 + 0xde) + 1);
        sVar7 = 0x41;
      }
      else {
        if ((sVar7 < 0x42) || (0x4d < sVar7)) goto switchD_007e6749_caseD_2;
        uVar5 = (uint)(ushort)(*(short *)(param_1 + 0xde) + 1);
      }
    }
    else {
      if (6 < (short)*(ushort *)(param_1 + 0xde)) goto switchD_007e6749_caseD_2;
      uVar5 = *(ushort *)(param_1 + 0xde) + 1;
    }
    break;
  default:
    goto switchD_007e6749_caseD_2;
  case 0x1f44:
    FUN_007df080(*(undefined2 *)(param_1 + 0xdc));
    goto switchD_007e6749_caseD_2;
  case 0x1f52:
    FUN_007dd0d0();
    uVar5 = (uint)*(ushort *)(param_1 + 0xde);
    sVar7 = *(short *)(param_1 + 0xdc);
    break;
  case 0x1f53:
    FUN_007dd130();
    uVar5 = (uint)*(ushort *)(param_1 + 0xde);
    sVar7 = *(short *)(param_1 + 0xdc);
    break;
  case 0x1f54:
    FUN_007dd1f0();
    uVar4 = *(ushort *)(param_1 + 0xde);
    sVar7 = *(short *)(param_1 + 0xdc);
LAB_007e6b5d:
    uVar5 = (uint)uVar4;
  }
  FUN_007e4b60(sVar7,uVar5);
switchD_007e6749_caseD_2:
  if (uVar6 - 0x2711 < 999) {
    param_2 = 0;
    cVar2 = FUN_006d6e20(&param_2,uVar6,"..\\RankInfoWnd.cpp");
    iVar1 = param_2;
    if (cVar2 != '\0') {
      local_c = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xa4) + 8) + 0xc);
      local_8 = *(undefined4 *)(*(int *)(param_2 + 8) + 0x10);
      (**(code **)(**(int **)(param_1 + 0xac) + 0x10))(&local_c);
      (**(code **)(**(int **)(param_1 + 0xac) + 0x38))(1);
      *(uint *)(*(int *)(param_1 + 0xac) + 0x1c) = uVar6;
      uVar4 = *(ushort *)(iVar1 + 0x1c);
      uVar5 = (uint)uVar4;
      uVar3 = FUN_007dcec0(uVar5);
      FUN_007de220(uVar6 - 10000,uVar3);
      *(undefined2 *)(param_1 + 0xde) = 0;
      *(undefined2 *)(param_1 + 0x114) = 0;
      *(undefined2 *)(param_1 + 0x116) = 0;
      *(undefined2 *)(param_1 + 0x118) = 0;
      if ((ushort)(uVar4 - 1) < 0x4d) {
        FUN_007e4b60(uVar5,0);
        uVar6 = uVar5;
        FUN_00604210(uVar5);
        uVar3 = FUN_0067faa0(uVar6);
        FUN_00637570(uVar5,uVar3);
      }
      else if (uVar4 == 1000) {
        *(undefined2 *)(param_1 + 0xdc) = 1000;
        FUN_007de7c0(0);
      }
      FUN_009c0570(*(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 8) + 4),0x40000,3);
    }
  }
  return 1;
}



// --- FUN_007e6cd0 @ 007e6cd0 (651 bytes) ---

undefined4 __thiscall FUN_007e6cd0(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *param_2;
  if (iVar1 < 0x3ea) {
    if (iVar1 == 0x3e9) {
      cVar2 = FUN_009bf710();
      if (cVar2 != '\0') {
        FUN_009bfcb0();
      }
      (**(code **)(*param_1 + 0x5c))(1);
      FUN_007ddb10();
      *(undefined2 *)(param_1 + 0x37) = 0;
      param_2 = (int *)0x0;
      cVar2 = FUN_006d6e80(&param_2,8000,"..\\RankInfoWnd.cpp");
      if (cVar2 != '\0') {
        (**(code **)(*param_2 + 0x38))(0);
      }
      cVar2 = FUN_006d6e80(&param_2,0x1fa4,"..\\RankInfoWnd.cpp");
      if (cVar2 != '\0') {
        (**(code **)(*param_2 + 0x38))(0);
        return 1;
      }
    }
    else {
      if (iVar1 == 0x48) {
        FUN_0099b3b0(param_2[1]);
        return 1;
      }
      if ((iVar1 == 0x126) && ((short)param_1[0x37] == (short)param_2[1])) {
        FUN_007e4b60((short)param_1[0x37],0);
        return 1;
      }
    }
  }
  else if (iVar1 == 0x3ea) {
    FUN_009bfbd0("RANKINFOLOG");
    (**(code **)(*param_1 + 0x5c))(0);
    if (param_1[0x38] != 0) {
      cVar2 = FUN_009bca80(param_1[0x38],0);
      if (cVar2 != '\0') {
        param_1[0x38] = 0;
      }
    }
  }
  else if (iVar1 == 0x3ed) {
    cVar2 = FUN_009bf150();
    if (cVar2 == '\0') {
      cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))(0x18);
      if (cVar2 == '\0') {
        cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))(0x61);
        if (cVar2 == '\0') {
          cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))(0xab);
          if (cVar2 == '\0') {
            cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))(0x16);
            if (cVar2 == '\0') {
              cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))(99);
              if (cVar2 == '\0') {
                local_8 = 0x3e9;
                (**(code **)(*DAT_00d76b9c + 0x10))(0x81,&local_8);
                return 1;
              }
            }
          }
        }
      }
    }
    local_10 = 0x3ea;
    local_c = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x18,&local_10);
    local_18 = 0x3ea;
    local_14 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x16,&local_18);
    local_20 = 0x3ea;
    local_1c = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x61,&local_20);
    local_28 = 0x3ea;
    local_24 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(99,&local_28);
    local_30 = 0x3ea;
    local_2c = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x81,&local_30);
    local_38 = 0x3ea;
    local_34 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xab,&local_38);
    return 1;
  }
  return 1;
}



// --- FUN_007e6f60 @ 007e6f60 (110 bytes) ---

void __thiscall FUN_007e6f60(int param_1,int *param_2,short *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int local_14;
  undefined4 *local_10;
  int local_c;
  undefined4 *local_8;
  
  local_8 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)local_8[1] + 0x21) == '\0') {
    puVar2 = (undefined4 *)local_8[1];
    do {
      if (*(short *)(puVar2 + 3) < *param_3) {
        puVar3 = (undefined4 *)puVar2[2];
      }
      else {
        puVar3 = (undefined4 *)*puVar2;
        local_8 = puVar2;
      }
      puVar2 = puVar3;
    } while (*(char *)((int)puVar3 + 0x21) == '\0');
  }
  local_c = param_1;
  if ((local_8 == *(undefined4 **)(param_1 + 4)) || (*param_3 < *(short *)(local_8 + 3))) {
    local_14 = param_1;
    local_10 = *(undefined4 **)(param_1 + 4);
    piVar4 = &local_14;
  }
  else {
    piVar4 = &local_c;
  }
  iVar1 = piVar4[1];
  *param_2 = *piVar4;
  param_2[1] = iVar1;
  return;
}



// --- FUN_007e6fd0 @ 007e6fd0 (79 bytes) ---

undefined4 __thiscall FUN_007e6fd0(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (param_2 == 0) {
    return 0;
  }
  if (0x38e38e3 < param_2) {
    uVar1 = FUN_00538270();
  }
  iVar2 = FUN_008d0bf0(param_2,uVar1);
  *(int *)(param_1 + 4) = iVar2;
  *(int *)(param_1 + 8) = iVar2;
  *(uint *)(param_1 + 0xc) = iVar2 + param_2 * 0x48;
  return 1;
}



// --- FUN_007e7020 @ 007e7020 (61 bytes) ---

void FUN_007e7020(int param_1,int param_2)

{
  uint *puVar1;
  
  if (param_1 != param_2) {
    puVar1 = (uint *)(param_1 + 0x28);
    do {
      if (0xf < *puVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(puVar1[-5]);
      }
      *puVar1 = 0xf;
      puVar1[-1] = 0;
      *(undefined1 *)(puVar1 + -5) = 0;
      param_1 = param_1 + 0x2c;
      puVar1 = puVar1 + 0xb;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_007e7060 @ 007e7060 (85 bytes) ---

int FUN_007e7060(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_004095b0(param_1,0,0xffffffff);
    puVar1 = (undefined4 *)(param_3 + 0x1c);
    iVar2 = 0xb;
    do {
      *puVar1 = *(undefined4 *)((param_1 - param_3) + (int)puVar1);
      puVar1 = puVar1 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    param_1 = param_1 + 0x48;
    param_3 = param_3 + 0x48;
  } while (param_1 != param_2);
  return param_3;
}



// --- FUN_007e70c0 @ 007e70c0 (134 bytes) ---

int FUN_007e70c0(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c0a441;
  pvStack_10 = ExceptionList;
  uStack_7 = 0;
  ExceptionList = &pvStack_10;
  for (; param_1 != param_2; param_1 = param_1 + 0x48) {
    local_8 = 1;
    if (param_3 != 0) {
      *(undefined4 *)(param_3 + 0x18) = 0xf;
      *(undefined4 *)(param_3 + 0x14) = 0;
      *(undefined1 *)(param_3 + 4) = 0;
      FUN_004095b0(param_1,0,0xffffffff);
      puVar2 = (undefined4 *)(param_1 + 0x1c);
      puVar3 = (undefined4 *)(param_3 + 0x1c);
      for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
    }
    param_3 = param_3 + 0x48;
  }
  ExceptionList = pvStack_10;
  return param_3;
}



