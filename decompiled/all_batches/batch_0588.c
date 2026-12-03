// === GrandFantasia.exe FULL DECOMPILE batch_0588.c (funcs 23481..23520 / 52225) ===

// --- FUN_00a494cd @ 00a494cd (42 bytes) ---

void __fastcall FUN_00a494cd(int param_1)

{
  int local_c;
  int local_8;
  
  local_c = param_1;
  local_8 = param_1;
  FUN_00a24722(**(undefined4 **)(param_1 + 4),param_1);
  FUN_00a492cd(&local_c,local_c,local_8);
  return;
}



// --- FUN_00a494f7 @ 00a494f7 (53 bytes) ---

undefined4 FUN_00a494f7(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  uVar1 = FUN_00a49366(local_c,param_2);
  uVar2 = FUN_00a4934b(local_14,param_2);
  FUN_00a48f9a(uVar2,uVar1);
  return param_1;
}



// --- FUN_00a4952c @ 00a4952c (38 bytes) ---

void __fastcall FUN_00a4952c(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 4);
  FUN_00a493e7(*(undefined4 *)(*piVar1 + 4));
  *(int *)(*piVar1 + 4) = *piVar1;
  *(undefined4 *)(param_1 + 8) = 0;
  *(int *)*piVar1 = *piVar1;
  *(int *)(*piVar1 + 8) = *piVar1;
  return;
}



// --- FUN_00a49552 @ 00a49552 (37 bytes) ---

void __fastcall FUN_00a49552(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_00a49419();
  piVar1 = (int *)(param_1 + 4);
  *piVar1 = iVar2;
  *(undefined1 *)(iVar2 + 0x11) = 1;
  *(int *)(*piVar1 + 4) = *piVar1;
  *(int *)*piVar1 = *piVar1;
  *(int *)(*piVar1 + 8) = *piVar1;
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}



// --- FUN_00a49577 @ 00a49577 (32 bytes) ---

void __thiscall
FUN_00a49577(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  FUN_00a49447(param_2,param_3,param_4,param_5,param_6,param_1);
  return;
}



// --- FUN_00a49597 @ 00a49597 (40 bytes) ---

void FUN_00a49597(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_005f9570(param_2,param_4,param_5,param_4,param_4,0);
  return;
}



// --- FUN_00a495bf @ 00a495bf (40 bytes) ---

void FUN_00a495bf(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_005f95a0(param_2,param_4,param_5,param_6,param_4,0);
  return;
}



// --- FUN_00a495e7 @ 00a495e7 (53 bytes) ---

undefined4 FUN_00a495e7(undefined4 param_1)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00a494f7(&local_14,param_1);
  param_1 = 0;
  FUN_00a49577(local_14,local_10,local_c,local_8,&param_1);
  return param_1;
}



// --- FUN_00a4961c @ 00a4961c (19 bytes) ---

int __fastcall FUN_00a4961c(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00a49319();
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 4) = uVar1;
  return param_1;
}



// --- FUN_00a4962f @ 00a4962f (31 bytes) ---

void __thiscall
FUN_00a4962f(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  FUN_00a495bf(param_2,param_3,param_4,param_5,param_6,param_1);
  return;
}



// --- FUN_00a4964e @ 00a4964e (347 bytes) ---

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

undefined4 __thiscall
FUN_00a4964e(int param_1,undefined4 param_2,char param_3,int *param_4,undefined4 param_5)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined **local_54 [10];
  undefined1 local_2c [36];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x44;
  local_8 = 0xa4965a;
  if (0x3ffffffd < *(uint *)(param_1 + 8)) {
    FUN_00409840("map/set<T> too long");
    local_8 = 0;
    FUN_004097a0(local_2c);
    local_54[0] = std::length_error::vftable;
    __CxxThrowException_8(local_54,&DAT_00cdb1f0);
  }
  piVar3 = (int *)FUN_00a49381(*(undefined4 *)(param_1 + 4),param_4,*(undefined4 *)(param_1 + 4),
                               param_5,0);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  piVar6 = piVar3;
  if (param_4 == *(int **)(param_1 + 4)) {
    (*(int **)(param_1 + 4))[1] = (int)piVar3;
    **(int **)(param_1 + 4) = (int)piVar3;
    iVar4 = *(int *)(param_1 + 4);
  }
  else {
    if (param_3 != '\0') {
      *param_4 = (int)piVar3;
      if (param_4 == (int *)**(int **)(param_1 + 4)) {
        **(int **)(param_1 + 4) = (int)piVar3;
      }
      goto LAB_00a4977e;
    }
    param_4[2] = (int)piVar3;
    iVar4 = *(int *)(param_1 + 4);
    if (param_4 != *(int **)(iVar4 + 8)) goto LAB_00a4977e;
  }
  *(int **)(iVar4 + 8) = piVar3;
