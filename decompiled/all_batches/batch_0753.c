// === GrandFantasia.exe FULL DECOMPILE batch_0753.c (funcs 30081..30120 / 52225) ===

// --- FUN_00b9f5a0 @ 00b9f5a0 (137 bytes) ---

void __fastcall FUN_00b9f5a0(int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if (*param_1 == 0) {
    FUN_004dd294();
  }
  piVar2 = (int *)param_1[1];
  if (*(char *)((int)piVar2 + 0x59) == '\0') {
    iVar3 = *piVar2;
    if (*(char *)(iVar3 + 0x59) == '\0') {
      cVar1 = *(char *)(*(int *)(iVar3 + 8) + 0x59);
      iVar4 = *(int *)(iVar3 + 8);
      while (cVar1 == '\0') {
        cVar1 = *(char *)(*(int *)(iVar4 + 8) + 0x59);
        iVar3 = iVar4;
        iVar4 = *(int *)(iVar4 + 8);
      }
      param_1[1] = iVar3;
      return;
    }
    piVar2 = (int *)piVar2[1];
    cVar1 = *(char *)((int)piVar2 + 0x59);
    while ((cVar1 == '\0' && (param_1[1] == *piVar2))) {
      param_1[1] = (int)piVar2;
      piVar2 = (int *)piVar2[1];
      cVar1 = *(char *)((int)piVar2 + 0x59);
    }
    if (*(char *)(param_1[1] + 0x59) != '\0') {
      FUN_004dd294();
      return;
    }
    param_1[1] = (int)piVar2;
  }
  else {
    iVar3 = piVar2[2];
    param_1[1] = iVar3;
    if (*(char *)(iVar3 + 0x59) != '\0') {
      FUN_004dd294();
      return;
    }
  }
  return;
}



// --- FUN_00b9f630 @ 00b9f630 (90 bytes) ---

void FUN_00b9f630(char *param_1)

{
  code *pcVar1;
  char *pcVar2;
  undefined **local_10 [3];
  
  if (param_1 == (char *)0x0) {
    pcVar2 = (char *)0x0;
  }
  else {
    pcVar2 = param_1;
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 0x48) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_10,&param_1);
      local_10[0] = std::bad_alloc::vftable;
      __CxxThrowException_8(local_10,&DAT_00cdaf84);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  FUN_00401370((int)pcVar2 * 0x48);
  return;
}



// --- FUN_00b9f690 @ 00b9f690 (141 bytes) ---

void __thiscall FUN_00b9f690(int *param_1,int param_2,int param_3,undefined2 param_4,int param_5)

{
  if (param_5 != 0) {
    *param_1 = (int)&DAT_00cb821c;
    param_1[8] = (int)&DAT_00cb66f4;
    param_1[5] = (int)lapis::INetCommand::vftable;
    param_1[7] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[8] + 4) + 0x20 + (int)param_1) = &PTR_LAB_00cb7758;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[8] + 4) + 0x1c) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cb7774;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cb7bd4;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x14;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x1c;
  param_1[1] = param_2;
  param_1[2] = param_3;
  *(undefined2 *)(param_1 + 3) = param_4;
  return;
}



// --- FUN_00b9f720 @ 00b9f720 (56 bytes) ---

undefined4 * __thiscall FUN_00b9f720(int param_1,uint *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar1 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)puVar1[1] + 0x21) == '\0') {
    puVar2 = (undefined4 *)puVar1[1];
    do {
      if (((uint)puVar2[5] < param_2[1]) ||
         (((uint)puVar2[5] <= param_2[1] && ((uint)puVar2[4] <= *param_2)))) {
        puVar3 = (undefined4 *)puVar2[2];
      }
      else {
        puVar3 = (undefined4 *)*puVar2;
        puVar1 = puVar2;
      }
      puVar2 = puVar3;
    } while (*(char *)((int)puVar3 + 0x21) == '\0');
  }
  return puVar1;
}



// --- FUN_00b9f760 @ 00b9f760 (44 bytes) ---

void FUN_00b9f760(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 != param_2) {
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *param_1;
        param_3[1] = param_1[1];
      }
      param_1 = param_1 + 2;
      param_3 = param_3 + 2;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_00b9f790 @ 00b9f790 (31 bytes) ---

