// === GrandFantasia.exe FULL DECOMPILE batch_0223.c (funcs 8881..8920 / 52225) ===

// --- FUN_00629cd0 @ 00629cd0 (42 bytes) ---

undefined4 __fastcall FUN_00629cd0(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x141c) == 0) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x1420) - *(int *)(param_1 + 0x141c);
  return CONCAT31((int3)(iVar1 >> 9),iVar1 >> 1 != 0);
}



// --- FUN_00629d00 @ 00629d00 (86 bytes) ---

bool __fastcall FUN_00629d00(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x141c);
  if ((iVar1 != 0) && (*(int *)(param_1 + 0x1420) - iVar1 >> 1 != 0)) {
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x1420) - iVar1 >> 1) < 6)) {
      FUN_004dd294();
    }
    return *(short *)(*(int *)(param_1 + 0x141c) + 10) == 2;
  }
  return true;
}



// --- FUN_00629d60 @ 00629d60 (56 bytes) ---

void FUN_00629d60(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 undefined1 param_5)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00401370(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = param_3;
    puVar1[3] = *param_4;
    *(undefined1 *)(puVar1 + 4) = param_5;
    *(undefined1 *)((int)puVar1 + 0x11) = 0;
  }
  return;
}



// --- FUN_00629da0 @ 00629da0 (45 bytes) ---

void FUN_00629da0(int param_1)

{
  if (*(char *)(param_1 + 0xf) == '\0') {
    FUN_00629da0(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return;
}



// --- FUN_00629de0 @ 00629de0 (58 bytes) ---

void FUN_00629de0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 *param_4,
                 undefined1 param_5)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00401370(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = param_3;
    *(undefined2 *)(puVar1 + 3) = *param_4;
    *(undefined1 *)((int)puVar1 + 0xe) = param_5;
    *(undefined1 *)((int)puVar1 + 0xf) = 0;
  }
  return;
}



// --- FUN_00629e20 @ 00629e20 (55 bytes) ---

void FUN_00629e20(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00401370(0x28);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
  }
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = 0;
  }
  *(undefined1 *)(puVar1 + 8) = 1;
  *(undefined1 *)((int)puVar1 + 0x21) = 0;
  return;
}



// --- FUN_00629e60 @ 00629e60 (55 bytes) ---

void FUN_00629e60(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00401370(0x5c);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
  }
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = 0;
  }
  *(undefined1 *)(puVar1 + 0x16) = 1;
  *(undefined1 *)((int)puVar1 + 0x59) = 0;
  return;
}



// --- FUN_00629ea0 @ 00629ea0 (55 bytes) ---

void FUN_00629ea0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00401370(0x40);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
  }
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = 0;
  }
  *(undefined1 *)(puVar1 + 0xf) = 1;
  *(undefined1 *)((int)puVar1 + 0x3d) = 0;
  return;
}



// --- FUN_00629ee0 @ 00629ee0 (45 bytes) ---

void FUN_00629ee0(int param_1)

{
  if (*(char *)(param_1 + 0x19) == '\0') {
    FUN_00629ee0(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return;
}



// --- FUN_00629f20 @ 00629f20 (12 bytes) ---

undefined4 __fastcall FUN_00629f20(undefined4 param_1)

{
  FUN_00629860();
  return param_1;
}



// --- FUN_00629f30 @ 00629f30 (12 bytes) ---

undefined4 __fastcall FUN_00629f30(undefined4 param_1)

{
  FUN_006293d0();
  return param_1;
}



// --- FUN_00629f40 @ 00629f40 (43 bytes) ---

void FUN_00629f40(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 != param_2) {
    do {
      *param_1 = *param_3;
      param_1[1] = param_3[1];
      param_1[2] = param_3[2];
      param_1 = param_1 + 3;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_00629f70 @ 00629f70 (37 bytes) ---

void FUN_00629f70(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 != param_2) {
    do {
      *param_1 = *param_3;
      param_1[1] = param_3[1];
      param_1 = param_1 + 2;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_00629fa0 @ 00629fa0 (45 bytes) ---

void FUN_00629fa0(int param_1)

{
  if (*(char *)(param_1 + 0x1d) == '\0') {
    FUN_00629fa0(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return;
}



// --- FUN_00629fe0 @ 00629fe0 (146 bytes) ---

undefined4 * __thiscall FUN_00629fe0(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfa230;
  local_10 = ExceptionList;
  local_18 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)param_2 + 0xf) == '\0') {
    ExceptionList = &local_10;
    puVar1 = (undefined4 *)
             FUN_00629de0(local_18,param_3,local_18,param_2 + 3,*(undefined1 *)((int)param_2 + 0xe))
    ;
    if (*(char *)((int)local_18 + 0xf) != '\0') {
      local_18 = puVar1;
    }
    local_8 = 0;
    uVar2 = FUN_00629fe0(*param_2,puVar1);
    *puVar1 = uVar2;
    uVar2 = FUN_00629fe0(param_2[2],puVar1);
    puVar1[2] = uVar2;
  }
  ExceptionList = local_10;
  return local_18;
}



// --- Catch_All@0062a072 @ 0062a072 (22 bytes) ---

void Catch_All_0062a072(void)

{
  code *pcVar1;
  int unaff_EBP;
  
  FUN_00629da0(*(undefined4 *)(unaff_EBP + -0x14));
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_0062a090 @ 0062a090 (20 bytes) ---

void __thiscall FUN_0062a090(int param_1,int *param_2)

{
  param_2[1] = **(int **)(param_1 + 4);
  *param_2 = param_1;
  return;
}



// --- FUN_0062a0b0 @ 0062a0b0 (18 bytes) ---

void __thiscall FUN_0062a0b0(int param_1,int *param_2)

{
  param_2[1] = *(int *)(param_1 + 4);
  *param_2 = param_1;
  return;
}



// --- FUN_0062a0d0 @ 0062a0d0 (87 bytes) ---

void __fastcall FUN_0062a0d0(int param_1)

{
  if (*(int *)(param_1 + 0x3c) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x3c));
  }
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  if (0xf < *(uint *)(param_1 + 0x34)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x20));
  }
  *(undefined4 *)(param_1 + 0x34) = 0xf;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  if (0xf < *(uint *)(param_1 + 0x18)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined1 *)(param_1 + 4) = 0;
  return;
}



// --- FUN_0062a130 @ 0062a130 (65 bytes) ---

void __fastcall FUN_0062a130(int param_1)

{
  if (0xf < *(uint *)(param_1 + 0x4c)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x38));
  }
  *(undefined4 *)(param_1 + 0x4c) = 0xf;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined1 *)(param_1 + 0x38) = 0;
  if (0xf < *(uint *)(param_1 + 0x20)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0xc));
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0xf;
  *(undefined1 *)(param_1 + 0xc) = 0;
  return;
}



