// === GrandFantasia.exe FULL DECOMPILE batch_0722.c (funcs 28841..28880 / 52225) ===

// --- FUN_00b34f10 @ 00b34f10 (30 bytes) ---

undefined4 __thiscall FUN_00b34f10(undefined4 param_1,byte param_2)

{
  FUN_00b34a30();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b34f40 @ 00b34f40 (30 bytes) ---

undefined4 __thiscall FUN_00b34f40(undefined4 param_1,byte param_2)

{
  FUN_00b34bc0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b34f70 @ 00b34f70 (30 bytes) ---

undefined4 __thiscall FUN_00b34f70(undefined4 param_1,byte param_2)

{
  FUN_00b34d50();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b34fa0 @ 00b34fa0 (661 bytes) ---

void FUN_00b34fa0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined **local_64 [10];
  undefined1 local_3c [4];
  undefined1 local_38;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [4];
  int local_1c;
  int *local_18;
  int local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c05018;
  pvStack_10 = ExceptionList;
  piVar2 = param_3;
  ExceptionList = &pvStack_10;
  if (*(char *)((int)param_3 + 0x21) != '\0') {
    local_24 = 0xf;
    local_28 = 0;
    local_38 = 0;
    ExceptionList = &pvStack_10;
    FUN_004096a0("invalid map/set<T> iterator",0x1b);
    local_8 = 0;
    FUN_004097a0(local_3c);
    local_64[0] = std::out_of_range::vftable;
    piVar2 = (int *)__CxxThrowException_8(local_64,&DAT_00cdbb2c);
  }
  local_18 = piVar2;
  FUN_006298d0();
  piVar5 = (int *)*piVar2;
  if (*(char *)((int)piVar5 + 0x21) == '\0') {
    piVar7 = piVar5;
    if ((*(char *)(piVar2[2] + 0x21) == '\0') && (piVar7 = (int *)param_3[2], param_3 != piVar2)) {
      piVar5[1] = (int)param_3;
      *param_3 = *piVar2;
      piVar5 = param_3;
      if (param_3 != (int *)piVar2[2]) {
        piVar5 = (int *)param_3[1];
        if (*(char *)((int)piVar7 + 0x21) == '\0') {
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
      iVar6 = param_3[8];
      *(char *)(param_3 + 8) = (char)piVar2[8];
      *(char *)(piVar2 + 8) = (char)iVar6;
      goto LAB_00b3510a;
    }
  }
  else {
    piVar7 = (int *)piVar2[2];
  }
  piVar5 = (int *)piVar2[1];
  if (*(char *)((int)piVar7 + 0x21) == '\0') {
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
    if (*(char *)((int)piVar7 + 0x21) == '\0') {
      piVar3 = (int *)FUN_00b280f0(piVar7);
    }
    **(undefined4 **)(local_14 + 4) = piVar3;
  }
  local_1c = *(int *)(local_14 + 4);
  if (*(int **)(local_1c + 8) == piVar2) {
    if (*(char *)((int)piVar7 + 0x21) == '\0') {
      uVar4 = FUN_00b28230(piVar7);
      *(undefined4 *)(local_1c + 8) = uVar4;
    }
    else {
      *(int **)(local_1c + 8) = piVar5;
    }
  }
LAB_00b3510a:
  if ((char)local_18[8] == '\x01') {
    iVar6 = local_14;
    if (piVar7 != *(int **)(*(int *)(local_14 + 4) + 4)) {
      do {
        piVar2 = piVar5;
        if ((char)piVar7[8] != '\x01') break;
        piVar5 = (int *)*piVar2;
        if (piVar7 == piVar5) {
          piVar5 = (int *)piVar2[2];
          if ((char)piVar5[8] == '\0') {
            *(undefined1 *)(piVar5 + 8) = 1;
            *(undefined1 *)(piVar2 + 8) = 0;
            FUN_00760190(piVar2);
            piVar5 = (int *)piVar2[2];
            iVar6 = local_14;
          }
          if (*(char *)((int)piVar5 + 0x21) == '\0') {
            if ((*(char *)(*piVar5 + 0x20) != '\x01') || (*(char *)(piVar5[2] + 0x20) != '\x01')) {
              if (*(char *)(piVar5[2] + 0x20) == '\x01') {
                *(undefined1 *)(*piVar5 + 0x20) = 1;
                *(undefined1 *)(piVar5 + 8) = 0;
                FUN_008eff70(piVar5);
                piVar5 = (int *)piVar2[2];
              }
              *(char *)(piVar5 + 8) = (char)piVar2[8];
              *(undefined1 *)(piVar2 + 8) = 1;
              *(undefined1 *)(piVar5[2] + 0x20) = 1;
              FUN_00760190(piVar2);
              break;
            }
LAB_00b351c8:
            *(undefined1 *)(piVar5 + 8) = 0;
          }
        }
        else {
          if ((char)piVar5[8] == '\0') {
            *(undefined1 *)(piVar5 + 8) = 1;
            *(undefined1 *)(piVar2 + 8) = 0;
            FUN_008eff70(piVar2);
            piVar5 = (int *)*piVar2;
            iVar6 = local_14;
          }
          if (*(char *)((int)piVar5 + 0x21) == '\0') {
            if ((*(char *)(piVar5[2] + 0x20) == '\x01') && (*(char *)(*piVar5 + 0x20) == '\x01'))
            goto LAB_00b351c8;
            if (*(char *)(*piVar5 + 0x20) == '\x01') {
              *(undefined1 *)(piVar5[2] + 0x20) = 1;
              *(undefined1 *)(piVar5 + 8) = 0;
              FUN_00760190(piVar5);
              piVar5 = (int *)*piVar2;
            }
            *(char *)(piVar5 + 8) = (char)piVar2[8];
            *(undefined1 *)(piVar2 + 8) = 1;
            *(undefined1 *)(*piVar5 + 0x20) = 1;
            FUN_008eff70(piVar2);
            break;
          }
        }
        piVar5 = (int *)piVar2[1];
        piVar7 = piVar2;
      } while (piVar2 != *(int **)(*(int *)(iVar6 + 4) + 4));
    }
    *(undefined1 *)(piVar7 + 8) = 1;
  }
  piVar2 = local_18;
  FUN_00b2a000(local_20,local_18 + 5,*(undefined4 *)local_18[6],local_18 + 5,
               (undefined4 *)local_18[6]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(piVar2[6]);
}



// --- FUN_00b35280 @ 00b35280 (77 bytes) ---

void FUN_00b35280(int param_1)

{
  undefined1 local_10 [12];
  
  if (*(char *)(param_1 + 0x21) == '\0') {
    FUN_00b35280(*(undefined4 *)(param_1 + 8));
    FUN_00b2a000(local_10,param_1 + 0x14,**(undefined4 **)(param_1 + 0x18),param_1 + 0x14,
                 *(undefined4 **)(param_1 + 0x18));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x18));
  }
  return;
}



// --- FUN_00b352f0 @ 00b352f0 (39 bytes) ---

void __fastcall FUN_00b352f0(int param_1)

{
  undefined1 local_c [8];
  
  FUN_007606b0(local_c,param_1 + 4,**(undefined4 **)(param_1 + 8),param_1 + 4,
               *(undefined4 **)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 8));
}



// --- FUN_00b35330 @ 00b35330 (11 bytes) ---

void __fastcall FUN_00b35330(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cc1ce8;
  FUN_00b348a0();
  return;
}



// --- FUN_00b35340 @ 00b35340 (36 bytes) ---

undefined4 * __thiscall FUN_00b35340(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cc1ce8;
  FUN_00b348a0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b35370 @ 00b35370 (11 bytes) ---

void __fastcall FUN_00b35370(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cc1cf0;
  FUN_00b34a30();
  return;
}



// --- FUN_00b35380 @ 00b35380 (36 bytes) ---

undefined4 * __thiscall FUN_00b35380(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cc1cf0;
  FUN_00b34a30();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b353b0 @ 00b353b0 (11 bytes) ---

void __fastcall FUN_00b353b0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cc1cf8;
  FUN_00b34bc0();
  return;
}



// --- FUN_00b353c0 @ 00b353c0 (36 bytes) ---

undefined4 * __thiscall FUN_00b353c0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cc1cf8;
  FUN_00b34bc0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b353f0 @ 00b353f0 (11 bytes) ---

void __fastcall FUN_00b353f0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cc1d00;
  FUN_00b34d50();
  return;
}



// --- FUN_00b35400 @ 00b35400 (36 bytes) ---

undefined4 * __thiscall FUN_00b35400(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cc1d00;
  FUN_00b34d50();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b35430 @ 00b35430 (64 bytes) ---

void __fastcall FUN_00b35430(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_00b347f0(*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_1,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



// --- FUN_00b35480 @ 00b35480 (271 bytes) ---

void __fastcall FUN_00b35480(int param_1)

{
  if (*(int *)(param_1 + 0xb0) != 0) {
    FUN_004fd590(*(int *)(param_1 + 0xb0),*(undefined4 *)(param_1 + 0xb4),param_1 + 0xac,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0xb0));
  }
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  if (*(int *)(param_1 + 0xa0) != 0) {
    FUN_00b347f0(*(int *)(param_1 + 0xa0),*(undefined4 *)(param_1 + 0xa4),param_1 + 0x9c,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0xa0));
  }
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  if (0xf < *(uint *)(param_1 + 0x94)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x80));
  }
  *(undefined4 *)(param_1 + 0x94) = 0xf;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined1 *)(param_1 + 0x80) = 0;
  if (0xf < *(uint *)(param_1 + 0x78)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 100));
  }
  *(undefined4 *)(param_1 + 0x78) = 0xf;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined1 *)(param_1 + 100) = 0;
  if (0xf < *(uint *)(param_1 + 0x5c)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x48));
  }
  *(undefined4 *)(param_1 + 0x5c) = 0xf;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined1 *)(param_1 + 0x48) = 0;
  if (0xf < *(uint *)(param_1 + 0x38)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x24));
  }
  *(undefined4 *)(param_1 + 0x38) = 0xf;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined1 *)(param_1 + 0x24) = 0;
  if (0xf < *(uint *)(param_1 + 0x1c)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 8));
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0xf;
  *(undefined1 *)(param_1 + 8) = 0;
  return;
}