undefined4 * __thiscall FUN_00b9f790(undefined4 *param_1,byte param_2)

{
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b9f7c0 @ 00b9f7c0 (55 bytes) ---

void FUN_00b9f7c0(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  while( true ) {
    if ((param_1 == 0) || (param_1 != param_3)) {
      FUN_004dd294();
    }
    if (param_2 == param_4) break;
    *param_5 = *param_5 + 1;
    FUN_006298d0();
  }
  return;
}



// --- FUN_00b9f800 @ 00b9f800 (55 bytes) ---

void FUN_00b9f800(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  while( true ) {
    if ((param_1 == 0) || (param_1 != param_3)) {
      FUN_004dd294();
    }
    if (param_2 == param_4) break;
    *param_5 = *param_5 + 1;
    FUN_006297f0();
  }
  return;
}



// --- FUN_00b9f840 @ 00b9f840 (55 bytes) ---

void FUN_00b9f840(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  while( true ) {
    if ((param_1 == 0) || (param_1 != param_3)) {
      FUN_004dd294();
    }
    if (param_2 == param_4) break;
    *param_5 = *param_5 + 1;
    FUN_00b36cd0();
  }
  return;
}



// --- FUN_00b9f880 @ 00b9f880 (107 bytes) ---

int __thiscall FUN_00b9f880(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0x10) + uVar2 < uVar2) {
    FUN_004dd294();
  }
  uVar2 = uVar2 + param_2;
  if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar2) ||
     (uVar2 < *(uint *)(param_1 + 0xc))) {
    FUN_004dd294();
  }
  uVar1 = uVar2 >> 3;
  if ((uint)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0xc)) <= uVar2) {
    FUN_004dd294();
  }
  if (*(uint *)(param_1 + 8) <= uVar1) {
    uVar1 = uVar1 - *(uint *)(param_1 + 8);
  }
  return *(int *)(*(int *)(param_1 + 4) + uVar1 * 4) + (uVar2 & 7) * 2;
}



// --- FUN_00b9f8f0 @ 00b9f8f0 (102 bytes) ---

void __thiscall FUN_00b9f8f0(int param_1,int *param_2,ushort *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar4 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)puVar4[1] + 0x11) == '\0') {
    puVar1 = (undefined4 *)puVar4[1];
    do {
      if (*param_3 < *(ushort *)(puVar1 + 3)) {
        puVar2 = (undefined4 *)*puVar1;
        puVar4 = puVar1;
      }
      else {
        puVar2 = (undefined4 *)puVar1[2];
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x11) == '\0');
  }
  puVar1 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)puVar1[1] + 0x11) == '\0') {
    puVar2 = (undefined4 *)puVar1[1];
    do {
      if (*(ushort *)(puVar2 + 3) < *param_3) {
        puVar3 = (undefined4 *)puVar2[2];
      }
      else {
        puVar3 = (undefined4 *)*puVar2;
        puVar1 = puVar2;
      }
      puVar2 = puVar3;
    } while (*(char *)((int)puVar3 + 0x11) == '\0');
  }
  param_2[1] = (int)puVar1;
  *param_2 = param_1;
  param_2[2] = param_1;
  param_2[3] = (int)puVar4;
  return;
}



// --- FUN_00b9f960 @ 00b9f960 (96 bytes) ---

void __thiscall FUN_00b9f960(int param_1,int *param_2,int *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar4 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)puVar4[1] + 0x3d) == '\0') {
    puVar1 = (undefined4 *)puVar4[1];
    do {
      if (*param_3 < (int)puVar1[3]) {
        puVar2 = (undefined4 *)*puVar1;
        puVar4 = puVar1;
      }
      else {
        puVar2 = (undefined4 *)puVar1[2];
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x3d) == '\0');
  }
  puVar1 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)puVar1[1] + 0x3d) == '\0') {
    puVar2 = (undefined4 *)puVar1[1];
    do {
      if ((int)puVar2[3] < *param_3) {
        puVar3 = (undefined4 *)puVar2[2];
      }
      else {
        puVar3 = (undefined4 *)*puVar2;
        puVar1 = puVar2;
      }
      puVar2 = puVar3;
    } while (*(char *)((int)puVar3 + 0x3d) == '\0');
  }
  param_2[1] = (int)puVar1;
  *param_2 = param_1;
  param_2[2] = param_1;
  param_2[3] = (int)puVar4;
  return;
}