// --- FUN_0062a180 @ 0062a180 (107 bytes) ---

void __thiscall FUN_0062a180(int param_1,int *param_2,int *param_3)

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
  if (*(char *)((int)local_8[1] + 0x11) == '\0') {
    puVar2 = (undefined4 *)local_8[1];
    do {
      if ((int)puVar2[3] < *param_3) {
        puVar3 = (undefined4 *)puVar2[2];
      }
      else {
        puVar3 = (undefined4 *)*puVar2;
        local_8 = puVar2;
      }
      puVar2 = puVar3;
    } while (*(char *)((int)puVar3 + 0x11) == '\0');
  }
  local_c = param_1;
  if ((local_8 == *(undefined4 **)(param_1 + 4)) || (*param_3 < (int)local_8[3])) {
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



// --- FUN_0062a1f0 @ 0062a1f0 (107 bytes) ---

void __thiscall FUN_0062a1f0(int param_1,int *param_2,int *param_3)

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
  if (*(char *)((int)local_8[1] + 0x3d) == '\0') {
    puVar2 = (undefined4 *)local_8[1];
    do {
      if ((int)puVar2[3] < *param_3) {
        puVar3 = (undefined4 *)puVar2[2];
      }
      else {
        puVar3 = (undefined4 *)*puVar2;
        local_8 = puVar2;
      }
      puVar2 = puVar3;
    } while (*(char *)((int)puVar3 + 0x3d) == '\0');
  }
  local_c = param_1;
  if ((local_8 == *(undefined4 **)(param_1 + 4)) || (*param_3 < (int)local_8[3])) {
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



// --- FUN_0062a260 @ 0062a260 (129 bytes) ---

void __thiscall FUN_0062a260(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  
  iVar2 = *(int *)(param_1 + 4);
  uVar7 = FUN_00629fe0(*(undefined4 *)(*(int *)(param_2 + 4) + 4),iVar2);
  *(undefined4 *)(iVar2 + 4) = uVar7;
  piVar3 = *(int **)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  piVar4 = (int *)piVar3[1];
  if (*(char *)((int)piVar4 + 0xf) == '\0') {
    cVar1 = *(char *)(*piVar4 + 0xf);
    piVar6 = (int *)*piVar4;
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*piVar6 + 0xf);
      piVar4 = piVar6;
      piVar6 = (int *)*piVar6;
    }
    *piVar3 = (int)piVar4;
    iVar2 = *(int *)(*(int *)(param_1 + 4) + 4);
    iVar5 = *(int *)(iVar2 + 8);
    cVar1 = *(char *)(iVar5 + 0xf);
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*(int *)(iVar5 + 8) + 0xf);
      iVar2 = iVar5;
      iVar5 = *(int *)(iVar5 + 8);
    }
    *(int *)(*(int *)(param_1 + 4) + 8) = iVar2;
    return;
  }
  *piVar3 = (int)piVar3;
  *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
  return;
}



// --- FUN_0062a2f0 @ 0062a2f0 (50 bytes) ---

int __thiscall FUN_0062a2f0(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_006a2090(param_2,param_3,param_4,param_1,param_4,local_8);
  return param_2 + param_3 * 8;
}



// --- FUN_0062a330 @ 0062a330 (204 bytes) ---

void FUN_0062a330(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = **(int **)(param_1 + 4);
  while( true ) {
    iVar2 = *(int *)(param_1 + 4);
    if (param_1 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == iVar2) {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
      if (*(char *)(iVar1 + 0x15) == '\0') {
        FUN_006a2030(*(undefined4 *)(iVar1 + 8));
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar1);
      }
      *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
      *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
      return;
    }
    if (param_1 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(param_1 + 4)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(iVar1 + 0x10);
    if (iVar2 != 0) break;
    FUN_00b36cd0();
  }
  if (0xf < *(uint *)(iVar2 + 0x1c)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(iVar2 + 8));
  }
  *(undefined4 *)(iVar2 + 0x1c) = 0xf;
  *(undefined4 *)(iVar2 + 0x18) = 0;
  *(undefined1 *)(iVar2 + 8) = 0;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar2);
}



// --- FUN_0062a410 @ 0062a410 (635 bytes) ---