// --- FUN_00b355b0 @ 00b355b0 (198 bytes) ---

void __thiscall
FUN_00b355b0(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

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
      FUN_00b35280(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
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
    FUN_006298d0();
    FUN_00b34fa0(local_c,param_3,param_4);
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_00b35680 @ 00b35680 (300 bytes) ---

void __fastcall FUN_00b35680(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 local_28 [4];
  int local_24;
  undefined4 *local_20;
  int local_1c;
  int local_18;
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c328d6;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = &PTR_FUN_00cc1a48;
  local_1c = *(int *)param_1[2];
  local_8 = 1;
  local_20 = param_1 + 1;
  local_14 = param_1;
  while( true ) {
    iVar1 = local_1c;
    puVar2 = local_20;
    local_24 = param_1[2];
    if ((local_20 == (undefined4 *)0x0) || (local_20 != param_1 + 1)) {
      FUN_004dd294();
    }
    puVar3 = local_14;
    if (iVar1 == local_24) break;
    if (puVar2 == (undefined4 *)0x0) {
      FUN_004dd294();
    }
    if (iVar1 == puVar2[1]) {
      FUN_004dd294();
    }
    if (*(int *)(iVar1 + 0x10) != 0) {
      if (iVar1 == puVar2[1]) {
        FUN_004dd294();
      }
      local_18 = *(int *)(iVar1 + 0x10);
      if (local_18 != 0) {
        FUN_00b35480();
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_18);
      }
      if (iVar1 == puVar2[1]) {
        FUN_004dd294();
      }
      *(undefined4 *)(iVar1 + 0x10) = 0;
    }
    FUN_00b36cd0();
  }
  iVar1 = local_14[4];
  if (iVar1 != 0) {
    FUN_00b35480();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  local_18 = *(int *)(local_14[6] + 4);
  if (*(char *)(local_18 + 0x15) == '\0') {
    FUN_00b3a590(*(undefined4 *)(local_18 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_18);
  }
  *(undefined4 *)(local_14[6] + 4) = local_14[6];
  local_14[7] = 0;
  *(undefined4 *)local_14[6] = local_14[6];
  *(undefined4 *)(local_14[6] + 8) = local_14[6];
  local_8 = local_8 & 0xffffff00;
  FUN_00b2a000(local_28,local_14 + 5,*(undefined4 *)local_14[6],local_14 + 5,
               (undefined4 *)local_14[6]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(puVar3[6]);
}



// --- FUN_00b35810 @ 00b35810 (30 bytes) ---

undefined4 __thiscall FUN_00b35810(undefined4 param_1,byte param_2)

{
  FUN_00b35680();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b35840 @ 00b35840 (11 bytes) ---

void __fastcall FUN_00b35840(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cc1d08;
  FUN_00b35680();
  return;
}



// --- FUN_00b35850 @ 00b35850 (36 bytes) ---

undefined4 * __thiscall FUN_00b35850(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cc1d08;
  FUN_00b35680();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b35880 @ 00b35880 (661 bytes) ---

void FUN_00b35880(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined **local_64 [10];
  undefined1 local_3c [4];
  undefined1 local_38;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [4];
  int local_1c;
  int *local_18;
  int local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c05018;
  pvStack_10 = ExceptionList;
  piVar2 = param_3;
  ExceptionList = &pvStack_10;
  if (*(char *)((int)param_3 + 0x1d) != '\0') {
    local_24 = 0xf;
    local_28 = 0;
    local_38 = 0;
    ExceptionList = &pvStack_10;
    FUN_004096a0("invalid map/set<T> iterator",0x1b);
    local_8 = 0;
    FUN_004097a0(local_3c);
    local_64[0] = std::out_of_range::vftable;
    piVar2 = (int *)__CxxThrowException_8(local_64,&DAT_00cdbb2c);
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
      goto LAB_00b359ea;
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
      piVar3 = (int *)FUN_00a73e50(piVar7);
    }
    **(undefined4 **)(local_14 + 4) = piVar3;
  }
  local_1c = *(int *)(local_14 + 4);
  if (*(int **)(local_1c + 8) == piVar2) {
    if (*(char *)((int)piVar7 + 0x1d) == '\0') {
      uVar4 = FUN_00a73e30(piVar7);
      *(undefined4 *)(local_1c + 8) = uVar4;
    }
    else {
      *(int **)(local_1c + 8) = piVar5;
    }
  }
LAB_00b359ea:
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
            FUN_008f3b70(piVar2);
            piVar5 = (int *)piVar2[2];
            iVar6 = local_14;
          }
          if (*(char *)((int)piVar5 + 0x1d) == '\0') {
            if ((*(char *)(*piVar5 + 0x1c) != '\x01') || (*(char *)(piVar5[2] + 0x1c) != '\x01')) {
              if (*(char *)(piVar5[2] + 0x1c) == '\x01') {
                *(undefined1 *)(*piVar5 + 0x1c) = 1;
                *(undefined1 *)(piVar5 + 7) = 0;
                FUN_00b28130(piVar5);
                piVar5 = (int *)piVar2[2];
              }
              *(char *)(piVar5 + 7) = (char)piVar2[7];
              *(undefined1 *)(piVar2 + 7) = 1;
              *(undefined1 *)(piVar5[2] + 0x1c) = 1;
              FUN_008f3b70(piVar2);
              break;
            }
LAB_00b35aa8:
            *(undefined1 *)(piVar5 + 7) = 0;
          }
        }
        else {
          if ((char)piVar5[7] == '\0') {
            *(undefined1 *)(piVar5 + 7) = 1;
            *(undefined1 *)(piVar2 + 7) = 0;
            FUN_00b28130(piVar2);
            piVar5 = (int *)*piVar2;
            iVar6 = local_14;
          }
          if (*(char *)((int)piVar5 + 0x1d) == '\0') {
            if ((*(char *)(piVar5[2] + 0x1c) == '\x01') && (*(char *)(*piVar5 + 0x1c) == '\x01'))
            goto LAB_00b35aa8;
            if (*(char *)(*piVar5 + 0x1c) == '\x01') {
              *(undefined1 *)(piVar5[2] + 0x1c) = 1;
              *(undefined1 *)(piVar5 + 7) = 0;
              FUN_008f3b70(piVar5);
              piVar5 = (int *)*piVar2;
            }
            *(char *)(piVar5 + 7) = (char)piVar2[7];
            *(undefined1 *)(piVar2 + 7) = 1;
            *(undefined1 *)(*piVar5 + 0x1c) = 1;
            FUN_00b28130(piVar2);
            break;
          }
        }
        piVar5 = (int *)piVar2[1];
        piVar7 = piVar2;
      } while (piVar2 != *(int **)(*(int *)(iVar6 + 4) + 4));
    }
    *(undefined1 *)(piVar7 + 7) = 1;
  }
  piVar2 = local_18;
  FUN_007606b0(local_20,local_18 + 4,*(undefined4 *)local_18[5],local_18 + 4,
               (undefined4 *)local_18[5]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(piVar2[5]);
}



// --- FUN_00b35b60 @ 00b35b60 (77 bytes) ---

void FUN_00b35b60(int param_1)

{
  undefined1 local_10 [12];
  
  if (*(char *)(param_1 + 0x1d) == '\0') {
    FUN_00b35b60(*(undefined4 *)(param_1 + 8));
    FUN_007606b0(local_10,param_1 + 0x10,**(undefined4 **)(param_1 + 0x14),param_1 + 0x10,
                 *(undefined4 **)(param_1 + 0x14));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x14));
  }
  return;
}



