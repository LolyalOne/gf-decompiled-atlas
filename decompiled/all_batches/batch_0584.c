// === GrandFantasia.exe FULL DECOMPILE batch_0584.c (funcs 23321..23360 / 52225) ===

// --- FUN_00a43d30 @ 00a43d30 (103 bytes) ---

void __thiscall
FUN_00a43d30(int param_1,int *param_2,int param_3,uint param_4,int param_5,uint param_6)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = param_6;
  if ((param_3 == 0) || (param_3 != param_5)) {
    FUN_004dd294();
  }
  if (param_4 != param_6) {
    param_6 = param_6 & 0xffffff00;
    uVar2 = FUN_00a43900(uVar1,*(undefined4 *)(param_1 + 8),param_4,param_2,param_2,param_6);
    FUN_00a43240(uVar2,*(undefined4 *)(param_1 + 8),param_1,param_2);
    *(undefined4 *)(param_1 + 8) = uVar2;
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_00a43da0 @ 00a43da0 (43 bytes) ---

void __thiscall FUN_00a43da0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_00a43960(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_00a43dd0 @ 00a43dd0 (319 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a43dd0(void)

{
  DAT_00d7bcc0 = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  DAT_00d7bcc4 = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  DAT_00d7bcc8 = 0;
  DAT_00d7bccc = 0;
  DAT_00d7bcd0 = 0;
  DAT_00d7bcd4 = 0;
  DAT_00d7bcd8 = 0;
  DAT_00d7bcdc = 0;
  _DAT_00d7bce0 = 0;
  _DAT_00d7bce4 = 0;
  DAT_00d7bce8 = 0;
  DAT_00d7bcec = 0;
  DAT_00d7bcf0 = 0;
  DAT_00d7bcf4 = 0;
  FUN_00a43a30(*(undefined4 *)(DAT_00d7bd04 + 4));
  *(int *)(DAT_00d7bd04 + 4) = DAT_00d7bd04;
  DAT_00d7bd08 = 0;
  *(int *)DAT_00d7bd04 = DAT_00d7bd04;
  *(int *)(DAT_00d7bd04 + 8) = DAT_00d7bd04;
  FUN_00a43a90(*(undefined4 *)(DAT_00d7bd10 + 4));
  *(int *)(DAT_00d7bd10 + 4) = DAT_00d7bd10;
  DAT_00d7bd14 = 0;
  *(int *)DAT_00d7bd10 = DAT_00d7bd10;
  *(int *)(DAT_00d7bd10 + 8) = DAT_00d7bd10;
  FUN_00a42850(*(undefined4 *)(DAT_00d7bd1c + 4));
  *(int *)(DAT_00d7bd1c + 4) = DAT_00d7bd1c;
  _DAT_00d7bd20 = 0;
  *(int *)DAT_00d7bd1c = DAT_00d7bd1c;
  *(int *)(DAT_00d7bd1c + 8) = DAT_00d7bd1c;
  FUN_00a42890(*(undefined4 *)(DAT_00d7bd38 + 4));
  *(int *)(DAT_00d7bd38 + 4) = DAT_00d7bd38;
  _DAT_00d7bd3c = 0;
  *(int *)DAT_00d7bd38 = DAT_00d7bd38;
  *(int *)(DAT_00d7bd38 + 8) = DAT_00d7bd38;
  return;
}



// --- FUN_00a43f10 @ 00a43f10 (100 bytes) ---

void FUN_00a43f10(void)

{
  uint uVar1;
  uint uVar2;
  undefined1 local_c [8];
  
  uVar2 = DAT_00d7bd2c;
  DAT_00d7bcf8 = 0;
  DAT_00d7bcfc = 0;
  if (DAT_00d7bd2c < DAT_00d7bd28) {
    FUN_004dd294();
  }
  uVar1 = DAT_00d7bd28;
  if (DAT_00d7bd2c < DAT_00d7bd28) {
    FUN_004dd294();
  }
  FUN_00a44310(local_c,&DAT_00d7bd24,uVar1,&DAT_00d7bd24,uVar2);
  return;
}



// --- FUN_00a43f90 @ 00a43f90 (89 bytes) ---

void __fastcall FUN_00a43f90(int param_1)

{
  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_00a43240(*(int *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34),param_1 + 0x2c,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x30));
  }
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  if (0xf < *(uint *)(param_1 + 0x1c)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 8));
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0xf;
  *(undefined1 *)(param_1 + 8) = 0;
  return;
}



