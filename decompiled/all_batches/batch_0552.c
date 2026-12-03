// === GrandFantasia.exe FULL DECOMPILE batch_0552.c (funcs 22041..22080 / 52225) ===

// --- FUN_00a02d30 @ 00a02d30 (823 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_00a02d30(int param_1,char *param_2,float *param_3,undefined4 param_4,undefined4 param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 *puVar9;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1d84c;
  local_10 = ExceptionList;
  iVar5 = *(int *)(param_1 + 0x24);
  fVar3 = (param_3[1] - *param_3) * _DAT_00c46f4c;
  fVar1 = *(float *)(iVar5 + 100);
  fVar2 = *(float *)(iVar5 + 0x70);
  fVar4 = SQRT(fVar1 * fVar1 + fVar2 * fVar2);
  if (_DAT_00c46890 < fVar4 == (NAN(_DAT_00c46890) || NAN(fVar4))) {
    fVar2 = 0.0;
    fVar1 = fVar2;
  }
  else {
    fVar2 = (1.0 / fVar4) * fVar2;
    fVar1 = fVar1 * (1.0 / fVar4);
  }
  local_30 = fVar1 * fVar3 + *(float *)(iVar5 + 0x88);
  local_28 = fVar2 * fVar3 + *(float *)(iVar5 + 0x8c);
  local_34 = local_30 - fVar3;
  local_30 = local_30 + fVar3;
  local_2c = local_28 - fVar3;
  local_28 = local_28 + fVar3;
  if ((char)param_5 == '\0') {
    ExceptionList = &local_10;
    iVar5 = FUN_00a004d0(&local_34,param_2 + 4);
  }
  else {
    ExceptionList = &local_10;
    iVar5 = FUN_00a004d0(param_3,param_2 + 4);
  }
  if (iVar5 != 0) {
    FUN_00a02af0(param_2,param_4,param_5);
    if (*(int *)(param_2 + 0x34) != 0) {
      local_14 = 0;
      piVar8 = (int *)(param_2 + 0x58);
      do {
        if ((*(short *)(piVar8[-9] + 0xbc) != 0) ||
           (uVar6 = local_14, *(short *)(*piVar8 + 0xbc) != 0)) {
          if ((param_2[1] == '\0') || (local_14 == 3)) {
LAB_00a02f89:
            if ((((local_14 == 1) || (local_14 == 2)) || (local_14 == 5)) ||
               (uVar6 = local_14, local_14 == 6)) goto LAB_00a02f9d;
          }
          else {
            if (local_14 != 1) {
              if (local_14 != 4) {
                local_18 = FUN_00455150("__daytime_");
                uVar6 = (uint)*(byte *)(param_1 + 0x84);
                puVar9 = &local_18;
                local_8 = 0;
                uVar7 = (**(code **)(*(int *)piVar8[-9] + 0x5c))(puVar9,uVar6);
                FUN_00a00b60(uVar7,puVar9);
                local_8 = 0xffffffff;
                FUN_00401710();
                local_1c = FUN_00455150("__daytime_");
                puVar9 = &local_1c;
                local_8 = 1;
                uVar7 = (**(code **)(*(int *)*piVar8 + 0x5c))
                                  (puVar9,*(undefined1 *)(param_1 + 0x84));
                FUN_00a00b60(uVar7,puVar9);
                local_8 = 0xffffffff;
                FUN_00401710();
                local_20 = FUN_00455150("__night_");
                puVar9 = &local_20;
                local_8 = 2;
                uVar7 = (**(code **)(*(int *)piVar8[-9] + 0x5c))
                                  (puVar9,*(undefined1 *)(param_1 + 0x85));
                FUN_00a00b60(uVar7,puVar9);
                local_8 = 0xffffffff;
                FUN_00401710();
                local_24 = FUN_00455150("__night_");
                local_8 = 3;
                uVar7 = (**(code **)(*(int *)*piVar8 + 0x5c))
                                  (&local_24,*(undefined1 *)(param_1 + 0x85));
                FUN_00a00b60(uVar7,uVar6);
                local_8 = 0xffffffff;
                FUN_00401710();
              }
              goto LAB_00a02f89;
            }
LAB_00a02f9d:
            uVar6 = local_14;
            if (*(char *)(param_1 + 0x82) != '\0') {
              FUN_0045b550(param_4,1);
              FUN_0045b550(param_4,1);
            }
          }
          if (((uVar6 != 3) && (iVar5 = *(int *)(param_1 + 0x78), iVar5 != 0)) &&
             ((*(char *)(iVar5 + 0x8e) != '\0' && (*(char *)(iVar5 + 0x8d) != '\0')))) {
            FUN_00a00100(piVar8[-9]);
            FUN_00a00100(*piVar8);
            uVar6 = local_14;
          }
        }
        local_14 = uVar6 + 1;
        piVar8 = piVar8 + 1;
      } while (local_14 < 8);
      if (param_2[1] != '\0') {
        param_2[1] = '\0';
      }
      if (*param_2 != '\0') {
        *param_2 = '\0';
      }
    }
    piVar8 = (int *)(param_2 + 0x14);
    iVar5 = 4;
    do {
      if (*piVar8 != 0) {
        FUN_00a02d30(*piVar8,param_3,param_4,param_5);
      }
      piVar8 = piVar8 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00a03070 @ 00a03070 (398 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_00a03070(undefined4 *param_1)

{
  undefined4 uVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1d8c8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cb4398;
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  uVar1 = _DAT_00c8bde8;
  param_1[0x10] = 0;
  param_1[0x12] = uVar1;
  param_1[0x11] = 1;
  uVar1 = _DAT_00cb4200;
  param_1[0x13] = 0;
  param_1[0x17] = uVar1;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  local_8._0_1_ = 5;
  local_8._1_3_ = 0;
  param_1[0x1e] = 0;
  *(undefined1 *)(param_1 + 0x1f) = 0;
  *(undefined1 *)((int)param_1 + 0x7d) = 0;
  *(undefined1 *)((int)param_1 + 0x7e) = 0;
  *(undefined1 *)((int)param_1 + 0x7f) = 0;
  *(undefined1 *)(param_1 + 0x20) = 1;
  *(undefined1 *)((int)param_1 + 0x81) = 0;
  *(undefined1 *)((int)param_1 + 0x82) = 1;
  *(undefined1 *)((int)param_1 + 0x83) = 1;
  *(undefined1 *)(param_1 + 0x21) = 0;
  *(undefined1 *)((int)param_1 + 0x85) = 0;
  _eh_vector_constructor_iterator_
            (param_1 + 0x24,0x10,9,(_func_void_void_ptr *)&LAB_00a054d0,FUN_009fd650);
  local_8._0_1_ = 6;
  _eh_vector_constructor_iterator_
            (param_1 + 0x48,0x10,9,(_func_void_void_ptr *)&LAB_00a054d0,FUN_009fd650);
  local_8 = CONCAT31(local_8._1_3_,7);
  param_1[0x6c] = &PTR_FUN_00c8baa0;
  param_1[0x6d] = 0;
  *(undefined2 *)(param_1 + 0x6e) = 0;
  *(undefined2 *)((int)param_1 + 0x1ba) = 0;
  *(undefined2 *)(param_1 + 0x6f) = 0;
  *(undefined2 *)((int)param_1 + 0x1be) = 1;
  FUN_00602e90(0);
  param_1[0x6c] = &PTR_FUN_00c8baa0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00a03200 @ 00a03200 (79 bytes) ---

void __thiscall FUN_00a03200(int param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(param_2,(int)pcVar2 - (int)(param_2 + 1));
  if (*(int *)(param_1 + 0x58) != 0) {
    pcVar2 = param_2;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(param_2,(int)pcVar2 - (int)(param_2 + 1));
  }
  return;
}



// --- FUN_00a03250 @ 00a03250 (730 bytes) ---

void __fastcall FUN_00a03250(int param_1)

{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  ushort *puVar4;
  int iVar5;
  ushort uVar6;
  uint uVar7;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1d8e5;
  local_10 = ExceptionList;
  uVar7 = 0;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x78) = 0;
  if (*(int *)(param_1 + 0x4c) != 0) {
    FUN_00a02910();
    if (*(int *)(param_1 + 0x4c) != 0) {
      FUN_00a05500();
                    /* WARNING: Subroutine does not return */
      FUN_004013b0();
    }
    *(undefined4 *)(param_1 + 0x4c) = 0;
    if (DAT_00d791d8 != (undefined4 *)0x0) {
      (**(code **)*DAT_00d791d8)();
      DAT_00d791d8 = (undefined4 *)0x0;
    }
  }
  if (*(int *)(param_1 + 0x58) == 0) {
    *(undefined1 *)(param_1 + 0x7e) = 0;
    piVar1 = *(int **)(param_1 + 0x74);
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar5 = piVar1[1] + -1;
      piVar1[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
      *(undefined4 *)(param_1 + 0x74) = 0;
    }
    if (*(int *)(param_1 + 0x54) != 0) {
      local_18 = 0;
      if (*(int *)(param_1 + 0x50) != 0) {
        local_14 = 0;
        do {
          while( true ) {
            iVar2 = *(int *)(local_14 + 0x14 + *(int *)(param_1 + 0x54));
            iVar5 = local_14 + 0x10 + *(int *)(param_1 + 0x54);
            if ((iVar2 == 0) || ((uint)(*(int *)(iVar5 + 8) - iVar2 >> 2) <= uVar7)) break;
            if ((iVar2 == 0) || ((uint)(*(int *)(iVar5 + 8) - iVar2 >> 2) <= uVar7)) {
              FUN_004dd294();
            }
            if (*(int *)(*(int *)(iVar5 + 4) + uVar7 * 4) != 0) {
              FUN_00a05360();
                    /* WARNING: Subroutine does not return */
              FUN_004013b0();
            }
            uVar7 = uVar7 + 1;
          }
          FUN_00401430();
          local_14 = local_14 + 0x20;
          local_18 = local_18 + 1;
          uVar7 = 0;
        } while (local_18 < *(uint *)(param_1 + 0x50));
      }
      pvVar3 = *(void **)(param_1 + 0x54);
      if (pvVar3 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar3,0x20,*(int *)((int)pvVar3 + -4),FUN_00a055b0);
        FUN_00401430();
      }
      *(undefined4 *)(param_1 + 0x54) = 0;
      *(undefined4 *)(param_1 + 0x50) = 0;
    }
    puVar4 = (ushort *)(param_1 + 0x9a);
    local_18 = 9;
    do {
      uVar6 = 0;
      if (*puVar4 != 0) {
        do {
          uVar7 = (uint)uVar6;
          uVar6 = uVar6 + 1;
          *(undefined4 *)(*(int *)(puVar4 + -3) + uVar7 * 4) = 0;
        } while (uVar6 < *puVar4);
      }
      *puVar4 = 0;
      puVar4[1] = 0;
      uVar6 = 0;
      if (puVar4[0x48] != 0) {
        do {
          uVar7 = (uint)uVar6;
          uVar6 = uVar6 + 1;
          *(undefined4 *)(*(int *)(puVar4 + 0x45) + uVar7 * 4) = 0;
        } while (uVar6 < puVar4[0x48]);
      }
      puVar4[0x48] = 0;
      puVar4[0x49] = 0;
      puVar4 = puVar4 + 8;
      local_18 = local_18 + -1;
    } while (local_18 != 0);
    uVar6 = 0;
    if (*(short *)(param_1 + 0x1ba) != 0) {
      do {
        uVar7 = (uint)uVar6;
        uVar6 = uVar6 + 1;
        *(undefined4 *)(*(int *)(param_1 + 0x1b4) + uVar7 * 4) = 0;
      } while (uVar6 < *(ushort *)(param_1 + 0x1ba));
    }
    *(undefined2 *)(param_1 + 0x1ba) = 0;
    *(undefined2 *)(param_1 + 0x1bc) = 0;
    *(undefined1 *)(param_1 + 0x80) = 0;
    *(undefined1 *)(param_1 + 0x83) = 0;
    piVar1 = *(int **)(param_1 + 0x6c);
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar5 = piVar1[1] + -1;
      piVar1[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
      *(undefined4 *)(param_1 + 0x6c) = 0;
    }
    piVar1 = *(int **)(param_1 + 0x70);
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar5 = piVar1[1] + -1;
      piVar1[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
      *(undefined4 *)(param_1 + 0x70) = 0;
    }
    FUN_004096a0("scene_light",0xb);
    local_8 = 0;
    if (DAT_00d77adc == 0) {
      iVar5 = FUN_00401370(0xec);
      local_8 = CONCAT31(local_8._1_3_,1);
      if (iVar5 == 0) {
        DAT_00d77adc = 0;
      }
      else {
        DAT_00d77adc = FUN_009e50f0();
      }
    }
    local_8 = 0xffffffff;
    FUN_009e4f00();
    piVar1 = *(int **)(param_1 + 0x68);
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar5 = piVar1[1] + -1;
      piVar1[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
      *(undefined4 *)(param_1 + 0x68) = 0;
    }
    *(undefined1 *)(param_1 + 0x81) = 0;
    *(undefined1 *)(param_1 + 0x7d) = 0;
    *(undefined1 *)(param_1 + 0x7c) = 0;
    ExceptionList = local_10;
    return;
  }
  FUN_00a08f30();
                    /* WARNING: Subroutine does not return */
  FUN_004013b0();
}



// --- FUN_00a03540 @ 00a03540 (326 bytes) ---

void __fastcall FUN_00a03540(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00c1d96f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cb4398;
  local_8 = 8;
  FUN_00a03250();
  local_8._0_1_ = 7;
  param_1[0x6c] = &PTR_FUN_00c8baa0;
  FUN_004d98b0(param_1[0x6d]);
  local_8._0_1_ = 6;
  _eh_vector_destructor_iterator_(param_1 + 0x48,0x10,9,FUN_009fd650);
  local_8._0_1_ = 5;
  _eh_vector_destructor_iterator_(param_1 + 0x24,0x10,9,FUN_009fd650);
  piVar1 = (int *)param_1[0x1d];
  local_8._0_1_ = 4;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[0x1c];
  local_8._0_1_ = 3;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[0x1b];
  local_8._0_1_ = 2;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[0x1a];
  local_8._0_1_ = 1;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[9];
  local_8 = (uint)local_8._1_3_ << 8;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  if (0xf < (uint)param_1[7]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[2]);
  }
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  ExceptionList = local_10;
  return;
}



// --- FUN_00a03690 @ 00a03690 (900 bytes) ---

void __thiscall FUN_00a03690(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  DWORD DVar4;
  char cVar5;
  char *pcVar6;
  int *piVar7;
  DWORD DVar8;
  undefined4 uVar9;
  LPCSTR ****pppppCVar10;
  uint uVar11;
  int local_3c [2];
  LPCSTR ***local_34 [4];
  undefined4 local_24;
  uint local_20;
  DWORD local_1c;
  DWORD local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1d9a7;
  local_10 = ExceptionList;
  local_20 = 0xf;
  local_24 = 0;
  local_34[0] = (LPCSTR ***)((uint)local_34[0] & 0xffffff00);
  uVar11 = 0;
  pcVar6 = param_2;
  do {
    cVar5 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar5 != '\0');
  ExceptionList = &local_10;
  local_14 = param_1;
  FUN_004096a0(param_2,(int)pcVar6 - (int)(param_2 + 1));
  local_8 = 0;
  FUN_00404210(&DAT_00cb43b0,4);
  pppppCVar10 = (LPCSTR ****)local_34[0];
  if (local_20 < 0x10) {
    pppppCVar10 = local_34;
  }
  RemoveDirectoryA((LPCSTR)pppppCVar10);
  pppppCVar10 = (LPCSTR ****)local_34[0];
  if (local_20 < 0x10) {
    pppppCVar10 = local_34;
  }
  CreateDirectoryA((LPCSTR)pppppCVar10,(LPSECURITY_ATTRIBUTES)0x0);
  FUN_004599e0();
  local_8._0_1_ = 1;
  FUN_004599e0();
  local_8._0_1_ = 2;
  cVar5 = FUN_004564c0(".\\map\\model\\BOX.nif");
  if (cVar5 == '\0') {
    local_8._0_1_ = 1;
    FUN_00458b00();
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_00458b00();
  }
  else {
    do {
      if (*(int *)(*(int *)(param_1 + 0x4c) + 0x7c + uVar11 * 4) != 0) {
        FUN_00457f00();
        pcVar6 = "";
        switch(uVar11) {
        case 0:
          pcVar6 = "NOBLOCK.NIF";
          break;
        case 1:
          pcVar6 = "ENHIDE.NIF";
          break;
        case 2:
          pcVar6 = "NOFOG.NIF";
          break;
        case 3:
          pcVar6 = "BLOCK.NIF";
          break;
        case 4:
          pcVar6 = "FLOOR.NIF";
          break;
        case 5:
          pcVar6 = "NOALPHANOBLOCK.NIF";
          break;
        case 6:
          pcVar6 = "NOALPHANOBLOCK3.NIF";
        }
        param_2 = (char *)FUN_00455150(pcVar6);
        local_8._0_1_ = 3;
        FUN_004b8140(&param_2);
        pcVar3 = param_2;
        local_8._0_1_ = 2;
        if (param_2 != (char *)0x0) {
          local_18 = (DWORD)*(ushort *)(param_2 + -2);
          piVar7 = (int *)(param_2 + -8);
          LOCK();
          iVar1 = *piVar7;
          *piVar7 = *piVar7 + -1;
          UNLOCK();
          if (iVar1 == 2) {
            local_1c = GetCurrentThreadId();
            do {
              DVar8 = 0;
              LOCK();
              DVar4 = local_1c;
              if (DAT_00d5a270 != 0) {
                DVar8 = DAT_00d5a270;
                DVar4 = DAT_00d5a270;
              }
              DAT_00d5a270 = DVar4;
              UNLOCK();
            } while (DVar8 != 0);
            FUN_00455030(pcVar3,local_18);
            LOCK();
            DAT_00d5a270 = 0;
            UNLOCK();
          }
        }
        FUN_00459c80(*(undefined4 *)(*(int *)(local_14 + 0x4c) + 0x7c + uVar11 * 4));
        pppppCVar10 = (LPCSTR ****)local_34[0];
        if (local_20 < 0x10) {
          pppppCVar10 = local_34;
        }
        uVar9 = FUN_004fea80("%s\\%s",pppppCVar10,pcVar6);
        FUN_004568e0(uVar9);
        param_1 = local_14;
      }
      if (*(int *)(*(int *)(param_1 + 0x4c) + 0xa0 + uVar11 * 4) != 0) {
        FUN_00457f00();
        pcVar6 = "";
        switch(uVar11) {
        case 0:
          pcVar6 = "NOBLOCK_SMALL.NIF";
          break;
        case 1:
          pcVar6 = "ENHIDE_SMALL.NIF";
          break;
        case 2:
          pcVar6 = "NOFOG_SMALL.NIF";
          break;
        case 3:
          pcVar6 = "BLOCK_SMALL.NIF";
          break;
        case 4:
          pcVar6 = "FLOOR_SMALL.NIF";
          break;
        case 5:
          pcVar6 = "NOALPHANOBLOCK_SMALL.NIF";
          break;
        case 6:
          pcVar6 = "NOALPHANOBLOCK3_SMALL.NIF";
        }
        local_3c[0] = FUN_00455150(pcVar6);
        local_8._0_1_ = 4;
        FUN_004b8140(local_3c);
        iVar1 = local_3c[0];
        local_8._0_1_ = 2;
        if (local_3c[0] != 0) {
          local_1c = (DWORD)*(ushort *)(local_3c[0] + -2);
          piVar7 = (int *)(local_3c[0] + -8);
          LOCK();
          iVar2 = *piVar7;
          *piVar7 = *piVar7 + -1;
          UNLOCK();
          if (iVar2 == 2) {
            local_18 = GetCurrentThreadId();
            do {
              DVar8 = 0;
              LOCK();
              DVar4 = local_18;
              if (DAT_00d5a270 != 0) {
                DVar8 = DAT_00d5a270;
                DVar4 = DAT_00d5a270;
              }
              DAT_00d5a270 = DVar4;
              UNLOCK();
            } while (DVar8 != 0);
            FUN_00455030(iVar1,local_1c);
            LOCK();
            DAT_00d5a270 = 0;
            UNLOCK();
          }
        }
        FUN_00459c80(*(undefined4 *)(*(int *)(local_14 + 0x4c) + 0xa0 + uVar11 * 4));
        pppppCVar10 = (LPCSTR ****)local_34[0];
        if (local_20 < 0x10) {
          pppppCVar10 = local_34;
        }
        uVar9 = FUN_004fea80("%s\\%s",pppppCVar10,pcVar6);
        FUN_004568e0(uVar9);
        param_1 = local_14;
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < 7);
    pppppCVar10 = (LPCSTR ****)local_34[0];
    if (local_20 < 0x10) {
      pppppCVar10 = local_34;
    }
    FUN_00a086d0(pppppCVar10);
    local_8._0_1_ = 1;
    FUN_00458b00();
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_00458b00();
  }
  if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_34[0]);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00a03a60 @ 00a03a60 (202 bytes) ---

undefined1 * __fastcall FUN_00a03a60(undefined1 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1d9fe;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  local_8 = 0;
  _eh_vector_constructor_iterator_(param_1 + 0x34,4,9,FUN_00a0b290,FUN_005380d0);
  local_8._0_1_ = 1;
  _eh_vector_constructor_iterator_(param_1 + 0x58,4,9,FUN_00a0b290,FUN_005380d0);
  local_8._0_1_ = 2;
  _eh_vector_constructor_iterator_(param_1 + 0x7c,4,9,FUN_00a0b290,FUN_005380d0);
  local_8 = CONCAT31(local_8._1_3_,3);
  _eh_vector_constructor_iterator_(param_1 + 0xa0,4,9,FUN_00a0b290,FUN_005380d0);
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00a03b30 @ 00a03b30 (1328 bytes) ---

undefined4 __thiscall FUN_00a03b30(int param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  byte bVar4;
  char cVar5;
  ushort uVar6;
  LPCSTR lpFileName;
  HANDLE hFindFile;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int *piVar10;
  uint uVar11;
  undefined4 *local_834;
  _WIN32_FIND_DATAA local_584 [2];
  undefined4 *local_2e8;
  uint local_34;
  undefined4 local_24;
  uint local_20;
  int *local_1c;
  int *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1da31;
  local_10 = ExceptionList;
  local_20 = 0xf;
  local_24 = 0;
  local_34 = local_34 & 0xffffff00;
  do {
    cVar5 = *param_2;
    param_2 = param_2 + 1;
  } while (cVar5 != '\0');
  ExceptionList = &local_10;
  local_14 = param_1;
  FUN_004096a0();
  local_8 = 0;
  lpFileName = (LPCSTR)FUN_004fea80();
  hFindFile = FindFirstFileA(lpFileName,local_584);
  if (hFindFile == (HANDLE)0xffffffff) {
    if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0();
    }
    ExceptionList = local_10;
    return 0;
  }
  FindClose(hFindFile);
  *(undefined1 *)(*(int *)(param_1 + 0x58) + 0xf6) = 1;
  FUN_00a09c90();
  FUN_00a0b230();
  *(undefined1 *)(param_1 + 0x7e) = 0;
  FUN_004599e0();
  local_8._0_1_ = 1;
  FUN_004599e0();
  local_8._0_1_ = 2;
  iVar7 = FUN_00401370();
  local_8._0_1_ = 3;
  if (iVar7 == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = FUN_00a03a60();
  }
  local_8 = CONCAT31(local_8._1_3_,2);
  *(undefined4 *)(param_1 + 0x4c) = uVar8;
  param_2 = (char *)0x0;
  do {
    switch(param_2) {
    case (char *)0x0:
      break;
    case (char *)0x1:
      break;
    case (char *)0x2:
      break;
    case (char *)0x3:
      break;
    case (char *)0x4:
      break;
    case (char *)0x5:
      break;
    case (char *)0x6:
    }
    FUN_004fea80("%s\\NIF\\%s");
    cVar5 = FUN_004564c0();
    if (cVar5 != '\0') {
      piVar10 = (int *)*local_834;
      if (piVar10 != (int *)0x0) {
        for (puVar9 = (undefined4 *)(**(code **)(*piVar10 + 8))(); puVar9 != (undefined4 *)0x0;
            puVar9 = (undefined4 *)puVar9[1]) {
          if (puVar9 == &DAT_00d6f9ac) {
            bVar4 = 1;
            goto LAB_00a03cf4;
          }
        }
        bVar4 = 0;
LAB_00a03cf4:
        piVar10 = (int *)(-(uint)bVar4 & (uint)piVar10);
      }
      local_1c = piVar10;
      if (piVar10 != (int *)0x0) {
        local_18 = piVar10 + 1;
        LOCK();
        *local_18 = *local_18 + 1;
        UNLOCK();
        FUN_009f3770();
        FUN_0046c5a0();
        FUN_0045b550();
        (**(code **)(*piVar10 + 0x7c))();
        FUN_0045bbf0();
        FUN_0045b9f0();
        iVar7 = (int)param_2 * 4 + 0x7c;
        puVar9 = *(undefined4 **)(iVar7 + *(int *)(param_1 + 0x4c));
        if (puVar9 != (undefined4 *)0x0) {
          (**(code **)*puVar9)();
          iVar1 = *(int *)(param_1 + 0x4c);
          piVar2 = *(int **)(iVar1 + iVar7);
          if (piVar2 != (int *)0x0) {
            LOCK();
            iVar3 = piVar2[1] + -1;
            piVar2[1] = iVar3;
            UNLOCK();
            if (iVar3 == 0) {
              (**(code **)(*piVar2 + 4))();
            }
            *(undefined4 *)(iVar1 + iVar7) = 0;
          }
        }
        iVar1 = *(int *)(local_14 + 0x4c);
        piVar2 = *(int **)(iVar1 + iVar7);
        if (piVar2 != piVar10) {
          if (piVar2 != (int *)0x0) {
            LOCK();
            iVar3 = piVar2[1] + -1;
            piVar2[1] = iVar3;
            UNLOCK();
            if (iVar3 == 0) {
              (**(code **)(*piVar2 + 4))();
            }
          }
          *(int **)(iVar1 + iVar7) = piVar10;
          LOCK();
          *local_18 = *local_18 + 1;
          UNLOCK();
        }
        iVar7 = ((int)param_2 + 9U) * 0x10 + local_14;
        uVar6 = 0;
        if (*(short *)(iVar7 + 10) != 0) {
          do {
            uVar11 = (uint)uVar6;
            uVar6 = uVar6 + 1;
            *(undefined4 *)(*(int *)(iVar7 + 4) + uVar11 * 4) = 0;
          } while (uVar6 < *(ushort *)(iVar7 + 10));
        }
        *(undefined2 *)(iVar7 + 10) = 0;
        *(undefined2 *)(iVar7 + 0xc) = 0;
        if (*(short *)(iVar7 + 8) == 0) {
          FUN_0045f970();
        }
        FUN_00865de0();
        param_1 = local_14;
      }
    }
    switch(param_2) {
    case (char *)0x0:
      break;
    case (char *)0x1:
      break;
    case (char *)0x2:
      break;
    case (char *)0x3:
      break;
    case (char *)0x4:
      break;
    case (char *)0x5:
      break;
    case (char *)0x6:
    }
    FUN_004fea80("%s\\NIF\\%s");
    cVar5 = FUN_004564c0();
    if (cVar5 != '\0') {
      piVar10 = (int *)*local_2e8;
      if (piVar10 != (int *)0x0) {
        for (puVar9 = (undefined4 *)(**(code **)(*piVar10 + 8))(); puVar9 != (undefined4 *)0x0;
            puVar9 = (undefined4 *)puVar9[1]) {
          if (puVar9 == &DAT_00d6f9ac) {
            bVar4 = 1;
            goto LAB_00a03ed4;
          }
        }
        bVar4 = 0;
LAB_00a03ed4:
        piVar10 = (int *)(-(uint)bVar4 & (uint)piVar10);
      }
      local_18 = piVar10;
      if (piVar10 != (int *)0x0) {
        local_1c = piVar10 + 1;
        LOCK();
        *local_1c = *local_1c + 1;
        UNLOCK();
        FUN_009f3770();
        FUN_0046c5a0();
        FUN_0045b550();
        (**(code **)(*piVar10 + 0x7c))();
        FUN_0045bbf0();
        FUN_0045b9f0();
        iVar7 = (int)param_2 * 4 + 0xa0;
        puVar9 = *(undefined4 **)(iVar7 + *(int *)(param_1 + 0x4c));
        if (puVar9 != (undefined4 *)0x0) {
          (**(code **)*puVar9)();
          iVar1 = *(int *)(param_1 + 0x4c);
          piVar2 = *(int **)(iVar1 + iVar7);
          if (piVar2 != (int *)0x0) {
            LOCK();
            iVar3 = piVar2[1] + -1;
            piVar2[1] = iVar3;
            UNLOCK();
            if (iVar3 == 0) {
              (**(code **)(*piVar2 + 4))();
            }
            *(undefined4 *)(iVar1 + iVar7) = 0;
          }
        }
        iVar1 = *(int *)(local_14 + 0x4c);
        piVar2 = *(int **)(iVar1 + iVar7);
        if (piVar2 != piVar10) {
          if (piVar2 != (int *)0x0) {
            LOCK();
            iVar3 = piVar2[1] + -1;
            piVar2[1] = iVar3;
            UNLOCK();
            if (iVar3 == 0) {
              (**(code **)(*piVar2 + 4))();
            }
          }
          *(int **)(iVar1 + iVar7) = piVar10;
          LOCK();
          *local_1c = *local_1c + 1;
          UNLOCK();
        }
        iVar7 = ((int)param_2 + 0x12U) * 0x10 + local_14;
        uVar6 = 0;
        if (*(short *)(iVar7 + 10) != 0) {
          do {
            uVar11 = (uint)uVar6;
            uVar6 = uVar6 + 1;
            *(undefined4 *)(*(int *)(iVar7 + 4) + uVar11 * 4) = 0;
          } while (uVar6 < *(ushort *)(iVar7 + 10));
        }
        *(undefined2 *)(iVar7 + 10) = 0;
        *(undefined2 *)(iVar7 + 0xc) = 0;
        if (*(short *)(iVar7 + 8) == 0) {
          FUN_0045f970();
        }
        FUN_00865de0();
        param_1 = local_14;
      }
    }
    param_2 = (char *)((int)param_2 + 1);
    if (6 < param_2) {
      local_8._0_1_ = 1;
      FUN_00458b00();
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_00458b00();
      if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0();
      }
      ExceptionList = local_10;
      return 1;
    }
  } while( true );
}



// --- FUN_00a040a0 @ 00a040a0 (882 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a040a0(int param_1,float param_2,int param_3)

{
  float fVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 local_28 [4];
  undefined4 *local_24;
  uint local_20;
  int local_1c;
  undefined4 *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1da6f;
  local_10 = ExceptionList;
  if (8 < param_3) {
    return;
  }
  ExceptionList = &local_10;
  local_24 = (undefined4 *)FUN_00a593e0();
  iVar3 = (int)param_2;
  local_20 = 0;
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  puVar4 = (undefined4 *)**(undefined4 **)((int)param_2 + 4);
  local_1c = (int)param_2;
  for (; local_18 = puVar4, puVar4 != *(undefined4 **)(iVar3 + 4); puVar4 = (undefined4 *)*puVar4) {
    param_2 = (float)puVar4[2];
    if ((((param_2 != 0.0) &&
         (*(float *)(param_1 + 4) < *(float *)((int)param_2 + 4) !=
          (*(float *)(param_1 + 4) == *(float *)((int)param_2 + 4)))) &&
        (*(float *)((int)param_2 + 4) < *(float *)(param_1 + 8))) &&
       ((*(float *)(param_1 + 0xc) < *(float *)((int)param_2 + 8) !=
         (*(float *)(param_1 + 0xc) == *(float *)((int)param_2 + 8)) &&
        (*(float *)((int)param_2 + 8) < *(float *)(param_1 + 0x10))))) {
      FUN_00a05610(&param_2);
      puVar2 = (undefined4 *)FUN_0061bb20();
      *puVar2 = 0;
    }
    if (puVar4 == *(undefined4 **)(iVar3 + 4)) {
      FUN_004dd294();
    }
  }
  param_2 = 0.0;
  FUN_00a05420(&param_2);
  if (local_20 == 0) {
    FUN_006c32b0();
    ExceptionList = local_10;
    return;
  }
  param_2 = (*(float *)(param_1 + 8) - *(float *)(param_1 + 4)) * _DAT_00c468a4;
  fVar1 = (*(float *)(param_1 + 0x10) - *(float *)(param_1 + 0xc)) * _DAT_00c468a4;
  if (((0x10 < local_20) && (_DAT_00c8d774 < param_2 != (_DAT_00c8d774 == param_2))) &&
     ((_DAT_00c8d774 <= fVar1 && (local_20 != 0)))) {
    local_18 = (undefined4 *)FUN_00401370(0xc4);
    local_8._0_1_ = 1;
    if (local_18 == (undefined4 *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_00a03a60();
    }
    *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(param_1 + 4);
    iVar5 = param_3 + 1;
    *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(float *)(iVar3 + 8) = param_2 + *(float *)(param_1 + 4);
    local_8._0_1_ = 0;
    *(float *)(iVar3 + 0x10) = *(float *)(param_1 + 0xc) + fVar1;
    *(int *)(param_1 + 0x14) = iVar3;
    FUN_00a040a0(iVar3,local_28,iVar5);
    if (local_20 != 0) {
      param_3 = FUN_00401370(0xc4);
      local_8._0_1_ = 2;
      if (param_3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = FUN_00a03a60();
      }
      *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(param_1 + 4);
      local_8._0_1_ = 0;
      *(float *)(iVar3 + 0xc) = *(float *)(param_1 + 0xc) + fVar1;
      *(float *)(iVar3 + 8) = param_2 + *(float *)(param_1 + 4);
      *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(param_1 + 0x10);
      *(int *)(param_1 + 0x18) = iVar3;
      FUN_00a040a0(iVar3,local_28,iVar5);
      if (local_20 != 0) {
        param_3 = FUN_00401370(0xc4);
        local_8._0_1_ = 3;
        if (param_3 == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = FUN_00a03a60();
        }
        *(float *)(iVar3 + 4) = param_2 + *(float *)(param_1 + 4);
        local_8._0_1_ = 0;
        *(float *)(iVar3 + 0xc) = *(float *)(param_1 + 0xc) + fVar1;
        *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(param_1 + 8);
        *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(param_1 + 0x10);
        *(int *)(param_1 + 0x1c) = iVar3;
        FUN_00a040a0(iVar3,local_28,iVar5);
        if (local_20 != 0) {
          param_3 = FUN_00401370(0xc4);
          local_8._0_1_ = 4;
          if (param_3 == 0) {
            iVar3 = 0;
          }
          else {
            iVar3 = FUN_00a03a60();
          }
          *(float *)(iVar3 + 4) = param_2 + *(float *)(param_1 + 4);
          local_8._0_1_ = 0;
          *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(param_1 + 0xc);
          *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(param_1 + 8);
          *(float *)(iVar3 + 0x10) = *(float *)(param_1 + 0xc) + fVar1;
          *(int *)(param_1 + 0x20) = iVar3;
          FUN_00a040a0(iVar3,local_28,iVar5);
        }
      }
    }
  }
  puVar4 = (undefined4 *)*local_24;
  while( true ) {
    local_18 = local_24;
    if (&stack0x00000000 == (undefined1 *)0x28) {
      FUN_004dd294();
    }
    if (puVar4 == local_18) break;
    if (&stack0x00000000 == (undefined1 *)0x28) {
      FUN_004dd294();
    }
    if (puVar4 == local_24) {
      FUN_004dd294();
    }
    param_3 = puVar4[2];
    if (param_3 != 0) {
      FUN_0084c690(&param_3);
    }
    if (puVar4 == local_24) {
      FUN_004dd294();
    }
    puVar4 = (undefined4 *)*puVar4;
  }
  puVar4 = (undefined4 *)*local_24;
  *local_24 = local_24;
  local_24[1] = local_24;
  local_20 = 0;
  if (puVar4 != local_24) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar4);
  }
  puVar4 = (undefined4 *)*local_24;
  *local_24 = local_24;
  local_24[1] = local_24;
  local_20 = 0;
  if (puVar4 != local_24) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar4);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_24);
}