// --- FUN_00b9f9c0 @ 00b9f9c0 (63 bytes) ---

int FUN_00b9f9c0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_1 != param_2) {
    iVar1 = param_2;
    do {
      iVar2 = iVar1 + -8;
      *(undefined4 *)((param_3 - param_2) + iVar2) = *(undefined4 *)(iVar1 + -8);
      *(undefined4 *)((param_3 - param_2) + 4 + iVar2) = *(undefined4 *)(iVar1 + -4);
      iVar1 = iVar2;
    } while (iVar2 != param_1);
  }
  return param_3 + (param_2 - param_1 >> 3) * -8;
}



// --- FUN_00b9fa00 @ 00b9fa00 (8 bytes) ---

void FUN_00b9fa00(void)

{
  FUN_0062a0d0();
  return;
}



// --- FUN_00b9fa10 @ 00b9fa10 (78 bytes) ---

undefined4 * __thiscall FUN_00b9fa10(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[8] = 0xf;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  FUN_004095b0(param_2 + 2,0,0xffffffff);
  *(undefined2 *)(param_1 + 9) = *(undefined2 *)(param_2 + 9);
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  return param_1;
}



// --- FUN_00b9fa60 @ 00b9fa60 (43 bytes) ---

void __thiscall FUN_00b9fa60(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_00b9f760(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_00b9fa90 @ 00b9fa90 (79 bytes) ---

int FUN_00b9fa90(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x48;
    iVar3 = param_3 + -0x48;
    FUN_004095b0(param_2,0,0xffffffff);
    puVar1 = (undefined4 *)(param_3 + -0x2c);
    iVar2 = 0xb;
    do {
      *puVar1 = *(undefined4 *)((param_2 - iVar3) + (int)puVar1);
      puVar1 = puVar1 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    param_3 = iVar3;
  } while (param_2 != param_1);
  return iVar3;
}



// --- FUN_00b9fae0 @ 00b9fae0 (56 bytes) ---

void __fastcall FUN_00b9fae0(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 < *(uint *)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar2 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar2) {
    FUN_004dd294();
  }
  if (uVar2 != uVar1) {
    uVar3 = FUN_0061bd20(uVar1,*(undefined4 *)(param_1 + 8),uVar2);
    *(undefined4 *)(param_1 + 8) = uVar3;
  }
  return;
}



// --- FUN_00b9fb20 @ 00b9fb20 (110 bytes) ---

undefined4 * __thiscall
FUN_00b9fb20(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5,undefined1 param_6)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = *param_5;
  param_1[4] = param_5[1];
  param_1[0xb] = 0xf;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  FUN_004095b0(param_5 + 2,0,0xffffffff);
  *(undefined2 *)(param_1 + 0xc) = *(undefined2 *)(param_5 + 9);
  param_1[0xd] = param_5[10];
  param_1[0xe] = param_5[0xb];
  *(undefined1 *)(param_1 + 0xf) = param_6;
  *(undefined1 *)((int)param_1 + 0x3d) = 0;
  return param_1;
}



// --- FUN_00b9fb90 @ 00b9fb90 (128 bytes) ---

undefined4 *
FUN_00b9fb90(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  uint in_stack_00000028;
  undefined2 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c36ea8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[7] = 0;
  param_1[8] = 0xf;
  local_8 = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  FUN_004095b0(&param_4,0,0xffffffff);
  param_1[10] = in_stack_00000030;
  param_1[0xb] = in_stack_00000034;
  *(undefined2 *)(param_1 + 9) = in_stack_0000002c;
  if (0xf < in_stack_00000028) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_5);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b9fc20 @ 00b9fc20 (77 bytes) ---