void FUN_0062a410(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined **local_60 [10];
  undefined1 local_38 [4];
  undefined1 local_34;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int *local_18;
  int local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0aa18;
  pvStack_10 = ExceptionList;
  piVar2 = param_3;
  ExceptionList = &pvStack_10;
  if (*(char *)((int)param_3 + 0x19) != '\0') {
    local_20 = 0xf;
    local_24 = 0;
    local_34 = 0;
    ExceptionList = &pvStack_10;
    FUN_004096a0("invalid map/set<T> iterator",0x1b);
    local_8 = 0;
    FUN_004097a0(local_38);
    local_60[0] = std::out_of_range::vftable;
    piVar2 = (int *)__CxxThrowException_8(local_60,&DAT_00cdbb2c);
  }
  local_18 = piVar2;
  FUN_00629860();
  piVar5 = (int *)*piVar2;
  if (*(char *)((int)piVar5 + 0x19) == '\0') {
    piVar7 = piVar5;
    if ((*(char *)(piVar2[2] + 0x19) == '\0') && (piVar7 = (int *)param_3[2], param_3 != piVar2)) {
      piVar5[1] = (int)param_3;
      *param_3 = *piVar2;
      piVar5 = param_3;
      if (param_3 != (int *)piVar2[2]) {
        piVar5 = (int *)param_3[1];
        if (*(char *)((int)piVar7 + 0x19) == '\0') {
          piVar7[1] = (int)piVar5;
        }
        *piVar5 = (int)piVar7;
        param_3[2] = piVar2[2];
        *(int **)(piVar2[2] + 4) = param_3;
      }
      if (*(int **)(*(int *)(local_14 + 4) + 4) == piVar2) {
        *(int **)(*(int *)(local_14 + 4) + 4) = param_3;
      }
      else {
        puVar1 = (undefined4 *)piVar2[1];
        if ((int *)*puVar1 == piVar2) {
          *puVar1 = param_3;
        }
        else {
          puVar1[2] = param_3;
        }
      }
      param_3[1] = piVar2[1];
      iVar6 = param_3[6];
      *(char *)(param_3 + 6) = (char)piVar2[6];
      *(char *)(piVar2 + 6) = (char)iVar6;
      goto LAB_0062a57a;
    }
  }
  else {
    piVar7 = (int *)piVar2[2];
  }
  piVar5 = (int *)piVar2[1];
  if (*(char *)((int)piVar7 + 0x19) == '\0') {
    piVar7[1] = (int)piVar5;
  }
  if (*(int **)(*(int *)(local_14 + 4) + 4) == piVar2) {
    *(int **)(*(int *)(local_14 + 4) + 4) = piVar7;
  }
  else if ((int *)*piVar5 == piVar2) {
    *piVar5 = (int)piVar7;
  }
  else {
    piVar5[2] = (int)piVar7;
  }
  if ((int *)**(undefined4 **)(local_14 + 4) == piVar2) {
    piVar3 = piVar5;
    if (*(char *)((int)piVar7 + 0x19) == '\0') {
      piVar3 = (int *)FUN_00629630(piVar7);
    }
    **(undefined4 **)(local_14 + 4) = piVar3;
  }
  local_1c = *(int *)(local_14 + 4);
  if (*(int **)(local_1c + 8) == piVar2) {
    if (*(char *)((int)piVar7 + 0x19) == '\0') {
      uVar4 = FUN_00629610(piVar7);
      *(undefined4 *)(local_1c + 8) = uVar4;
    }
    else {
      *(int **)(local_1c + 8) = piVar5;
    }
  }
LAB_0062a57a:
  if ((char)local_18[6] == '\x01') {
    iVar6 = local_14;
    if (piVar7 != *(int **)(*(int *)(local_14 + 4) + 4)) {
      do {
        piVar2 = piVar5;
        if ((char)piVar7[6] != '\x01') break;
        piVar5 = (int *)*piVar2;
        if (piVar7 == piVar5) {
          piVar5 = (int *)piVar2[2];
          if ((char)piVar5[6] == '\0') {
            *(undefined1 *)(piVar5 + 6) = 1;
            *(undefined1 *)(piVar2 + 6) = 0;
            FUN_006295b0(piVar2);
            piVar5 = (int *)piVar2[2];
            iVar6 = local_14;
          }
          if (*(char *)((int)piVar5 + 0x19) == '\0') {
            if ((*(char *)(*piVar5 + 0x18) != '\x01') || (*(char *)(piVar5[2] + 0x18) != '\x01')) {
              if (*(char *)(piVar5[2] + 0x18) == '\x01') {
                *(undefined1 *)(*piVar5 + 0x18) = 1;
                *(undefined1 *)(piVar5 + 6) = 0;
                FUN_00629650(piVar5);
                piVar5 = (int *)piVar2[2];
              }
              *(char *)(piVar5 + 6) = (char)piVar2[6];
              *(undefined1 *)(piVar2 + 6) = 1;
              *(undefined1 *)(piVar5[2] + 0x18) = 1;
              FUN_006295b0(piVar2);
              break;
            }
LAB_0062a638:
            *(undefined1 *)(piVar5 + 6) = 0;
          }
        }
        else {
          if ((char)piVar5[6] == '\0') {
            *(undefined1 *)(piVar5 + 6) = 1;
            *(undefined1 *)(piVar2 + 6) = 0;
            FUN_00629650(piVar2);
            piVar5 = (int *)*piVar2;
            iVar6 = local_14;
          }
          if (*(char *)((int)piVar5 + 0x19) == '\0') {
            if ((*(char *)(piVar5[2] + 0x18) == '\x01') && (*(char *)(*piVar5 + 0x18) == '\x01'))
            goto LAB_0062a638;
            if (*(char *)(*piVar5 + 0x18) == '\x01') {
              *(undefined1 *)(piVar5[2] + 0x18) = 1;
              *(undefined1 *)(piVar5 + 6) = 0;
              FUN_006295b0(piVar5);
              piVar5 = (int *)*piVar2;
            }
            *(char *)(piVar5 + 6) = (char)piVar2[6];
            *(undefined1 *)(piVar2 + 6) = 1;
            *(undefined1 *)(*piVar5 + 0x18) = 1;
            FUN_00629650(piVar2);
            break;
          }
        }
        piVar5 = (int *)piVar2[1];
        piVar7 = piVar2;
      } while (piVar2 != *(int **)(*(int *)(iVar6 + 4) + 4));
    }
    *(undefined1 *)(piVar7 + 6) = 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_18);
}



// --- FUN_0062a6c0 @ 0062a6c0 (635 bytes) ---