LAB_00a4977e:
  do {
    while( true ) {
      piVar5 = piVar6 + 1;
      if (*(char *)(*piVar5 + 0x10) != '\0') {
        *(undefined1 *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x10) = 1;
        FUN_00a24722(piVar3,param_1);
        return param_2;
      }
      piVar1 = (int *)*piVar5;
      piVar2 = (int *)piVar1[1];
      if (piVar1 != (int *)*piVar2) break;
      iVar4 = piVar2[2];
      if (*(char *)(iVar4 + 0x10) == '\0') {
LAB_00a49737:
        *(undefined1 *)(piVar1 + 4) = 1;
        *(undefined1 *)(iVar4 + 0x10) = 1;
        *(undefined1 *)(*(int *)(*piVar5 + 4) + 0x10) = 0;
        piVar6 = *(int **)(*piVar5 + 4);
      }
      else {
        if (piVar6 == (int *)piVar1[2]) {
          FUN_00a491c8(piVar1);
          piVar6 = piVar1;
        }
        *(undefined1 *)(piVar6[1] + 0x10) = 1;
        *(undefined1 *)(*(int *)(piVar6[1] + 4) + 0x10) = 0;
        FUN_00a4920a(*(undefined4 *)(piVar6[1] + 4));
      }
    }
    iVar4 = *piVar2;
    if (*(char *)(iVar4 + 0x10) == '\0') goto LAB_00a49737;
    if (piVar6 == (int *)*piVar1) {
      FUN_00a4920a(piVar1);
      piVar6 = piVar1;
    }
    *(undefined1 *)(piVar6[1] + 0x10) = 1;
    *(undefined1 *)(*(int *)(piVar6[1] + 4) + 0x10) = 0;
    FUN_00a491c8(*(undefined4 *)(piVar6[1] + 4));
  } while( true );
}



// --- FUN_00a497a9 @ 00a497a9 (601 bytes) ---

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Removing unreachable block (ram,0x00a49895) */
/* WARNING: Removing unreachable block (ram,0x00a498a5) */
/* WARNING: Removing unreachable block (ram,0x00a498ae) */
/* WARNING: Removing unreachable block (ram,0x00a498b1) */
/* WARNING: Removing unreachable block (ram,0x00a498a1) */
/* WARNING: Removing unreachable block (ram,0x00a498bf) */
/* WARNING: Removing unreachable block (ram,0x00a498cf) */
/* WARNING: Removing unreachable block (ram,0x00a498da) */
/* WARNING: Removing unreachable block (ram,0x00a498d6) */
/* WARNING: Removing unreachable block (ram,0x00a498ca) */
/* WARNING: Removing unreachable block (ram,0x00a498dd) */