// --- FUN_00a04430 @ 00a04430 (551 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00a04430(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1dab0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar5 = FUN_00401370(0xc4);
  local_8 = 0;
  if (iVar5 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_00a03a60();
  }
  *(int *)(param_1 + 0x4c) = iVar5;
  *(undefined4 *)(iVar5 + 4) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0xc) = 0;
  piVar1 = *(int **)(param_1 + 0x54);
  fVar3 = (float)*piVar1;
  local_8 = 0xffffffff;
  if (*piVar1 < 0) {
    fVar3 = fVar3 + _DAT_00c48174;
  }
  *(float *)(*(int *)(param_1 + 0x4c) + 8) = fVar3 * (float)piVar1[2];
  iVar5 = *(int *)(param_1 + 0x54);
  fVar3 = (float)*(int *)(iVar5 + 4);
  if (*(int *)(iVar5 + 4) < 0) {
    fVar3 = fVar3 + _DAT_00c48174;
  }
  *(float *)(*(int *)(param_1 + 0x4c) + 0x10) = fVar3 * *(float *)(iVar5 + 8);
  iVar5 = *(int *)(param_1 + 0x4c);
  fVar3 = (*(float *)(iVar5 + 8) - *(float *)(iVar5 + 4)) * _DAT_00c468a4;
  fVar4 = (*(float *)(iVar5 + 0x10) - *(float *)(iVar5 + 0xc)) * _DAT_00c468a4;
  iVar5 = FUN_00401370(0xc4);
  local_8 = 1;
  if (iVar5 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_00a03a60();
  }
  iVar2 = *(int *)(param_1 + 0x4c);
  *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(iVar2 + 4);
  *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(iVar2 + 0xc);
  local_8 = 0xffffffff;
  *(float *)(iVar5 + 8) = fVar3 + *(float *)(iVar2 + 4);
  *(int *)(iVar2 + 0x14) = iVar5;
  *(float *)(iVar5 + 0x10) = *(float *)(iVar2 + 0xc) + fVar4;
  FUN_00a040a0(iVar5,param_2,0);
  iVar5 = FUN_00401370(0xc4);
  local_8 = 2;
  if (iVar5 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_00a03a60();
  }
  iVar2 = *(int *)(param_1 + 0x4c);
  *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(iVar2 + 4);
  local_8 = 0xffffffff;
  *(float *)(iVar5 + 0xc) = *(float *)(iVar2 + 0xc) + fVar4;
  *(float *)(iVar5 + 8) = fVar3 + *(float *)(iVar2 + 4);
  *(int *)(iVar2 + 0x18) = iVar5;
  *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iVar2 + 0x10);
  FUN_00a040a0(iVar5,param_2,0);
  iVar5 = FUN_00401370(0xc4);
  local_8 = 3;
  if (iVar5 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_00a03a60();
  }
  iVar2 = *(int *)(param_1 + 0x4c);
  local_8 = 0xffffffff;
  *(float *)(iVar5 + 4) = *(float *)(iVar2 + 4) + fVar3;
  *(float *)(iVar5 + 0xc) = *(float *)(iVar2 + 0xc) + fVar4;
  *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar2 + 8);
  *(int *)(iVar2 + 0x1c) = iVar5;
  *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iVar2 + 0x10);
  FUN_00a040a0(iVar5,param_2,0);
  iVar5 = FUN_00401370(0xc4);
  local_8 = 4;
  if (iVar5 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_00a03a60();
  }
  iVar2 = *(int *)(param_1 + 0x4c);
  local_8 = 0xffffffff;
  *(float *)(iVar5 + 4) = *(float *)(iVar2 + 4) + fVar3;
  *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(iVar2 + 0xc);
  *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar2 + 8);
  *(int *)(iVar2 + 0x20) = iVar5;
  *(float *)(iVar5 + 0x10) = *(float *)(iVar2 + 0xc) + fVar4;
  FUN_00a040a0(iVar5,param_2,0);
  ExceptionList = local_10;
  return;
}