void FUN_0062a6c0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined **local_60 [10];
  undefined1 local_38 [4];
  undefined1 local_34;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int *local_18;
  int local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0aa18;
  pvStack_10 = ExceptionList;
  piVar2 = param_3;
  ExceptionList = &pvStack_10;
  if (*(char *)((int)param_3 + 0x1d) != '\0') {
    local_20 = 0xf;
    local_24 = 0;
    local_34 = 0;
    ExceptionList = &pvStack_10;
    FUN_004096a0("invalid map/set<T> iterator",0x1b);
    local_8 = 0;
    FUN_004097a0(local_38);
    local_60[0] = std::out_of_range::vftable;
    piVar2 = (int *)__CxxThrowException_8(local_60,&DAT_00cdbb2c);
  }
  local_18 = piVar2;
  FUN_008452b0();
  piVar5 = (int *)*piVar2;
  if (*(char *)((int)piVar5 + 0x1d) == '\0') {
    piVar7 = piVar5;
    if ((*(char *)(piVar2[2] + 0x1d) == '\0') && (piVar7 = (int *)param_3[2], param_3 != piVar2)) {
      piVar5[1] = (int)param_3;
      *param_3 = *piVar2;
      piVar5 = param_3;
      if (param_3 != (int *)piVar2[2]) {
        piVar5 = (int *)param_3[1];
        if (*(char *)((int)piVar7 + 0x1d) == '\0') {
          piVar7[1] = (int)piVar5;
        }
        *piVar5 = (int)piVar7;
        param_3[2] = piVar2[2];
        *(int **)(piVar2[2] + 4) = param_3;
      }
      if (*(int **)(*(int *)(local_14 + 4) + 4) == piVar2) {
        *(int **)(*(int *)(local_14 + 4) + 4) = param_3;
      }
      else {
        puVar1 = (undefined4 *)piVar2[1];
        if ((int *)*puVar1 == piVar2) {
          *puVar1 = param_3;
        }
        else {
          puVar1[2] = param_3;
        }
      }
      param_3[1] = piVar2[1];
      iVar6 = param_3[7];
      *(char *)(param_3 + 7) = (char)piVar2[7];
      *(char *)(piVar2 + 7) = (char)iVar6;
      goto LAB_0062a82a;
    }
  }
  else {
    piVar7 = (int *)piVar2[2];
  }
  piVar5 = (int *)piVar2[1];
  if (*(char *)((int)piVar7 + 0x1d) == '\0') {
    piVar7[1] = (int)piVar5;
  }
  if (*(int **)(*(int *)(local_14 + 4) + 4) == piVar2) {
    *(int **)(*(int *)(local_14 + 4) + 4) = piVar7;
  }
  else if ((int *)*piVar5 == piVar2) {
    *piVar5 = (int)piVar7;
  }
  else {
    piVar5[2] = (int)piVar7;
  }
  if ((int *)**(undefined4 **)(local_14 + 4) == piVar2) {
    piVar3 = piVar5;
    if (*(char *)((int)piVar7 + 0x1d) == '\0') {
      piVar3 = (int *)FUN_00629aa0(piVar7);
    }
    **(undefined4 **)(local_14 + 4) = piVar3;
  }
  local_1c = *(int *)(local_14 + 4);
  if (*(int **)(local_1c + 8) == piVar2) {
    if (*(char *)((int)piVar7 + 0x1d) == '\0') {
      uVar4 = FUN_00629470(piVar7);
      *(undefined4 *)(local_1c + 8) = uVar4;
    }
    else {
      *(int **)(local_1c + 8) = piVar5;
    }
  }
LAB_0062a82a:
  if ((char)local_18[7] == '\x01') {
    iVar6 = local_14;
    if (piVar7 != *(int **)(*(int *)(local_14 + 4) + 4)) {
      do {
        piVar2 = piVar5;
        if ((char)piVar7[7] != '\x01') break;
        piVar5 = (int *)*piVar2;
        if (piVar7 == piVar5) {
          piVar5 = (int *)piVar2[2];
          if ((char)piVar5[7] == '\0') {
            *(undefined1 *)(piVar5 + 7) = 1;
            *(undefined1 *)(piVar2 + 7) = 0;
            FUN_00629c10(piVar2);
            piVar5 = (int *)piVar2[2];
            iVar6 = local_14;
          }
          if (*(char *)((int)piVar5 + 0x1d) == '\0') {
            if ((*(char *)(*piVar5 + 0x1c) != '\x01') || (*(char *)(piVar5[2] + 0x1c) != '\x01')) {
              if (*(char *)(piVar5[2] + 0x1c) == '\x01') {
                *(undefined1 *)(*piVar5 + 0x1c) = 1;
                *(undefined1 *)(piVar5 + 7) = 0;
                FUN_00629490(piVar5);
                piVar5 = (int *)piVar2[2];
              }
              *(char *)(piVar5 + 7) = (char)piVar2[7];
              *(undefined1 *)(piVar2 + 7) = 1;
              *(undefined1 *)(piVar5[2] + 0x1c) = 1;
              FUN_00629c10(piVar2);
              break;
            }
LAB_0062a8e8:
            *(undefined1 *)(piVar5 + 7) = 0;
          }
        }
        else {
          if ((char)piVar5[7] == '\0') {
            *(undefined1 *)(piVar5 + 7) = 1;
            *(undefined1 *)(piVar2 + 7) = 0;
            FUN_00629490(piVar2);
            piVar5 = (int *)*piVar2;
            iVar6 = local_14;
          }
          if (*(char *)((int)piVar5 + 0x1d) == '\0') {
            if ((*(char *)(piVar5[2] + 0x1c) == '\x01') && (*(char *)(*piVar5 + 0x1c) == '\x01'))
            goto LAB_0062a8e8;
            if (*(char *)(*piVar5 + 0x1c) == '\x01') {
              *(undefined1 *)(piVar5[2] + 0x1c) = 1;
              *(undefined1 *)(piVar5 + 7) = 0;
              FUN_00629c10(piVar5);
              piVar5 = (int *)*piVar2;
            }
            *(char *)(piVar5 + 7) = (char)piVar2[7];
            *(undefined1 *)(piVar2 + 7) = 1;
            *(undefined1 *)(*piVar5 + 0x1c) = 1;
            FUN_00629490(piVar2);
            break;
          }
        }
        piVar5 = (int *)piVar2[1];
        piVar7 = piVar2;
      } while (piVar2 != *(int **)(*(int *)(iVar6 + 4) + 4));
    }
    *(undefined1 *)(piVar7 + 7) = 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_18);
}