void FUN_00a497a9(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined **local_58 [10];
  undefined1 local_30 [28];
  int local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x48;
  local_8 = 0xa497b5;
  if (*(char *)((int)param_3 + 0x11) != '\0') {
    FUN_00409840("invalid map/set<T> iterator");
    local_8 = 0;
    FUN_004097a0(local_30);
    local_58[0] = std::out_of_range::vftable;
    __CxxThrowException_8(local_58,&DAT_00cdbb2c);
  }
  FUN_00a49049();
  piVar5 = (int *)*param_3;
  if (*(char *)((int)piVar5 + 0x11) == '\0') {
    if (*(char *)(param_3[2] + 0x11) == '\0') {
      piVar5 = (int *)param_3[2];
    }
  }
  else {
    piVar5 = (int *)param_3[2];
  }
  piVar3 = (int *)param_3[1];
  if (*(char *)((int)piVar5 + 0x11) == '\0') {
    piVar5[1] = (int)piVar3;
  }
  if (*(int **)(*(int *)(local_14 + 4) + 4) == param_3) {
    *(int **)(*(int *)(local_14 + 4) + 4) = piVar5;
  }
  else if ((int *)*piVar3 == param_3) {
    *piVar3 = (int)piVar5;
  }
  else {
    piVar3[2] = (int)piVar5;
  }
  if ((int *)**(undefined4 **)(local_14 + 4) == param_3) {
    piVar4 = piVar3;
    if (*(char *)((int)piVar5 + 0x11) == '\0') {
      piVar1 = (int *)*piVar5;
      piVar4 = piVar5;
      while (piVar2 = piVar1, *(char *)((int)piVar2 + 0x11) == '\0') {
        piVar4 = piVar2;
        piVar1 = (int *)*piVar2;
      }
    }
    **(undefined4 **)(local_14 + 4) = piVar4;
  }
  if (*(int **)(*(int *)(local_14 + 4) + 8) == param_3) {
    piVar4 = piVar3;
    if (*(char *)((int)piVar5 + 0x11) == '\0') {
      piVar1 = (int *)piVar5[2];
      piVar4 = piVar5;
      while (piVar2 = piVar1, *(char *)((int)piVar2 + 0x11) == '\0') {
        piVar4 = piVar2;
        piVar1 = (int *)piVar2[2];
      }
    }
    *(int **)(*(int *)(local_14 + 4) + 8) = piVar4;
  }
  if ((char)param_3[4] != '\x01') {
LAB_00a499fc:
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_3);
  }
LAB_00a499b0:
  piVar4 = piVar3;
  if ((piVar5 == *(int **)(*(int *)(local_14 + 4) + 4)) || ((char)piVar5[4] != '\x01'))
  goto LAB_00a499f8;
  piVar3 = (int *)*piVar4;
  if (piVar5 == piVar3) {
    piVar3 = (int *)piVar4[2];
    if ((char)piVar3[4] == '\0') {
      *(undefined1 *)(piVar3 + 4) = 1;
      *(undefined1 *)(piVar4 + 4) = 0;
      FUN_00a491c8(piVar4);
      piVar3 = (int *)piVar4[2];
    }
    if (*(char *)((int)piVar3 + 0x11) == '\0') {
      if ((*(char *)(*piVar3 + 0x10) != '\x01') || (*(char *)(piVar3[2] + 0x10) != '\x01')) {
        if (*(char *)(piVar3[2] + 0x10) == '\x01') {
          *(undefined1 *)(*piVar3 + 0x10) = 1;
          *(undefined1 *)(piVar3 + 4) = 0;
          FUN_00a4920a(piVar3);
          piVar3 = (int *)piVar4[2];
        }
        *(char *)(piVar3 + 4) = (char)piVar4[4];
        *(undefined1 *)(piVar4 + 4) = 1;
        *(undefined1 *)(piVar3[2] + 0x10) = 1;
        FUN_00a491c8(piVar4);
        goto LAB_00a499f8;
      }
LAB_00a499a7:
      *(undefined1 *)(piVar3 + 4) = 0;
    }
  }
  else {
    if ((char)piVar3[4] == '\0') {
      *(undefined1 *)(piVar3 + 4) = 1;
      *(undefined1 *)(piVar4 + 4) = 0;
      FUN_00a4920a(piVar4);
      piVar3 = (int *)*piVar4;
    }
    if (*(char *)((int)piVar3 + 0x11) == '\0') {
      if ((*(char *)(piVar3[2] + 0x10) == '\x01') && (*(char *)(*piVar3 + 0x10) == '\x01'))
      goto LAB_00a499a7;
      if (*(char *)(*piVar3 + 0x10) == '\x01') {
        *(undefined1 *)(piVar3[2] + 0x10) = 1;
        *(undefined1 *)(piVar3 + 4) = 0;
        FUN_00a491c8(piVar3);
        piVar3 = (int *)*piVar4;
      }
      *(char *)(piVar3 + 4) = (char)piVar4[4];
      *(undefined1 *)(piVar4 + 4) = 1;
      *(undefined1 *)(*piVar3 + 0x10) = 1;
      FUN_00a4920a(piVar4);
LAB_00a499f8:
      *(undefined1 *)(piVar5 + 4) = 1;
      goto LAB_00a499fc;
    }
  }
  piVar3 = (int *)piVar4[1];
  piVar5 = piVar4;
  goto LAB_00a499b0;
}