// --- FUN_00a04660 @ 00a04660 (916 bytes) ---

undefined4 __thiscall FUN_00a04660(int param_1,undefined4 param_2,char **param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  ushort uVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  char *local_38;
  uint *puStack_34;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 *local_10;
  uint local_c;
  undefined1 local_5;
  
  *(undefined1 *)(*(int *)(param_1 + 0x58) + 0xf6) = 0;
  puStack_34 = (uint *)0xa0467d;
  FUN_00a09c90();
  puStack_34 = (uint *)0xa04685;
  FUN_00a0b230();
  iVar2 = (int)param_3;
  puStack_34 = (uint *)param_3;
  *(undefined1 *)(param_1 + 0x7e) = 0;
  local_38 = (char *)0xa04694;
  FUN_00a04430();
  puStack_34 = *(uint **)(iVar2 + 8);
  if (puStack_34 != (uint *)0x0) {
    local_38 = &DAT_00cb43dc;
    FUN_004fe930(0,"error.log","..\\HighLand.cpp",0x1de);
    for (puVar7 = (undefined4 *)**(undefined4 **)(iVar2 + 4); local_10 = puVar7,
        puVar7 != *(undefined4 **)(iVar2 + 4); puVar7 = (undefined4 *)*puVar7) {
      piVar3 = (int *)puVar7[2];
      if (piVar3 != (int *)0x0) {
        puStack_34 = (uint *)0x1e5;
        local_38 = "..\\HighLand.cpp";
        FUN_004fea80("OOR: %f %f %s\n",(double)(float)piVar3[1],(double)(float)piVar3[2],*piVar3,
                     "error.log");
        FUN_004fe8f0();
        pcVar4 = (char *)*piVar3;
        if (pcVar4 != (char *)0x0) {
          local_c = (uint)*(ushort *)(pcVar4 + -2);
          piVar1 = (int *)(pcVar4 + -8);
          LOCK();
          iVar2 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar2 == 2) {
            puStack_34 = (uint *)0xa0473b;
            FUN_00401000();
            puStack_34 = (uint *)local_c;
            local_38 = pcVar4;
            FUN_00455030();
            LOCK();
            DAT_00d5a270 = 0;
            UNLOCK();
          }
        }
                    /* WARNING: Subroutine does not return */
        local_38 = &UNK_00a04759;
        puStack_34 = (uint *)piVar3;
        FUN_004013b0();
      }
      if (puVar7 == *(undefined4 **)(iVar2 + 4)) {
        puStack_34 = (uint *)0xa0476c;
        FUN_004dd294();
      }
    }
    piVar3 = *(int **)(iVar2 + 4);
    puStack_34 = (uint *)*piVar3;
    *piVar3 = (int)piVar3;
    *(int *)(*(int *)(iVar2 + 4) + 4) = *(int *)(iVar2 + 4);
    *(undefined4 *)(iVar2 + 8) = 0;
    if (puStack_34 != (uint *)*(int *)(iVar2 + 4)) {
                    /* WARNING: Subroutine does not return */
      local_38 = &UNK_00a04799;
      FUN_004013b0();
    }
  }
  uVar8 = 0x14;
  local_24 = 0;
  local_1c = 0;
  local_20 = *(undefined4 *)(param_1 + 0x88);
  local_18 = *(undefined4 *)(param_1 + 0x8c);
  do {
    puStack_34 = (uint *)0x1;
    local_38 = (char *)0x0;
    FUN_00a02d30(*(undefined4 *)(*(int *)(param_1 + 0x4c) + uVar8),&local_24);
    uVar8 = uVar8 + 4;
  } while (uVar8 < 0x24);
  puStack_34 = (uint *)0x0;
  local_38 = (char *)0xa047f0;
  FUN_00a00cf0();
  uVar8 = 0;
  do {
    if (*(int *)(*(int *)(param_1 + 0x4c) + 0x7c + uVar8 * 4) != 0) {
      local_38 = *(char **)(*(int *)(param_1 + 0x4c) + 0x7c + uVar8 * 4);
      puStack_34 = (uint *)0x2;
      param_3 = &local_38;
      if (local_38 != (char *)0x0) {
        LOCK();
        *(int *)(local_38 + 4) = *(int *)(local_38 + 4) + 1;
        UNLOCK();
      }
      FUN_009f3770();
      if (uVar8 == 2) {
        local_5 = 1;
        param_3 = (char **)((uint)param_3 & 0xffffff);
        puStack_34 = (uint *)((int)&param_3 + 3);
        local_38 = (char *)0x0;
        (**(code **)(**(int **)(*(int *)(param_1 + 0x4c) + 0x84) + 0x60))(&local_5);
      }
      puStack_34 = (uint *)0x1;
      local_38 = (char *)0x0;
      FUN_0045b550();
      puStack_34 = (uint *)0xa04871;
      (**(code **)(**(int **)(*(int *)(param_1 + 0x4c) + 0x7c + uVar8 * 4) + 0x7c))();
      puStack_34 = (uint *)0xa0487d;
      FUN_0045b9f0();
      iVar2 = (uVar8 + 9) * 0x10 + param_1;
      uVar5 = 0;
      if (*(short *)(iVar2 + 10) != 0) {
        do {
          uVar6 = (uint)uVar5;
          uVar5 = uVar5 + 1;
          *(undefined4 *)(*(int *)(iVar2 + 4) + uVar6 * 4) = 0;
        } while (uVar5 < *(ushort *)(iVar2 + 10));
      }
      *(undefined2 *)(iVar2 + 10) = 0;
      *(undefined2 *)(iVar2 + 0xc) = 0;
      local_c = *(uint *)(*(int *)(param_1 + 0x4c) + 0x7c + uVar8 * 4);
      uVar5 = *(ushort *)(iVar2 + 10);
      param_3 = (char **)(uint)uVar5;
      if (*(ushort *)(iVar2 + 8) <= uVar5) {
        puStack_34 = (uint *)((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar5);
        local_38 = (char *)0xa048d8;
        FUN_0045f970();
      }
      puStack_34 = &local_c;
      local_38 = (char *)((uint)param_3 & 0xffff);
      FUN_00865de0();
    }
    local_38 = *(char **)(*(int *)(param_1 + 0x4c) + 0xa0 + uVar8 * 4);
    if (local_38 != (char *)0x0) {
      puStack_34 = (uint *)0x2;
      param_3 = &local_38;
      LOCK();
      *(int *)(local_38 + 4) = *(int *)(local_38 + 4) + 1;
      UNLOCK();
      FUN_009f3770();
      if (uVar8 == 2) {
        local_5 = 1;
        param_3 = (char **)((uint)param_3 & 0xffffff);
        puStack_34 = (uint *)((int)&param_3 + 3);
        local_38 = (char *)0x0;
        (**(code **)(**(int **)(*(int *)(param_1 + 0x4c) + 0x84) + 0x60))(&local_5);
      }
      puStack_34 = (uint *)0x1;
      local_38 = (char *)0x0;
      FUN_0045b550();
      puStack_34 = (uint *)0xa04969;
      (**(code **)(**(int **)(*(int *)(param_1 + 0x4c) + 0xa0 + uVar8 * 4) + 0x7c))();
      puStack_34 = (uint *)0xa04978;
      FUN_0045b9f0();
      iVar2 = (uVar8 + 0x12) * 0x10 + param_1;
      uVar5 = 0;
      if (*(short *)(iVar2 + 10) != 0) {
        do {
          uVar6 = (uint)uVar5;
          uVar5 = uVar5 + 1;
          *(undefined4 *)(*(int *)(iVar2 + 4) + uVar6 * 4) = 0;
        } while (uVar5 < *(ushort *)(iVar2 + 10));
      }
      *(undefined2 *)(iVar2 + 10) = 0;
      *(undefined2 *)(iVar2 + 0xc) = 0;
      local_c = *(uint *)(*(int *)(param_1 + 0x4c) + 0xa0 + uVar8 * 4);
      uVar5 = *(ushort *)(iVar2 + 10);
      param_3 = (char **)(uint)uVar5;
      if (*(ushort *)(iVar2 + 8) <= uVar5) {
        puStack_34 = (uint *)((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar5);
        local_38 = (char *)0xa049db;
        FUN_0045f970();
      }
      puStack_34 = &local_c;
      local_38 = (char *)((uint)param_3 & 0xffff);
      FUN_00865de0();
    }
    uVar8 = uVar8 + 1;
  } while (uVar8 < 7);
  return 1;
}



// --- FUN_00a04a10 @ 00a04a10 (458 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00a04a10(int param_1,char *param_2)

{
  int *piVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1dae7;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar4 = FUN_004d95b0();
  piVar6 = (int *)0x0;
  local_8 = 0;
  if (iVar4 != 0) {
    piVar6 = (int *)FUN_004816f0();
  }
  piVar1 = *(int **)(param_1 + 0x6c);
  local_8 = 0xffffffff;
  if (piVar1 != piVar6) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar4 = piVar1[1] + -1;
      piVar1[1] = iVar4;
      UNLOCK();
      if (iVar4 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    *(int **)(param_1 + 0x6c) = piVar6;
    if (piVar6 != (int *)0x0) {
      LOCK();
      piVar6[1] = piVar6[1] + 1;
      UNLOCK();
    }
  }
  if (*(int *)(param_1 + 0x6c) != 0) {
    piVar6 = (int *)(*(int *)(param_1 + 0x6c) + 4);
    LOCK();
    *piVar6 = *piVar6 + 1;
    UNLOCK();
  }
  local_8 = 1;
  FUN_004096a0("scene_light",0xb);
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_00600820();
  local_8 = 0xffffffff;
  FUN_009e5560();
  FUN_0046c2b0();
  FUN_00a00870();
  piVar6 = *(int **)(param_1 + 0x54);
  fVar2 = (float)*piVar6;
  if (*piVar6 < 0) {
    fVar2 = fVar2 + _DAT_00c48174;
  }
  *(float *)(param_1 + 0x88) = fVar2 * (float)piVar6[2];
  fVar2 = (float)piVar6[1];
  if (piVar6[1] < 0) {
    fVar2 = fVar2 + _DAT_00c48174;
  }
  *(float *)(param_1 + 0x8c) = fVar2 * (float)piVar6[2];
  iVar4 = FUN_00401370();
  local_8 = 3;
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_00a09ab0();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(param_1 + 0x58) = uVar5;
  do {
    cVar3 = *param_2;
    param_2 = param_2 + 1;
  } while (cVar3 != '\0');
  FUN_004096a0();
  **(undefined4 **)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x20);
  FUN_00a05980();
  FUN_00a05ae0();
  *(undefined1 *)(param_1 + 0x86) = 1;
  cVar3 = FUN_00a03b30();
  if (cVar3 == '\0') {
    FUN_00a04660();
    *(undefined1 *)(param_1 + 0x86) = 0;
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00a04be0 @ 00a04be0 (1720 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_00a04be0(int param_1,int param_2)

{
  undefined2 uVar1;
  float fVar2;
  DWORD DVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  DWORD DVar10;
  DWORD DVar11;
  char *pcVar12;
  uint *puVar13;
  undefined4 ****ppppuVar14;
  uint uVar15;
  undefined4 *puVar16;
  byte *pbVar17;
  int iVar18;
  int *piVar19;
  undefined4 *puVar20;
  char *_Str;
  undefined4 uVar21;
  undefined4 local_78;
  undefined1 local_70 [4];
  undefined4 ***local_6c [4];
  undefined4 local_5c;
  uint local_58;
  undefined1 local_54 [4];
  int *local_50;
  undefined4 local_4c;
  undefined1 local_48 [8];
  uint *local_40;
  uint *local_3c;
  int local_38;
  int local_34;
  uint *local_30;
  int local_2c;
  uint local_28;
  int local_24;
  undefined4 *local_20;
  char *local_1c;
  undefined4 local_18;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1db17;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(uint *)(param_1 + 0x34) = DAT_00d6f920;
  *(uint *)(param_1 + 0x38) = DAT_00d6f924;
  *(uint *)(param_1 + 0x3c) = DAT_00d6f928;
  piVar19 = (int *)(param_2 + 4);
  piVar5 = piVar19;
  if (0xf < *(uint *)(param_2 + 0x18)) {
    piVar5 = (int *)*piVar19;
  }
  DAT_00d715ac = "error.log";
  local_38 = param_1;
  FUN_004fe9a0(&local_11,"Log - Load CZone: %s",piVar5);
  if (*(int *)(param_1 + 0x4c) != 0) {
    uVar4 = FUN_004fe8f0(0,"Unload first, please!","error.log","..\\HighLand.cpp",0x136);
    ExceptionList = local_10;
    return uVar4 & 0xffffff00;
  }
  piVar5 = piVar19;
  if (0xf < *(uint *)(param_2 + 0x18)) {
    piVar5 = (int *)*piVar19;
  }
  DAT_00d715ac = "error.log";
  FUN_004fe9a0(&local_11,"Load CZone: %s",piVar5);
  FUN_009e2030();
  local_18 = FUN_00a0d210();
  piVar5 = piVar19;
  if (0xf < *(uint *)(param_2 + 0x18)) {
    piVar5 = (int *)*piVar19;
  }
  uVar21 = 0;
  uVar6 = FUN_009ed040(piVar5,0);
  iVar7 = FUN_00a0d240(uVar6,uVar21);
  local_2c = iVar7;
  if (iVar7 != 0) {
    FUN_00409840(iVar7 + 0x10);
    local_8 = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    iVar8 = FUN_00535f10(0,local_78,"V20090320",9);
    if (iVar8 == 0) {
      *(undefined4 *)(param_1 + 0x20) = 1;
    }
    FUN_0060b5c0(9);
    uVar4 = *(uint *)(iVar7 + 0x60);
    *(uint *)(param_1 + 0x50) = uVar4;
    uVar15 = -(uint)((int)((ulonglong)uVar4 * 0x20 >> 0x20) != 0) | (uint)((ulonglong)uVar4 * 0x20);
    local_40 = (uint *)FUN_004013f0(-(uint)(0xfffffffb < uVar15) | uVar15 + 4);
    local_8._0_1_ = 1;
    if (local_40 == (uint *)0x0) {
      puVar9 = (uint *)0x0;
    }
    else {
      *local_40 = uVar4;
      local_3c = local_40 + 1;
      _eh_vector_constructor_iterator_
                (local_3c,0x20,uVar4,(_func_void_void_ptr *)&LAB_00a05650,FUN_00a055b0);
      puVar9 = local_3c;
    }
    local_8._0_1_ = 0;
    *(uint **)(param_1 + 0x54) = puVar9;
    local_28 = 0;
    if (*(int *)(param_1 + 0x50) != 0) {
      local_34 = 0;
      do {
        puVar20 = (undefined4 *)(*(int *)(local_38 + 0x54) + local_34);
        iVar8 = FUN_00a0d460(iVar7,*(undefined4 *)(&DAT_00d449b4 + local_28 * 4));
        if (iVar8 != 0) {
          iVar7 = FUN_004013f0(iVar8);
          FUN_00a0d420(local_2c,iVar7,iVar8);
          *puVar20 = *(undefined4 *)(iVar7 + 8);
          puVar20[1] = *(undefined4 *)(iVar7 + 0xc);
          puVar20[2] = *(undefined4 *)(iVar7 + 0x10);
          uVar4 = *(int *)(iVar7 + 0xc) * *(int *)(iVar7 + 8);
          iVar8 = FUN_004013f0(-(uint)((int)((ulonglong)uVar4 * 0x14 >> 0x20) != 0) |
                               (uint)((ulonglong)uVar4 * 0x14));
          if (iVar8 == 0) {
            iVar8 = 0;
          }
          else {
            iVar18 = uVar4 - 1;
            if (-1 < iVar18) {
              puVar16 = (undefined4 *)(iVar8 + 0xc);
              do {
                puVar16[-2] = 0;
                iVar18 = iVar18 + -1;
                puVar16[-1] = 0;
                *puVar16 = 0;
                puVar16[1] = 0;
                puVar16 = puVar16 + 5;
              } while (-1 < iVar18);
            }
          }
          puVar20[3] = iVar8;
          fVar2 = _DAT_00c728fc;
          if (uVar4 != 0) {
            iVar8 = 0;
            pbVar17 = (byte *)(iVar7 + 0x19);
            local_30 = (uint *)uVar4;
            do {
              iVar18 = puVar20[3];
              *(undefined4 *)(iVar18 + iVar8) = *(undefined4 *)(pbVar17 + -5);
              iVar18 = iVar18 + iVar8;
              iVar8 = iVar8 + 0x14;
              local_30 = (uint *)((int)local_30 - 1);
              *(float *)(iVar18 + 4) = (float)pbVar17[-1] * fVar2;
              *(float *)(iVar18 + 8) = (float)*pbVar17 * fVar2;
              *(float *)(iVar18 + 0xc) = (float)pbVar17[1] * fVar2;
              local_3c = (uint *)(uint)pbVar17[2];
              *(float *)(iVar18 + 0x10) = (float)(int)local_3c * fVar2;
              pbVar17 = pbVar17 + 8;
            } while (local_30 != (uint *)0x0);
            local_30 = (uint *)0x0;
          }
          FUN_00401430(iVar7);
          iVar7 = local_2c;
        }
        iVar8 = FUN_00a0d460(iVar7,*(undefined4 *)(&DAT_00d449c4 + local_28 * 4));
        if (iVar8 != 0) {
          local_24 = FUN_004013f0(iVar8);
          FUN_00a0d420(iVar7,local_24,iVar8);
          local_3c = (uint *)0x0;
          if (*(int *)(local_24 + 8) != 0) {
            local_20 = puVar20 + 4;
            local_1c = (char *)(local_24 + 0x34);
            do {
              local_30 = (uint *)FUN_00401370(8);
              _Str = local_1c;
              if (local_30 == (uint *)0x0) {
                local_30 = (uint *)0x0;
              }
              else {
                *local_30 = 0;
                local_30[1] = 0;
              }
              puVar9 = local_30;
              pcVar12 = (char *)*local_30;
              local_40 = local_30;
              if (pcVar12 != local_1c + -0x28) {
                uVar4 = FUN_00455150(local_1c + -0x28);
                *puVar9 = uVar4;
                if (pcVar12 != (char *)0x0) {
                  uVar1 = *(undefined2 *)(pcVar12 + -2);
                  piVar19 = (int *)(pcVar12 + -8);
                  LOCK();
                  iVar7 = *piVar19;
                  *piVar19 = *piVar19 + -1;
                  UNLOCK();
                  _Str = local_1c;
                  if (iVar7 == 2) {
                    DVar10 = GetCurrentThreadId();
                    do {
                      DVar11 = 0;
                      LOCK();
                      DVar3 = DVar10;
                      if (DAT_00d5a270 != 0) {
                        DVar11 = DAT_00d5a270;
                        DVar3 = DAT_00d5a270;
                      }
                      DAT_00d5a270 = DVar3;
                      UNLOCK();
                    } while (DVar11 != 0);
                    FUN_00455030(pcVar12,uVar1);
                    LOCK();
                    DAT_00d5a270 = 0;
                    UNLOCK();
                    _Str = local_1c;
                    puVar9 = local_30;
                  }
                }
              }
              pcVar12 = _strstr(_Str,".bmp");
              if (pcVar12 != (char *)0x0) {
                _strcpy_s(pcVar12,5,".dds");
              }
              pcVar12 = (char *)puVar9[1];
              if (pcVar12 != _Str) {
                uVar4 = FUN_00455150(local_1c);
                puVar9[1] = uVar4;
                if (pcVar12 != (char *)0x0) {
                  uVar1 = *(undefined2 *)(pcVar12 + -2);
                  piVar19 = (int *)(pcVar12 + -8);
                  LOCK();
                  iVar7 = *piVar19;
                  *piVar19 = *piVar19 + -1;
                  UNLOCK();
                  if (iVar7 == 2) {
                    DVar10 = GetCurrentThreadId();
                    do {
                      DVar11 = 0;
                      LOCK();
                      DVar3 = DVar10;
                      if (DAT_00d5a270 != 0) {
                        DVar11 = DAT_00d5a270;
                        DVar3 = DAT_00d5a270;
                      }
                      DAT_00d5a270 = DVar3;
                      UNLOCK();
                    } while (DVar11 != 0);
                    FUN_00455030(pcVar12,uVar1);
                    LOCK();
                    DAT_00d5a270 = 0;
                    UNLOCK();
                    puVar9 = local_30;
                  }
                }
              }
              puVar20 = local_20;
              uVar4 = local_20[1];
              if ((uVar4 == 0) ||
                 ((uint)((int)(local_20[3] - uVar4) >> 2) <= (uint)((int)(local_20[2] - uVar4) >> 2)
                 )) {
                uVar15 = local_20[2];
                if (uVar15 < uVar4) {
                  FUN_004dd294();
                }
                FUN_00a0b610(local_48,puVar20,uVar15,&local_40);
              }
              else {
                puVar20 = (undefined4 *)local_20[2];
                *puVar20 = puVar9;
                local_20[2] = puVar20 + 1;
              }
              local_1c = local_1c + 0x50;
              local_3c = (uint *)((int)local_3c + 1);
            } while (local_3c < *(uint **)(local_24 + 8));
          }
          FUN_00401430(local_24);
          iVar7 = local_2c;
        }
        local_34 = local_34 + 0x20;
        local_28 = local_28 + 1;
      } while (local_28 < *(uint *)(local_38 + 0x50));
    }
    local_50 = (int *)FUN_00a593e0();
    local_4c = 0;
    local_8 = CONCAT31(local_8._1_3_,2);
    iVar8 = FUN_00a0d460(iVar7,0x204a424f);
    if (iVar8 != 0) {
      iVar18 = FUN_004013f0(iVar8);
      local_34 = iVar18;
      FUN_00a0d420(iVar7,iVar18,iVar8);
      local_3c = (uint *)0x0;
      if (*(int *)(iVar18 + 8) != 0) {
        puVar9 = (uint *)(iVar18 + 0x18);
        do {
          puVar13 = (uint *)FUN_00401370(0x18);
          if (puVar13 == (uint *)0x0) {
            puVar13 = (uint *)0x0;
          }
          else {
            *puVar13 = 0;
            puVar13[1] = DAT_00d6f920;
            puVar13[2] = DAT_00d6f924;
            uVar4 = DAT_00d6f928;
            puVar13[4] = 0;
            puVar13[3] = uVar4;
            puVar13[5] = 0x3f800000;
          }
          local_40 = puVar13;
          if (puVar13 != (uint *)0x0) {
            FUN_00413170(puVar9 + 2);
            puVar13[1] = puVar9[-3];
            puVar13[2] = puVar9[-2];
            puVar13[3] = puVar9[-1];
            puVar13[4] = *puVar9;
            puVar13[5] = puVar9[1];
            piVar19 = local_50 + 1;
            iVar7 = FUN_00a34630(local_50,local_50[1],&local_40);
            FUN_006fba10(1);
            *piVar19 = iVar7;
            **(int **)(iVar7 + 4) = iVar7;
            iVar18 = local_34;
          }
          local_3c = (uint *)((int)local_3c + 1);
          puVar9 = puVar9 + 0xf;
        } while (local_3c < *(uint **)(iVar18 + 8));
      }
      FUN_00401430(iVar18);
      iVar7 = local_2c;
    }
    FUN_00a0d390(iVar7);
    uVar6 = FUN_009ecf00(1,param_2);
    FUN_006e4370(local_70,uVar6);
    local_8 = CONCAT31(local_8._1_3_,3);
    ppppuVar14 = (undefined4 ****)local_6c[0];
    if (local_58 < 0x10) {
      ppppuVar14 = local_6c;
    }
    FUN_00a04a10(ppppuVar14,local_54);
    if (0xf < local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_6c[0]);
    }
    local_58 = 0xf;
    local_5c = 0;
    local_6c[0] = (undefined4 ***)((uint)local_6c[0] & 0xffffff00);
    piVar19 = (int *)*local_50;
    *local_50 = (int)local_50;
    local_50[1] = (int)local_50;
    local_4c = 0;
    if (piVar19 != local_50) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(piVar19);
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_50);
  }
  if (0xf < *(uint *)(param_2 + 0x18)) {
    piVar19 = (int *)*piVar19;
  }
  uVar4 = FUN_004fe930(0,"error.log","..\\HighLand.cpp",0x142,"Cannot found %s\n",piVar19);
  ExceptionList = local_10;
  return uVar4 & 0xffffff00;
}



// --- FUN_00a052e0 @ 00a052e0 (119 bytes) ---

void __fastcall FUN_00a052e0(undefined4 param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c364db;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x474,param_1);
  local_8 = 0;
  if (iVar1 == 0) {
    DAT_00d791d8 = 0;
  }
  else {
    DAT_00d791d8 = FUN_00a0c270(iVar1);
  }
  local_8 = 0xffffffff;
  if (DAT_00d791d8 == 0) {
    FUN_004fe8f0(0,"ms_pkInstance","error.log",
                 "d:\\workspace\\dj_ud\\elfonline\\elfclient\\xlib\\Singleton.h",0x18);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00a05360 @ 00a05360 (179 bytes) ---

void __fastcall FUN_00a05360(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1ca58;
  local_10 = ExceptionList;
  iVar4 = param_1[1];
  local_8 = 0;
  ExceptionList = &local_10;
  if (iVar4 != 0) {
    piVar1 = (int *)(iVar4 + -8);
    uVar3 = *(undefined2 *)(iVar4 + -2);
    LOCK();
    iVar2 = *piVar1;
    ExceptionList = &local_10;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  iVar4 = *param_1;
  local_8 = 0xffffffff;
  if (iVar4 != 0) {
    uVar3 = *(undefined2 *)(iVar4 + -2);
    piVar1 = (int *)(iVar4 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00a05420 @ 00a05420 (155 bytes) ---

void __thiscall FUN_00a05420(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  iVar1 = *param_2;
  piVar2 = *(int **)(param_1 + 4);
  piVar3 = (int *)*piVar2;
  do {
    while( true ) {
      piVar4 = piVar3;
      if (param_1 == 0) {
        FUN_004dd294();
      }
      if (piVar4 == piVar2) {
        return;
      }
      if (param_1 == 0) {
        FUN_004dd294();
      }
      if (piVar4 == *(int **)(param_1 + 4)) {
        FUN_004dd294();
      }
      if (piVar4[2] == iVar1) break;
      if (piVar4 == *(int **)(param_1 + 4)) {
        FUN_004dd294();
      }
      piVar3 = (int *)*piVar4;
    }
    if (piVar4 == *(int **)(param_1 + 4)) {
      FUN_004dd294();
    }
    piVar3 = (int *)*piVar4;
  } while (piVar4 == *(int **)(param_1 + 4));
  *(int **)piVar4[1] = (int *)*piVar4;
  *(int *)(*piVar4 + 4) = piVar4[1];
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(piVar4);
}



// --- FUN_00a05500 @ 00a05500 (165 bytes) ---

void __fastcall FUN_00a05500(int param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00c1db7d;
  local_10 = ExceptionList;
  local_8 = 3;
  ExceptionList = &local_10;
  _eh_vector_destructor_iterator_((void *)(param_1 + 0xa0),4,9,FUN_005380d0);
  local_8._0_1_ = 2;
  _eh_vector_destructor_iterator_((void *)(param_1 + 0x7c),4,9,FUN_005380d0);
  local_8._0_1_ = 1;
  _eh_vector_destructor_iterator_((void *)(param_1 + 0x58),4,9,FUN_005380d0);
  local_8 = (uint)local_8._1_3_ << 8;
  _eh_vector_destructor_iterator_((void *)(param_1 + 0x34),4,9,FUN_005380d0);
  if (*(int *)(param_1 + 0x28) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x28));
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  ExceptionList = local_10;
  return;
}



// --- FUN_00a055b0 @ 00a055b0 (39 bytes) ---

void __fastcall FUN_00a055b0(int param_1)

{
  if (*(int *)(param_1 + 0x14) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x14));
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}



// --- FUN_00a055e0 @ 00a055e0 (30 bytes) ---

undefined4 __thiscall FUN_00a055e0(undefined4 param_1,byte param_2)

{
  FUN_00a03540();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00a05610 @ 00a05610 (53 bytes) ---

void __thiscall FUN_00a05610(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = FUN_00a34630(iVar1,*(undefined4 *)(iVar1 + 4),param_2);
  FUN_006fba10(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  return;
}



// --- FUN_00a05680 @ 00a05680 (690 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00a05680(int param_1,float param_2)

{
  float fVar1;
  longlong lVar2;
  int iVar3;
  void *_Dst;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 local_b4 [15];
  int local_78 [15];
  uint local_3c;
  int local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  int local_28;
  uint local_24;
  int local_20;
  int local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1dba3;
  local_10 = ExceptionList;
  local_18 = (int)param_2 * 100 + *(int *)(param_1 + 4);
  lVar2 = (ulonglong)*(uint *)(local_18 + 0x1c) * 2;
  ExceptionList = &local_10;
  _Dst = (void *)FUN_004013f0(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2);
  iVar7 = local_18;
  *(void **)(param_1 + 0x5c) = _Dst;
  _memset(_Dst,0,*(int *)(local_18 + 0x1c) * 2);
  local_24 = 0;
  if (*(int *)(iVar7 + 0x1c) != 0) {
    local_14 = 0;
    do {
      piVar4 = (int *)FUN_00a0ffd0(local_14);
      piVar8 = local_78;
      for (iVar7 = 0xf; iVar7 != 0; iVar7 = iVar7 + -1) {
        *piVar8 = *piVar4;
        piVar4 = piVar4 + 1;
        piVar8 = piVar8 + 1;
      }
      local_8 = 0;
      puVar5 = (undefined4 *)FUN_00a0ffd0(local_14);
      puVar9 = local_b4;
      for (iVar7 = 0xf; iVar3 = local_78[3], iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar9 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar9 = puVar9 + 1;
      }
      local_2c = (uint)*(byte *)(local_18 + 0x10);
      local_28 = local_2c - 1;
      local_8._0_1_ = 1;
      local_20 = 0;
      if (0 < local_28) {
        do {
          local_38 = local_20 * local_2c;
          local_1c = 0;
          do {
            uVar6 = local_38 + local_1c & 0xffff;
            local_30 = uVar6 + 1 & 0xffff;
            local_3c = uVar6 + local_2c & 0xffff;
            puVar5 = (undefined4 *)(iVar3 + uVar6 * 0xc);
            local_34 = local_2c + 1 + uVar6 & 0xffff;
            param_2 = _DAT_00c8e2ec;
            FUN_00a0f270(*puVar5,puVar5[1],&param_2);
            if (param_2 < (float)puVar5[2] != (param_2 == (float)puVar5[2])) {
LAB_00a058be:
              *(undefined2 *)(*(int *)(param_1 + 0x5c) + local_14 * 2) = 100;
              break;
            }
            puVar5 = (undefined4 *)(iVar3 + (local_30 & 0xffff) * 0xc);
            param_2 = _DAT_00c8e2ec;
            FUN_00a0f270(*puVar5,puVar5[1],&param_2);
            if (param_2 < (float)puVar5[2] != (param_2 == (float)puVar5[2])) {
              *(undefined2 *)(*(int *)(param_1 + 0x5c) + local_14 * 2) = 100;
              break;
            }
            param_2 = _DAT_00c8e2ec;
            FUN_00a0f270(*puVar5,puVar5[1],&param_2);
            fVar1 = *(float *)(iVar3 + 8 + (local_3c & 0xffff) * 0xc);
            if (param_2 < fVar1 != (param_2 == fVar1)) {
              *(undefined2 *)(*(int *)(param_1 + 0x5c) + local_14 * 2) = 100;
              break;
            }
            param_2 = _DAT_00c8e2ec;
            FUN_00a0f270(*puVar5,puVar5[1],&param_2);
            fVar1 = *(float *)(iVar3 + 8 + (local_34 & 0xffff) * 0xc);
            if (param_2 < fVar1 != (param_2 == fVar1)) goto LAB_00a058be;
            local_1c = local_1c + 1;
          } while (local_1c < local_28);
        } while ((*(short *)(*(int *)(param_1 + 0x5c) + local_14 * 2) != 100) &&
                (local_20 = local_20 + 1, local_20 < local_28));
      }
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_00a0e8f0();
      local_8 = 0xffffffff;
      FUN_00a0e8f0();
      local_24 = local_24 + 1;
      local_14 = local_24 & 0xffff;
    } while (local_14 < *(uint *)(local_18 + 0x1c));
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00a05940 @ 00a05940 (24 bytes) ---

void FUN_00a05940(int param_1)

{
  if (param_1 == 0) {
    OutputDebugStringA("CTerrain: DetachShaderFromAll Error.\n");
  }
  return;
}



// --- FUN_00a05960 @ 00a05960 (23 bytes) ---

void __thiscall FUN_00a05960(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xec) = param_2;
  *(undefined1 *)(param_1 + 0xf2) = 1;
  return;
}



// --- FUN_00a05980 @ 00a05980 (61 bytes) ---

void __thiscall FUN_00a05980(int param_1,float param_2)

{
  if (param_2 < 0.0 != NAN(param_2)) {
    *(undefined1 *)(param_1 + 0xf2) = 1;
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x60);
    return;
  }
  *(undefined1 *)(param_1 + 0xf2) = 1;
  *(float *)(param_1 + 0x60) = param_2;
  *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x60);
  return;
}



// --- FUN_00a059c0 @ 00a059c0 (66 bytes) ---

uint __thiscall
FUN_00a059c0(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  uint uVar1;
  
  if ((param_2 < *(uint *)(param_1 + 0x9c)) && (param_2 < 2)) {
    uVar1 = FUN_00a0ef80(param_3,param_4,param_5,param_6);
    return uVar1;
  }
  return param_1 & 0xffffff00;
}



// --- FUN_00a05a10 @ 00a05a10 (62 bytes) ---

uint __thiscall
FUN_00a05a10(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  
  if ((param_2 < *(uint *)(param_1 + 0x9c)) && (param_2 < 2)) {
    uVar1 = FUN_00a0f270(param_3,param_4,param_5);
    return uVar1;
  }
  return param_1 & 0xffffff00;
}



// --- FUN_00a05a50 @ 00a05a50 (62 bytes) ---

uint __thiscall
FUN_00a05a50(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  
  if ((param_2 < *(uint *)(param_1 + 0x9c)) && (param_2 < 2)) {
    uVar1 = FUN_00a0f3a0(param_3,param_4,param_5);
    return uVar1;
  }
  return param_1 & 0xffffff00;
}



// --- FUN_00a05a90 @ 00a05a90 (74 bytes) ---

uint __thiscall
FUN_00a05a90(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4,uint *param_5,
            undefined4 param_6)

{
  uint uVar1;
  
  if ((param_2 < *(uint *)(param_1 + 0x9c)) && (param_2 < 2)) {
    uVar1 = FUN_00a0f5d0(param_3,param_4,&param_2,param_6);
    *param_5 = param_2;
    return uVar1;
  }
  return param_1 & 0xffffff00;
}



// --- FUN_00a05ae0 @ 00a05ae0 (184 bytes) ---

void __thiscall FUN_00a05ae0(int param_1,uint param_2,undefined4 param_3)

{
  uint *puVar1;
  uint uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1dbb8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0xa0) = param_3;
  *(uint *)(param_1 + 0x9c) = param_2;
  uVar2 = -(uint)((int)((ulonglong)param_2 * 100 >> 0x20) != 0) | (uint)((ulonglong)param_2 * 100);
  puVar1 = (uint *)FUN_004013f0(-(uint)(0xfffffffb < uVar2) | uVar2 + 4);
  local_8 = 0;
  if (puVar1 != (uint *)0x0) {
    *puVar1 = param_2;
    _eh_vector_constructor_iterator_(puVar1 + 1,100,param_2,FUN_00a118a0,FUN_00a114b0);
    *(uint **)(param_1 + 4) = puVar1 + 1;
    *(undefined4 *)(param_1 + 0xec) = 0;
    ExceptionList = local_10;
    return;
  }
  *(undefined4 *)(param_1 + 0xec) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  ExceptionList = local_10;
  return;
}



// --- FUN_00a05ba0 @ 00a05ba0 (31 bytes) ---

void __thiscall FUN_00a05ba0(int param_1,char param_2)

{
  if (*(char *)(param_1 + 0xf0) != param_2) {
    *(char *)(param_1 + 0xf0) = param_2;
    *(undefined1 *)(param_1 + 0xf2) = 1;
  }
  return;
}



// --- FUN_00a05bc0 @ 00a05bc0 (55 bytes) ---

int __thiscall FUN_00a05bc0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_2 == 0) {
    return param_1 + 0xc;
  }
  if (param_2 == 1) {
    return param_1 + 0x1c;
  }
  if (param_2 == 2) {
    return param_1 + 0x2c;
  }
  if (param_2 == 3) {
    iVar1 = param_1 + 0x3c;
  }
  return iVar1;
}



// --- FUN_00a05c00 @ 00a05c00 (239 bytes) ---

uint FUN_00a05c00(undefined4 param_1,uint param_2,undefined8 param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int local_c;
  
  if ((param_2 != 0) && (iVar3 = **(int **)(param_2 + 0x5c) + *(int *)(param_2 + 0x50), iVar3 != 0))
  {
    puVar1 = (undefined4 *)(param_2 + 0x58);
    iVar2 = **(int **)(param_2 + 0x54);
    local_c = (int)(longlong)ROUND((float)*(int *)*puVar1 * param_3._4_4_);
    param_3._0_4_ = (float)(longlong)ROUND((float)iVar2 * (float)param_3);
    iVar5 = (local_c + -1) * iVar2 + -1 + (int)(float)param_3;
    param_2._0_2_ = 0;
    if (-1 < param_5 + 1) {
      param_3._0_4_ = (float)(param_4 + 1);
      uVar6 = iVar5 * 4 + 3;
      param_5 = param_5 + 2;
      param_2._0_2_ = 0;
      do {
        if (-1 < (int)(float)param_3) {
          iVar5 = param_4 + 2;
          uVar4 = uVar6;
          do {
            if ((uVar4 < (uint)(*(int *)*puVar1 * iVar2 * 4)) && (*(char *)(uVar4 + iVar3) != '\0'))
            {
              param_2._0_2_ = (short)param_2 + 1;
            }
            uVar4 = uVar4 + 4;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
        }
        uVar6 = uVar6 + iVar2 * 4;
        param_5 = param_5 + -1;
      } while (param_5 != 0);
    }
    return CONCAT22((short)((uint)(float)param_3 >> 0x10),(short)param_2);
  }
  return param_2 & 0xffff0000;
}



// --- FUN_00a05cf0 @ 00a05cf0 (115 bytes) ---

void __fastcall FUN_00a05cf0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*(char *)(param_1 + 0xf1) != '\0') {
    iVar1 = FUN_00600820();
    if (*(int *)(iVar1 + 0xd4) != 0) {
      iVar1 = **(int **)(param_1 + 8);
      if (iVar1 != 0) {
        uVar3 = 2;
        iVar2 = iVar1;
        FUN_00600820(iVar1,2);
        FUN_009e45f0(iVar2,uVar3);
        FUN_0046c5a0(iVar1);
        FUN_0045bbf0();
      }
      if ((1 < *(uint *)(param_1 + 0x9c)) &&
         (iVar1 = *(int *)(*(int *)(param_1 + 8) + 4), iVar1 != 0)) {
        FUN_0046c5a0(iVar1);
        FUN_0045bbf0();
      }
    }
    *(undefined1 *)(param_1 + 0xf1) = 0;
  }
  return;
}



// --- FUN_00a05d70 @ 00a05d70 (57 bytes) ---

int __thiscall FUN_00a05d70(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0xa0);
  if ((iVar1 != 0) && (param_2 < *(uint *)(param_1 + 0x9c))) {
    iVar2 = *(int *)(param_2 * 0x20 + 0x14 + iVar1);
    if (iVar2 != 0) {
      return *(int *)(param_2 * 0x20 + iVar1 + 0x18) - iVar2 >> 2;
    }
  }
  return 0;
}



