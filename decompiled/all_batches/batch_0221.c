// === GrandFantasia.exe FULL DECOMPILE batch_0221.c (funcs 8801..8840 / 52225) ===

// --- FUN_00624ec0 @ 00624ec0 (243 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00624ec0(int param_1)

{
  undefined4 *puVar1;
  byte bVar2;
  undefined *puVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = *(undefined4 **)(param_1 + 0xc);
  if (puVar1 != (undefined4 *)0x0) {
    for (puVar3 = (undefined *)(**(code **)*puVar1)(); puVar3 != (undefined *)0x0;
        puVar3 = *(undefined **)(puVar3 + 4)) {
      if (puVar3 == &DAT_00d765c8) {
        bVar2 = 1;
        goto LAB_00624ef4;
      }
    }
    bVar2 = 0;
LAB_00624ef4:
    if ((-(uint)bVar2 & (uint)puVar1) != 0) {
      FUN_006709e0();
    }
  }
  FUN_0067b200();
  FUN_0067b060();
  *(undefined4 *)(param_1 + 0xc4) = 0;
  FUN_0068df90();
  FUN_00611530();
  if (*(int *)(param_1 + 0x2cc) == 0) {
    local_c = 0x3ea;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x1e,&local_c);
    (**(code **)(*DAT_00d76b9c + 0x80))(0x1a);
    if (DAT_00d758f4 == 0) {
      FUN_005f30e0();
    }
    FUN_00a156f0(_DAT_00c468a0,0x3f800000);
  }
  (**(code **)(*DAT_00d76b9c + 0x84))(0x19);
  return;
}



// --- FUN_00624fc0 @ 00624fc0 (61 bytes) ---

void __fastcall FUN_00624fc0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  FUN_006a2030(*(undefined4 *)(*(int *)(iVar1 + 0x424) + 4));
  *(int *)(*(int *)(iVar1 + 0x424) + 4) = *(int *)(iVar1 + 0x424);
  *(undefined4 *)(iVar1 + 0x428) = 0;
  *(undefined4 *)*(undefined4 *)(iVar1 + 0x424) = *(undefined4 *)(iVar1 + 0x424);
  *(int *)(*(int *)(iVar1 + 0x424) + 8) = *(int *)(iVar1 + 0x424);
  *(undefined4 *)(param_1 + 0x2f8) = 0;
  return;
}



// --- FUN_00625000 @ 00625000 (137 bytes) ---

undefined4 __thiscall FUN_00625000(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 8);
  iVar2 = **(int **)(iVar1 + 0x3fc);
  while( true ) {
    iVar3 = *(int *)(iVar1 + 0x3fc);
    if (iVar1 == -0x3f8) {
      FUN_004dd294();
    }
    if (iVar2 == iVar3) {
      return 0;
    }
    if (iVar1 == -0x3f8) {
      FUN_004dd294();
    }
    if (iVar2 == *(int *)(iVar1 + 0x3fc)) {
      FUN_004dd294();
    }
    if (param_2 == *(int *)(*(int *)(iVar2 + 0x10) + 4)) break;
    FUN_00b36cd0();
  }
  if (iVar2 == *(int *)(iVar1 + 0x3fc)) {
    FUN_004dd294();
  }
  return *(undefined4 *)(iVar2 + 0x10);
}



// --- FUN_00625090 @ 00625090 (131 bytes) ---

undefined4 __thiscall FUN_00625090(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = *(int *)(param_1 + 8);
  if (*(int *)(iVar1 + 0x428) != 0) {
    piVar2 = *(int **)(iVar1 + 0x424);
    piVar3 = (int *)*piVar2;
    while( true ) {
      if (iVar1 == -0x420) {
        FUN_004dd294();
      }
      if (piVar3 == piVar2) break;
      if (iVar1 == -0x420) {
        FUN_004dd294();
      }
      if (piVar3 == (int *)*(int *)(iVar1 + 0x424)) {
        FUN_004dd294();
      }
      if (piVar3[4] == param_2) {
        return 1;
      }
      FUN_00b36cd0();
    }
  }
  return 0;
}



// --- FUN_00625120 @ 00625120 (147 bytes) ---

undefined4 __fastcall FUN_00625120(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = *(int *)(param_1 + 8);
  if (*(int *)(iVar1 + 0x428) != 0) {
    piVar2 = *(int **)(iVar1 + 0x424);
    piVar3 = (int *)*piVar2;
    while( true ) {
      if (iVar1 == -0x420) {
        FUN_004dd294();
      }
      if (piVar3 == piVar2) break;
      if (iVar1 == -0x420) {
        FUN_004dd294();
      }
      if (piVar3 == (int *)*(int *)(iVar1 + 0x424)) {
        FUN_004dd294();
      }
      if (piVar3[4] == *(int *)(param_1 + 4)) {
        if (piVar3 == (int *)*(int *)(iVar1 + 0x424)) {
          FUN_004dd294();
        }
        if (*(short *)(piVar3 + 3) == 0) {
          return 1;
        }
      }
      FUN_00b36cd0();
    }
  }
  return 0;
}



// --- FUN_006251c0 @ 006251c0 (91 bytes) ---

void FUN_006251c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  
  if ((-1 < param_1) && (iVar1 = FUN_00625000(param_1), iVar1 != 0)) {
    if ((*(short *)(iVar1 + 0x34) != (short)param_2) || (*(int *)(iVar1 + 0x60) != param_5)) {
      *(short *)(iVar1 + 0x34) = (short)param_2;
      *(int *)(iVar1 + 0x60) = param_5;
      param_2 = 0xda;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x11,&param_2);
    }
    *(undefined4 *)(iVar1 + 0x38) = param_3;
    *(undefined4 *)(iVar1 + 0x3c) = param_4;
  }
  return;
}



// --- FUN_00625220 @ 00625220 (101 bytes) ---

undefined4 __fastcall FUN_00625220(int param_1)

{
  int iVar1;
  int iVar2;
  int local_c;
  int local_8;
  
  iVar1 = *(int *)(param_1 + 8);
  FUN_006a22c0(&local_c,&stack0x00000004);
  iVar2 = *(int *)(iVar1 + 0x3fc);
  if ((local_c == 0) || (local_c != iVar1 + 0x3f8)) {
    FUN_004dd294();
  }
  if (local_8 != iVar2) {
    if (local_c == 0) {
      FUN_004dd294();
    }
    if (local_8 == *(int *)(local_c + 4)) {
      FUN_004dd294();
    }
    return *(undefined4 *)(local_8 + 0x10);
  }
  return 0;
}



// --- FUN_00625290 @ 00625290 (126 bytes) ---

undefined4 __fastcall FUN_00625290(int param_1)

{
  int iVar1;
  int local_c;
  int local_8;
  
  FUN_0062a1f0(&local_c,&stack0x00000004);
  iVar1 = *(int *)(param_1 + 0x330);
  if ((local_c == 0) || (local_c != param_1 + 0x32c)) {
    FUN_004dd294();
  }
  if (local_8 == iVar1) {
    return 0;
  }
  if (*(short *)(param_1 + 0x2d2) != 3) {
    if (local_c == 0) {
      FUN_004dd294();
    }
    if (local_8 == *(int *)(local_c + 4)) {
      FUN_004dd294();
    }
    if (*(short *)(local_8 + 0x30) == *(short *)(param_1 + 0x2d2)) {
      return 0;
    }
  }
  return 1;
}



// --- FUN_00625310 @ 00625310 (126 bytes) ---