// --- FUN_00a49a27 @ 00a49a27 (92 bytes) ---

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

void __thiscall FUN_00a49a27(int param_1,uint param_2)

{
  int iVar1;
  int extraout_ECX;
  undefined8 uVar2;
  undefined **local_54 [10];
  undefined1 local_2c [36];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x44;
  local_8 = 0xa49a33;
  iVar1 = *(int *)(param_1 + 8);
  if (0x3fffffffU - iVar1 < param_2) {
    FUN_00409840("list<T> too long");
    local_8 = 0;
    FUN_004097a0(local_2c);
    local_54[0] = std::length_error::vftable;
    uVar2 = __CxxThrowException_8(local_54,&DAT_00cdb1f0);
    param_2 = (uint)((ulonglong)uVar2 >> 0x20);
    iVar1 = (int)uVar2;
    param_1 = extraout_ECX;
  }
  *(uint *)(param_1 + 8) = iVar1 + param_2;
  return;
}



// --- FUN_00a49a83 @ 00a49a83 (503 bytes) ---

void __thiscall
FUN_00a49a83(int param_1,undefined4 param_2,int param_3,undefined4 param_4,uint param_5,
            undefined4 param_6,undefined4 param_7)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  int extraout_ECX;
  int iVar7;
  uint local_10 [2];
  uint local_8;
  
  local_10[0] = 0;
  FUN_00a4947b(param_4,param_5,param_6,param_7,local_10);
  uVar1 = local_10[0];
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = *(int *)(param_1 + 0xc) - iVar3;
  }
  if (local_10[0] != 0) {
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(param_1 + 8) - iVar3;
    }
    if (-iVar2 - 1U < local_10[0]) {
      FUN_006a2a70();
      iVar3 = extraout_ECX;
    }
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(param_1 + 8) - iVar3;
    }
    if (local_8 < iVar2 + uVar1) {
      if (-(local_8 >> 1) - 1 < local_8) {
        local_8 = 0;
      }
      else {
        local_8 = local_8 + (local_8 >> 1);
      }
      if (iVar3 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(param_1 + 8) - iVar3;
      }
      if (local_8 < iVar2 + uVar1) {
        if (iVar3 == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = *(int *)(param_1 + 8) - iVar3;
        }
        local_8 = iVar3 + uVar1;
      }
      iVar2 = FUN_00403d60(local_8,0);
      uVar4 = FUN_005f95a0(*(undefined4 *)(param_1 + 4),param_3,iVar2,param_1);
      uVar4 = FUN_00a4962f(param_4,param_5,param_6,param_7,uVar4);
      FUN_005f95a0(param_3,*(undefined4 *)(param_1 + 8),uVar4,param_1);
      iVar3 = *(int *)(param_1 + 4);
      if (iVar3 == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = *(int *)(param_1 + 8) - iVar3;
      }
      if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar3);
      }
      *(uint *)(param_1 + 0xc) = local_8 + iVar2;
      *(uint *)(param_1 + 8) = iVar2 + uVar1 + iVar7;
      *(int *)(param_1 + 4) = iVar2;
    }
    else {
      FUN_005f9530(*(undefined4 *)(param_1 + 8),param_1);
      uVar5 = FUN_006c2eb0(&param_2);
      iVar3 = param_3;
      if (uVar5 < uVar1) {
        FUN_005f95a0(param_3,*(undefined4 *)(param_1 + 8),param_3 + uVar1,param_1);
        uVar4 = param_4;
        local_10[0] = param_5;
        FUN_005f9530(*(undefined4 *)(param_1 + 8),param_1);
        uVar6 = FUN_006c2eb0(&param_2);
        FUN_005f8f70(uVar6);
        FUN_00a4962f(uVar4,local_10[0],param_6,param_7,*(undefined4 *)(param_1 + 8));
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + uVar1;
        FUN_00a49597(param_4,param_5,uVar4,local_10[0],iVar3);
      }
      else {
        iVar3 = *(int *)(param_1 + 8);
        local_8 = iVar3 - uVar1;
        uVar4 = FUN_005f95a0(local_8,iVar3,iVar3,param_1);
        *(undefined4 *)(param_1 + 8) = uVar4;
        FUN_005f9780(param_3,local_8,iVar3);
        FUN_00a49597(param_4,param_5,param_6,param_7,param_3);
      }
    }
  }
  return;
}