// --- FUN_00a43ff0 @ 00a43ff0 (59 bytes) ---

void __fastcall FUN_00a43ff0(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined1 local_c [8];
  
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 < *(uint *)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar2 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar2) {
    FUN_004dd294();
  }
  FUN_00a43d30(local_c,param_1,uVar2,param_1,uVar1);
  return;
}



// --- FUN_00a44030 @ 00a44030 (394 bytes) ---

int __thiscall FUN_00a44030(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  
  if (param_1 == param_2) {
    return param_1;
  }
  if (*(int *)(param_2 + 4) != 0) {
    iVar5 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4);
    iVar1 = iVar5 >> 0x1f;
    iVar5 = iVar5 / 0x3c + iVar1;
    uVar6 = iVar5 - iVar1;
    if (iVar5 != iVar1) {
      iVar1 = *(int *)(param_1 + 4);
      if (iVar1 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = (*(int *)(param_1 + 8) - iVar1) / 0x3c;
      }
      if (uVar6 <= uVar3) {
        uVar4 = FUN_00a43b10(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),iVar1);
        FUN_00a43240(uVar4,*(undefined4 *)(param_1 + 8),param_1,param_2);
        if (*(int *)(param_2 + 4) == 0) {
          *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
          return param_1;
        }
        *(int *)(param_1 + 8) =
             *(int *)(param_1 + 4) + ((*(int *)(param_2 + 8) - *(int *)(param_2 + 4)) / 0x3c) * 0x3c
        ;
        return param_1;
      }
      if (iVar1 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = (*(int *)(param_1 + 0xc) - iVar1) / 0x3c;
      }
      if (uVar3 < uVar6) {
        if (iVar1 != 0) {
          FUN_00a43a10(iVar1,*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(*(undefined4 *)(param_1 + 4));
        }
        uVar4 = FUN_007af810();
        cVar2 = FUN_00a43040(uVar4);
        if (cVar2 == '\0') {
          return param_1;
        }
        uVar4 = *(undefined4 *)(param_1 + 4);
        uVar7 = *(undefined4 *)(param_2 + 8);
        iVar5 = *(int *)(param_2 + 4);
      }
      else {
        iVar5 = FUN_007af810();
        iVar5 = *(int *)(param_2 + 4) + iVar5 * 0x3c;
        FUN_00a43b10(*(int *)(param_2 + 4),iVar5,iVar1);
        uVar4 = *(undefined4 *)(param_1 + 8);
        uVar7 = *(undefined4 *)(param_2 + 8);
      }
      uVar4 = FUN_00a43da0(iVar5,uVar7,uVar4);
      *(undefined4 *)(param_1 + 8) = uVar4;
      return param_1;
    }
  }
  FUN_00a43ff0();
  return param_1;
}



// --- FUN_00a441c0 @ 00a441c0 (93 bytes) ---

undefined4 * FUN_00a441c0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    FUN_004095b0(param_1 + 1,0,0xffffffff);
    param_3[8] = param_1[8];
    param_3[9] = param_1[9];
    param_3[10] = param_1[10];
    FUN_00a44030(param_1 + 0xb);
    param_1 = param_1 + 0xf;
    param_3 = param_3 + 0xf;
  } while (param_1 != param_2);
  return param_3;
}



// --- FUN_00a44220 @ 00a44220 (87 bytes) ---

int FUN_00a44220(int param_1,int param_2,int param_3)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = local_c & 0xffffff00;
  local_8 = local_8 & 0xffffff00;
  FUN_00a441c0(param_1,param_2,param_3,param_3,local_c,local_8);
  return param_3 + ((param_2 - param_1) / 0x3c) * 0x3c;
}



// --- FUN_00a44280 @ 00a44280 (103 bytes) ---

void FUN_00a44280(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != param_2) {
    piVar1 = (int *)(param_1 + 0x30);
    do {
      if (*piVar1 != 0) {
        FUN_00a43240(*piVar1,piVar1[1],piVar1 + -1,param_2);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*piVar1);
      }
      *piVar1 = 0;
      piVar1[1] = 0;
      piVar1[2] = 0;
      if (0xf < (uint)piVar1[-5]) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(piVar1[-10]);
      }
      piVar1[-5] = 0xf;
      piVar1[-6] = 0;
      *(undefined1 *)(piVar1 + -10) = 0;
      param_1 = param_1 + 0x3c;
      piVar1 = piVar1 + 0xf;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_00a442f0 @ 00a442f0 (28 bytes) ---

