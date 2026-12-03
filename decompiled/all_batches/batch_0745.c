// === GrandFantasia.exe FULL DECOMPILE batch_0745.c (funcs 29761..29800 / 52225) ===

// --- FUN_00b85460 @ 00b85460 (330 bytes) ---

undefined4 * __thiscall
FUN_00b85460(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined2 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar1 = (int)param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c361b2;
  local_10 = ExceptionList;
  if (param_4 == 5) {
    ExceptionList = &local_10;
    (&DAT_00d7ce74)[param_1[1]] = param_2;
    param_2 = (undefined4 *)FUN_00455150(&DAT_00cc46f0);
    local_8 = 0;
    FUN_004b8140(&param_2);
    puVar4 = param_2;
    local_8 = 0xffffffff;
    if (param_2 != (undefined4 *)0x0) {
      uVar2 = *(undefined2 *)((int)param_2 + -2);
      piVar3 = param_2 + -2;
      LOCK();
      iVar1 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (iVar1 == 2) {
        FUN_00401000();
        FUN_00455030(puVar4,uVar2);
        param_2 = DAT_00d5a270;
        LOCK();
        DAT_00d5a270 = (undefined4 *)0x0;
        UNLOCK();
      }
    }
    param_1[1] = param_1[1] + 1;
    ExceptionList = local_10;
    return param_2;
  }
  uVar5 = 0;
  puVar4 = (undefined4 *)ExceptionList;
  ExceptionList = &local_10;
  if (*(short *)((int)param_2 + 0xbc) != 0) {
    do {
      if (uVar5 < *(ushort *)(iVar1 + 0xba)) {
        piVar3 = (int *)(*(undefined4 **)(iVar1 + 0xb4))[uVar5];
        puVar4 = *(undefined4 **)(iVar1 + 0xb4);
        if ((piVar3 != (int *)0x0) &&
           (puVar4 = (undefined4 *)(**(code **)(*piVar3 + 8))(), puVar4 != (undefined4 *)0x0)) {
          do {
            if (puVar4 == &DAT_00d6faa0) {
              if ((*(byte *)((int)piVar3 + 0xad) & 1) != 0) {
                FUN_0061b150(piVar3,iVar1);
              }
              (&DAT_00d7ce74)[param_1[1]] = piVar3;
              param_1[1] = param_1[1] + 1;
              puVar4 = param_1;
              goto LAB_00b85589;
            }
            puVar4 = (undefined4 *)puVar4[1];
          } while (puVar4 != (undefined4 *)0x0);
          puVar4 = (undefined4 *)0x0;
        }
      }
LAB_00b85589:
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(ushort *)(iVar1 + 0xbc));
  }
  ExceptionList = local_10;
  return puVar4;
}



// --- FUN_00b855b0 @ 00b855b0 (202 bytes) ---

undefined4 FUN_00b855b0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char *_Str;
  char *_SubStr;
  int iVar3;
  uint uVar4;
  int local_8;
  
  local_8 = 0;
  if (0 < param_3) {
    iVar3 = (int)&DAT_00d7ce74 - (int)param_1;
    do {
      iVar1 = *param_1;
      uVar4 = 0;
      if (*(short *)(iVar1 + 0xbc) != 0) {
        do {
          if ((uVar4 < *(ushort *)(iVar1 + 0xba)) &&
             (iVar2 = *(int *)(*(int *)(iVar1 + 0xb4) + uVar4 * 4), iVar2 != 0)) {
            _SubStr = *(char **)(param_2 + local_8 * 4);
            _Str = *(char **)(iVar2 + 8);
            if (_Str != _SubStr) {
              if (((_SubStr == (char *)0x0) || (_Str == (char *)0x0)) || (*_SubStr == '\0'))
              goto LAB_00b8563f;
              _SubStr = _strstr(_Str,_SubStr);
            }
            if (_SubStr != (char *)0x0) {
              *(int *)(iVar3 + (int)param_1) = iVar2;
              break;
            }
          }
LAB_00b8563f:
          uVar4 = uVar4 + 1;
        } while (uVar4 < *(ushort *)(*param_1 + 0xbc));
      }
      local_8 = local_8 + 1;
      param_1 = param_1 + 1;
    } while (local_8 < param_3);
  }
  return 1;
}



// --- FUN_00b85680 @ 00b85680 (170 bytes) ---

