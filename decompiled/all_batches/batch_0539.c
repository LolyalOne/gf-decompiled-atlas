// === GrandFantasia.exe FULL DECOMPILE batch_0539.c (funcs 21521..21560 / 52225) ===

// --- FUN_009e4010 @ 009e4010 (190 bytes) ---

void __thiscall FUN_009e4010(int param_1,FILE *param_2)

{
  int iVar1;
  int iVar2;
  errno_t eVar3;
  
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 8);
  eVar3 = _fopen_s(&param_2,(char *)param_2,"wb");
  if (eVar3 == 0) {
    _fwrite((void *)(param_1 + 0x54),8,1,param_2);
    iVar1 = **(int **)(param_1 + 4);
    while( true ) {
      iVar2 = *(int *)(param_1 + 4);
      if (param_1 == 0) {
        FUN_004dd294();
      }
      if (iVar1 == iVar2) break;
      if (param_1 == 0) {
        FUN_004dd294();
      }
      if ((iVar1 == *(int *)(param_1 + 4)) && (FUN_004dd294(), iVar1 == *(int *)(param_1 + 4))) {
        FUN_004dd294();
      }
      _fwrite(*(void **)(iVar1 + 0x10),0x18,1,param_2);
      FUN_00b36cd0();
    }
    _fclose(param_2);
  }
  return;
}



// --- FUN_009e40d0 @ 009e40d0 (434 bytes) ---

/* WARNING: Type propagation algorithm not settling */

void __thiscall FUN_009e40d0(int param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  errno_t eVar7;
  undefined4 *******_Str;
  uint in_stack_0000001c;
  char local_13c [256];
  int local_3c;
  int local_38;
  int local_34;
  undefined4 *******local_2c [4];
  size_t local_1c;
  uint local_18;
  FILE *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1c35c;
  local_10 = ExceptionList;
  local_18 = 0xf;
  local_1c = 0;
  local_2c[0] = (undefined4 *******)((uint)local_2c[0] & 0xffffff00);
  local_34 = **(int **)(param_1 + 4);
  local_8 = 1;
  ExceptionList = &local_10;
  local_3c = param_1;
  local_38 = param_1;
  while( true ) {
    iVar5 = local_34;
    iVar4 = local_38;
    iVar2 = *(int *)(local_3c + 4);
    if ((local_38 == 0) || (local_38 != local_3c)) {
      FUN_004dd294();
    }
    if (iVar5 == iVar2) break;
    if (iVar4 == 0) {
      FUN_004dd294();
    }
    if ((((iVar5 == *(int *)(iVar4 + 4)) && (FUN_004dd294(), iVar5 == *(int *)(iVar4 + 4))) &&
        (FUN_004dd294(), iVar5 == *(int *)(iVar4 + 4))) &&
       (FUN_004dd294(), iVar5 == *(int *)(iVar4 + 4))) {
      FUN_004dd294();
    }
    puVar3 = *(undefined2 **)(iVar5 + 0x10);
    FUN_007b9f70(local_13c,&DAT_00cb29e0,*puVar3,(double)*(float *)(puVar3 + 4),
                 (double)*(float *)(puVar3 + 2));
    pcVar6 = local_13c;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    FUN_00404210(local_13c,(int)pcVar6 - (int)(local_13c + 1));
    FUN_00b36cd0();
  }
  pcVar6 = param_3;
  if (in_stack_0000001c < 0x10) {
    pcVar6 = (char *)&param_3;
  }
  eVar7 = _fopen_s(&local_14,pcVar6,"wb");
  if (eVar7 == 0) {
    _Str = local_2c[0];
    if (local_18 < 0x10) {
      _Str = local_2c;
    }
    _fwrite(_Str,local_1c,1,local_14);
    _fclose(local_14);
    if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_2c[0]);
    }
  }
  else if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c[0]);
  }
  if (in_stack_0000001c < 0x10) {
    ExceptionList = local_10;
    return;
  }
  local_18 = 0xf;
  local_1c = 0;
  local_2c[0] = (undefined4 *******)((uint)local_2c[0] & 0xffffff00);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_3);
}



// --- FUN_009e4290 @ 009e4290 (854 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __fastcall FUN_009e4290(int param_1)

{
  ushort *puVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  float fVar7;
  int *piVar8;
  int *piVar9;
  float local_20;
  float local_1c;
  float local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1c396;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = (int *)FUN_004d95b0(0x11c);
  local_8 = 0;
  if (local_14 == (int *)0x0) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8 = (int *)FUN_004816f0();
  }
  piVar3 = *(int **)(param_1 + 0xd4);
  local_8 = 0xffffffff;
  if (piVar3 != piVar8) {
    if (piVar3 != (int *)0x0) {
      LOCK();
      iVar5 = piVar3[1] + -1;
      piVar3[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar3 + 4))();
      }
    }
    *(int **)(param_1 + 0xd4) = piVar8;
    if (piVar8 != (int *)0x0) {
      LOCK();
      piVar8[1] = piVar8[1] + 1;
      UNLOCK();
    }
  }
  if (*(int *)(param_1 + 0xd4) != 0) {
    iVar5 = *(int *)(param_1 + 0xd4);
    *(float *)(iVar5 + 0xe8) = DAT_00d38388;
    *(float *)(iVar5 + 0xec) = DAT_00d3838c;
    fVar7 = DAT_00d38390;
    *(int *)(iVar5 + 0xbc) = *(int *)(iVar5 + 0xbc) + 1;
    *(float *)(iVar5 + 0xf0) = fVar7;
    fVar7 = DAT_00d38390;
    local_18 = _DAT_00c468a4;
    local_20 = DAT_00d38388 * _DAT_00c468a4;
    iVar5 = *(int *)(param_1 + 0xd4);
    local_1c = DAT_00d3838c * _DAT_00c468a4;
    *(int *)(iVar5 + 0xbc) = *(int *)(iVar5 + 0xbc) + 1;
    *(float *)(iVar5 + 0xf4) = local_20;
    local_18 = local_18 * fVar7;
    *(float *)(iVar5 + 0xf8) = local_1c;
    *(float *)(iVar5 + 0xfc) = local_18;
    FUN_0046c2b0(1,0);
    FUN_0045b550(0,1);
  }
  local_20 = _DAT_00ca2c3c;
  local_1c = (float)_DAT_00cb2a30;
  local_18 = (float)_DAT_00cb2a2c;
  FUN_009e3650(&local_20);
  piVar8 = (int *)FUN_004d95b0(0x20);
  local_8 = 1;
  local_14 = piVar8;
  if (piVar8 == (int *)0x0) {
    piVar8 = (int *)0x0;
  }
  else {
    FUN_0045ab60();
    *piVar8 = (int)&PTR__scalar_deleting_destructor__00c4cb70;
    *(undefined2 *)(piVar8 + 7) = 0;
  }
  piVar3 = *(int **)(param_1 + 0xd8);
  local_8 = 0xffffffff;
  if (piVar3 != piVar8) {
    if (piVar3 != (int *)0x0) {
      LOCK();
      iVar5 = piVar3[1] + -1;
      piVar3[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar3 + 4))();
      }
    }
    *(int **)(param_1 + 0xd8) = piVar8;
    if (piVar8 != (int *)0x0) {
      LOCK();
      piVar8[1] = piVar8[1] + 1;
      UNLOCK();
    }
  }
  if (*(int *)(param_1 + 0xd8) != 0) {
    puVar1 = (ushort *)(*(int *)(param_1 + 0xd8) + 0x1c);
    *puVar1 = *puVar1 & 0xfffe;
  }
  local_14 = (int *)FUN_004d95b0(0x60);
  local_8 = 2;
  if (local_14 == (int *)0x0) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8 = (int *)FUN_00463650();
  }
  piVar4 = *(int **)(param_1 + 0xdc);
  piVar3 = (int *)(param_1 + 0xdc);
  local_8 = 0xffffffff;
  piVar9 = piVar8;
  if (piVar4 != piVar8) {
    if (piVar4 != (int *)0x0) {
      piVar2 = piVar4 + 1;
      LOCK();
      iVar5 = *piVar2;
      piVar9 = (int *)*piVar2;
      *piVar2 = iVar5 + -1;
      UNLOCK();
      if (iVar5 + -1 == 0) {
        piVar9 = (int *)(**(code **)(*piVar4 + 4))();
      }
    }
    *piVar3 = (int)piVar8;
    if (piVar8 == (int *)0x0) goto LAB_009e45c9;
    LOCK();
    piVar8[1] = piVar8[1] + 1;
    UNLOCK();
  }
  if (*piVar3 != 0) {
    iVar5 = *piVar3;
    *(float *)(iVar5 + 0x20) = DAT_00d38388;
    *(float *)(iVar5 + 0x24) = DAT_00d3838c;
    fVar7 = DAT_00d38390;
    *(int *)(iVar5 + 0x58) = *(int *)(iVar5 + 0x58) + 1;
    *(float *)(iVar5 + 0x28) = fVar7;
    iVar5 = *piVar3;
    *(float *)(iVar5 + 0x2c) = DAT_00d38388;
    *(float *)(iVar5 + 0x30) = DAT_00d3838c;
    fVar7 = DAT_00d38390;
    *(int *)(iVar5 + 0x58) = *(int *)(iVar5 + 0x58) + 1;
    *(float *)(iVar5 + 0x34) = fVar7;
    iVar5 = *piVar3;
    *(undefined4 *)(iVar5 + 0x44) = DAT_00d6f92c;
    *(undefined4 *)(iVar5 + 0x48) = DAT_00d6f930;
    uVar6 = DAT_00d6f934;
    *(int *)(iVar5 + 0x58) = *(int *)(iVar5 + 0x58) + 1;
    *(undefined4 *)(iVar5 + 0x4c) = uVar6;
    fVar7 = DAT_00d38390;
    local_18 = _DAT_00c8bde8;
    local_20 = DAT_00d38388 * _DAT_00c8bde8;
    local_1c = DAT_00d3838c * _DAT_00c8bde8;
    iVar5 = *piVar3;
    *(int *)(iVar5 + 0x58) = *(int *)(iVar5 + 0x58) + 1;
    *(float *)(iVar5 + 0x38) = local_20;
    local_18 = local_18 * fVar7;
    *(float *)(iVar5 + 0x3c) = local_1c;
    uVar6 = _DAT_00c82ec4;
    *(float *)(iVar5 + 0x40) = local_18;
    iVar5 = *piVar3;
    piVar8 = (int *)(iVar5 + 0x58);
    *piVar8 = *piVar8 + 1;
    *(undefined4 *)(iVar5 + 0x50) = uVar6;
    piVar9 = (int *)FUN_009e5cb0(&local_20,piVar3);
  }