void __thiscall FUN_00a442f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00a44280(param_2,param_3,param_1,param_3);
  return;
}



// --- FUN_00a44310 @ 00a44310 (103 bytes) ---

void __thiscall
FUN_00a44310(int param_1,int *param_2,int param_3,uint param_4,int param_5,uint param_6)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = param_6;
  if ((param_3 == 0) || (param_3 != param_5)) {
    FUN_004dd294();
  }
  if (param_4 != param_6) {
    param_6 = param_6 & 0xffffff00;
    uVar2 = FUN_00a44220(uVar1,*(undefined4 *)(param_1 + 8),param_4,param_2,param_2,param_6);
    FUN_00a44280(uVar2,*(undefined4 *)(param_1 + 8),param_1,param_2);
    *(undefined4 *)(param_1 + 8) = uVar2;
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_00a44380 @ 00a44380 (59 bytes) ---

void __fastcall FUN_00a44380(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined1 local_c [8];
  
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 < *(uint *)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar2 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar2) {
    FUN_004dd294();
  }
  FUN_00a44310(local_c,param_1,uVar2,param_1,uVar1);
  return;
}



// --- FUN_00a443c0 @ 00a443c0 (203 bytes) ---

int * __thiscall
FUN_00a443c0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6)

{
  uint uVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1ff47;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (param_6 != 0) {
    *param_1 = (int)&DAT_00cb6934;
    FUN_00a482d1(param_2,param_3,param_4,param_5);
    local_8 = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cb68dc;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  iVar2 = FUN_00401370(8,uVar1);
  local_8 = 1;
  if (iVar2 != 0) {
    FUN_00a4785c();
  }
  local_8 = local_8 & 0xffffff00;
  FUN_00a47860(*(int *)(*param_1 + 4) + (int)param_1,&DAT_00d7bd40);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00a444a0 @ 00a444a0 (87 bytes) ---

void __fastcall FUN_00a444a0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0xc) + 4) + -0xc + param_1) = &PTR_LAB_00cb68dc;
  iVar1 = *(int *)(*(int *)(param_1 + -0xc) + 4);
  *(int *)(iVar1 + -0x10 + param_1) = iVar1 + -0xc;
  if (*(int *)(*(int *)(*(int *)(param_1 + -0xc) + 4) + -8 + param_1) != 0) {
    iVar1 = *(int *)(*(int *)(*(int *)(param_1 + -0xc) + 4) + -8 + param_1);
    if (iVar1 != 0) {
      FUN_00a4785f();
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(iVar1);
    }
    *(undefined4 *)(*(int *)(*(int *)(param_1 + -0xc) + 4) + -8 + param_1) = 0;
  }
  return;
}



// --- FUN_00a44500 @ 00a44500 (243 bytes) ---

undefined4 __thiscall FUN_00a44500(int param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  
  cVar2 = FUN_00a486a2(param_2);
  if (cVar2 != '\0') {
    KillTimer(*(HWND *)(DAT_00d7b87c + 0x18),0x66);
    iVar3 = FUN_00a333d0();
    if (iVar3 == 10) {
      puVar4 = (undefined4 *)FUN_00401370(0x14);
      if (puVar4 == (undefined4 *)0x0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        puVar4[1] = 0;
        *(undefined1 *)(puVar4 + 2) = 0;
        *puVar4 = &PTR_FUN_00cb631c;
        *(undefined2 *)(puVar4 + 4) = 1;
      }
      FUN_00b924b0(puVar4);
      if (puVar4 != (undefined4 *)0x0) {
        (**(code **)*puVar4)(1);
      }
    }
    else {
      iVar3 = FUN_00a333d0();
      if (iVar3 != 6) {
        SetTimer(*(HWND *)(DAT_00d7b87c + 0x18),0x66,60000,(TIMERPROC)0x0);
      }
    }
    piVar1 = *(int **)(DAT_00d7b87c + 4);
    if ((piVar1 == (int *)(param_1 + -0xc)) && (piVar1 != (int *)0x0)) {
      (*(code *)**(undefined4 **)(*(int *)(*piVar1 + 4) + (int)piVar1))(1);
      *(undefined4 *)(DAT_00d7b87c + 4) = 0;
    }
    return 1;
  }
  return 0;
}