uint __thiscall FUN_00b85680(uint *param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint local_8;
  
  *param_2 = 0;
  uVar3 = 0;
  local_8 = 0;
  if (*param_1 != 0) {
    do {
      iVar1 = *(int *)(param_1[2] + local_8 * 4);
      if ((iVar1 != 0) && (uVar3 = 0, *(short *)(iVar1 + 0xbc) != 0)) {
        do {
          if ((uVar3 < *(ushort *)(iVar1 + 0xba)) &&
             (piVar2 = *(int **)(*(int *)(iVar1 + 0xb4) + uVar3 * 4), piVar2 != (int *)0x0)) {
            for (puVar4 = (undefined4 *)(**(code **)(*piVar2 + 8))(); puVar4 != (undefined4 *)0x0;
                puVar4 = (undefined4 *)puVar4[1]) {
              if (puVar4 == &DAT_00d6faa0) {
                *param_2 = piVar2 + 2;
                return 0xd6fa01;
              }
            }
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(ushort *)(iVar1 + 0xbc));
      }
      uVar3 = local_8 + 1;
      local_8 = uVar3;
    } while (uVar3 < *param_1);
  }
  return uVar3 & 0xffffff00;
}



// --- FUN_00b85730 @ 00b85730 (52 bytes) ---

uint FUN_00b85730(undefined4 *param_1)

{
  uint uVar1;
  undefined4 local_8;
  
  local_8 = 0;
  uVar1 = FUN_00b85680(&local_8);
  if ((char)uVar1 != '\0') {
    uVar1 = FUN_004c3890(*param_1);
    return uVar1;
  }
  return uVar1 & 0xffffff00;
}



// --- FUN_00b85770 @ 00b85770 (426 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00b85770(int param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined **ppuVar4;
  undefined4 uVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c361c4;
  local_10 = ExceptionList;
  DAT_00d7ce74 = 0;
  DAT_00d7ce78 = 0;
  _DAT_00d7ce7c = 0;
  _DAT_00d7ce80 = 0;
  _DAT_00d7ce84 = 0;
  iVar3 = 2;
  switch(param_2) {
  case 0:
    uVar5 = 2;
    ppuVar4 = &PTR_PTR_LAB_00d57554;
    param_1 = param_1 + 0x10;
    break;
  case 1:
    ppuVar4 = &PTR_PTR_LAB_00d5755c;
    param_1 = param_1 + 0x18;
    goto LAB_00b85824;
  case 2:
    iVar3 = 1;
    uVar5 = 1;
    ppuVar4 = &PTR_DAT_00d57564;
    param_1 = param_1 + 0x20;
    break;
  case 3:
    uVar5 = 2;
    ppuVar4 = &PTR_DAT_00d57570;
    param_1 = param_1 + 0x2c;
    break;
  case 4:
    ppuVar4 = &PTR_PTR_DAT_00d57568;
    param_1 = param_1 + 0x24;
    goto LAB_00b85824;
  case 5:
    uVar5 = 2;
    ppuVar4 = &PTR_DAT_00d57578;
    param_1 = param_1 + 0x34;
    break;
  case 6:
    uVar5 = 2;
    ppuVar4 = &PTR_PTR_LAB_00d57580;
    param_1 = param_1 + 0x3c;
    break;
  case 7:
    ppuVar4 = &PTR_DAT_00d57588;
    param_1 = param_1 + 0x44;
LAB_00b85824:
    uVar5 = 2;
    iVar3 = 2;
    break;
  case 8:
    ExceptionList = &local_10;
    iVar3 = FUN_00b85ff0(0);
    if (iVar3 != 0) {
      FUN_00417f90(param_3 == '\0');
    }
    ExceptionList = local_10;
    return 1;
  case 9:
    ExceptionList = &local_10;
    param_2 = FUN_00455150(&DAT_00cc46f0);
    local_8 = 0;
    iVar3 = (**(code **)(**(int **)(param_1 + 0x4c) + 0x5c))(&param_2);
    local_8 = 0xffffffff;
    FUN_00401710();
    if (iVar3 != 0) {
      FUN_00417f90(param_3 == '\0');
      ExceptionList = local_10;
      return 1;
    }
  default:
    ExceptionList = local_10;
    return 0;
  }
  ExceptionList = &local_10;
  FUN_00b855b0(param_1,ppuVar4,uVar5);
  iVar2 = 0;
  if (iVar3 != 0) {
    do {
      iVar1 = (&DAT_00d7ce74)[iVar2];
      if (iVar1 != 0) {
        if (param_3 == '\0') {
          *(ushort *)(iVar1 + 0xac) = *(ushort *)(iVar1 + 0xac) | 1;
        }
        else {
          *(ushort *)(iVar1 + 0xac) = *(ushort *)(iVar1 + 0xac) & 0xfffe;
        }
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00b85950 @ 00b85950 (128 bytes) ---

void __thiscall FUN_00b85950(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int local_c;
  
  piVar4 = (int *)(param_1 + 0xc);
  local_c = 0x11;
  do {
    iVar1 = *piVar4;
    uVar5 = 0;
    if (*(short *)(iVar1 + 0xbc) != 0) {
      do {
        if (((uVar5 < *(ushort *)(iVar1 + 0xba)) &&
            (iVar2 = *(int *)(*(int *)(iVar1 + 0xb4) + uVar5 * 4), iVar2 != 0)) &&
           (iVar3 = FUN_0045b650(0), iVar3 != 0)) {
          FUN_00b863d0(iVar2,param_2);
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(ushort *)(iVar1 + 0xbc));
    }
    piVar4 = piVar4 + 1;
    local_c = local_c + -1;
  } while (local_c != 0);
  return;
}



// --- FUN_00b859e0 @ 00b859e0 (312 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00b859e0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  
  DAT_00d7ce74 = 0;
  DAT_00d7ce78 = 0;
  _DAT_00d7ce7c = 0;
  _DAT_00d7ce80 = 0;
  _DAT_00d7ce84 = 0;
  uVar2 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  switch(param_3) {
  case 0:
    break;
  case 1:
    FUN_00b853b0(param_2,&PTR_PTR_LAB_00d57554,5);
    return 1;
  case 2:
    FUN_00b853b0(param_2,&PTR_PTR_DAT_00d57568,4);
    return 1;
  case 3:
    FUN_00b853b0(param_2,&PTR_DAT_00d57578,2);
    return 1;
  case 4:
    FUN_00b853b0(param_2,&PTR_PTR_LAB_00d57580,4);
    return 1;
  case 5:
    FUN_00b85460(param_2,&PTR_DAT_00d57590,5);
    return 1;
  default:
    return 0;
  }
  if (*(short *)(param_2 + 0xbc) != 0) {
    do {
      if (((uVar2 < *(ushort *)(param_2 + 0xba)) &&
          (iVar1 = *(int *)(*(int *)(param_2 + 0xb4) + uVar2 * 4), iVar1 != 0)) &&
         ((*(byte *)(iVar1 + 0xad) & 1) != 0)) {
        DAT_00d7ce74 = FUN_00413440(0);
        FUN_0061b150(iVar1,param_2);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(ushort *)(param_2 + 0xbc));
  }
  FUN_00b85460(param_2,&PTR_DAT_00d57550,0);
  return 1;
}



// --- FUN_00b85b30 @ 00b85b30 (1080 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00b85e04) */
/* WARNING: Removing unreachable block (ram,0x00b85e1a) */

void __thiscall FUN_00b85b30(uint *param_1,int param_2)

{
  int *piVar1;
  byte bVar2;
  char cVar3;
  short sVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  char *pcVar8;
  uint uVar9;
  char *pcVar10;
  bool bVar11;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;
  uint *local_20;
  uint local_1c;
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c361de;
  local_10 = ExceptionList;
  local_1c = 0;
  ExceptionList = &local_10;
  local_20 = param_1;
  if (*param_1 != 0) {
    do {
      piVar1 = *(int **)(local_20[2] + local_1c * 4);
      if (piVar1 != (int *)0x0) {
        sVar4 = *(short *)((int)piVar1 + 0xba);
        if (piVar1 == (int *)local_20[8]) {
          uVar9 = 0;
          if (sVar4 != 0) {
            if (sVar4 != 0) goto LAB_00b85b9b;
            piVar7 = (int *)0x0;
            do {
              if (piVar7 != (int *)0x0) {
                LOCK();
                piVar7[1] = piVar7[1] + 1;
                UNLOCK();
              }
              local_8 = 0;
              local_18 = piVar7;
              if (piVar7 == (int *)0x0) {
                local_8 = 0xffffffff;
              }
              else {
                for (puVar5 = (undefined4 *)(**(code **)(*piVar7 + 8))();
                    puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)puVar5[1]) {
                  if (puVar5 == &DAT_00d6faa0) {
                    cVar3 = FUN_0046d9f0(&DAT_00cc46f0);
                    if (param_2 == 5) {
                      if ((cVar3 != '\0') &&
                         ((**(code **)(*piVar1 + 0x90))(&local_24,uVar9), local_24 != (int *)0x0)) {
                        LOCK();
                        iVar6 = local_24[1] + -1;
                        local_24[1] = iVar6;
                        UNLOCK();
                        if (iVar6 == 0) {
                          (**(code **)(*local_24 + 4))();
                        }
                      }
                      goto LAB_00b85c6d;
                    }
                    if ((cVar3 == '\0') &&
                       ((**(code **)(*piVar1 + 0x90))(&local_28,uVar9), local_28 != (int *)0x0)) {
                      LOCK();
                      iVar6 = local_28[1] + -1;
                      local_28[1] = iVar6;
                      UNLOCK();
                      if (iVar6 == 0) {
                        (**(code **)(*local_28 + 4))();
                      }
                    }
                    break;
                  }
                }
                if (param_2 == 5) {
LAB_00b85c6d:
                  cVar3 = FUN_0046d9f0(&DAT_00cc46f0);
                  if ((cVar3 != '\0') &&
                     ((**(code **)(*piVar1 + 0x90))(&local_2c,uVar9), local_2c != (int *)0x0)) {
                    LOCK();
                    iVar6 = local_2c[1] + -1;
                    local_2c[1] = iVar6;
                    UNLOCK();
                    if (iVar6 == 0) {
                      (**(code **)(*local_2c + 4))();
                    }
                  }
                }
                local_8 = 0xffffffff;
                LOCK();
                iVar6 = piVar7[1] + -1;
                piVar7[1] = iVar6;
                UNLOCK();
                if (iVar6 == 0) {
                  (**(code **)(*piVar7 + 4))();
                }
              }
              uVar9 = uVar9 + 1;
              if (*(ushort *)((int)piVar1 + 0xba) <= uVar9) break;
LAB_00b85b9b:
              piVar7 = *(int **)(piVar1[0x2d] + uVar9 * 4);
            } while( true );
          }
          FUN_00621130();
          if (*(short *)((int)piVar1 + 0xba) != 0) {
            do {
              if (*(int *)(piVar1[0x2d] + -4 + (uint)*(ushort *)((int)piVar1 + 0xba) * 4) != 0)
              break;
              sVar4 = *(ushort *)((int)piVar1 + 0xba) - 1;
              *(short *)((int)piVar1 + 0xba) = sVar4;
            } while (sVar4 != 0);
          }
        }
        else {
          piVar7 = (int *)0x0;
          local_18 = (int *)0x0;
          if (sVar4 != 0) {
            if (sVar4 == 0) goto LAB_00b85d36;
            do {
              piVar7 = *(int **)(piVar1[0x2d] + (int)local_18 * 4);
LAB_00b85d36:
              if (piVar7 != (int *)0x0) {
                LOCK();
                piVar7[1] = piVar7[1] + 1;
                UNLOCK();
              }
              local_8 = 1;
              local_14 = piVar7;
              if (piVar7 == (int *)0x0) {
                local_8 = 0xffffffff;
              }
              else {
                for (puVar5 = (undefined4 *)(**(code **)(*piVar7 + 8))();
                    puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)puVar5[1]) {
                  if (puVar5 == &DAT_00d6faa0) {
                    (**(code **)(*piVar1 + 0x90))(&local_30,local_18);
                    if (local_30 != (int *)0x0) {
                      LOCK();
                      iVar6 = local_30[1] + -1;
                      local_30[1] = iVar6;
                      UNLOCK();
                      if (iVar6 == 0) {
                        (**(code **)(*local_30 + 4))();
                      }
                    }
                    break;
                  }
                }
                if ((*(byte *)((int)piVar7 + 0xad) & 1) != 0) {
                  for (puVar5 = (undefined4 *)(**(code **)(*piVar7 + 8))();
                      puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)puVar5[1]) {
                    if (puVar5 == &DAT_00d6f9ac) {
                      bVar2 = 1;
                      goto LAB_00b85de0;
                    }
                  }
                  bVar2 = 0;
LAB_00b85de0:
                  uVar9 = -(uint)bVar2 & (uint)piVar7;
                  if ((uVar9 != 0) && (*(short *)(uVar9 + 0xba) == 2)) {
                    iVar6 = *(int *)(*(int *)(uVar9 + 0xb4) + 4);
                    if ((int *)**(int **)(uVar9 + 0xb4) != (int *)0x0) {
                      for (puVar5 = (undefined4 *)
                                    (**(code **)(*(int *)**(int **)(uVar9 + 0xb4) + 8))();
                          puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)puVar5[1]) {
                        if (puVar5 == &DAT_00d6faa0) {
                          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
                             ((**(code **)(*piVar1 + 0x90))(&local_34,local_18),
                             local_34 != (int *)0x0)) {
                            LOCK();
                            iVar6 = local_34[1] + -1;
                            local_34[1] = iVar6;
                            UNLOCK();
                            if (iVar6 == 0) {
                              (**(code **)(*local_34 + 4))();
                            }
                          }
                          break;
                        }
                      }
                    }
                  }
                }
                pcVar8 = (char *)piVar7[2];
                if (pcVar8 == "EMIT") {
LAB_00b85ea6:
                  (**(code **)(*piVar1 + 0x90))(&local_38,local_18);
                  if (local_38 != (int *)0x0) {
                    LOCK();
                    iVar6 = local_38[1] + -1;
                    local_38[1] = iVar6;
                    UNLOCK();
                    if (iVar6 == 0) {
                      (**(code **)(*local_38 + 4))();
                    }
                  }
                }
                else if (pcVar8 != (char *)0x0) {
                  bVar11 = true;
                  iVar6 = 5;
                  pcVar10 = "EMIT";
                  do {
                    if (iVar6 == 0) break;
                    iVar6 = iVar6 + -1;
                    bVar11 = *pcVar8 == *pcVar10;
                    pcVar8 = pcVar8 + 1;
                    pcVar10 = pcVar10 + 1;
                  } while (bVar11);
                  piVar7 = local_14;
                  if (bVar11) goto LAB_00b85ea6;
                }
                local_8 = 0xffffffff;
                LOCK();
                iVar6 = piVar7[1] + -1;
                piVar7[1] = iVar6;
                UNLOCK();
                if (iVar6 == 0) {
                  (**(code **)(*local_14 + 4))();
                }
              }
              local_18 = (int *)((int)local_18 + 1);
            } while (local_18 < (int *)(uint)*(ushort *)((int)piVar1 + 0xba));
          }
          FUN_00621130();
          if (*(short *)((int)piVar1 + 0xba) != 0) {
            do {
              if (*(int *)(piVar1[0x2d] + -4 + (uint)*(ushort *)((int)piVar1 + 0xba) * 4) != 0)
              break;
              sVar4 = *(ushort *)((int)piVar1 + 0xba) - 1;
              *(short *)((int)piVar1 + 0xba) = sVar4;
            } while (sVar4 != 0);
          }
        }
      }
      local_1c = local_1c + 1;
    } while (local_1c < *local_20);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b85f70 @ 00b85f70 (113 bytes) ---

void __thiscall FUN_00b85f70(uint *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  FUN_00b85b30(param_2);
  if (param_2 == 5) {
    FUN_00b84580(5,param_3);
    return;
  }
  uVar3 = 0;
  if (*param_1 != 0) {
    do {
      iVar1 = (&DAT_00d7ce74)[uVar3];
      piVar2 = *(int **)(param_1[2] + uVar3 * 4);
      if ((iVar1 != 0) && (piVar2 != (int *)0x0)) {
        (**(code **)(*piVar2 + 0x88))(iVar1,1);
        if ((char)param_3 != '\0') {
          *(ushort *)(iVar1 + 0xac) = *(ushort *)(iVar1 + 0xac) | 6;
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *param_1);
  }
  return;
}



// --- FUN_00b85ff0 @ 00b85ff0 (273 bytes) ---

undefined4 __thiscall FUN_00b85ff0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  
  iVar1 = *(int *)(param_1 + 0xc + param_2 * 4);
  if ((iVar1 != 0) && (uVar7 = 0, *(short *)(iVar1 + 0xbc) != 0)) {
    do {
      if ((uVar7 < *(ushort *)(iVar1 + 0xba)) &&
         (piVar2 = *(int **)(*(int *)(iVar1 + 0xb4) + uVar7 * 4), piVar2 != (int *)0x0)) {
        for (puVar4 = (undefined4 *)(**(code **)(*piVar2 + 8))(); puVar4 != (undefined4 *)0x0;
            puVar4 = (undefined4 *)puVar4[1]) {
          if (puVar4 == &DAT_00d6faa0) {
            if (*(ushort *)(iVar1 + 0xba) <= uVar7) {
              return 0;
            }
            return *(undefined4 *)(*(int *)(iVar1 + 0xb4) + uVar7 * 4);
          }
        }
      }
      if (uVar7 < *(ushort *)(iVar1 + 0xba)) {
        iVar5 = *(int *)(*(int *)(iVar1 + 0xb4) + uVar7 * 4);
      }
      else {
        iVar5 = 0;
      }
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(short *)(iVar5 + 0xbc) == 2)) {
        if (*(ushort *)(iVar5 + 0xba) == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = **(undefined4 **)(iVar5 + 0xb4);
        }
        if (*(ushort *)(iVar5 + 0xba) < 2) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(*(int *)(iVar5 + 0xb4) + 4);
        }
        cVar3 = FUN_00535e20(&DAT_00d6faa0,uVar6);
        if ((cVar3 != '\0') && ((*(byte *)(iVar5 + 0xad) & 1) != 0)) {
          uVar6 = FUN_00413440(uVar7);
          return uVar6;
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(ushort *)(iVar1 + 0xbc));
  }
  return 0;
}



// --- FUN_00b86110 @ 00b86110 (104 bytes) ---

uint __thiscall FUN_00b86110(int param_1,char *param_2)

{
  uint in_EAX;
  int iVar1;
  undefined3 uVar2;
  
  if (param_2 != (char *)0x0) {
    if (*(char *)(param_1 + 4) == -1) {
      *(bool *)(param_1 + 4) = *param_2 == 'B';
    }
    iVar1 = _strncmp(param_2 + 1,"FACE",4);
    uVar2 = (undefined3)((uint)iVar1 >> 8);
    *(bool *)(param_1 + 5) = iVar1 == 0;
    if (iVar1 != 0) {
      *(char *)(param_1 + 7) = param_2[1] + -0x31;
      iVar1 = _toupper((int)param_2[2]);
      uVar2 = (undefined3)((uint)iVar1 >> 8);
      *(char *)(param_1 + 6) = (char)iVar1 + -0x41;
    }
    return CONCAT31(uVar2,1);
  }
  return in_EAX & 0xffffff00;
}



// --- FUN_00b86180 @ 00b86180 (170 bytes) ---

void __fastcall FUN_00b86180(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00c36214;
  local_10 = ExceptionList;
  piVar1 = *(int **)(param_1 + 0x248);
  local_8 = 2;
  ExceptionList = &local_10;
  iVar3 = param_1;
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
  local_8._0_1_ = 1;
  _eh_vector_destructor_iterator_((void *)(param_1 + 0x1fc),4,0x11,FUN_005380d0);
  piVar1 = *(int **)(param_1 + 0xc);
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
  piVar1 = *(int **)(param_1 + 8);
  local_8 = 0xffffffff;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))(iVar3);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b86230 @ 00b86230 (35 bytes) ---

int __thiscall FUN_00b86230(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10 + param_2 * 4);
  if (iVar1 != 0) {
    return *(char *)(*(int *)(iVar1 + 8) + 3) + -0x41;
  }
  return -1;
}