// --- FUN_0062a970 @ 0062a970 (111 bytes) ---

void FUN_0062a970(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != param_2) {
    piVar1 = (int *)(param_1 + 0x3c);
    do {
      if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*piVar1);
      }
      *piVar1 = 0;
      piVar1[1] = 0;
      piVar1[2] = 0;
      if (0xf < (uint)piVar1[-2]) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(piVar1[-7]);
      }
      piVar1[-2] = 0xf;
      piVar1[-3] = 0;
      *(undefined1 *)(piVar1 + -7) = 0;
      if (0xf < (uint)piVar1[-9]) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(piVar1[-0xe]);
      }
      piVar1[-9] = 0xf;
      piVar1[-10] = 0;
      *(undefined1 *)(piVar1 + -0xe) = 0;
      param_1 = param_1 + 0x48;
      piVar1 = piVar1 + 0x12;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_0062a9f0 @ 0062a9f0 (42 bytes) ---

void FUN_0062a9f0(int param_1)

{
  if (0xf < *(uint *)(param_1 + 0x18)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  return;
}



// --- FUN_0062aa20 @ 0062aa20 (53 bytes) ---

void __fastcall FUN_0062aa20(int param_1)

{
  if (*(int *)(param_1 + 0x14) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x14));
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  if (*(int *)(param_1 + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



// --- FUN_0062aa60 @ 0062aa60 (431 bytes) ---

void __thiscall
FUN_0062aa60(int param_1,int *param_2,char param_3,undefined4 *param_4,undefined4 param_5)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined **local_54 [10];
  undefined1 local_2c [4];
  undefined1 local_28;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16c58;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (0x3ffffffd < *(uint *)(param_1 + 8)) {
    local_14 = 0xf;
    local_18 = 0;
    local_28 = 0;
    ExceptionList = &local_10;
    FUN_004096a0("map/set<T> too long",0x13);
    local_8 = 0;
    FUN_004097a0(local_2c);
    local_54[0] = std::length_error::vftable;
    __CxxThrowException_8(local_54,&DAT_00cdb1f0);
  }
  piVar5 = (int *)FUN_00629d60(*(undefined4 *)(param_1 + 4),param_4,*(undefined4 *)(param_1 + 4),
                               param_5,0);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  if (param_4 == *(undefined4 **)(param_1 + 4)) {
    (*(undefined4 **)(param_1 + 4))[1] = piVar5;
    **(undefined4 **)(param_1 + 4) = piVar5;
    *(int **)(*(int *)(param_1 + 4) + 8) = piVar5;
  }
  else if (param_3 == '\0') {
    param_4[2] = piVar5;
    if (param_4 == *(undefined4 **)(*(int *)(param_1 + 4) + 8)) {
      *(int **)(*(int *)(param_1 + 4) + 8) = piVar5;
    }
  }
  else {
    *param_4 = piVar5;
    if (param_4 == (undefined4 *)**(int **)(param_1 + 4)) {
      **(int **)(param_1 + 4) = (int)piVar5;
    }
  }
  cVar1 = *(char *)(piVar5[1] + 0x10);
  piVar7 = piVar5;
  while (cVar1 == '\0') {
    piVar6 = piVar7 + 1;
    piVar2 = (int *)*piVar6;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar4 = piVar3[2];
      if (*(char *)(iVar4 + 0x10) == '\0') {
        *(undefined1 *)(piVar2 + 4) = 1;
        *(undefined1 *)(iVar4 + 0x10) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x10) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          FUN_00629af0(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x10) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x10) = 0;
        FUN_00629370(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar4 = *piVar3;
      if (*(char *)(iVar4 + 0x10) == '\0') {
        *(undefined1 *)(piVar2 + 4) = 1;
        *(undefined1 *)(iVar4 + 0x10) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x10) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)*piVar2) {
          FUN_00629370(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x10) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x10) = 0;
        FUN_00629af0(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    cVar1 = *(char *)(piVar7[1] + 0x10);
  }
  iVar4 = *(int *)(*(int *)(param_1 + 4) + 4);
  *param_2 = param_1;
  param_2[1] = (int)piVar5;
  *(undefined1 *)(iVar4 + 0x10) = 1;
  ExceptionList = local_10;
  return;
}



// --- FUN_0062ac10 @ 0062ac10 (635 bytes) ---

void FUN_0062ac10(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined **local_60 [10];
  undefined1 local_38 [4];
  undefined1 local_34;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int *local_18;
  int local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0aa18;
  pvStack_10 = ExceptionList;
  piVar3 = param_3;
  ExceptionList = &pvStack_10;
  if (*(char *)((int)param_3 + 0xf) != '\0') {
    local_20 = 0xf;
    local_24 = 0;
    local_34 = 0;
    ExceptionList = &pvStack_10;
    FUN_004096a0("invalid map/set<T> iterator",0x1b);
    local_8 = 0;
    FUN_004097a0(local_38);
    local_60[0] = std::out_of_range::vftable;
    piVar3 = (int *)__CxxThrowException_8(local_60,&DAT_00cdbb2c);
  }
  local_18 = piVar3;
  FUN_007f1d40();
  piVar6 = (int *)*piVar3;
  if (*(char *)((int)piVar6 + 0xf) == '\0') {
    piVar8 = piVar6;
    if ((*(char *)(piVar3[2] + 0xf) == '\0') && (piVar8 = (int *)param_3[2], param_3 != piVar3)) {
      piVar6[1] = (int)param_3;
      *param_3 = *piVar3;
      piVar6 = param_3;
      if (param_3 != (int *)piVar3[2]) {
        piVar6 = (int *)param_3[1];
        if (*(char *)((int)piVar8 + 0xf) == '\0') {
          piVar8[1] = (int)piVar6;
        }
        *piVar6 = (int)piVar8;
        param_3[2] = piVar3[2];
        *(int **)(piVar3[2] + 4) = param_3;
      }
      if (*(int **)(*(int *)(local_14 + 4) + 4) == piVar3) {
        *(int **)(*(int *)(local_14 + 4) + 4) = param_3;
      }
      else {
        puVar2 = (undefined4 *)piVar3[1];
        if ((int *)*puVar2 == piVar3) {
          *puVar2 = param_3;
        }
        else {
          puVar2[2] = param_3;
        }
      }
      param_3[1] = piVar3[1];
      uVar1 = *(undefined1 *)((int)param_3 + 0xe);
      *(undefined1 *)((int)param_3 + 0xe) = *(undefined1 *)((int)piVar3 + 0xe);
      *(undefined1 *)((int)piVar3 + 0xe) = uVar1;
      goto LAB_0062ad7a;
    }
  }
  else {
    piVar8 = (int *)piVar3[2];
  }
  piVar6 = (int *)piVar3[1];
  if (*(char *)((int)piVar8 + 0xf) == '\0') {
    piVar8[1] = (int)piVar6;
  }
  if (*(int **)(*(int *)(local_14 + 4) + 4) == piVar3) {
    *(int **)(*(int *)(local_14 + 4) + 4) = piVar8;
  }
  else if ((int *)*piVar6 == piVar3) {
    *piVar6 = (int)piVar8;
  }
  else {
    piVar6[2] = (int)piVar8;
  }
  if ((int *)**(undefined4 **)(local_14 + 4) == piVar3) {
    piVar4 = piVar6;
    if (*(char *)((int)piVar8 + 0xf) == '\0') {
      piVar4 = (int *)FUN_00629290(piVar8);
    }
    **(undefined4 **)(local_14 + 4) = piVar4;
  }
  local_1c = *(int *)(local_14 + 4);
  if (*(int **)(local_1c + 8) == piVar3) {
    if (*(char *)((int)piVar8 + 0xf) == '\0') {
      uVar5 = FUN_00629270(piVar8);
      *(undefined4 *)(local_1c + 8) = uVar5;
    }
    else {
      *(int **)(local_1c + 8) = piVar6;
    }
  }
LAB_0062ad7a:
  if (*(char *)((int)local_18 + 0xe) == '\x01') {
    iVar7 = local_14;
    if (piVar8 != *(int **)(*(int *)(local_14 + 4) + 4)) {
      do {
        piVar3 = piVar6;
        if (*(char *)((int)piVar8 + 0xe) != '\x01') break;
        piVar6 = (int *)*piVar3;
        if (piVar8 == piVar6) {
          piVar6 = (int *)piVar3[2];
          if (*(char *)((int)piVar6 + 0xe) == '\0') {
            *(undefined1 *)((int)piVar6 + 0xe) = 1;
            *(undefined1 *)((int)piVar3 + 0xe) = 0;
            FUN_006292b0(piVar3);
            piVar6 = (int *)piVar3[2];
            iVar7 = local_14;
          }
          if (*(char *)((int)piVar6 + 0xf) == '\0') {
            if ((*(char *)(*piVar6 + 0xe) != '\x01') || (*(char *)(piVar6[2] + 0xe) != '\x01')) {
              if (*(char *)(piVar6[2] + 0xe) == '\x01') {
                *(undefined1 *)(*piVar6 + 0xe) = 1;
                *(undefined1 *)((int)piVar6 + 0xe) = 0;
                FUN_00629310(piVar6);
                piVar6 = (int *)piVar3[2];
              }
              *(undefined1 *)((int)piVar6 + 0xe) = *(undefined1 *)((int)piVar3 + 0xe);
              *(undefined1 *)((int)piVar3 + 0xe) = 1;
              *(undefined1 *)(piVar6[2] + 0xe) = 1;
              FUN_006292b0(piVar3);
              break;
            }
LAB_0062ae38:
            *(undefined1 *)((int)piVar6 + 0xe) = 0;
          }
        }
        else {
          if (*(char *)((int)piVar6 + 0xe) == '\0') {
            *(undefined1 *)((int)piVar6 + 0xe) = 1;
            *(undefined1 *)((int)piVar3 + 0xe) = 0;
            FUN_00629310(piVar3);
            piVar6 = (int *)*piVar3;
            iVar7 = local_14;
          }
          if (*(char *)((int)piVar6 + 0xf) == '\0') {
            if ((*(char *)(piVar6[2] + 0xe) == '\x01') && (*(char *)(*piVar6 + 0xe) == '\x01'))
            goto LAB_0062ae38;
            if (*(char *)(*piVar6 + 0xe) == '\x01') {
              *(undefined1 *)(piVar6[2] + 0xe) = 1;
              *(undefined1 *)((int)piVar6 + 0xe) = 0;
              FUN_006292b0(piVar6);
              piVar6 = (int *)*piVar3;
            }
            *(undefined1 *)((int)piVar6 + 0xe) = *(undefined1 *)((int)piVar3 + 0xe);
            *(undefined1 *)((int)piVar3 + 0xe) = 1;
            *(undefined1 *)(*piVar6 + 0xe) = 1;
            FUN_00629310(piVar3);
            break;
          }
        }
        piVar6 = (int *)piVar3[1];
        piVar8 = piVar3;
      } while (piVar3 != *(int **)(*(int *)(iVar7 + 4) + 4));
    }
    *(undefined1 *)((int)piVar8 + 0xe) = 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_18);
}



// --- FUN_0062aec0 @ 0062aec0 (635 bytes) ---

void FUN_0062aec0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined **local_60 [10];
  undefined1 local_38 [4];
  undefined1 local_34;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int *local_18;
  int local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0aa18;
  pvStack_10 = ExceptionList;
  piVar2 = param_3;
  ExceptionList = &pvStack_10;
  if (*(char *)((int)param_3 + 0x11) != '\0') {
    local_20 = 0xf;
    local_24 = 0;
    local_34 = 0;
    ExceptionList = &pvStack_10;
    FUN_004096a0("invalid map/set<T> iterator",0x1b);
    local_8 = 0;
    FUN_004097a0(local_38);
    local_60[0] = std::out_of_range::vftable;
    piVar2 = (int *)__CxxThrowException_8(local_60,&DAT_00cdbb2c);
  }
  local_18 = piVar2;
  FUN_006293d0();
  piVar5 = (int *)*piVar2;
  if (*(char *)((int)piVar5 + 0x11) == '\0') {
    piVar7 = piVar5;
    if ((*(char *)(piVar2[2] + 0x11) == '\0') && (piVar7 = (int *)param_3[2], param_3 != piVar2)) {
      piVar5[1] = (int)param_3;
      *param_3 = *piVar2;
      piVar5 = param_3;
      if (param_3 != (int *)piVar2[2]) {
        piVar5 = (int *)param_3[1];
        if (*(char *)((int)piVar7 + 0x11) == '\0') {
          piVar7[1] = (int)piVar5;
        }
        *piVar5 = (int)piVar7;
        param_3[2] = piVar2[2];
        *(int **)(piVar2[2] + 4) = param_3;
      }
      if (*(int **)(*(int *)(local_14 + 4) + 4) == piVar2) {
        *(int **)(*(int *)(local_14 + 4) + 4) = param_3;
      }
      else {
        puVar1 = (undefined4 *)piVar2[1];
        if ((int *)*puVar1 == piVar2) {
          *puVar1 = param_3;
        }
        else {
          puVar1[2] = param_3;
        }
      }
      param_3[1] = piVar2[1];
      iVar6 = param_3[4];
      *(char *)(param_3 + 4) = (char)piVar2[4];
      *(char *)(piVar2 + 4) = (char)iVar6;
      goto LAB_0062b02a;
    }
  }
  else {
    piVar7 = (int *)piVar2[2];
  }
  piVar5 = (int *)piVar2[1];
  if (*(char *)((int)piVar7 + 0x11) == '\0') {
    piVar7[1] = (int)piVar5;
  }
  if (*(int **)(*(int *)(local_14 + 4) + 4) == piVar2) {
    *(int **)(*(int *)(local_14 + 4) + 4) = piVar7;
  }
  else if ((int *)*piVar5 == piVar2) {
    *piVar5 = (int)piVar7;
  }
  else {
    piVar5[2] = (int)piVar7;
  }
  if ((int *)**(undefined4 **)(local_14 + 4) == piVar2) {
    piVar3 = piVar5;
    if (*(char *)((int)piVar7 + 0x11) == '\0') {
      piVar3 = (int *)FUN_00602e20(piVar7);
    }
    **(undefined4 **)(local_14 + 4) = piVar3;
  }
  local_1c = *(int *)(local_14 + 4);
  if (*(int **)(local_1c + 8) == piVar2) {
    if (*(char *)((int)piVar7 + 0x11) == '\0') {
      uVar4 = FUN_00602e00(piVar7);
      *(undefined4 *)(local_1c + 8) = uVar4;
    }
    else {
      *(int **)(local_1c + 8) = piVar5;
    }
  }
LAB_0062b02a:
  if ((char)local_18[4] == '\x01') {
    iVar6 = local_14;
    if (piVar7 != *(int **)(*(int *)(local_14 + 4) + 4)) {
      do {
        piVar2 = piVar5;
        if ((char)piVar7[4] != '\x01') break;
        piVar5 = (int *)*piVar2;
        if (piVar7 == piVar5) {
          piVar5 = (int *)piVar2[2];
          if ((char)piVar5[4] == '\0') {
            *(undefined1 *)(piVar5 + 4) = 1;
            *(undefined1 *)(piVar2 + 4) = 0;
            FUN_00629af0(piVar2);
            piVar5 = (int *)piVar2[2];
            iVar6 = local_14;
          }
          if (*(char *)((int)piVar5 + 0x11) == '\0') {
            if ((*(char *)(*piVar5 + 0x10) != '\x01') || (*(char *)(piVar5[2] + 0x10) != '\x01')) {
              if (*(char *)(piVar5[2] + 0x10) == '\x01') {
                *(undefined1 *)(*piVar5 + 0x10) = 1;
                *(undefined1 *)(piVar5 + 4) = 0;
                FUN_00629370(piVar5);
                piVar5 = (int *)piVar2[2];
              }
              *(char *)(piVar5 + 4) = (char)piVar2[4];
              *(undefined1 *)(piVar2 + 4) = 1;
              *(undefined1 *)(piVar5[2] + 0x10) = 1;
              FUN_00629af0(piVar2);
              break;
            }
LAB_0062b0e8:
            *(undefined1 *)(piVar5 + 4) = 0;
          }
        }
        else {
          if ((char)piVar5[4] == '\0') {
            *(undefined1 *)(piVar5 + 4) = 1;
            *(undefined1 *)(piVar2 + 4) = 0;
            FUN_00629370(piVar2);
            piVar5 = (int *)*piVar2;
            iVar6 = local_14;
          }
          if (*(char *)((int)piVar5 + 0x11) == '\0') {
            if ((*(char *)(piVar5[2] + 0x10) == '\x01') && (*(char *)(*piVar5 + 0x10) == '\x01'))
            goto LAB_0062b0e8;
            if (*(char *)(*piVar5 + 0x10) == '\x01') {
              *(undefined1 *)(piVar5[2] + 0x10) = 1;
              *(undefined1 *)(piVar5 + 4) = 0;
              FUN_00629af0(piVar5);
              piVar5 = (int *)*piVar2;
            }
            *(char *)(piVar5 + 4) = (char)piVar2[4];
            *(undefined1 *)(piVar2 + 4) = 1;
            *(undefined1 *)(*piVar5 + 0x10) = 1;
            FUN_00629370(piVar2);
            break;
          }
        }
        piVar5 = (int *)piVar2[1];
        piVar7 = piVar2;
      } while (piVar2 != *(int **)(*(int *)(iVar6 + 4) + 4));
    }
    *(undefined1 *)(piVar7 + 4) = 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_18);
}