// --- FUN_00a05db0 @ 00a05db0 (44 bytes) ---

void __fastcall FUN_00a05db0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0xcc);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0xcc) = 0;
  }
  return;
}



// --- FUN_00a05de0 @ 00a05de0 (51 bytes) ---

void __fastcall FUN_00a05de0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0xdc);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0xdc) = 0;
  }
  *(undefined1 *)(param_1 + 0xf1) = 1;
  return;
}



// --- FUN_00a05e20 @ 00a05e20 (1070 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall
FUN_00a05e20(int param_1,undefined4 *param_2,uint param_3,float *param_4,float param_5,float param_6
            )

{
  float fVar1;
  short sVar2;
  short sVar3;
  float fVar4;
  float fVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  int iVar9;
  float fVar10;
  short *psVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  undefined4 *puVar15;
  uint uVar16;
  float *pfVar17;
  int local_5c;
  short local_54;
  float local_48;
  float local_44;
  int local_40;
  float local_3c;
  float local_38;
  uint local_34;
  float local_30;
  int local_2c;
  int local_28;
  uint local_24;
  uint local_20;
  float local_1c;
  uint local_18;
  float local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1dbfc;
  local_10 = ExceptionList;
  if (*(uint *)(param_1 + 0x9c) <= param_3) {
    *param_2 = 0;
    return param_2;
  }
  local_40 = *(int *)(param_1 + 4);
  if ((local_40 != 0) && (param_5 < 0.0 == (param_5 == 0.0))) {
    local_14 = *(float *)(param_3 * 100 + 0x48 + local_40);
    local_40 = param_3 * 100 + local_40;
    ExceptionList = &local_10;
    FUN_004de2c0((double)(param_5 / local_14));
    iVar9 = FUN_004dcc30();
    fVar1 = *param_4;
    iVar9 = iVar9 + 1;
    local_3c = param_4[1] - param_5;
    local_5c = (int)(longlong)ROUND((_DAT_00c468a0 / local_14) * *param_4);
    local_34 = -iVar9 - local_5c;
    local_18 = (iVar9 - local_5c) + 1;
    uVar14 = local_18 - local_34;
    local_5c = (int)(longlong)ROUND((_DAT_00c468a0 / local_14) * param_4[1]);
    local_1c = (float)((iVar9 - local_5c) + 1);
    local_30 = (float)(-iVar9 - local_5c);
    uVar16 = (int)local_1c - (int)local_30;
    uVar13 = (uVar16 + 1) * (uVar14 + 1);
    local_24 = uVar13;
    local_20 = uVar16;
    local_2c = FUN_004d9620(-(uint)((int)((ulonglong)uVar13 * 0xc >> 0x20) != 0) |
                            (uint)((ulonglong)uVar13 * 0xc));
    local_28 = FUN_004d9620(-(uint)((int)((ulonglong)uVar13 * 8 >> 0x20) != 0) |
                            (uint)((ulonglong)uVar13 * 8));
    param_4 = (float *)FUN_004d9620(-(uint)((int)((ulonglong)uVar13 * 0x10 >> 0x20) != 0) |
                                    (uint)((ulonglong)uVar13 * 0x10));
    local_8 = 1;
    if (param_4 == (float *)0x0) {
      param_4 = (float *)0x0;
    }
    else {
      FUN_00401060(param_4,0x10,uVar13,&LAB_00471870);
    }
    local_38 = param_5 + param_5;
    iVar9 = 0;
    local_8 = local_8 & 0xffffff00;
    param_3 = 0;
    fVar10 = local_30;
    if ((uint)local_30 <= (uint)local_1c) {
      do {
        if (local_34 <= local_18) {
          local_44 = (float)(int)fVar10;
          if ((int)fVar10 < 0) {
            local_44 = local_44 + _DAT_00c48174;
          }
          local_44 = local_44 * local_14;
          fVar5 = 1.0 / local_38;
          fVar4 = local_44 - local_3c;
          uVar13 = local_34;
          puVar15 = (undefined4 *)(iVar9 * 0x10 + (int)param_4);
          pfVar17 = (float *)(local_2c + 8 + iVar9 * 0xc);
          do {
            local_30 = (float)(int)uVar13;
            if ((int)uVar13 < 0) {
              local_30 = local_30 + _DAT_00c48174;
            }
            local_30 = local_30 * local_14;
            FUN_00a0e640(uVar13,fVar10,&local_48);
            pfVar17[-2] = local_30;
            pfVar17[-1] = local_44;
            iVar9 = param_3 + 1;
            uVar13 = uVar13 + 1;
            *pfVar17 = local_48 + param_6;
            *(float *)(local_28 + -8 + iVar9 * 8) = (local_30 - (fVar1 - param_5)) * fVar5;
            *(float *)(local_28 + -4 + iVar9 * 8) = fVar4 * fVar5;
            *puVar15 = DAT_00d383a4;
            puVar15[1] = DAT_00d383a8;
            puVar15[2] = DAT_00d383ac;
            puVar15[3] = DAT_00d383b0;
            puVar15 = puVar15 + 4;
            uVar16 = local_20;
            pfVar17 = pfVar17 + 3;
            param_3 = iVar9;
          } while (uVar13 <= local_18);
        }
        fVar10 = (float)((int)fVar10 + 1);
        uVar13 = local_24;
      } while ((uint)fVar10 <= (uint)local_1c);
    }
    local_1c = (float)FUN_004d9830();
    iVar9 = 0;
    param_5 = 0.0;
    if (uVar16 != 0) {
      do {
        param_6 = 0.0;
        if (uVar14 != 0) {
          sVar7 = (short)uVar14 + 1;
          sVar3 = (SUB42(param_5,0) + 1) * sVar7;
          psVar11 = (short *)((int)local_1c + 4 + iVar9 * 2);
          iVar9 = iVar9 + uVar14 * 6;
          do {
            sVar8 = SUB42(param_6,0);
            sVar6 = sVar7 * SUB42(param_5,0) + sVar8;
            local_54 = sVar6 + 1;
            sVar2 = sVar8 + 1 + sVar3;
            psVar11[-1] = sVar2;
            psVar11[3] = sVar2;
            psVar11[-2] = sVar6;
            psVar11[1] = sVar6;
            param_6 = (float)((int)param_6 + 1);
            *psVar11 = sVar8 + sVar3;
            psVar11[2] = local_54;
            psVar11 = psVar11 + 6;
            uVar13 = local_24;
            uVar16 = local_20;
          } while ((uint)param_6 < uVar14);
        }
        param_5 = (float)((int)param_5 + 1);
      } while ((uint)param_5 < uVar16);
    }
    iVar9 = FUN_004d95b0();
    local_8 = 2;
    if (iVar9 == 0) {
      piVar12 = (int *)0x0;
    }
    else {
      piVar12 = (int *)FUN_00469500(uVar13,local_2c,0,param_4,local_28,1,0,uVar16 * uVar14 * 2,
                                    local_1c);
      if (piVar12 != (int *)0x0) {
        LOCK();
        piVar12[1] = piVar12[1] + 1;
        UNLOCK();
      }
    }
    *param_2 = piVar12;
    if (piVar12 != (int *)0x0) {
      LOCK();
      piVar12[1] = piVar12[1] + 1;
      UNLOCK();
    }
    local_8 = 0;
    if (piVar12 != (int *)0x0) {
      LOCK();
      iVar9 = piVar12[1] + -1;
      piVar12[1] = iVar9;
      UNLOCK();
      if (iVar9 == 0) {
        (**(code **)(*piVar12 + 4))();
      }
    }
    ExceptionList = local_10;
    return param_2;
  }
  *param_2 = 0;
  return param_2;
}