LAB_009e45c9:
  *(undefined4 *)(param_1 + 0x98) = _DAT_00c8bdec;
  ExceptionList = local_10;
  return piVar9;
}



// --- FUN_009e45f0 @ 009e45f0 (682 bytes) ---

void __thiscall FUN_009e45f0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  byte bVar2;
  void **ppvVar3;
  char cVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  undefined1 local_40 [12];
  undefined1 local_34 [8];
  int local_2c;
  undefined4 local_28;
  int *local_24;
  uint local_20;
  int *local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1c3b0;
  local_10 = ExceptionList;
  if (param_2 != 0) {
    local_18 = 0;
    if (*(short *)(param_2 + 0xba) != 0) {
      uVar8 = 0;
      ExceptionList = &local_10;
      ppvVar3 = &local_10;
      local_14 = param_1;
      if (*(short *)(param_2 + 0xba) == 0) goto LAB_009e4852;
      do {
        ExceptionList = ppvVar3;
        uVar8 = local_18;
        piVar6 = *(int **)(*(int *)(param_2 + 0xb4) + local_18 * 4);
        if (piVar6 != (int *)0x0) {
          for (puVar5 = (undefined4 *)(**(code **)(*piVar6 + 8))(); puVar5 != (undefined4 *)0x0;
              puVar5 = (undefined4 *)puVar5[1]) {
            if (puVar5 == &DAT_00d6f9ac) {
              bVar2 = 1;
              goto LAB_009e4666;
            }
          }
          bVar2 = 0;
LAB_009e4666:
          if ((-(uint)bVar2 & (uint)piVar6) == 0) {
            for (puVar5 = (undefined4 *)(**(code **)(*piVar6 + 8))(); puVar5 != (undefined4 *)0x0;
                puVar5 = (undefined4 *)puVar5[1]) {
              if (puVar5 == &DAT_00d6faa0) {
                bVar2 = 1;
                goto LAB_009e46a1;
              }
            }
            bVar2 = 0;
LAB_009e46a1:
            local_20 = -(uint)bVar2 & (uint)piVar6;
            if ((local_20 != 0) && (*(int *)(*(int *)(local_20 + 0xb8) + 0x28) != 0)) {
              piVar6 = (int *)FUN_0045b650(6);
              if (piVar6 == (int *)0x0) {
                piVar6 = (int *)0x0;
              }
              else {
                for (puVar5 = (undefined4 *)(**(code **)(*piVar6 + 8))();
                    puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)puVar5[1]) {
                  if (puVar5 == &DAT_00d6ff18) {
                    bVar2 = 1;
                    goto LAB_009e46f6;
                  }
                }
                bVar2 = 0;
LAB_009e46f6:
                piVar6 = (int *)(-(uint)bVar2 & (uint)piVar6);
              }
              iVar1 = local_14;
              if (piVar6 != (int *)0x0) {
                LOCK();
                piVar6[1] = piVar6[1] + 1;
                UNLOCK();
              }
              local_8 = 0;
              local_24 = piVar6;
              if (*(int **)(local_14 + 0xd8) != piVar6) {
                if (piVar6 != (int *)0x0) {
                  FUN_0060d7b0(piVar6);
                }
                FUN_0045c070(*(undefined4 *)(iVar1 + 0xd8));
              }
              piVar7 = (int *)FUN_0045b650(3);
              if (piVar7 == (int *)0x0) {
                piVar7 = (int *)0x0;
              }
              else {
                for (puVar5 = (undefined4 *)(**(code **)(*piVar7 + 8))();
                    puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)puVar5[1]) {
                  if (puVar5 == &DAT_00d6fa20) {
                    bVar2 = 1;
                    goto LAB_009e4774;
                  }
                }
                bVar2 = 0;
LAB_009e4774:
                piVar7 = (int *)(-(uint)bVar2 & (uint)piVar7);
              }
              if (piVar7 != (int *)0x0) {
                LOCK();
                piVar7[1] = piVar7[1] + 1;
                UNLOCK();
              }
              local_8 = CONCAT31(local_8._1_3_,1);
              local_1c = piVar7;
              if (piVar7 == (int *)0x0) {
                FUN_0045c070(*(undefined4 *)(local_14 + 0xdc));
              }
              else {
                local_28 = *(undefined4 *)(local_14 + 0xe4);
                local_2c = local_14 + 0xe0;
                piVar9 = &local_2c;
                FUN_0092c040(local_34,&local_1c);
                cVar4 = FUN_00893b70(piVar9);
                if (cVar4 != '\0') {
                  FUN_009e5cb0(local_40,&local_1c);
                  if (*(int *)(local_14 + 0xdc) != 0) {
                    FUN_00420630(*(int *)(local_14 + 0xdc) + 0x38);
                    iVar1 = *(int *)(*(int *)(local_14 + 0xdc) + 0x50);
                    piVar7[0x16] = piVar7[0x16] + 1;
                    piVar7[0x14] = iVar1;
                  }
                }
              }
              FUN_0045b9f0();
              local_8 = local_8 & 0xffffff00;
              if (piVar7 != (int *)0x0) {
                LOCK();
                iVar1 = piVar7[1] + -1;
                piVar7[1] = iVar1;
                UNLOCK();
                if (iVar1 == 0) {
                  (**(code **)(*piVar7 + 4))();
                }
              }
              local_8 = 0xffffffff;
              uVar8 = local_18;
              if (piVar6 != (int *)0x0) {
                LOCK();
                iVar1 = piVar6[1] + -1;
                piVar6[1] = iVar1;
                UNLOCK();
                if (iVar1 == 0) {
                  (**(code **)(*piVar6 + 4))();
                  uVar8 = local_18;
                }
              }
            }
          }
          else {
            FUN_009e45f0(-(uint)bVar2 & (uint)piVar6,param_3);
          }
        }
LAB_009e4852:
        local_18 = uVar8 + 1;
        ppvVar3 = (void **)ExceptionList;
      } while (local_18 < *(ushort *)(param_2 + 0xba));
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009e48a0 @ 009e48a0 (1165 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_009e48a0(int param_1)

{
  int iVar1;
  float fVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  int local_2c;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1c3da;
  local_10 = ExceptionList;
  iVar5 = *(int *)(param_1 + 0xd4);
  if (iVar5 != 0) {
    if ((*(int *)(param_1 + 0xd8) == 0) || ((*(byte *)(*(int *)(param_1 + 0xd8) + 0x1c) & 1) == 0))
    {
      local_40 = 1.0;
    }
    else {
      local_40 = *(float *)(param_1 + 0x98);
    }
    fVar2 = *(float *)(param_1 + 0x78);
    local_54 = *(float *)(param_1 + 0x9c) * fVar2 * local_40;
    local_50 = *(float *)(param_1 + 0xa0) * fVar2 * local_40;
    local_4c = *(float *)(param_1 + 0xa4) * fVar2 * local_40;
    fVar2 = *(float *)(param_1 + 0x7c);
    local_48 = *(float *)(param_1 + 0xa8) * fVar2 * local_40;
    local_44 = *(float *)(param_1 + 0xac) * fVar2 * local_40;
    local_40 = local_40 * *(float *)(param_1 + 0xb0) * fVar2;
    ExceptionList = &local_10;
    *(float *)(iVar5 + 0xe8) = local_54;
    *(float *)(iVar5 + 0xec) = local_50;
    *(float *)(iVar5 + 0xf0) = local_4c;
    *(int *)(iVar5 + 0xbc) = *(int *)(iVar5 + 0xbc) + 1;
    local_34 = _DAT_00c468a4;
    local_3c = local_48 * _DAT_00c468a4;
    iVar5 = *(int *)(param_1 + 0xd4);
    *(int *)(iVar5 + 0xbc) = *(int *)(iVar5 + 0xbc) + 1;
    local_38 = local_44 * local_34;
    *(float *)(iVar5 + 0xf4) = local_3c;
    *(float *)(iVar5 + 0xf8) = local_38;
    local_34 = local_34 * local_40;
    *(float *)(iVar5 + 0xfc) = local_34;
    iVar5 = *(int *)(param_1 + 0xd4);
    *(undefined4 *)(iVar5 + 0x100) = DAT_00d38388;
    *(undefined4 *)(iVar5 + 0x104) = DAT_00d3838c;
    uVar3 = DAT_00d38390;
    *(int *)(iVar5 + 0xbc) = *(int *)(iVar5 + 0xbc) + 1;
    *(undefined4 *)(iVar5 + 0x108) = uVar3;
    uVar3 = *(undefined4 *)(param_1 + 0xb4);
    iVar5 = *(int *)(param_1 + 0xd4);
    piVar6 = (int *)(iVar5 + 0xbc);
    *piVar6 = *piVar6 + 1;
    *(undefined4 *)(iVar5 + 0xe4) = uVar3;
    local_20 = param_1 + 0xb4;
    FUN_0045b550(0,1);
    local_18 = **(int **)(param_1 + 0xe4);
    local_1c = param_1 + 0xe0;
    while( true ) {
      iVar5 = local_1c;
      local_2c = *(int *)(param_1 + 0xe4);
      if ((local_1c == 0) || (local_1c != param_1 + 0xe0)) {
        FUN_004dd294();
      }
      if (local_18 == local_2c) break;
      local_24 = local_18;
      FUN_006293d0();
      if (iVar5 == 0) {
        FUN_004dd294();
      }
      if (local_24 == *(int *)(iVar5 + 4)) {
        FUN_004dd294();
      }
      iVar5 = *(int *)(local_24 + 0xc);
      if ((iVar5 == 0) || (*(int *)(iVar5 + 4) == 1)) {
        FUN_00872a60(&local_64,(int *)(local_24 + 0xc));
        uVar3 = local_58;
        local_14 = 0;
        FUN_00872ac0(local_64,local_60,local_5c,local_58,&local_14,local_20);
        FUN_00507030(&local_38,local_64,local_60,local_5c,uVar3);
      }
      else {
        *(undefined4 *)(iVar5 + 0x38) = *(undefined4 *)(param_1 + 0xb8);
        *(undefined4 *)(iVar5 + 0x3c) = *(undefined4 *)(param_1 + 0xbc);
        uVar3 = *(undefined4 *)(param_1 + 0xc0);
        *(int *)(iVar5 + 0x58) = *(int *)(iVar5 + 0x58) + 1;
        *(undefined4 *)(iVar5 + 0x40) = uVar3;
        uVar3 = *(undefined4 *)(param_1 + 0xc4);
        iVar5 = *(int *)(local_24 + 0xc);
        piVar6 = (int *)(iVar5 + 0x58);
        *piVar6 = *piVar6 + 1;
        *(undefined4 *)(iVar5 + 0x50) = uVar3;
      }
    }
    local_14 = FUN_00455150("AmbientColor");
    local_8 = 0;
    FUN_004b87f0(&local_14,0xc,&local_54);
    iVar5 = local_14;
    local_8 = 0xffffffff;
    if (local_14 != 0) {
      uVar4 = *(undefined2 *)(local_14 + -2);
      piVar6 = (int *)(local_14 + -8);
      LOCK();
      iVar1 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar1 == 2) {
        FUN_00401000();
        FUN_00455030(iVar5,uVar4);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_14 = FUN_00455150("DiffuseColor");
    local_8 = 1;
    FUN_004b87f0(&local_14,0xc,&local_48);
    iVar5 = local_14;
    local_8 = 0xffffffff;
    if (local_14 != 0) {
      uVar4 = *(undefined2 *)(local_14 + -2);
      piVar6 = (int *)(local_14 + -8);
      LOCK();
      iVar1 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar1 == 2) {
        FUN_00401000();
        FUN_00455030(iVar5,uVar4);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_14 = FUN_00455150("SpecularColor");
    local_8 = 2;
    FUN_004b87f0(&local_14,0xc,param_1 + 0xb8);
    iVar5 = local_14;
    local_8 = 0xffffffff;
    if (local_14 != 0) {
      uVar4 = *(undefined2 *)(local_14 + -2);
      piVar6 = (int *)(local_14 + -8);
      LOCK();
      iVar1 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar1 == 2) {
        FUN_00401000();
        FUN_00455030(iVar5,uVar4);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_18 = FUN_00455150("LightIntensity");
    local_8 = 3;
    FUN_004b87f0(&local_18,4,local_20);
    iVar5 = local_18;
    local_8 = 0xffffffff;
    if (local_18 != 0) {
      uVar4 = *(undefined2 *)(local_18 + -2);
      piVar6 = (int *)(local_18 + -8);
      LOCK();
      iVar1 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar1 == 2) {
        FUN_00401000();
        FUN_00455030(iVar5,uVar4);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009e4d30 @ 009e4d30 (89 bytes) ---

void __fastcall FUN_009e4d30(int param_1)

{
  undefined1 local_1c [8];
  int local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1c464;
  pvStack_10 = ExceptionList;
  local_8 = 9;
  ExceptionList = &pvStack_10;
  local_14 = param_1;
  FUN_009e3570();
  local_8 = CONCAT31(local_8._1_3_,8);
  FUN_00507030(local_1c,param_1 + 0xe0,**(undefined4 **)(param_1 + 0xe4),param_1 + 0xe0,
               *(undefined4 **)(param_1 + 0xe4));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 0xe4));
}



// --- FUN_009e4f00 @ 009e4f00 (74 bytes) ---

void FUN_009e4f00(undefined4 param_1,undefined4 param_2)

{
  uint in_stack_0000001c;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1c476;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  FUN_009e65c0(&param_1);
  if (0xf < in_stack_0000001c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_2);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009e4f50 @ 009e4f50 (135 bytes) ---

void __thiscall FUN_009e4f50(int param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  FUN_009e58a0(&local_18,&param_2);
  local_8 = 0;
  FUN_009e5820(local_18,local_14,local_10,local_c,&local_8,param_2);
  if (local_8 == 0) {
    uVar2 = FUN_00401370(0x18);
    puVar3 = (undefined4 *)FUN_009e6530(&param_2);
    *puVar3 = uVar2;
  }
  piVar4 = (int *)FUN_009e6530(&param_2);
  puVar1 = (undefined2 *)*piVar4;
  *puVar1 = (undefined2)param_2;
  *(undefined4 *)(puVar1 + 2) = *(undefined4 *)(param_1 + 0x7c);
  *(undefined4 *)(puVar1 + 4) = *(undefined4 *)(param_1 + 0x78);
  return;
}



// --- FUN_009e4fe0 @ 009e4fe0 (129 bytes) ---

void __thiscall FUN_009e4fe0(int param_1,char *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  FILE *local_8;
  
  uVar3 = 0;
  local_8 = (FILE *)0x0;
  _fopen_s(&local_8,param_2,"rb");
  if (local_8 != (FILE *)0x0) {
    FUN_004e0ea4(param_1 + 0x54,8,1,local_8);
    if (*(int *)(param_1 + 0x58) != 0) {
      do {
        uVar1 = FUN_00401370(0x18);
        FUN_004e0ea4(uVar1,0x18,1,local_8);
        puVar2 = (undefined4 *)FUN_009e6530(uVar1);
        uVar3 = uVar3 + 1;
        *puVar2 = uVar1;
      } while (uVar3 < *(uint *)(param_1 + 0x58));
    }
    _fclose(local_8);
  }
  return;
}



// --- FUN_009e5070 @ 009e5070 (117 bytes) ---

void __thiscall
FUN_009e5070(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0x9c) = *param_2;
  *(undefined4 *)(param_1 + 0xa0) = param_2[1];
  *(undefined4 *)(param_1 + 0xa4) = param_2[2];
  *(undefined4 *)(param_1 + 0xa8) = *param_3;
  *(undefined4 *)(param_1 + 0xac) = param_3[1];
  *(undefined4 *)(param_1 + 0xb0) = param_3[2];
  *(undefined4 *)(param_1 + 0xb8) = *param_4;
  *(undefined4 *)(param_1 + 0xbc) = param_4[1];
  uVar1 = param_4[2];
  *(undefined4 *)(param_1 + 0xb4) = param_5;
  *(undefined4 *)(param_1 + 0xc0) = uVar1;
  *(undefined4 *)(param_1 + 0xc4) = param_6;
  FUN_009e48a0();
  return;
}



// --- FUN_009e50f0 @ 009e50f0 (515 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_009e50f0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1c500;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = FUN_00b28680();
  *(int *)(param_1 + 4) = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
  *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
  *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = 0;
  local_8 = 0;
  iVar2 = FUN_00bb6da0();
  *(int *)(param_1 + 0x10) = iVar2;
  *(undefined1 *)(iVar2 + 0x2d) = 1;
  *(int *)(*(int *)(param_1 + 0x10) + 4) = *(int *)(param_1 + 0x10);
  *(undefined4 *)*(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(int *)(*(int *)(param_1 + 0x10) + 8) = *(int *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x14) = 0;
  local_8._0_1_ = 1;
  iVar2 = FUN_00b28680();
  *(int *)(param_1 + 0x1c) = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(int *)(*(int *)(param_1 + 0x1c) + 4) = *(int *)(param_1 + 0x1c);
  *(undefined4 *)*(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(int *)(*(int *)(param_1 + 0x1c) + 8) = *(int *)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 200) = 0;
  *(undefined4 *)(param_1 + 0xcc) = 0;
  *(undefined4 *)(param_1 + 0xd0) = 0;
  *(undefined4 *)(param_1 + 0xd4) = 0;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  local_8._0_1_ = 8;
  iVar2 = FUN_006ced20();
  *(int *)(param_1 + 0xe4) = iVar2;
  *(undefined1 *)(iVar2 + 0x11) = 1;
  *(int *)(*(int *)(param_1 + 0xe4) + 4) = *(int *)(param_1 + 0xe4);
  *(undefined4 *)*(undefined4 *)(param_1 + 0xe4) = *(undefined4 *)(param_1 + 0xe4);
  *(int *)(*(int *)(param_1 + 0xe4) + 8) = *(int *)(param_1 + 0xe4);
  *(undefined4 *)(param_1 + 0xe8) = 0;
  local_8 = CONCAT31(local_8._1_3_,9);
  FUN_00b3a590(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
  *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
  *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
  FUN_009e5d60(*(undefined4 *)(*(int *)(param_1 + 0x10) + 4));
  *(int *)(*(int *)(param_1 + 0x10) + 4) = *(int *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(int *)(*(int *)(param_1 + 0x10) + 8) = *(int *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x5c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x60) = 0x3f800000;
  *(undefined4 *)(param_1 + 100) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x68) = 0x3f800000;
  *(undefined1 *)(param_1 + 0x94) = 1;
  *(undefined4 *)(param_1 + 0x6c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x54) = 1;
  *(undefined4 *)(param_1 + 0x70) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x74) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x78) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x84) = 0x3f800000;
  uVar1 = _DAT_00c468a4;
  *(undefined4 *)(param_1 + 0x7c) = _DAT_00c468a4;
  *(undefined4 *)(param_1 + 0x80) = uVar1;
  *(undefined4 *)(param_1 + 0x88) = _DAT_00ca2c3c;
  *(undefined4 *)(param_1 + 0x8c) = _DAT_00cb2a30;
  *(undefined4 *)(param_1 + 0x90) = _DAT_00cb2a2c;
  FUN_009e4fe0(".\\light.ini");
  FUN_009e3330();
  FUN_009e4290();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009e5300 @ 009e5300 (218 bytes) ---

void __fastcall FUN_009e5300(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = **(int **)(param_1 + 4);
  while( true ) {
    iVar2 = *(int *)(param_1 + 4);
    if (param_1 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == iVar2) break;
    if (param_1 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(param_1 + 4)) {
      FUN_004dd294();
    }
    if (*(int *)(iVar1 + 0x10) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*(int *)(iVar1 + 0x10));
    }
    FUN_00b36cd0();
  }
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
  if (*(char *)(iVar1 + 0x15) == '\0') {
    FUN_00b3a590(*(undefined4 *)(iVar1 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
  *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
  FUN_009e5d60(*(undefined4 *)(*(int *)(param_1 + 0x10) + 4));
  *(int *)(*(int *)(param_1 + 0x10) + 4) = *(int *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(int *)(*(int *)(param_1 + 0x10) + 8) = *(int *)(param_1 + 0x10);
  iVar1 = DAT_00d77adc;
  if (DAT_00d77adc != 0) {
    FUN_009e4d30();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  return;
}



// --- FUN_009e5400 @ 009e5400 (162 bytes) ---

void FUN_009e5400(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1c512;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  iVar4 = FUN_009e5a30(&param_1);
  uVar3 = in_stack_00000028;
  uVar2 = in_stack_00000024;
  uVar1 = in_stack_00000020;
  if (iVar4 != 0) {
    piVar5 = (int *)FUN_009e69e0(&param_1);
    iVar4 = *piVar5;
    *(int *)(iVar4 + 0xbc) = *(int *)(iVar4 + 0xbc) + 1;
    *(undefined4 *)(iVar4 + 0xe8) = uVar1;
    *(undefined4 *)(iVar4 + 0xec) = uVar2;
    *(undefined4 *)(iVar4 + 0xf0) = uVar3;
  }
  if (in_stack_0000001c < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_2);
}



// --- FUN_009e54b0 @ 009e54b0 (162 bytes) ---

void FUN_009e54b0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1c524;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  iVar4 = FUN_009e5a30(&param_1);
  uVar3 = in_stack_00000028;
  uVar2 = in_stack_00000024;
  uVar1 = in_stack_00000020;
  if (iVar4 != 0) {
    piVar5 = (int *)FUN_009e69e0(&param_1);
    iVar4 = *piVar5;
    *(int *)(iVar4 + 0xbc) = *(int *)(iVar4 + 0xbc) + 1;
    *(undefined4 *)(iVar4 + 0xf4) = uVar1;
    *(undefined4 *)(iVar4 + 0xf8) = uVar2;
    *(undefined4 *)(iVar4 + 0xfc) = uVar3;
  }
  if (in_stack_0000001c < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_2);
}



// --- FUN_009e5560 @ 009e5560 (397 bytes) ---

void __thiscall FUN_009e5560(int param_1,undefined4 param_2,uint param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined4 in_stack_00000018;
  uint in_stack_0000001c;
  int *in_stack_00000020;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1c53e;
  local_10 = ExceptionList;
  local_8 = 1;
  ExceptionList = &local_10;
  piVar5 = (int *)FUN_009e69e0(&param_2);
  piVar4 = in_stack_00000020;
  piVar7 = (int *)*piVar5;
  if (piVar7 != in_stack_00000020) {
    if (piVar7 != (int *)0x0) {
      LOCK();
      iVar6 = piVar7[1] + -1;
      piVar7[1] = iVar6;
      UNLOCK();
      if (iVar6 == 0) {
        (**(code **)(*piVar7 + 4))();
      }
    }
    *piVar5 = (int)piVar4;
    if (piVar4 != (int *)0x0) {
      LOCK();
      piVar4[1] = piVar4[1] + 1;
      UNLOCK();
    }
  }
  piVar4[0x3a] = (int)DAT_00d38388;
  piVar4[0x3b] = (int)DAT_00d3838c;
  fVar3 = DAT_00d38390;
  piVar4[0x2f] = piVar4[0x2f] + 1;
  piVar4[0x3c] = (int)fVar3;
  fVar3 = DAT_00d38390;
  if (*(char *)(param_1 + 0x94) == '\0') {
    piVar4[0x3d] = DAT_00d6f92c;
    piVar4[0x3e] = DAT_00d6f930;
    piVar4[0x3f] = DAT_00d6f934;
  }
  else {
    fVar1 = *(float *)(param_1 + 0x7c);
    fVar2 = DAT_00d3838c * fVar1;
    piVar4[0x3d] = (int)(DAT_00d38388 * fVar1);
    piVar4[0x3e] = (int)fVar2;
    piVar4[0x3f] = (int)(fVar1 * fVar3);
  }
  piVar4[0x2f] = piVar4[0x2f] + 1;
  piVar7 = (int *)(param_1 + 0x30);
  piVar5 = piVar4 + 0xc;
  for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
    *piVar5 = *piVar7;
    piVar7 = piVar7 + 1;
    piVar5 = piVar5 + 1;
  }
  FUN_0045b550(0,1);
  if (in_stack_0000001c < 0x10) {
    in_stack_0000001c = 0xf;
    in_stack_00000018 = 0;
    param_3 = param_3 & 0xffffff00;
    local_8 = 0xffffffff;
    LOCK();
    iVar6 = piVar4[1] + -1;
    piVar4[1] = iVar6;
    UNLOCK();
    if (iVar6 == 0) {
      (**(code **)(*piVar4 + 4))();
    }
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_3);
}



// --- FUN_009e56f0 @ 009e56f0 (28 bytes) ---

void FUN_009e56f0(int *param_1)

{
  char cVar1;
  
  param_1 = (int *)*param_1;
  cVar1 = *(char *)((int)param_1 + 0x11);
  while (cVar1 == '\0') {
    param_1 = (int *)*param_1;
    cVar1 = *(char *)((int)param_1 + 0x11);
  }
  return;
}



// --- FUN_009e5710 @ 009e5710 (99 bytes) ---

void __fastcall FUN_009e5710(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  if (*param_1 == 0) {
    FUN_004dd294();
  }
  iVar2 = param_1[1];
  if (*(char *)(iVar2 + 0x2d) == '\0') {
    piVar3 = *(int **)(iVar2 + 8);
    if (*(char *)((int)piVar3 + 0x2d) != '\0') {
      iVar2 = *(int *)(iVar2 + 4);
      cVar1 = *(char *)(iVar2 + 0x2d);
      while ((cVar1 == '\0' && (param_1[1] == *(int *)(iVar2 + 8)))) {
        param_1[1] = iVar2;
        iVar2 = *(int *)(iVar2 + 4);
        cVar1 = *(char *)(iVar2 + 0x2d);
      }
      param_1[1] = iVar2;
      return;
    }
    cVar1 = *(char *)(*piVar3 + 0x2d);
    piVar4 = (int *)*piVar3;
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*piVar4 + 0x2d);
      piVar3 = piVar4;
      piVar4 = (int *)*piVar4;
    }
    param_1[1] = (int)piVar3;
    return;
  }
  FUN_004dd294();
  return;
}



// --- FUN_009e5780 @ 009e5780 (83 bytes) ---

void __thiscall FUN_009e5780(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)(param_2 + 8);
  *(int *)(param_2 + 8) = *piVar1;
  if (*(char *)(*piVar1 + 0x11) == '\0') {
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



// --- FUN_009e57e0 @ 009e57e0 (62 bytes) ---

void FUN_009e57e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 undefined1 param_5)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00401370(0x18);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[2] = param_3;
    puVar1[1] = param_2;
    puVar1[3] = *param_4;
    puVar1[4] = param_4[1];
    *(undefined1 *)(puVar1 + 5) = param_5;
    *(undefined1 *)((int)puVar1 + 0x15) = 0;
  }
  return;
}



// --- FUN_009e5820 @ 009e5820 (55 bytes) ---

void FUN_009e5820(int param_1,int param_2,int param_3,int param_4,int *param_5)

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



// --- FUN_009e5860 @ 009e5860 (55 bytes) ---

void FUN_009e5860(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  while( true ) {
    if ((param_1 == 0) || (param_1 != param_3)) {
      FUN_004dd294();
    }
    if (param_2 == param_4) break;
    *param_5 = *param_5 + 1;
    FUN_009e5710();
  }
  return;
}



// --- FUN_009e58a0 @ 009e58a0 (102 bytes) ---

void __thiscall FUN_009e58a0(int param_1,int *param_2,ushort *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar4 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)puVar4[1] + 0x15) == '\0') {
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
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  puVar1 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)puVar1[1] + 0x15) == '\0') {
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
    } while (*(char *)((int)puVar3 + 0x15) == '\0');
  }
  param_2[1] = (int)puVar1;
  *param_2 = param_1;
  param_2[2] = param_1;
  param_2[3] = (int)puVar4;
  return;
}