void FUN_00b9fc20(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar3 = param_3 - param_1;
    do {
      FUN_004095b0(param_3,0,0xffffffff);
      puVar1 = (undefined4 *)(param_1 + 0x1c);
      iVar2 = 0xb;
      do {
        *puVar1 = *(undefined4 *)(iVar3 + (int)puVar1);
        puVar1 = puVar1 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      param_1 = param_1 + 0x48;
      iVar3 = iVar3 + -0x48;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_00b9fc70 @ 00b9fc70 (90 bytes) ---

int FUN_00b9fc70(int param_1,int param_2,int param_3)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = local_c & 0xffffff00;
  local_8 = local_8 & 0xffffff00;
  FUN_00b9fa90(param_1,param_2,param_3,param_3,local_c,local_8);
  return param_3 + ((param_2 - param_1) / 0x48) * -0x48;
}



// --- FUN_00b9fcd0 @ 00b9fcd0 (178 bytes) ---

void __thiscall FUN_00b9fcd0(int param_1,int *param_2,ushort *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  bool bVar5;
  undefined4 uVar6;
  int local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  puVar4 = *(undefined4 **)(param_1 + 4);
  bVar5 = true;
  local_8 = CONCAT31(local_8._1_3_,1);
  if (*(char *)((int)puVar4[1] + 0x15) == '\0') {
    puVar2 = (undefined4 *)puVar4[1];
    do {
      puVar4 = puVar2;
      bVar5 = *param_3 < *(ushort *)(puVar4 + 3);
      local_8 = CONCAT31(local_8._1_3_,bVar5);
      if (bVar5) {
        puVar2 = (undefined4 *)*puVar4;
      }
      else {
        puVar2 = (undefined4 *)puVar4[2];
      }
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  local_10 = param_1;
  local_c = puVar4;
  if (bVar5) {
    if (puVar4 == (undefined4 *)**(int **)(param_1 + 4)) {
      uVar6 = 1;
      goto LAB_00b9fd2a;
    }
    FUN_00a98aa0();
  }
  uVar6 = local_8;
  if (*param_3 <= *(ushort *)(local_c + 3)) {
    *param_2 = local_10;
    param_2[1] = (int)local_c;
    *(undefined1 *)(param_2 + 2) = 0;
    return;
  }
LAB_00b9fd2a:
  piVar3 = (int *)FUN_006ae3b0(&local_10,uVar6,puVar4,param_3);
  iVar1 = piVar3[1];
  *param_2 = *piVar3;
  param_2[1] = iVar1;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- FUN_00b9fd90 @ 00b9fd90 (79 bytes) ---

undefined4 __thiscall FUN_00b9fd90(int param_1,uint param_2)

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
    uVar1 = FUN_006a2a70();
  }
  iVar2 = FUN_00b9f630(param_2,uVar1);
  *(int *)(param_1 + 4) = iVar2;
  *(int *)(param_1 + 8) = iVar2;
  *(uint *)(param_1 + 0xc) = iVar2 + param_2 * 0x48;
  return 1;
}



// --- FUN_00b9fde0 @ 00b9fde0 (114 bytes) ---

int FUN_00b9fde0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c36ad1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x40);
  local_8 = 1;
  if (iVar1 != 0) {
    FUN_00b9fb20(param_1,param_2,param_3,param_4,param_5);
  }
  ExceptionList = local_10;
  return iVar1;
}



// --- Catch_All@00b9fe52 @ 00b9fe52 (9 bytes) ---

void Catch_All_00b9fe52(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x14));
}



// --- FUN_00b9fe70 @ 00b9fe70 (561 bytes) ---