// --- FUN_00a06250 @ 00a06250 (544 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __fastcall FUN_00a06250(int param_1)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  float fVar4;
  uint *puVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint *puVar10;
  uint uVar11;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1dc27;
  local_10 = ExceptionList;
  puVar10 = (uint *)0x0;
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = *(uint *)(param_1 + 0x9c);
    uVar8 = -(uint)((int)((ulonglong)uVar11 * 4 >> 0x20) != 0) | (uint)((ulonglong)uVar11 * 4);
    ExceptionList = &local_10;
    puVar5 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar8) | uVar8 + 4);
    local_8 = 0;
    if (puVar5 != (uint *)0x0) {
      puVar10 = puVar5 + 1;
      *puVar5 = uVar11;
      _eh_vector_constructor_iterator_(puVar10,4,uVar11,FUN_00a0b290,FUN_005380d0);
    }
    *(uint **)(param_1 + 8) = puVar10;
    uVar11 = 0;
    local_8 = 0xffffffff;
    if (*(int *)(param_1 + 0x9c) != 0) {
      local_18 = 0;
      local_14 = 0;
      local_1c = 0x30;
      do {
        puVar9 = (undefined4 *)(*(int *)(param_1 + 0xa0) + local_14);
        fVar4 = (float)(uVar11 == 1) * _DAT_00c8b61c;
        fVar1 = (float)puVar9[2];
        if (NAN(fVar4) != (fVar4 == 0.0)) {
          fVar1 = fVar1 + fVar1;
        }
        *(undefined4 *)(*(int *)(param_1 + 4) + local_18 + 0x50) = puVar9[3];
        FUN_00a0ea90(puVar9[2],0x3f800000,*puVar9,puVar9[1],fVar1,0,0);
        iVar6 = FUN_004d95b0(0xe0);
        local_8 = 1;
        if (iVar6 == 0) {
          piVar7 = (int *)0x0;
        }
        else {
          piVar7 = (int *)FUN_0045e360(0);
        }
        local_8 = 0xffffffff;
        (**(code **)(*piVar7 + 0x88))(*(undefined4 *)(local_1c + *(int *)(param_1 + 4)),1);
        FUN_0045b550(0,1);
        (**(code **)(*piVar7 + 0x4c))();
        FUN_0045b9f0();
        iVar6 = *(int *)(param_1 + 8);
        piVar2 = *(int **)(iVar6 + uVar11 * 4);
        if (piVar2 != piVar7) {
          if (piVar2 != (int *)0x0) {
            LOCK();
            iVar3 = piVar2[1] + -1;
            piVar2[1] = iVar3;
            UNLOCK();
            if (iVar3 == 0) {
              (**(code **)(*piVar2 + 4))();
            }
          }
          *(int **)(iVar6 + uVar11 * 4) = piVar7;
          LOCK();
          piVar7[1] = piVar7[1] + 1;
          UNLOCK();
        }
        local_14 = local_14 + 0x20;
        local_18 = local_18 + 100;
        local_1c = local_1c + 100;
        uVar11 = uVar11 + 1;
      } while (uVar11 < *(uint *)(param_1 + 0x9c));
    }
    iVar6 = *(int *)(param_1 + 0xa0);
    if (((iVar6 == 0) || (*(int *)(param_1 + 0x9c) == 0)) || (*(int *)(iVar6 + 0x14) == 0)) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(iVar6 + 0x18) - *(int *)(iVar6 + 0x14) >> 2;
    }
    *(int *)(param_1 + 0xec) = iVar6;
    *(undefined1 *)(param_1 + 0xf2) = 1;
    ExceptionList = local_10;
    return CONCAT31((int3)((uint)iVar6 >> 8),1);
  }
  return (uint)ExceptionList & 0xffffff00;
}