// --- FUN_00b86260 @ 00b86260 (182 bytes) ---

undefined1 __thiscall FUN_00b86260(int param_1,int param_2)

{
  char cVar1;
  char cVar2;
  char *local_c;
  undefined4 local_8;
  
  cVar2 = FUN_00b86110(*(int *)(param_2 + 8) + 1);
  if (cVar2 == '\0') {
    return 0;
  }
  if (*(char *)(param_1 + 5) != '\0') {
    FUN_0045c950(param_2);
    return 1;
  }
  cVar2 = *(char *)(param_1 + 7);
  cVar1 = *(char *)(param_1 + 6);
  local_c = "..\\CharAvatar.cpp";
  local_8 = 0x8a;
  FUN_004feca0(&local_c,cVar1 < 0x13,"eSoftKind<eSkinMAX");
  local_c = "..\\CharAvatar.cpp";
  local_8 = 0x8b;
  FUN_004feca0(&local_c,(uint)(int)cVar2 < 6,"ePart>=eHEAD && ePart<eBodyPart_MAX");
  *(int *)(param_1 + 0x28 + ((int)cVar2 + cVar1 * 6) * 4) = param_2;
  *(ushort *)(param_2 + 0xac) = *(ushort *)(param_2 + 0xac) | 1;
  return 1;
}