// --- FUN_009e5910 @ 009e5910 (112 bytes) ---

void __fastcall FUN_009e5910(int param_1)

{
  int *piVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1eeb8;
  local_10 = ExceptionList;
  piVar1 = *(int **)(param_1 + 0x1c);
  local_8 = 0;
  ExceptionList = &local_10;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    ExceptionList = &local_10;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  if (0xf < *(uint *)(param_1 + 0x18)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  ExceptionList = local_10;
  return;
}



// --- FUN_009e5990 @ 009e5990 (154 bytes) ---

/* WARNING: Removing unreachable block (ram,0x009e59dd) */

undefined4 * __thiscall FUN_009e5990(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *local_8;
  
  local_8 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)local_8[1] + 0x2d) == '\0') {
    uVar1 = *(uint *)(param_2 + 0x14);
    uVar2 = *(uint *)(param_2 + 0x18);
    puVar7 = (undefined4 *)local_8[1];
    do {
      uVar3 = puVar7[8];
      if ((uint)puVar7[9] < 0x10) {
        puVar6 = puVar7 + 4;
      }
      else {
        puVar6 = (undefined4 *)puVar7[4];
      }
      uVar5 = uVar1;
      if (uVar3 <= uVar1) {
        uVar5 = uVar3;
      }
      puVar4 = (undefined4 *)(param_2 + 4);
      if (0xf < uVar2) {
        puVar4 = *(undefined4 **)(param_2 + 4);
      }
      uVar5 = FUN_004fe2e0(puVar4,puVar6,uVar5);
      if (uVar5 == 0) {
        if (uVar3 <= uVar1) {
          uVar5 = (uint)(uVar1 != uVar3);
          goto LAB_009e5a0c;
        }
LAB_009e5a0e:
        puVar6 = (undefined4 *)*puVar7;
        local_8 = puVar7;
      }
      else {
LAB_009e5a0c:
        if ((int)uVar5 < 0) goto LAB_009e5a0e;
        puVar6 = (undefined4 *)puVar7[2];
      }
      puVar7 = puVar6;
    } while (*(char *)((int)puVar6 + 0x2d) == '\0');
  }
  return local_8;
}