void __thiscall
FUN_00b9fe70(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c36ae0;
  local_10 = ExceptionList;
  local_1c = param_5[1];
  local_20 = *param_5;
  iVar5 = *(int *)(param_1 + 4);
  local_14 = &stack0xffffffd4;
  if (iVar5 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(int *)(param_1 + 0xc) - iVar5 >> 3;
  }
  if (param_4 != 0) {
    if (iVar5 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(param_1 + 8) - iVar5 >> 3;
    }
    uVar6 = param_4;
    ExceptionList = &local_10;
    puVar1 = &stack0xffffffd4;
    if (0x1fffffffU - iVar4 < param_4) {
      ExceptionList = &local_10;
      uVar8 = FUN_00538270();
      uVar6 = (uint)((ulonglong)uVar8 >> 0x20);
      iVar5 = (int)uVar8;
      puVar1 = local_14;
    }
    local_14 = puVar1;
    if (iVar5 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(param_1 + 8) - iVar5 >> 3;
    }
    if (uVar7 < iVar4 + uVar6) {
      if (0x1fffffff - (uVar7 >> 1) < uVar7) {
        uVar7 = 0;
      }
      else {
        uVar7 = uVar7 + (uVar7 >> 1);
      }
      if (iVar5 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(param_1 + 8) - iVar5 >> 3;
      }
      if (uVar7 < iVar4 + uVar6) {
        if (iVar5 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(param_1 + 8) - iVar5 >> 3;
        }
        uVar7 = iVar5 + uVar6;
      }
      iVar4 = FUN_00b1fdc0(uVar7,0);
      uVar6 = (uint)param_5 >> 8;
      param_5 = (undefined4 *)(uVar6 << 8);
      local_8 = 0;
      local_18 = iVar4;
      uVar2 = FUN_00b9f760(*(undefined4 *)(param_1 + 4),param_3,iVar4,param_1,param_4,param_5);
      uVar2 = FUN_0062a2f0(uVar2,param_4,&local_20);
      param_5 = (undefined4 *)(uVar6 << 8);
      FUN_00b9f760(param_3,*(undefined4 *)(param_1 + 8),uVar2,param_1,param_4,param_5);
      iVar5 = *(int *)(param_1 + 4);
      if (iVar5 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(param_1 + 8) - iVar5 >> 3;
      }
      if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar5);
      }
      *(uint *)(param_1 + 0xc) = iVar4 + uVar7 * 8;
      *(uint *)(param_1 + 8) = iVar4 + (param_4 + iVar3) * 8;
      *(int *)(param_1 + 4) = iVar4;
      ExceptionList = local_10;
      return;
    }
    iVar5 = *(int *)(param_1 + 8);
    if ((uint)(iVar5 - param_3 >> 3) < uVar6) {
      FUN_00b9fa60(param_3,iVar5,uVar6 * 8 + param_3);
      local_8 = 2;
      FUN_0062a2f0(*(int *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - param_3 >> 3),&local_20)
      ;
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + uVar6 * 8;
      FUN_00629f70(param_3,*(int *)(param_1 + 8) + uVar6 * -8,&local_20);
      ExceptionList = local_10;
      return;
    }
    iVar4 = iVar5 + uVar6 * -8;
    uVar2 = FUN_00b9fa60(iVar4,iVar5,iVar5);
    *(undefined4 *)(param_1 + 8) = uVar2;
    FUN_00b9f9c0(param_3,iVar4,iVar5);
    FUN_00629f70(param_3,uVar6 * 8 + param_3,&local_20);
  }
  ExceptionList = local_10;
  return;
}



// --- Catch_All@00b9ffdf @ 00b9ffdf (9 bytes) ---

void Catch_All_00b9ffdf(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x14));
}



// --- FUN_00ba00c0 @ 00ba00c0 (130 bytes) ---

void FUN_00ba00c0(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c36b01;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  uStack_7 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_8 = 1;
    if (param_1 != 0) {
      *(undefined4 *)(param_1 + 0x18) = 0xf;
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined1 *)(param_1 + 4) = 0;
      FUN_004095b0(param_3,0,0xffffffff);
      puVar2 = (undefined4 *)(param_3 + 0x1c);
      puVar3 = (undefined4 *)(param_1 + 0x1c);
      for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
    }
    param_1 = param_1 + 0x48;
  }
  *unaff_FS_OFFSET = uStack_10;
  return;
}



// --- Catch_All@00ba0142 @ 00ba0142 (55 bytes) ---

void Catch_All_00ba0142(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 8);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x48) {
    FUN_0062a9f0(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_00ba0180 @ 00ba0180 (98 bytes) ---

undefined4 FUN_00ba0180(undefined4 param_1)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00b9f8f0(&local_14,param_1);
  param_1 = 0;
  FUN_00688e00(local_14,local_10,local_c,local_8,&param_1,0);
  FUN_0062b4d0(&local_c,local_14,local_10,local_c,local_8);
  return param_1;
}



// --- FUN_00ba01f0 @ 00ba01f0 (104 bytes) ---

undefined4 __thiscall FUN_00ba01f0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 local_c [8];
  
  uVar2 = param_2;
  uVar1 = FUN_00b9f720(param_2);
  if (param_1 == 0) {
    FUN_004dd294();
  }
  uVar2 = FUN_007cf950(uVar2);
  if (param_1 == 0) {
    FUN_004dd294();
  }
  param_2 = 0;
  FUN_00b9f7c0(param_1,uVar2,param_1,uVar1,&param_2,0);
  FUN_00631ee0(local_c,param_1,uVar2,param_1,uVar1);
  return param_2;
}