// --- FUN_00b86320 @ 00b86320 (66 bytes) ---

void __thiscall FUN_00b86320(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = 1;
  piVar3 = (int *)(param_1 + 0x14);
  do {
    if ((*piVar3 != 0) &&
       ((iVar1 = *(int *)(*piVar3 + 8), iVar2 == param_2 || (*(char *)(iVar1 + 2) == '2')))) {
      FUN_00670de0(param_1,iVar1,0);
    }
    iVar2 = iVar2 + 1;
    piVar3 = piVar3 + 1;
  } while (iVar2 < 5);
  return;
}



// --- FUN_00b86370 @ 00b86370 (87 bytes) ---

void __thiscall FUN_00b86370(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  
  cVar3 = FUN_00b844d0(param_2);
  if (cVar3 != '\0') {
    FUN_00b85b30(param_2);
  }
  if ((param_2 == 0) && (piVar1 = *(int **)(param_1 + 0x248), piVar1 != (int *)0x0)) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0x248) = 0;
  }
  return;
}



// --- FUN_00b863d0 @ 00b863d0 (109 bytes) ---

void FUN_00b863d0(int param_1,char param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  if (param_1 != 0) {
    iVar3 = FUN_0045b650(0);
    if (iVar3 != 0) {
      uVar1 = *(uint *)(iVar3 + 0x1c);
      uVar2 = ((param_2 != '\0') + 6) * 2;
      uVar5 = ((-(uint)(param_2 != '\0') & 0xfffffffd) + 7) * 0x20;
      uVar4 = uVar2 | uVar1 & 0xfffffe01 | uVar5;
      *(byte *)(iVar3 + 0x20) = (-(param_2 != '\0') & 0x8dU) + 0x7d;
      *(uint *)(iVar3 + 0x1c) = uVar4;
      if (param_2 != '\0') {
        *(uint *)(iVar3 + 0x1c) = uVar4 | 1;
        return;
      }
      *(uint *)(iVar3 + 0x1c) = uVar2 | uVar1 & 0xfffffe00 | uVar5;
    }
  }
  return;
}



// --- FUN_00b86440 @ 00b86440 (181 bytes) ---

undefined4 * __fastcall FUN_00b86440(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c36250;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  local_8 = 1;
  uStack_7 = 0;
  _memset(param_1 + 10,0,0x1c8);
  FUN_00b845d0();
  param_1[0x90] = 1;
  param_1[0x91] = 0;
  param_1[0x92] = 0;
  *(undefined1 *)(param_1 + 1) = 0xff;
  piVar1 = (int *)param_1[0x92];
  _local_8 = CONCAT31(uStack_7,3);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0x92] = 0;
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b86500 @ 00b86500 (196 bytes) ---

uint __thiscall FUN_00b86500(int param_1,int *param_2)

{
  byte bVar1;
  undefined4 *in_EAX;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  if (param_2 != (int *)0x0) {
    for (in_EAX = (undefined4 *)(**(code **)(*param_2 + 8))(); in_EAX != (undefined4 *)0x0;
        in_EAX = (undefined4 *)in_EAX[1]) {
      if (in_EAX == &DAT_00d6f9ac) {
        puVar2 = (undefined4 *)(**(code **)(*param_2 + 8))();
        goto joined_r0x00b86541;
      }
    }
  }
  return (uint)in_EAX & 0xffffff00;
joined_r0x00b86541:
  if (puVar2 == (undefined4 *)0x0) {
    bVar1 = 0;
LAB_00b86553:
    uVar3 = -(uint)bVar1 & (uint)param_2;
    uVar5 = 0;
    if (*(short *)(uVar3 + 0xba) != 0) {
      if (*(short *)(uVar3 + 0xba) != 0) goto LAB_00b86575;
      iVar4 = 0;
      while( true ) {
        if (**(char **)(iVar4 + 8) == '#') {
          FUN_00b86260(iVar4);
        }
        uVar5 = uVar5 + 1;
        if (*(ushort *)(uVar3 + 0xba) <= uVar5) break;
LAB_00b86575:
        iVar4 = *(int *)(*(int *)(uVar3 + 0xb4) + uVar5 * 4);
      }
    }
    iVar4 = *(int *)(param_1 + 0x3c);
    if (iVar4 != 0) {
      *(int *)(param_1 + 0x24) = iVar4;
      *(int *)(param_1 + 0x54) = iVar4;
      *(int *)(param_1 + 0x6c) = iVar4;
      *(int *)(param_1 + 0x84) = iVar4;
      *(int *)(param_1 + 0x9c) = iVar4;
      *(int *)(param_1 + 0xb4) = iVar4;
    }
    return CONCAT31((int3)((uint)iVar4 >> 8),1);
  }
  if (puVar2 == &DAT_00d6f9ac) {
    bVar1 = 1;
    goto LAB_00b86553;
  }
  puVar2 = (undefined4 *)puVar2[1];
  goto joined_r0x00b86541;
}