uint __fastcall FUN_00625310(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined2 extraout_var;
  int local_c;
  int local_8;
  
  uVar2 = FUN_0062a1f0(&local_c,&stack0x00000004);
  iVar1 = *(int *)(param_1 + 0x330);
  if ((local_c == 0) || (local_c != param_1 + 0x32c)) {
    uVar2 = FUN_004dd294();
  }
  if ((local_8 != iVar1) && (*(short *)(param_1 + 0x2d2) != 3)) {
    if (local_c == 0) {
      uVar2 = FUN_004dd294();
    }
    uVar3 = (undefined2)(uVar2 >> 0x10);
    if (local_8 == *(int *)(local_c + 4)) {
      FUN_004dd294();
      uVar3 = extraout_var;
    }
    uVar2 = CONCAT22(uVar3,*(short *)(local_8 + 0x30));
    if (*(short *)(local_8 + 0x30) == *(short *)(param_1 + 0x2d2)) {
      return CONCAT31((int3)(uVar2 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}



// --- FUN_00625390 @ 00625390 (123 bytes) ---

bool __thiscall FUN_00625390(int param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int local_c;
  int local_8;
  
  if (param_3 == '\0') {
    iVar1 = *DAT_00d7c4e4;
    iVar2 = FUN_00604210();
    piVar3 = (int *)(**(code **)(iVar1 + 0x60))((int)*(short *)(iVar2 + 0x200));
    if ((piVar3 != (int *)0x0) && (*piVar3 == 0x20c)) {
      return false;
    }
  }
  FUN_0062a180(&local_c,&param_2);
  iVar1 = *(int *)(param_1 + 0x2dc);
  if ((local_c == 0) || (local_c != param_1 + 0x2d8)) {
    FUN_004dd294();
  }
  return local_8 == iVar1;
}



// --- FUN_00625410 @ 00625410 (117 bytes) ---

bool __fastcall FUN_00625410(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int local_c;
  int local_8;
  
  iVar1 = *DAT_00d7c4e4;
  iVar2 = FUN_00604210();
  piVar3 = (int *)(**(code **)(iVar1 + 0x60))((int)*(short *)(iVar2 + 0x200));
  if ((piVar3 != (int *)0x0) && (*piVar3 == 0x20c)) {
    return true;
  }
  FUN_0067d110(&local_c,&stack0x00000004);
  iVar1 = *(int *)(param_1 + 0x33c);
  if ((local_c == 0) || (local_c != param_1 + 0x338)) {
    FUN_004dd294();
  }
  return local_8 != iVar1;
}



// --- FUN_00625490 @ 00625490 (230 bytes) ---

void FUN_00625490(int *param_1)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  
  iVar1 = param_1[1];
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar3 = FUN_00603a70();
  if (iVar1 != *(int *)(iVar3 + 4)) {
    bVar2 = (**(code **)(*param_1 + 4))();
    if ((bVar2 & 7) == 7) {
      (**(code **)(*param_1 + 0x3c))();
      iVar1 = param_1[2];
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      piVar4 = (int *)FUN_00603010(*(undefined4 *)(iVar1 + 0x164));
      if (piVar4 != (int *)0x0) {
        bVar2 = (**(code **)(*piVar4 + 4))();
        if ((bVar2 & 0x13) == 0x13) {
          (**(code **)(*piVar4 + 0x3c))();
        }
      }
      iVar1 = param_1[2];
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      piVar4 = (int *)FUN_00603010(*(undefined4 *)(iVar1 + 0x168));
      if (piVar4 != (int *)0x0) {
        uVar5 = (**(code **)(*piVar4 + 4))();
        if ((uVar5 & 0x103) == 0x103) {
                    /* WARNING: Could not recover jumptable at 0x00625570. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*piVar4 + 0x3c))();
          return;
        }
      }
    }
  }
  return;
}



// --- FUN_00625580 @ 00625580 (762 bytes) ---

void __fastcall FUN_00625580(int param_1)

{
  int iVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  if (*(int *)(param_1 + 0x2ac) != *(int *)(param_1 + 0x2b4)) {
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x60))((int)*(short *)(*(int *)(param_1 + 8) + 0x200));
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x74))(iVar4 + 0x24);
    if (iVar4 == 0) {
      return;
    }
    local_8 = **(int **)(iVar4 + 0xb4);
    local_c = iVar4 + 0xb0;
    while( true ) {
      iVar1 = local_c;
      local_18 = *(int *)(iVar4 + 0xb4);
      if ((local_c == 0) || (local_c != iVar4 + 0xb0)) {
        FUN_004dd294();
      }
      if (local_8 == local_18) goto LAB_0062576c;
      if (iVar1 == 0) {
        FUN_004dd294();
      }
      if (local_8 == *(int *)(iVar1 + 4)) {
        FUN_004dd294();
      }
      if (*(int *)(*(int *)(local_8 + 0x10) + 4) == *(int *)(param_1 + 0x2ac)) break;
      FUN_00b36cd0();
    }
    if (local_8 == *(int *)(iVar1 + 4)) {
      FUN_004dd294();
    }
    iVar4 = *(int *)(local_8 + 0x10);
    if (iVar4 == 0) {
LAB_0062576c:
      if (*(int *)(param_1 + 0x2b0) == 0) {
        iVar4 = *(int *)(param_1 + 0x30c);
        *(undefined4 *)(param_1 + 0x2ac) = 0;
        *(undefined4 *)(param_1 + 0x2b4) = 0;
        if (iVar4 == 0) {
          return;
        }
        if (iVar4 != 0x14) {
          if (iVar4 == 0xa6) {
            local_c = 0x3ea;
            local_8 = 1;
            (**(code **)(*DAT_00d76b9c + 0x10))(0xa5,&local_c);
          }
          local_14 = 0x3ea;
          local_10 = 1;
          (**(code **)(*DAT_00d76b9c + 0x10))(*(undefined4 *)(param_1 + 0x30c),&local_14);
          return;
        }
        local_18 = 0;
        local_1c = 0x60;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x14,&local_1c);
        return;
      }
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      piVar5 = (int *)FUN_00603010(*(undefined4 *)(param_1 + 0x2e8));
      if (piVar5 == (int *)0x0) {
        return;
      }
      bVar3 = (**(code **)(*piVar5 + 4))();
      if ((bVar3 & 0x33) != 0x33) {
        return;
      }
      *(undefined4 *)(param_1 + 0x2b4) = *(undefined4 *)(param_1 + 0x2ac);
      puVar6 = (undefined4 *)FUN_0062ed40();
      *(undefined4 *)(param_1 + 0x2b8) = *puVar6;
      iVar4 = FUN_0062ed40();
      *(undefined4 *)(param_1 + 700) = *(undefined4 *)(iVar4 + 4);
      iVar4 = piVar5[0x41];
    }
    else {
      *(undefined4 *)(param_1 + 0x2b4) = *(undefined4 *)(param_1 + 0x2ac);
      *(undefined4 *)(param_1 + 0x2b8) = *(undefined4 *)(iVar4 + 8);
      *(undefined4 *)(param_1 + 700) = *(undefined4 *)(iVar4 + 0xc);
      iVar4 = *(int *)(iVar4 + 0x10);
    }
    *(int *)(param_1 + 0x2c0) = iVar4;
  }
  cVar2 = FUN_0062f320(*(undefined4 *)(param_1 + 0x2b8),*(undefined4 *)(param_1 + 700));
  if ((cVar2 != '\0') && (0 < *(int *)(param_1 + 0x2ac))) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    piVar5 = (int *)FUN_00603010(*(undefined4 *)(param_1 + 0x2e8));
    if ((piVar5 != (int *)0x0) && (bVar3 = (**(code **)(*piVar5 + 4))(), (bVar3 & 0x33) == 0x33)) {
      FUN_00683810();
      cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))(*(undefined4 *)(param_1 + 0x30c));
      if (cVar2 != '\0') {
        if (*(int *)(param_1 + 0x30c) == 0xa6) {
          local_1c = 0x3ea;
          local_18 = 1;
          (**(code **)(*DAT_00d76b9c + 0x10))(0xa5,&local_1c);
        }
        local_1c = 0x3ea;
        local_18 = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(*(undefined4 *)(param_1 + 0x30c),&local_1c);
      }
      *(undefined4 *)(param_1 + 0x2ac) = 0;
    }
  }
  return;
}



// --- FUN_00625880 @ 00625880 (372 bytes) ---

void __thiscall FUN_00625880(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  
  if (param_2 != *(int *)(param_1 + 4)) {
    iVar1 = *(int *)(DAT_00d75948 + 0x50);
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    piVar4 = (int *)FUN_00603010(param_2);
    if ((piVar4 != (int *)0x0) && (bVar3 = (**(code **)(*piVar4 + 4))(), (bVar3 & 7) == 7)) {
      (**(code **)(*piVar4 + 0x3c))();
      iVar2 = piVar4[2];
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      piVar5 = (int *)FUN_00603010(*(undefined4 *)(iVar2 + 0x164));
      if ((piVar5 != (int *)0x0) && (bVar3 = (**(code **)(*piVar5 + 4))(), (bVar3 & 0x13) == 0x13))
      {
        (**(code **)(*piVar5 + 0x3c))();
        iVar2 = piVar4[2];
        if (iVar1 == *(int *)(iVar2 + 0x164)) {
          if (DAT_00d7574c == 0) {
            FUN_005ef300();
          }
          FUN_00603950(*(undefined4 *)(iVar2 + 0x164));
        }
      }
      iVar2 = piVar4[2];
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      piVar5 = (int *)FUN_00603010(*(undefined4 *)(iVar2 + 0x168));
      if ((piVar5 != (int *)0x0) && (uVar6 = (**(code **)(*piVar5 + 4))(), (uVar6 & 0x103) == 0x103)
         ) {
        (**(code **)(*piVar5 + 0x3c))();
        iVar2 = piVar4[2];
        if (iVar1 == *(int *)(iVar2 + 0x168)) {
          if (DAT_00d7574c == 0) {
            FUN_005ef300();
          }
          FUN_00603950(*(undefined4 *)(iVar2 + 0x168));
        }
      }
      if (iVar1 == param_2) {
        if (DAT_00d7574c == 0) {
          FUN_005ef300();
        }
        FUN_00603950(param_2);
      }
    }
  }
  return;
}



// --- FUN_00625a00 @ 00625a00 (69 bytes) ---

void FUN_00625a00(void)

{
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_0060ab20(7,FUN_00625490,1);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_0060ab20(0x13,FUN_00625490,1);
  return;
}



// --- FUN_00625a50 @ 00625a50 (207 bytes) ---

void __thiscall FUN_00625a50(int param_1,int param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  code *pcVar2;
  undefined4 uVar3;
  
  if (param_2 < 0x3c) {
    FUN_0062f6b0(param_2,param_3,param_4);
    return;
  }
  if (param_2 - 1000U < 0xd) {
    param_2 = param_2 + -0x3ea;
    *(int *)(*(int *)(param_1 + 8) + 0x1d0 + param_2 * 4) = param_3;
    if (param_2 == 0) {
      (**(code **)(*(int *)(DAT_00d75948 + 0x18) + 0x3c))();
      (**(code **)(**(int **)(param_1 + 0x1c) + 0x18))();
      FUN_0068f3a0(1);
    }
    else if (param_2 == 5) {
      param_4 = (uint)(param_3 != 0 || param_4 != 0);
      param_3 = 0x94;
      (**(code **)(*DAT_00d76b9c + 0x10))(1,&param_3);
      uVar3 = 1;
      pcVar2 = FUN_00625490;
      uVar1 = 7;
      FUN_005ef690(7,FUN_00625490,1);
      FUN_0060ab20(uVar1,pcVar2,uVar3);
      uVar1 = *(undefined4 *)(DAT_00d75948 + 0x50);
      FUN_005ef690(uVar1);
      FUN_00603950(uVar1);
      return;
    }
  }
  return;
}



// --- FUN_00625b20 @ 00625b20 (123 bytes) ---

uint __thiscall FUN_00625b20(int param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar2 = (int *)FUN_00603010(param_2);
  piVar3 = piVar2;
  if (piVar2 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar2 + 4))();
    if (((piVar3 == (int *)0x7) && (piVar2[2] != 0)) && (*(int *)(param_1 + 8) != 0)) {
      cVar1 = FUN_0067f700();
      if (cVar1 != '\0') {
        cVar1 = FUN_0067f700();
        if (cVar1 != '\0') {
          return 1;
        }
      }
      return 0;
    }
  }
  return (uint)piVar3 & 0xffffff00;
}



// --- FUN_00625ba0 @ 00625ba0 (499 bytes) ---

void __fastcall FUN_00625ba0(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  byte bVar4;
  int *piVar5;
  undefined *puVar6;
  uint uVar7;
  
  iVar1 = param_1[2];
  iVar2 = *(int *)(iVar1 + 0x13c);
  if ((iVar2 != 0) && (1 < (uint)(*(int *)(iVar1 + 0x140) - iVar2 >> 2))) {
    if ((iVar2 == 0) || (*(int *)(iVar1 + 0x140) - iVar2 >> 2 == 0)) {
      FUN_004dd294();
    }
    if (**(int **)(iVar1 + 0x13c) == param_1[1]) {
      uVar7 = 1;
      while( true ) {
        iVar1 = param_1[2];
        iVar2 = *(int *)(iVar1 + 0x13c);
        if ((iVar2 == 0) || ((uint)(*(int *)(iVar1 + 0x140) - iVar2 >> 2) <= uVar7)) break;
        if ((iVar2 == 0) || ((uint)(*(int *)(iVar1 + 0x140) - iVar2 >> 2) <= uVar7)) {
          FUN_004dd294();
        }
        iVar1 = *(int *)(iVar1 + 0x13c);
        if (DAT_00d7574c == 0) {
          FUN_005ef300();
        }
        piVar5 = (int *)FUN_00603010(*(undefined4 *)(iVar1 + uVar7 * 4));
        if ((piVar5 != (int *)0x0) && (bVar4 = (**(code **)(*piVar5 + 4))(), (bVar4 & 7) == 7)) {
          FUN_0066bf50(param_1,uVar7);
        }
        uVar7 = uVar7 + 1;
      }
    }
    else {
      iVar1 = param_1[2];
      if ((*(int *)(iVar1 + 0x13c) == 0) ||
         (*(int *)(iVar1 + 0x140) - *(int *)(iVar1 + 0x13c) >> 2 == 0)) {
        FUN_004dd294();
      }
      puVar3 = *(undefined4 **)(iVar1 + 0x13c);
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      piVar5 = (int *)FUN_00603010(*puVar3);
      if ((piVar5 != (int *)0x0) && (bVar4 = (**(code **)(*piVar5 + 4))(), (bVar4 & 7) == 7)) {
        FUN_0066bf50(piVar5,(int)*(char *)(param_1[2] + 0x134));
      }
    }
  }
  puVar3 = (undefined4 *)param_1[3];
  if (puVar3 != (undefined4 *)0x0) {
    for (puVar6 = (undefined *)(**(code **)*puVar3)(); puVar6 != (undefined *)0x0;
        puVar6 = *(undefined **)(puVar6 + 4)) {
      if (puVar6 == &DAT_00d765c8) {
        bVar4 = 1;
        goto LAB_00625d21;
      }
    }
    bVar4 = 0;
LAB_00625d21:
    if ((-(uint)bVar4 & (uint)puVar3) != 0) {
      FUN_006709e0();
    }
  }
  FUN_0062ec60();
  FUN_00675990();
  (**(code **)(*param_1 + 0x4c))(0,1);
  FUN_0068dd30();
  FUN_00611530();
  FUN_0067b060();
  if (DAT_00d758f4 == 0) {
    FUN_005f30e0();
  }
  FUN_00a156f0(0,0);
  return;
}



// --- FUN_00625da0 @ 00625da0 (83 bytes) ---

void __thiscall FUN_00625da0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_006302f0(param_2,param_3);
  local_8 = FUN_0062ed40();
  local_c = 0x22;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xd,&local_c);
  if (0 < *(int *)(param_1 + 0x2ac)) {
    FUN_00625580();
  }
  return;
}



// --- FUN_00625e00 @ 00625e00 (94 bytes) ---

void FUN_00625e00(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = FUN_00604210();
  for (uVar3 = 0;
      (iVar1 = *(int *)(iVar2 + 0x3cc), iVar1 != 0 &&
      (uVar3 < (uint)(*(int *)(iVar2 + 0x3d0) - iVar1 >> 2))); uVar3 = uVar3 + 1) {
    if ((iVar1 == 0) || ((uint)(*(int *)(iVar2 + 0x3d0) - iVar1 >> 2) <= uVar3)) {
      FUN_004dd294();
    }
    FUN_00625880(*(undefined4 *)(*(int *)(*(int *)(iVar2 + 0x3cc) + uVar3 * 4) + 8));
  }
  return;
}



// --- FUN_00625e60 @ 00625e60 (83 bytes) ---

void FUN_00625e60(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = 0;
  iVar1 = FUN_009d2a70();
  if (iVar1 != 0) {
    do {
      if ((*(int *)(param_1 + 4) == 0) ||
         ((uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) <= uVar3)) {
        FUN_004dd294();
      }
      FUN_00625880(*(undefined4 *)(*(int *)(param_1 + 4) + uVar3 * 4));
      uVar3 = uVar3 + 1;
      uVar2 = FUN_009d2a70();
    } while (uVar3 < uVar2);
  }
  return;
}



// --- FUN_00625ec0 @ 00625ec0 (206 bytes) ---

undefined4 __thiscall FUN_00625ec0(int param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  iVar2 = (**(code **)(*param_2 + 4))();
  if (iVar2 == 0x33) {
    return 1;
  }
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x60))((int)*(short *)(*(int *)(param_1 + 8) + 0x200));
  if (iVar2 != 0) {
    bVar1 = (**(code **)(*param_2 + 4))();
    uVar3 = ~-(uint)((bVar1 & 0x13) != 0x13) & (uint)param_2;
    if (((((*(uint *)(iVar2 + 0x180) >> 1 & 1) == 0) && (iVar2 = *(int *)(iVar2 + 0x20), iVar2 != 5)
         ) && (iVar2 != 8)) && (iVar2 != 0xb)) {
      if ((uVar3 != 0) && (*(int *)(*(int *)(uVar3 + 0xe4) + 0x44) != 4)) {
        uVar4 = (**(code **)(*param_2 + 0x60))();
        return uVar4;
      }
    }
    else if (uVar3 == 0) {
      iVar2 = (**(code **)(*param_2 + 4))();
      if (iVar2 == 7) {
        return 1;
      }
    }
    else if (*(int *)(*(int *)(uVar3 + 0xe4) + 0x44) != 4) {
      uVar4 = (**(code **)(*param_2 + 0x60))();
      return uVar4;
    }
  }
  return 0;
}



// --- FUN_00625f90 @ 00625f90 (105 bytes) ---

void __thiscall FUN_00625f90(int param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_18 [12];
  int local_c;
  int local_8;
  
  iVar1 = *(int *)(param_1 + 8);
  FUN_006a22c0(&local_c,&param_2);
  iVar2 = *(int *)(iVar1 + 0x424);
  if ((local_c == 0) || (local_c != iVar1 + 0x420)) {
    FUN_004dd294();
  }
  uVar3 = param_3;
  if (local_8 == iVar2) {
    local_c = CONCAT22(local_c._2_2_,param_2);
    local_8 = param_3;
    FUN_006a3a70(local_18,&local_c);
    FUN_00625880(uVar3);
  }
  return;
}



// --- FUN_00626000 @ 00626000 (473 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00626000(int param_1,float *param_2,float *param_3,undefined4 *param_4)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  
  fVar5 = (float10)(**(code **)(*DAT_00d7c4e4 + 100))(0x32);
  *param_2 = (float)fVar5;
  iVar3 = *(int *)(param_1 + 0x1c);
  *param_3 = 0.0;
  if ((*(uint *)(iVar3 + 0x40) >> 0x12 & 1) == 0) {
    iVar3 = *(int *)(*(int *)(param_1 + 8) + 0x141c);
    if ((((iVar3 == 0) || (*(int *)(*(int *)(param_1 + 8) + 0x1420) - iVar3 >> 1 == 0)) ||
        (cVar2 = FUN_00629d00(), cVar2 != '\0')) && (iVar3 = FUN_006929d0(0), iVar3 != 0)) {
      if ((*(int *)(iVar3 + 8) == 0) ||
         ((uint)(*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) >> 2) < 0xb)) {
        FUN_004dd294();
      }
      iVar4 = *(int *)(iVar3 + 8);
      iVar1 = *(int *)(iVar4 + 0x28);
      if ((iVar4 == 0) || ((uint)(*(int *)(iVar3 + 0xc) - iVar4 >> 2) < 0xe)) {
        FUN_004dd294();
      }
      iVar3 = *(int *)(*(int *)(iVar3 + 8) + 0x34);
      if (((iVar1 != 0) && (*(int *)(iVar1 + 0x5c) != 0)) && (0 < *(short *)(iVar1 + 0x6c))) {
        iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(int *)(iVar1 + 0x5c));
        if ((iVar4 != 0) && (*(int *)(iVar4 + 0xa4) == 0x3c)) {
          *param_3 = (float)*(ushort *)(iVar4 + 0x118) * _DAT_00c468a4;
          return;
        }
        if ((iVar3 != 0) && (iVar3 = *(int *)(iVar3 + 0x5c), iVar3 != 0)) {
          iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(iVar3);
          if (iVar4 == 0) {
            return;
          }
          if (iVar3 == 0) {
            return;
          }
          iVar1 = *(int *)(iVar4 + 0xa4);
          if (iVar1 == 0xf) {
            *param_4 = 0x2549;
            return;
          }
          iVar3 = *(int *)(iVar3 + 0xa4);
          if ((iVar3 == 0x13) && (iVar1 != 0xd)) {
            *param_4 = 0x241c;
            return;
          }
          if ((iVar3 == 0x14) && (iVar1 != 0xe)) {
            *param_4 = 0x241c;
            return;
          }
          if ((iVar3 != 0x39) || (iVar1 == 0x38)) {
            *param_3 = (float)*(ushort *)(iVar4 + 0x118) * _DAT_00c468a4;
            return;
          }
        }
        *param_4 = 0x241c;
        return;
      }
      *param_4 = 0x2549;
    }
  }
  return;
}



// --- FUN_006261e0 @ 006261e0 (768 bytes) ---

void __thiscall FUN_006261e0(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined1 local_5c [12];
  undefined1 local_50 [12];
  undefined1 local_44 [4];
  undefined4 *local_40;
  undefined4 local_3c;
  undefined1 local_38 [4];
  undefined1 local_34 [12];
  undefined4 *local_28;
  undefined1 *local_24;
  undefined4 *local_20;
  undefined1 *local_1c;
  undefined4 *local_18;
  int local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfa086;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  local_14 = param_1;
  local_40 = (undefined4 *)FUN_006ced20();
  *(undefined1 *)((int)local_40 + 0x11) = 1;
  local_40[1] = local_40;
  *local_40 = local_40;
  local_40[2] = local_40;
  local_3c = 0;
  local_8 = 0;
  local_18 = (undefined4 *)**(undefined4 **)(*(int *)(param_1 + 8) + 0x424);
  local_1c = (undefined1 *)(*(int *)(param_1 + 8) + 0x420);
  while( true ) {
    puVar2 = local_18;
    puVar3 = local_1c;
    local_20 = *(undefined4 **)(*(int *)(param_1 + 8) + 0x424);
    if ((local_1c == (undefined1 *)0x0) ||
       (local_1c != (undefined1 *)(*(int *)(param_1 + 8) + 0x420))) {
      FUN_004dd294();
    }
    if (puVar2 == local_20) break;
    if (puVar3 == (undefined1 *)0x0) {
      FUN_004dd294();
    }
    if (puVar2 == *(undefined4 **)(puVar3 + 4)) {
      FUN_004dd294();
    }
    if (puVar2[4] != *(int *)(param_1 + 4)) {
      if (puVar2 == *(undefined4 **)(puVar3 + 4)) {
        FUN_004dd294();
      }
      FUN_0062b350(local_38,puVar2 + 4);
      if (puVar2 == *(undefined4 **)(puVar3 + 4)) {
        FUN_004dd294();
      }
    }
    FUN_00b36cd0();
  }
  iVar5 = *(int *)(param_1 + 8);
  iVar1 = *(int *)(*(int *)(iVar5 + 0x424) + 4);
  if (*(char *)(iVar1 + 0x15) != '\0') {
    *(int *)(*(int *)(iVar5 + 0x424) + 4) = *(int *)(iVar5 + 0x424);
    uVar7 = 0;
    *(undefined4 *)(iVar5 + 0x428) = 0;
    *(undefined4 *)*(undefined4 *)(iVar5 + 0x424) = *(undefined4 *)(iVar5 + 0x424);
    *(int *)(*(int *)(iVar5 + 0x424) + 8) = *(int *)(iVar5 + 0x424);
    iVar5 = FUN_005f8e70();
    if (iVar5 != 0) {
      do {
        if ((*(int *)(param_3 + 4) == 0) ||
           ((uint)(*(int *)(param_3 + 8) - *(int *)(param_3 + 4) >> 2) <= uVar7)) {
          FUN_004dd294();
        }
        iVar5 = *(int *)(param_3 + 4);
        if ((*(int *)(param_2 + 4) == 0) ||
           ((uint)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        iVar1 = local_14;
        local_18 = *(undefined4 **)(iVar5 + uVar7 * 4);
        local_1c = (undefined1 *)
                   CONCAT22(local_1c._2_2_,*(undefined2 *)(*(int *)(param_2 + 4) + uVar7 * 2));
        FUN_006a3a70(local_50,&local_1c);
        if ((*(int *)(param_3 + 4) == 0) ||
           ((uint)(*(int *)(param_3 + 8) - *(int *)(param_3 + 4) >> 2) <= uVar7)) {
          FUN_004dd294();
        }
        iVar5 = *(int *)(param_3 + 4);
        if (*(int *)(iVar5 + uVar7 * 4) != *(int *)(iVar1 + 4)) {
          if ((iVar5 == 0) || ((uint)(*(int *)(param_3 + 8) - iVar5 >> 2) <= uVar7)) {
            FUN_004dd294();
          }
          if ((*(int *)(param_3 + 4) == 0) ||
             ((uint)(*(int *)(param_3 + 8) - *(int *)(param_3 + 4) >> 2) <= uVar7)) {
            FUN_004dd294();
          }
          FUN_0062a180(&local_24,*(int *)(param_3 + 4) + uVar7 * 4);
          puVar3 = local_24;
          local_28 = local_40;
          if ((local_24 == (undefined1 *)0x0) || (local_24 != local_44)) {
            FUN_004dd294();
          }
          if (local_20 == local_28) {
            if ((*(int *)(param_3 + 4) == 0) ||
               ((uint)(*(int *)(param_3 + 8) - *(int *)(param_3 + 4) >> 2) <= uVar7)) {
              FUN_004dd294();
            }
            FUN_0062b350(local_5c,*(int *)(param_3 + 4) + uVar7 * 4);
          }
          else {
            FUN_0062aec0(local_34,puVar3,local_20);
          }
        }
        uVar7 = uVar7 + 1;
        uVar6 = FUN_005f8e70();
      } while (uVar7 < uVar6);
    }
    local_18 = (undefined4 *)*local_40;
    local_1c = local_44;
    while( true ) {
      puVar4 = local_18;
      puVar3 = local_1c;
      puVar2 = local_40;
      if ((local_1c == (undefined1 *)0x0) || (local_1c != local_44)) {
        FUN_004dd294();
      }
      if (puVar4 == puVar2) break;
      if (puVar3 == (undefined1 *)0x0) {
        FUN_004dd294();
      }
      if (puVar4 == *(undefined4 **)(puVar3 + 4)) {
        FUN_004dd294();
      }
      FUN_00625880(puVar4[3]);
      FUN_006293d0();
    }
    local_8 = 0xffffffff;
    FUN_0062b4d0(local_34,local_44,*local_40,local_44,local_40);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_40);
  }
  FUN_006a2030(*(undefined4 *)(iVar1 + 8));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar1);
}



// --- FUN_00626510 @ 00626510 (539 bytes) ---

void __thiscall FUN_00626510(int param_1,int param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  undefined1 local_38 [12];
  undefined1 local_2c [4];
  undefined4 *local_28;
  undefined4 local_24;
  undefined1 local_20 [4];
  undefined4 *local_1c;
  undefined1 *local_18;
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfa098;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  local_28 = (undefined4 *)FUN_006ced20();
  *(undefined1 *)((int)local_28 + 0x11) = 1;
  local_28[1] = local_28;
  *local_28 = local_28;
  local_28[2] = local_28;
  local_24 = 0;
  local_8 = 0;
  FUN_006a22c0(&local_18,&param_2);
  local_1c = *(undefined4 **)(*(int *)(param_1 + 8) + 0x424);
  if ((local_18 == (undefined1 *)0x0) || (local_18 != (undefined1 *)(*(int *)(param_1 + 8) + 0x420))
     ) {
    FUN_004dd294();
  }
  if (local_14 != local_1c) {
    if (local_18 == (undefined1 *)0x0) {
      FUN_004dd294();
    }
    if (local_14 == (undefined4 *)*(int *)(local_18 + 4)) {
      FUN_004dd294();
    }
    if (*(int *)((int)local_14 + 0x10) == *(int *)(param_1 + 4)) {
      local_14 = (undefined4 *)**(int **)(*(int *)(param_1 + 8) + 0x424);
      local_18 = (undefined1 *)(*(int *)(param_1 + 8) + 0x420);
      while( true ) {
        puVar3 = local_14;
        puVar2 = local_18;
        local_1c = *(undefined4 **)(*(int *)(param_1 + 8) + 0x424);
        if ((local_18 == (undefined1 *)0x0) ||
           (local_18 != (undefined1 *)(*(int *)(param_1 + 8) + 0x420))) {
          FUN_004dd294();
        }
        if (puVar3 == local_1c) break;
        if (puVar2 == (undefined1 *)0x0) {
          FUN_004dd294();
        }
        if (puVar3 == (undefined4 *)*(int *)(puVar2 + 4)) {
          FUN_004dd294();
        }
        param_2 = (int)puVar3 + 0x10;
        if (*(int *)((int)puVar3 + 0x10) != *(int *)(param_1 + 4)) {
          if (puVar3 == (undefined4 *)*(int *)(puVar2 + 4)) {
            FUN_004dd294();
          }
          FUN_0062b350(local_38,param_2);
        }
        FUN_00b36cd0();
      }
      iVar1 = *(int *)(param_1 + 8);
      FUN_006a2030(*(undefined4 *)(*(int *)(iVar1 + 0x424) + 4));
      *(int *)(*(int *)(iVar1 + 0x424) + 4) = *(int *)(iVar1 + 0x424);
      *(undefined4 *)(iVar1 + 0x428) = 0;
      *(undefined4 *)*(undefined4 *)(iVar1 + 0x424) = *(undefined4 *)(iVar1 + 0x424);
      *(int *)(*(int *)(iVar1 + 0x424) + 8) = *(int *)(iVar1 + 0x424);
    }
    else {
      if (local_14 == (undefined4 *)*(int *)(local_18 + 4)) {
        FUN_004dd294();
      }
      FUN_0062b350(local_38,(int)local_14 + 0x10);
      FUN_006a3000(local_20,local_18,local_14);
    }
  }
  local_14 = (undefined4 *)*local_28;
  local_18 = local_2c;
  while( true ) {
    puVar3 = local_14;
    puVar2 = local_18;
    local_1c = local_28;
    if ((local_18 == (undefined1 *)0x0) || (local_18 != local_2c)) {
      FUN_004dd294();
    }
    if (puVar3 == local_1c) break;
    if (puVar2 == (undefined1 *)0x0) {
      FUN_004dd294();
    }
    if (puVar3 == *(undefined4 **)(puVar2 + 4)) {
      FUN_004dd294();
    }
    FUN_00625880(puVar3[3]);
    FUN_006293d0();
  }
  local_8 = 0xffffffff;
  FUN_0062b4d0(local_20,local_2c,*local_28,local_2c,local_28);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_28);
}



// --- FUN_00626750 @ 00626750 (58 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00626750(int param_1,char param_2)

{
  if ((*(uint *)(*(int *)(param_1 + 0x1c) + 0x40) >> 10 & 1) == 0) {
    if (param_2 != '\0') {
      FUN_0062eaf0(_DAT_00c55ac4,0);
      return;
    }
    FUN_0062eaf0(0x3f800000,0);
  }
  return;
}



// --- FUN_00626790 @ 00626790 (29 bytes) ---

int __fastcall FUN_00626790(int param_1)

{
  int iVar1;
  uint3 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if (((*(uint *)(iVar1 + 0x40) >> 0xf & 1) == 0) && ((*(byte *)(iVar1 + 0x28e) & 1) == 0)) {
    return (uint)uVar2 << 8;
  }
  return CONCAT31(uVar2,1);
}



// --- FUN_006267b0 @ 006267b0 (867 bytes) ---

/* WARNING: Removing unreachable block (ram,0x006268e4) */

void FUN_006267b0(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *local_10;
  int local_c;
  byte local_5;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  cVar1 = FUN_00624320();
  if ((cVar1 == '\0') && (iVar2 = FUN_006929d0(0), iVar2 != 0)) {
    FUN_005f9fb0();
    FUN_005f9fb0();
    FUN_005f9fb0();
    FUN_005fa010();
    FUN_005f9fb0();
    FUN_005f9fb0();
    FUN_005f9fb0();
    FUN_005f9fb0();
    FUN_005f9fb0();
    FUN_005f9fb0();
    FUN_005f9fb0();
    FUN_005f9fb0();
    FUN_005f9fb0();
    FUN_005f9fb0();
    FUN_005f9fb0();
    FUN_005f9fb0();
    FUN_005f9fb0();
    piVar3 = *(int **)(iVar2 + 8);
    local_c = 0;
    if (*(int **)(iVar2 + 0xc) < piVar3) {
      FUN_004dd294();
    }
    while( true ) {
      local_10 = *(int **)(iVar2 + 0xc);
      if (local_10 < *(int **)(iVar2 + 8)) {
        FUN_004dd294();
      }
      if (piVar3 == local_10) break;
      if (*(int **)(iVar2 + 0xc) <= piVar3) {
        FUN_004dd294();
      }
      if (*(int *)(*piVar3 + 0x5c) != 0) {
        if (*(int **)(iVar2 + 0xc) <= piVar3) {
          FUN_004dd294();
        }
        local_10 = (int *)(uint)*(ushort *)(*piVar3 + 0x5c);
        FUN_005fda40(&local_10);
        FUN_005fda40(&local_c);
        if (*(int **)(iVar2 + 0xc) <= piVar3) {
          FUN_004dd294();
        }
        FUN_005fda40(*piVar3 + 0xa6);
        if (*(int **)(iVar2 + 0xc) <= piVar3) {
          FUN_004dd294();
        }
        local_5 = *(byte *)(*piVar3 + 0x91) & 7;
        FUN_005fdab0(&local_5);
        if (*(int **)(iVar2 + 0xc) <= piVar3) {
          FUN_004dd294();
        }
        FUN_005fda40(*piVar3 + 0x60);
        if (*(int **)(iVar2 + 0xc) <= piVar3) {
          FUN_004dd294();
        }
        FUN_005fda40(*piVar3 + 0x62);
        if (*(int **)(iVar2 + 0xc) <= piVar3) {
          FUN_004dd294();
        }
        FUN_005fda40(*piVar3 + 100);
        if (*(int **)(iVar2 + 0xc) <= piVar3) {
          FUN_004dd294();
        }
        FUN_005fda40(*piVar3 + 0x66);
        if (*(int **)(iVar2 + 0xc) <= piVar3) {
          FUN_004dd294();
        }
        FUN_005fda40(*piVar3 + 0x68);
        if (*(int **)(iVar2 + 0xc) <= piVar3) {
          FUN_004dd294();
        }
        FUN_005fda40(*piVar3 + 0x6a);
        if (*(int **)(iVar2 + 0xc) <= piVar3) {
          FUN_004dd294();
        }
        FUN_005fda40(*piVar3 + 0xac);
        if (*(int **)(iVar2 + 0xc) <= piVar3) {
          FUN_004dd294();
        }
        FUN_005fda40(*piVar3 + 0x98);
        if (*(int **)(iVar2 + 0xc) <= piVar3) {
          FUN_004dd294();
        }
        FUN_005fda40(*piVar3 + 0x9a);
        if (*(int **)(iVar2 + 0xc) <= piVar3) {
          FUN_004dd294();
        }
        FUN_005fda40(*piVar3 + 0x9c);
        if (*(int **)(iVar2 + 0xc) <= piVar3) {
          FUN_004dd294();
        }
        FUN_005fda40(*piVar3 + 0x9e);
        if (*(int **)(iVar2 + 0xc) <= piVar3) {
          FUN_004dd294();
        }
        FUN_005fda40(*piVar3 + 0xa0);
        if (*(int **)(iVar2 + 0xc) <= piVar3) {
          FUN_004dd294();
        }
        FUN_005fda40(*piVar3 + 0xa2);
      }
      if (*(int **)(iVar2 + 0xc) <= piVar3) {
        FUN_004dd294();
      }
      piVar3 = piVar3 + 1;
      local_c = local_c + 1;
    }
    FUN_0066cf50();
  }
  return;
}



// --- FUN_00626b20 @ 00626b20 (851 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00626c2b) */

void FUN_00626b20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *local_10;
  int local_c;
  byte local_5;
  
  iVar1 = FUN_006929d0(0);
  if (iVar1 != 0) {
    FUN_005f9fb0();
    FUN_005f9fb0();
    FUN_005f9fb0();
    FUN_005fa010();
    FUN_005f9fb0();
    FUN_005f9fb0();
    FUN_005f9fb0();
    FUN_005f9fb0();
    FUN_005f9fb0();
    FUN_005f9fb0();
    FUN_005f9fb0();
    FUN_005f9fb0();
    FUN_005f9fb0();
    FUN_005f9fb0();
    FUN_005f9fb0();
    FUN_005f9fb0();
    FUN_005f9fb0();
    piVar2 = *(int **)(iVar1 + 8);
    local_c = 0;
    if (*(int **)(iVar1 + 0xc) < piVar2) {
      FUN_004dd294();
    }
    while( true ) {
      local_10 = *(int **)(iVar1 + 0xc);
      if (local_10 < *(int **)(iVar1 + 8)) {
        FUN_004dd294();
      }
      if (piVar2 == local_10) break;
      if (*(int **)(iVar1 + 0xc) <= piVar2) {
        FUN_004dd294();
      }
      if (*(int *)(*piVar2 + 0x5c) != 0) {
        if (*(int **)(iVar1 + 0xc) <= piVar2) {
          FUN_004dd294();
        }
        local_10 = (int *)(uint)*(ushort *)(*piVar2 + 0x5c);
        FUN_005fda40(&local_10);
        FUN_005fda40(&local_c);
        if (*(int **)(iVar1 + 0xc) <= piVar2) {
          FUN_004dd294();
        }
        FUN_005fda40(*piVar2 + 0xa6);
        if (*(int **)(iVar1 + 0xc) <= piVar2) {
          FUN_004dd294();
        }
        local_5 = *(byte *)(*piVar2 + 0x91) & 7;
        FUN_005fdab0(&local_5);
        if (*(int **)(iVar1 + 0xc) <= piVar2) {
          FUN_004dd294();
        }
        FUN_005fda40(*piVar2 + 0x60);
        if (*(int **)(iVar1 + 0xc) <= piVar2) {
          FUN_004dd294();
        }
        FUN_005fda40(*piVar2 + 0x62);
        if (*(int **)(iVar1 + 0xc) <= piVar2) {
          FUN_004dd294();
        }
        FUN_005fda40(*piVar2 + 100);
        if (*(int **)(iVar1 + 0xc) <= piVar2) {
          FUN_004dd294();
        }
        FUN_005fda40(*piVar2 + 0x66);
        if (*(int **)(iVar1 + 0xc) <= piVar2) {
          FUN_004dd294();
        }
        FUN_005fda40(*piVar2 + 0x68);
        if (*(int **)(iVar1 + 0xc) <= piVar2) {
          FUN_004dd294();
        }
        FUN_005fda40(*piVar2 + 0x6a);
        if (*(int **)(iVar1 + 0xc) <= piVar2) {
          FUN_004dd294();
        }
        FUN_005fda40(*piVar2 + 0xac);
        if (*(int **)(iVar1 + 0xc) <= piVar2) {
          FUN_004dd294();
        }
        FUN_005fda40(*piVar2 + 0x98);
        if (*(int **)(iVar1 + 0xc) <= piVar2) {
          FUN_004dd294();
        }
        FUN_005fda40(*piVar2 + 0x9a);
        if (*(int **)(iVar1 + 0xc) <= piVar2) {
          FUN_004dd294();
        }
        FUN_005fda40(*piVar2 + 0x9c);
        if (*(int **)(iVar1 + 0xc) <= piVar2) {
          FUN_004dd294();
        }
        FUN_005fda40(*piVar2 + 0x9e);
        if (*(int **)(iVar1 + 0xc) <= piVar2) {
          FUN_004dd294();
        }
        FUN_005fda40(*piVar2 + 0xa0);
        if (*(int **)(iVar1 + 0xc) <= piVar2) {
          FUN_004dd294();
        }
        FUN_005fda40(*piVar2 + 0xa2);
      }
      if (*(int **)(iVar1 + 0xc) <= piVar2) {
        FUN_004dd294();
      }
      piVar2 = piVar2 + 1;
      local_c = local_c + 1;
    }
  }
  FUN_0066db40(param_1,param_2,param_3,param_4,0);
  thunk_FUN_009bb440();
  return;
}



// --- FUN_00626e80 @ 00626e80 (593 bytes) ---

void __thiscall FUN_00626e80(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined1 local_54 [12];
  undefined1 local_48 [4];
  undefined4 *local_44;
  undefined4 local_40;
  undefined1 local_3c [12];
  undefined4 *local_30;
  undefined2 local_2c [2];
  undefined4 local_28;
  undefined1 *local_24;
  undefined4 *local_20;
  undefined1 *local_1c;
  undefined4 *local_18;
  uint local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfa0aa;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  local_18 = (undefined4 *)param_1;
  FUN_00682960(*(int *)(param_1 + 8) + 0x3f8);
  iVar4 = *(int *)(param_1 + 8);
  local_8 = 0;
  FUN_006a2030(*(undefined4 *)(*(int *)(iVar4 + 0x3fc) + 4));
  *(int *)(*(int *)(iVar4 + 0x3fc) + 4) = *(int *)(iVar4 + 0x3fc);
  *(undefined4 *)(iVar4 + 0x400) = 0;
  *(undefined4 *)*(undefined4 *)(iVar4 + 0x3fc) = *(undefined4 *)(iVar4 + 0x3fc);
  *(int *)(*(int *)(iVar4 + 0x3fc) + 8) = *(int *)(iVar4 + 0x3fc);
  local_14 = 0;
  iVar4 = FUN_009d2a70();
  if (iVar4 != 0) {
    do {
      local_20 = (undefined4 *)*local_44;
      local_24 = local_48;
      while( true ) {
        puVar3 = local_20;
        puVar2 = local_24;
        puVar1 = local_44;
        if ((local_24 == (undefined1 *)0x0) || (local_24 != local_48)) {
          FUN_004dd294();
        }
        if (puVar3 == puVar1) break;
        if (puVar2 == (undefined1 *)0x0) {
          FUN_004dd294();
        }
        if (puVar3 == *(undefined4 **)(puVar2 + 4)) {
          FUN_004dd294();
        }
        if ((*(int *)(param_2 + 4) == 0) ||
           ((uint)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2) <= local_14)) {
          FUN_004dd294();
        }
        if (*(int *)(puVar3[4] + 4) == *(int *)(*(int *)(param_2 + 4) + local_14 * 4)) break;
        FUN_00b36cd0();
      }
      local_30 = local_44;
      if ((puVar2 == (undefined1 *)0x0) || (puVar2 != local_48)) {
        FUN_004dd294();
      }
      if (puVar3 != local_30) {
        if (puVar2 == (undefined1 *)0x0) {
          FUN_004dd294();
        }
        if ((puVar3 == *(undefined4 **)(puVar2 + 4)) &&
           (FUN_004dd294(), puVar3 == *(undefined4 **)(puVar2 + 4))) {
          FUN_004dd294();
        }
        local_28 = puVar3[4];
        local_2c[0] = *(undefined2 *)(puVar3 + 3);
        FUN_006a3a70(local_54,local_2c);
        FUN_006a3000(local_3c,puVar2,puVar3);
      }
      local_14 = local_14 + 1;
      uVar5 = FUN_009d2a70();
    } while (local_14 < uVar5);
  }
  local_18 = (undefined4 *)*local_44;
  local_1c = local_48;
  while( true ) {
    puVar2 = local_1c;
    puVar1 = local_44;
    if ((local_1c == (undefined1 *)0x0) || (local_1c != local_48)) {
      FUN_004dd294();
    }
    if (local_18 == puVar1) {
      iVar4 = local_44[1];
      if (*(char *)(iVar4 + 0x15) != '\0') {
        local_44[1] = local_44;
        local_40 = 0;
        *local_44 = local_44;
        local_44[2] = local_44;
        local_8 = 0xffffffff;
        FUN_006a33a0(local_3c,local_48,*local_44,local_48,local_44);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_44);
      }
      FUN_006a2030(*(undefined4 *)(iVar4 + 8));
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(iVar4);
    }
    if (puVar2 == (undefined1 *)0x0) {
      FUN_004dd294();
    }
    if (local_18 == *(undefined4 **)(puVar2 + 4)) {
      FUN_004dd294();
    }
    iVar4 = local_18[4];
    if (iVar4 != 0) break;
    FUN_00b36cd0();
  }
  FUN_006a33a0(local_3c,iVar4 + 0x54,**(undefined4 **)(iVar4 + 0x58),iVar4 + 0x54,
               *(undefined4 **)(iVar4 + 0x58));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(iVar4 + 0x58));
}



// --- FUN_00627110 @ 00627110 (151 bytes) ---

void __thiscall FUN_00627110(int param_1,short param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 local_14 [8];
  int local_c;
  int local_8;
  
  iVar1 = *(int *)(param_1 + 8);
  local_8 = **(int **)(iVar1 + 0x3fc);
  local_c = iVar1 + 0x3f8;
  while( true ) {
    iVar3 = local_c;
    iVar2 = *(int *)(iVar1 + 0x3fc);
    if ((local_c == 0) || (local_c != iVar1 + 0x3f8)) {
      FUN_004dd294();
    }
    if (local_8 == iVar2) {
      return;
    }
    if (iVar3 == 0) {
      FUN_004dd294();
    }
    if (local_8 == *(int *)(iVar3 + 4)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(local_8 + 0x10);
    if ((iVar2 != 0) && (*(short *)(iVar2 + 2) == param_2)) break;
    FUN_00b36cd0();
  }
  FUN_006a33a0(local_14,iVar2 + 0x54,**(undefined4 **)(iVar2 + 0x58),iVar2 + 0x54,
               *(undefined4 **)(iVar2 + 0x58));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(iVar2 + 0x58));
}



// --- FUN_006271d0 @ 006271d0 (118 bytes) ---

void __fastcall FUN_006271d0(int param_1)

{
  FUN_0062bcd0(*(undefined4 *)(*(int *)(param_1 + 0x330) + 4));
  *(int *)(*(int *)(param_1 + 0x330) + 4) = *(int *)(param_1 + 0x330);
  *(undefined4 *)(param_1 + 0x334) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0x330) = *(undefined4 *)(param_1 + 0x330);
  *(int *)(*(int *)(param_1 + 0x330) + 8) = *(int *)(param_1 + 0x330);
  FUN_00602f70(*(undefined4 *)(*(int *)(param_1 + 0x324) + 4));
  *(int *)(*(int *)(param_1 + 0x324) + 4) = *(int *)(param_1 + 0x324);
  *(undefined4 *)(param_1 + 0x328) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0x324) = *(undefined4 *)(param_1 + 0x324);
  *(int *)(*(int *)(param_1 + 0x324) + 8) = *(int *)(param_1 + 0x324);
  *(undefined2 *)(param_1 + 0x2d0) = 0;
  *(undefined2 *)(param_1 + 0x2d2) = 0;
  *(undefined2 *)(param_1 + 0x2d4) = 0;
  return;
}



// --- FUN_00627250 @ 00627250 (354 bytes) ---

void __thiscall FUN_00627250(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined1 local_38 [4];
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 local_28 [4];
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfa0c4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = param_1;
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x18))(param_2);
  if (iVar1 != 0) {
    (**(code **)(*param_1 + 0x74))(7);
    (**(code **)(*param_1 + 0x74))(8);
    FUN_00669230(1);
    FUN_00626b20(*(undefined4 *)(iVar1 + 0x20),8,iVar1,0);
    ExceptionList = local_10;
    return;
  }
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_8 = 1;
  iVar1 = FUN_00604210();
  if (*(int *)(iVar1 + 0x208) != 0) {
    param_2 = 0;
    do {
      iVar1 = FUN_00694850(0,param_2 & 0xffff);
      iVar2 = FUN_00694850(1,param_2 & 0xffff);
      if (iVar1 == 0) {
        local_14 = 0;
      }
      else {
        local_14 = (uint)*(ushort *)(iVar1 + 0x5c);
      }
      FUN_005fda40(&local_14);
      if (iVar2 == 0) {
        local_14 = 0;
      }
      else {
        local_14 = (uint)*(ushort *)(iVar2 + 0x5c);
      }
      FUN_005fda40(&local_14);
      param_2 = param_2 + 1;
    } while (param_2 < 0xb);
  }
  FUN_006691d0();
  FUN_0066d590(local_38,local_28);
  if (local_24 == 0) {
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    if (local_34 == 0) {
      ExceptionList = local_10;
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_34);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_24);
}