// --- FUN_0062b170 @ 0062b170 (198 bytes) ---

void __thiscall
FUN_0062b170(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  undefined1 local_c [4];
  int local_8;
  
  local_8 = **(int **)(param_1 + 4);
  if ((param_3 == 0) || (param_3 != param_1)) {
    FUN_004dd294();
  }
  if (param_4 == local_8) {
    local_8 = *(int *)(param_1 + 4);
    if ((param_5 == 0) || (param_5 != param_1)) {
      FUN_004dd294();
    }
    if (param_6 == local_8) {
      FUN_00629ee0(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
      *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
      *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
      iVar1 = **(int **)(param_1 + 4);
      *param_2 = param_1;
      param_2[1] = iVar1;
      return;
    }
  }
  while( true ) {
    if ((param_3 == 0) || (param_3 != param_5)) {
      FUN_004dd294();
    }
    if (param_4 == param_6) break;
    FUN_00629860();
    FUN_0062a410(local_c,param_3,param_4);
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_0062b240 @ 0062b240 (198 bytes) ---

void __thiscall
FUN_0062b240(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  undefined1 local_c [4];
  int local_8;
  
  local_8 = **(int **)(param_1 + 4);
  if ((param_3 == 0) || (param_3 != param_1)) {
    FUN_004dd294();
  }
  if (param_4 == local_8) {
    local_8 = *(int *)(param_1 + 4);
    if ((param_5 == 0) || (param_5 != param_1)) {
      FUN_004dd294();
    }
    if (param_6 == local_8) {
      FUN_00629fa0(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
      *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
      *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
      iVar1 = **(int **)(param_1 + 4);
      *param_2 = param_1;
      param_2[1] = iVar1;
      return;
    }
  }
  while( true ) {
    if ((param_3 == 0) || (param_3 != param_5)) {
      FUN_004dd294();
    }
    if (param_4 == param_6) break;
    FUN_008452b0();
    FUN_0062a6c0(local_c,param_3,param_4);
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_0062b310 @ 0062b310 (58 bytes) ---

void FUN_0062b310(int param_1,int param_2)

{
  if (param_1 != param_2) {
    do {
      if (0xf < *(uint *)(param_1 + 0x18)) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(param_1 + 4));
      }
      *(undefined4 *)(param_1 + 0x18) = 0xf;
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined1 *)(param_1 + 4) = 0;
      param_1 = param_1 + 0x48;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_0062b350 @ 0062b350 (174 bytes) ---

void __thiscall FUN_0062b350(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  bool bVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  puVar5 = *(undefined4 **)(param_1 + 4);
  bVar2 = true;
  local_8 = CONCAT31(local_8._1_3_,1);
  if (*(char *)((int)puVar5[1] + 0x11) == '\0') {
    puVar3 = (undefined4 *)puVar5[1];
    do {
      puVar5 = puVar3;
      bVar2 = *param_3 < (int)puVar5[3];
      local_8 = CONCAT31(local_8._1_3_,bVar2);
      if (bVar2) {
        puVar3 = (undefined4 *)*puVar5;
      }
      else {
        puVar3 = (undefined4 *)puVar5[2];
      }
    } while (*(char *)((int)puVar3 + 0x11) == '\0');
  }
  local_10 = param_1;
  local_c = puVar5;
  if (bVar2) {
    if (puVar5 == (undefined4 *)**(int **)(param_1 + 4)) {
      uVar6 = 1;
      goto LAB_0062b3a8;
    }
    FUN_006e40e0();
  }
  uVar6 = local_8;
  if (*param_3 <= (int)local_c[3]) {
    *param_2 = local_10;
    param_2[1] = (int)local_c;
    *(undefined1 *)(param_2 + 2) = 0;
    return;
  }
LAB_0062b3a8:
  piVar4 = (int *)FUN_0062aa60(&local_10,uVar6,puVar5,param_3);
  iVar1 = piVar4[1];
  *param_2 = *piVar4;
  param_2[1] = iVar1;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- FUN_0062b400 @ 0062b400 (198 bytes) ---

void __thiscall
FUN_0062b400(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  undefined1 local_c [4];
  int local_8;
  
  local_8 = **(int **)(param_1 + 4);
  if ((param_3 == 0) || (param_3 != param_1)) {
    FUN_004dd294();
  }
  if (param_4 == local_8) {
    local_8 = *(int *)(param_1 + 4);
    if ((param_5 == 0) || (param_5 != param_1)) {
      FUN_004dd294();
    }
    if (param_6 == local_8) {
      FUN_00629da0(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
      *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
      *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
      iVar1 = **(int **)(param_1 + 4);
      *param_2 = param_1;
      param_2[1] = iVar1;
      return;
    }
  }
  while( true ) {
    if ((param_3 == 0) || (param_3 != param_5)) {
      FUN_004dd294();
    }
    if (param_4 == param_6) break;
    FUN_007f1d40();
    FUN_0062ac10(local_c,param_3,param_4);
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_0062b4d0 @ 0062b4d0 (198 bytes) ---

void __thiscall
FUN_0062b4d0(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  undefined1 local_c [4];
  int local_8;
  
  local_8 = **(int **)(param_1 + 4);
  if ((param_3 == 0) || (param_3 != param_1)) {
    FUN_004dd294();
  }
  if (param_4 == local_8) {
    local_8 = *(int *)(param_1 + 4);
    if ((param_5 == 0) || (param_5 != param_1)) {
      FUN_004dd294();
    }
    if (param_6 == local_8) {
      FUN_00602f70(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
      *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
      *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
      iVar1 = **(int **)(param_1 + 4);
      *param_2 = param_1;
      param_2[1] = iVar1;
      return;
    }
  }
  while( true ) {
    if ((param_3 == 0) || (param_3 != param_5)) {
      FUN_004dd294();
    }
    if (param_4 == param_6) break;
    FUN_006293d0();
    FUN_0062aec0(local_c,param_3,param_4);
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_0062b5a0 @ 0062b5a0 (38 bytes) ---

void __fastcall FUN_0062b5a0(int param_1)

{
  undefined1 local_c [8];
  
  FUN_0062b4d0(local_c,param_1,**(undefined4 **)(param_1 + 4),param_1,*(undefined4 **)(param_1 + 4))
  ;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 4));
}