// --- FUN_00b865d0 @ 00b865d0 (140 bytes) ---

ulonglong __thiscall FUN_00b865d0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  bool bVar8;
  
  iVar4 = *(int *)(param_1 + 0x10 + param_2 * 4);
  bVar8 = iVar4 == 0;
  if (bVar8) {
    param_2 = FUN_00455150(&DAT_00c4f132);
    puVar6 = &param_2;
  }
  else {
    puVar6 = (undefined4 *)(iVar4 + 8);
  }
  iVar4 = param_2;
  uVar7 = (uint)bVar8;
  uVar5 = *puVar6;
  if ((bVar8) && (param_2 != 0)) {
    uVar3 = *(undefined2 *)(param_2 + -2);
    piVar1 = (int *)(param_2 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,uVar3);
      uVar7 = DAT_00d5a270;
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
    return CONCAT44(uVar7,uVar5);
  }
  return (ulonglong)CONCAT14(bVar8,uVar5);
}



// --- FUN_00b86660 @ 00b86660 (143 bytes) ---

undefined4 __thiscall FUN_00b86660(int param_1,int param_2,int param_3)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar2 = *(int *)(param_1 + 0x28 + (param_3 + param_2 * 6) * 4);
  if (iVar2 == 0) {
    return 0;
  }
  iVar3 = *(int *)(param_1 + 0x10 + param_3 * 4);
  if (iVar3 != iVar2) {
    if (iVar3 != 0) {
      FUN_00670de0(param_1,*(undefined4 *)(iVar3 + 8),1);
      puVar1 = (ushort *)(*(int *)(param_1 + 0x10 + param_3 * 4) + 0xac);
      *puVar1 = *puVar1 | 1;
    }
    *(int *)(param_1 + 0x10 + param_3 * 4) = iVar2;
    FUN_00670de0(param_1,*(undefined4 *)(iVar2 + 8),0);
    puVar1 = (ushort *)(*(int *)(param_1 + 0x10 + param_3 * 4) + 0xac);
    *puVar1 = *puVar1 & 0xfffe;
    if (param_3 == 2) {
      uVar5 = 0;
      uVar4 = FUN_00b865d0(1);
      FUN_00670de0(param_1,uVar4,uVar5);
    }
  }
  return 1;
}



// --- FUN_00b866f0 @ 00b866f0 (98 bytes) ---

void FUN_00b866f0(int *param_1)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  if (param_1 != (int *)0x0) {
    for (puVar4 = (undefined4 *)(**(code **)(*param_1 + 8))(); puVar4 != (undefined4 *)0x0;
        puVar4 = (undefined4 *)puVar4[1]) {
      if (puVar4 == &DAT_00d6fa50) {
        bVar3 = 1;
        goto LAB_00b86718;
      }
    }
    bVar3 = 0;
LAB_00b86718:
    uVar5 = -(uint)bVar3 & (uint)param_1;
    if ((uVar5 != 0) && (piVar1 = *(int **)(uVar5 + 0xbc), piVar1 != (int *)0x0)) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
      *(undefined4 *)(uVar5 + 0xbc) = 0;
    }
  }
  return;
}



// --- FUN_00b86760 @ 00b86760 (110 bytes) ---

void __thiscall FUN_00b86760(int param_1,uint param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (param_2 < 0x12) {
    cVar2 = FUN_00b86660(param_2 + 1,0);
    if (cVar2 != '\0') {
      *(uint *)(param_1 + 0x240) = param_2 + 1;
      FUN_009ecf20(4);
      iVar1 = *(int *)(param_1 + 0x10);
      uVar3 = FUN_004fea80("%s00S01.dds",*(int *)(iVar1 + 8) + 1);
      iVar4 = FUN_009e9af0(uVar3);
      if (iVar4 != 0) {
        FUN_009f3620(iVar1,iVar4);
      }
      FUN_009ecf70(DAT_00d4499c);
    }
  }
  return;
}



// --- FUN_00b867d0 @ 00b867d0 (112 bytes) ---

void __thiscall FUN_00b867d0(int param_1,int param_2)

{
  ushort *puVar1;
  undefined4 uVar2;
  
  if (param_2 < 0x1f) {
    uVar2 = *(undefined4 *)(param_1 + 0x240);
    *(undefined4 *)(param_1 + 0x244) = 0;
  }
  else {
    if (0x27 < param_2 - 0x1fU) {
      if (0x46 < param_2) {
        *(undefined4 *)(param_1 + 0x244) = 2;
        puVar1 = (ushort *)(*(int *)(param_1 + 0x10) + 0xac);
        *puVar1 = *puVar1 | 1;
      }
      return;
    }
    *(undefined4 *)(param_1 + 0x244) = 1;
    uVar2 = 0;
  }
  FUN_00b86660(uVar2,0);
  puVar1 = (ushort *)(*(int *)(param_1 + 0x10) + 0xac);
  *puVar1 = *puVar1 & 0xfffe;
  return;
}



// --- FUN_00b86840 @ 00b86840 (89 bytes) ---

void __thiscall FUN_00b86840(int param_1,char param_2)

{
  ushort *puVar1;
  
  if (param_2 != '\0') {
    FUN_00b86660(*(undefined4 *)(param_1 + 0x240),0);
    puVar1 = (ushort *)(*(int *)(param_1 + 0x10) + 0xac);
    *puVar1 = *puVar1 & 0xfffe;
    return;
  }
  if (*(int *)(param_1 + 0x244) == 1) {
    FUN_00b86660(0,0);
    return;
  }
  if (*(int *)(param_1 + 0x244) == 2) {
    puVar1 = (ushort *)(*(int *)(param_1 + 0x10) + 0xac);
    *puVar1 = *puVar1 | 1;
  }
  return;
}



// --- FUN_00b868a0 @ 00b868a0 (493 bytes) ---