// --- FUN_00ba0260 @ 00ba0260 (101 bytes) ---

void __thiscall FUN_00ba0260(int param_1,uint param_2,undefined2 *param_3)

{
  undefined2 *puVar1;
  uint uVar2;
  undefined2 *puVar3;
  
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (param_2 != 0) {
    if (0x7fffffff < param_2) {
      FUN_006a2a70();
    }
    puVar1 = (undefined2 *)FUN_006a1f70(param_2,0);
    *(undefined2 **)(param_1 + 0xc) = puVar1 + param_2;
    *(undefined2 **)(param_1 + 4) = puVar1;
    *(undefined2 **)(param_1 + 8) = puVar1;
    uVar2 = param_2;
    puVar3 = puVar1;
    if (param_2 != 0) {
      do {
        *puVar3 = *param_3;
        uVar2 = uVar2 - 1;
        puVar3 = puVar3 + 1;
      } while (uVar2 != 0);
    }
    *(undefined2 **)(param_1 + 8) = puVar1 + param_2;
  }
  return;
}



// --- FUN_00ba02d0 @ 00ba02d0 (431 bytes) ---

void __thiscall
FUN_00ba02d0(int param_1,int *param_2,char param_3,undefined4 *param_4,undefined4 param_5)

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
  if (0x5555553 < *(uint *)(param_1 + 8)) {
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
  piVar5 = (int *)FUN_00b9fde0(*(undefined4 *)(param_1 + 4),param_4,*(undefined4 *)(param_1 + 4),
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
  cVar1 = *(char *)(piVar5[1] + 0x3c);
  piVar7 = piVar5;
  while (cVar1 == '\0') {
    piVar6 = piVar7 + 1;
    piVar2 = (int *)*piVar6;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar4 = piVar3[2];
      if (*(char *)(iVar4 + 0x3c) == '\0') {
        *(undefined1 *)(piVar2 + 0xf) = 1;
        *(undefined1 *)(iVar4 + 0x3c) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x3c) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          FUN_00629b50(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x3c) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x3c) = 0;
        FUN_00629bb0(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar4 = *piVar3;
      if (*(char *)(iVar4 + 0x3c) == '\0') {
        *(undefined1 *)(piVar2 + 0xf) = 1;
        *(undefined1 *)(iVar4 + 0x3c) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x3c) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)*piVar2) {
          FUN_00629bb0(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x3c) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x3c) = 0;
        FUN_00629b50(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    cVar1 = *(char *)(piVar7[1] + 0x3c);
  }
  iVar4 = *(int *)(*(int *)(param_1 + 4) + 4);
  *param_2 = param_1;
  param_2[1] = (int)piVar5;
  *(undefined1 *)(iVar4 + 0x3c) = 1;
  ExceptionList = local_10;
  return;
}



// --- FUN_00ba0480 @ 00ba0480 (137 bytes) ---