// --- FUN_00a49c7b @ 00a49c7b (186 bytes) ---

void __thiscall FUN_00a49c7b(int param_1,undefined4 *param_2,uint *param_3)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined1 local_18 [8];
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  puVar3 = *(undefined4 **)(param_1 + 4);
  local_8 = CONCAT31(local_8._1_3_,1);
  if (*(char *)((int)puVar3[1] + 0x11) == '\0') {
    puVar2 = (undefined4 *)puVar3[1];
    do {
      puVar3 = puVar2;
      local_8 = CONCAT31(local_8._1_3_,*param_3 < (uint)puVar3[3]);
      if (*param_3 < (uint)puVar3[3]) {
        puVar2 = (undefined4 *)*puVar3;
      }
      else {
        puVar2 = (undefined4 *)puVar3[2];
      }
    } while (*(char *)((int)puVar2 + 0x11) == '\0');
  }
  FUN_00a24722(puVar3,param_1);
  if ((char)local_8 == '\0') {
LAB_00a49d0e:
    uVar4 = local_8;
    if (*param_3 <= *(uint *)(local_c + 0xc)) {
      *(undefined1 *)(param_2 + 2) = 0;
      goto LAB_00a49d29;
    }
  }
  else {
    FUN_00a24722(**(undefined4 **)(param_1 + 4),param_1);
    cVar1 = FUN_00a48f4b(local_18);
    if (cVar1 == '\0') {
      FUN_00a48fbc();
      goto LAB_00a49d0e;
    }
    uVar4 = 1;
  }
  puVar3 = (undefined4 *)FUN_00a4964e(local_18,uVar4,puVar3,param_3);
  local_10 = *puVar3;
  local_c = puVar3[1];
  *(undefined1 *)(param_2 + 2) = 1;
LAB_00a49d29:
  *param_2 = local_10;
  param_2[1] = local_c;
  return;
}



// --- FUN_00a49d35 @ 00a49d35 (170 bytes) ---

undefined4 * __thiscall
FUN_00a49d35(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int local_c;
  int iStack_8;
  
  local_c = param_1;
  iStack_8 = param_1;
  FUN_00a24722(**(undefined4 **)(param_1 + 4),param_1);
  cVar1 = FUN_00a48f4b(&local_c);
  if (cVar1 != '\0') {
    FUN_00a24722(*(undefined4 *)(param_1 + 4),param_1);
    cVar1 = FUN_00a48f4b(&local_c);
    if (cVar1 != '\0') {
      FUN_00a4952c();
      FUN_00a2484e(param_2);
      return param_2;
    }
  }
  cVar1 = FUN_00a48f4b(&stack0x00000010);
  while (cVar1 == '\0') {
    FUN_00a49049();
    FUN_00a497a9(&local_c,param_3,param_4);
    cVar1 = FUN_00a48f4b(&stack0x00000010);
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return param_2;
}



// --- FUN_00a49ddf @ 00a49ddf (66 bytes) ---

void __fastcall FUN_00a49ddf(int param_1)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00a24722(*(undefined4 *)(param_1 + 4),param_1);
  FUN_00a24722(**(undefined4 **)(param_1 + 4),param_1);
  FUN_00a49d35(&local_14,local_14,local_10,local_c,local_8);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 4));
}



// --- FUN_00a49e2d @ 00a49e2d (47 bytes) ---

void FUN_00a49e2d(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_00a493b3(param_2,*(undefined4 *)(param_2 + 4),param_3);
  FUN_00a49a27(1);
  *(int *)(param_2 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}



// --- FUN_00a49e5c @ 00a49e5c (33 bytes) ---

void FUN_00a49e5c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_00a49a83(param_1,param_2,param_3,param_4,param_5,param_6,param_6);
  return;
}



// --- FUN_00a49e7d @ 00a49e7d (80 bytes) ---

undefined4 FUN_00a49e7d(undefined4 param_1)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00a494f7(&local_14,param_1);
  param_1 = 0;
  FUN_00a49577(local_14,local_10,local_c,local_8,&param_1);
  FUN_00a49d35(&local_c,local_14,local_10,local_c,local_8);
  return param_1;
}