// --- FUN_006273c0 @ 006273c0 (688 bytes) ---

void __fastcall FUN_006273c0(int param_1)

{
  int iVar1;
  char cVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  
  FUN_005f8e90("A20999");
  FUN_00626b20(local_18,0,0,0);
  FUN_005f8e90("A30999");
  FUN_00626b20(local_18,0,0,0);
  FUN_005f8e90("A40999");
  FUN_00626b20(local_18,0,0,0);
  FUN_005f8e90("A50999");
  FUN_00626b20(local_18,0,0,0);
  if (*(undefined4 **)(param_1 + 8) != (undefined4 *)0x0) {
    for (puVar3 = (undefined *)(**(code **)**(undefined4 **)(param_1 + 8))();
        (puVar3 != (undefined *)0x0 && (puVar3 != &DAT_00d76a64));
        puVar3 = *(undefined **)(puVar3 + 4)) {
    }
  }
  iVar4 = FUN_006929d0(0);
  iVar5 = FUN_006929d0(1);
  local_18 = 0;
  if ((iVar4 != 0) && (iVar5 != 0)) {
    uVar8 = 1;
    do {
      if ((*(int *)(iVar4 + 8) == 0) ||
         ((uint)(*(int *)(iVar4 + 0xc) - *(int *)(iVar4 + 8) >> 2) <= uVar8)) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(*(int *)(iVar4 + 8) + uVar8 * 4);
      if ((*(int *)(iVar5 + 8) == 0) ||
         ((uint)(*(int *)(iVar5 + 0xc) - *(int *)(iVar5 + 8) >> 2) <= uVar8)) {
        FUN_004dd294();
      }
      iVar6 = *(int *)(*(int *)(iVar5 + 8) + uVar8 * 4);
      if (((iVar6 == 0) || (iVar6 = *(int *)(iVar6 + 0x5c), iVar6 == 0)) &&
         ((iVar1 == 0 || (iVar6 = *(int *)(iVar1 + 0x5c), iVar6 == 0)))) {
        if ((uVar8 == 1) || (uVar8 == 6)) {
          if (DAT_00d7574c == 0) {
            FUN_005ef300();
          }
          FUN_00603a70();
          cVar2 = FUN_00624320();
          if ((cVar2 != '\0') && ((uVar8 == 1 || (uVar8 == 6)))) {
            FUN_005f8e90("A0000");
            FUN_00626b20(local_20,uVar8,0,0);
          }
        }
        else {
          uVar7 = FUN_004fea80("A%c0999",uVar8 + 0x30);
          FUN_005f8e90(uVar7);
          FUN_00626b20(local_1c,uVar8,0,0);
        }
      }
      else {
        iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x18))(iVar6);
        if (iVar6 != 0) {
          if (*(int *)(iVar6 + 0xa4) == 0x2a) {
            if (DAT_00d7574c == 0) {
              FUN_005ef300();
            }
            FUN_00603a70();
            cVar2 = FUN_00624320();
            if (cVar2 != '\0') goto LAB_006275d6;
            local_18 = iVar6;
            if (((iVar1 == 0) || (*(int *)(iVar1 + 0x5c) == 0)) ||
               (iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(int *)(iVar1 + 0x5c)), iVar6 == 0))
            goto LAB_00627598;
            uVar7 = *(undefined4 *)(iVar6 + 0x20);
          }
          else {
LAB_006275d6:
            uVar7 = *(undefined4 *)(iVar6 + 0x20);
          }
          FUN_00626b20(uVar7,uVar8,iVar6,0);
        }
      }