// --- FUN_00a44600 @ 00a44600 (163 bytes) ---

undefined4 __thiscall FUN_00a44600(int param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  
  cVar2 = FUN_00a4808f(param_2);
  if (cVar2 != '\0') {
    return 1;
  }
  iVar1 = *(int *)(*(int *)(param_1 + -0xc) + 4);
  iVar3 = iVar1 + 0x28a8 + param_1;
  if (*(uint *)(iVar1 + 0x28c0 + param_1) < 0x10) {
    iVar3 = iVar3 + 4;
  }
  else {
    iVar3 = *(int *)(iVar3 + 4);
  }
  (**(code **)(**(int **)(DAT_00d7b87c + 0x6c) + 0x94))(*(int **)(DAT_00d7b87c + 0x6c),iVar3);
  puVar4 = (undefined4 *)FUN_00401370(0x14);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4[1] = 0;
    *(undefined1 *)(puVar4 + 2) = 0;
    *puVar4 = &PTR_FUN_00cb631c;
    *(undefined2 *)(puVar4 + 4) = 0;
  }
  FUN_00b924b0(puVar4);
  if (puVar4 != (undefined4 *)0x0) {
    (**(code **)*puVar4)(1);
  }
  return 0;
}



// --- FUN_00a446f0 @ 00a446f0 (45 bytes) ---

int __thiscall FUN_00a446f0(int param_1,byte param_2)

{
  FUN_00a444a0();
  FUN_00a48af1();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0xc);
  }
  return param_1 + -0xc;
}



// --- FUN_00a44720 @ 00a44720 (193 bytes) ---

void __fastcall FUN_00a44720(int param_1)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1ff78;
  local_10 = ExceptionList;
  uVar2 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  piVar3 = *(int **)(param_1 + 4);
  local_8 = 0;
  if (*(int **)(param_1 + 8) < piVar3) {
    FUN_004dd294(uVar2);
  }
  while( true ) {
    piVar1 = *(int **)(param_1 + 8);
    if (piVar1 < *(int **)(param_1 + 4)) {
      FUN_004dd294(uVar2);
    }
    if (piVar3 == piVar1) break;
    if (*(int **)(param_1 + 8) <= piVar3) {
      FUN_004dd294(uVar2);
    }
    if (*piVar3 != 0) {
      if (*(int **)(param_1 + 8) <= piVar3) {
        FUN_004dd294(uVar2);
      }
      if ((undefined4 *)*piVar3 != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*piVar3)(1);
      }
      if (*(int **)(param_1 + 8) <= piVar3) {
        FUN_004dd294();
      }
      *piVar3 = 0;
    }
    if (*(int **)(param_1 + 8) <= piVar3) {
      FUN_004dd294(uVar2);
    }
    piVar3 = piVar3 + 1;
  }
  if (*(int *)(param_1 + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  ExceptionList = local_10;
  return;
}



// --- FUN_00a447f0 @ 00a447f0 (208 bytes) ---

int * __thiscall
FUN_00a447f0(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            int param_6)

{
  uint uVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1ffc7;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (param_6 != 0) {
    *param_1 = (int)&DAT_00cb6934;
    FUN_00a482d1(param_2,param_3,param_4,param_5);
    local_8 = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cb6908;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  param_1[1] = param_4;
  iVar2 = FUN_00401370(8,uVar1);
  local_8 = 1;
  if (iVar2 != 0) {
    FUN_00a4785c();
  }
  local_8 = local_8 & 0xffffff00;
  FUN_00a47860(*(int *)(*param_1 + 4) + (int)param_1,&DAT_00d7bd50);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00a448d0 @ 00a448d0 (87 bytes) ---

void __fastcall FUN_00a448d0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0xc) + 4) + -0xc + param_1) = &PTR_LAB_00cb6908;
  iVar1 = *(int *)(*(int *)(param_1 + -0xc) + 4);
  *(int *)(iVar1 + -0x10 + param_1) = iVar1 + -0xc;
  if (*(int *)(*(int *)(*(int *)(param_1 + -0xc) + 4) + -8 + param_1) != 0) {
    iVar1 = *(int *)(*(int *)(*(int *)(param_1 + -0xc) + 4) + -8 + param_1);
    if (iVar1 != 0) {
      FUN_00a4785f();
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(iVar1);
    }
    *(undefined4 *)(*(int *)(*(int *)(param_1 + -0xc) + 4) + -8 + param_1) = 0;
  }
  return;
}