void __thiscall FUN_00b868a0(int param_1,undefined4 *param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c36269;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar2 = FUN_00b86110(*param_2);
  if (cVar2 == '\0') {
    ExceptionList = local_10;
    return;
  }
  iVar3 = FUN_009e9af0(*param_2);
  if (iVar3 == 0) {
    ExceptionList = local_10;
    return;
  }
  iVar6 = (int)*(char *)(param_1 + 7);
  piVar4 = *(int **)(param_1 + 0x10 + iVar6 * 4);
  if (*(char *)(param_1 + 7) != '\x05') {
    if (piVar4 != (int *)0x0) {
      if (*(char *)(piVar4[2] + 3) == 'A') {
        piVar4 = (int *)FUN_0045b650(8);
        if (piVar4 != (int *)0x0) {
          for (puVar5 = (undefined4 *)(**(code **)(*piVar4 + 8))(); puVar5 != (undefined4 *)0x0;
              puVar5 = (undefined4 *)puVar5[1]) {
            if (puVar5 == &DAT_00d6f9bc) {
              bVar1 = 1;
              goto LAB_00b86944;
            }
          }
          bVar1 = 0;
LAB_00b86944:
          piVar4 = (int *)(-(uint)bVar1 & (uint)piVar4);
        }
        if ((iVar6 == 3) &&
           ((cVar2 = FUN_0046d9f0("g4a01s01.dds"), cVar2 != '\0' ||
            (cVar2 = FUN_0046d9f0("b4a01s01.dds"), cVar2 != '\0')))) {
          FUN_0045faa0(0,0);
          ExceptionList = local_10;
          return;
        }
        if (piVar4 == (int *)0x0) {
          ExceptionList = local_10;
          return;
        }
        if (*(int *)(piVar4[9] + 0x24) == 0) {
          iVar6 = FUN_004d95b0(0x10);
          uVar7 = 0;
          local_8 = 0;
          if (iVar6 != 0) {
            uVar7 = FUN_0045f780();
          }
          local_8 = 0xffffffff;
          FUN_0045faa0(0,uVar7);
          FUN_00425ea0(iVar3);
          FUN_0045b9f0();
          ExceptionList = local_10;
          return;
        }
        FUN_00425ea0(iVar3);
        ExceptionList = local_10;
        return;
      }
      if (piVar4 != (int *)0x0) {
        for (puVar5 = (undefined4 *)(**(code **)(*piVar4 + 8))(); puVar5 != (undefined4 *)0x0;
            puVar5 = (undefined4 *)puVar5[1]) {
          if (puVar5 == &DAT_00d6f9ac) {
            bVar1 = 1;
            goto LAB_00b86a38;
          }
        }
        bVar1 = 0;
LAB_00b86a38:
        if ((-(uint)bVar1 & (uint)piVar4) != 0) {
          piVar4 = (int *)FUN_00413440(0);
          goto LAB_00b86a72;
        }
      }
    }
    cVar2 = FUN_00535e20(&DAT_00d6fad4,*(undefined4 *)(param_1 + 0x10 + iVar6 * 4));
    if (cVar2 == '\0') {
      ExceptionList = local_10;
      return;
    }
  }
LAB_00b86a72:
  FUN_009f3620(piVar4,iVar3);
  ExceptionList = local_10;
  return;
}



// --- FUN_00b86a90 @ 00b86a90 (96 bytes) ---

