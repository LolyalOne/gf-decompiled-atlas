// === GrandFantasia.exe FULL DECOMPILE batch_0543.c (funcs 21681..21720 / 52225) ===

// --- FUN_009ed370 @ 009ed370 (111 bytes) ---

undefined4 * FUN_009ed370(undefined4 param_1)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1c84f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)FUN_004d95b0(0x38);
  local_8 = 0;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_0045e7e0();
    *puVar1 = &PTR_FUN_00cb3ae8;
  }
  local_8 = 0xffffffff;
  FUN_0045ead0(puVar1,param_1);
  ExceptionList = local_10;
  return puVar1;
}



// --- FUN_009ed3e0 @ 009ed3e0 (193 bytes) ---

void FUN_009ed3e0(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1c868;
  local_10 = ExceptionList;
  if (param_1 != (int *)0x0) {
    ExceptionList = &local_10;
    puVar1 = (undefined4 *)(**(code **)(*param_1 + 8))();
    if (puVar1 != (undefined4 *)0x0) {
      while (puVar1 != &DAT_00d6fa50) {
        puVar1 = (undefined4 *)puVar1[1];
        if (puVar1 == (undefined4 *)0x0) {
          ExceptionList = local_10;
          return;
        }
      }
      iVar2 = FUN_0045b650(3);
      if (iVar2 != 0) {
        iVar2 = FUN_0045ad70(&DAT_00d6f83c);
        if (iVar2 != 0) {
          piVar3 = (int *)FUN_004d95b0(0x38);
          local_8 = 0;
          if (piVar3 == (int *)0x0) {
            piVar3 = (int *)0x0;
          }
          else {
            FUN_0045e7e0();
            *piVar3 = (int)&PTR_FUN_00cb3ae8;
          }
          local_8 = 0xffffffff;
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 0x54))(param_1);
          }
        }
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009ed4b0 @ 009ed4b0 (65 bytes) ---

void __thiscall FUN_009ed4b0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x70);
  if (piVar1 != param_2) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    *(int **)(param_1 + 0x70) = param_2;
    if (param_2 != (int *)0x0) {
      LOCK();
      param_2[1] = param_2[1] + 1;
      UNLOCK();
    }
  }
  return;
}



// --- FUN_009ed500 @ 009ed500 (119 bytes) ---