LAB_00627598:
      uVar8 = uVar8 + 1;
    } while (uVar8 < 7);
    FUN_00668b70(local_18);
    FUN_00694f50();
  }
  FUN_006267b0();
  return;
}



// --- FUN_00627670 @ 00627670 (890 bytes) ---

char * __thiscall
FUN_00627670(int param_1,undefined2 param_2,undefined4 param_3,int param_4,char *param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined2 param_10,undefined2 param_11,undefined2 param_12,undefined4 param_13,
            int param_14,undefined2 param_15)

{
  undefined4 uVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  ushort uVar6;
  undefined2 uVar7;
  int iVar8;
  undefined4 local_2c;
  int local_28;
  char *local_24;
  undefined1 local_20 [4];
  int local_1c;
  char *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfa0d9;
  local_10 = ExceptionList;
  if (9 < (ushort)param_3) {
    return (char *)0x0;
  }
  iVar4 = *(int *)(param_1 + 8);
  iVar8 = iVar4 + 0x3f8;
  ExceptionList = &local_10;
  pcVar3 = (char *)FUN_00625000(param_4);
  uVar1 = param_3;
  uVar6 = (ushort)param_3;
  if (pcVar3 == (char *)0x0) {
    if ((param_4 != *(int *)(*(int *)(param_1 + 8) + 0x114)) && (uVar6 != 0)) {
      local_24 = param_5;
      local_2c = 2;
      local_28 = 0x2481;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_2c);
    }
    iVar5 = FUN_00625220(uVar1);
    if (iVar5 != 0) {
      DAT_00d715ac = "error.log";
      FUN_004fe9a0((int)&param_14 + 3,"Error Member Erase Order[%hd] ID[%ld] Name[%s]",
                   (int)*(short *)(iVar5 + 2),*(undefined4 *)(iVar5 + 4),iVar5 + 8);
      FUN_00627110(uVar1);
      local_18 = (char *)**(undefined4 **)(iVar4 + 0x3fc);
      local_1c = iVar8;
      while( true ) {
        pcVar3 = local_18;
        iVar5 = local_1c;
        local_24 = *(char **)(iVar4 + 0x3fc);
        if ((local_1c == 0) || (local_1c != iVar8)) {
          FUN_004dd294();
        }
        if (pcVar3 == local_24) break;
        if (iVar5 == 0) {
          FUN_004dd294();
        }
        if (pcVar3 == *(char **)(iVar5 + 4)) {
          FUN_004dd294();
        }
        iVar5 = *(int *)(pcVar3 + 0x10);
        DAT_00d715ac = "error.log";
        FUN_004fe9a0((int)&param_14 + 3,"All Member Order[%hd] ID[%ld] Name[%s]",
                     (int)*(short *)(iVar5 + 2),*(undefined4 *)(iVar5 + 4),iVar5 + 8);
        FUN_00b36cd0();
      }
    }
    param_14 = FUN_00401370(100);
    pcVar3 = (char *)0x0;
    local_8 = 0;
    if (param_14 != 0) {
      pcVar3 = (char *)FUN_0062c9e0();
    }
    local_8 = 0xffffffff;
    if (pcVar3 == (char *)0x0) {
      ExceptionList = local_10;
      return (char *)0x0;
    }
    *(undefined2 *)pcVar3 = param_2;
    uVar7 = (undefined2)param_3;
    *(undefined2 *)(pcVar3 + 2) = uVar7;
    *(int *)(pcVar3 + 4) = param_4;
    _strcpy_s(pcVar3 + 8,0x15,param_5);
    pcVar3[0x38] = '\0';
    pcVar3[0x39] = '\0';
    pcVar3[0x3a] = '\0';
    pcVar3[0x3b] = '\0';
    pcVar3[0x3c] = '\0';
    pcVar3[0x3d] = '\0';
    pcVar3[0x3e] = '\0';
    pcVar3[0x3f] = '\0';
    *(undefined4 *)(pcVar3 + 0x20) = param_6;
    *(undefined4 *)(pcVar3 + 0x24) = param_7;
    *(undefined4 *)(pcVar3 + 0x28) = param_8;
    *(undefined4 *)(pcVar3 + 0x2c) = param_9;
    *(undefined2 *)(pcVar3 + 0x30) = param_10;
    *(undefined2 *)(pcVar3 + 0x32) = param_11;
    *(undefined2 *)(pcVar3 + 0x52) = param_12;
    *(undefined4 *)(pcVar3 + 0x60) = param_13;
    pcVar3[0x34] = '\0';
    pcVar3[0x35] = '\0';
    pcVar3[0x50] = -1;
    pcVar3[0x51] = -1;
    local_28 = CONCAT22(local_28._2_2_,uVar7);
    local_24 = pcVar3;
    FUN_006a3a70(local_20,&local_28);
    (**(code **)(*DAT_00d76b9c + 0x80))(0xc);
  }
  else {
    if (*(ushort *)(pcVar3 + 2) != uVar6) {
      local_14 = (uint)*(ushort *)(pcVar3 + 2);
      FUN_006a22c0(&local_1c,&local_14);
      local_24 = *(char **)(iVar4 + 0x3fc);
      local_28 = iVar8;
      cVar2 = FUN_006237b0(&local_28);
      if (cVar2 != '\0') {
        FUN_006a3000(&local_28,local_1c,local_18);
      }
      FUN_006a22c0(&local_1c,&param_3);
      local_24 = *(char **)(iVar4 + 0x3fc);
      local_28 = iVar8;
      cVar2 = FUN_006237b0(&local_28);
      if (cVar2 != '\0') {
        iVar4 = FUN_0087bd80();
        iVar4 = *(int *)(iVar4 + 4);
        *(undefined2 *)(iVar4 + 2) = (undefined2)local_14;
        FUN_006a3000(&local_28,local_1c,local_18);
        local_28 = CONCAT22(local_28._2_2_,(undefined2)local_14);
        local_24 = (char *)iVar4;
        FUN_006a3a70(local_20,&local_28);
        uVar6 = (ushort)param_3;
      }
      local_28 = CONCAT22(local_28._2_2_,uVar6);
      local_24 = pcVar3;
      FUN_006a3a70(local_20,&local_28);
    }
    *(undefined2 *)pcVar3 = param_2;
    *(ushort *)(pcVar3 + 2) = uVar6;
    *(int *)(pcVar3 + 4) = param_4;
    _strcpy_s(pcVar3 + 8,0x15,param_5);
    *(undefined4 *)(pcVar3 + 0x20) = param_6;
    *(undefined4 *)(pcVar3 + 0x24) = param_7;
    *(undefined4 *)(pcVar3 + 0x28) = param_8;
    *(undefined4 *)(pcVar3 + 0x2c) = param_9;
    *(undefined2 *)(pcVar3 + 0x30) = param_10;
    *(undefined2 *)(pcVar3 + 0x32) = param_11;
    *(undefined2 *)(pcVar3 + 0x52) = param_12;
    *(undefined4 *)(pcVar3 + 0x60) = param_13;
    *(undefined2 *)(pcVar3 + 0x40) = (undefined2)param_14;
    *(undefined2 *)(pcVar3 + 0x42) = param_15;
  }
  ExceptionList = local_10;
  return pcVar3;
}