// --- FUN_009e5a30 @ 009e5a30 (84 bytes) ---

undefined4 __thiscall FUN_009e5a30(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = param_2;
  uVar1 = FUN_009e5990(param_2);
  if (param_1 == 0) {
    FUN_004dd294();
  }
  uVar2 = FUN_006b4b20(uVar2);
  if (param_1 == 0) {
    FUN_004dd294();
  }
  param_2 = 0;
  FUN_009e5860(param_1,uVar2,param_1,uVar1,&param_2,0);
  return param_2;
}



// --- FUN_009e5a90 @ 009e5a90 (431 bytes) ---

void __thiscall
FUN_009e5a90(int param_1,int *param_2,char param_3,undefined4 *param_4,undefined4 param_5)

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
  piVar5 = (int *)FUN_00506c80(*(undefined4 *)(param_1 + 4),param_4,*(undefined4 *)(param_1 + 4),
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
          FUN_009e5780(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x10) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x10) = 0;
        FUN_009b3720(*(undefined4 *)(piVar7[1] + 4));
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
          FUN_009b3720(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x10) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x10) = 0;
        FUN_009e5780(*(undefined4 *)(piVar7[1] + 4));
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



// --- FUN_009e5c40 @ 009e5c40 (102 bytes) ---

undefined4 * __thiscall
FUN_009e5c40(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int param_5,undefined1 param_6)