// --- FUN_00a44930 @ 00a44930 (326 bytes) ---

void __thiscall FUN_00a44930(int param_1,undefined4 param_2)

{
  char cVar1;
  HWND hWnd;
  int iVar2;
  int *piVar3;
  undefined4 extraout_EDX;
  UINT_PTR uIDEvent;
  undefined4 uVar4;
  char local_d0 [200];
  uint local_8;
  
  local_8 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  uVar4 = 0;
  cVar1 = FUN_00a486a2(param_2);
  if (cVar1 == '\0') {
    __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc,extraout_EDX,uVar4);
    return;
  }
  uVar4 = Ordinal_12(*(undefined4 *)(param_1 + -8));
  _sprintf_s(local_d0,200,"WorldServer IP[%s]connection lost.\n",uVar4);
  OutputDebugStringA(local_d0);
  uIDEvent = 0x65;
  hWnd = GetParent(*(HWND *)(*(int *)(*(int *)(param_1 + -0xc) + 4) + 4 + param_1));
  KillTimer(hWnd,uIDEvent);
  iVar2 = FUN_00a333d0();
  if (iVar2 == 5) {
    FUN_00a333c0(1);
    __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
    return;
  }
  piVar3 = (int *)FUN_00401370(0x1c);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    *piVar3 = (int)&DAT_00cb6934;
    piVar3[4] = 0;
    *(undefined1 *)(piVar3 + 5) = 0;
    piVar3[3] = (int)lapis::CNetEvent::vftable;
    *(undefined ***)((int)piVar3 + *(int *)(*piVar3 + 4)) = &PTR_LAB_00cb693c;
    *(int *)(*(int *)(*piVar3 + 4) + -4 + (int)piVar3) = *(int *)(*piVar3 + 4) + -0xc;
    *(undefined2 *)(piVar3 + 1) = 1;
  }
  FUN_00b92410(piVar3);
  if (piVar3 != (int *)0x0) {
    (*(code *)**(undefined4 **)(*(int *)(*piVar3 + 4) + (int)piVar3))(1);
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



// --- FUN_00a44a80 @ 00a44a80 (317 bytes) ---

void __thiscall FUN_00a44a80(int param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  char local_d0 [200];
  uint local_8;
  
  local_8 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  cVar2 = FUN_00a4808f(param_2);
  if (cVar2 != '\0') {
    uVar3 = Ordinal_12(*(undefined4 *)(param_1 + -8));
    _sprintf_s(local_d0,200,"WorldServer IP[%s]connected.\n",uVar3);
    OutputDebugStringA(local_d0);
    SetTimer(*(HWND *)(DAT_00d7b87c + 0x18),0x65,60000,(TIMERPROC)0x0);
    __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
    return;
  }
  iVar1 = *(int *)(*(int *)(param_1 + -0xc) + 4);
  iVar4 = iVar1 + 0x28a8 + param_1;
  if (*(uint *)(iVar1 + 0x28c0 + param_1) < 0x10) {
    iVar4 = iVar4 + 4;
  }
  else {
    iVar4 = *(int *)(iVar4 + 4);
  }
  (**(code **)(**(int **)(DAT_00d7b87c + 0x6c) + 0x94))(*(int **)(DAT_00d7b87c + 0x6c),iVar4);
  piVar5 = (int *)FUN_00401370(0x1c);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    *piVar5 = (int)&DAT_00cb6934;
    piVar5[4] = 0;
    *(undefined1 *)(piVar5 + 5) = 0;
    piVar5[3] = (int)lapis::CNetEvent::vftable;
    *(undefined ***)((int)piVar5 + *(int *)(*piVar5 + 4)) = &PTR_LAB_00cb693c;
    *(int *)(*(int *)(*piVar5 + 4) + -4 + (int)piVar5) = *(int *)(*piVar5 + 4) + -0xc;
    *(undefined2 *)(piVar5 + 1) = 0;
  }
  FUN_00b92410(piVar5);
  if (piVar5 != (int *)0x0) {
    (*(code *)**(undefined4 **)(*(int *)(*piVar5 + 4) + (int)piVar5))(1);
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



// --- FUN_00a44c20 @ 00a44c20 (32 bytes) ---

void __thiscall FUN_00a44c20(undefined4 *param_1,byte param_2)

{
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -3);
  }
  return;
}