void __thiscall FUN_00ba0480(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 == 0) || ((int)(*(uint *)(param_1 + 8) - uVar1) >> 3 == 0)) {
    iVar2 = 0;
  }
  else {
    if (*(uint *)(param_1 + 8) < uVar1) {
      FUN_004dd294();
    }
    if ((param_3 == 0) || (param_3 != param_1)) {
      FUN_004dd294();
    }
    iVar2 = (int)(param_4 - uVar1) >> 3;
  }
  FUN_00b9fe70(param_3,param_4,1,param_5);
  uVar1 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar1) {
    FUN_004dd294();
  }
  uVar1 = uVar1 + iVar2 * 8;
  if ((*(uint *)(param_1 + 8) < uVar1) || (uVar1 < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  param_2[1] = uVar1;
  *param_2 = param_1;
  return;
}



// --- FUN_00ba0510 @ 00ba0510 (44 bytes) ---

void FUN_00ba0510(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00b9fc70(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// --- FUN_00ba0540 @ 00ba0540 (358 bytes) ---

int * __thiscall FUN_00ba0540(int param_1,int *param_2,undefined4 param_3,undefined1 *param_4)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined1 local_24 [4];
  undefined1 local_20 [8];
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c364db;
  local_10 = ExceptionList;
  local_14 = param_2;
  ExceptionList = &local_10;
  piVar3 = (int *)FUN_0067d110(local_20,&local_14);
  iVar1 = *piVar3;
  piVar3 = (int *)piVar3[1];
  local_14 = *(int **)(param_1 + 4);
  if ((iVar1 == 0) || (iVar1 != param_1)) {
    FUN_004dd294();
  }
  if (piVar3 == local_14) {
    local_14 = (int *)FUN_00401370(0xec);
    local_8 = 0;
    if (local_14 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_00bb3450(param_2);
    }
    local_8 = 0xffffffff;
    if (piVar3 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar3 + 0xc))(param_3);
      if (cVar2 != '\0') {
        local_18 = param_2;
        local_14 = piVar3;
        FUN_00670620(local_24,&local_18);
        if (param_4 != (undefined1 *)0x0) {
          *param_4 = 1;
        }
        (**(code **)(*piVar3 + 0x10))(0);
        ExceptionList = local_10;
        return piVar3;
      }
      (**(code **)*piVar3)(1);
    }
  }
  else {
    if (iVar1 == 0) {
      FUN_004dd294();
    }
    if (piVar3 == *(int **)(iVar1 + 4)) {
      FUN_004dd294();
    }
    piVar3 = (int *)piVar3[4];
    if (piVar3 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar3 + 0xc))(param_3);
      if (cVar2 != '\0') {
        (**(code **)(*piVar3 + 0x10))(0);
        ExceptionList = local_10;
        return piVar3;
      }
    }
    DAT_00d715ac = "error.log";
    FUN_004fe9a0((int)&param_2 + 3,"CharacterMgr find for visible, create error!!\n");
  }
  ExceptionList = local_10;
  return (int *)0x0;
}



// --- FUN_00ba06b0 @ 00ba06b0 (111 bytes) ---

void __fastcall FUN_00ba06b0(undefined4 *param_1)

{
  param_1[8] = 0xf;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  *param_1 = 0;
  *(undefined2 *)(param_1 + 1) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(undefined1 *)((int)param_1 + 0x25) = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  param_1[0x13] = 0;
  param_1[0x18] = 0;
  *(undefined2 *)(param_1 + 0x19) = 0;
  return;
}



// --- FUN_00ba0720 @ 00ba0720 (128 bytes) ---

int __thiscall FUN_00ba0720(int param_1,int param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c36b43;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_004095b0(param_2,0,0xffffffff);
  *(undefined4 *)(param_1 + 0x34) = 0xf;
  *(undefined4 *)(param_1 + 0x30) = 0;
  local_8 = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  FUN_004095b0(param_2 + 0x1c,0,0xffffffff);
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_006ae890(param_2 + 0x38);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ba07a0 @ 00ba07a0 (174 bytes) ---

void __thiscall FUN_00ba07a0(int param_1,int *param_2,int *param_3)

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
  if (*(char *)((int)puVar5[1] + 0x3d) == '\0') {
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
    } while (*(char *)((int)puVar3 + 0x3d) == '\0');
  }
  local_10 = param_1;
  local_c = puVar5;
  if (bVar2) {
    if (puVar5 == (undefined4 *)**(int **)(param_1 + 4)) {
      uVar6 = 1;
      goto LAB_00ba07f8;
    }
    FUN_00b9f510();
  }
  uVar6 = local_8;
  if (*param_3 <= (int)local_c[3]) {
    *param_2 = local_10;
    param_2[1] = (int)local_c;
    *(undefined1 *)(param_2 + 2) = 0;
    return;
  }
LAB_00ba07f8:
  piVar4 = (int *)FUN_00ba02d0(&local_10,uVar6,puVar5,param_3);
  iVar1 = piVar4[1];
  *param_2 = *piVar4;
  param_2[1] = iVar1;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