// --- FUN_00a06470 @ 00a06470 (1501 bytes) ---

undefined4 * __thiscall
FUN_00a06470(int param_1,undefined4 *param_2,int param_3,uint param_4,ushort param_5,int param_6,
            char param_7)

{
  int iVar1;
  undefined2 uVar2;
  int *piVar3;
  byte bVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  int local_28;
  int local_24;
  int local_20 [2];
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c1dcb8;
  local_10 = ExceptionList;
  local_20[1] = 0;
  uVar10 = (uint)param_5;
  if (uVar10 == 3) {
    uVar10 = 1;
  }
  piVar3 = *(int **)(param_3 * 100 + *(int *)(param_1 + 4) + 0x30 + uVar10 * 4);
  ExceptionList = &local_10;
  if (piVar3 != (int *)0x0) {
    LOCK();
    ExceptionList = &local_10;
    piVar3[1] = piVar3[1] + 1;
    UNLOCK();
  }
  iVar11 = *(int *)(param_1 + 0x50);
  local_8 = 1;
  if ((iVar11 == 0) || ((uint)(*(int *)(param_1 + 0x54) - iVar11 >> 2) <= param_4)) {
    if (iVar11 == 0) {
      iVar11 = 0;
    }
    else {
      iVar11 = *(int *)(param_1 + 0x54) - iVar11 >> 2;
    }
    uVar5 = FUN_004fea80("ERROR!! CloneLayer Failed. The _nTextureLayerIndex[]%d > m_kTexturePixelSums.size[%d]"
                         ,param_4,iVar11,"error.log","..\\Terrain.cpp",0x270);
    FUN_004fe8f0(0,uVar5);
    *param_2 = 0;
    local_20[1] = 1;
    local_8 = local_8 >> 8;
    if (piVar3 == (int *)0x0) {
      ExceptionList = local_10;
      return param_2;
    }
    LOCK();
    iVar11 = piVar3[1] + -1;
    piVar3[1] = iVar11;
    UNLOCK();
    if (iVar11 != 0) {
      ExceptionList = local_10;
      return param_2;
    }
    iVar11 = *piVar3;
  }
  else {
    uVar5 = FUN_004fea80("Layer%d",param_4);
    local_20[0] = FUN_00455150(uVar5);
    local_8 = CONCAT31(local_8._1_3_,2);
    local_14 = (int *)(**(code **)(**(int **)(*(int *)(param_1 + 8) + param_3 * 4) + 0x5c))
                                (local_20);
    if (local_14 == (int *)0x0) {
      local_14 = (int *)0x0;
    }
    else {
      for (puVar8 = (undefined4 *)(**(code **)(*local_14 + 8))(); puVar8 != (undefined4 *)0x0;
          puVar8 = (undefined4 *)puVar8[1]) {
        if (puVar8 == &DAT_00d6f9ac) {
          bVar4 = 1;
          goto LAB_00a065b4;
        }
      }
      bVar4 = 0;
LAB_00a065b4:
      local_14 = (int *)(-(uint)bVar4 & (uint)local_14);
    }
    piVar7 = local_14;
    iVar11 = local_20[0];
    if (local_14 != (int *)0x0) {
      LOCK();
      local_14[1] = local_14[1] + 1;
      UNLOCK();
    }
    local_8._0_1_ = 4;
    if (local_20[0] != 0) {
      uVar2 = *(undefined2 *)(local_20[0] + -2);
      piVar6 = (int *)(local_20[0] + -8);
      LOCK();
      iVar1 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar1 == 2) {
        FUN_00401000();
        FUN_00455030(iVar11,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    if (piVar7 == (int *)0x0) {
      uVar5 = FUN_004fea80("ERROR!! CloneLayer Failed. The Layer%d Not Found",param_4,"error.log",
                           "..\\Terrain.cpp",0x277);
      FUN_004fe8f0(0,uVar5);
      *param_2 = 0;
      local_20[1] = 1;
      if (piVar3 == (int *)0x0) {
        ExceptionList = local_10;
        return param_2;
      }
    }
    else {
      param_4._0_2_ = 10;
      if (param_5 == 2) {
        param_4._0_2_ = 700;
      }
      else if (param_5 == 1) {
        param_4._0_2_ = 600;
      }
      else if (param_5 == 3) {
        param_4._0_2_ = 10;
      }
      uVar10 = (uint)*(ushort *)((int)piVar3 + 0xba);
      _param_5 = 0;
      if (uVar10 != 0) {
        do {
          if (_param_5 < uVar10) {
            local_18 = *(int **)(piVar3[0x2d] + _param_5 * 4);
          }
          else {
            local_18 = (int *)0x0;
          }
          if (local_18 != (int *)0x0) {
            LOCK();
            local_18[1] = local_18[1] + 1;
            UNLOCK();
          }
          local_8._0_1_ = 5;
          if (param_7 == '\0') {
            piVar7 = (int *)FUN_0045a220();
            if (piVar7 == (int *)0x0) {
              piVar7 = (int *)0x0;
            }
            else {
              for (puVar8 = (undefined4 *)(**(code **)(*piVar7 + 8))(); puVar8 != (undefined4 *)0x0;
                  puVar8 = (undefined4 *)puVar8[1]) {
                if (puVar8 == &DAT_00d6fad4) {
                  bVar4 = 1;
                  goto LAB_00a06890;
                }
              }
              bVar4 = 0;
LAB_00a06890:
              piVar7 = (int *)(-(uint)bVar4 & (uint)piVar7);
            }
            if (piVar7 != (int *)0x0) {
              LOCK();
              piVar7[1] = piVar7[1] + 1;
              UNLOCK();
            }
            local_8._0_1_ = 10;
            piVar6 = (int *)FUN_004d95b0(0x10);
            local_8._0_1_ = 0xb;
            if (piVar6 == (int *)0x0) {
              piVar6 = (int *)0x0;
            }
            else {
              FUN_00462290();
              *piVar6 = (int)&PTR_FUN_00c4d4f0;
              piVar6[3] = _param_5;
            }
            if (piVar6 != (int *)0x0) {
              LOCK();
              piVar6[1] = piVar6[1] + 1;
              UNLOCK();
            }
            local_8._0_1_ = 0xc;
            local_28 = FUN_00455150("PatchIndex");
            local_8._0_1_ = 0xd;
            FUN_0045a6f0(&local_28,piVar6);
            iVar11 = local_28;
            local_8._0_1_ = 0xc;
            if (local_28 != 0) {
              uVar2 = *(undefined2 *)(local_28 + -2);
              piVar9 = (int *)(local_28 + -8);
              LOCK();
              iVar1 = *piVar9;
              *piVar9 = *piVar9 + -1;
              UNLOCK();
              if (iVar1 == 2) {
                FUN_00401000();
                FUN_00455030(iVar11,uVar2);
                LOCK();
                DAT_00d5a270 = 0;
                UNLOCK();
              }
            }
            FUN_0045b550(0,1);
            (**(code **)(*local_14 + 0x88))(piVar7,1);
            local_8._0_1_ = 10;
            if (piVar6 != (int *)0x0) {
              LOCK();
              iVar11 = piVar6[1] + -1;
              piVar6[1] = iVar11;
              UNLOCK();
              if (iVar11 == 0) {
                (**(code **)(*piVar6 + 4))();
              }
            }
            local_8._0_1_ = 5;
            if (piVar7 != (int *)0x0) {
              LOCK();
              iVar11 = piVar7[1] + -1;
              piVar7[1] = iVar11;
              UNLOCK();
              if (iVar11 == 0) {
                (**(code **)(*piVar7 + 4))();
              }
            }
          }
          else if ((ushort)param_4 < *(ushort *)(param_6 + _param_5 * 2)) {
            piVar7 = (int *)FUN_0045a220();
            if (piVar7 == (int *)0x0) {
              piVar7 = (int *)0x0;
            }
            else {
              for (puVar8 = (undefined4 *)(**(code **)(*piVar7 + 8))(); puVar8 != (undefined4 *)0x0;
                  puVar8 = (undefined4 *)puVar8[1]) {
                if (puVar8 == &DAT_00d6fad4) {
                  bVar4 = 1;
                  goto LAB_00a06730;
                }
              }
              bVar4 = 0;
LAB_00a06730:
              piVar7 = (int *)(-(uint)bVar4 & (uint)piVar7);
            }
            if (piVar7 != (int *)0x0) {
              LOCK();
              piVar7[1] = piVar7[1] + 1;
              UNLOCK();
            }
            local_8._0_1_ = 6;
            piVar6 = (int *)FUN_004d95b0(0x10);
            local_8._0_1_ = 7;
            if (piVar6 == (int *)0x0) {
              piVar6 = (int *)0x0;
            }
            else {
              FUN_00462290();
              *piVar6 = (int)&PTR_FUN_00c4d4f0;
              piVar6[3] = _param_5;
            }
            if (piVar6 != (int *)0x0) {
              LOCK();
              piVar6[1] = piVar6[1] + 1;
              UNLOCK();
            }
            local_8._0_1_ = 8;
            local_24 = FUN_00455150("PatchIndex");
            local_8._0_1_ = 9;
            FUN_0045a6f0(&local_24,piVar6);
            iVar11 = local_24;
            local_8._0_1_ = 8;
            if (local_24 != 0) {
              uVar2 = *(undefined2 *)(local_24 + -2);
              piVar9 = (int *)(local_24 + -8);
              LOCK();
              iVar1 = *piVar9;
              *piVar9 = *piVar9 + -1;
              UNLOCK();
              if (iVar1 == 2) {
                FUN_00401000();
                FUN_00455030(iVar11,uVar2);
                LOCK();
                DAT_00d5a270 = 0;
                UNLOCK();
              }
            }
            FUN_0045b550(0,1);
            (**(code **)(*local_14 + 0x88))(piVar7,1);
            local_8._0_1_ = 6;
            if (piVar6 != (int *)0x0) {
              LOCK();
              iVar11 = piVar6[1] + -1;
              piVar6[1] = iVar11;
              UNLOCK();
              if (iVar11 == 0) {
                (**(code **)(*piVar6 + 4))();
              }
            }
            local_8._0_1_ = 5;
            if (piVar7 != (int *)0x0) {
              LOCK();
              iVar11 = piVar7[1] + -1;
              piVar7[1] = iVar11;
              UNLOCK();
              if (iVar11 == 0) {
                (**(code **)(*piVar7 + 4))();
              }
            }
          }
          local_8._0_1_ = 4;
          if (local_18 != (int *)0x0) {
            LOCK();
            iVar11 = local_18[1] + -1;
            local_18[1] = iVar11;
            UNLOCK();
            if (iVar11 == 0) {
              (**(code **)(*local_18 + 4))();
            }
          }
          uVar10 = (uint)*(ushort *)((int)piVar3 + 0xba);
          _param_5 = _param_5 + 1;
        } while (_param_5 < uVar10);
      }
      piVar7 = local_14 + 1;
      *param_2 = local_14;
      LOCK();
      *piVar7 = *piVar7 + 1;
      UNLOCK();
      local_20[1] = 1;
      local_8._0_1_ = 1;
      LOCK();
      iVar11 = *piVar7;
      *piVar7 = iVar11 + -1;
      UNLOCK();
      if (iVar11 + -1 == 0) {
        (**(code **)(*local_14 + 4))();
      }
    }
    local_8 = (uint)local_8._1_3_;
    LOCK();
    iVar11 = piVar3[1] + -1;
    piVar3[1] = iVar11;
    UNLOCK();
    if (iVar11 != 0) {
      ExceptionList = local_10;
      return param_2;
    }
    iVar11 = *piVar3;
  }
  local_8 = local_8 << 8;
  (**(code **)(iVar11 + 4))();
  ExceptionList = local_10;
  return param_2;
}



// --- FUN_00a06a50 @ 00a06a50 (256 bytes) ---

int * FUN_00a06a50(int *param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c1dcf9;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  iVar2 = FUN_004d95b0(0x38);
  local_8 = 1;
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_004608b0();
  }
  *param_1 = iVar2;
  if (iVar2 != 0) {
    LOCK();
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    UNLOCK();
  }
  uVar4 = 0;
  local_8 = 0;
  if (param_2 == 0) {
    ExceptionList = local_10;
    return param_1;
  }
  do {
    puVar3 = (undefined4 *)FUN_004d95b0(0x14);
    local_8 = 2;
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      FUN_0045f780();
      *puVar3 = &PTR_FUN_00c4aa68;
      puVar3[4] = 0;
    }
    local_8 = local_8 & 0xffffff00;
    FUN_00460d80(uVar4,puVar3);
    piVar1 = (int *)puVar3[2];
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
      puVar3[2] = 0;
    }
    uVar4 = uVar4 + 1;
    *(undefined1 *)(puVar3 + 1) = 0;
  } while (uVar4 < param_2);
  ExceptionList = local_10;
  return param_1;
}