// --- FUN_006279f0 @ 006279f0 (212 bytes) ---

void __fastcall FUN_006279f0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 local_18 [8];
  int local_10;
  int local_c;
  int local_8;
  
  iVar1 = *(int *)(param_1 + 8);
  local_c = **(int **)(iVar1 + 0x3fc);
  local_10 = iVar1 + 0x3f8;
  local_8 = param_1;
  while( true ) {
    iVar3 = local_10;
    iVar2 = *(int *)(iVar1 + 0x3fc);
    if ((local_10 == 0) || (local_10 != iVar1 + 0x3f8)) {
      FUN_004dd294();
    }
    if (local_c == iVar2) break;
    if (iVar3 == 0) {
      FUN_004dd294();
    }
    if (local_c == *(int *)(iVar3 + 4)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(local_c + 0x10);
    if (iVar2 != 0) {
      FUN_006a33a0(local_18,iVar2 + 0x54,**(undefined4 **)(iVar2 + 0x58),iVar2 + 0x54,
                   *(undefined4 **)(iVar2 + 0x58));
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*(undefined4 *)(iVar2 + 0x58));
    }
    FUN_00b36cd0();
  }
  iVar2 = *(int *)(*(int *)(iVar1 + 0x3fc) + 4);
  if (*(char *)(iVar2 + 0x15) == '\0') {
    FUN_006a2030(*(undefined4 *)(iVar2 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar2);
  }
  *(int *)(*(int *)(iVar1 + 0x3fc) + 4) = *(int *)(iVar1 + 0x3fc);
  *(undefined4 *)(iVar1 + 0x400) = 0;
  *(undefined4 *)*(undefined4 *)(iVar1 + 0x3fc) = *(undefined4 *)(iVar1 + 0x3fc);
  *(int *)(*(int *)(iVar1 + 0x3fc) + 8) = *(int *)(iVar1 + 0x3fc);
  *(undefined1 *)(local_8 + 0x294) = 0;
  *(undefined4 *)(local_8 + 0x2f8) = 0;
  return;
}