{
  int iVar1;
  
  param_1[1] = param_3;
  *param_1 = param_2;
  param_1[2] = param_4;
  param_1[9] = 0xf;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_004095b0(param_5,0,0xffffffff);
  iVar1 = *(int *)(param_5 + 0x1c);
  param_1[10] = iVar1;
  if (iVar1 != 0) {
    LOCK();
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    UNLOCK();
  }
  *(undefined1 *)(param_1 + 0xb) = param_6;
  *(undefined1 *)((int)param_1 + 0x2d) = 0;
  return param_1;
}



// --- FUN_009e5cb0 @ 009e5cb0 (174 bytes) ---

void __thiscall FUN_009e5cb0(int param_1,int *param_2,uint *param_3)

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
  if (*(char *)((int)puVar4[1] + 0x11) == '\0') {
    puVar2 = (undefined4 *)puVar4[1];
    do {
      puVar4 = puVar2;
      bVar5 = *param_3 < (uint)puVar4[3];
      local_8 = CONCAT31(local_8._1_3_,bVar5);
      if (bVar5) {
        puVar2 = (undefined4 *)*puVar4;
      }
      else {
        puVar2 = (undefined4 *)puVar4[2];
      }
    } while (*(char *)((int)puVar2 + 0x11) == '\0');
  }
  local_10 = param_1;
  local_c = puVar4;
  if (bVar5) {
    if (puVar4 == (undefined4 *)**(int **)(param_1 + 4)) {
      uVar6 = 1;
      goto LAB_009e5d08;
    }
    FUN_006e40e0();
  }
  uVar6 = local_8;
  if (*param_3 <= (uint)local_c[3]) {
    *param_2 = local_10;
    param_2[1] = (int)local_c;
    *(undefined1 *)(param_2 + 2) = 0;
    return;
  }