// --- FUN_00b35bd0 @ 00b35bd0 (109 bytes) ---

undefined4 * __fastcall FUN_00b35bd0(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c32998;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00b2cc40();
  local_8 = 0;
  *param_1 = &PTR_FUN_00cc1d10;
  iVar1 = FUN_007601f0();
  param_1[9] = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(undefined4 *)(param_1[9] + 4) = param_1[9];
  *(undefined4 *)param_1[9] = param_1[9];
  *(undefined4 *)(param_1[9] + 8) = param_1[9];
  param_1[10] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b35c40 @ 00b35c40 (79 bytes) ---

void __fastcall FUN_00b35c40(undefined4 *param_1)

{
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c32998;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = &PTR_FUN_00cc1d10;
  local_8 = 0;
  local_14 = param_1;
  FUN_00b355b0(local_1c,param_1 + 8,*(undefined4 *)param_1[9],param_1 + 8,(undefined4 *)param_1[9]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[9]);
}



// --- FUN_00b35cc0 @ 00b35cc0 (30 bytes) ---

undefined4 __thiscall FUN_00b35cc0(undefined4 param_1,byte param_2)

{
  FUN_00b35c40();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b35cf0 @ 00b35cf0 (198 bytes) ---

void __thiscall
FUN_00b35cf0(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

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
      FUN_00b35b60(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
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
    FUN_00b35880(local_c,param_3,param_4);
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_00b35dc0 @ 00b35dc0 (38 bytes) ---

void __fastcall FUN_00b35dc0(int param_1)

{
  undefined1 local_c [8];
  
  FUN_00b35cf0(local_c,param_1,**(undefined4 **)(param_1 + 4),param_1,*(undefined4 **)(param_1 + 4))
  ;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 4));
}



// --- FUN_00b35e00 @ 00b35e00 (109 bytes) ---

undefined4 * __fastcall FUN_00b35e00(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c329b8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00b2bcb0();
  local_8 = 0;
  *param_1 = &PTR_FUN_00cc1d18;
  iVar1 = FUN_00893c20();
  param_1[9] = iVar1;
  *(undefined1 *)(iVar1 + 0x1d) = 1;
  *(undefined4 *)(param_1[9] + 4) = param_1[9];
  *(undefined4 *)param_1[9] = param_1[9];
  *(undefined4 *)(param_1[9] + 8) = param_1[9];
  param_1[10] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b35e70 @ 00b35e70 (79 bytes) ---

void __fastcall FUN_00b35e70(undefined4 *param_1)

{
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c329b8;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = &PTR_FUN_00cc1d18;
  local_8 = 0;
  local_14 = param_1;
  FUN_00b35cf0(local_1c,param_1 + 8,*(undefined4 *)param_1[9],param_1 + 8,(undefined4 *)param_1[9]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[9]);
}



// --- FUN_00b35ef0 @ 00b35ef0 (30 bytes) ---

undefined4 __thiscall FUN_00b35ef0(undefined4 param_1,byte param_2)

{
  FUN_00b35e70();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b35f20 @ 00b35f20 (154 bytes) ---

undefined4 * __fastcall FUN_00b35f20(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c329e3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00b2d660();
  local_8 = 0;
  *param_1 = &PTR_FUN_00cc1d20;
  iVar1 = FUN_00893c20();
  param_1[9] = iVar1;
  *(undefined1 *)(iVar1 + 0x1d) = 1;
  *(undefined4 *)(param_1[9] + 4) = param_1[9];
  *(undefined4 *)param_1[9] = param_1[9];
  *(undefined4 *)(param_1[9] + 8) = param_1[9];
  param_1[10] = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  iVar1 = FUN_00893c20();
  param_1[0xc] = iVar1;
  *(undefined1 *)(iVar1 + 0x1d) = 1;
  *(undefined4 *)(param_1[0xc] + 4) = param_1[0xc];
  *(undefined4 *)param_1[0xc] = param_1[0xc];
  *(undefined4 *)(param_1[0xc] + 8) = param_1[0xc];
  param_1[0xd] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b35fc0 @ 00b35fc0 (80 bytes) ---

void __fastcall FUN_00b35fc0(undefined4 *param_1)

{
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c329e3;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = &PTR_FUN_00cc1d20;
  local_8 = 1;
  local_14 = param_1;
  FUN_00b35cf0(local_1c,param_1 + 0xb,*(undefined4 *)param_1[0xc],param_1 + 0xb,
               (undefined4 *)param_1[0xc]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0xc]);
}



// --- FUN_00b36070 @ 00b36070 (30 bytes) ---

undefined4 __thiscall FUN_00b36070(undefined4 param_1,byte param_2)

{
  FUN_00b35fc0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b360a0 @ 00b360a0 (3018 bytes) ---

undefined4 * __fastcall FUN_00b360a0(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c32f4e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00b24d00();
  local_8 = 0;
  *param_1 = &PTR_FUN_00cc1d28;
  FUN_00b30730();
  param_1[0x10] = &PTR_FUN_00cc1ad0;
  local_8._0_1_ = 1;
  FUN_00b2b060();
  param_1[0x19] = &PTR_FUN_00cc1ad8;
  param_1[0x27] = 0xf;
  param_1[0x26] = 0;
  *(undefined1 *)(param_1 + 0x22) = 0;
  local_8._0_1_ = 2;
  FUN_00b2b060();
  param_1[0x28] = &PTR_FUN_00cc1ad8;
  param_1[0x36] = 0xf;
  param_1[0x35] = 0;
  *(undefined1 *)(param_1 + 0x31) = 0;
  local_8._0_1_ = 3;
  FUN_00b2b060();
  param_1[0x37] = &PTR_FUN_00cc1ad8;
  param_1[0x45] = 0xf;
  param_1[0x44] = 0;
  *(undefined1 *)(param_1 + 0x40) = 0;
  local_8._0_1_ = 4;
  FUN_00b2b060();
  param_1[0x46] = &PTR_FUN_00cc1ad8;
  param_1[0x54] = 0xf;
  param_1[0x53] = 0;
  *(undefined1 *)(param_1 + 0x4f) = 0;
  local_8._0_1_ = 5;
  FUN_00b2b060();
  param_1[0x55] = &PTR_FUN_00cc1ad8;
  param_1[99] = 0xf;
  param_1[0x62] = 0;
  *(undefined1 *)(param_1 + 0x5e) = 0;
  local_8._0_1_ = 6;
  FUN_00b2b060();
  param_1[100] = &PTR_FUN_00cc1ad8;
  param_1[0x72] = 0xf;
  param_1[0x71] = 0;
  *(undefined1 *)(param_1 + 0x6d) = 0;
  local_8._0_1_ = 7;
  FUN_00b2b060();
  param_1[0x73] = &PTR_FUN_00cc1ad8;
  param_1[0x81] = 0xf;
  param_1[0x80] = 0;
  *(undefined1 *)(param_1 + 0x7c) = 0;
  local_8._0_1_ = 8;
  FUN_00b2b060();
  param_1[0x82] = &PTR_FUN_00cc1ad8;
  param_1[0x90] = 0xf;
  param_1[0x8f] = 0;
  *(undefined1 *)(param_1 + 0x8b) = 0;
  local_8._0_1_ = 9;
  FUN_00b2b060();
  param_1[0x91] = &PTR_FUN_00cc1ad8;
  param_1[0x9f] = 0xf;
  param_1[0x9e] = 0;
  *(undefined1 *)(param_1 + 0x9a) = 0;
  local_8._0_1_ = 10;
  FUN_00b2b060();
  param_1[0xa0] = &PTR_FUN_00cc1ad8;
  param_1[0xae] = 0xf;
  param_1[0xad] = 0;
  *(undefined1 *)(param_1 + 0xa9) = 0;
  local_8._0_1_ = 0xb;
  FUN_00b2b060();
  param_1[0xaf] = &PTR_FUN_00cc1ad8;
  param_1[0xbd] = 0xf;
  param_1[0xbc] = 0;
  *(undefined1 *)(param_1 + 0xb8) = 0;
  local_8._0_1_ = 0xc;
  FUN_00b2b060();
  param_1[0xbe] = &PTR_FUN_00cc1ad8;
  param_1[0xcc] = 0xf;
  param_1[0xcb] = 0;
  *(undefined1 *)(param_1 + 199) = 0;
  local_8._0_1_ = 0xd;
  FUN_00b2b060();
  param_1[0xcd] = &PTR_FUN_00cc1ad8;
  param_1[0xdb] = 0xf;
  param_1[0xda] = 0;
  *(undefined1 *)(param_1 + 0xd6) = 0;
  local_8._0_1_ = 0xe;
  FUN_00b2b060();
  param_1[0xdc] = &PTR_FUN_00cc1ad8;
  param_1[0xea] = 0xf;
  param_1[0xe9] = 0;
  *(undefined1 *)(param_1 + 0xe5) = 0;
  local_8._0_1_ = 0xf;
  FUN_00b2b060();
  param_1[0xeb] = &PTR_FUN_00cc1ad8;
  param_1[0xf9] = 0xf;
  param_1[0xf8] = 0;
  *(undefined1 *)(param_1 + 0xf4) = 0;
  local_8._0_1_ = 0x10;
  FUN_00b2b060();
  param_1[0xfa] = &PTR_FUN_00cc1ad8;
  param_1[0x108] = 0xf;
  param_1[0x107] = 0;
  *(undefined1 *)(param_1 + 0x103) = 0;
  local_8._0_1_ = 0x11;
  FUN_00b2b060();
  param_1[0x109] = &PTR_FUN_00cc1ad8;
  param_1[0x117] = 0xf;
  param_1[0x116] = 0;
  *(undefined1 *)(param_1 + 0x112) = 0;
  local_8._0_1_ = 0x12;
  FUN_00b2b060();
  param_1[0x118] = &PTR_FUN_00cc1ad8;
  param_1[0x126] = 0xf;
  param_1[0x125] = 0;
  *(undefined1 *)(param_1 + 0x121) = 0;
  local_8._0_1_ = 0x13;
  FUN_00b2b060();
  param_1[0x127] = &PTR_FUN_00cc1ad8;
  param_1[0x135] = 0xf;
  param_1[0x134] = 0;
  *(undefined1 *)(param_1 + 0x130) = 0;
  local_8._0_1_ = 0x14;
  FUN_00b2b060();
  param_1[0x136] = &PTR_FUN_00cc1ad8;
  param_1[0x144] = 0xf;
  param_1[0x143] = 0;
  *(undefined1 *)(param_1 + 0x13f) = 0;
  local_8._0_1_ = 0x15;
  FUN_00b2b060();
  param_1[0x145] = &PTR_FUN_00cc1ad8;
  param_1[0x153] = 0xf;
  param_1[0x152] = 0;
  *(undefined1 *)(param_1 + 0x14e) = 0;
  local_8._0_1_ = 0x16;
  iVar1 = FUN_00b28680();
  param_1[0x155] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0x155] + 4) = param_1[0x155];
  *(undefined4 *)param_1[0x155] = param_1[0x155];
  *(undefined4 *)(param_1[0x155] + 8) = param_1[0x155];
  param_1[0x156] = 0;
  local_8._0_1_ = 0x17;
  FUN_00b2b320();
  param_1[0x157] = &PTR_FUN_00cc1ae0;
  local_8._0_1_ = 0x18;
  FUN_00b2b570();
  param_1[0x160] = &PTR_FUN_00cc1ae8;
  local_8._0_1_ = 0x19;
  FUN_00b2b9a0();
  param_1[0x169] = &PTR_FUN_00cc1af0;
  local_8._0_1_ = 0x1a;
  FUN_00b2bbf0();
  param_1[0x172] = &PTR_FUN_00cc1cb0;
  param_1[0x17a] = 0x10;
  local_8._0_1_ = 0x1b;
  FUN_00b35e00();
  local_8._0_1_ = 0x1c;
  FUN_00b2bf00();
  param_1[0x188] = &PTR_FUN_00cc1ce0;
  local_8._0_1_ = 0x1d;
  FUN_00b35bd0();
  local_8._0_1_ = 0x1e;
  FUN_00b2bfc0();
  param_1[0x19e] = &PTR_FUN_00cc1af8;
  local_8._0_1_ = 0x1f;
  FUN_00b2c210();
  param_1[0x1a7] = &PTR_FUN_00cc1b00;
  local_8._0_1_ = 0x20;
  FUN_00b2cc40();
  param_1[0x1b0] = &PTR_FUN_00cc1b08;
  local_8._0_1_ = 0x21;
  FUN_00b2d660();
  param_1[0x1b8] = &PTR_FUN_00cc1b10;
  local_8._0_1_ = 0x22;
  FUN_00b2c460();
  param_1[0x1c0] = &PTR_FUN_00cc1b18;
  local_8._0_1_ = 0x23;
  FUN_00b2c6b0();
  param_1[0x1c9] = &PTR_FUN_00cc1b20;
  local_8._0_1_ = 0x24;
  FUN_00b2c900();
  param_1[0x1d1] = &PTR_FUN_00cc1b28;
  local_8._0_1_ = 0x25;
  FUN_00b2cb80();
  param_1[0x1da] = &PTR_FUN_00cc1cb8;
  local_8._0_1_ = 0x26;
  FUN_00b2cc40();
  param_1[0x1e3] = &PTR_FUN_00cc1b30;
  local_8._0_1_ = 0x27;
  FUN_00b30730();
  param_1[0x1eb] = &PTR_FUN_00cc1b38;
  local_8._0_1_ = 0x28;
  FUN_00b30730();
  param_1[499] = &PTR_FUN_00cc1b40;
  local_8._0_1_ = 0x29;
  iVar1 = FUN_00bb6da0();
  param_1[0x1fc] = iVar1;
  *(undefined1 *)(iVar1 + 0x2d) = 1;
  *(undefined4 *)(param_1[0x1fc] + 4) = param_1[0x1fc];
  *(undefined4 *)param_1[0x1fc] = param_1[0x1fc];
  *(undefined4 *)(param_1[0x1fc] + 8) = param_1[0x1fc];
  param_1[0x1fd] = 0;
  local_8._0_1_ = 0x2a;
  FUN_00b2cd00();
  param_1[0x1fe] = &PTR_FUN_00cc1b48;
  local_8._0_1_ = 0x2b;
  FUN_00b2cfc0();
  param_1[0x206] = &PTR_FUN_00cc1b50;
  local_8._0_1_ = 0x2c;
  FUN_00b2cfc0();
  param_1[0x20e] = &PTR_FUN_00cc1b58;
  local_8._0_1_ = 0x2d;
  FUN_00b39740();
  local_8._0_1_ = 0x2e;
  FUN_00b2d2a0();
  param_1[0x249] = &PTR_FUN_00cc1cc0;
  local_8._0_1_ = 0x2f;
  FUN_00b30730();
  param_1[0x252] = &PTR_FUN_00cc1b60;
  local_8._0_1_ = 0x30;
  FUN_00b30730();
  param_1[0x25a] = &PTR_FUN_00cc1b68;
  local_8._0_1_ = 0x31;
  FUN_00b2d660();
  param_1[0x262] = &PTR_FUN_00cc1b70;
  local_8._0_1_ = 0x32;
  FUN_00b2d360();
  param_1[0x26a] = &PTR_FUN_00cc1ce8;
  local_8._0_1_ = 0x33;
  FUN_00b2d420();
  param_1[0x273] = &PTR_FUN_00cc1cf0;
  local_8._0_1_ = 0x34;
  FUN_00b2d4e0();
  param_1[0x27b] = &PTR_FUN_00cc1cf8;
  local_8._0_1_ = 0x35;
  FUN_00b2d5a0();
  param_1[0x283] = &PTR_FUN_00cc1d00;
  local_8._0_1_ = 0x36;
  FUN_00b2d660();
  param_1[0x28b] = &PTR_FUN_00cc1b78;
  local_8._0_1_ = 0x37;
  FUN_00b32b30();
  local_8._0_1_ = 0x38;
  FUN_00b30f70();
  param_1[0x2a1] = &PTR_FUN_00cc1c60;
  local_8._0_1_ = 0x39;
  FUN_00b2d970();
  param_1[0x2aa] = &PTR_FUN_00cc1b88;
  local_8._0_1_ = 0x3a;
  FUN_00b2dbc0();
  param_1[0x2b3] = &PTR_FUN_00cc1b90;
  local_8._0_1_ = 0x3b;
  FUN_00b2de10();
  param_1[700] = &PTR_FUN_00cc1b98;
  local_8._0_1_ = 0x3c;
  FUN_00b2e0a0();
  param_1[0x2c6] = &PTR_FUN_00cc1ba0;
  local_8._0_1_ = 0x3d;
  FUN_00b2af40();
  local_8._0_1_ = 0x3e;
  FUN_00b2e380();
  param_1[0x2dc] = &PTR_FUN_00cc1cc8;
  local_8._0_1_ = 0x3f;
  FUN_00b2e440();
  param_1[0x2e4] = &PTR_FUN_00cc1ba8;
  param_1[0x2f2] = 0xf;
  param_1[0x2f1] = 0;
  *(undefined1 *)(param_1 + 0x2ed) = 0;
  local_8._0_1_ = 0x40;
  FUN_00b2e690();
  param_1[0x2f4] = &PTR_FUN_00cc1bb0;
  local_8._0_1_ = 0x41;
  FUN_00b2eb60();
  param_1[0x2fd] = &PTR_FUN_00cc1bd0;
  local_8._0_1_ = 0x42;
  FUN_00b2ee40();
  param_1[0x307] = &PTR_FUN_00cc1bd8;
  local_8._0_1_ = 0x43;
  FUN_00b2e910();
  param_1[0x310] = &PTR_FUN_00cc1bb8;
  local_8._0_1_ = 0x44;
  FUN_00b2eb60();
  param_1[0x319] = &PTR_FUN_00cc1be0;
  local_8._0_1_ = 0x45;
  FUN_00b2d660();
  param_1[0x322] = &PTR_FUN_00cc1bc8;
  local_8._0_1_ = 0x46;
  FUN_00b2d660();
  param_1[0x32a] = &PTR_FUN_00cc1bc0;
  local_8._0_1_ = 0x47;
  FUN_00b2f090();
  param_1[0x332] = &PTR_FUN_00cc1be8;
  local_8._0_1_ = 0x48;
  FUN_00b2f2e0();
  param_1[0x33b] = &PTR_FUN_00cc1ca0;
  local_8._0_1_ = 0x49;
  FUN_00b2d660();
  param_1[0x344] = &PTR_FUN_00cc1ca8;
  local_8._0_1_ = 0x4a;
  FUN_00b2f580();
  param_1[0x34d] = &PTR_FUN_00cc1cd0;
  local_8._0_1_ = 0x4b;
  FUN_00b2f640();
  param_1[0x356] = &PTR_FUN_00cc1d08;
  local_8._0_1_ = 0x4c;
  FUN_00b30730();
  param_1[0x35f] = &PTR_FUN_00cc1bf0;
  local_8._0_1_ = 0x4d;
  FUN_00b2f880();
  param_1[0x368] = &PTR_FUN_00cc1bf8;
  local_8._0_1_ = 0x4e;
  FUN_00b2fad0();
  param_1[0x370] = &PTR_FUN_00cc1c00;
  local_8._0_1_ = 0x4f;
  FUN_00b30730();
  param_1[0x378] = &PTR_FUN_00cc1c08;
  *(undefined1 *)(param_1 + 0x380) = 0;
  local_8._0_1_ = 0x50;
  FUN_00b35f20();
  local_8._0_1_ = 0x51;
  FUN_00b2ff60();
  param_1[0x390] = &PTR_FUN_00cc1c10;
  local_8._0_1_ = 0x52;
  FUN_00b30220();
  param_1[0x399] = &PTR_FUN_00cc1c18;
  local_8._0_1_ = 0x53;
  FUN_00b304e0();
  param_1[0x3a2] = &PTR_FUN_00cc1c20;
  *(undefined2 *)(param_1 + 0x3ab) = 0;
  *(undefined2 *)((int)param_1 + 0xeae) = 0;
  local_8._0_1_ = 0x54;
  FUN_00b30730();
  param_1[0x3ac] = &PTR_FUN_00cc1c28;
  local_8._0_1_ = 0x55;
  FUN_00b30730();
  param_1[0x3b4] = &PTR_FUN_00cc1c30;
  local_8._0_1_ = 0x56;
  FUN_00b307f0();
  param_1[0x3bc] = &PTR_FUN_00cc1c38;
  local_8._0_1_ = 0x57;
  FUN_00b30a40();
  param_1[0x3c4] = &PTR_FUN_00cc1c40;
  local_8._0_1_ = 0x58;
  FUN_00b30730();
  param_1[0x3cc] = &PTR_FUN_00cc1c48;
  local_8._0_1_ = 0x59;
  FUN_00b30c90();
  param_1[0x3d4] = &PTR_FUN_00cc1c50;
  local_8._0_1_ = 0x5a;
  FUN_00b30730();
  param_1[0x3dc] = &PTR_FUN_00cc1c58;
  local_8._0_1_ = 0x5b;
  FUN_00b311c0();
  param_1[0x3e5] = &PTR_FUN_00cc1cd8;
  local_8._0_1_ = 0x5c;
  FUN_00b31280();
  param_1[0x3ee] = &PTR_FUN_00cc1c68;
  local_8._0_1_ = 0x5d;
  FUN_00b30730();
  param_1[0x3f7] = &PTR_FUN_00cc1c70;
  local_8._0_1_ = 0x5e;
  FUN_00b30730();
  param_1[0x400] = &PTR_FUN_00cc1c78;
  local_8._0_1_ = 0x5f;
  FUN_00b30730();
  param_1[0x408] = &PTR_FUN_00cc1c80;
  local_8._0_1_ = 0x60;
  FUN_00b31500();
  param_1[0x410] = &PTR_FUN_00cc1c88;
  param_1[0x41e] = 0xf;
  param_1[0x41d] = 0;
  *(undefined1 *)(param_1 + 0x419) = 0;
  local_8._0_1_ = 0x61;
  FUN_00b317c0();
  param_1[0x420] = &PTR_FUN_00cc1c90;
  param_1[0x42e] = 0xf;
  param_1[0x42d] = 0;
  *(undefined1 *)(param_1 + 0x429) = 0;
  local_8 = CONCAT31(local_8._1_3_,0x62);
  FUN_00b31a10();
  param_1[0x430] = &PTR_FUN_00cc1c98;
  param_1[0x43e] = 0xf;
  param_1[0x43d] = 0;
  *(undefined1 *)(param_1 + 0x439) = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b36c70 @ 00b36c70 (30 bytes) ---

undefined4 __thiscall FUN_00b36c70(undefined4 param_1,byte param_2)

{
  FUN_00b27550();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b36ca0 @ 00b36ca0 (36 bytes) ---

undefined4 * __thiscall FUN_00b36ca0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00462290();
  param_1[3] = param_3;
  *param_1 = &PTR_FUN_00c47280;
  param_1[4] = param_2;
  return param_1;
}



// --- FUN_00b36cd0 @ 00b36cd0 (99 bytes) ---

void __fastcall FUN_00b36cd0(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  if (*param_1 == 0) {
    FUN_004dd294();
  }
  iVar2 = param_1[1];
  if (*(char *)(iVar2 + 0x15) == '\0') {
    piVar3 = *(int **)(iVar2 + 8);
    if (*(char *)((int)piVar3 + 0x15) != '\0') {
      iVar2 = *(int *)(iVar2 + 4);
      cVar1 = *(char *)(iVar2 + 0x15);
      while ((cVar1 == '\0' && (param_1[1] == *(int *)(iVar2 + 8)))) {
        param_1[1] = iVar2;
        iVar2 = *(int *)(iVar2 + 4);
        cVar1 = *(char *)(iVar2 + 0x15);
      }
      param_1[1] = iVar2;
      return;
    }
    cVar1 = *(char *)(*piVar3 + 0x15);
    piVar4 = (int *)*piVar3;
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*piVar4 + 0x15);
      piVar3 = piVar4;
      piVar4 = (int *)*piVar4;
    }
    param_1[1] = (int)piVar3;
    return;
  }
  FUN_004dd294();
  return;
}



// --- FUN_00b36d40 @ 00b36d40 (96 bytes) ---

undefined4 FUN_00b36d40(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  char *local_c;
  undefined4 local_8;
  
  if (((param_3 != 0x67) && (param_3 != 0x68)) && (param_3 != 0x69)) {
    local_c = "..\\AnimationToolDB.cpp";
    local_8 = 0x4f;
    uVar1 = FUN_00b44050(&DAT_00cc1e94,param_1,param_2,param_3);
    FUN_00b440d0(&local_c,0,uVar1);
    return 0;
  }
  *(int *)(DAT_00d7c554 + 200) = param_3;
  return 1;
}



// --- FUN_00b36da0 @ 00b36da0 (486 bytes) ---

void FUN_00b36da0(int param_1)

{
  char cVar1;
  int *piVar2;
  long lVar3;
  int iVar4;
  float *pfVar5;
  undefined4 uVar6;
  char *pcVar7;
  int *piVar8;
  double dVar9;
  
  piVar8 = (int *)(param_1 + 4);
  piVar2 = piVar8;
  if (0xf < *(uint *)(param_1 + 0x18)) {
    piVar2 = (int *)*piVar8;
  }
  cVar1 = (char)*piVar2;
  if (cVar1 == 'm') {
    if (*(int *)(param_1 + 0x14) == 0) {
      FUN_004dd294();
    }
    piVar2 = piVar8;
    if (0xf < *(uint *)(param_1 + 0x18)) {
      piVar2 = (int *)*piVar8;
    }
    lVar3 = _atol((char *)((int)piVar2 + 1));
    iVar4 = DAT_00d7c554 + 0x40;
  }
  else if (cVar1 == 'n') {
    if (*(int *)(param_1 + 0x14) == 0) {
      FUN_004dd294();
    }
    piVar2 = piVar8;
    if (0xf < *(uint *)(param_1 + 0x18)) {
      piVar2 = (int *)*piVar8;
    }
    lVar3 = _atol((char *)((int)piVar2 + 1));
    iVar4 = DAT_00d7c554 + 0x4c;
  }
  else {
    if (cVar1 != 'r') {
      return;
    }
    if (*(int *)(param_1 + 0x14) == 0) {
      FUN_004dd294();
    }
    piVar2 = piVar8;
    if (0xf < *(uint *)(param_1 + 0x18)) {
      piVar2 = (int *)*piVar8;
    }
    lVar3 = _atol((char *)((int)piVar2 + 1));
    iVar4 = DAT_00d7c554 + 100;
  }
  pfVar5 = (float *)FUN_0067d2f0(iVar4,lVar3);
  if (pfVar5 != (float *)0x0) {
    FUN_00b81df0();
    if (*(uint *)(param_1 + 0x34) < 0x10) {
      pcVar7 = (char *)(param_1 + 0x20);
    }
    else {
      pcVar7 = *(char **)(param_1 + 0x20);
    }
    dVar9 = _atof(pcVar7);
    *pfVar5 = (float)dVar9;
    FUN_00b81df0();
    if (*(uint *)(param_1 + 0x34) < 0x10) {
      pcVar7 = (char *)(param_1 + 0x20);
    }
    else {
      pcVar7 = *(char **)(param_1 + 0x20);
    }
    dVar9 = _atof(pcVar7);
    pfVar5[1] = (float)dVar9;
    FUN_00b81df0();
    if (*(uint *)(param_1 + 0x34) < 0x10) {
      pcVar7 = (char *)(param_1 + 0x20);
    }
    else {
      pcVar7 = *(char **)(param_1 + 0x20);
    }
    dVar9 = _atof(pcVar7);
    pfVar5[2] = (float)dVar9;
    FUN_00b81df0();
    if (*(uint *)(param_1 + 0x34) < 0x10) {
      pcVar7 = (char *)(param_1 + 0x20);
    }
    else {
      pcVar7 = *(char **)(param_1 + 0x20);
    }
    dVar9 = _atof(pcVar7);
    pfVar5[3] = (float)dVar9;
    FUN_00b81df0();
    if (*(uint *)(param_1 + 0x34) < 0x10) {
      pcVar7 = (char *)(param_1 + 0x20);
    }
    else {
      pcVar7 = *(char **)(param_1 + 0x20);
    }
    dVar9 = _atof(pcVar7);
    pfVar5[4] = (float)dVar9;
    FUN_00b81df0();
    if (*(uint *)(param_1 + 0x34) < 0x10) {
      pcVar7 = (char *)(param_1 + 0x20);
    }
    else {
      pcVar7 = *(char **)(param_1 + 0x20);
    }
    dVar9 = _atof(pcVar7);
    pfVar5[5] = (float)dVar9;
    FUN_00b81df0();
    if (*(uint *)(param_1 + 0x34) < 0x10) {
      dVar9 = _atof((char *)(param_1 + 0x20));
      pfVar5[6] = (float)dVar9;
      return;
    }
    dVar9 = _atof(*(char **)(param_1 + 0x20));
    pfVar5[6] = (float)dVar9;
    return;
  }
  if (0xf < *(uint *)(param_1 + 0x18)) {
    piVar8 = (int *)*piVar8;
  }
  uVar6 = FUN_00b44050("ERROR!! Loading BoundInfo.ini Failed. Monster Id [%s]",piVar8);
  FUN_00b48280("..\\AnimationToolDB.cpp",0x8f,uVar6);
  return;
}