// --- FUN_00627ae0 @ 00627ae0 (154 bytes) ---

void __fastcall FUN_00627ae0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfa14d;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = &PTR_FUN_00c8e1e8;
  local_8 = 7;
  local_14 = param_1;
  FUN_00624840();
  FUN_006c6bc0(param_1 + 0xc4);
  puVar1 = param_1 + 0xce;
  FUN_0062a330(puVar1);
  if (DAT_00d765c0 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(DAT_00d765c0);
  }
  if (DAT_00d76184 != (undefined4 *)0x0) {
    (**(code **)*DAT_00d76184)(1);
    DAT_00d76184 = (undefined4 *)0x0;
  }
  local_8 = CONCAT31(local_8._1_3_,6);
  FUN_006a33a0(local_1c,puVar1,*(undefined4 *)param_1[0xcf],puVar1,(undefined4 *)param_1[0xcf]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0xcf]);
}



// --- FUN_00627cb0 @ 00627cb0 (529 bytes) ---

void __thiscall FUN_00627cb0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 *local_10;
  int local_c;
  int local_8;
  
  if ((short)param_2 == *(short *)(param_1 + 0x296)) {
    if (*(char *)(param_1 + 0x294) == '\0') {
      iVar1 = *(int *)(param_1 + 8);
      local_8 = **(int **)(iVar1 + 0x3fc);
      local_c = iVar1 + 0x3f8;
      while( true ) {
        iVar2 = local_c;
        local_10 = *(undefined1 **)(iVar1 + 0x3fc);
        if ((local_c == 0) || (local_c != iVar1 + 0x3f8)) {
          FUN_004dd294();
        }
        if ((undefined1 *)local_8 == local_10) goto LAB_00627d67;
        if (iVar2 == 0) {
          FUN_004dd294();
        }
        if (local_8 == *(int *)(iVar2 + 4)) {
          FUN_004dd294();
        }
        if (*(short *)(*(int *)(local_8 + 0x10) + 2) == 0) break;
        FUN_00b36cd0();
      }
      local_10 = (undefined1 *)(*(int *)(local_8 + 0x10) + 8);
      local_18 = 2;
      local_14 = 0x2482;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
LAB_00627d67:
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x6a,&local_c);
      (**(code **)(*DAT_00d76b9c + 0x80))(0xd);
      iVar1 = *(int *)(param_1 + 8);
      FUN_006a2030(*(undefined4 *)(*(int *)(iVar1 + 0x424) + 4));
      *(int *)(*(int *)(iVar1 + 0x424) + 4) = *(int *)(iVar1 + 0x424);
      *(undefined4 *)(iVar1 + 0x428) = 0;
      *(undefined4 *)*(undefined4 *)(iVar1 + 0x424) = *(undefined4 *)(iVar1 + 0x424);
      *(int *)(*(int *)(iVar1 + 0x424) + 8) = *(int *)(iVar1 + 0x424);
      *(undefined4 *)(param_1 + 0x2f8) = 0;
      FUN_006279f0();
      param_2 = 0x13e;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x8e,&param_2);
      return;
    }
    if (((short)param_2 == *(short *)(param_1 + 0x296)) && (*(char *)(param_1 + 0x294) != '\0')) {
      local_18 = 2;
      local_14 = 0x24c2;
      local_10 = &DAT_00c4f132;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x6a,&local_c);
      (**(code **)(*DAT_00d76b9c + 0x80))(0xd);
      FUN_00624fc0();
      FUN_006279f0();
      param_2 = 0x13e;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x8e,&param_2);
      return;
    }
  }
  param_2 = 0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x6a,&param_2);
  return;
}



// --- FUN_00627ed0 @ 00627ed0 (4162 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 __thiscall FUN_00627ed0(int *param_1,int *param_2)