// --- FUN_00a49ecd @ 00a49ecd (41 bytes) ---

void __thiscall FUN_00a49ecd(int param_1,undefined4 param_2)

{
  FUN_00a24722(*(undefined4 *)(param_1 + 4),param_1);
  FUN_00a49e2d(param_1,param_1,param_2);
  return;
}



// --- FUN_00a49ef6 @ 00a49ef6 (27 bytes) ---

undefined4 __thiscall FUN_00a49ef6(undefined4 param_1,byte param_2)

{
  FUN_00a48af1();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00a49f12 @ 00a49f12 (3 bytes) ---

undefined1 FUN_00a49f12(void)

{
  return 1;
}



// --- FUN_00a49f15 @ 00a49f15 (27 bytes) ---

void __fastcall FUN_00a49f15(int param_1)

{
  char cVar1;
  
  cVar1 = FUN_00a47d2f(*(undefined4 *)(param_1 + 0xc));
  if (cVar1 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00a49f2b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0xc) + 0x14))();
    return;
  }
  return;
}



// --- FUN_00a49f30 @ 00a49f30 (3 bytes) ---

undefined1 FUN_00a49f30(void)

{
  return 1;
}



// --- FUN_00a49f33 @ 00a49f33 (27 bytes) ---

void __fastcall FUN_00a49f33(int param_1)

{
  char cVar1;
  
  cVar1 = FUN_00a47d2f(*(undefined4 *)(param_1 + -8));
  if (cVar1 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00a49f49. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + -8) + 0x14))();
    return;
  }
  return;
}



// --- FUN_00a49f4e @ 00a49f4e (13 bytes) ---

void __fastcall FUN_00a49f4e(undefined4 *param_1)

{
  param_1[1] = 0;
  *param_1 = lapis::CNetChannel::vftable;
  return;
}



// --- FUN_00a49f5b @ 00a49f5b (33 bytes) ---