LAB_009e5d08:
  piVar3 = (int *)FUN_009e5a90(&local_10,uVar6,puVar4,param_3);
  iVar1 = piVar3[1];
  *param_2 = *piVar3;
  param_2[1] = iVar1;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- FUN_009e5d60 @ 009e5d60 (53 bytes) ---

void FUN_009e5d60(int param_1)

{
  if (*(char *)(param_1 + 0x2d) == '\0') {
    FUN_009e5d60(*(undefined4 *)(param_1 + 8));
    FUN_009e5910();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return;
}



// --- FUN_009e5da0 @ 009e5da0 (646 bytes) ---

void FUN_009e5da0(undefined4 param_1,undefined4 param_2,int *param_3)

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
  if (*(char *)((int)param_3 + 0x2d) != '\0') {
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
  FUN_009e5710();
  piVar5 = (int *)*piVar2;
  if (*(char *)((int)piVar5 + 0x2d) == '\0') {
    piVar7 = piVar5;
    if ((*(char *)(piVar2[2] + 0x2d) == '\0') && (piVar7 = (int *)param_3[2], param_3 != piVar2)) {
      piVar5[1] = (int)param_3;
      *param_3 = *piVar2;
      piVar5 = param_3;
      if (param_3 != (int *)piVar2[2]) {
        piVar5 = (int *)param_3[1];
        if (*(char *)((int)piVar7 + 0x2d) == '\0') {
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
      iVar6 = param_3[0xb];
      *(char *)(param_3 + 0xb) = (char)piVar2[0xb];
      *(char *)(piVar2 + 0xb) = (char)iVar6;
      goto LAB_009e5f0a;
    }
  }
  else {
    piVar7 = (int *)piVar2[2];
  }
  piVar5 = (int *)piVar2[1];
  if (*(char *)((int)piVar7 + 0x2d) == '\0') {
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
    if (*(char *)((int)piVar7 + 0x2d) == '\0') {
      piVar3 = (int *)FUN_00b28110(piVar7);
    }
    **(undefined4 **)(local_14 + 4) = piVar3;
  }
  local_1c = *(int *)(local_14 + 4);
  if (*(int **)(local_1c + 8) == piVar2) {
    if (*(char *)((int)piVar7 + 0x2d) == '\0') {
      uVar4 = FUN_00535d00(piVar7);
      *(undefined4 *)(local_1c + 8) = uVar4;
    }
    else {
      *(int **)(local_1c + 8) = piVar5;
    }
  }
LAB_009e5f0a:
  if ((char)local_18[0xb] == '\x01') {
    iVar6 = local_14;
    if (piVar7 != *(int **)(*(int *)(local_14 + 4) + 4)) {
      do {
        piVar2 = piVar5;
        if ((char)piVar7[0xb] != '\x01') break;
        piVar5 = (int *)*piVar2;
        if (piVar7 == piVar5) {
          piVar5 = (int *)piVar2[2];
          if ((char)piVar5[0xb] == '\0') {
            *(undefined1 *)(piVar5 + 0xb) = 1;
            *(undefined1 *)(piVar2 + 0xb) = 0;
            FUN_00bb6d40(piVar2);
            piVar5 = (int *)piVar2[2];
            iVar6 = local_14;
          }
          if (*(char *)((int)piVar5 + 0x2d) == '\0') {
            if ((*(char *)(*piVar5 + 0x2c) != '\x01') || (*(char *)(piVar5[2] + 0x2c) != '\x01')) {
              if (*(char *)(piVar5[2] + 0x2c) == '\x01') {
                *(undefined1 *)(*piVar5 + 0x2c) = 1;
                *(undefined1 *)(piVar5 + 0xb) = 0;
                FUN_007b9ff0(piVar5);
                piVar5 = (int *)piVar2[2];
              }
              *(char *)(piVar5 + 0xb) = (char)piVar2[0xb];
              *(undefined1 *)(piVar2 + 0xb) = 1;
              *(undefined1 *)(piVar5[2] + 0x2c) = 1;
              FUN_00bb6d40(piVar2);
              break;
            }
LAB_009e5fc8:
            *(undefined1 *)(piVar5 + 0xb) = 0;
          }
        }
        else {
          if ((char)piVar5[0xb] == '\0') {
            *(undefined1 *)(piVar5 + 0xb) = 1;
            *(undefined1 *)(piVar2 + 0xb) = 0;
            FUN_007b9ff0(piVar2);
            piVar5 = (int *)*piVar2;
            iVar6 = local_14;
          }
          if (*(char *)((int)piVar5 + 0x2d) == '\0') {
            if ((*(char *)(piVar5[2] + 0x2c) == '\x01') && (*(char *)(*piVar5 + 0x2c) == '\x01'))
            goto LAB_009e5fc8;
            if (*(char *)(*piVar5 + 0x2c) == '\x01') {
              *(undefined1 *)(piVar5[2] + 0x2c) = 1;
              *(undefined1 *)(piVar5 + 0xb) = 0;
              FUN_00bb6d40(piVar5);
              piVar5 = (int *)*piVar2;
            }
            *(char *)(piVar5 + 0xb) = (char)piVar2[0xb];
            *(undefined1 *)(piVar2 + 0xb) = 1;
            *(undefined1 *)(*piVar5 + 0x2c) = 1;
            FUN_007b9ff0(piVar2);
            break;
          }
        }
        piVar5 = (int *)piVar2[1];
        piVar7 = piVar2;
      } while (piVar2 != *(int **)(*(int *)(iVar6 + 4) + 4));
    }
    *(undefined1 *)(piVar7 + 0xb) = 1;
  }
  FUN_009e5910();
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_18);
}



// --- FUN_009e6060 @ 009e6060 (114 bytes) ---

int FUN_009e6060(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1c561;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x30);
  local_8 = 1;
  if (iVar1 != 0) {
    FUN_009e5c40(param_1,param_2,param_3,param_4,param_5);
  }
  ExceptionList = local_10;
  return iVar1;
}



// --- Catch_All@009e60d2 @ 009e60d2 (9 bytes) ---

void Catch_All_009e60d2(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x14));
}