{
  int *piVar1;
  rsize_t rVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 ****ppppuVar9;
  int iVar10;
  int *piVar11;
  undefined4 *puVar12;
  uint uVar13;
  undefined4 *puVar14;
  float10 fVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  float fVar18;
  undefined4 ***local_7c [5];
  uint local_68;
  undefined1 local_64 [4];
  undefined4 ***local_60 [2];
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  uint local_4c;
  undefined4 *local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c;
  undefined4 *local_38;
  undefined2 local_34 [2];
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 *local_1c;
  int *local_18;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfa198;
  local_10 = ExceptionList;
  DAT_00d715ac = "error.log";
  ExceptionList = &local_10;
  local_18 = param_1;
  FUN_004fe9a0(&local_11,"Create Player Model.");
  piVar1 = param_1 + 3;
  if (*piVar1 != 0) {
    FUN_004fe8f0(0,"!m_pkModel","error.log","..\\Player.cpp",0xb1);
  }
  iVar5 = (int)param_2;
  cVar6 = FUN_006718a0(piVar1,*(undefined1 *)((int)param_2 + 0x33));
  if (cVar6 == '\0') {
    ExceptionList = local_10;
    return 0;
  }
  FUN_006687e0();
  FUN_00669080(*piVar1,(short)*(char *)(iVar5 + 0x36),*(undefined2 *)(iVar5 + 0x34),
               *(undefined1 *)(iVar5 + 0x38),(short)*(char *)(iVar5 + 0x37));
  param_2 = *(int **)(*piVar1 + 8);
  if (DAT_00d75738 == 0) {
    FUN_005ef280();
  }
  FUN_006c7b40(param_2);
  param_2 = *(int **)(param_1[7] + 0x88);
  if (param_2 == (int *)0x0) {
    param_2 = (int *)FUN_00401370(0x50);
    local_8 = 0;
    if (param_2 == (int *)0x0) {
      param_2 = (int *)0x0;
    }
    else {
      param_2 = (int *)FUN_006aedd0(*(undefined4 *)(*piVar1 + 4));
    }
    param_2[3] = (int)param_1;
    local_8 = 0xffffffff;
    FUN_0068d780(param_2);
  }
  FUN_0068dd00(iVar5 + 0x4c);
  iVar10 = param_1[2];
  param_1[1] = *(int *)(iVar5 + 0x10);
  if (*(uint *)(iVar5 + 0x2c) < 0x10) {
    iVar7 = iVar5 + 0x18;
  }
  else {
    iVar7 = *(int *)(iVar5 + 0x18);
  }
  local_2c = iVar10;
  FUN_00413170(iVar7);
  *(undefined2 *)(iVar10 + 0x200) = *(undefined2 *)(iVar5 + 0x84c);
  local_48 = *(undefined4 **)(iVar5 + 0x850);
  local_44 = *(undefined4 *)(iVar5 + 0x854);
  *(undefined4 *)(iVar10 + 0x114) = *(undefined4 *)(iVar5 + 0x10);
  *(int *)(iVar10 + 0xc0) = (int)*(short *)(iVar5 + 0x30);
  *(undefined1 *)(iVar10 + 0x119) = *(undefined1 *)(iVar5 + 0x32);
  local_40 = _DAT_00c8e2b4;
  *(undefined1 *)(iVar10 + 0x118) = *(undefined1 *)(iVar5 + 0x33);
  *(undefined4 *)(iVar10 + 0x4c) = *(undefined4 *)(iVar5 + 0x40);
  *(undefined4 *)(iVar10 + 8) = *(undefined4 *)(iVar5 + 0x3c);
  *(undefined4 *)(iVar10 + 0x50) = *(undefined4 *)(iVar5 + 0x48);
  *(undefined4 *)(iVar10 + 0xc) = *(undefined4 *)(iVar5 + 0x44);
  *(undefined4 *)(iVar10 + 0xf8) = *(undefined4 *)(iVar5 + 0x840);
  *(undefined4 *)(iVar10 + 0xfc) = *(undefined4 *)(iVar5 + 0x844);
  *(undefined4 *)(iVar10 + 0x14) = *(undefined4 *)(iVar5 + 0x848);
  *(int *)(iVar10 + 0x1c) = (int)*(short *)(iVar5 + 0x85c);
  *(undefined4 *)(iVar10 + 0x100) = *(undefined4 *)(iVar5 + 0x860);
  *(undefined4 *)(iVar10 + 0x104) = *(undefined4 *)(iVar5 + 0x864);
  *(undefined4 *)(iVar10 + 0x160) = *(undefined4 *)(iVar5 + 0x878);
  fVar18 = _DAT_00c4a120;
  *(float *)(iVar10 + 0x78) = *(float *)(iVar5 + 0x870) * _DAT_00c4a120;
  *(float *)(iVar10 + 0x7c) = fVar18 * *(float *)(iVar5 + 0x874);
  *(undefined4 *)(iVar10 + 0x80) = *(undefined4 *)(iVar5 + 0x86c);
  if (*(short *)(iVar5 + 0x3a) != -1) {
    *(short *)(param_1 + 0xb4) = *(short *)(iVar5 + 0x3a);
  }
  *(byte *)((int)param_1 + 0x2ca) =
       *(byte *)((int)param_1 + 0x2ca) ^
       ((*(char *)(iVar5 + 0x84e) != '\0') * '\x04' ^ *(byte *)((int)param_1 + 0x2ca)) & 4;
  local_38 = local_48;
  local_30 = local_44;
  if ((*(byte *)((int)param_1 + 0x2ca) & 4) != 0) {
    iVar7 = FUN_005ec360();
    *(uint *)(iVar7 + 4) = *(uint *)(iVar7 + 4) | 0x8000;
  }
  FUN_00675730(*(undefined4 *)(iVar10 + 0x78));
  FUN_00675860(*(undefined4 *)(param_1[2] + 0x7c));
  FUN_006756c0(*(undefined4 *)(iVar10 + 0x80));
  iVar7 = FUN_0060aa80();
  if ((*(byte *)(iVar7 + 0xd2) & 0x10) != 0) {
    FUN_00623ed0((float)*(int *)(iVar10 + 8) / (float)*(int *)(iVar10 + 0x4c));
  }
  iVar7 = FUN_0060aa80();
  if ((*(byte *)(iVar7 + 0xd2) & 0x20) != 0) {
    FUN_00633710(3,param_1[2] + 0x110,_DAT_00c468a0);
  }
  iVar7 = FUN_0060aa80();
  if (((*(byte *)(iVar7 + 0xd2) & 0x40) != 0) && (*(int *)(iVar5 + 0x890) != 0)) {
    iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2637);
    if (*(uint *)(iVar7 + 0x18) < 0x10) {
      iVar7 = iVar7 + 4;
    }
    else {
      iVar7 = *(int *)(iVar7 + 4);
    }
    FUN_00409840(iVar7);
    local_8 = 1;
    if (*(uint *)(iVar5 + 0x894) < 0x10) {
      iVar7 = iVar5 + 0x880;
    }
    else {
      iVar7 = *(int *)(iVar5 + 0x880);
    }
    FUN_004ff500(local_64,&DAT_00c4f13c,iVar7);
    ppppuVar9 = (undefined4 ****)local_60[0];
    if (local_4c < 0x10) {
      ppppuVar9 = local_60;
    }
    local_1c = (undefined4 *)FUN_00455150(ppppuVar9);
    local_8._0_1_ = 2;
    FUN_00633710(5,&local_1c,_DAT_00c468a0);
    local_8 = CONCAT31(local_8._1_3_,1);
    FUN_00401710();
    local_8 = 0xffffffff;
    if (0xf < local_4c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_60[0]);
    }
  }
  *(undefined4 *)(iVar10 + 0x14c) = *(undefined4 *)(iVar5 + 0x8ac);
  iVar7 = FUN_0060aa80();
  if (((*(byte *)(iVar7 + 0xd2) & 0x80) == 0) || (*(int *)(iVar10 + 0x14c) < 1)) goto LAB_006284d2;
  local_58 = 0x3f800000;
  local_54 = 0x3f800000;
  local_50 = 0x3f800000;
  local_4c = 0x3f800000;
  iVar7 = (**(code **)(*DAT_00d7c4e4 + 0xd4))(*(undefined4 *)(param_1[2] + 0x14c));
  if (iVar7 == 0) goto switchD_00628309_caseD_8;
  switch(*(undefined4 *)(iVar7 + 0x24)) {
  case 2:
    local_28 = _DAT_00c8e2b0;
    local_24 = _DAT_00c8e2ac;
    local_20 = _DAT_00c8e2a8;
    goto LAB_0062842a;
  case 3:
    local_28 = _DAT_00c8e2a4;
    local_58 = _DAT_00c8e2a4;
    local_24 = _DAT_00c8e2a0;
    local_54 = _DAT_00c8e2a0;
    local_20 = _DAT_00c8e29c;
    local_50 = _DAT_00c8e29c;
    local_1c = (undefined4 *)0x3f800000;
    local_4c = 0x3f800000;
    break;
  case 4:
    local_28 = 0x3f800000;
    local_24 = _DAT_00c8e298;
    local_20 = 0;
    goto LAB_00628382;
  case 5:
    local_28 = _DAT_00c8e294;
    local_24 = _DAT_00c8e2ac;
    local_20 = 0;
    goto LAB_0062842a;
  case 6:
    local_28 = _DAT_00c8e290;
    local_58 = _DAT_00c8e290;
    local_24 = _DAT_00c8e28c;
    local_54 = _DAT_00c8e28c;
    local_20 = _DAT_00c8e288;
    local_50 = _DAT_00c8e288;
    local_1c = (undefined4 *)0x3f800000;
    local_4c = 0x3f800000;
    break;
  case 7:
    local_28 = _DAT_00c8e284;
    local_24 = _DAT_00c8e280;
    local_20 = _DAT_00c8e27c;
LAB_00628382:
    local_1c = (undefined4 *)0x3f800000;
    local_58 = local_28;
    local_54 = local_24;
    local_50 = local_20;
    local_4c = 0x3f800000;
    break;
  case 10:
    local_28 = 0x3f800000;
    local_24 = _DAT_00c8e278;
    local_20 = 0x3f800000;
LAB_0062842a:
    local_1c = (undefined4 *)0x3f800000;
    local_58 = local_28;
    local_54 = local_24;
    local_50 = local_20;
    local_4c = 0x3f800000;
  }
switchD_00628309_caseD_8:
  uVar8 = (**(code **)(*DAT_00d7c4e4 + 0xd8))(*(undefined4 *)(param_1[2] + 0x14c));
  FUN_00409840(uVar8);
  local_8 = 3;
  ppppuVar9 = (undefined4 ****)local_7c[0];
  if (local_68 < 0x10) {
    ppppuVar9 = local_7c;
  }
  local_1c = (undefined4 *)FUN_00455150(ppppuVar9);
  local_8._0_1_ = 4;
  FUN_00633710(4,&local_1c,_DAT_00c468a0);
  local_8 = CONCAT31(local_8._1_3_,3);
  FUN_00401710();
  FUN_00633870(4,&local_58);
  local_8 = 0xffffffff;
  if (0xf < local_68) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_7c[0]);
  }