// --- FUN_00a44c50 @ 00a44c50 (45 bytes) ---

int __thiscall FUN_00a44c50(int param_1,byte param_2)

{
  FUN_00a448d0();
  FUN_00a48af1();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0xc);
  }
  return param_1 + -0xc;
}



// --- FUN_00a44c80 @ 00a44c80 (203 bytes) ---

int * __thiscall
FUN_00a44c80(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6)

{
  uint uVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c20017;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (param_6 != 0) {
    *param_1 = (int)&DAT_00cb69d0;
    FUN_00a482d1(param_2,param_3,param_4,param_5);
    local_8 = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cb69a4;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -8;
  iVar2 = FUN_00401370(8,uVar1);
  local_8 = 1;
  if (iVar2 != 0) {
    FUN_00a4785c();
  }
  local_8 = local_8 & 0xffffff00;
  FUN_00a47860(*(int *)(*param_1 + 4) + (int)param_1,&DAT_00d7bd60);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00a44d60 @ 00a44d60 (87 bytes) ---

void __fastcall FUN_00a44d60(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -8) + 4) + -8 + param_1) = &PTR_LAB_00cb69a4;
  iVar1 = *(int *)(*(int *)(param_1 + -8) + 4);
  *(int *)(iVar1 + -0xc + param_1) = iVar1 + -8;
  if (*(int *)(*(int *)(*(int *)(param_1 + -8) + 4) + -4 + param_1) != 0) {
    iVar1 = *(int *)(*(int *)(*(int *)(param_1 + -8) + 4) + -4 + param_1);
    if (iVar1 != 0) {
      FUN_00a4785f();
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(iVar1);
    }
    *(undefined4 *)(*(int *)(*(int *)(param_1 + -8) + 4) + -4 + param_1) = 0;
  }
  return;
}



// --- FUN_00a44dc0 @ 00a44dc0 (158 bytes) ---

undefined4 FUN_00a44dc0(undefined4 param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = FUN_00a486a2(param_1);
  if (cVar1 != '\0') {
    piVar2 = (int *)FUN_00401370(0x1c);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      *piVar2 = (int)&DAT_00cb6934;
      piVar2[4] = 0;
      *(undefined1 *)(piVar2 + 5) = 0;
      piVar2[3] = (int)lapis::CNetEvent::vftable;
      *(undefined ***)((int)piVar2 + *(int *)(*piVar2 + 4)) = &PTR_LAB_00cb69d8;
      *(int *)(*(int *)(*piVar2 + 4) + -4 + (int)piVar2) = *(int *)(*piVar2 + 4) + -0xc;
      *(undefined2 *)(piVar2 + 1) = 1;
    }
    FUN_00b92360(piVar2);
    if (piVar2 != (int *)0x0) {
      (*(code *)**(undefined4 **)(*(int *)(*piVar2 + 4) + (int)piVar2))(1);
    }
    return 1;
  }
  return 0;
}



// --- FUN_00a44e60 @ 00a44e60 (206 bytes) ---

undefined4 __thiscall FUN_00a44e60(int param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  
  cVar2 = FUN_00a4808f(param_2);
  if (cVar2 != '\0') {
    return 1;
  }
  iVar1 = *(int *)(*(int *)(param_1 + -8) + 4);
  iVar3 = iVar1 + 0x28ac + param_1;
  if (*(uint *)(iVar1 + 0x28c4 + param_1) < 0x10) {
    iVar3 = iVar3 + 4;
  }
  else {
    iVar3 = *(int *)(iVar3 + 4);
  }
  (**(code **)(**(int **)(DAT_00d7b87c + 0x6c) + 0x94))(*(int **)(DAT_00d7b87c + 0x6c),iVar3);
  piVar4 = (int *)FUN_00401370(0x1c);
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    *piVar4 = (int)&DAT_00cb6934;
    piVar4[4] = 0;
    *(undefined1 *)(piVar4 + 5) = 0;
    piVar4[3] = (int)lapis::CNetEvent::vftable;
    *(undefined ***)((int)piVar4 + *(int *)(*piVar4 + 4)) = &PTR_LAB_00cb69d8;
    *(int *)(*(int *)(*piVar4 + 4) + -4 + (int)piVar4) = *(int *)(*piVar4 + 4) + -0xc;
    *(undefined2 *)(piVar4 + 1) = 0;
  }
  FUN_00b92360(piVar4);
  if (piVar4 != (int *)0x0) {
    (*(code *)**(undefined4 **)(*(int *)(*piVar4 + 4) + (int)piVar4))(1);
  }
  return 0;
}