void __thiscall FUN_00b86a90(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = (int *)(param_1 + 0x28);
  iVar3 = 2;
  do {
    if (*piVar4 != 0) {
      iVar2 = FUN_0045b650(3);
      if (iVar2 != 0) {
        *(undefined4 *)(iVar2 + 0x2c) = *param_2;
        *(undefined4 *)(iVar2 + 0x30) = param_2[1];
        uVar1 = param_2[2];
        *(int *)(iVar2 + 0x58) = *(int *)(iVar2 + 0x58) + 1;
        *(undefined4 *)(iVar2 + 0x34) = uVar1;
        *(undefined4 *)(iVar2 + 0x20) = *param_2;
        *(undefined4 *)(iVar2 + 0x24) = param_2[1];
        *(undefined4 *)(iVar2 + 0x28) = param_2[2];
        *(int *)(iVar2 + 0x58) = *(int *)(iVar2 + 0x58) + 1;
      }
    }
    piVar4 = piVar4 + 6;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}



// --- FUN_00b86af0 @ 00b86af0 (137 bytes) ---

void __thiscall FUN_00b86af0(int param_1,int param_2,char param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0045b650(8);
  if (*(int *)(*(int *)(iVar1 + 0x24) + 0x24) != 0) {
    FUN_009ecf20(4);
    uVar2 = FUN_004fea80("%cFACES%d.dds",
                         (int)(char)((-(*(char *)(param_1 + 4) != '\0') & 0xfbU) + 0x47),
                         param_2 + 0x33);
    iVar1 = FUN_009e9af0(uVar2);
    FUN_009ecf70(DAT_00d4499c);
    if (iVar1 != 0) {
      if ((*(int *)(param_1 + 0xc) == 0) || (param_3 == '\x01')) {
        FUN_0045c950(iVar1);
      }
      FUN_00425ea0(iVar1);
      FUN_0045b9f0();
    }
  }
  return;
}



// --- FUN_00b86b80 @ 00b86b80 (47 bytes) ---

void __fastcall FUN_00b86b80(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0045b650(8);
  if ((iVar1 != 0) && (*(int *)(*(int *)(iVar1 + 0x24) + 0x24) != 0)) {
    FUN_00425ea0(*(undefined4 *)(param_1 + 0xc));
    FUN_0045b9f0();
    return;
  }
  return;
}



// --- FUN_00b86bb0 @ 00b86bb0 (753 bytes) ---

void __thiscall FUN_00b86bb0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  byte bVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c3628b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar5 = FUN_0045b650(8);
  if (*(int *)(param_1 + 0x2c) == 0) {
    local_1c = 0;
  }
  else {
    local_1c = FUN_0045b650(8);
  }
  if (*(int *)(param_1 + 0x30) == 0) {
    local_20 = 0;
  }
  else {
    local_20 = FUN_0045b650(8);
  }
  if (*(int *)(param_1 + 0x34) == 0) {
    local_24 = 0;
  }
  else {
    local_24 = FUN_0045b650(8);
  }
  if (*(int *)(param_1 + 0x38) == 0) {
    local_28 = 0;
  }
  else {
    local_28 = FUN_0045b650(8);
  }
  FUN_009ecf20(4);
  iVar13 = (int)(char)((-(*(char *)(param_1 + 4) != '\0') & 0xfbU) + 0x47);
  iVar12 = param_2 + 1;
  uVar6 = FUN_004fea80("%cFACES%02d.dds",iVar13,iVar12);
  param_2 = FUN_00455150(uVar6);
  local_8 = 0;
  iVar7 = FUN_0046a960(&param_2,&DAT_00d384b8,0,0);
  iVar2 = param_2;
  local_8 = 0xffffffff;
  if (param_2 != 0) {
    local_18 = (uint)*(ushort *)(param_2 + -2);
    piVar8 = (int *)(param_2 + -8);
    LOCK();
    iVar9 = *piVar8;
    *piVar8 = *piVar8 + -1;
    UNLOCK();
    if (iVar9 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,local_18);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  uVar6 = FUN_004fea80("%cXA01S%02d.dds",iVar13,iVar12);
  local_14 = FUN_00455150(uVar6);
  local_8 = 1;
  iVar9 = FUN_0046a960(&local_14,&DAT_00d384b8,0,0);
  iVar2 = local_14;
  local_8 = 0xffffffff;
  if (local_14 != 0) {
    local_18 = (uint)*(ushort *)(local_14 + -2);
    piVar8 = (int *)(local_14 + -8);
    LOCK();
    iVar1 = *piVar8;
    *piVar8 = *piVar8 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,local_18);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  uVar6 = FUN_004fea80("%c4A01S%02d.dds",iVar13,iVar12);
  local_18 = FUN_00455150(uVar6);
  local_8 = 2;
  uVar6 = FUN_0046a960(&local_18,&DAT_00d384b8,0,0);
  uVar11 = local_18;
  local_8 = 0xffffffff;
  if (local_18 != 0) {
    uVar3 = *(undefined2 *)(local_18 - 2);
    piVar8 = (int *)(local_18 - 8);
    LOCK();
    iVar2 = *piVar8;
    *piVar8 = *piVar8 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(uVar11,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_009ecf70(DAT_00d4499c);
  if ((iVar5 != 0) && (iVar7 != 0)) {
    FUN_0047b5a0(iVar7);
  }
  if (iVar9 != 0) {
    if (local_1c != 0) {
      FUN_0047b5a0(iVar9);
    }
    if (local_20 != 0) {
      FUN_0047b5a0(iVar9);
    }
    if (local_24 != 0) {
      FUN_0047b5a0(uVar6);
    }
    if (local_28 != 0) {
      FUN_0047b5a0(iVar9);
    }
    piVar8 = *(int **)(param_1 + 0x44);
    if (piVar8 != (int *)0x0) {
      for (puVar10 = (undefined4 *)(**(code **)(*piVar8 + 8))(); puVar10 != (undefined4 *)0x0;
          puVar10 = (undefined4 *)puVar10[1]) {
        if (puVar10 == &DAT_00d6f9ac) {
          bVar4 = 1;
          goto LAB_00b86e48;
        }
      }
      bVar4 = 0;
LAB_00b86e48:
      uVar11 = -(uint)bVar4 & (uint)piVar8;
      if ((((uVar11 != 0) && (1 < *(ushort *)(uVar11 + 0xbc))) && (1 < *(ushort *)(uVar11 + 0xba)))
         && (*(int *)(*(int *)(uVar11 + 0xb4) + 4) != 0)) {
        FUN_0045b650(8);
        FUN_0047b5a0(iVar9);
      }
    }
    FUN_0045b9f0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b86eb0 @ 00b86eb0 (206 bytes) ---

void __thiscall FUN_00b86eb0(int param_1,undefined4 param_2)

{
  int *piVar1;
  byte bVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  uint *puVar6;
  uint uVar7;
  int local_8;
  
  if (*(int *)(param_1 + 8) != 0) {
    FUN_009f4a00(*(int *)(param_1 + 8),param_2);
  }
  puVar6 = (uint *)(param_1 + 0x10);
  local_8 = 6;
  do {
    piVar1 = (int *)*puVar6;
    if (piVar1 == (int *)0x0) {
LAB_00b86f5c:
      FUN_009f4a00(*puVar6,param_2);
    }
    else {
      for (puVar3 = (undefined4 *)(**(code **)(*piVar1 + 8))(); puVar3 != (undefined4 *)0x0;
          puVar3 = (undefined4 *)puVar3[1]) {
        if (puVar3 == &DAT_00d6f9ac) {
          bVar2 = 1;
          goto LAB_00b86f03;
        }
      }
      bVar2 = 0;
LAB_00b86f03:
      uVar4 = -(uint)bVar2 & (uint)piVar1;
      if (uVar4 == 0) goto LAB_00b86f5c;
      uVar7 = 0;
      if (*(short *)(uVar4 + 0xbc) != 0) {
        do {
          if (uVar7 < *(ushort *)(uVar4 + 0xba)) {
            uVar5 = *(undefined4 *)(*(int *)(uVar4 + 0xb4) + uVar7 * 4);
          }
          else {
            uVar5 = 0;
          }
          FUN_009f4a00(uVar5,param_2);
          uVar7 = uVar7 + 1;
        } while (uVar7 < *(ushort *)(uVar4 + 0xbc));
      }
    }
    puVar6 = puVar6 + 1;
    local_8 = local_8 + -1;
    if (local_8 == 0) {
      return;
    }
  } while( true );
}



// --- FUN_00b86f90 @ 00b86f90 (294 bytes) ---

void __thiscall FUN_00b86f90(int param_1,undefined4 param_2)

{
  int iVar1;
  byte bVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  int local_c;
  uint *local_8;
  
  if (*(int *)(param_1 + 8) != 0) {
    FUN_009f3a80(*(int *)(param_1 + 8),param_2);
  }
  local_8 = (uint *)(param_1 + 0x10);
  local_c = 6;
  do {
    piVar6 = (int *)*local_8;
    if (piVar6 == (int *)0x0) {
LAB_00b87036:
      FUN_009f3a80(*local_8,param_2);
    }
    else {
      for (puVar3 = (undefined4 *)(**(code **)(*piVar6 + 8))(); puVar3 != (undefined4 *)0x0;
          puVar3 = (undefined4 *)puVar3[1]) {
        if (puVar3 == &DAT_00d6f9ac) {
          bVar2 = 1;
          goto LAB_00b86fe6;
        }
      }
      bVar2 = 0;
LAB_00b86fe6:
      uVar4 = -(uint)bVar2 & (uint)piVar6;
      if (uVar4 == 0) goto LAB_00b87036;
      uVar7 = 0;
      if (*(short *)(uVar4 + 0xbc) != 0) {
        do {
          if (uVar7 < *(ushort *)(uVar4 + 0xba)) {
            uVar5 = *(undefined4 *)(*(int *)(uVar4 + 0xb4) + uVar7 * 4);
          }
          else {
            uVar5 = 0;
          }
          FUN_009f3a80(uVar5,param_2);
          uVar7 = uVar7 + 1;
        } while (uVar7 < *(ushort *)(uVar4 + 0xbc));
      }
    }
    local_8 = local_8 + 1;
    local_c = local_c + -1;
    if (local_c == 0) {
      piVar6 = (int *)(param_1 + 0x1fc);
      local_c = 0x11;
      do {
        iVar1 = *piVar6;
        if ((iVar1 != 0) && (uVar4 = 0, *(short *)(iVar1 + 0xbc) != 0)) {
          do {
            if (uVar4 < *(ushort *)(iVar1 + 0xba)) {
              uVar5 = *(undefined4 *)(*(int *)(iVar1 + 0xb4) + uVar4 * 4);
            }
            else {
              uVar5 = 0;
            }
            FUN_009f3a80(uVar5,param_2);
            uVar4 = uVar4 + 1;
          } while (uVar4 < *(ushort *)(iVar1 + 0xbc));
        }
        piVar6 = piVar6 + 1;
        local_c = local_c + -1;
      } while (local_c != 0);
      return;
    }
  } while( true );
}



// --- FUN_00b870c0 @ 00b870c0 (79 bytes) ---

void __thiscall FUN_00b870c0(int param_1,undefined4 param_2)

{
  if ((char)param_2 != '\0') {
    FUN_00b86eb0(0x3f800000);
  }
  FUN_00b863d0(*(undefined4 *)(param_1 + 0x28),param_2);
  FUN_00b863d0(*(undefined4 *)(param_1 + 0x2c),param_2);
  FUN_00b863d0(*(undefined4 *)(param_1 + 200),param_2);
  FUN_00b85950(param_2);
  return;
}



// --- FUN_00b87110 @ 00b87110 (165 bytes) ---

void __thiscall FUN_00b87110(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  *(bool *)param_2 = *(char *)(param_1 + 4) == '\x01';
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_1 + 0x14);
  iVar1 = *(int *)(param_1 + 0x248);
  if (iVar1 == 0) {
    uVar2 = FUN_00b85ff0(0);
  }
  else if (*(short *)(iVar1 + 0xba) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = **(undefined4 **)(iVar1 + 0xb4);
  }
  *(undefined4 *)(param_2 + 0x14) = uVar2;
  uVar2 = FUN_00b85ff0(1);
  *(undefined4 *)(param_2 + 0x18) = uVar2;
  uVar2 = FUN_00b85ff0(2);
  *(undefined4 *)(param_2 + 0x1c) = uVar2;
  uVar2 = FUN_00b85ff0(3);
  *(undefined4 *)(param_2 + 0x20) = uVar2;
  uVar2 = FUN_00b85ff0(4);
  *(undefined4 *)(param_2 + 0x24) = uVar2;
  uVar2 = FUN_00b85ff0(5);
  *(undefined4 *)(param_2 + 0x28) = uVar2;
  return;
}



// --- FUN_00b871c0 @ 00b871c0 (114 bytes) ---

void __fastcall FUN_00b871c0(int param_1)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = *(int *)(param_1 + 0x40);
  if ((iVar2 != 0) && (iVar3 = *(int *)(param_1 + 0x10), iVar3 != iVar2)) {
    if (iVar3 != 0) {
      FUN_00670de0(param_1,*(undefined4 *)(iVar3 + 8),1);
      puVar1 = (ushort *)(*(int *)(param_1 + 0x10) + 0xac);
      *puVar1 = *puVar1 | 1;
    }
    *(int *)(param_1 + 0x10) = iVar2;
    FUN_00670de0(param_1,*(undefined4 *)(iVar2 + 8),0);
    puVar1 = (ushort *)(*(int *)(param_1 + 0x10) + 0xac);
    *puVar1 = *puVar1 & 0xfffe;
  }
  local_10 = 0x3f800000;
  local_c = 0;
  local_8 = 0;
  FUN_00b86a90(&local_10);
  return;
}



// --- FUN_00b87240 @ 00b87240 (253 bytes) ---

void __thiscall FUN_00b87240(undefined4 *param_1,int *param_2)

{
  int iVar1;
  undefined2 uVar2;
  byte bVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c3629d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = FUN_00455150(&DAT_00cc4614);
  piVar7 = (int *)0x0;
  local_8 = 0;
  piVar5 = (int *)(**(code **)(*param_2 + 0x5c))(&local_14);
  if (piVar5 != (int *)0x0) {
    for (puVar6 = (undefined4 *)(**(code **)(*piVar5 + 8))(); puVar6 != (undefined4 *)0x0;
        puVar6 = (undefined4 *)puVar6[1]) {
      if (puVar6 == &DAT_00d6f9ac) {
        bVar3 = 1;
        goto LAB_00b872b4;
      }
    }
    bVar3 = 0;
LAB_00b872b4:
    piVar7 = (int *)(-(uint)bVar3 & (uint)piVar5);
  }
  iVar4 = local_14;
  local_8 = 0xffffffff;
  if (local_14 != 0) {
    uVar2 = *(undefined2 *)(local_14 + -2);
    piVar5 = (int *)(local_14 + -8);
    LOCK();
    iVar1 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (piVar7 == (int *)0x0) {
    piVar7 = param_2;
  }
  FUN_00b86500(piVar7);
  FUN_00b84600(param_2);
  *param_1 = param_2;
  FUN_00b871c0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00b87350 @ 00b87350 (648 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __thiscall FUN_00b87350(undefined4 *param_1,int *param_2,undefined4 *param_3)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  int *local_18;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c362af;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar1 = FUN_00b86110(*param_2);
  if (cVar1 != '\0') {
    local_18 = (int *)0x0;
    iVar6 = (int)*(char *)((int)param_1 + 7);
    local_8 = 0;
    if (DAT_00d758e4 == 0) {
      FUN_0061b6d0();
    }
    uVar2 = FUN_004fea80(".\\char\\%s.kfm",*param_2);
    piVar3 = (int *)FUN_0061b750(uVar2);
    if (piVar3 == (int *)0x0) {
      uVar2 = FUN_009ecfc0(*param_2);
      uVar2 = FUN_009eab30(uVar2);
      FUN_0045c950(uVar2);
      if ((iVar6 == 0) && (piVar3 = (int *)param_1[0x92], piVar3 != (int *)0x0)) {
        LOCK();
        iVar5 = piVar3[1] + -1;
        piVar3[1] = iVar5;
        UNLOCK();
        if (iVar5 == 0) {
          (**(code **)(*piVar3 + 4))();
        }
        param_1[0x92] = 0;
      }
    }
    else {
      LOCK();
      piVar3[1] = piVar3[1] + 1;
      UNLOCK();
      local_18 = piVar3;
      if (iVar6 == 0) {
        uVar2 = FUN_009ecfc0(*param_2);
        uVar2 = FUN_009eab30(uVar2);
        FUN_0045c950(uVar2);
        FUN_00b87600(param_1[0x92],&local_11);
      }
    }
    if (local_18 != (int *)0x0) {
      *(ushort *)(local_18 + 0x2b) = *(ushort *)(local_18 + 0x2b) | 2;
      FUN_0045b9f0();
      FUN_0045bbf0();
      cVar1 = *(char *)((int)param_1 + 6);
      FUN_00b844d0(iVar6);
      if (iVar6 == 0) {
        FUN_00b85b30(0);
        lVar4 = _atol((char *)(*param_2 + 3));
        FUN_00b867d0(lVar4);
      }
      else {
        if (param_1[iVar6 + 4] == 0) {
          iVar5 = -1;
        }
        else {
          iVar5 = *(char *)(*(int *)(param_1[iVar6 + 4] + 8) + 3) + -0x41;
        }
        if (cVar1 != iVar5) {
          FUN_00b85b30(iVar6);
          FUN_00b86660((int)cVar1,iVar6);
        }
      }
      if ((*(char *)*param_3 != '\0') && (iVar5 = FUN_009e9af0((char *)*param_3), iVar5 != 0)) {
        uVar2 = FUN_009f3d50(local_18,0,iVar5);
        FUN_009f3620(uVar2);
      }
      FUN_00b859e0(local_18,iVar6);
      FUN_00b85f70(iVar6,1);
      FUN_00b86320(iVar6);
      iVar5 = FUN_0045b650(0);
      if (iVar5 != 0) {
        FUN_00b85950(1);
      }
      if (param_1[iVar6 + 4] != 0) {
        FUN_0045b550(_DAT_00d7136c,1);
        param_3 = (undefined4 *)CONCAT13(1,param_3._0_3_);
        param_2 = (int *)CONCAT13(1,param_2._0_3_);
        (**(code **)(*(int *)*param_1 + 0x60))((int)&param_3 + 3,1,(int)&param_2 + 3);
        (**(code **)(*(int *)*param_1 + 0x4c))();
        FUN_0045b9f0();
        FUN_0045bbf0();
      }
    }
    local_8 = 0xffffffff;
    if (local_18 != (int *)0x0) {
      LOCK();
      iVar6 = local_18[1] + -1;
      local_18[1] = iVar6;
      UNLOCK();
      if (iVar6 == 0) {
        (**(code **)(*local_18 + 4))();
      }
    }
    ExceptionList = local_10;
    return local_18;
  }
  ExceptionList = local_10;
  return (int *)0x0;
}



// --- ~SubAllocator @ 00b875e0 (19 bytes) ---

/* Library Function - Single Match
    public: __thiscall Concurrency::details::SubAllocator::~SubAllocator(void)
   
   Library: Visual Studio 2010 Release */

void __thiscall Concurrency::details::SubAllocator::~SubAllocator(SubAllocator *this)

{
  _eh_vector_destructor_iterator_(this + 0xc,4,0x11,FUN_005380d0);
  return;
}



// --- FUN_00b87600 @ 00b87600 (97 bytes) ---

void FUN_00b87600(int param_1,undefined4 param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if ((param_1 != 0) && (FUN_00b866f0(param_1), (*(byte *)(param_1 + 0xad) & 1) != 0)) {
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
        FUN_00b87600(uVar2,param_2);
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar1);
    }
  }
  return;
}



// --- FUN_00b87670 @ 00b87670 (34 bytes) ---

void FUN_00b87670(void)

{
  undefined4 local_8;
  
  local_8 = 0xa4;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x66,&local_8);
  return;
}