undefined4 FUN_009ed500(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  
  cVar4 = FUN_0046d9f0(&DAT_00c8a5ec);
  if (cVar4 == '\0') {
    iVar5 = FUN_0045b650(8);
    if ((iVar5 != 0) && (uVar6 = 0, *(short *)(iVar5 + 0x2a) != 0)) {
      do {
        iVar1 = *(int *)(*(int *)(iVar5 + 0x24) + uVar6 * 4);
        if ((iVar1 != 0) && (piVar2 = *(int **)(iVar1 + 8), piVar2 != (int *)0x0)) {
          LOCK();
          iVar3 = piVar2[1] + -1;
          piVar2[1] = iVar3;
          UNLOCK();
          if (iVar3 == 0) {
            (**(code **)(*piVar2 + 4))();
          }
          *(undefined4 *)(iVar1 + 8) = 0;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(ushort *)(iVar5 + 0x2a));
    }
    return 1;
  }
  return 0;
}



// --- FUN_009ed580 @ 009ed580 (82 bytes) ---

uint __thiscall FUN_009ed580(int param_1,uint param_2)

{
  undefined4 *puVar1;
  char *pcVar2;
  
  pcVar2 = *(char **)(param_1 + 0x80);
  puVar1 = *(undefined4 **)(pcVar2 + (param_2 % *(uint *)(param_1 + 0x7c)) * 4);
  do {
    if (puVar1 == (undefined4 *)0x0) {
LAB_009ed5ab:
      return (uint)pcVar2 & 0xffffff00;
    }
    if (param_2 == puVar1[1]) {
      if ((((puVar1[2] != 0) && (pcVar2 = *(char **)(puVar1[2] + 8), pcVar2 != (char *)0x0)) &&
          (*(short *)(pcVar2 + -4) != 0)) && (*pcVar2 == '$')) {
        return CONCAT31((int3)((uint)pcVar2 >> 8),1);
      }
      goto LAB_009ed5ab;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// --- FUN_009ed5e0 @ 009ed5e0 (254 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 __thiscall FUN_009ed5e0(int param_1,uint param_2,float param_3)

{
  float fVar1;
  undefined1 uVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = *(int **)(*(int *)(param_1 + 0x80) + (param_2 % *(uint *)(param_1 + 0x7c)) * 4);
  if (piVar4 != (int *)0x0) {
    while (param_2 != piVar4[1]) {
      piVar4 = (int *)*piVar4;
      if (piVar4 == (int *)0x0) {
        return 0;
      }
    }
    iVar3 = piVar4[2];
    if (iVar3 != 0) {
      if ((NAN(_DAT_00c46ecc) || NAN(*(float *)(param_1 + 0x20))) ==
          (_DAT_00c46ecc == *(float *)(param_1 + 0x20))) {
        FUN_00428ef0(*(undefined4 *)(param_1 + 0x20),0);
      }
      if (*(int *)(iVar3 + 0x48) != 0) {
        if ((NAN(param_3) != (param_3 == 0.0)) ||
           (fVar1 = *(float *)(param_1 + 0x20) + param_3,
           fVar1 < _DAT_00d7136c != (fVar1 == _DAT_00d7136c))) {
          iVar3 = FUN_00412880(&param_2);
          if (iVar3 != -1) {
            *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) + -1;
            *(undefined4 *)(*(int *)(param_1 + 0xa8) + iVar3 * 4) =
                 *(undefined4 *)(*(int *)(param_1 + 0xa8) + *(int *)(param_1 + 0xb0) * 4);
          }
          FUN_00412f50(param_2);
        }
        uVar2 = FUN_00427740(param_3,0);
        *(undefined1 *)(param_1 + 0x28) = 1;
        param_2._3_1_ = uVar2;
        if ((NAN(_DAT_00c46ecc) || NAN(*(float *)(param_1 + 0x20))) ==
            (_DAT_00c46ecc == *(float *)(param_1 + 0x20))) {
          FUN_00428ef0(*(undefined4 *)(param_1 + 0x20),0);
        }
        return param_2._3_1_;
      }
    }
  }
  return 0;
}



// --- FUN_009ed6e0 @ 009ed6e0 (57 bytes) ---

void __fastcall FUN_009ed6e0(int param_1)

{
  uint uVar1;
  
  if ((*(int *)(param_1 + 0x18) != 0) && (uVar1 = 0, *(int *)(param_1 + 0xb0) != 0)) {
    do {
      FUN_00412f50(*(undefined4 *)(*(int *)(param_1 + 0xa8) + uVar1 * 4));
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)(param_1 + 0xb0));
  }
  FUN_004135d0();
  return;
}



// --- FUN_009ed720 @ 009ed720 (847 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __thiscall FUN_009ed720(int param_1,char *param_2,int *param_3)

{
  undefined4 *puVar1;
  char cVar2;
  ushort uVar3;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  bool bVar12;
  int iStack_78;
  undefined1 local_74;
  uint local_70;
  undefined4 uStack_6c;
  char *pcStack_68;
  char *local_64;
  int *local_60;
  int *local_5c;
  undefined1 local_4c [4];
  uint local_48;
  undefined4 local_38;
  uint local_34;
  int local_30;
  int local_2c;
  int local_28;
  int *local_24;
  undefined1 *local_20;
  int *local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1c88a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = param_1;
  if (DAT_00d78060 == (code *)0x0) {
    local_5c = (int *)0x397;
    local_60 = (int *)0xcb3c14;
    local_64 = "error.log";
    pcStack_68 = "Register TextKey callback not Register!!";
    uStack_6c = 0;
    local_70 = 0x9ed767;
    ExceptionList = &local_10;
    FUN_004fe8f0();
  }
  local_34 = 0xf;
  local_38 = 0;
  local_48 = local_48 & 0xffffff00;
  local_5c = (int *)param_2;
  do {
    cVar2 = *(char *)local_5c;
    local_5c = (int *)((int)local_5c + 1);
  } while (cVar2 != '\0');
  local_5c = (int *)((int)local_5c - (int)(param_2 + 1));
  local_60 = (int *)param_2;
  local_64 = (char *)0x9ed79a;
  FUN_004096a0();
  local_5c = (int *)local_4c;
  local_8 = 0;
  local_60 = (int *)0x9ed7a8;
  FUN_004fedd0();
  iStack_78 = -1;
  local_5c = (int *)0xf;
  local_60 = (int *)0x0;
  local_70 = local_70 & 0xffffff00;
  FUN_004095b0(local_4c,0);
  iStack_78 = DAT_00d7c554 + 0xa0;
  iVar7 = FUN_009f0870();
  *(int *)(param_1 + 0xfc) = iVar7;
  if (iVar7 == 0) {
    piVar9 = (int *)0x0;
    local_5c = (int *)local_48;
  }
  else {
    local_5c = (int *)0xc46f24;
    local_60 = (int *)0x9ed800;
    local_1c = (int *)FUN_00455150();
    local_60 = (int *)&DAT_00c46f2c;
    local_8._0_1_ = 1;
    local_64 = (char *)0x9ed811;
    piVar8 = (int *)FUN_00455150();
    local_30 = *(int *)(param_1 + 0xfc);
    local_2c = **(int **)(local_30 + 4);
    local_8 = CONCAT31(local_8._1_3_,2);
    local_28 = local_30;
    while( true ) {
      iVar5 = local_2c;
      iVar7 = *(int *)(local_28 + 4);
      if ((local_30 == 0) || (local_30 != local_28)) {
        local_5c = (int *)0x9ed843;
        FUN_004dd294();
      }
      if (iVar5 == iVar7) break;
      if (local_30 == 0) {
        local_5c = (int *)0x9ed857;
        FUN_004dd294();
      }
      if (iVar5 == *(int *)(local_30 + 4)) {
        local_5c = (int *)0x9ed864;
        FUN_004dd294();
      }
      local_24 = *(int **)(iVar5 + 0xc);
      if (param_3 == (int *)0xffffffff) {
        for (puVar1 = *(undefined4 **)
                       (*(int *)(param_1 + 0x80) + ((uint)local_24 % *(uint *)(param_1 + 0x7c)) * 4)
            ; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
          if (local_24 == (int *)puVar1[1]) {
            local_14 = puVar1[2];
            goto LAB_009ed88b;
          }
        }
      }
      else if (local_24 == param_3) {
        local_5c = param_3;
        local_60 = (int *)0x9ed886;
        local_14 = FUN_00413660();
LAB_009ed88b:
        if ((local_14 != 0) &&
           (((pcVar4 = *(char **)(local_14 + 8), pcVar4 == (char *)0x0 ||
             (*(ushort *)(pcVar4 + -4) < 2)) || (*pcVar4 != '$')))) {
          if (iVar5 == *(int *)(local_30 + 4)) {
            local_5c = (int *)0x9ed8b9;
            FUN_004dd294();
          }
          if (2 < *(uint *)(iVar5 + 0x10)) {
            local_5c = param_3;
            local_20 = (undefined1 *)&iStack_78;
            local_60 = (int *)0xf;
            local_64 = (char *)0x0;
            local_74 = 0;
            FUN_004095b0(local_4c,0,0xffffffff);
            local_20 = (undefined1 *)FUN_00b36f90();
            bVar12 = local_20 != (undefined1 *)0x0;
            local_5c = *(int **)(iVar5 + 0x1c);
            local_60 = (int *)0x9ed90b;
            FUN_009ef370();
            uVar11 = 0;
            param_1 = local_18;
            if (*(int *)(iVar5 + 0x10) != 0) {
              do {
                puVar1 = (undefined4 *)(*(int *)(iVar5 + 0x14) + 4 + uVar11 * 8);
                if ((bVar12) && ((int *)*puVar1 == piVar8)) {
                  *(float *)(local_14 + 0x34) = (float)(int)local_20 * _DAT_00c4a120;
                }
                piVar9 = (int *)*puVar1;
                if ((piVar9 != local_1c) && (piVar9 != piVar8)) {
                  local_5c = *(int **)(*(int *)(iVar5 + 0x18) + uVar11 * 4);
                  local_60 = (int *)0x9ed94c;
                  (*DAT_00d78060)();
                  local_5c = *(int **)(*(int *)(iVar5 + 0x18) + uVar11 * 4);
                  local_60 = local_24;
                  local_64 = (char *)0x2;
                  pcStack_68 = (char *)0x9ed964;
                  FUN_00414b10();
                }
                uVar11 = uVar11 + 1;
                param_1 = local_18;
              } while (uVar11 < *(uint *)(iVar5 + 0x10));
            }
          }
        }
      }
      local_5c = (int *)0x9ed977;
      FUN_006298d0();
    }
    local_8._0_1_ = 1;
    piVar9 = piVar8;
    if (piVar8 != (int *)0x0) {
      uVar3 = *(ushort *)((int)piVar8 + -2);
      piVar9 = piVar8 + -2;
      LOCK();
      iVar7 = *piVar9;
      *piVar9 = *piVar9 + -1;
      UNLOCK();
      if (iVar7 == 2) {
        local_5c = (int *)0x9ed9df;
        piVar9 = (int *)GetCurrentThreadId();
        do {
          piVar10 = (int *)0x0;
          LOCK();
          piVar6 = piVar9;
          if (DAT_00d5a270 != (int *)0x0) {
            piVar10 = DAT_00d5a270;
            piVar6 = DAT_00d5a270;
          }
          DAT_00d5a270 = piVar6;
          UNLOCK();
        } while (piVar10 != (int *)0x0);
        local_64 = (char *)0x9eda01;
        local_60 = piVar8;
        local_5c = (int *)(uint)uVar3;
        piVar9 = (int *)FUN_00455030();
        LOCK();
        DAT_00d5a270 = (int *)0x0;
        UNLOCK();
      }
    }
    piVar8 = local_1c;
    local_8 = (uint)local_8._1_3_ << 8;
    local_5c = (int *)local_48;
    if (local_1c != (int *)0x0) {
      uVar3 = *(ushort *)((int)local_1c + -2);
      piVar9 = local_1c + -2;
      LOCK();
      iVar7 = *piVar9;
      *piVar9 = *piVar9 + -1;
      UNLOCK();
      if (iVar7 == 2) {
        local_5c = (int *)0x9eda28;
        piVar9 = (int *)GetCurrentThreadId();
        do {
          piVar10 = (int *)0x0;
          LOCK();
          piVar6 = piVar9;
          if (DAT_00d5a270 != (int *)0x0) {
            piVar10 = DAT_00d5a270;
            piVar6 = DAT_00d5a270;
          }
          DAT_00d5a270 = piVar6;
          UNLOCK();
        } while (piVar10 != (int *)0x0);
        local_60 = piVar8;
        local_64 = (char *)0x9eda47;
        local_5c = (int *)(uint)uVar3;
        FUN_00455030();
        piVar9 = DAT_00d5a270;
        LOCK();
        DAT_00d5a270 = (int *)0x0;
        UNLOCK();
        local_5c = (int *)local_48;
      }
    }
  }
  if (local_34 < 0x10) {
    ExceptionList = local_10;
    return piVar9;
  }
                    /* WARNING: Subroutine does not return */
  local_60 = (int *)&UNK_009eda5c;
  local_48 = (uint)local_5c;
  FUN_004013b0();
}



// --- FUN_009eda80 @ 009eda80 (204 bytes) ---

void __fastcall FUN_009eda80(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_18 [4];
  uint local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1c8e2;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = &PTR_FUN_00cb3c24;
  DAT_00d7805c = DAT_00d7805c - param_1[0x3e];
  piVar2 = (int *)param_1[0x3d];
  local_8 = 5;
  if (piVar2 != (int *)0x0) {
    LOCK();
    iVar3 = piVar2[1] + -1;
    piVar2[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  iVar3 = param_1[0x3c];
  local_8._0_1_ = 4;
  if (iVar3 != 0) {
    local_14 = (uint)*(ushort *)(iVar3 + -2);
    piVar2 = (int *)(iVar3 + -8);
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,local_14);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_8 = CONCAT31(local_8._1_3_,3);
  FUN_009f0b10(local_18,param_1 + 0x38,*(undefined4 *)param_1[0x39],param_1 + 0x38,
               (undefined4 *)param_1[0x39]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x39]);
}



// --- FUN_009edc10 @ 009edc10 (355 bytes) ---

void FUN_009edc10(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint _Value;
  char local_37 [15];
  int local_28;
  undefined1 *local_24;
  uint local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1c8fe;
  local_10 = ExceptionList;
  local_14 = 0;
  local_18 = 0;
  ExceptionList = &local_10;
  FUN_00434f00(&local_14);
  if (local_18 != 0) {
    if (local_14 == 0) {
      ExceptionList = local_10;
      return;
    }
    local_1c = 0;
    uVar3 = local_18;
    if (local_18 != 0) {
      do {
        iVar2 = 0;
        _Value = uVar3 - 1;
        if ((DAT_00d7806c == 0) || ((uint)(DAT_00d78070 - DAT_00d7806c >> 2) <= _Value)) {
          local_24 = &stack0xffffffb8;
          FUN_009f1280(uVar3);
        }
        if ((DAT_00d7806c == 0) || ((uint)(DAT_00d78070 - DAT_00d7806c >> 2) <= _Value)) {
          FUN_004dd294();
        }
        iVar1 = DAT_00d7806c + _Value * 4;
        if (*(int *)(DAT_00d7806c + _Value * 4) == 0) {
          __itoa_s(_Value,local_37,0xf,0x10);
          FUN_00413170();
        }
        local_24 = *(undefined1 **)(local_14 + _Value * 4);
        local_28 = FUN_004d95b0();
        local_8 = 0;
        if (local_28 != 0) {
          iVar2 = FUN_00428b00(iVar1,0);
        }
        local_8 = 0xffffffff;
        if (iVar2 != 0) {
          FUN_0042b570(iVar2,iVar1);
          FUN_00456e90(local_24);
        }
        local_1c = local_1c + 1;
        uVar3 = _Value;
      } while (local_1c < local_18);
    }
  }
  if (local_14 != 0) {
    FUN_004d98b0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009edd80 @ 009edd80 (53 bytes) ---

void __thiscall FUN_009edd80(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 *puVar2;
  
  if ((*(char *)(param_1 + 0xb8) == '\0') && (cVar1 = FUN_009ed580(param_2), cVar1 == '\0')) {
    return;
  }
  puVar2 = (undefined4 *)FUN_009f14a0(&param_2);
  *puVar2 = param_3;
  return;
}



// --- FUN_009eddc0 @ 009eddc0 (81 bytes) ---

void __thiscall
FUN_009eddc0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,char param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  undefined4 *puVar4;
  
  if (((*(char *)(param_1 + 0xb8) == '\0') && (cVar3 = FUN_009ed580(param_2), cVar3 == '\0')) &&
     (param_5 == '\0')) {
    return;
  }
  uVar2 = param_4;
  uVar1 = param_3;
  puVar4 = (undefined4 *)FUN_009f1530(&param_2);
  *puVar4 = uVar1;
  puVar4[1] = uVar2;
  return;
}



// --- FUN_009ede20 @ 009ede20 (744 bytes) ---

int __fastcall FUN_009ede20(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 *local_3c;
  undefined4 *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int *local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1c92a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = param_1;
  FUN_00413de0(0x25);
  local_8 = 0;
  local_30 = 0;
  local_2c = 0;
  local_34 = 1;
  piVar6 = (int *)FUN_00459ed0(&local_3c);
  piVar7 = (int *)FUN_00413920(piVar6);
  local_24 = (int *)FUN_004d95b0(0x100);
  local_8._0_1_ = 1;
  if (local_24 == (int *)0x0) {
    local_14 = 0;
  }
  else {
    local_14 = FUN_009f17e0(*(undefined4 *)(param_1 + 8),*(undefined1 *)(param_1 + 0x75));
  }
  piVar1 = *(int **)(local_14 + 0xc);
  local_8 = (uint)local_8._1_3_ << 8;
  if (piVar1 != piVar6) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar3 = piVar1[1] + -1;
      piVar1[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    *(int **)(local_14 + 0xc) = piVar6;
    if (piVar6 != (int *)0x0) {
      LOCK();
      piVar6[1] = piVar6[1] + 1;
      UNLOCK();
    }
  }
  piVar6 = *(int **)(local_14 + 0x10);
  if (piVar6 != piVar7) {
    if (piVar6 != (int *)0x0) {
      LOCK();
      iVar3 = piVar6[1] + -1;
      piVar6[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
    *(int **)(local_14 + 0x10) = piVar7;
    if (piVar7 != (int *)0x0) {
      LOCK();
      piVar7[1] = piVar7[1] + 1;
      UNLOCK();
    }
  }
  piVar7 = (int *)FUN_00413990(*(undefined4 *)(local_14 + 0xc));
  iVar3 = local_14;
  piVar6 = *(int **)(local_14 + 0x14);
  if (piVar6 != piVar7) {
    if (piVar6 != (int *)0x0) {
      LOCK();
      iVar4 = piVar6[1] + -1;
      piVar6[1] = iVar4;
      UNLOCK();
      if (iVar4 == 0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
    *(int **)(iVar3 + 0x14) = piVar7;
    if (piVar7 != (int *)0x0) {
      LOCK();
      piVar7[1] = piVar7[1] + 1;
      UNLOCK();
    }
  }
  *(undefined4 *)(iVar3 + 0xfc) = *(undefined4 *)(param_1 + 0xfc);
  *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)(param_1 + 0x18);
  uVar8 = 0;
  if (*(uint *)(param_1 + 0x7c) != 0) {
    piVar6 = *(int **)(param_1 + 0x80);
    do {
      if (*piVar6 != 0) {
        piVar6 = (int *)(*(int **)(param_1 + 0x80))[uVar8];
        goto LAB_009edf95;
      }
      uVar8 = uVar8 + 1;
      piVar6 = piVar6 + 1;
    } while (uVar8 < *(uint *)(param_1 + 0x7c));
  }
  piVar6 = (int *)0x0;
LAB_009edf95:
  if (piVar6 != (int *)0x0) {
    local_24 = (int *)(iVar3 + 0x78);
    do {
      local_1c = piVar6[2];
      uVar8 = piVar6[1];
      piVar6 = (int *)*piVar6;
      if (piVar6 == (int *)0x0) {
        uVar2 = *(uint *)(param_1 + 0x7c);
        uVar11 = uVar8 % uVar2 + 1;
        if (uVar11 < uVar2) {
          puVar9 = (undefined4 *)(*(int *)(param_1 + 0x80) + uVar11 * 4);
          do {
            piVar6 = (int *)*puVar9;
            if (piVar6 != (int *)0x0) goto LAB_009edfe2;
            uVar11 = uVar11 + 1;
            puVar9 = puVar9 + 1;
          } while (uVar11 < uVar2);
        }
        piVar6 = (int *)0x0;
      }
LAB_009edfe2:
      iVar3 = *(int *)(local_14 + 0x10);
      cVar5 = FUN_00564240(*(undefined4 *)(local_1c + 8),&local_20);
      if (cVar5 == '\0') {
        uVar10 = 0;
      }
      else {
        uVar10 = *(undefined4 *)(*(int *)(iVar3 + 0x38) + local_20 * 4);
      }
      FUN_00456e90(uVar8,uVar10);
      param_1 = local_18;
    } while (piVar6 != (int *)0x0);
  }
  uVar8 = 0;
  if (*(short *)(param_1 + 0x92) != 0) {
    do {
      piVar6 = *(int **)(*(int *)(param_1 + 0x8c) + uVar8 * 4);
      if (piVar6 != (int *)0x0) {
        piVar7 = piVar6 + 1;
        LOCK();
        *piVar7 = *piVar7 + 1;
        UNLOCK();
        local_8._0_1_ = 2;
        local_24 = piVar6;
        FUN_0056a9a0(&local_24);
        local_8 = (uint)local_8._1_3_ << 8;
        LOCK();
        iVar3 = *piVar7;
        *piVar7 = iVar3 + -1;
        UNLOCK();
        param_1 = local_18;
        if (iVar3 + -1 == 0) {
          (**(code **)(*piVar6 + 4))();
          param_1 = local_18;
        }
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(ushort *)(param_1 + 0x92));
  }
  iVar3 = local_14;
  piVar6 = *(int **)(local_14 + 0xf4);
  if (piVar6 != *(int **)(param_1 + 0xf4)) {
    if (piVar6 != (int *)0x0) {
      LOCK();
      iVar4 = piVar6[1] + -1;
      piVar6[1] = iVar4;
      UNLOCK();
      if (iVar4 == 0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
    iVar4 = *(int *)(param_1 + 0xf4);
    *(int *)(iVar3 + 0xf4) = iVar4;
    if (iVar4 != 0) {
      LOCK();
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      UNLOCK();
    }
  }
  local_8 = 0xffffffff;
  if (local_3c != (undefined4 *)0x0) {
    (**(code **)*local_3c)(1);
  }
  if (local_38 != (undefined4 *)0x0) {
    (**(code **)*local_38)(1);
  }
  ExceptionList = local_10;
  return iVar3;
}



// --- FUN_009ee110 @ 009ee110 (331 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009ee110(void)

{
  uint uVar1;
  uint uVar2;
  undefined *local_c;
  undefined4 local_8;
  
  FUN_009ebe50();
  local_8 = DAT_00d78088;
  local_c = &DAT_00d78084;
  FUN_009f1430(0x10,&local_c);
  _DAT_00d780a0 = 7;
  _DAT_00d780a4 = 8;
  FUN_009ebe50();
  local_8 = DAT_00d780b4;
  local_c = &DAT_00d780b0;
  FUN_009f1430(0x10,&local_c);
  _DAT_00d780cc = 7;
  _DAT_00d780d0 = 8;
  FUN_009f1c00();
  local_8 = DAT_00d780e0;
  local_c = &DAT_00d780dc;
  FUN_009f1430(0x10,&local_c);
  _DAT_00d780f8 = 7;
  _DAT_00d780fc = 8;
  FUN_009f1c00();
  local_8 = DAT_00d7810c;
  local_c = &DAT_00d78108;
  FUN_009f1430(0x10,&local_c);
  uVar2 = DAT_00d78070;
  _DAT_00d78128 = 8;
  _DAT_00d78124 = 7;
  if (DAT_00d78070 < DAT_00d7806c) {
    FUN_004dd294();
  }
  uVar1 = DAT_00d7806c;
  if (DAT_00d78070 < DAT_00d7806c) {
    FUN_004dd294();
  }
  if (uVar1 != uVar2) {
    uVar2 = FUN_009ef760(uVar2,DAT_00d78070,uVar1);
    FUN_009efae0(uVar2,DAT_00d78070,&DAT_00d78068,local_8);
    DAT_00d78070 = uVar2;
  }
  return;
}



// --- FUN_009ee260 @ 009ee260 (786 bytes) ---

int FUN_009ee260(undefined4 *param_1,char param_2,char param_3)

{
  int *piVar1;
  undefined2 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  bool bVar7;
  int iVar8;
  undefined1 local_52c [256];
  undefined1 local_42c [772];
  undefined1 local_128 [260];
  undefined4 local_24;
  int local_20;
  int local_1c;
  undefined1 local_15;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1c9a5;
  local_10 = ExceptionList;
  local_1c = 0;
  ExceptionList = &local_10;
  local_20 = FUN_004d95b0(0x40);
  bVar7 = local_20 == 0;
  local_8 = 0;
  if (bVar7) {
    puVar4 = (undefined4 *)0x0;
    piVar3 = local_14;
  }
  else {
    piVar3 = (int *)FUN_00455150(0);
    local_8 = CONCAT31(local_8._1_3_,1);
    local_1c = 1;
    local_14 = piVar3;
    puVar4 = (undefined4 *)FUN_00414c50(&local_14);
  }
  local_8 = 0xffffffff;
  if ((!bVar7) && (piVar3 != (int *)0x0)) {
    uVar2 = *(undefined2 *)((int)piVar3 + -2);
    piVar1 = piVar3 + -2;
    LOCK();
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 == 2) {
      FUN_00401000();
      FUN_00455030(piVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (puVar4 != (undefined4 *)0x0) {
    iVar5 = FUN_00437070(*param_1);
    if (iVar5 == 0) {
      local_1c = FUN_004d95b0(0x100);
      local_8 = 3;
      if (local_1c == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = FUN_009f17e0(puVar4,0);
      }
      local_8 = 0xffffffff;
      if (iVar5 != 0) {
        FUN_00413100(param_1);
        FUN_004d98f0(*param_1);
        FUN_00413c30(local_128,0x104,&DAT_00c46f74,local_42c,local_52c);
        local_14 = (int *)FUN_00455150(local_128);
        local_8 = 4;
        FUN_00413100(&local_14);
        local_8 = 0xffffffff;
        FUN_00401710();
        uVar6 = FUN_00435280();
        piVar3 = (int *)FUN_009e9ab0(uVar6);
        if (piVar3 == (int *)0x0) {
          ExceptionList = local_10;
          return 0;
        }
        local_20 = FUN_00455150("Bip01");
        local_8 = 5;
        local_14 = (int *)(**(code **)(*piVar3 + 0x5c))(&local_20);
        local_8 = 0xffffffff;
        FUN_00401710();
        if (local_14 != (int *)0x0) {
          FUN_004128c0(&DAT_00c8a5ec);
          local_8 = 6;
          local_14 = (int *)(**(code **)(*local_14 + 0x5c))(&local_1c);
          local_8 = 0xffffffff;
          FUN_00401710();
          if (local_14 != (int *)0x0) {
            FUN_009ef280(local_14,&local_15);
          }
        }
        if (param_3 != '\0') {
          FUN_009ef6c0(piVar3,&local_15);
        }
        FUN_004150a0(piVar3);
        local_24 = 0;
        local_8 = 7;
        FUN_00413100(param_1);
        FUN_009ef2f0(piVar3,&local_24);
        if (param_2 == '\0') {
          iVar8 = iVar5;
          FUN_009f1dc0(param_1);
          FUN_006676e0(iVar8);
          local_1c = FUN_004d95b0(0x1c);
          local_8._0_1_ = 8;
          if (local_1c == 0) {
            uVar6 = 0;
          }
          else {
            uVar6 = FUN_009ef0d0();
          }
          FUN_00464770(uVar6);
          piVar3 = local_14;
          local_8._0_1_ = 9;
          if (local_14 != (int *)0x0) {
            FUN_004b8140(param_1);
            FUN_0047b4c0(&local_14);
            FUN_009ea770(piVar3);
          }
          local_8 = CONCAT31(local_8._1_3_,7);
          FUN_005380d0();
        }
        else {
          iVar8 = iVar5;
          FUN_009f1dc0(param_1);
          FUN_006676e0(iVar8);
        }
        local_8 = 0xffffffff;
        FUN_00401710();
        ExceptionList = local_10;
        return iVar5;
      }
    }
    (**(code **)*puVar4)(1);
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_009ee580 @ 009ee580 (38 bytes) ---

void FUN_009ee580(int param_1)

{
  FUN_009f2070(param_1 + 0xf0);
  return;
}



// --- FUN_009ee5b0 @ 009ee5b0 (450 bytes) ---

/* WARNING: Removing unreachable block (ram,0x009ee5dd) */

void FUN_009ee5b0(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 local_40 [8];
  undefined1 local_38 [12];
  int *local_2c;
  undefined4 *local_24;
  undefined4 *local_1c;
  int local_18;
  undefined4 *local_14;
  int local_10;
  int *local_c;
  int local_8;
  
  puVar8 = (undefined4 *)**(undefined4 **)(param_1 + 8);
  do {
    local_1c = *(undefined4 **)(param_1 + 8);
    if (puVar8 == local_1c) {
      FUN_009ebe50();
      local_14 = *(undefined4 **)(param_1 + 8);
      local_18 = param_1 + 4;
      FUN_009f1430(0x10,&local_18);
      *(undefined4 *)(param_1 + 0x20) = 7;
      *(undefined4 *)(param_1 + 0x24) = 8;
      return;
    }
    local_24 = puVar8;
    if (puVar8 == *(undefined4 **)(param_1 + 8)) {
      FUN_004dd294();
    }
    local_14 = (undefined4 *)*puVar8;
    if (param_1 + 4 == 0) {
      FUN_004dd294();
    }
    if (puVar8 == *(undefined4 **)(param_1 + 8)) {
      FUN_004dd294();
    }
    local_10 = puVar8[3];
    local_8 = *(int *)(local_10 + 8);
    local_c = *(int **)(param_2 + 8);
    if (local_c < *(int **)(param_2 + 4)) {
      FUN_004dd294();
    }
    piVar1 = *(int **)(param_2 + 8);
    if (piVar1 < *(int **)(param_2 + 4)) {
      FUN_004dd294();
    }
    piVar2 = *(int **)(param_2 + 4);
    if (*(int **)(param_2 + 8) < piVar2) {
      FUN_004dd294();
    }
    piVar6 = piVar2;
    if (piVar2 != piVar1) {
      do {
        if (*piVar6 == *(int *)(local_8 + 0x10)) break;
        piVar6 = piVar6 + 1;
      } while (piVar6 != piVar1);
    }
    local_2c = piVar2;
    if (param_2 == 0) {
      FUN_004dd294();
    }
    puVar8 = local_14;
    if (piVar6 == local_c) {
      FUN_009efc80(&local_50,local_10 + 0xf0);
      uVar4 = local_44;
      uVar3 = local_48;
      local_10 = 0;
      FUN_009ef3c0(local_50,local_4c,local_48,local_44,&local_10,param_1);
      FUN_009f1e90(local_38,local_50,local_4c,uVar3,uVar4);
      iVar7 = param_1 + 4;
      if (iVar7 == 0) {
        FUN_004dd294();
      }
      puVar8 = local_24;
      if (local_24 == *(undefined4 **)(param_1 + 8)) {
        FUN_004dd294();
      }
      uVar5 = puVar8[2] * 0x41 + -0x61c88647 + ((uint)puVar8[2] >> 2) & *(uint *)(param_1 + 0x20);
      if (*(uint *)(param_1 + 0x24) <= uVar5) {
        uVar5 = uVar5 + (-1 - (*(uint *)(param_1 + 0x20) >> 1));
      }
      FUN_009eb520(iVar7,puVar8,uVar5);
      FUN_009efde0(local_40,iVar7,puVar8);
      puVar8 = local_14;
    }
  } while( true );
}



// --- FUN_009ee780 @ 009ee780 (336 bytes) ---

int FUN_009ee780(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined *puVar5;
  float10 fVar6;
  undefined *local_c;
  int local_8;
  
  puVar5 = &DAT_00d78080;
  if ((char)param_2 == '\0') {
    puVar5 = &DAT_00d780ac;
  }
  FUN_009efb50(&local_c,param_1);
  iVar1 = *(int *)(puVar5 + 8);
  if ((local_c == (undefined *)0x0) || (local_c != puVar5 + 4)) {
    FUN_004dd294();
  }
  if (local_8 == iVar1) {
    iVar1 = FUN_00a15930();
    iVar2 = FUN_009ee260(param_1,param_2,0);
    if (iVar2 == 0) {
      uVar4 = FUN_004fea80("CreateKFM %s Fail.",*param_1,"error.log","..\\ActorMgr.cpp",0x150);
      FUN_004fe8f0(0,uVar4);
      return 0;
    }
    *(undefined1 *)(iVar2 + 0xec) = 1;
    iVar3 = FUN_00a15930();
    *(int *)(iVar2 + 0xf8) = iVar3 - iVar1;
    DAT_00d7805c = DAT_00d7805c + (iVar3 - iVar1);
  }
  else {
    if (local_c == (undefined *)0x0) {
      FUN_004dd294();
    }
    if (local_8 == *(int *)(local_c + 4)) {
      FUN_004dd294();
    }
    if (*(char *)(*(int *)(local_8 + 0xc) + 0xb9) != '\0') {
      *(undefined1 *)(*(int *)(local_8 + 0xc) + 0xb9) = 0;
    }
  }
  iVar1 = FUN_00a15930();
  iVar2 = FUN_009ede20();
  if (iVar2 != 0) {
    *(char *)(iVar2 + 0xed) = (char)param_2;
    FUN_00413100(param_1);
    FUN_009edc10();
    *(undefined1 *)(iVar2 + 0xb8) = 0;
    iVar3 = FUN_00a15930();
    *(int *)(iVar2 + 0xf8) = iVar3 - iVar1;
    DAT_00d7805c = DAT_00d7805c + (iVar3 - iVar1);
    iVar1 = *(int *)(iVar2 + 0xf4);
    if (iVar1 != 0) {
      fVar6 = (float10)FUN_009e9980(*(undefined4 *)(iVar1 + 0x18));
      *(float *)(iVar1 + 0x18) = (float)fVar6;
    }
  }
  return iVar2;
}



// --- FUN_009ee8d0 @ 009ee8d0 (306 bytes) ---

undefined4 FUN_009ee8d0(undefined4 param_1)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  undefined *local_c;
  int local_8;
  
  FUN_009efb50(&local_c,param_1);
  puVar2 = local_c;
  iVar1 = DAT_00d78088;
  if ((local_c == (undefined *)0x0) || (local_c != &DAT_00d78084)) {
    FUN_004dd294();
  }
  iVar3 = local_8;
  if (local_8 != iVar1) {
    if (puVar2 == (undefined *)0x0) {
      FUN_004dd294();
    }
    if (iVar3 == *(int *)(puVar2 + 4)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(*(int *)(iVar3 + 0xc) + 0xf4);
    if ((iVar1 == 0) || (*(uint *)(iVar1 + 4) < 3)) {
      FUN_009f2070(*(int *)(iVar3 + 0xc) + 0xf0);
      FUN_009ebe90(&local_c,puVar2,iVar3);
      return 1;
    }
  }
  FUN_009efb50(&local_c,param_1);
  iVar1 = DAT_00d780b4;
  if ((local_c == (undefined *)0x0) || (local_c != &DAT_00d780b0)) {
    FUN_004dd294();
  }
  if (local_8 != iVar1) {
    if (local_c == (undefined *)0x0) {
      FUN_004dd294();
    }
    if (local_8 == *(int *)(local_c + 4)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(*(int *)(local_8 + 0xc) + 0xf4);
    if ((iVar1 == 0) || (*(uint *)(iVar1 + 4) < 3)) {
      FUN_009f2070(*(int *)(local_8 + 0xc) + 0xf0);
      FUN_009ebe90(&local_c,local_c,local_8);
      return 1;
    }
  }
  return 0;
}



// --- FUN_009eea10 @ 009eea10 (226 bytes) ---

void FUN_009eea10(undefined4 param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  undefined1 local_20 [4];
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1c9b7;
  local_10 = ExceptionList;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  piVar2 = *(int **)(param_2 + 4);
  local_8 = 0;
  ExceptionList = &local_10;
  if (*(int **)(param_2 + 8) < piVar2) {
    ExceptionList = &local_10;
    FUN_004dd294();
  }
  while( true ) {
    piVar1 = *(int **)(param_2 + 8);
    if (piVar1 < *(int **)(param_2 + 4)) {
      FUN_004dd294();
    }
    if (piVar2 == piVar1) break;
    if (*(int **)(param_2 + 8) <= piVar2) {
      FUN_004dd294();
    }
    FUN_009f15c0(*(int *)(*piVar2 + 8) + 0x10);
    if (*(int **)(param_2 + 8) <= piVar2) {
      FUN_004dd294();
    }
    piVar2 = piVar2 + 1;
  }
  if ((char)param_1 != '\0') {
    FUN_009ee5b0(&DAT_00d78080,local_20);
  }
  FUN_009ee5b0(&DAT_00d780ac,local_20);
  FUN_009ea950();
  local_8 = 0xffffffff;
  if (local_1c != 0) {
    FUN_009efae0(local_1c,local_18,local_20,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_1c);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009eeb00 @ 009eeb00 (1055 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_009eeb00(int param_1,uint param_2,float param_3)

{
  char *pcVar1;
  float fVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  float10 fVar10;
  undefined1 local_855 [861];
  int local_4f8;
  uint local_4f0;
  undefined1 local_248 [260];
  undefined1 local_144 [260];
  undefined1 local_40 [24];
  int local_28;
  int local_24;
  int local_20;
  int *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1c9fb;
  local_10 = ExceptionList;
  piVar6 = *(int **)(*(int *)(param_1 + 0x80) + (param_2 % *(uint *)(param_1 + 0x7c)) * 4);
  if (piVar6 == (int *)0x0) {
    return 0;
  }
  while (param_2 != piVar6[1]) {
    piVar6 = (int *)*piVar6;
    if (piVar6 == (int *)0x0) {
      return 0;
    }
  }
  local_24 = piVar6[2];
  if (local_24 == 0) {
    return 0;
  }
  if ((param_3._0_1_ == '\0') &&
     (((pcVar1 = *(char **)(local_24 + 8), pcVar1 == (char *)0x0 || (*(short *)(pcVar1 + -4) == 0))
      || (*pcVar1 != '$')))) {
    return 1;
  }
  local_20 = *(int *)(param_1 + 8);
  ExceptionList = &local_10;
  iVar5 = FUN_00413e50(param_2);
  if (iVar5 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  FUN_00413c30(local_248,0x104,&DAT_00c4f140,*(undefined4 *)(iVar5 + 4),*(undefined4 *)(iVar5 + 8));
  param_3 = (float)FUN_00455150(local_248);
  puVar9 = &param_3;
  local_8 = 0;
  FUN_009f2570(param_1 + 0xf0);
  piVar6 = (int *)FUN_009f1dc0(puVar9);
  local_8 = 0xffffffff;
  local_1c = piVar6;
  FUN_00401710();
  if (*piVar6 == 0) {
    FUN_00413c30(local_144,0x104,&DAT_00c46f74,*(undefined4 *)(local_20 + 8),
                 *(undefined4 *)(iVar5 + 4));
    iVar7 = FUN_00a15930();
    FUN_009ea250();
    local_8 = 1;
    FUN_009e98e0(local_144);
    if (*(uint *)(iVar5 + 8) < local_4f0) {
      uVar8 = FUN_004130b0(&DAT_00d6f76c,*(undefined4 *)(local_4f8 + *(uint *)(iVar5 + 8) * 4));
      FUN_0045c950(uVar8);
    }
    local_8 = 0xffffffff;
    FUN_009e9820();
    iVar5 = FUN_00a15930();
    piVar6 = local_1c;
    if (*local_1c != 0) {
      param_3 = (float)FUN_004d95b0(0x18);
      local_8 = 2;
      if (param_3 == 0.0) {
        uVar8 = 0;
      }
      else {
        uVar8 = FUN_009ef1d0(iVar5 - iVar7);
      }
      FUN_00464770(uVar8);
      local_8 = 3;
      FUN_009ed4b0(param_3);
      local_8 = 0xffffffff;
      FUN_005380d0();
    }
    if (*piVar6 == 0) {
      ExceptionList = local_10;
      return 0;
    }
  }
  FUN_00413de0(0x25);
  local_8 = 4;
  iVar5 = FUN_00459ed0(local_40);
  uVar3 = param_2;
  if (iVar5 != 0) {
    LOCK();
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    UNLOCK();
  }
  local_8 = CONCAT31(local_8._1_3_,5);
  local_1c = (int *)iVar5;
  if (iVar5 == 0) {
    local_8 = CONCAT31(local_8._1_3_,4);
    FUN_005380d0();
    local_8 = 0xffffffff;
    FUN_00412a80();
    ExceptionList = local_10;
    return 0;
  }
  *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)(local_24 + 0x2c);
  *(undefined4 *)(iVar5 + 0x44) = 0;
  FUN_00414300(param_2,iVar5);
  puVar9 = (undefined4 *)FUN_00435280();
  FUN_004d98f0(*puVar9);
  FUN_009ed720(local_855,uVar3);
  FUN_009ef7e0(&local_18,&param_2);
  local_24 = *(undefined4 *)(param_1 + 0xcc);
  local_28 = param_1 + 200;
  cVar4 = FUN_009ef250(&local_28);
  if (cVar4 != '\0') {
    iVar7 = FUN_0087bd80();
    param_3 = *(float *)(iVar7 + 4);
    iVar7 = FUN_0087bd80();
    local_20 = *(int *)(iVar7 + 8);
    local_24 = *(undefined4 *)(iVar5 + 0x34);
    fVar10 = (float10)FUN_006af940(param_3,0,local_24);
    param_3 = (float)fVar10;
    fVar10 = (float10)FUN_006af940(local_20,0,local_24);
    *(float *)(iVar5 + 0x30) = param_3;
    *(float *)(iVar5 + 0x34) = (float)fVar10;
    FUN_00834740(&local_18,local_18,local_14);
  }
  FUN_00b4c080(&local_18,&param_2);
  local_24 = *(undefined4 *)(param_1 + 0xc0);
  local_28 = param_1 + 0xbc;
  cVar4 = FUN_009ef250(&local_28);
  if (cVar4 != '\0') {
    iVar7 = FUN_0087bd80();
    fVar2 = (*(float *)(iVar5 + 0x34) - *(float *)(iVar5 + 0x30)) / *(float *)(iVar5 + 0x2c);
    if (*(float *)(iVar7 + 4) < fVar2) {
      *(float *)(iVar5 + 0x2c) = (fVar2 + _DAT_00c4a120) / *(float *)(iVar7 + 4);
    }
    FUN_00b299c0(&local_18,local_18,local_14);
  }
  local_8 = CONCAT31(local_8._1_3_,4);
  FUN_005380d0();
  local_8 = 0xffffffff;
  FUN_00412a80();
  ExceptionList = local_10;
  return 1;
}



// --- FUN_009eef20 @ 009eef20 (82 bytes) ---

undefined4 __thiscall FUN_009eef20(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  
  iVar1 = param_2;
  cVar2 = FUN_009eeb00(param_2,0);
  if (cVar2 == '\0') {
    return 0;
  }
  if (*(int *)(param_1 + 0x1c) != iVar1) {
    if ((iVar1 != DAT_00c46ec8) && (cVar2 = FUN_00412b10(iVar1,&param_2), cVar2 == '\0')) {
      return 0;
    }
    *(int *)(param_1 + 0x1c) = iVar1;
    *(undefined1 *)(param_1 + 0x28) = 1;
    return 1;
  }
  return 1;
}



// --- FUN_009eef80 @ 009eef80 (276 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char __thiscall
FUN_009eef80(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,float param_6,int param_7,undefined4 param_8)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = param_2;
  cVar2 = FUN_009eeb00(param_2,param_8);
  if (cVar2 == '\0') {
    return '\0';
  }
  iVar3 = FUN_00413660(uVar1);
  if (iVar3 == 0) {
    return '\0';
  }
  iVar4 = 0;
  if ((param_7 != DAT_00c49404) && (iVar4 = FUN_00413660(param_7), iVar4 == 0)) {
    return '\0';
  }
  if ((NAN(_DAT_00c46ecc) || NAN(*(float *)(param_1 + 0x20))) ==
      (_DAT_00c46ecc == *(float *)(param_1 + 0x20))) {
    FUN_00428ef0(*(undefined4 *)(param_1 + 0x20),0);
  }
  if (*(int *)(iVar3 + 0x48) != 0) {
    return '\0';
  }
  cVar2 = FUN_00427660(param_3,param_4,param_5,param_6,iVar4,0);
  if (cVar2 != '\0') {
    FUN_00553590(&param_2);
    if ((NAN(_DAT_00c46ecc) || NAN(*(float *)(param_1 + 0x20))) ==
        (_DAT_00c46ecc == *(float *)(param_1 + 0x20))) {
      FUN_00428ef0(*(undefined4 *)(param_1 + 0x20),0);
    }
    if (NAN(param_6) != (param_6 == 0.0)) {
      FUN_00412e50(param_2);
    }
    if ((NAN(_DAT_00c46ecc) || NAN(*(float *)(param_1 + 0x20))) ==
        (_DAT_00c46ecc == *(float *)(param_1 + 0x20))) {
      FUN_00416c60();
      return cVar2;
    }
    *(undefined1 *)(param_1 + 0x28) = 1;
  }
  return cVar2;
}



// --- FUN_009ef0a0 @ 009ef0a0 (44 bytes) ---

undefined4 FUN_009ef0a0(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = FUN_009eeb00(param_1,0);
  if (cVar1 == '\0') {
    return 0;
  }
  uVar2 = FUN_00413660(param_1);
  return uVar2;
}



// --- FUN_009ef0d0 @ 009ef0d0 (18 bytes) ---

undefined4 * __fastcall FUN_009ef0d0(undefined4 *param_1)

{
  FUN_0045ab60();
  *param_1 = &PTR_FUN_00cb3b58;
  return param_1;
}



// --- FUN_009ef100 @ 009ef100 (83 bytes) ---

void __thiscall FUN_009ef100(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)(param_2 + 8);
  *(int *)(param_2 + 8) = *piVar1;
  if (*(char *)(*piVar1 + 0x25) == '\0') {
    *(int *)(*piVar1 + 4) = param_2;
  }
  piVar1[1] = *(int *)(param_2 + 4);
  if (param_2 == *(int *)(*(int *)(param_1 + 4) + 4)) {
    *(int **)(*(int *)(param_1 + 4) + 4) = piVar1;
    *piVar1 = param_2;
    *(int **)(param_2 + 4) = piVar1;
    return;
  }
  piVar2 = *(int **)(param_2 + 4);
  if (param_2 == *piVar2) {
    *piVar2 = (int)piVar1;
    *piVar1 = param_2;
    *(int **)(param_2 + 4) = piVar1;
    return;
  }
  piVar2[2] = (int)piVar1;
  *piVar1 = param_2;
  *(int **)(param_2 + 4) = piVar1;
  return;
}



// --- FUN_009ef160 @ 009ef160 (29 bytes) ---

void FUN_009ef160(int param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 8);
  cVar1 = *(char *)(iVar2 + 0x25);
  while (cVar1 == '\0') {
    iVar2 = *(int *)(iVar2 + 8);
    cVar1 = *(char *)(iVar2 + 0x25);
  }
  return;
}



// --- FUN_009ef180 @ 009ef180 (28 bytes) ---

void FUN_009ef180(int *param_1)

{
  char cVar1;
  
  param_1 = (int *)*param_1;
  cVar1 = *(char *)((int)param_1 + 0x25);
  while (cVar1 == '\0') {
    param_1 = (int *)*param_1;
    cVar1 = *(char *)((int)param_1 + 0x25);
  }
  return;
}



// --- FUN_009ef1a0 @ 009ef1a0 (35 bytes) ---

undefined4 __thiscall FUN_009ef1a0(undefined4 param_1,byte param_2)

{
  FUN_0045e850();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x38);
  }
  return param_1;
}



// --- FUN_009ef1d0 @ 009ef1d0 (50 bytes) ---

undefined4 * __thiscall FUN_009ef1d0(undefined4 *param_1,int param_2)

{
  FUN_00459f40();
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = &PTR_FUN_00cb3ba0;
  param_1[5] = param_2;
  LOCK();
  DAT_00d78058 = DAT_00d78058 + param_2;
  UNLOCK();
  return param_1;
}



// --- FUN_009ef210 @ 009ef210 (57 bytes) ---

undefined4 * __thiscall FUN_009ef210(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cb3ba0;
  LOCK();
  DAT_00d78058 = DAT_00d78058 - param_1[5];
  UNLOCK();
  FUN_0041a2f0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x18);
  }
  return param_1;
}



// --- FUN_009ef250 @ 009ef250 (44 bytes) ---

undefined4 __thiscall FUN_009ef250(int *param_1,int *param_2)

{
  if ((*param_1 == 0) || (*param_1 != *param_2)) {
    FUN_004dd294();
  }
  return CONCAT31((int3)((uint)param_1[1] >> 8),param_1[1] != param_2[1]);
}



// --- FUN_009ef280 @ 009ef280 (97 bytes) ---

void FUN_009ef280(int param_1,undefined4 param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if ((param_1 != 0) && (FUN_009ed3e0(param_1), (*(byte *)(param_1 + 0xad) & 1) != 0)) {
    uVar1 = *(ushort *)(param_1 + 0xba);
    uVar3 = 0;
    if (uVar1 != 0) {
      do {
        if (uVar3 < *(ushort *)(param_1 + 0xba)) {
          uVar2 = *(undefined4 *)(*(int *)(param_1 + 0xb4) + uVar3 * 4);
        }
        else {
          uVar2 = 0;
        }
        FUN_009ef280(uVar2,param_2);
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar1);
    }
  }
  return;
}



// --- FUN_009ef2f0 @ 009ef2f0 (113 bytes) ---

void FUN_009ef2f0(int param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  if (param_1 != 0) {
    iVar2 = FUN_0045b650(0);
    if ((iVar2 != 0) && ((*(byte *)(iVar2 + 0x1c) & 1) != 0)) {
      *(undefined1 *)(iVar2 + 0x20) = 1;
    }
    if ((*(byte *)(param_1 + 0xad) & 1) != 0) {
      uVar1 = *(ushort *)(param_1 + 0xba);
      uVar4 = 0;
      if (uVar1 != 0) {
        do {
          if (uVar4 < *(ushort *)(param_1 + 0xba)) {
            uVar3 = *(undefined4 *)(*(int *)(param_1 + 0xb4) + uVar4 * 4);
          }
          else {
            uVar3 = 0;
          }
          FUN_009ef2f0(uVar3,param_2);
          uVar4 = uVar4 + 1;
        } while (uVar4 < uVar1);
      }
    }
  }
  return;
}



// --- FUN_009ef370 @ 009ef370 (65 bytes) ---

void __thiscall FUN_009ef370(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x24);
  if (piVar1 != param_2) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    *(int **)(param_1 + 0x24) = param_2;
    if (param_2 != (int *)0x0) {
      LOCK();
      param_2[1] = param_2[1] + 1;
      UNLOCK();
    }
  }
  return;
}



// --- FUN_009ef3c0 @ 009ef3c0 (66 bytes) ---

void FUN_009ef3c0(int param_1,undefined4 *param_2,int param_3,undefined4 *param_4,int *param_5)

{
  while( true ) {
    if ((param_1 == 0) || (param_1 != param_3)) {
      FUN_004dd294();
    }
    if (param_2 == param_4) break;
    *param_5 = *param_5 + 1;
    if (param_1 == 0) {
      FUN_004dd294();
    }
    if (param_2 == *(undefined4 **)(param_1 + 4)) {
      FUN_004dd294();
    }
    param_2 = (undefined4 *)*param_2;
  }
  return;
}



// --- FUN_009ef410 @ 009ef410 (163 bytes) ---

int * FUN_009ef410(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  DWORD DVar6;
  DWORD DVar7;
  DWORD DVar8;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar4 = *(int *)(param_2 + -4);
    param_2 = param_2 + -4;
    param_3 = param_3 + -1;
    if (*param_3 != iVar4) {
      if (iVar4 != 0) {
        LOCK();
        *(int *)(iVar4 + -8) = *(int *)(iVar4 + -8) + 1;
        UNLOCK();
      }
      iVar5 = *param_3;
      if (iVar5 != 0) {
        uVar3 = *(undefined2 *)(iVar5 + -2);
        piVar1 = (int *)(iVar5 + -8);
        LOCK();
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 == 2) {
          DVar7 = GetCurrentThreadId();
          do {
            DVar8 = 0;
            LOCK();
            DVar6 = DVar7;
            if (DAT_00d5a270 != 0) {
              DVar8 = DAT_00d5a270;
              DVar6 = DAT_00d5a270;
            }
            DAT_00d5a270 = DVar6;
            UNLOCK();
          } while (DVar8 != 0);
          FUN_00455030(iVar5,uVar3);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      *param_3 = iVar4;
    }
  } while (param_2 != param_1);
  return param_3;
}



// --- FUN_009ef4c0 @ 009ef4c0 (44 bytes) ---

void FUN_009ef4c0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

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



// --- FUN_009ef4f0 @ 009ef4f0 (102 bytes) ---

void __fastcall FUN_009ef4f0(int *param_1)

{
  ushort *puVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *local_8;
  
  iVar3 = param_1[0xb];
  local_8 = param_1;
  piVar6 = (int *)FUN_004648d0(&local_8);
  iVar4 = *piVar6;
  if (local_8 != (int *)0x0) {
    LOCK();
    iVar5 = local_8[1] + -1;
    local_8[1] = iVar5;
    UNLOCK();
    if (iVar5 == 0) {
      (**(code **)(*local_8 + 4))();
    }
  }
  if (iVar4 != 0) {
    fVar2 = *(float *)(*(int *)(iVar4 + 0x14) + 0x54);
    if (NAN(fVar2) != (fVar2 == 0.0)) {
      puVar1 = (ushort *)(iVar3 + 0xac);
      *puVar1 = *puVar1 | 1;
      return;
    }
    puVar1 = (ushort *)(iVar3 + 0xac);
    *puVar1 = *puVar1 & 0xfffe;
  }
  return;
}



// --- FUN_009ef560 @ 009ef560 (180 bytes) ---

void __thiscall FUN_009ef560(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  
  iVar1 = *(int *)(param_1 + 8);
  if ((*(int *)(param_1 + 0x14) == 0) ||
     ((uint)(*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 3) <= (uint)(param_3 * 2))) {
    FUN_004dd294();
  }
  iVar2 = *(int *)(param_1 + 0x14);
  iVar3 = *(int *)(iVar2 + param_3 * 0x10);
  if ((iVar3 == 0) || (iVar3 != param_1 + 4)) {
    FUN_004dd294();
  }
  if (*(int *)(iVar2 + param_3 * 0x10 + 4) == iVar1) {
    iVar1 = *(int *)(param_1 + 8);
    *param_2 = param_1 + 4;
    param_2[1] = iVar1;
    return;
  }
  uVar5 = param_3 * 2 + 1;
  if ((*(int *)(param_1 + 0x14) == 0) ||
     ((uint)(*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 3) <= uVar5)) {
    FUN_004dd294();
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x14) + uVar5 * 8);
  piVar4 = *(int **)(*(int *)(param_1 + 0x14) + 4 + uVar5 * 8);
  if (iVar1 == 0) {
    FUN_004dd294();
  }
  if (piVar4 == *(int **)(iVar1 + 4)) {
    FUN_004dd294();
  }
  param_2[1] = *piVar4;
  *param_2 = iVar1;
  return;
}