// --- FUN_009e60f0 @ 009e60f0 (440 bytes) ---

undefined4 * __thiscall
FUN_009e60f0(int param_1,undefined4 *param_2,int param_3,int param_4,ushort *param_5)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  ushort *puVar5;
  bool bVar6;
  undefined1 local_10 [4];
  int local_c;
  int local_8;
  
  iVar1 = param_3;
  if (*(int *)(param_1 + 8) == 0) {
    FUN_0084c260(param_2,1,*(undefined4 *)(param_1 + 4),param_5);
    return param_2;
  }
  local_8 = **(int **)(param_1 + 4);
  if ((param_3 == 0) || (param_3 != param_1)) {
    FUN_004dd294();
  }
  iVar2 = param_4;
  if (param_4 == local_8) {
    puVar5 = param_5;
    if (*param_5 < *(ushort *)(param_4 + 0xc)) {
      FUN_0084c260(param_2,1,param_4,param_5);
      return param_2;
    }
  }
  else {
    local_8 = *(int *)(param_1 + 4);
    if ((iVar1 == 0) || (iVar1 != param_1)) {
      FUN_004dd294();
    }
    puVar5 = param_5;
    if (iVar2 == local_8) {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + 8);
      if (*(ushort *)(iVar1 + 0xc) < *param_5) {
        FUN_0084c260(param_2,0,iVar1,param_5);
        return param_2;
      }
    }
    else {
      bVar6 = *(ushort *)(iVar2 + 0xc) < *param_5;
      if (*param_5 < *(ushort *)(iVar2 + 0xc)) {
        local_c = param_3;
        local_8 = iVar2;
        FUN_00a98aa0();
        if (*(ushort *)(local_8 + 0xc) < *puVar5) {
          if (*(char *)(*(int *)(local_8 + 8) + 0x15) != '\0') {
            FUN_0084c260(param_2,0,local_8,puVar5);
            return param_2;
          }
          FUN_0084c260(param_2,1,iVar2,puVar5);
          return param_2;
        }
        bVar6 = *(ushort *)(iVar2 + 0xc) < *puVar5;
      }
      if (bVar6) {
        param_4 = *(int *)(param_1 + 4);
        local_c = param_3;
        local_8 = iVar2;
        param_3 = param_1;
        FUN_00b36cd0();
        cVar3 = FUN_00893b70(&param_3);
        if ((cVar3 != '\0') || (*puVar5 < *(ushort *)(local_8 + 0xc))) {
          if (*(char *)(*(int *)(iVar2 + 8) + 0x15) != '\0') {
            FUN_0084c260(param_2,0,iVar2,puVar5);
            return param_2;
          }
          FUN_0084c260(param_2,1,local_8,puVar5);
          return param_2;
        }
      }
    }
  }
  puVar4 = (undefined4 *)FUN_00a0b550(local_10,puVar5);
  *param_2 = *puVar4;
  param_2[1] = puVar4[1];
  return param_2;
}



// --- FUN_009e62b0 @ 009e62b0 (198 bytes) ---

void __thiscall
FUN_009e62b0(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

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
      FUN_009e5d60(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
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
    FUN_009e5710();
    FUN_009e5da0(local_c,param_3,param_4);
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_009e6380 @ 009e6380 (431 bytes) ---

void __thiscall
FUN_009e6380(int param_1,int *param_2,char param_3,undefined4 *param_4,undefined4 param_5)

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
  if (0x7fffffd < *(uint *)(param_1 + 8)) {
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
  piVar5 = (int *)FUN_009e6060(*(undefined4 *)(param_1 + 4),param_4,*(undefined4 *)(param_1 + 4),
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
  cVar1 = *(char *)(piVar5[1] + 0x2c);
  piVar7 = piVar5;
  while (cVar1 == '\0') {
    piVar6 = piVar7 + 1;
    piVar2 = (int *)*piVar6;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar4 = piVar3[2];
      if (*(char *)(iVar4 + 0x2c) == '\0') {
        *(undefined1 *)(piVar2 + 0xb) = 1;
        *(undefined1 *)(iVar4 + 0x2c) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x2c) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          FUN_00bb6d40(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x2c) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x2c) = 0;
        FUN_007b9ff0(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar4 = *piVar3;
      if (*(char *)(iVar4 + 0x2c) == '\0') {
        *(undefined1 *)(piVar2 + 0xb) = 1;
        *(undefined1 *)(iVar4 + 0x2c) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x2c) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)*piVar2) {
          FUN_007b9ff0(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x2c) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x2c) = 0;
        FUN_00bb6d40(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    cVar1 = *(char *)(piVar7[1] + 0x2c);
  }
  iVar4 = *(int *)(*(int *)(param_1 + 4) + 4);
  *param_2 = param_1;
  param_2[1] = (int)piVar5;
  *(undefined1 *)(iVar4 + 0x2c) = 1;
  ExceptionList = local_10;
  return;
}



// --- FUN_009e6530 @ 009e6530 (133 bytes) ---

undefined4 * __thiscall FUN_009e6530(int param_1,ushort *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined1 local_14 [8];
  ushort local_c [2];
  undefined4 local_8;
  
  puVar4 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)puVar4[1] + 0x15) == '\0') {
    puVar1 = (undefined4 *)puVar4[1];
    do {
      if (*(ushort *)(puVar1 + 3) < *param_2) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar4 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  if ((puVar4 == *(undefined4 **)(param_1 + 4)) || (*param_2 < *(ushort *)(puVar4 + 3))) {
    local_c[0] = *param_2;
    local_8 = 0;
    piVar3 = (int *)FUN_009e60f0(local_14,param_1,puVar4,local_c);
    param_1 = *piVar3;
    puVar4 = (undefined4 *)piVar3[1];
  }
  if (param_1 == 0) {
    FUN_004dd294();
  }
  if (puVar4 == *(undefined4 **)(param_1 + 4)) {
    FUN_004dd294();
  }
  return puVar4 + 4;
}



// --- FUN_009e65c0 @ 009e65c0 (104 bytes) ---

undefined4 __thiscall FUN_009e65c0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 local_c [8];
  
  uVar2 = param_2;
  uVar1 = FUN_009e5990(param_2);
  if (param_1 == 0) {
    FUN_004dd294();
  }
  uVar2 = FUN_006b4b20(uVar2);
  if (param_1 == 0) {
    FUN_004dd294();
  }
  param_2 = 0;
  FUN_009e5860(param_1,uVar2,param_1,uVar1,&param_2,0);
  FUN_009e62b0(local_c,param_1,uVar2,param_1,uVar1);
  return param_2;
}