void __fastcall FUN_00a49f5b(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[1];
  *param_1 = lapis::CNetChannel::vftable;
  if (iVar1 != 0) {
    FUN_00a4785f();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  return;
}



// --- FUN_00a49f81 @ 00a49f81 (27 bytes) ---

undefined4 __thiscall FUN_00a49f81(undefined4 param_1,byte param_2)

{
  FUN_00a49f5b();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00a4a0e0 @ 00a4a0e0 (48 bytes) ---

int __thiscall FUN_00a4a0e0(int param_1,uint param_2)

{
  if ((*(int *)(param_1 + 4) == 0) ||
     ((uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 4) <= param_2)) {
    FUN_004dd294();
  }
  return param_2 * 0x10 + *(int *)(param_1 + 4);
}



// --- FUN_00a4a110 @ 00a4a110 (219 bytes) ---

uint __fastcall FUN_00a4a110(int param_1)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  sVar1 = *(short *)(param_1 + -0xc);
  if (sVar1 == -1) {
    sVar1 = *(short *)(param_1 + -10);
    if ((DAT_00d7b8ec == 0) || ((uint)(DAT_00d7b8f0 - DAT_00d7b8ec >> 2) <= (uint)(int)sVar1)) {
      FUN_004dd294();
    }
    uVar3 = *(uint *)(param_1 + -8);
    *(uint *)(DAT_00d7b8ec + sVar1 * 4) = uVar3;
    return uVar3 & 0xffffff00;
  }
  if ((DAT_00d7b8dc == 0) || ((uint)((int)(DAT_00d7b8e0 - DAT_00d7b8dc) >> 4) <= (uint)(int)sVar1))
  {
    FUN_004dd294();
  }
  iVar4 = sVar1 * 0x10;
  iVar2 = *(int *)(iVar4 + 4 + DAT_00d7b8dc);
  uVar3 = DAT_00d7b8dc;
  if ((iVar2 != 0) && (*(int *)(iVar4 + DAT_00d7b8dc + 8) - iVar2 >> 2 != 0)) {
    sVar1 = *(short *)(param_1 + -0xc);
    if ((DAT_00d7b8dc == 0) || ((uint)((int)(DAT_00d7b8e0 - DAT_00d7b8dc) >> 4) <= (uint)(int)sVar1)
       ) {
      FUN_004dd294();
    }
    iVar4 = sVar1 * 0x10;
    iVar2 = *(int *)(iVar4 + 4 + DAT_00d7b8dc);
    iVar4 = iVar4 + DAT_00d7b8dc;
    sVar1 = *(short *)(param_1 + -10);
    if ((iVar2 == 0) || (uVar3 = *(int *)(iVar4 + 8) - iVar2 >> 2, uVar3 <= (uint)(int)sVar1)) {
      uVar3 = FUN_004dd294();
    }
    *(undefined4 *)(*(int *)(iVar4 + 4) + sVar1 * 4) = *(undefined4 *)(param_1 + -8);
  }
  return uVar3 & 0xffffff00;
}



// --- FUN_00a4a1f0 @ 00a4a1f0 (50 bytes) ---

undefined4 * __thiscall FUN_00a4a1f0(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  *param_1 = *param_2;
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  FUN_004095b0(param_3,0,0xffffffff);
  return param_1;
}



// --- FUN_00a4a230 @ 00a4a230 (151 bytes) ---

void __thiscall FUN_00a4a230(int param_1,uint param_2)

{
  int iVar1;
  int extraout_ECX;
  undefined8 uVar2;
  undefined **local_54 [10];
  undefined1 local_2c [4];
  undefined1 local_28;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c20758;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = *(int *)(param_1 + 8);
  if (0x7ffffffU - iVar1 < param_2) {
    local_14 = 0xf;
    local_18 = 0;
    local_28 = 0;
    FUN_004096a0("list<T> too long",0x10);
    local_8 = 0;
    FUN_004097a0(local_2c);
    local_54[0] = std::length_error::vftable;
    uVar2 = __CxxThrowException_8(local_54,&DAT_00cdb1f0);
    param_2 = (uint)((ulonglong)uVar2 >> 0x20);
    iVar1 = (int)uVar2;
    param_1 = extraout_ECX;
  }
  *(uint *)(param_1 + 8) = iVar1 + param_2;
  ExceptionList = local_10;
  return;
}



// --- FUN_00a4a2d0 @ 00a4a2d0 (111 bytes) ---

void FUN_00a4a2d0(undefined4 *param_1,undefined4 *param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c20521;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = *param_2;
    param_1[7] = 0xf;
    param_1[6] = 0;
    *(undefined1 *)(param_1 + 2) = 0;
    FUN_004095b0(param_2 + 1,0,0xffffffff);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00a4a340 @ 00a4a340 (124 bytes) ---

undefined4 * FUN_00a4a340(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c20540;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)FUN_00401370(0x28);
  local_8 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
  }
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = param_2;
  }
  FUN_00a4a2d0(puVar1 + 2,param_3);
  ExceptionList = local_10;
  return puVar1;
}



// --- Catch_All@00a4a3bc @ 00a4a3bc (9 bytes) ---

void Catch_All_00a4a3bc(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x14));
}



// --- FUN_00a4a3e0 @ 00a4a3e0 (111 bytes) ---

undefined4 * __thiscall FUN_00a4a3e0(undefined4 *param_1,undefined2 param_2,undefined4 param_3)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c29f93;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cb6f30;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  local_8 = 1;
  *(undefined2 *)(param_1 + 4) = param_2;
  FUN_006706d0(param_3);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00a4a450 @ 00a4a450 (71 bytes) ---

undefined4 * __thiscall FUN_00a4a450(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cb6f30;
  if (param_1[6] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[6]);
  }
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00a4a4a0 @ 00a4a4a0 (53 bytes) ---

void __thiscall FUN_00a4a4a0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = FUN_00a4a340(iVar1,*(undefined4 *)(iVar1 + 4),param_2);
  FUN_00a4a230(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  return;
}



// --- FUN_00a4a4e0 @ 00a4a4e0 (1056 bytes) ---

void __fastcall FUN_00a4a4e0(int param_1)