// --- FUN_00a44f80 @ 00a44f80 (45 bytes) ---

int __thiscall FUN_00a44f80(int param_1,byte param_2)

{
  FUN_00a44d60();
  FUN_00a48af1();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -8);
  }
  return param_1 + -8;
}



// --- FUN_00a44fb0 @ 00a44fb0 (42 bytes) ---

void __thiscall FUN_00a44fb0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7bd74);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a45020 @ 00a45020 (65 bytes) ---

undefined4 * __thiscall FUN_00a45020(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb6a0c;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a45070 @ 00a45070 (136 bytes) ---

void __thiscall FUN_00a45070(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00c90ef0;
    param_1[0xc] = (int)&DAT_00cb66f4;
    param_1[9] = (int)lapis::INetCommand::vftable;
    param_1[0xb] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0xc] + 4) + 0x30 + (int)param_1) = &PTR_LAB_00cb6a0c;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0xc] + 4) + 0x2c) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cb6a24;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c90ed4;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x24;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x2c;
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}



// --- FUN_00a45150 @ 00a45150 (89 bytes) ---

void __fastcall FUN_00a45150(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x24) + 4) + -0x24 + param_1) = &PTR_LAB_00cb6a24;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x24) + 8) + -0x24 + param_1) = &PTR_LAB_00c90ed4;
  iVar1 = *(int *)(*(int *)(param_1 + -0x24) + 4);
  *(int *)(iVar1 + -0x28 + param_1) = iVar1 + -0x24;
  iVar1 = *(int *)(*(int *)(param_1 + -0x24) + 8);
  *(int *)(iVar1 + -0x28 + param_1) = iVar1 + -0x2c;
  if (0xf < *(uint *)(param_1 + -8)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x1c));
  }
  *(undefined4 *)(param_1 + -8) = 0xf;
  *(undefined4 *)(param_1 + -0xc) = 0;
  *(undefined1 *)(param_1 + -0x1c) = 0;
  return;
}



// --- FUN_00a451b0 @ 00a451b0 (64 bytes) ---

int FUN_00a451b0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x34);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a45070(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a451f0 @ 00a451f0 (78 bytes) ---

undefined4 * __thiscall FUN_00a451f0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -9;
  FUN_00a45150();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x30 + (int)puVar1) = &PTR_LAB_00cb6a0c;
  *(int *)(*(int *)(param_1[3] + 4) + 0x2c + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a45250 @ 00a45250 (155 bytes) ---

void __thiscall FUN_00a45250(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00c8dae4;
    param_1[0x1a] = (int)&DAT_00cb66f4;
    param_1[0x17] = (int)lapis::INetCommand::vftable;
    param_1[0x19] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x1a] + 4) + 0x68 + (int)param_1) = &PTR_LAB_00c8d9d4;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x1a] + 4) + 100) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c8dacc;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c8dac8;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x5c;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -100;
  param_1[6] = 0;
  param_1[7] = 0xf;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[0xe] = 0xf;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  param_1[0x15] = 0xf;
  param_1[0x14] = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  return;
}



// --- FUN_00a452f0 @ 00a452f0 (64 bytes) ---

int FUN_00a452f0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x6c);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a45250(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a45330 @ 00a45330 (146 bytes) ---

void __thiscall FUN_00a45330(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbbf98;
    param_1[0x14] = (int)&DAT_00cb66f4;
    param_1[0x11] = (int)lapis::INetCommand::vftable;
    param_1[0x13] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x14] + 4) + 0x50 + (int)param_1) = &PTR_LAB_00c8d9ec;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x14] + 4) + 0x4c) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c8daf4;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c8daf0;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x44;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x4c;
  param_1[8] = 0xf;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[0xf] = 0xf;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  return;
}



// --- FUN_00a453d0 @ 00a453d0 (64 bytes) ---

int FUN_00a453d0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x54);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a45330(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