// --- FUN_009e6630 @ 009e6630 (370 bytes) ---

void __thiscall FUN_009e6630(undefined4 *param_1,int *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  bool bVar7;
  int local_24;
  undefined4 *local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  undefined4 local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  local_8 = *(undefined4 **)((int)param_1 + 4);
  puVar5 = (undefined4 *)local_8[1];
  bVar7 = true;
  local_10 = CONCAT31(local_10._1_3_,1);
  if (*(char *)((int)puVar5 + 0x2d) == '\0') {
    local_18 = *(uint *)(param_3 + 0x14);
    local_1c = *(uint *)(param_3 + 0x18);
    local_20 = param_1;
    local_14 = local_18;
    do {
      uVar1 = puVar5[8];
      if ((uint)puVar5[9] < 0x10) {
        local_c = puVar5 + 4;
      }
      else {
        local_c = (undefined4 *)puVar5[4];
      }
      uVar6 = local_18;
      if (local_14 < local_18) {
        uVar6 = local_14;
      }
      uVar2 = uVar6;
      if (uVar1 <= uVar6) {
        uVar2 = uVar1;
      }
      piVar3 = (int *)(param_3 + 4);
      if (0xf < local_1c) {
        piVar3 = (int *)*piVar3;
      }
      local_8 = puVar5;
      uVar2 = FUN_004fe2e0(piVar3,local_c,uVar2);
      if (uVar2 == 0) {
        if (uVar6 < uVar1) {
          uVar2 = 0xffffffff;
        }
        else {
          uVar2 = (uint)(uVar6 != uVar1);
        }
      }
      bVar7 = (int)uVar2 < 0;
      local_10 = CONCAT31(local_10._1_3_,bVar7);
      if (bVar7) {
        puVar5 = (undefined4 *)*puVar5;
      }
      else {
        puVar5 = (undefined4 *)puVar5[2];
      }
      param_1 = local_20;
    } while (*(char *)((int)puVar5 + 0x2d) == '\0');
  }
  local_24 = (int)param_1;
  local_20 = local_8;
  if (bVar7) {
    if (local_8 == (undefined4 *)**(int **)((int)param_1 + 4)) {
      piVar3 = (int *)FUN_009e6380(&local_24,1,local_8,param_3);
      iVar4 = *piVar3;
      param_2[1] = piVar3[1];
      *(undefined1 *)(param_2 + 2) = 1;
      *param_2 = iVar4;
      return;
    }
    FUN_00535d20();
  }
  puVar5 = local_20;
  if (*(uint *)(param_3 + 0x18) < 0x10) {
    iVar4 = param_3 + 4;
  }
  else {
    iVar4 = *(int *)(param_3 + 4);
  }
  iVar4 = FUN_00535f10(0,local_20[8],iVar4,*(undefined4 *)(param_3 + 0x14));
  if (-1 < iVar4) {
    param_2[1] = (int)puVar5;
    *(undefined1 *)(param_2 + 2) = 0;
    *param_2 = local_24;
    return;
  }
  piVar3 = (int *)FUN_009e6380(&local_24,local_10,local_8,param_3);
  iVar4 = *piVar3;
  param_2[1] = piVar3[1];
  *(undefined1 *)(param_2 + 2) = 1;
  *param_2 = iVar4;
  return;
}



// --- FUN_009e67b0 @ 009e67b0 (38 bytes) ---

void __fastcall FUN_009e67b0(int param_1)

{
  undefined1 local_c [8];
  
  FUN_009e62b0(local_c,param_1,**(undefined4 **)(param_1 + 4),param_1,*(undefined4 **)(param_1 + 4))
  ;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 4));
}



// --- FUN_009e67f0 @ 009e67f0 (493 bytes) ---

undefined4 * __thiscall
FUN_009e67f0(int param_1,undefined4 *param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined1 local_10 [4];
  int local_c;
  int local_8;
  
  iVar1 = param_3;
  if (*(int *)(param_1 + 8) == 0) {
    FUN_009e6380(param_2,1,*(undefined4 *)(param_1 + 4),param_5);
    return param_2;
  }
  local_8 = **(int **)(param_1 + 4);
  if ((param_3 == 0) || (param_3 != param_1)) {
    FUN_004dd294();
  }
  uVar5 = param_5;
  iVar2 = param_4;
  if (param_4 == local_8) {
    cVar3 = FUN_00536140(param_5,param_4 + 0xc);
    if (cVar3 != '\0') {
      FUN_009e6380(param_2,1,iVar2,uVar5);
      return param_2;
    }
  }
  else {
    local_8 = *(int *)(param_1 + 4);
    if ((iVar1 == 0) || (iVar1 != param_1)) {
      FUN_004dd294();
    }
    uVar5 = param_5;
    if (iVar2 == local_8) {
      cVar3 = FUN_00536140(*(int *)(*(int *)(param_1 + 4) + 8) + 0xc,param_5);
      if (cVar3 != '\0') {
        FUN_009e6380(param_2,0,*(undefined4 *)(*(int *)(param_1 + 4) + 8),uVar5);
        return param_2;
      }
    }
    else {
      cVar3 = FUN_00536140(param_5,iVar2 + 0xc);
      if (cVar3 != '\0') {
        local_c = param_3;
        local_8 = iVar2;
        FUN_00535d20();
        cVar3 = FUN_00536140(local_8 + 0xc,uVar5);
        if (cVar3 != '\0') {
          if (*(char *)(*(int *)(local_8 + 8) + 0x2d) != '\0') {
            FUN_009e6380(param_2,0,local_8,uVar5);
            return param_2;
          }
          FUN_009e6380(param_2,1,iVar2,uVar5);
          return param_2;
        }
      }
      cVar3 = FUN_00536140(iVar2 + 0xc,uVar5);
      if (cVar3 != '\0') {
        param_4 = *(int *)(param_1 + 4);
        local_c = param_3;
        local_8 = iVar2;
        param_3 = param_1;
        FUN_009e5710();
        cVar3 = FUN_00629240(&param_3);
        if (cVar3 == '\0') {
          cVar3 = FUN_00536140(uVar5,local_8 + 0xc);
          if (cVar3 == '\0') goto LAB_009e69b9;
        }
        if (*(char *)(*(int *)(iVar2 + 8) + 0x2d) != '\0') {
          FUN_009e6380(param_2,0,iVar2,uVar5);
          return param_2;
        }
        FUN_009e6380(param_2,1,local_8,uVar5);
        return param_2;
      }
    }
  }
LAB_009e69b9:
  puVar4 = (undefined4 *)FUN_009e6630(local_10,uVar5);
  *param_2 = *puVar4;
  param_2[1] = puVar4[1];
  return param_2;
}