LAB_006284d2:
  (**(code **)(*param_2 + 0x1c))(*(undefined4 *)(iVar5 + 0x858));
  iVar7 = *(int *)(param_1[3] + 8);
  *(undefined4 **)(iVar7 + 0x54) = local_48;
  *(undefined4 *)(iVar7 + 0x58) = local_44;
  *(undefined4 *)(iVar7 + 0x5c) = local_40;
  FUN_00678ce0(local_38,local_30);
  if (DAT_00d76184 == 0) {
    FUN_0062d560();
  }
  FUN_006add50((int)*(short *)(iVar10 + 0x200));
  param_1[0xaa] = _DAT_00d71370;
  param_2 = (int *)FUN_00401370(0x24);
  local_8 = 5;
  if (param_2 == (int *)0x0) {
    uVar8 = 0;
  }
  else {
    uVar8 = FUN_0062c930();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(iVar10 + 0x20c) = uVar8;
  param_2 = (int *)FUN_00401370(0x368);
  local_8 = 6;
  if (param_2 == (int *)0x0) {
    uVar8 = 0;
  }
  else {
    uVar8 = FUN_0069b590();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(iVar10 + 0x208) = uVar8;
  FUN_0069c110(iVar5);
  FUN_0069f6e0(iVar5);
  FUN_0069fba0(iVar5);
  FUN_0069cbd0(iVar5);
  param_2 = (int *)0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xc5,&param_2);
  param_2 = (int *)&DAT_000003ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(4,&param_2);
  FUN_0069e160(iVar5);
  FUN_00695de0(iVar5 + 0x50);
  FUN_00695ec0(iVar5 + 0xb60);
  FUN_00699b70(*(undefined2 *)(iVar10 + 0x200),0);
  *(undefined4 *)(iVar10 + 0x14c) = *(undefined4 *)(iVar5 + 0x8ac);
  for (uVar13 = 0;
      (*(int *)(iVar5 + 0x8c0) != 0 &&
      (uVar13 < (uint)(*(int *)(iVar5 + 0x8c4) - *(int *)(iVar5 + 0x8c0) >> 2)));
      uVar13 = uVar13 + 1) {
    if ((*(int *)(iVar5 + 0x8d0) == 0) ||
       ((uint)(*(int *)(iVar5 + 0x8d4) - *(int *)(iVar5 + 0x8d0) >> 2) <= uVar13)) {
      FUN_004dd294();
    }
    param_2 = (int *)(*(int *)(iVar5 + 0x8d0) + uVar13 * 4);
    if ((*(int *)(iVar5 + 0x8c0) == 0) ||
       ((uint)(*(int *)(iVar5 + 0x8c4) - *(int *)(iVar5 + 0x8c0) >> 2) <= uVar13)) {
      FUN_004dd294();
    }
    local_3c = *(int *)(*(int *)(iVar5 + 0x8c0) + uVar13 * 4);
    local_38 = (undefined4 *)*param_2;
    FUN_006a4080(&local_3c);
  }
  FUN_004095b0(iVar5 + 0x87c,0,0xffffffff);
  *(undefined4 *)(iVar10 + 0x218) = *(undefined4 *)(iVar5 + 0xa6c);
  *(undefined4 *)(iVar10 + 0x21c) = *(undefined4 *)(iVar5 + 0xa70);
  *(undefined4 *)(iVar10 + 0x220) = *(undefined4 *)(iVar5 + 0xa74);
  *(undefined4 *)(iVar10 + 0x224) = *(undefined4 *)(iVar5 + 0xa78);
  *(undefined4 *)(iVar10 + 0x228) = *(undefined4 *)(iVar5 + 0xa7c);
  *(undefined4 *)(iVar10 + 0x22c) = *(undefined4 *)(iVar5 + 0xa80);
  *(undefined4 *)(iVar10 + 0x230) = *(undefined4 *)(iVar5 + 0xa84);
  *(undefined4 *)(iVar10 + 0x234) = *(undefined4 *)(iVar5 + 0xa88);
  local_3c = iVar5 + 0xa90;
  *(int *)(iVar10 + 0x1cc) = (int)*(char *)(iVar5 + 0xa8c);
  local_38 = (undefined4 *)**(int **)(iVar5 + 0xa94);
  while( true ) {
    iVar7 = local_3c;
    local_1c = *(undefined4 **)(iVar5 + 0xa94);
    if ((local_3c == 0) || (local_3c != iVar5 + 0xa90)) {
      FUN_004dd294();
    }
    if (local_38 == local_1c) break;
    if (iVar7 == 0) {
      FUN_004dd294();
    }
    if (local_38 == *(undefined4 **)(iVar7 + 4)) {
      FUN_004dd294();
    }
    param_2 = (int *)(uint)*(ushort *)(local_38 + 3);
    if (local_38 == *(undefined4 **)(iVar7 + 4)) {
      FUN_004dd294();
    }
    local_30 = local_38[4];
    local_34[0] = param_2._0_2_;
    FUN_006a3a70(&local_48,local_34);
    FUN_00b36cd0();
  }
  *(undefined4 *)(iVar10 + 0xd4) = *(undefined4 *)(iVar5 + 0xaac);
  *(undefined4 *)(iVar10 + 0xd8) = *(undefined4 *)(iVar5 + 0xab0);
  *(int *)(iVar10 + 0xdc) = (int)*(short *)(iVar5 + 0xab4);
  iVar7 = iVar10 + 0x444;
  if (iVar7 != iVar5 + 0xab8) {
    FUN_006a33a0(&local_3c,iVar7,**(undefined4 **)(iVar10 + 0x448),iVar7,
                 *(undefined4 **)(iVar10 + 0x448));
    FUN_005fa180(iVar5 + 0xab8);
  }
  FUN_004095b0(iVar5 + 0xad0,0,0xffffffff);
  piVar1 = local_18;
  *(int *)(iVar10 + 0x1fc) = (int)*(char *)(iVar5 + 0xaf0);
  FUN_006273c0();
  FUN_006248d0(iVar5);
  param_2 = piVar1 + 3;
  local_38 = (undefined4 *)(*(int *)piVar1[3] + 0x2c);
  uVar8 = (**(code **)(*(int *)piVar1[7] + 0x40))(_DAT_00c4b1e8);
  (*(code *)*local_38)(uVar8);
  local_38 = (undefined4 *)(*(int *)*param_2 + 0x2c);
  uVar8 = (**(code **)(*(int *)piVar1[7] + 0x44))(_DAT_00c4b1e8);
  (*(code *)*local_38)(uVar8);
  uVar8 = (**(code **)(*(int *)piVar1[7] + 0x40))();
  FUN_00632690(uVar8);
  uVar8 = (**(code **)(*(int *)piVar1[7] + 0x44))();
  FUN_00632690(uVar8);
  param_2 = (int *)0x0;
  for (uVar13 = 0;
      (*(int *)(iVar5 + 0x810) != 0 &&
      (uVar13 < (uint)(*(int *)(iVar5 + 0x814) - *(int *)(iVar5 + 0x810) >> 1)));
      uVar13 = uVar13 + 1) {
    if ((*(int *)(iVar5 + 0x830) == 0) ||
       ((uint)(*(int *)(iVar5 + 0x834) - *(int *)(iVar5 + 0x830) >> 4) <= uVar13)) {
      FUN_004dd294();
    }
    local_38 = (undefined4 *)(*(int *)(iVar5 + 0x830) + (int)param_2);
    if ((*(int *)(iVar5 + 0x810) == 0) ||
       ((uint)(*(int *)(iVar5 + 0x814) - *(int *)(iVar5 + 0x810) >> 1) <= uVar13)) {
      FUN_004dd294();
    }
    puVar12 = local_38;
    FUN_0062d1d0(*(int *)(iVar5 + 0x810) + uVar13 * 2);
    FUN_005fcbb0(puVar12);
    param_2 = (int *)((int)param_2 + 0x10);
  }
  uVar8 = (**(code **)(*local_18 + 4))();
  fVar15 = (float10)FUN_00630920(uVar8);
  fVar18 = (float)fVar15;
  uVar17 = 0;
  uVar16 = 2;
  uVar8 = FUN_0062ed40(2,0,fVar18);
  param_2 = local_18 + 3;
  FUN_00632b80(uVar8,uVar16,uVar17,fVar18);
  FUN_006321a0(_DAT_00c55ac4);
  *(undefined1 *)(iVar10 + 0x1a4) = *(undefined1 *)(iVar5 + 0x36);
  *(undefined2 *)(iVar10 + 0x1a6) = *(undefined2 *)(iVar5 + 0x34);
  *(undefined1 *)(iVar10 + 0x1a8) = *(undefined1 *)(iVar5 + 0x38);
  *(undefined1 *)(iVar10 + 0x1a9) = *(undefined1 *)(iVar5 + 0x37);
  *(undefined4 *)(iVar10 + 0x49c) = *(undefined4 *)(iVar5 + 0xaec);
  *(undefined4 *)(iVar10 + 0x4a0) = 0;
  *(undefined2 *)(iVar10 + 0x4a4) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  *(undefined4 *)(iVar10 + 0x4c4) = 0;
  *(undefined4 *)(iVar10 + 0x4c8) = 0;
  *(undefined2 *)(iVar10 + 0x4cc) = 0;
  *(undefined2 *)(iVar10 + 0x4ce) = 0;
  *(undefined2 *)(iVar10 + 0x4d0) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  *(undefined2 *)(iVar10 + 0x4f4) = 0;
  *(undefined4 *)(iVar10 + 0x4f8) = 0;
  *(undefined1 *)(iVar10 + 0x500) = 0;
  *(undefined4 *)(iVar10 + 0x4fc) = 0;
  *(undefined4 *)(iVar10 + 0x504) = 0;
  *(undefined2 *)(iVar10 + 0x508) = 0;
  *(undefined2 *)(iVar10 + 0x50a) = 0;
  *(undefined4 *)(iVar10 + 0x1e8) = *(undefined4 *)(iVar5 + 0xaf4);
  *(undefined4 *)(iVar10 + 0x1ec) = *(undefined4 *)(iVar5 + 0xaf8);
  *(undefined4 *)(iVar10 + 0x1f0) = *(undefined4 *)(iVar5 + 0xafc);
  *(uint *)(iVar10 + 500) = (uint)*(ushort *)(iVar5 + 0xb00);
  *(undefined4 *)(iVar10 + 0x1f8) = *(undefined4 *)(iVar5 + 0xb04);
  for (uVar13 = 0;
      (iVar7 = *(int *)(iVar5 + 0xb10), iVar7 != 0 &&
      (uVar13 < (uint)(*(int *)(iVar5 + 0xb14) - iVar7 >> 2))); uVar13 = uVar13 + 1) {
    local_48 = (undefined4 *)CONCAT31(local_48._1_3_,1);
    if ((iVar7 == 0) || ((uint)(*(int *)(iVar5 + 0xb14) - iVar7 >> 2) <= uVar13)) {
      FUN_004dd294();
    }
    local_44 = *(undefined4 *)(*(int *)(iVar5 + 0xb10) + uVar13 * 4);
    local_40 = CONCAT22(local_40._2_2_,*(undefined2 *)(iVar5 + 0xb08));
    FUN_0062c690(&local_48);
  }
  for (uVar13 = 0;
      (iVar7 = *(int *)(iVar5 + 0xb20), iVar7 != 0 &&
      (uVar13 < (uint)(*(int *)(iVar5 + 0xb24) - iVar7 >> 2))); uVar13 = uVar13 + 1) {
    local_48 = (undefined4 *)CONCAT31(local_48._1_3_,1);
    if ((iVar7 == 0) || ((uint)(*(int *)(iVar5 + 0xb24) - iVar7 >> 2) <= uVar13)) {
      FUN_004dd294();
    }
    local_44 = *(undefined4 *)(*(int *)(iVar5 + 0xb20) + uVar13 * 4);
    local_40 = CONCAT22(local_40._2_2_,*(undefined2 *)(iVar5 + 0xb0a));
    FUN_0062c690(&local_48);
  }
  param_2 = *(int **)(iVar10 + 0x13ec);
  if (param_2 < *(void **)(iVar10 + 0x13e8)) {
    FUN_004dd294();
  }
  pvVar3 = *(void **)(iVar10 + 0x13e8);
  if (*(void **)(iVar10 + 0x13ec) < pvVar3) {
    FUN_004dd294();
  }
  if ((int *)pvVar3 != param_2) {
    iVar7 = *(int *)(iVar10 + 0x13ec) - (int)param_2 >> 2;
    rVar2 = iVar7 * 4;
    local_38 = (undefined4 *)((int)pvVar3 + rVar2);
    if (0 < iVar7) {
      _memmove_s(pvVar3,rVar2,param_2,rVar2);
    }
    *(undefined4 **)(iVar10 + 0x13ec) = local_38;
  }
  piVar1 = local_18;
  *(undefined1 *)(iVar10 + 0x13f4) = 0;
  pvVar3 = (void *)local_18[0xc1];
  piVar11 = local_18 + 0xbf;
  if (pvVar3 < (void *)local_18[0xc0]) {
    FUN_004dd294();
  }
  param_2 = (int *)piVar1[0xc0];
  if ((void *)piVar1[0xc1] < param_2) {
    FUN_004dd294();
  }
  if (param_2 != (int *)pvVar3) {
    iVar10 = piVar1[0xc1] - (int)pvVar3 >> 2;
    rVar2 = iVar10 * 4;
    local_38 = (undefined4 *)((int)param_2 + rVar2);
    if (0 < iVar10) {
      _memmove_s(param_2,rVar2,pvVar3,rVar2);
    }
    piVar1[0xc1] = (int)local_38;
  }
  local_38 = (undefined4 *)0xffffffff;
  param_2 = (int *)0x5;
  do {
    uVar13 = piVar1[0xc0];
    if ((uVar13 == 0) ||
       ((uint)((int)(piVar1[0xc2] - uVar13) >> 2) <= (uint)((int)(piVar1[0xc1] - uVar13) >> 2))) {
      uVar4 = piVar1[0xc1];
      if (uVar4 < uVar13) {
        FUN_004dd294();
      }
      FUN_006c7090(local_34,piVar11,uVar4,&local_38);
    }
    else {
      puVar12 = (undefined4 *)piVar1[0xc1];
      *puVar12 = 0xffffffff;
      piVar1[0xc1] = (int)(puVar12 + 1);
    }
    param_2 = (int *)((int)param_2 + -1);
  } while (param_2 != (int *)0x0);
  local_18[0xd1] = *(int *)(iVar5 + 0xb2c);
  *(undefined2 *)(local_18 + 0xd2) = *(undefined2 *)(iVar5 + 0xb50);
  *(undefined2 *)(local_18 + 0xd3) = *(undefined2 *)(iVar5 + 0xb52);
  *(undefined2 *)((int)local_18 + 0x34a) = *(undefined2 *)(iVar5 + 0xb54);
  local_18[0xd5] = *(int *)(iVar5 + 0xb5c);
  *(undefined2 *)((int)local_18 + 0x34e) = *(undefined2 *)(iVar5 + 0xb58);
  *(undefined2 *)(local_18 + 0xd4) = *(undefined2 *)(iVar5 + 0xb56);
  *(undefined2 *)((int)local_18 + 0x352) = 0;
  *(undefined4 *)(local_2c + 0x1450) = *(undefined4 *)(iVar5 + 0xb70);
  *(undefined4 *)(local_2c + 0x1454) = *(undefined4 *)(iVar5 + 0xb74);
  *(undefined4 *)(local_2c + 0x1458) = *(undefined4 *)(iVar5 + 0xb78);
  *(undefined4 *)(local_2c + 0x145c) = *(undefined4 *)(iVar5 + 0xb7c);
  *(undefined4 *)(local_2c + 0x1460) = *(undefined4 *)(iVar5 + 0xb80);
  *(undefined4 *)(local_2c + 0x1464) = *(undefined4 *)(iVar5 + 0xb84);
  puVar12 = (undefined4 *)(iVar5 + 0xb88);
  puVar14 = (undefined4 *)(local_2c + 0x1468);
  for (iVar10 = 0xf; iVar10 != 0; iVar10 = iVar10 + -1) {
    *puVar14 = *puVar12;
    puVar12 = puVar12 + 1;
    puVar14 = puVar14 + 1;
  }
  puVar12 = (undefined4 *)(iVar5 + 0xbc4);
  puVar14 = (undefined4 *)(local_2c + 0x14a4);
  for (iVar10 = 10; iVar10 != 0; iVar10 = iVar10 + -1) {
    *puVar14 = *puVar12;
    puVar12 = puVar12 + 1;
    puVar14 = puVar14 + 1;
  }
  local_18[0xa8] = *(int *)(iVar5 + 0xbec);
  *(undefined2 *)(local_2c + 0x1514) = *(undefined2 *)(iVar5 + 0xbf0);
  *(undefined4 *)(local_2c + 0x1518) = *(undefined4 *)(iVar5 + 0xbf4);
  *(undefined4 *)(local_2c + 0x151c) = *(undefined4 *)(iVar5 + 0xbf8);
  *(undefined4 *)(local_2c + 0x1520) = *(undefined4 *)(iVar5 + 0xbfc);
  *(undefined2 *)(local_2c + 0x1534) = *(undefined2 *)(iVar5 + 0xc00);
  *(undefined4 *)(local_2c + 0x1538) = *(undefined4 *)(iVar5 + 0xc04);
  *(undefined4 *)(local_2c + 0x153c) = *(undefined4 *)(iVar5 + 0xc08);
  *(undefined2 *)(local_18 + 0xd6) = *(undefined2 *)(iVar5 + 0xc0c);
  *(undefined2 *)((int)local_18 + 0x35a) = *(undefined2 *)(iVar5 + 0xc0e);
  *(undefined2 *)(local_18 + 0xd7) = *(undefined2 *)(iVar5 + 0xc10);
  *(undefined2 *)((int)local_18 + 0x35e) = *(undefined2 *)(iVar5 + 0xc12);
  *(int *)(local_2c + 0xe0) = (int)*(short *)(iVar5 + 0xc3a);
  *(int *)(local_2c + 0xe4) = (int)*(short *)(iVar5 + 0xc3c);
  *(undefined4 *)(local_2c + 0x108) = *(undefined4 *)(iVar5 + 0xc40);
  iVar10 = local_2c + 0x1590;
  *(undefined4 *)(local_2c + 0x10c) = *(undefined4 *)(iVar5 + 0xc44);
  if (iVar10 != iVar5 + 0xc48) {
    FUN_0062b400(&local_3c,iVar10,**(undefined4 **)(local_2c + 0x1594),iVar10,
                 *(undefined4 **)(local_2c + 0x1594));
    FUN_0062a260(iVar5 + 0xc48);
  }
  *(undefined4 *)(local_2c + 0x150) = *(undefined4 *)(iVar5 + 0x8b0);
  *(undefined4 *)(local_2c + 0x154) = *(undefined4 *)(iVar5 + 0x8b4);
  *(undefined4 *)(local_2c + 0x158) = *(undefined4 *)(iVar5 + 0x8b8);
  FUN_00680aa0();
  *(undefined2 *)(local_18 + 0xd8) = *(undefined2 *)(iVar5 + 0xc58);
  *(undefined2 *)((int)local_18 + 0x362) = *(undefined2 *)(iVar5 + 0xc5a);
  ExceptionList = local_10;
  return 1;
}