{
  char cVar1;
  short sVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 local_d8 [4];
  uint local_d4;
  undefined4 local_c4;
  uint local_c0;
  undefined1 local_bc [4];
  uint local_b8;
  undefined4 local_a8;
  uint local_a4;
  undefined4 local_a0 [2];
  uint local_98;
  undefined4 local_88;
  uint local_84;
  undefined4 local_80 [2];
  uint local_78;
  undefined4 local_68;
  uint local_64;
  int local_60;
  char local_5c [36];
  char local_38 [36];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c2059f;
  local_10 = ExceptionList;
  local_14 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  sVar2 = *(short *)(param_1 + -6);
  if (sVar2 == -1) {
    local_60 = FUN_00401370(0x24);
    local_8 = 0;
    if (local_60 == 0) {
      local_80[0] = 0;
    }
    else {
      local_80[0] = FUN_00a4a3e0(0xffffffff,&DAT_00d7b8e8);
    }
    builtin_strncpy(local_38,"CNE_CZ_ClientReceiveShortcutOfPage",0x23);
    pcVar4 = local_38;
    local_8 = 0xffffffff;
    local_c0 = 0xf;
    local_c4 = 0;
    local_d4 = local_d4 & 0xffffff00;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(local_38,(int)pcVar4 - (int)(local_38 + 1));
    local_8 = 1;
    local_64 = 0xf;
    local_68 = 0;
    local_78 = local_78 & 0xffffff00;
    FUN_004095b0(local_d8,0,0xffffffff);
    iVar3 = *(int *)(DAT_00d7b87c + 0x10);
    local_8 = CONCAT31(local_8._1_3_,2);
    local_60 = FUN_00a4a340(iVar3,*(undefined4 *)(iVar3 + 4),local_80);
    FUN_00a4a230(1);
    *(int *)(iVar3 + 4) = local_60;
    **(int **)(local_60 + 4) = local_60;
    if (0xf < local_64) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_78);
    }
    local_64 = 0xf;
    local_68 = 0;
    local_78 = local_78 & 0xffffff00;
    if (0xf < local_c0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_d4);
    }
    PostMessageA(*(HWND *)(DAT_00d7b87c + 0x18),0x9c42,0,0);
  }
  else {
    if ((DAT_00d7b8dc == 0) || ((uint)(DAT_00d7b8e0 - DAT_00d7b8dc >> 4) <= (uint)(int)sVar2)) {
      FUN_004dd294(local_14);
    }
    iVar6 = sVar2 * 0x10;
    iVar3 = *(int *)(iVar6 + 4 + DAT_00d7b8dc);
    if ((iVar3 != 0) && (*(int *)(iVar6 + DAT_00d7b8dc + 8) - iVar3 >> 2 != 0)) {
      sVar2 = *(short *)(param_1 + -6);
      if ((sVar2 != 10) && (sVar2 != 0xb)) {
        DAT_00d7b8f8 = sVar2;
      }
      local_60 = FUN_00401370(0x24);
      local_8 = 3;
      if (local_60 == 0) {
        local_a0[0] = 0;
      }
      else {
        uVar5 = FUN_00a4a0e0((int)*(short *)(param_1 + -6));
        local_a0[0] = FUN_00a4a3e0(*(undefined2 *)(param_1 + -6),uVar5);
      }
      builtin_strncpy(local_5c,"CNE_CZ_ClientReceiveShortcutOfPage",0x23);
      pcVar4 = local_5c;
      local_8 = 0xffffffff;
      local_a4 = 0xf;
      local_a8 = 0;
      local_b8 = local_b8 & 0xffffff00;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(local_5c,(int)pcVar4 - (int)(local_5c + 1));
      local_8 = 4;
      local_84 = 0xf;
      local_88 = 0;
      local_98 = local_98 & 0xffffff00;
      FUN_004095b0(local_bc,0,0xffffffff);
      iVar3 = *(int *)(DAT_00d7b87c + 0x10);
      local_8 = CONCAT31(local_8._1_3_,5);
      local_60 = FUN_00a4a340(iVar3,*(undefined4 *)(iVar3 + 4),local_a0);
      FUN_00a4a230(1);
      *(int *)(iVar3 + 4) = local_60;
      **(int **)(local_60 + 4) = local_60;
      if (0xf < local_84) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_98);
      }
      local_84 = 0xf;
      local_88 = 0;
      local_98 = local_98 & 0xffffff00;
      if (0xf < local_a4) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_b8);
      }
      PostMessageA(*(HWND *)(DAT_00d7b87c + 0x18),0x9c42,0,0);
    }
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}



