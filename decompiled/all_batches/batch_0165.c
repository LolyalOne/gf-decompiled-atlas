// === GrandFantasia.exe FULL DECOMPILE batch_0165.c (funcs 6561..6600 / 52225) ===

// --- FUN_0058039d @ 0058039d (793 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_0058039d(int param_1)

{
  double dVar1;
  int iVar2;
  double *pdVar3;
  char *pcVar4;
  int *piVar5;
  char *pcVar6;
  undefined4 *puVar7;
  bool bVar8;
  double local_38 [4];
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined4 *local_8;
  
  iVar2 = FUN_005843b1(*(undefined4 *)(param_1 + 0x298),(int *)(param_1 + 0x278));
  if (iVar2 < 0) goto LAB_005806ab;
  if (*(int *)(param_1 + 0x278) == 1) {
    iVar2 = 2;
    bVar8 = true;
    pcVar4 = (char *)(param_1 + 0x280);
    pcVar6 = "(";
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar8 = *pcVar4 == *pcVar6;
      pcVar4 = pcVar4 + 1;
      pcVar6 = pcVar6 + 1;
    } while (bVar8);
    if (!bVar8) goto LAB_0058068d;
    iVar2 = FUN_005843b1(*(undefined4 *)(param_1 + 0x298),(int *)(param_1 + 0x278));
    if (iVar2 < 0) goto LAB_005806ab;
    if (*(int *)(param_1 + 0x278) != 9) goto LAB_0058068d;
    local_10 = *(undefined4 *)(param_1 + 0x280);
    iVar2 = FUN_005843b1(*(undefined4 *)(param_1 + 0x298),(int *)(param_1 + 0x278));
    if (iVar2 < 0) goto LAB_005806ab;
    if (*(int *)(param_1 + 0x278) != 1) goto LAB_0058068d;
    iVar2 = 2;
    bVar8 = true;
    pcVar4 = (char *)(param_1 + 0x280);
    pcVar6 = ",";
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar8 = *pcVar4 == *pcVar6;
      pcVar4 = pcVar4 + 1;
      pcVar6 = pcVar6 + 1;
    } while (bVar8);
    if (!bVar8) goto LAB_0058068d;
    iVar2 = FUN_005843b1(*(undefined4 *)(param_1 + 0x298),(int *)(param_1 + 0x278));
    if (iVar2 < 0) goto LAB_005806ab;
    if (*(int *)(param_1 + 0x278) != 9) goto LAB_0058068d;
    local_14 = *(undefined4 *)(param_1 + 0x280);
    local_8 = (undefined4 *)0x0;
    do {
      local_c = 0;
      iVar2 = FUN_005843b1(*(undefined4 *)(param_1 + 0x298),(int *)(param_1 + 0x278));
      if (iVar2 < 0) goto LAB_005806ab;
      if (*(int *)(param_1 + 0x278) != 1) goto LAB_0058068d;
      iVar2 = 2;
      bVar8 = true;
      pcVar4 = (char *)(param_1 + 0x280);
      pcVar6 = ",";
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar8 = *pcVar4 == *pcVar6;
        pcVar4 = pcVar4 + 1;
        pcVar6 = pcVar6 + 1;
      } while (bVar8);
      if (!bVar8) goto LAB_0058068d;
      iVar2 = FUN_005843b1(*(undefined4 *)(param_1 + 0x298),(int *)(param_1 + 0x278));
      if (iVar2 < 0) goto LAB_005806ab;
      if (*(int *)(param_1 + 0x278) == 1) {
        iVar2 = 2;
        bVar8 = true;
        pcVar4 = (char *)(param_1 + 0x280);
        pcVar6 = "-";
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar8 = *pcVar4 == *pcVar6;
          pcVar4 = pcVar4 + 1;
          pcVar6 = pcVar6 + 1;
        } while (bVar8);
        if (bVar8) {
          local_c = 1;
          iVar2 = FUN_005843b1(*(undefined4 *)(param_1 + 0x298),param_1 + 0x278);
          if (iVar2 < 0) goto LAB_005806ab;
        }
      }
      iVar2 = *(int *)(param_1 + 0x278);
      if (iVar2 == 2) {
LAB_00580575:
        dVar1 = (double)*(int *)(param_1 + 0x280);
        pdVar3 = local_38 + (int)local_8;
        if (*(int *)(param_1 + 0x280) < 0) {
          dVar1 = dVar1 + _DAT_00c45500;
        }
      }
      else if (iVar2 == 3) {
        dVar1 = (double)*(int *)(param_1 + 0x280);
        pdVar3 = local_38 + (int)local_8;
      }
      else {
        if (iVar2 == 4) goto LAB_00580575;
        if ((iVar2 < 5) || (8 < iVar2)) goto LAB_0058068d;
        dVar1 = *(double *)(param_1 + 0x280);
        pdVar3 = local_38 + (int)local_8;
      }
      bVar8 = local_c != 0;
      *pdVar3 = dVar1;
      if (bVar8) {
        *pdVar3 = -*pdVar3;
      }
      local_8 = (undefined4 *)((int)local_8 + 1);
    } while (local_8 < 4);
    iVar2 = FUN_005843b1(*(undefined4 *)(param_1 + 0x298),(int *)(param_1 + 0x278));
    if (iVar2 < 0) goto LAB_005806ab;
    if (*(int *)(param_1 + 0x278) != 1) goto LAB_0058068d;
    iVar2 = 2;
    bVar8 = true;
    pcVar4 = (char *)(param_1 + 0x280);
    pcVar6 = ")";
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar8 = *pcVar4 == *pcVar6;
      pcVar4 = pcVar4 + 1;
      pcVar6 = pcVar6 + 1;
    } while (bVar8);
    if (!bVar8) goto LAB_0058068d;
    iVar2 = FUN_005843b1(*(undefined4 *)(param_1 + 0x298),(int *)(param_1 + 0x278));
    if (iVar2 < 0) goto LAB_005806ab;
    iVar2 = *(int *)(param_1 + 0x278);
    if ((iVar2 != 0xc) && (iVar2 != 0xd)) goto LAB_0058068d;
    local_8 = (undefined4 *)FUN_00401370(0x30);
    if (local_8 == (undefined4 *)0x0) {
      local_8 = (undefined4 *)0x0;
    }
    else {
      local_8[10] = 0;
    }
    if (local_8 == (undefined4 *)0x0) {
      iVar2 = -0x7ff8fff2;
      goto LAB_005806ab;
    }
    *local_8 = local_10;
    local_8[1] = local_14;
    pdVar3 = local_38;
    puVar7 = local_8 + 2;
    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar7 = *(undefined4 *)pdVar3;
      pdVar3 = (double *)((int)pdVar3 + 4);
      puVar7 = puVar7 + 1;
    }
    piVar5 = (int *)(param_1 + 0x3c);
    iVar2 = *piVar5;
    while ((iVar2 != 0 && (iVar2 = __stricmp(*(char **)(iVar2 + 4),(char *)local_8[1]), iVar2 < 0)))
    {
      piVar5 = (int *)(*piVar5 + 0x28);
      iVar2 = *piVar5;
    }
    local_8[10] = *piVar5;
    *piVar5 = (int)local_8;
  }
  else {
LAB_0058068d:
    if ((*(int *)(param_1 + 0x278) != 0xc) && (*(int *)(param_1 + 0x278) != 0xd)) {
      FUN_005833a6();
    }
  }
  iVar2 = 0;
LAB_005806ab:
  *(undefined4 *)(param_1 + 0x40) = 1;
  return iVar2;
}



// --- FUN_005806b6 @ 005806b6 (55 bytes) ---

uint FUN_005806b6(char *param_1)

{
  uint uVar1;
  char cVar2;
  
  uVar1 = 0x632d80f;
  if ((param_1 == (char *)0x0) || (cVar2 = *param_1, cVar2 == '\0')) {
    uVar1 = 0;
  }
  else {
    do {
      uVar1 = uVar1 * 0x13 + (int)cVar2;
      param_1 = param_1 + 1;
      cVar2 = *param_1;
    } while (cVar2 != '\0');
    uVar1 = uVar1 % 0x7f;
  }
  return uVar1;
}



// --- FUN_005806ed @ 005806ed (620 bytes) ---

undefined4 FUN_005806ed(undefined4 *param_1,undefined4 *param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  bool bVar11;
  bool bVar12;
  
  pbVar3 = (byte *)*param_1;
  pbVar9 = (byte *)*param_2;
  do {
    bVar1 = *pbVar3;
    bVar11 = bVar1 < *pbVar9;
    if (bVar1 != *pbVar9) {
LAB_00580724:
      iVar4 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
      goto LAB_00580729;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar3[1];
    bVar11 = bVar1 < pbVar9[1];
    if (bVar1 != pbVar9[1]) goto LAB_00580724;
    pbVar3 = pbVar3 + 2;
    pbVar9 = pbVar9 + 2;
  } while (bVar1 != 0);
  iVar4 = 0;
LAB_00580729:
  if (iVar4 == 0) {
    iVar4 = param_1[1];
    iVar2 = param_2[1];
    iVar5 = iVar4;
    iVar8 = iVar2;
    if (iVar4 != 0) {
      do {
        if (iVar8 == 0) break;
        iVar5 = *(int *)(iVar5 + 0xc);
        iVar8 = *(int *)(iVar8 + 0xc);
      } while (iVar5 != 0);
      if (iVar5 != 0) {
        return 0;
      }
    }
    if (iVar8 == 0) {
      iVar5 = param_1[2];
      iVar8 = param_2[2];
LAB_00580940:
      if (iVar5 != 0) {
        if ((iVar8 == 0) || (iVar6 = *(int *)(iVar5 + 0x10), iVar6 != *(int *)(iVar8 + 0x10)))
        goto LAB_005807cc;
        if (8 < iVar6) {
          if (iVar6 == 9) {
            bVar11 = false;
            param_1 = (undefined4 *)0x1;
            for (iVar6 = iVar4; iVar10 = iVar2, iVar6 != 0; iVar6 = *(int *)(iVar6 + 0xc)) {
              pbVar3 = *(byte **)(iVar6 + 0x18);
              pbVar9 = *(byte **)(iVar5 + 0x18);
              do {
                bVar1 = *pbVar9;
                bVar12 = bVar1 < *pbVar3;
                if (bVar1 != *pbVar3) {
LAB_00580879:
                  iVar7 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
                  goto LAB_0058087e;
                }
                if (bVar1 == 0) break;
                bVar1 = pbVar9[1];
                bVar12 = bVar1 < pbVar3[1];
                if (bVar1 != pbVar3[1]) goto LAB_00580879;
                pbVar9 = pbVar9 + 2;
                pbVar3 = pbVar3 + 2;
              } while (bVar1 != 0);
              iVar7 = 0;
LAB_0058087e:
              if (iVar7 == 0) {
                bVar11 = true;
                break;
              }
              param_1 = (undefined4 *)((int)param_1 + 1);
            }
            do {
              param_1 = (undefined4 *)((int)param_1 + -1);
              if (iVar10 == 0) goto LAB_005808e4;
              pbVar3 = *(byte **)(iVar10 + 0x18);
              pbVar9 = *(byte **)(iVar8 + 0x18);
              do {
                bVar1 = *pbVar9;
                bVar12 = bVar1 < *pbVar3;
                if (bVar1 != *pbVar3) {
LAB_005808c5:
                  iVar6 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
                  goto LAB_005808ca;
                }
                if (bVar1 == 0) break;
                bVar1 = pbVar9[1];
                bVar12 = bVar1 < pbVar3[1];
                if (bVar1 != pbVar3[1]) goto LAB_005808c5;
                pbVar9 = pbVar9 + 2;
                pbVar3 = pbVar3 + 2;
              } while (bVar1 != 0);
              iVar6 = 0;
LAB_005808ca:
              if (iVar6 == 0) {
                bVar11 = true;
                goto LAB_005808e4;
              }
              iVar10 = *(int *)(iVar10 + 0xc);
            } while( true );
          }
          if ((iVar6 < 10) || (0xb < iVar6)) goto LAB_0058093a;
          pbVar3 = *(byte **)(iVar8 + 0x18);
          pbVar9 = *(byte **)(iVar5 + 0x18);
          do {
            bVar1 = *pbVar9;
            bVar11 = bVar1 < *pbVar3;
            if (bVar1 != *pbVar3) goto LAB_00580921;
            if (bVar1 == 0) break;
            bVar1 = pbVar9[1];
            bVar11 = bVar1 < pbVar3[1];
            if (bVar1 != pbVar3[1]) goto LAB_00580921;
            pbVar9 = pbVar9 + 2;
            pbVar3 = pbVar3 + 2;
          } while (bVar1 != 0);
          goto LAB_00580838;
        }
        if (iVar6 < 5) {
          if (iVar6 != 0) {
            if (iVar6 == 1) {
              if ((((*(char *)(iVar5 + 0x18) != *(char *)(iVar8 + 0x18)) ||
                   (*(char *)(iVar5 + 0x19) != *(char *)(iVar8 + 0x19))) ||
                  (*(char *)(iVar5 + 0x1a) != *(char *)(iVar8 + 0x1a))) ||
                 (*(char *)(iVar5 + 0x1b) != *(char *)(iVar8 + 0x1b))) goto LAB_005807cc;
            }
            else if ((1 < iVar6) && (iVar6 < 5)) goto LAB_00580798;
            goto LAB_0058093a;
          }
LAB_00580798:
          bVar11 = *(int *)(iVar5 + 0x18) == *(int *)(iVar8 + 0x18);
          goto LAB_00580932;
        }
        if ((NAN(*(double *)(iVar5 + 0x18)) || NAN(*(double *)(iVar8 + 0x18))) ==
            (*(double *)(iVar5 + 0x18) == *(double *)(iVar8 + 0x18))) goto LAB_005807cc;
        goto LAB_0058093a;
      }
LAB_005807d4:
      if (iVar8 == 0) {
        return 1;
      }
    }
  }
  return 0;
LAB_005808e4:
  if (bVar11) {
    bVar11 = param_1 == (undefined4 *)0x0;
    goto LAB_00580932;
  }
  pbVar3 = *(byte **)(iVar8 + 0x18);
  pbVar9 = *(byte **)(iVar5 + 0x18);
  do {
    bVar1 = *pbVar9;
    bVar11 = bVar1 < *pbVar3;
    if (bVar1 != *pbVar3) goto LAB_00580921;
    if (bVar1 == 0) break;
    bVar1 = pbVar9[1];
    bVar11 = bVar1 < pbVar3[1];
    if (bVar1 != pbVar3[1]) goto LAB_00580921;
    pbVar9 = pbVar9 + 2;
    pbVar3 = pbVar3 + 2;
  } while (bVar1 != 0);
LAB_00580838:
  iVar6 = 0;
  goto LAB_00580926;
LAB_00580921:
  iVar6 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
LAB_00580926:
  bVar11 = iVar6 == 0;
LAB_00580932:
  if (!bVar11) {
LAB_005807cc:
    if (iVar5 != 0) {
      return 0;
    }
    goto LAB_005807d4;
  }
LAB_0058093a:
  iVar5 = *(int *)(iVar5 + 0xc);
  iVar8 = *(int *)(iVar8 + 0xc);
  goto LAB_00580940;
}



// --- FUN_00580959 @ 00580959 (153 bytes) ---

bool __thiscall FUN_00580959(int param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  bool bVar7;
  
  iVar2 = FUN_005806b6(param_2);
  puVar5 = *(undefined4 **)(param_1 + 0x6c + iVar2 * 4);
  do {
    if (puVar5 == (undefined4 *)0x0) {
      return false;
    }
    pbVar3 = (byte *)*puVar5;
    pbVar6 = param_2;
    do {
      bVar1 = *pbVar6;
      bVar7 = bVar1 < *pbVar3;
      if (bVar1 != *pbVar3) {
LAB_00580998:
        iVar2 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
        goto LAB_0058099d;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar6[1];
      bVar7 = bVar1 < pbVar3[1];
      if (bVar1 != pbVar3[1]) goto LAB_00580998;
      pbVar6 = pbVar6 + 2;
      pbVar3 = pbVar3 + 2;
    } while (bVar1 != 0);
    iVar2 = 0;
LAB_0058099d:
    if (iVar2 < 0) {
      return false;
    }
    if (iVar2 == 0) {
      if (puVar5[4] != 0) {
        return true;
      }
      iVar2 = puVar5[2];
      puVar5[4] = 1;
      while ((iVar2 != 0 &&
             ((*(int *)(iVar2 + 0x10) != 9 ||
              (iVar4 = FUN_00580959(*(undefined4 *)(iVar2 + 0x18)), iVar4 == 0))))) {
        iVar2 = *(int *)(iVar2 + 0xc);
      }
      puVar5[4] = 0;
      return iVar2 != 0;
    }
    puVar5 = (undefined4 *)puVar5[3];
  } while( true );
}



// --- FUN_005809f2 @ 005809f2 (135 bytes) ---

undefined4 __thiscall
FUN_005809f2(int param_1,byte *param_2,undefined4 *param_3,undefined4 *param_4)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  bool bVar6;
  
  iVar2 = FUN_00580959(param_2);
  if (iVar2 == 0) {
    iVar2 = FUN_005806b6(param_2);
    for (puVar4 = *(undefined4 **)(param_1 + 0x6c + iVar2 * 4); puVar4 != (undefined4 *)0x0;
        puVar4 = (undefined4 *)puVar4[3]) {
      pbVar3 = (byte *)*puVar4;
      pbVar5 = param_2;
      do {
        bVar1 = *pbVar5;
        bVar6 = bVar1 < *pbVar3;
        if (bVar1 != *pbVar3) {
LAB_00580a42:
          iVar2 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
          goto LAB_00580a47;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar5[1];
        bVar6 = bVar1 < pbVar3[1];
        if (bVar1 != pbVar3[1]) goto LAB_00580a42;
        pbVar5 = pbVar5 + 2;
        pbVar3 = pbVar3 + 2;
      } while (bVar1 != 0);
      iVar2 = 0;
LAB_00580a47:
      if (iVar2 < 0) {
        return 0;
      }
      if (iVar2 == 0) {
        if (param_3 != (undefined4 *)0x0) {
          *param_3 = puVar4[1];
        }
        if (param_4 != (undefined4 *)0x0) {
          *param_4 = puVar4[2];
        }
        return 1;
      }
    }
  }
  return 0;
}



// --- FUN_00580a79 @ 00580a79 (103 bytes) ---

void FUN_00580a79(char *param_1,int param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  
  iVar3 = 0;
  bVar1 = false;
  bVar2 = false;
  if (param_2 != 0) {
    do {
      if (*param_1 == '\"') {
        if (param_3 != 0) {
          *(undefined1 *)(iVar3 + param_3) = 0x5c;
        }
        iVar3 = iVar3 + 1;
        if (!bVar1) {
          bVar2 = !bVar2;
        }
      }
      bVar1 = false;
      if ((bVar2) && (*param_1 == '\\')) {
        if (param_3 != 0) {
          *(undefined1 *)(iVar3 + param_3) = 0x5c;
        }
        iVar3 = iVar3 + 1;
        bVar1 = true;
      }
      if (param_3 != 0) {
        *(char *)(iVar3 + param_3) = *param_1;
      }
      iVar3 = iVar3 + 1;
      param_1 = param_1 + 1;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}



// --- FUN_00580ae0 @ 00580ae0 (59 bytes) ---

int __thiscall FUN_00580ae0(int param_1,int param_2)

{
  if (param_2 == 0) {
    if (*(int *)(param_1 + 0x44) == 0) {
      FUN_0058385b(param_1 + 0x18,param_1 + 0x278,0,"internal error: production failed");
      *(undefined4 *)(param_1 + 0x44) = 1;
    }
    param_2 = 0;
  }
  return param_2;
}



// --- _StringVPrintfWorkerA@16 @ 00580b1b (76 bytes) ---

/* Library Function - Single Match
    _StringVPrintfWorkerA@16
   
   Library: Visual Studio 2005 Release */

undefined4 _StringVPrintfWorkerA_16(char *param_1,int param_2,char *param_3,va_list param_4)

{
  uint _Count;
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_2 == 0) {
    uVar2 = 0x80070057;
  }
  else {
    _Count = param_2 - 1;
    uVar1 = __vsnprintf(param_1,_Count,param_3,param_4);
    if (((int)uVar1 < 0) || (_Count < uVar1)) {
      uVar2 = 0x8007007a;
    }
    else if (uVar1 != _Count) {
      return 0;
    }
    param_1[_Count] = '\0';
  }
  return uVar2;
}



// --- FUN_00580b67 @ 00580b67 (25 bytes) ---

void FUN_00580b67(undefined4 param_1)

{
  FUN_00539db0(param_1,0x10);
  return;
}



// --- FUN_00580b80 @ 00580b80 (25 bytes) ---

void __fastcall FUN_00580b80(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 != 0) {
    FUN_00580b80();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  return;
}



// --- FUN_00580b9a @ 00580b9a (39 bytes) ---

void __fastcall FUN_00580b9a(int param_1)

{
  int iVar1;
  
  FUN_0057f630();
  *(undefined4 *)(param_1 + 0x2a4) = 1;
  iVar1 = param_1;
  *(int *)(param_1 + 0x2a8) = DAT_00d732ac;
  DAT_00d732ac = iVar1;
  return;
}



// --- FUN_00580bc1 @ 00580bc1 (23 bytes) ---

void __fastcall FUN_00580bc1(int param_1)

{
  DAT_00d732ac = *(undefined4 *)(param_1 + 0x2a8);
  *(undefined4 *)(param_1 + 0x2a4) = 0;
  FUN_0057f685();
  return;
}



// --- FUN_00580bd8 @ 00580bd8 (116 bytes) ---

undefined4 __thiscall FUN_00580bd8(int param_1,byte *param_2)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  
  iVar3 = FUN_005806b6(param_2);
  piVar1 = (int *)(param_1 + 0x6c + iVar3 * 4);
  iVar3 = *piVar1;
  do {
    if (iVar3 == 0) {
      return 0;
    }
    pbVar4 = *(byte **)*piVar1;
    pbVar5 = param_2;
    do {
      bVar2 = *pbVar5;
      bVar6 = bVar2 < *pbVar4;
      if (bVar2 != *pbVar4) {
LAB_00580c1c:
        iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_00580c21;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar5[1];
      bVar6 = bVar2 < pbVar4[1];
      if (bVar2 != pbVar4[1]) goto LAB_00580c1c;
      pbVar5 = pbVar5 + 2;
      pbVar4 = pbVar4 + 2;
    } while (bVar2 != 0);
    iVar3 = 0;
LAB_00580c21:
    if (iVar3 < 0) {
      return 0;
    }
    if (iVar3 == 0) {
      iVar3 = *piVar1;
      *piVar1 = *(int *)(iVar3 + 0xc);
      *(undefined4 *)(iVar3 + 0xc) = 0;
      FUN_0057f718(1);
      return 0;
    }
    piVar1 = (undefined4 *)*piVar1 + 3;
    iVar3 = *piVar1;
  } while( true );
}



// --- FUN_00580c4c @ 00580c4c (167 bytes) ---

int __fastcall FUN_00580c4c(int param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  bool bVar6;
  
  iVar1 = FUN_005843b1(*(undefined4 *)(param_1 + 0x298),(int *)(param_1 + 0x278));
  if (-1 < iVar1) {
    iVar1 = *(int *)(param_1 + 0x278);
    if (iVar1 == 9) {
      pcVar4 = *(char **)(param_1 + 0x280);
      iVar2 = 0xc;
      bVar6 = true;
      pcVar3 = pcVar4;
      pcVar5 = "pack_matrix";
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar6 = *pcVar3 == *pcVar5;
        pcVar3 = pcVar3 + 1;
        pcVar5 = pcVar5 + 1;
      } while (bVar6);
      if (bVar6) {
        iVar1 = FUN_0057fe76();
        return iVar1;
      }
      iVar2 = 8;
      bVar6 = true;
      pcVar3 = pcVar4;
      pcVar5 = "warning";
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar6 = *pcVar3 == *pcVar5;
        pcVar3 = pcVar3 + 1;
        pcVar5 = pcVar5 + 1;
      } while (bVar6);
      if (bVar6) {
        iVar1 = FUN_0057ffb5();
        return iVar1;
      }
      iVar2 = 4;
      bVar6 = true;
      pcVar3 = "def";
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar6 = *pcVar4 == *pcVar3;
        pcVar4 = pcVar4 + 1;
        pcVar3 = pcVar3 + 1;
      } while (bVar6);
      if (bVar6) {
        iVar1 = FUN_0058039d();
        return iVar1;
      }
    }
    if ((iVar1 != 0xc) && (iVar1 != 0xd)) {
      FUN_005833a6();
    }
    iVar1 = 0;
  }
  *(undefined4 *)(param_1 + 0x40) = 1;
  return iVar1;
}



// --- FUN_00580cf3 @ 00580cf3 (183 bytes) ---

undefined4 __thiscall FUN_00580cf3(int param_1,undefined4 *param_2)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  
  iVar3 = FUN_005806b6(*param_2);
  piVar1 = (int *)(param_1 + 0x6c + iVar3 * 4);
  iVar3 = *piVar1;
  do {
    if (iVar3 == 0) {
LAB_00580d9b:
      param_2[3] = *piVar1;
      *piVar1 = (int)param_2;
      return 0;
    }
    pbVar4 = *(byte **)*piVar1;
    pbVar5 = (byte *)*param_2;
    do {
      bVar2 = *pbVar5;
      bVar6 = bVar2 < *pbVar4;
      if (bVar2 != *pbVar4) {
LAB_00580d40:
        iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_00580d45;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar5[1];
      bVar6 = bVar2 < pbVar4[1];
      if (bVar2 != pbVar4[1]) goto LAB_00580d40;
      pbVar5 = pbVar5 + 2;
      pbVar4 = pbVar4 + 2;
    } while (bVar2 != 0);
    iVar3 = 0;
LAB_00580d45:
    if (iVar3 < 0) goto LAB_00580d9b;
    if (iVar3 == 0) {
      iVar3 = FUN_005806ed(*piVar1,param_2);
      if (iVar3 == 0) {
        FUN_0058395f(param_1 + 0x18,param_1 + 0x278,0x5ef,"\'%s\' : macro redefinition",*param_2);
      }
      iVar3 = *piVar1;
      *piVar1 = *(int *)(iVar3 + 0xc);
      *(undefined4 *)(iVar3 + 0xc) = 0;
      FUN_0057f718(1);
      goto LAB_00580d9b;
    }
    piVar1 = (undefined4 *)*piVar1 + 3;
    iVar3 = *piVar1;
  } while( true );
}



// --- FUN_00580daa @ 00580daa (167 bytes) ---

undefined4 __thiscall FUN_00580daa(int param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  bool bVar4;
  int local_8;
  
  iVar1 = 9;
  bVar4 = true;
  pcVar2 = "__LINE__";
  pcVar3 = param_2;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return *(undefined4 *)(param_1 + 0x28c);
  }
  local_8 = param_1;
  iVar1 = FUN_005809f2(param_2,&param_2,&local_8);
  if (iVar1 != 0) {
    if (param_2 != (char *)0x0) {
      FUN_0058385b(param_1 + 0x18,param_1 + 0x278,0x5ed,
                   "functional defines in preprocessor expressions not yet implemented");
      return 1;
    }
    if ((((local_8 != 0) && (*(int *)(local_8 + 0xc) == 0)) && (1 < *(int *)(local_8 + 0x10))) &&
       (*(int *)(local_8 + 0x10) < 5)) {
      return *(undefined4 *)(local_8 + 0x18);
    }
    FUN_0058385b(param_1 + 0x18,param_1 + 0x278,0x5ee,
                 "invalid or unsupported integer constant expression");
  }
  return 0;
}



// --- FUN_00580e51 @ 00580e51 (1733 bytes) ---

undefined4 __thiscall FUN_00580e51(int param_1,int *param_2,int param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  char cVar11;
  uint uVar12;
  byte *pbVar13;
  undefined4 *puVar14;
  int *piVar15;
  char *pcVar16;
  byte *pbVar17;
  undefined4 *puVar18;
  bool bVar19;
  undefined1 local_44 [32];
  int *local_24;
  int local_20;
  int *local_1c;
  int *local_18;
  int *local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_20 = 0;
  local_10 = 0;
  local_8 = param_1;
  if (param_3 == 0) {
    piVar6 = &local_10;
    if (param_4 != 0) {
      do {
        iVar2 = FUN_00580b67(0x30);
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = FUN_005958f3(param_4 + 0x10);
        }
        *piVar6 = iVar2;
        if (iVar2 == 0) {
          return 0;
        }
        param_4 = *(int *)(param_4 + 0xc);
        piVar6 = (int *)(iVar2 + 0xc);
        param_1 = local_8;
      } while (param_4 != 0);
    }
    *piVar6 = *(int *)(param_1 + 100);
    *(int *)(param_1 + 100) = local_10;
  }
  else {
    iVar2 = *(int *)(param_1 + 100);
    if (iVar2 == 0) {
      pcVar3 = (char *)**(undefined4 **)(param_1 + 0x26c);
      pcVar16 = (char *)(*(undefined4 **)(param_1 + 0x26c))[1];
      if (pcVar3 < pcVar16) {
        do {
          cVar11 = *pcVar3;
          if ((cVar11 != ' ') && ((cVar11 < '\t' || ('\r' < cVar11)))) break;
          pcVar3 = pcVar3 + 1;
        } while (pcVar3 < *(char **)(*(int *)(param_1 + 0x26c) + 4));
        if ((pcVar3 < pcVar16) && (*pcVar3 != '(')) {
          return 0;
        }
      }
      piVar6 = (int *)(param_1 + 0x278);
      local_14 = piVar6;
      iVar2 = FUN_005843b1(*(undefined4 *)(param_1 + 0x298),piVar6);
      if (iVar2 < 0) {
        return 0;
      }
      if (*piVar6 != 1) {
        return 0;
      }
      local_1c = (int *)(local_8 + 0x280);
      iVar2 = 2;
      bVar19 = true;
      pcVar3 = (char *)local_1c;
      pcVar16 = "(";
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar19 = *pcVar3 == *pcVar16;
        pcVar3 = pcVar3 + 1;
        pcVar16 = pcVar16 + 1;
      } while (bVar19);
      if (!bVar19) {
        return 0;
      }
    }
    else {
      local_14 = (int *)(param_1 + 0x278);
      piVar6 = (int *)(iVar2 + 0x10);
      piVar4 = local_14;
      for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
        *piVar4 = *piVar6;
        piVar6 = piVar6 + 1;
        piVar4 = piVar4 + 1;
      }
      if (*local_14 != 1) {
        return 0;
      }
      local_1c = (int *)(param_1 + 0x280);
      iVar7 = 2;
      bVar19 = true;
      pcVar3 = (char *)local_1c;
      pcVar16 = "(";
      do {
        if (iVar7 == 0) break;
        iVar7 = iVar7 + -1;
        bVar19 = *pcVar3 == *pcVar16;
        pcVar3 = pcVar3 + 1;
        pcVar16 = pcVar16 + 1;
      } while (bVar19);
      if (!bVar19) {
        return 0;
      }
      *(undefined4 *)(param_1 + 100) = *(undefined4 *)(iVar2 + 0xc);
      *(undefined4 *)(iVar2 + 0xc) = 0;
    }
    local_18 = (int *)0x0;
    local_24 = &local_20;
    local_c = 1;
    iVar2 = local_8;
    do {
      piVar6 = local_14;
      iVar7 = *(int *)(iVar2 + 100);
      if (iVar7 == 0) {
        iVar7 = FUN_005843b1(*(undefined4 *)(iVar2 + 0x298),local_14);
        iVar2 = local_8;
        if (iVar7 < 0) {
          return 0;
        }
      }
      else {
        piVar4 = (int *)(iVar7 + 0x10);
        piVar15 = local_14;
        for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
          *piVar15 = *piVar4;
          piVar4 = piVar4 + 1;
          piVar15 = piVar15 + 1;
        }
        *(undefined4 *)(iVar2 + 100) = *(undefined4 *)(iVar7 + 0xc);
        *(undefined4 *)(iVar7 + 0xc) = 0;
      }
      piVar4 = local_24;
      if (*piVar6 == 0xd) {
        FUN_0058385b(iVar2 + 0x18,param_2,0x5eb,"unexpected end of file in macro expansion");
        return 0;
      }
      if (*local_24 == 0) {
        iVar2 = FUN_00580b67(0x14);
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = FUN_005956ec(0,0,&DAT_00c76108);
        }
        *piVar4 = iVar2;
        if (iVar2 == 0) {
          return 0;
        }
        local_18 = (int *)(iVar2 + 8);
        iVar2 = local_8;
      }
      if ((((local_c == 1) && (*piVar6 == 1)) &&
          (((char)*local_1c == ',' || ((char)*local_1c == ')')))) &&
         (*(char *)(iVar2 + 0x281) == '\0')) {
        local_24 = (int *)(*piVar4 + 0xc);
      }
      else {
        iVar2 = FUN_00580b67(0x30);
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = FUN_005958f3(piVar6);
        }
        *local_18 = iVar2;
        if (iVar2 == 0) {
          return 0;
        }
        local_18 = (int *)(iVar2 + 0xc);
        iVar2 = local_8;
      }
      if ((*piVar6 == 1) && (*(char *)(iVar2 + 0x281) == '\0')) {
        cVar11 = (char)*local_1c;
        if (cVar11 == '(') {
LAB_005810b1:
          local_c = local_c + 1;
        }
        else {
          if (cVar11 != ')') {
            if (cVar11 == '[') goto LAB_005810b1;
            if (cVar11 != ']') {
              if (cVar11 == '{') goto LAB_005810b1;
              if (cVar11 != '}') goto LAB_005810b4;
            }
          }
          local_c = local_c + -1;
        }
      }
LAB_005810b4:
      iVar8 = local_20;
      iVar7 = param_3;
    } while (local_c != 0);
    do {
      if ((iVar8 == 0) || (*(int *)(iVar8 + 8) == 0)) break;
      iVar7 = *(int *)(iVar7 + 0xc);
      iVar8 = *(int *)(iVar8 + 0xc);
    } while (iVar7 != 0);
    if ((iVar7 != 0) || (iVar8 != 0)) {
      FUN_0058385b(iVar2 + 0x18,param_2,0x5ec,"not enough actual parameters for macro \'%s\'",
                   *(undefined4 *)((int)param_2 + 8));
      return 0;
    }
    param_2 = &local_10;
    local_c = 0;
    local_14 = (int *)0x0;
    local_1c = (int *)0x0;
    local_24 = (int *)param_4;
    if (param_4 != 0) {
      do {
        piVar6 = (int *)((int)local_24 + 0x10);
        local_18 = param_2;
        if ((local_c == 0) && (local_14 == (int *)0x0)) {
          if (*piVar6 != 1) {
LAB_0058115e:
            if (*piVar6 == 1) {
              iVar2 = 3;
              bVar19 = true;
              pcVar3 = (char *)((int)local_24 + 0x18);
              pcVar16 = "#@";
              do {
                if (iVar2 == 0) break;
                iVar2 = iVar2 + -1;
                bVar19 = *pcVar3 == *pcVar16;
                pcVar3 = pcVar3 + 1;
                pcVar16 = pcVar16 + 1;
              } while (bVar19);
              if (bVar19) {
                local_14 = (int *)0x1;
                local_1c = piVar6;
                goto LAB_0058137a;
              }
            }
            goto LAB_0058117e;
          }
          iVar2 = 2;
          bVar19 = true;
          pcVar3 = (char *)((int)local_24 + 0x18);
          pcVar16 = "#";
          do {
            if (iVar2 == 0) break;
            iVar2 = iVar2 + -1;
            bVar19 = *pcVar3 == *pcVar16;
            pcVar3 = pcVar3 + 1;
            pcVar16 = pcVar16 + 1;
          } while (bVar19);
          if (!bVar19) goto LAB_0058115e;
          local_c = 1;
          local_1c = piVar6;
        }
        else {
LAB_0058117e:
          if (*piVar6 == 9) {
            param_4 = local_20;
            iVar2 = param_3;
            do {
              pbVar17 = *(byte **)((int)local_24 + 0x18);
              pbVar13 = *(byte **)(iVar2 + 0x18);
              do {
                bVar1 = *pbVar13;
                bVar19 = bVar1 < *pbVar17;
                if (bVar1 != *pbVar17) {
LAB_005811b8:
                  iVar7 = (1 - (uint)bVar19) - (uint)(bVar19 != 0);
                  goto LAB_005811bd;
                }
                if (bVar1 == 0) break;
                bVar1 = pbVar13[1];
                bVar19 = bVar1 < pbVar17[1];
                if (bVar1 != pbVar17[1]) goto LAB_005811b8;
                pbVar13 = pbVar13 + 2;
                pbVar17 = pbVar17 + 2;
              } while (bVar1 != 0);
              iVar7 = 0;
LAB_005811bd:
              if (iVar7 == 0) break;
              iVar2 = *(int *)(iVar2 + 0xc);
              param_4 = *(int *)(param_4 + 0xc);
            } while (iVar2 != 0);
            if (iVar2 == 0) goto LAB_00581213;
            for (iVar2 = *(int *)(param_4 + 8); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xc)) {
              iVar7 = FUN_00580b67(0x30);
              if (iVar7 == 0) {
                iVar7 = 0;
              }
              else {
                iVar7 = FUN_005958f3(iVar2 + 0x10);
              }
              *param_2 = iVar7;
              if (iVar7 == 0) {
                return 0;
              }
              param_2 = (int *)(iVar7 + 0xc);
            }
          }
          else {
LAB_00581213:
            iVar2 = FUN_00580b67(0x30);
            if (iVar2 == 0) {
              iVar2 = 0;
            }
            else {
              iVar2 = FUN_005958f3(piVar6);
            }
            *param_2 = iVar2;
            if (iVar2 == 0) {
              return 0;
            }
            param_2 = (int *)(iVar2 + 0xc);
          }
          if ((local_c != 0) || (local_14 != (int *)0x0)) {
            iVar7 = 0;
            iVar8 = 1;
            for (iVar2 = *local_18; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xc)) {
              if ((iVar7 != 0) && (iVar7 != *(int *)(iVar2 + 0x28))) {
                iVar8 = iVar8 + 1;
              }
              iVar7 = FUN_00580a79(*(undefined4 *)(iVar2 + 0x28),*(undefined4 *)(iVar2 + 0x2c),0);
              iVar8 = iVar8 + iVar7;
              iVar7 = *(int *)(iVar2 + 0x28) + *(int *)(iVar2 + 0x2c);
            }
            pcVar3 = (char *)FUN_00539db0(iVar8 + 1,1);
            if (pcVar3 == (char *)0x0) {
              return 0;
            }
            iVar8 = 0;
            param_4 = 1;
            cVar11 = ((local_c == 0) - 1U & 0xfb) + 0x27;
            *pcVar3 = cVar11;
            iVar2 = param_4;
            for (iVar7 = *local_18; iVar7 != 0; iVar7 = *(int *)(iVar7 + 0xc)) {
              param_4 = iVar2;
              if ((iVar8 != 0) && (iVar8 != *(int *)(iVar7 + 0x28))) {
                param_4 = iVar2 + 1;
                pcVar3[iVar2] = ' ';
              }
              iVar2 = FUN_00580a79(*(undefined4 *)(iVar7 + 0x28),*(undefined4 *)(iVar7 + 0x2c),
                                   pcVar3 + param_4);
              iVar2 = param_4 + iVar2;
              iVar8 = *(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0x28);
            }
            pcVar3[iVar2] = cVar11;
            FUN_00583322();
            iVar7 = local_8;
            iVar2 = FUN_0058333c(pcVar3,iVar2 + 1,local_1c[4],local_1c[5],local_8,local_8 + 0x18);
            if ((iVar2 < 0) ||
               (iVar2 = FUN_005843b1(*(undefined4 *)(iVar7 + 0x298),local_44), iVar2 < 0))
            goto LAB_005814e9;
            iVar2 = FUN_00580b67(0x30);
            if (iVar2 == 0) {
              iVar2 = 0;
            }
            else {
              iVar2 = FUN_005958f3(local_44);
            }
            *local_18 = iVar2;
            if (iVar2 == 0) goto LAB_005814e9;
            local_14 = (int *)0x0;
            local_c = 0;
            param_2 = (int *)(iVar2 + 0xc);
            FUN_005ab4a5();
          }
        }
LAB_0058137a:
        local_24 = *(int **)((int)local_24 + 0xc);
        iVar2 = local_8;
      } while (local_24 != (int *)0x0);
    }
    piVar6 = &local_10;
    iVar7 = local_10;
    while (iVar7 != 0) {
      iVar2 = *piVar6;
      iVar7 = *(int *)(iVar2 + 0xc);
      if (iVar7 == 0) {
        local_20 = 0;
      }
      else {
        local_20 = *(int *)(iVar7 + 0xc);
      }
      piVar4 = (int *)(-(uint)(iVar7 != 0) & iVar7 + 0x10U);
      uVar12 = -(uint)(local_20 != 0) & local_20 + 0x10U;
      if (((iVar7 != 0) && (local_20 != 0)) && (*piVar4 == 1)) {
        iVar7 = 3;
        bVar19 = true;
        piVar4 = piVar4 + 2;
        pcVar3 = "##";
        do {
          if (iVar7 == 0) break;
          iVar7 = iVar7 + -1;
          bVar19 = (char)*piVar4 == *pcVar3;
          piVar4 = (int *)((int)piVar4 + 1);
          pcVar3 = pcVar3 + 1;
        } while (bVar19);
        if (bVar19) {
          local_24 = (int *)(*(int *)(iVar2 + 0x2c) + *(int *)(uVar12 + 0x1c));
          puVar5 = (undefined4 *)FUN_00539db0(local_24,1);
          if (puVar5 == (undefined4 *)0x0) {
            return 0;
          }
          uVar10 = *(uint *)(iVar2 + 0x2c);
          puVar14 = *(undefined4 **)(iVar2 + 0x28);
          puVar18 = puVar5;
          for (uVar9 = uVar10 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
            *puVar18 = *puVar14;
            puVar14 = puVar14 + 1;
            puVar18 = puVar18 + 1;
          }
          for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
            *(undefined1 *)puVar18 = *(undefined1 *)puVar14;
            puVar14 = (undefined4 *)((int)puVar14 + 1);
            puVar18 = (undefined4 *)((int)puVar18 + 1);
          }
          uVar10 = *(uint *)(uVar12 + 0x1c);
          puVar14 = *(undefined4 **)(uVar12 + 0x18);
          puVar18 = (undefined4 *)(*(int *)(iVar2 + 0x2c) + (int)puVar5);
          for (uVar9 = uVar10 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
            *puVar18 = *puVar14;
            puVar14 = puVar14 + 1;
            puVar18 = puVar18 + 1;
          }
          for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
            *(undefined1 *)puVar18 = *(undefined1 *)puVar14;
            puVar14 = (undefined4 *)((int)puVar14 + 1);
            puVar18 = (undefined4 *)((int)puVar18 + 1);
          }
          FUN_00583322();
          iVar7 = FUN_0058333c(puVar5,local_24,*(undefined4 *)(iVar2 + 0x20),
                               *(undefined4 *)(iVar2 + 0x24),local_8,local_8 + 0x18);
          if ((iVar7 < 0) ||
             (iVar7 = FUN_005843b1(*(undefined4 *)(local_8 + 0x298),iVar2 + 0x10), iVar7 < 0)) {
LAB_005814e9:
            FUN_005ab4a5();
            return 0;
          }
          *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(local_20 + 0xc);
          *(undefined4 *)(local_20 + 0xc) = 0;
          FUN_005ab4a5();
        }
      }
      piVar6 = (int *)(*piVar6 + 0xc);
      iVar2 = local_8;
      iVar7 = *piVar6;
    }
    *piVar6 = *(int *)(iVar2 + 100);
    *(int *)(iVar2 + 100) = local_10;
  }
  return 1;
}



// --- FID_conflict:_StringCbVPrintfA@16 @ 00581516 (29 bytes) ---

/* Library Function - Multiple Matches With Different Base Names
    _StringCbVPrintfA@16
    _StringCchVPrintfA@16
   
   Library: Visual Studio 2005 Release */

undefined4 FID_conflict__StringCbVPrintfA_16(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (0x7fffffff < param_2) {
    return 0x80070057;
  }
  uVar1 = _StringVPrintfWorkerA_16();
  return uVar1;
}



// --- FID_conflict:_StringCbPrintfA @ 00581533 (41 bytes) ---

/* Library Function - Multiple Matches With Different Base Names
    _StringCbPrintfA
    _StringCchPrintfA
   
   Library: Visual Studio 2005 Release */

HRESULT FID_conflict__StringCbPrintfA
                  (STRSAFE_LPSTR pszDest,size_t cbDest,STRSAFE_LPCSTR pszFormat,...)

{
  HRESULT HVar1;
  
  if (0x7fffffff < cbDest) {
    return -0x7ff8ffa9;
  }
  HVar1 = _StringVPrintfWorkerA_16(pszDest,cbDest,pszFormat,&stack0x00000010);
  return HVar1;
}



// --- FUN_0058155c @ 0058155c (237 bytes) ---

int __fastcall FUN_0058155c(int param_1)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  bool bVar6;
  
  FUN_00539d20(0x100000,0x10000);
  FUN_005830c2();
  *(undefined4 *)(param_1 + 0x2a4) = 0;
  FUN_00580b9a();
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 1;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 1;
  *(undefined4 *)(param_1 + 0x50) = 1;
  *(undefined4 *)(param_1 + 0x54) = 1;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x268) = 0;
  *(undefined4 *)(param_1 + 0x26c) = 0;
  puVar4 = (undefined4 *)(param_1 + 0x6c);
  for (iVar3 = 0x7f; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  puVar4 = (undefined4 *)(param_1 + 0x278);
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined4 *)(param_1 + 0x298) = 1;
  pcVar1 = _setlocale(4,(char *)0x0);
  pcVar1 = (char *)FUN_00596bd0(pcVar1);
  *(char **)(param_1 + 0x29c) = pcVar1;
  if (pcVar1 != (char *)0x0) {
    iVar3 = 2;
    bVar6 = true;
    pcVar5 = "C";
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar6 = *pcVar1 == *pcVar5;
      pcVar1 = pcVar1 + 1;
      pcVar5 = pcVar5 + 1;
    } while (bVar6);
    if (bVar6) goto LAB_00581617;
  }
  _setlocale(4,"C");
LAB_00581617:
  uVar2 = __controlfp(0,0);
  *(uint *)(param_1 + 0x2a0) = uVar2;
  __controlfp(0xffffffff,0x8001f);
  __controlfp(0,0x30000);
  FUN_00539260();
  return param_1;
}



// --- FUN_00581649 @ 00581649 (182 bytes) ---

void __fastcall FUN_00581649(int param_1)

{
  char *_Locale;
  int *piVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  bool bVar5;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    FUN_0057fac7(1);
  }
  if (*(int *)(param_1 + 0x68) != 0) {
    FUN_0057fa8c(1);
  }
  if (*(int *)(param_1 + 0x268) != 0) {
    FUN_0057f7c7(1);
  }
  piVar1 = (int *)(param_1 + 0x6c);
  iVar3 = 0x7f;
  do {
    if (*piVar1 != 0) {
      FUN_0057f718(1);
    }
    piVar1 = piVar1 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  _Locale = *(char **)(param_1 + 0x29c);
  if (_Locale != (char *)0x0) {
    iVar3 = 2;
    bVar5 = true;
    pcVar2 = _Locale;
    pcVar4 = "C";
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar5 = *pcVar2 == *pcVar4;
      pcVar2 = pcVar2 + 1;
      pcVar4 = pcVar4 + 1;
    } while (bVar5);
    if (!bVar5) {
      _setlocale(4,_Locale);
    }
  }
  if (*(int *)(param_1 + 0x29c) != 0) {
    FUN_00401190(*(int *)(param_1 + 0x29c));
  }
  __controlfp(*(uint *)(param_1 + 0x2a0),0xb001f);
  if (*(int *)(param_1 + 0x2a4) != 0) {
    FUN_00580bc1();
  }
  FUN_005830e2();
  FUN_00539d70();
  return;
}



// --- FUN_005816ff @ 005816ff (1173 bytes) ---

int __fastcall FUN_005816ff(int param_1)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 *puVar8;
  char *pcVar9;
  undefined4 *puVar10;
  bool bVar11;
  undefined4 local_2c [8];
  int local_c;
  undefined4 local_8;
  
  if ((*(int *)(param_1 + 0x40) != 0) || (*(int *)(param_1 + 0x48) != 0)) {
    *(undefined4 *)(param_1 + 0x278) = 0xc;
    return -1;
  }
  iVar5 = *(int *)(param_1 + 100);
  if (iVar5 == 0) {
    iVar5 = FUN_005843b1(*(uint *)(param_1 + 0x298) | 4,param_1 + 0x278);
    if (iVar5 < 0) {
      return -1;
    }
  }
  else {
    puVar8 = (undefined4 *)(iVar5 + 0x10);
    puVar10 = (undefined4 *)(param_1 + 0x278);
    for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar10 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar10 = puVar10 + 1;
    }
    *(undefined4 *)(param_1 + 100) = *(undefined4 *)(iVar5 + 0xc);
    *(undefined4 *)(iVar5 + 0xc) = 0;
  }
  iVar5 = *(int *)(param_1 + 0x278);
  if (iVar5 == 1) {
    cVar2 = *(char *)(param_1 + 0x281);
    if (cVar2 == '\0') {
      return (int)*(char *)(param_1 + 0x280);
    }
    if (*(char *)(param_1 + 0x282) == '\0') {
      if (cVar2 == '=') {
        cVar2 = *(char *)(param_1 + 0x280);
        if (cVar2 == '!') {
          return 0x113;
        }
        if (cVar2 == '<') {
          return 0x110;
        }
        if (cVar2 == '=') {
          return 0x112;
        }
        if (cVar2 == '>') {
          return 0x111;
        }
      }
      else {
        cVar1 = *(char *)(param_1 + 0x280);
        if (cVar1 == cVar2) {
          if (cVar1 == '&') {
            return 0x114;
          }
          if (cVar1 == '|') {
            return 0x115;
          }
        }
      }
    }
    return 0x119;
  }
  if (iVar5 < 2) {
    return 0x119;
  }
  if (iVar5 < 5) {
    return 0x117;
  }
  if (iVar5 != 9) {
    if (iVar5 == 10) {
      return 0x118;
    }
    if ((iVar5 != 0xc) && (iVar5 != 0xd)) {
      return 0x119;
    }
    *(undefined4 *)(param_1 + 0x40) = 1;
    return -1;
  }
  if (*(int *)(param_1 + 0x4c) == 0) {
    iVar5 = 8;
    bVar11 = true;
    pcVar7 = *(char **)(param_1 + 0x280);
    pcVar6 = "defined";
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      bVar11 = *pcVar7 == *pcVar6;
      pcVar7 = pcVar7 + 1;
      pcVar6 = pcVar6 + 1;
    } while (bVar11);
    if (bVar11) {
      *(undefined4 *)(param_1 + 0x58) = 0;
      return 0x10f;
    }
    if (*(int *)(param_1 + 0x58) == 0) {
      return 0x116;
    }
    iVar5 = FUN_005809f2(*(char **)(param_1 + 0x280),&local_c,&local_8);
    if (iVar5 == 0) {
      return 0x116;
    }
    iVar5 = *(int *)(param_1 + 0x44);
    puVar8 = (undefined4 *)(param_1 + 0x278);
    puVar10 = local_2c;
    for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar10 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar10 = puVar10 + 1;
    }
    if ((iVar5 == 0) && (iVar5 = FUN_00580e51(local_2c,local_c,local_8), iVar5 != 0)) {
      iVar5 = 0;
    }
    else {
      iVar5 = 1;
    }
    *(int *)(param_1 + 0x44) = iVar5;
    if ((iVar5 == 0) && (local_c = FUN_005816ff(), local_c != -1)) {
      iVar5 = 0;
    }
    else {
      iVar5 = 1;
    }
    *(int *)(param_1 + 0x44) = iVar5;
    if (iVar5 != 0) {
      *(undefined4 *)(param_1 + 0x48) = 1;
      puVar8 = local_2c;
      puVar10 = (undefined4 *)(param_1 + 0x278);
      for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar10 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar10 = puVar10 + 1;
      }
      FUN_0058385b(param_1 + 0x18,(undefined4 *)(param_1 + 0x278),0x5ee,
                   "invalid or unsupported integer constant expression");
      return 0x116;
    }
    return local_c;
  }
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  pcVar7 = *(char **)(param_1 + 0x280);
  if (*(int *)(param_1 + 0x50) == 0) {
    if (*pcVar7 != 'e') {
      if (*pcVar7 == 'i') {
        iVar5 = 3;
        bVar11 = true;
        pcVar6 = pcVar7;
        pcVar9 = "if";
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          bVar11 = *pcVar6 == *pcVar9;
          pcVar6 = pcVar6 + 1;
          pcVar9 = pcVar9 + 1;
        } while (bVar11);
        if (bVar11) {
          return 0x10c;
        }
        iVar5 = 6;
        bVar11 = true;
        pcVar6 = pcVar7;
        pcVar9 = "ifdef";
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          bVar11 = *pcVar6 == *pcVar9;
          pcVar6 = pcVar6 + 1;
          pcVar9 = pcVar9 + 1;
        } while (bVar11);
        if (bVar11) {
          return 0x10c;
        }
        iVar5 = 7;
        bVar11 = true;
        pcVar6 = "ifndef";
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          bVar11 = *pcVar7 == *pcVar6;
          pcVar7 = pcVar7 + 1;
          pcVar6 = pcVar6 + 1;
        } while (bVar11);
        if (bVar11) {
          return 0x10c;
        }
      }
LAB_00581a18:
      *(undefined4 *)(param_1 + 0x4c) = 1;
      return 0x116;
    }
    iVar5 = 5;
    bVar11 = true;
    pcVar6 = pcVar7;
    pcVar9 = "else";
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      bVar11 = *pcVar6 == *pcVar9;
      pcVar6 = pcVar6 + 1;
      pcVar9 = pcVar9 + 1;
    } while (bVar11);
    if (bVar11) {
      return 0x10a;
    }
    iVar5 = 6;
    bVar11 = true;
    pcVar6 = pcVar7;
    pcVar9 = "endif";
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      bVar11 = *pcVar6 == *pcVar9;
      pcVar6 = pcVar6 + 1;
      pcVar9 = pcVar9 + 1;
    } while (bVar11);
    if (bVar11) {
      return 0x10b;
    }
    iVar5 = 5;
    bVar11 = true;
    pcVar6 = "elif";
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      bVar11 = *pcVar7 == *pcVar6;
      pcVar7 = pcVar7 + 1;
      pcVar6 = pcVar6 + 1;
    } while (bVar11);
    if (!bVar11) goto LAB_00581a18;
    piVar3 = *(int **)(*(int *)(param_1 + 0x268) + 0x38);
    if (piVar3 != (int *)0x0) {
      if ((piVar3[1] != 0) && (*piVar3 == 0)) {
        *(int *)(param_1 + 0x50) = piVar3[1];
        *(undefined4 *)(param_1 + 0x58) = 1;
        return 0x109;
      }
      return 0x10d;
    }
    *(undefined4 *)(param_1 + 0x50) = 1;
  }
  else {
    cVar2 = *pcVar7;
    if (cVar2 == 'd') {
      iVar5 = 7;
      bVar11 = true;
      pcVar6 = "define";
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        bVar11 = *pcVar7 == *pcVar6;
        pcVar7 = pcVar7 + 1;
        pcVar6 = pcVar6 + 1;
      } while (bVar11);
      if (bVar11) {
        return 0x101;
      }
      goto LAB_00581a18;
    }
    if (cVar2 != 'e') {
      if (cVar2 != 'i') {
        if (cVar2 == 'l') {
          iVar5 = 5;
          bVar11 = true;
          pcVar6 = "line";
          do {
            if (iVar5 == 0) break;
            iVar5 = iVar5 + -1;
            bVar11 = *pcVar7 == *pcVar6;
            pcVar7 = pcVar7 + 1;
            pcVar6 = pcVar6 + 1;
          } while (bVar11);
          if (bVar11) {
            return 0x103;
          }
        }
        else if (cVar2 == 'p') {
          iVar5 = 7;
          bVar11 = true;
          pcVar6 = "pragma";
          do {
            if (iVar5 == 0) break;
            iVar5 = iVar5 + -1;
            bVar11 = *pcVar7 == *pcVar6;
            pcVar7 = pcVar7 + 1;
            pcVar6 = pcVar6 + 1;
          } while (bVar11);
          if (bVar11) {
            return 0x10e;
          }
        }
        else if (cVar2 == 'u') {
          iVar5 = 6;
          bVar11 = true;
          pcVar6 = "undef";
          do {
            if (iVar5 == 0) break;
            iVar5 = iVar5 + -1;
            bVar11 = *pcVar7 == *pcVar6;
            pcVar7 = pcVar7 + 1;
            pcVar6 = pcVar6 + 1;
          } while (bVar11);
          if (bVar11) {
            return 0x102;
          }
        }
        goto LAB_00581a18;
      }
      iVar5 = 3;
      bVar11 = true;
      pcVar6 = pcVar7;
      pcVar9 = "if";
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        bVar11 = *pcVar6 == *pcVar9;
        pcVar6 = pcVar6 + 1;
        pcVar9 = pcVar9 + 1;
      } while (bVar11);
      if (!bVar11) {
        iVar5 = 6;
        bVar11 = true;
        pcVar6 = pcVar7;
        pcVar9 = "ifdef";
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          bVar11 = *pcVar6 == *pcVar9;
          pcVar6 = pcVar6 + 1;
          pcVar9 = pcVar9 + 1;
        } while (bVar11);
        if (bVar11) {
          return 0x107;
        }
        iVar5 = 7;
        bVar11 = true;
        pcVar6 = pcVar7;
        pcVar9 = "ifndef";
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          bVar11 = *pcVar6 == *pcVar9;
          pcVar6 = pcVar6 + 1;
          pcVar9 = pcVar9 + 1;
        } while (bVar11);
        if (bVar11) {
          return 0x108;
        }
        iVar5 = 8;
        bVar11 = true;
        pcVar6 = "include";
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          bVar11 = *pcVar7 == *pcVar6;
          pcVar7 = pcVar7 + 1;
          pcVar6 = pcVar6 + 1;
        } while (bVar11);
        if (bVar11) {
          return 0x104;
        }
        goto LAB_00581a18;
      }
      iVar5 = 0x106;
      goto LAB_005819e2;
    }
    iVar5 = 5;
    bVar11 = true;
    pcVar6 = pcVar7;
    pcVar9 = "elif";
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      bVar11 = *pcVar6 == *pcVar9;
      pcVar6 = pcVar6 + 1;
      pcVar9 = pcVar9 + 1;
    } while (bVar11);
    if (!bVar11) {
      iVar5 = 5;
      bVar11 = true;
      pcVar6 = pcVar7;
      pcVar9 = "else";
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        bVar11 = *pcVar6 == *pcVar9;
        pcVar6 = pcVar6 + 1;
        pcVar9 = pcVar9 + 1;
      } while (bVar11);
      if (bVar11) {
        return 0x10a;
      }
      iVar5 = 6;
      bVar11 = true;
      pcVar6 = pcVar7;
      pcVar9 = "endif";
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        bVar11 = *pcVar6 == *pcVar9;
        pcVar6 = pcVar6 + 1;
        pcVar9 = pcVar9 + 1;
      } while (bVar11);
      if (bVar11) {
        return 0x10b;
      }
      iVar5 = 6;
      bVar11 = true;
      pcVar6 = "error";
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        bVar11 = *pcVar7 == *pcVar6;
        pcVar7 = pcVar7 + 1;
        pcVar6 = pcVar6 + 1;
      } while (bVar11);
      if (bVar11) {
        return 0x105;
      }
      goto LAB_00581a18;
    }
  }
  iVar5 = 0x109;
LAB_005819e2:
  *(undefined4 *)(param_1 + 0x58) = 1;
  return iVar5;
}



// --- FUN_00581b94 @ 00581b94 (189 bytes) ---

void FUN_00581b94(int param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  bool bVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined1 *puVar6;
  undefined1 local_108 [255];
  undefined1 local_9;
  undefined4 local_8;
  
  local_8 = DAT_00d39fcc;
  *(undefined4 *)(param_1 + 0x44) = 1;
  if (*(int *)(param_1 + 0x50) != 0) {
    iVar1 = 0xd;
    bVar3 = true;
    pcVar5 = param_2;
    pcVar2 = "syntax error";
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar3 = *pcVar5 == *pcVar2;
      pcVar5 = pcVar5 + 1;
      pcVar2 = pcVar2 + 1;
    } while (bVar3);
    if (bVar3) {
      if ((*(int *)(param_1 + 0x4c) == 0) || (*(int *)(param_1 + 0x278) != 9)) {
        FUN_00583b2a(0x5dc,param_1 + 0x278);
        goto LAB_00581c46;
      }
      puVar6 = *(undefined1 **)(param_1 + 0x280);
      pcVar5 = "invalid preprocessor command \'%s\'";
      uVar4 = 0x5e0;
    }
    else {
      _StringVPrintfWorkerA_16(local_108,0x100,param_2,&stack0x0000000c);
      puVar6 = local_108;
      pcVar5 = "%s";
      local_9 = 0;
      uVar4 = 0;
    }
    FUN_0058385b(param_1 + 0x18,param_1 + 0x278,uVar4,pcVar5,puVar6);
  }
LAB_00581c46:
  __security_check_cookie(local_8);
  return;
}



// --- FUN_00581c51 @ 00581c51 (677 bytes) ---

int __thiscall FUN_00581c51(int param_1,int param_2,int *param_3)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  byte *pbVar5;
  char *pcVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  char *pcVar9;
  undefined4 *puVar10;
  bool bVar11;
  
  iVar2 = FUN_00401370(0x14);
  if (iVar2 == 0) {
    param_2 = 0;
  }
  else {
    param_2 = FUN_0057f6d6(param_2,0,0);
  }
  if (param_2 != 0) {
    if (((param_3 != (int *)0x0) &&
        (pcVar6 = (char *)**(undefined4 **)(param_1 + 0x26c),
        pcVar6 < (char *)(*(undefined4 **)(param_1 + 0x26c))[1])) && (*pcVar6 == '(')) {
      param_3 = (int *)(param_2 + 4);
      iVar2 = FUN_005843b1(*(undefined4 *)(param_1 + 0x298),param_1 + 0x278);
      if (iVar2 < 0) goto LAB_00581edf;
      do {
        iVar2 = FUN_005843b1(*(undefined4 *)(param_1 + 0x298),(int *)(param_1 + 0x278));
        if (iVar2 < 0) goto LAB_00581edf;
        if (*(int *)(param_1 + 0x278) != 9) goto LAB_00581de5;
        for (iVar2 = *(int *)(param_2 + 4); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xc)) {
          pbVar5 = *(byte **)(iVar2 + 0x18);
          pbVar8 = *(byte **)(param_1 + 0x280);
          do {
            bVar1 = *pbVar8;
            bVar11 = bVar1 < *pbVar5;
            if (bVar1 != *pbVar5) {
LAB_00581d2d:
              iVar4 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
              goto LAB_00581d32;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar8[1];
            bVar11 = bVar1 < pbVar5[1];
            if (bVar1 != pbVar5[1]) goto LAB_00581d2d;
            pbVar8 = pbVar8 + 2;
            pbVar5 = pbVar5 + 2;
          } while (bVar1 != 0);
          iVar4 = 0;
LAB_00581d32:
          if (iVar4 == 0) {
            FUN_0058385b(param_1 + 0x18,param_1 + 0x278,0x5e7,"duplicate macro parameter \'%s\'",
                         *(undefined4 *)(param_1 + 0x280));
            break;
          }
        }
        iVar2 = FUN_00580b67(0x30);
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = FUN_005958f3(param_1 + 0x278);
        }
        *param_3 = iVar2;
        if (iVar2 == 0) goto LAB_00581ebb;
        param_3 = (int *)(iVar2 + 0xc);
        iVar2 = FUN_005843b1(*(undefined4 *)(param_1 + 0x298),(int *)(param_1 + 0x278));
        if (iVar2 < 0) goto LAB_00581edf;
        if (*(int *)(param_1 + 0x278) != 1) goto LAB_00581de5;
        iVar2 = 2;
        bVar11 = true;
        pcVar6 = ",";
        pcVar9 = (char *)(param_1 + 0x280);
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar11 = *pcVar6 == *pcVar9;
          pcVar6 = pcVar6 + 1;
          pcVar9 = pcVar9 + 1;
        } while (bVar11);
      } while (bVar11);
      iVar2 = 2;
      bVar11 = true;
      pcVar6 = ")";
      pcVar9 = (char *)(param_1 + 0x280);
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar11 = *pcVar6 == *pcVar9;
        pcVar6 = pcVar6 + 1;
        pcVar9 = pcVar9 + 1;
      } while (bVar11);
      if (!bVar11) {
LAB_00581de5:
        iVar2 = *(int *)(param_1 + 0x278);
        if ((iVar2 == 0xc) || (iVar2 == 0xd)) {
          *(undefined4 *)(param_1 + 0x40) = 1;
        }
        FUN_00583b2a(0x5dc,(int *)(param_1 + 0x278));
        *(undefined4 *)(param_1 + 0x44) = 1;
        iVar2 = -0x7fffbffb;
        goto LAB_00581edf;
      }
    }
    piVar3 = (int *)(param_2 + 8);
    while( true ) {
      iVar2 = *(int *)(param_1 + 100);
      if (iVar2 == 0) {
        iVar2 = FUN_005843b1(*(undefined4 *)(param_1 + 0x298),param_1 + 0x278);
        if (iVar2 < 0) goto LAB_00581edf;
      }
      else {
        puVar7 = (undefined4 *)(iVar2 + 0x10);
        puVar10 = (undefined4 *)(param_1 + 0x278);
        for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar10 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar10 = puVar10 + 1;
        }
        *(undefined4 *)(param_1 + 100) = *(undefined4 *)(iVar2 + 0xc);
        *(undefined4 *)(iVar2 + 0xc) = 0;
        *(undefined4 *)(param_1 + 0x288) = *(undefined4 *)(*(int *)(param_1 + 0x26c) + 0x18);
        *(undefined4 *)(param_1 + 0x28c) = *(undefined4 *)(*(int *)(param_1 + 0x26c) + 0x1c);
      }
      if ((*(int *)(param_1 + 0x278) == 0xc) || (*(int *)(param_1 + 0x278) == 0xd)) {
        *(undefined4 *)(param_1 + 0x40) = 1;
        iVar2 = FUN_00580cf3(param_2);
        if (-1 < iVar2) {
          param_2 = 0;
          iVar2 = 0;
        }
        goto LAB_00581edf;
      }
      iVar2 = FUN_00580b67(0x30);
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_005958f3(param_1 + 0x278);
      }
      *piVar3 = iVar2;
      if (iVar2 == 0) break;
      piVar3 = (int *)(iVar2 + 0xc);
    }
  }
LAB_00581ebb:
  iVar2 = -0x7ff8fff2;
LAB_00581edf:
  if (param_2 != 0) {
    FUN_0057f718(1);
  }
  return iVar2;
}



// --- FUN_00581ef6 @ 00581ef6 (572 bytes) ---

void __fastcall FUN_00581ef6(int param_1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  bool bVar6;
  undefined4 uVar7;
  char *pcVar8;
  LPSTR local_220;
  undefined4 local_21c;
  int local_218;
  byte *local_214;
  char local_210 [260];
  byte local_10c [260];
  undefined4 local_8;
  
  local_8 = DAT_00d39fcc;
  iVar2 = FUN_005843b1(*(uint *)(param_1 + 0x298) | 0xc,(int *)(param_1 + 0x278));
  uVar4 = 0;
  if (iVar2 < 0) goto LAB_00582126;
  iVar2 = *(int *)(param_1 + 0x278);
  if (iVar2 == 10) {
    local_218 = 0;
  }
  else {
    if (iVar2 != 0xb) {
      FUN_00581b94(param_1,"syntax error");
      goto LAB_00582126;
    }
    local_218 = 1;
  }
  local_214 = *(byte **)(param_1 + 0x280);
  if ((*(int *)(param_1 + 0x270) == 0) && (*(int *)(*(int *)(param_1 + 0x26c) + 0x18) == 0)) {
    pcVar8 = "include interface required to support #include from resource or memory";
    uVar7 = 0x5e1;
LAB_00581fbc:
    FUN_0058385b(param_1 + 0x18,param_1 + 0x278,uVar7,pcVar8);
    *(undefined4 *)(param_1 + 0x48) = 1;
    *(undefined4 *)(param_1 + 0x44) = 1;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x268);
    if (iVar2 != 0) {
      do {
        iVar2 = *(int *)(iVar2 + 0x6c);
        uVar4 = uVar4 + 1;
      } while (iVar2 != 0);
      if (0x1f < uVar4) {
        pcVar8 = "too many nested #includes";
        uVar7 = 0x5e2;
        goto LAB_00581fbc;
      }
    }
    if (*(int *)(param_1 + 0x270) == 0) {
      GetFullPathNameA((LPCSTR)local_214,0x104,(LPSTR)local_10c,&local_220);
      pbVar3 = local_10c;
      pbVar5 = local_214;
      do {
        bVar1 = *pbVar5;
        bVar6 = bVar1 < *pbVar3;
        if (bVar1 != *pbVar3) {
LAB_00582029:
          iVar2 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
          goto LAB_0058202e;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar5[1];
        bVar6 = bVar1 < pbVar3[1];
        if (bVar1 != pbVar3[1]) goto LAB_00582029;
        pbVar5 = pbVar5 + 2;
        pbVar3 = pbVar3 + 2;
      } while (bVar1 != 0);
      iVar2 = 0;
LAB_0058202e:
      if (iVar2 != 0) {
        FID_conflict__StringCbPrintfA
                  (local_210,0x104,"%s%s",*(undefined4 *)(*(int *)(param_1 + 0x268) + 0x60),
                   local_214);
        GetFullPathNameA(local_210,0x104,(LPSTR)local_10c,&local_220);
      }
      local_214 = local_10c;
    }
    iVar2 = *(int *)(param_1 + 0x268);
    if ((iVar2 == 0) || (*(int *)(iVar2 + 0x58) == 0)) {
      local_21c = 0;
    }
    else {
      local_21c = *(undefined4 *)(iVar2 + 100);
    }
    iVar2 = FUN_00401370(0x70);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_0057f739();
    }
    if (iVar2 != 0) {
      local_218 = FUN_0057f7e8(local_214,0,param_1,param_1 + 0x278,param_1 + 0x18,
                               *(undefined4 *)(param_1 + 0x270),local_218,local_21c);
      if (local_218 < 0) {
        *(undefined4 *)(param_1 + 0x48) = 1;
        *(undefined4 *)(param_1 + 0x44) = 1;
        FUN_0057f7c7(1);
      }
      else {
        *(undefined4 *)(iVar2 + 0x6c) = *(undefined4 *)(param_1 + 0x268);
        *(int *)(param_1 + 0x268) = iVar2;
      }
    }
  }
LAB_00582126:
  __security_check_cookie(local_8);
  return;
}



// --- FUN_00582132 @ 00582132 (569 bytes) ---

int __thiscall FUN_00582132(int param_1,int *param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 local_68 [56];
  undefined4 local_30 [8];
  undefined4 local_10;
  int local_c;
  undefined4 *local_8;
  
  local_10 = *(undefined4 *)(param_1 + 0x26c);
  puVar5 = local_30;
  local_c = param_1;
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  local_8 = (undefined4 *)FUN_00401370(0x14);
  if (local_8 == (undefined4 *)0x0) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    *local_8 = "DIRECT3D";
    local_8[1] = 0;
    local_8[2] = 0;
    local_8[3] = 0;
    local_8[4] = 0;
  }
  if (local_8 != (undefined4 *)0x0) {
    iVar4 = FUN_00580cf3(local_8);
    if (iVar4 < 0) goto LAB_005822ed;
    local_8 = (undefined4 *)FUN_00401370(0x14);
    if (local_8 == (undefined4 *)0x0) {
      local_8 = (undefined4 *)0x0;
    }
    else {
      *local_8 = &DAT_00c76244;
      local_8[1] = 0;
      local_8[2] = 0;
      local_8[3] = 0;
      local_8[4] = 0;
    }
    if (local_8 != (undefined4 *)0x0) {
      iVar4 = FUN_00580cf3(local_8);
      if (iVar4 < 0) goto LAB_005822ed;
      local_30[0] = 2;
      local_30[2] = 0x900;
      local_8 = (undefined4 *)FUN_00401370(0x14);
      if (local_8 == (undefined4 *)0x0) {
        local_8 = (undefined4 *)0x0;
      }
      else {
        *local_8 = "DIRECT3D_VERSION";
        local_8[1] = 0;
        local_8[2] = 0;
        local_8[3] = 0;
        local_8[4] = 0;
      }
      if (local_8 != (undefined4 *)0x0) {
        iVar4 = FUN_00580b67(0x30);
        if (iVar4 == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = FUN_005958f3(local_30);
        }
        local_8[2] = iVar4;
        if (iVar4 != 0) {
          iVar4 = FUN_00580cf3(local_8);
          if (iVar4 < 0) goto LAB_005822ed;
          local_30[0] = 2;
          local_30[2] = 0x902;
          local_8 = (undefined4 *)FUN_00401370(0x14);
          if (local_8 == (undefined4 *)0x0) {
            local_8 = (undefined4 *)0x0;
          }
          else {
            *local_8 = "D3DX_VERSION";
            local_8[1] = 0;
            local_8[2] = 0;
            local_8[3] = 0;
            local_8[4] = 0;
          }
          if (local_8 != (undefined4 *)0x0) {
            iVar4 = FUN_00580b67(0x30);
            if (iVar4 == 0) {
              iVar4 = 0;
            }
            else {
              iVar4 = FUN_005958f3(local_30);
            }
            local_8[2] = iVar4;
            if (iVar4 != 0) {
              iVar4 = FUN_00580cf3(local_8);
              if (-1 < iVar4) {
                local_8 = (undefined4 *)0x0;
                if (param_2 != (int *)0x0) {
                  FUN_00583322();
                  *(undefined1 **)(local_c + 0x26c) = local_68;
                  iVar4 = *param_2;
                  while (iVar4 != 0) {
                    pcVar2 = (char *)param_2[1];
                    if (pcVar2 == (char *)0x0) {
                      iVar4 = 0;
                    }
                    else {
                      pcVar3 = pcVar2;
                      do {
                        cVar1 = *pcVar3;
                        pcVar3 = pcVar3 + 1;
                      } while (cVar1 != '\0');
                      iVar4 = (int)pcVar3 - (int)(pcVar2 + 1);
                    }
                    iVar4 = FUN_0058333c(pcVar2,iVar4,0,0,local_c,local_c + 0x18);
                    if ((iVar4 < 0) || (iVar4 = FUN_00581c51(*param_2,0), iVar4 < 0)) {
                      FUN_005ab4a5();
                      goto LAB_005822ed;
                    }
                    param_2 = param_2 + 2;
                    iVar4 = *param_2;
                  }
                  FUN_005ab4a5();
                }
                iVar4 = 0;
              }
              goto LAB_005822ed;
            }
          }
        }
      }
    }
  }
  iVar4 = -0x7ff8fff2;
LAB_005822ed:
  *(undefined4 *)(local_c + 0x26c) = local_10;
  if (local_8 != (undefined4 *)0x0) {
    FUN_0057f718(1);
  }
  return iVar4;
}



// --- FUN_0058236b @ 0058236b (869 bytes) ---

void __thiscall FUN_0058236b(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  char *pcVar6;
  int local_44;
  int local_40 [15];
  
  iVar4 = 0;
  if (*(int *)(param_1 + 0x44) != 0) {
    return;
  }
  param_3 = param_3 + -1;
  while (-1 < param_3) {
    iVar3 = *(int *)(param_1 + 0x5c);
    if (iVar3 == 0) {
      pcVar6 = "internal error: stack underflow";
      goto LAB_005826b3;
    }
    param_3 = param_3 + -1;
    local_40[param_3] = *(int *)(iVar3 + 8);
    *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(iVar3 + 0xc);
    *(undefined4 *)(iVar3 + 8) = 0;
    *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(param_1 + 0x60);
    *(int *)(param_1 + 0x60) = iVar3;
  }
  switch(param_2) {
  case 0:
    FUN_00581c51(*(undefined4 *)(local_44 + 0x18),1);
    break;
  case 1:
    FUN_00580bd8(*(undefined4 *)(local_44 + 0x18));
    break;
  case 2:
    uVar1 = 0;
    goto LAB_005823f4;
  case 3:
    uVar1 = *(undefined4 *)(local_40[0] + 0x18);
LAB_005823f4:
    FUN_0057fb9b(*(undefined4 *)(local_44 + 0x18),uVar1);
    break;
  case 4:
    FUN_00581ef6();
    break;
  case 5:
    FUN_0057fbd4();
    break;
  case 6:
    uVar2 = *(uint *)(local_44 + 0x18);
    goto LAB_0058242c;
  case 7:
    uVar2 = FUN_005809f2(*(undefined4 *)(local_44 + 0x18),0,0);
    goto LAB_0058242c;
  case 8:
    iVar3 = FUN_005809f2(*(undefined4 *)(local_44 + 0x18),0,0);
    uVar2 = (uint)(iVar3 == 0);
LAB_0058242c:
    FUN_0057fcd7(uVar2);
    break;
  case 9:
    FUN_0057fd37(*(undefined4 *)(local_44 + 0x18));
    break;
  case 10:
    FUN_0057fdb4();
    break;
  case 0xb:
    FUN_0057fe1e();
    break;
  case 0xc:
    FUN_0057fcd7(1);
    goto LAB_00582493;
  case 0xd:
    FUN_0057fd37(1);
LAB_00582493:
    FUN_005833a6();
    break;
  case 0xe:
    FUN_00580c4c();
    break;
  case 0xf:
  case 0x10:
  case 0x13:
  case 0x16:
  case 0x17:
  case 0x1a:
  case 0x1d:
  case 0x22:
  case 0x25:
  case 0x27:
  case 0x29:
  case 0x2b:
    iVar4 = local_44;
    break;
  case 0x11:
    *(undefined4 *)(local_44 + 0x10) = 2;
    uVar2 = FUN_00580daa(*(undefined4 *)(local_44 + 0x18));
    goto LAB_0058253b;
  case 0x12:
    *(undefined4 *)(local_44 + 0x10) = 2;
    uVar1 = FUN_005809f2(*(undefined4 *)(local_44 + 0x18),0,0);
    *(undefined4 *)(local_44 + 0x18) = uVar1;
    *(undefined4 *)(param_1 + 0x58) = 1;
    iVar4 = local_44;
    break;
  case 0x14:
    uVar2 = (uint)(*(int *)(local_44 + 0x18) == 0);
    goto LAB_00582505;
  case 0x15:
    *(int *)(local_44 + 0x18) = -*(int *)(local_44 + 0x18);
    iVar4 = local_44;
    break;
  case 0x18:
    uVar2 = *(int *)(local_40[0] + 0x18) * *(int *)(local_44 + 0x18);
    goto LAB_00582505;
  case 0x19:
    if (*(uint *)(local_40[0] + 0x18) == 0) {
      FUN_0058385b(param_1 + 0x18,param_1 + 0x278,0x5df,
                   "division by zero in preprocessor expression");
      *(undefined4 *)(param_1 + 0x44) = 1;
      iVar4 = local_44;
      break;
    }
    uVar2 = *(uint *)(local_44 + 0x18) / *(uint *)(local_40[0] + 0x18);
LAB_0058253b:
    *(uint *)(local_44 + 0x18) = uVar2;
    iVar4 = local_44;
    break;
  case 0x1b:
    *(int *)(local_44 + 0x18) = *(int *)(local_44 + 0x18) + *(int *)(local_40[0] + 0x18);
    iVar4 = local_44;
    break;
  case 0x1c:
    *(int *)(local_44 + 0x18) = *(int *)(local_44 + 0x18) - *(int *)(local_40[0] + 0x18);
    iVar4 = local_44;
    break;
  case 0x1e:
    bVar5 = *(uint *)(local_44 + 0x18) < *(uint *)(local_40[0] + 0x18);
    goto LAB_005825aa;
  case 0x1f:
    bVar5 = *(uint *)(local_40[0] + 0x18) < *(uint *)(local_44 + 0x18);
LAB_005825aa:
    uVar2 = (uint)bVar5;
    goto LAB_00582505;
  case 0x20:
    bVar5 = *(uint *)(local_40[0] + 0x18) < *(uint *)(local_44 + 0x18);
    goto LAB_005825e1;
  case 0x21:
    bVar5 = *(uint *)(local_44 + 0x18) < *(uint *)(local_40[0] + 0x18);
    goto LAB_005825e1;
  case 0x23:
    bVar5 = *(int *)(local_44 + 0x18) != *(int *)(local_40[0] + 0x18);
LAB_005825e1:
    uVar2 = 1 - bVar5;
    goto LAB_00582505;
  case 0x24:
    *(uint *)(local_44 + 0x18) = (uint)(*(int *)(local_44 + 0x18) != *(int *)(local_40[0] + 0x18));
    iVar4 = local_44;
    break;
  case 0x26:
    if (*(int *)(local_44 + 0x18) != 0) {
LAB_00582608:
      if (*(int *)(local_40[0] + 0x18) != 0) goto LAB_00582610;
    }
    uVar2 = 0;
    goto LAB_00582505;
  case 0x28:
    if (*(int *)(local_44 + 0x18) == 0) goto LAB_00582608;
LAB_00582610:
    uVar2 = 1;
    goto LAB_00582505;
  case 0x2a:
    if (*(int *)(local_44 + 0x18) == 0) {
      local_40[0] = local_40[1];
    }
    uVar2 = *(uint *)(local_40[0] + 0x18);
LAB_00582505:
    *(uint *)(local_44 + 0x18) = uVar2;
    iVar4 = local_44;
    break;
  case 0x2c:
  case 0x2d:
  case 0x2e:
    iVar4 = FUN_00580b67(0x30);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_005958f3(param_1 + 0x278);
    }
    FUN_00580ae0(iVar4);
  }
  if (*(int *)(param_1 + 0x44) == 0) {
    iVar3 = *(int *)(param_1 + 0x60);
    if (iVar3 == 0) {
      iVar3 = FUN_00580b67(0x14);
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = FUN_005956ec(iVar4,*(undefined4 *)(param_1 + 0x5c),"Stack");
      }
      if (iVar3 == 0) {
        pcVar6 = "internal error: out of memory";
LAB_005826b3:
        FUN_0058385b(param_1 + 0x18,param_1 + 0x278,0,pcVar6);
        *(undefined4 *)(param_1 + 0x44) = 1;
        return;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(iVar3 + 0xc);
      *(int *)(iVar3 + 8) = iVar4;
      *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(param_1 + 0x5c);
    }
    *(int *)(param_1 + 0x5c) = iVar3;
  }
  return;
}



// --- FUN_0058278c @ 0058278c (1128 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0058278c(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  iVar4 = 0;
  _DAT_00d73280 = 0;
  DAT_00d7327c = 0;
  DAT_00d73274 = &DAT_00d72e80;
  DAT_00d73270 = (undefined4 *)&DAT_00d726b0;
  DAT_00d72e80 = 0;
LAB_005827ba:
  DAT_00d73278 = -1;
LAB_005827c2:
  iVar2 = (int)(short)(&DAT_00c756e0)[iVar4];
  if (iVar2 == 0) {
    if ((DAT_00d73278 < 0) && (DAT_00d73278 = FUN_005816ff(), DAT_00d73278 < 0)) {
      DAT_00d73278 = 0;
    }
    if (((((short)(&DAT_00c757a0)[iVar4] != 0) &&
         (iVar2 = (short)(&DAT_00c757a0)[iVar4] + DAT_00d73278, -1 < iVar2)) && (iVar2 < 0x172)) &&
       (*(short *)(&DAT_00c75be8 + iVar2 * 2) == DAT_00d73278)) {
      if (&DAT_00d73266 <= DAT_00d73274) goto LAB_00582bdb;
      iVar4 = (int)*(short *)(&DAT_00c75900 + iVar2 * 2);
      DAT_00d73274 = DAT_00d73274 + 1;
      *DAT_00d73274 = *(short *)(&DAT_00c75900 + iVar2 * 2);
      DAT_00d73270 = DAT_00d73270 + 1;
      *DAT_00d73270 = DAT_00d73268;
      DAT_00d73278 = -1;
      if (0 < DAT_00d7327c) {
        DAT_00d7327c = DAT_00d7327c + -1;
      }
      goto LAB_005827c2;
    }
    if ((((short)(&DAT_00c75840)[iVar4] != 0) &&
        (iVar2 = (short)(&DAT_00c75840)[iVar4] + DAT_00d73278, -1 < iVar2)) &&
       ((iVar2 < 0x172 && (*(short *)(&DAT_00c75be8 + iVar2 * 2) == DAT_00d73278)))) {
      iVar2 = (int)*(short *)(&DAT_00c75900 + iVar2 * 2);
      goto LAB_005828a9;
    }
    if (DAT_00d7327c == 0) {
      FUN_00581b94(DAT_00d732a8,"syntax error");
      _DAT_00d73280 = _DAT_00d73280 + 1;
    }
    if (2 < DAT_00d7327c) goto LAB_00582bd2;
    DAT_00d7327c = 3;
    while ((((short)(&DAT_00c757a0)[*DAT_00d73274] == 0 ||
            (iVar4 = (short)(&DAT_00c757a0)[*DAT_00d73274] + 0x100, iVar4 < 0)) ||
           ((0x171 < iVar4 || (*(short *)(&DAT_00c75be8 + iVar4 * 2) != 0x100))))) {
      if (DAT_00d73274 < (short *)((int)&DAT_00d72e80 + 1)) {
        DAT_00d7327c = 3;
        return 1;
      }
      DAT_00d73274 = DAT_00d73274 + -1;
      DAT_00d73270 = DAT_00d73270 + -1;
    }
    if ((short *)0xd73265 < DAT_00d73274) goto LAB_00582bdb;
    sVar1 = *(short *)(&DAT_00c75900 + iVar4 * 2);
    DAT_00d73274 = DAT_00d73274 + 1;
    *DAT_00d73274 = sVar1;
    uVar6 = DAT_00d73268;
  }
  else {
LAB_005828a9:
    iVar4 = (int)*(short *)(&DAT_00c75680 + iVar2 * 2);
    DAT_00d7326c = DAT_00d73270[1 - iVar4];
    switch(iVar2) {
    case 1:
      uVar7 = 1;
      uVar6 = 0;
      break;
    case 2:
      uVar7 = 1;
      uVar6 = 1;
      break;
    case 3:
      uVar7 = 1;
      uVar6 = 2;
      break;
    case 4:
      uVar7 = 2;
      uVar6 = 3;
      break;
    case 5:
      uVar7 = 0;
      uVar6 = 4;
      break;
    case 6:
      uVar7 = 0;
      uVar6 = 5;
      break;
    case 7:
      uVar7 = 1;
      uVar6 = 6;
      break;
    case 8:
      uVar7 = 1;
      uVar6 = 7;
      break;
    case 9:
      uVar7 = 1;
      uVar6 = 8;
      break;
    case 10:
      uVar7 = 1;
      uVar6 = 9;
      break;
    case 0xb:
      uVar7 = 0;
      uVar6 = 10;
      break;
    case 0xc:
      uVar7 = 0;
      uVar6 = 0xb;
      break;
    case 0xd:
      uVar7 = 0;
      uVar6 = 0xc;
      break;
    case 0xe:
      uVar7 = 0;
      uVar6 = 0xd;
      break;
    case 0xf:
      uVar7 = 0;
      uVar6 = 0xe;
      break;
    case 0x10:
      uVar7 = 1;
      uVar6 = 0xf;
      break;
    case 0x11:
      uVar7 = 1;
      uVar6 = 0x10;
      break;
    case 0x12:
      uVar7 = 1;
      uVar6 = 0x11;
      break;
    case 0x13:
      uVar7 = 1;
      uVar6 = 0x12;
      break;
    case 0x14:
      uVar7 = 1;
      uVar6 = 0x13;
      break;
    case 0x15:
      uVar7 = 1;
      uVar6 = 0x14;
      break;
    case 0x16:
      uVar7 = 1;
      uVar6 = 0x15;
      break;
    case 0x17:
      uVar7 = 1;
      uVar6 = 0x16;
      break;
    case 0x18:
      uVar7 = 1;
      uVar6 = 0x17;
      break;
    case 0x19:
      uVar7 = 2;
      uVar6 = 0x18;
      break;
    case 0x1a:
      uVar7 = 2;
      uVar6 = 0x19;
      break;
    case 0x1b:
      uVar7 = 1;
      uVar6 = 0x1a;
      break;
    case 0x1c:
      uVar7 = 2;
      uVar6 = 0x1b;
      break;
    case 0x1d:
      uVar7 = 2;
      uVar6 = 0x1c;
      break;
    case 0x1e:
      uVar7 = 1;
      uVar6 = 0x1d;
      break;
    case 0x1f:
      uVar7 = 2;
      uVar6 = 0x1e;
      break;
    case 0x20:
      uVar7 = 2;
      uVar6 = 0x1f;
      break;
    case 0x21:
      uVar7 = 2;
      uVar6 = 0x20;
      break;
    case 0x22:
      uVar7 = 2;
      uVar6 = 0x21;
      break;
    case 0x23:
      uVar7 = 1;
      uVar6 = 0x22;
      break;
    case 0x24:
      uVar7 = 2;
      uVar6 = 0x23;
      break;
    case 0x25:
      uVar7 = 2;
      uVar6 = 0x24;
      break;
    case 0x26:
      uVar7 = 1;
      uVar6 = 0x25;
      break;
    case 0x27:
      uVar7 = 2;
      uVar6 = 0x26;
      break;
    case 0x28:
      uVar7 = 1;
      uVar6 = 0x27;
      break;
    case 0x29:
      uVar7 = 2;
      uVar6 = 0x28;
      break;
    case 0x2a:
      uVar7 = 1;
      uVar6 = 0x29;
      break;
    case 0x2b:
      uVar7 = 3;
      uVar6 = 0x2a;
      break;
    case 0x2c:
      uVar7 = 1;
      uVar6 = 0x2b;
      break;
    case 0x2d:
      uVar7 = 0;
      uVar6 = 0x2c;
      break;
    case 0x2e:
      uVar7 = 0;
      uVar6 = 0x2d;
      break;
    case 0x2f:
      uVar7 = 0;
      uVar6 = 0x2e;
      break;
    default:
      goto switchD_005828d3_default;
    }
    FUN_0058236b(uVar6,uVar7);
switchD_005828d3_default:
    DAT_00d73274 = DAT_00d73274 + -iVar4;
    iVar3 = (int)*DAT_00d73274;
    DAT_00d73270 = DAT_00d73270 + -iVar4;
    if ((iVar3 == 0) && (*(short *)(&DAT_00c75620 + iVar2 * 2) == 0)) {
      DAT_00d73274 = DAT_00d73274 + 1;
      iVar4 = 0xf;
      *DAT_00d73274 = 0xf;
      DAT_00d73270 = DAT_00d73270 + 1;
      *DAT_00d73270 = DAT_00d7326c;
      bVar5 = DAT_00d73278 == 0;
      if (DAT_00d73278 < 0) {
        DAT_00d73278 = FUN_005816ff();
        bVar5 = DAT_00d73278 == 0;
        if (DAT_00d73278 < 0) {
          DAT_00d73278 = 0;
          bVar5 = true;
        }
      }
      if (bVar5) {
        return 0;
      }
      goto LAB_005827c2;
    }
    iVar4 = *(short *)(&DAT_00c75620 + iVar2 * 2) * 2;
    if ((((*(short *)(&DAT_00c758e0 + iVar4) == 0) ||
         (iVar2 = *(short *)(&DAT_00c758e0 + iVar4) + iVar3, iVar2 < 0)) || (0x171 < iVar2)) ||
       (*(short *)(&DAT_00c75be8 + iVar2 * 2) != iVar3)) {
      sVar1 = *(short *)(&DAT_00c75780 + iVar4);
    }
    else {
      sVar1 = *(short *)(&DAT_00c75900 + iVar2 * 2);
    }
    if ((short *)0xd73265 < DAT_00d73274) {
LAB_00582bdb:
      FUN_00581b94(DAT_00d732a8,"yacc stack overflow");
      return 1;
    }
    DAT_00d73274 = DAT_00d73274 + 1;
    *DAT_00d73274 = sVar1;
    uVar6 = DAT_00d7326c;
  }
  iVar4 = (int)sVar1;
  DAT_00d73270 = DAT_00d73270 + 1;
  *DAT_00d73270 = uVar6;
  goto LAB_005827c2;
LAB_00582bd2:
  if (DAT_00d73278 == 0) {
    return 1;
  }
  goto LAB_005827ba;
}



// --- FUN_00582cb0 @ 00582cb0 (112 bytes) ---

int __thiscall
FUN_00582cb0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int iVar1;
  
  iVar1 = FUN_00401370(0x70);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0057f739();
  }
  *(int *)(param_1 + 0x268) = iVar1;
  if (iVar1 == 0) {
    iVar1 = -0x7ff8fff2;
  }
  else {
    iVar1 = FUN_0057fa1c(param_2,param_3,param_1,param_1 + 0x18);
    if (-1 < iVar1) {
      iVar1 = FUN_00582132(param_4);
      if (-1 < iVar1) {
        *(undefined4 *)(param_1 + 0x26c) = *(undefined4 *)(param_1 + 0x268);
        *(undefined4 *)(param_1 + 0x270) = param_5;
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}



// --- FUN_00582d20 @ 00582d20 (838 bytes) ---

uint __thiscall FUN_00582d20(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  int *piVar6;
  char *pcVar7;
  bool bVar8;
  int local_c;
  int local_8;
  
  local_c = param_1;
  local_8 = param_1;
LAB_00582f86:
  do {
    if (*(int *)(param_1 + 0x48) != 0) {
      uVar1 = 0x80004005;
LAB_00582f99:
      param_2[4] = *(int *)(*(int *)(param_1 + 0x26c) + 0x18);
      param_2[5] = *(int *)(*(int *)(param_1 + 0x26c) + 0x1c);
      *param_2 = 0xd;
      return uVar1;
    }
    if ((*(int *)(param_1 + 0x68) != 0) && (*(int *)(*(int *)(param_1 + 0x68) + 8) == 0)) {
      uVar1 = 0;
      goto LAB_00582f99;
    }
    iVar3 = *(int *)(param_1 + 100);
    if (iVar3 == 0) {
      uVar1 = FUN_005843b1(*(undefined4 *)(param_1 + 0x298),param_2);
      if ((int)uVar1 < 0) {
        return uVar1;
      }
    }
    else {
      piVar4 = (int *)(iVar3 + 0x10);
      piVar6 = param_2;
      for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
        *piVar6 = *piVar4;
        piVar4 = piVar4 + 1;
        piVar6 = piVar6 + 1;
      }
      *(undefined4 *)(param_1 + 100) = *(undefined4 *)(*(int *)(param_1 + 100) + 0xc);
      *(undefined4 *)(iVar3 + 0xc) = 0;
      param_2[4] = *(int *)(*(int *)(param_1 + 0x26c) + 0x18);
      param_2[5] = *(int *)(*(int *)(param_1 + 0x26c) + 0x1c);
      *(undefined4 *)(param_1 + 0x40) = 0;
    }
    if (*param_2 != 1) {
LAB_00582edb:
      if (*param_2 == 0xd) {
        if (*(int *)(*(int *)(param_1 + 0x268) + 0x38) != 0) {
          FUN_0058385b(param_1 + 0x18,param_2,0x5de,"unexpected end of file");
        }
        iVar3 = *(int *)(param_1 + 0x268);
        if (*(int *)(iVar3 + 0x6c) == 0) {
          return 0;
        }
        *(undefined4 *)(param_1 + 0x268) = *(undefined4 *)(iVar3 + 0x6c);
        *(undefined4 *)(iVar3 + 0x6c) = 0;
        FUN_0057f7c7(1);
        *(undefined4 *)(param_1 + 0x26c) = *(undefined4 *)(param_1 + 0x268);
        *param_2 = 0xc;
        *(undefined4 *)(param_1 + 0x40) = 1;
        return 0;
      }
      if (((*param_2 != 9) || (iVar3 = FUN_005809f2(param_2[2],&local_c,&local_8), iVar3 == 0)) ||
         (iVar3 = FUN_00580e51(param_2,local_c,local_8), iVar3 == 0)) {
        if (*param_2 == 9) {
          iVar3 = 9;
          bVar8 = true;
          pcVar5 = (char *)param_2[2];
          pcVar7 = "__FILE__";
          do {
            if (iVar3 == 0) break;
            iVar3 = iVar3 + -1;
            bVar8 = *pcVar5 == *pcVar7;
            pcVar5 = pcVar5 + 1;
            pcVar7 = pcVar7 + 1;
          } while (bVar8);
          if (bVar8) {
            *param_2 = 10;
            iVar3 = *(int *)(*(int *)(param_1 + 0x26c) + 0x18);
            param_2[2] = iVar3;
            if (iVar3 == 0) {
              param_2[2] = (int)&DAT_00c4f132;
            }
          }
          else {
            iVar3 = 9;
            bVar8 = true;
            pcVar5 = (char *)param_2[2];
            pcVar7 = "__LINE__";
            do {
              if (iVar3 == 0) break;
              iVar3 = iVar3 + -1;
              bVar8 = *pcVar5 == *pcVar7;
              pcVar5 = pcVar5 + 1;
              pcVar7 = pcVar7 + 1;
            } while (bVar8);
            if (bVar8) {
              *param_2 = 2;
              param_2[2] = *(int *)(*(int *)(param_1 + 0x26c) + 0x1c);
            }
          }
        }
        *(uint *)(param_1 + 0x40) = (uint)(*param_2 == 0xc);
        if (*(int *)(param_1 + 0x50) != 0) {
          iVar3 = *(int *)(param_1 + 0x68);
          if ((iVar3 != 0) && (*(int *)(iVar3 + 4) != 0)) {
            if ((*param_2 == 1) && (*(char *)((int)param_2 + 9) == '\0')) {
              if ((char)param_2[2] == '{') {
                *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
              }
              if (((char)param_2[2] == '}') && (*(int *)(*(int *)(param_1 + 0x68) + 8) != 0)) {
                piVar4 = (int *)(*(int *)(param_1 + 0x68) + 8);
                *piVar4 = *piVar4 + -1;
              }
            }
            if (*(int *)(*(int *)(param_1 + 0x68) + 8) == 0) {
              *param_2 = 0xd;
            }
          }
          return 0;
        }
      }
      goto LAB_00582f86;
    }
    iVar3 = 2;
    bVar8 = true;
    pcVar5 = "#";
    piVar4 = param_2 + 2;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar8 = *pcVar5 == (char)*piVar4;
      pcVar5 = pcVar5 + 1;
      piVar4 = (int *)((int)piVar4 + 1);
    } while (bVar8);
    if ((!bVar8) || (*(int *)(param_1 + 0x40) == 0)) goto LAB_00582edb;
    DAT_00d732a8 = param_1;
    *(undefined4 *)(param_1 + 0x40) = 0;
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x4c) = 1;
    *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x50);
    iVar3 = FUN_0058278c();
    if (iVar3 != 0) {
      *(undefined4 *)(param_1 + 0x44) = 1;
    }
    *(undefined4 *)(param_1 + 0x5c) = 0;
    if ((*(int *)(param_1 + 0x40) == 0) && (*(int *)(param_1 + 0x44) == 0)) {
      uVar1 = FUN_005843b1(*(undefined4 *)(param_1 + 0x298),(int *)(param_1 + 0x278));
      if ((int)uVar1 < 0) {
        return uVar1;
      }
      iVar3 = *(int *)(param_1 + 0x278);
      if ((iVar3 == 0xc) || (iVar3 == 0xd)) {
        *(undefined4 *)(param_1 + 0x40) = 1;
      }
      else {
        if (*(int *)(param_1 + 0x50) != 0) {
          FUN_0058385b(param_1 + 0x18,param_2,0x5dd,
                       "unexpected tokens following preprocessor directive");
        }
        *(undefined4 *)(param_1 + 0x44) = 1;
      }
    }
    if (*(int *)(param_1 + 0x40) == 0) {
      FUN_005833a6();
      *(undefined4 *)(param_1 + 100) = 0;
      uVar1 = FUN_005843b1(*(undefined4 *)(param_1 + 0x298),param_1 + 0x278);
      if ((int)uVar1 < 0) {
        return uVar1;
      }
      *(undefined4 *)(param_1 + 0x40) = 1;
    }
    *(undefined4 *)(param_1 + 0x26c) = *(undefined4 *)(param_1 + 0x268);
    *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x54);
    if (*(int *)(param_1 + 0x54) != 0) {
      piVar4 = (int *)(param_1 + 0x278);
      piVar6 = param_2;
      for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
        *piVar6 = *piVar4;
        piVar4 = piVar4 + 1;
        piVar6 = piVar6 + 1;
      }
      if (*(int *)(*(int *)(param_1 + 0x268) + 0x6c) != 0) {
        *param_2 = 0xc;
      }
      return -(uint)(*(int *)(param_1 + 0x48) != 0) & 0x80004005;
    }
  } while( true );
}



// --- FUN_00583066 @ 00583066 (92 bytes) ---

int __fastcall FUN_00583066(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_24 [8];
  
  if (*(int *)(param_1 + 0x68) == 0) {
    iVar1 = -0x7789f794;
  }
  else {
    do {
      iVar1 = FUN_00582d20(local_24);
      if (iVar1 < 0) {
        return iVar1;
      }
    } while (local_24[0] != 0xd);
    iVar1 = *(int *)(param_1 + 0x68);
    *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(iVar1 + 4);
    *(undefined4 *)(iVar1 + 4) = 0;
    FUN_0057fa8c(1);
    if (*(undefined4 **)(param_1 + 0x68) == (undefined4 *)0x0) {
      uVar2 = 1;
    }
    else {
      uVar2 = **(undefined4 **)(param_1 + 0x68);
    }
    *(undefined4 *)(param_1 + 0x298) = uVar2;
    iVar1 = 0;
  }
  return iVar1;
}



// --- FUN_005830c2 @ 005830c2 (32 bytes) ---

void __fastcall FUN_005830c2(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 1;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  return;
}



// --- FUN_005830e2 @ 005830e2 (29 bytes) ---

void __fastcall FUN_005830e2(int *param_1)

{
  if (*param_1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*param_1);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[6]);
}



// --- FUN_00583113 @ 00583113 (231 bytes) ---

void __thiscall FUN_00583113(int param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  
  uVar1 = *(uint *)(param_1 + 0x14);
  uVar9 = 0;
  uVar3 = uVar1 >> 1;
  uVar5 = uVar1;
  if (uVar1 == 0) {
LAB_0058315d:
    if (uVar1 == (~uVar1 + 1 & uVar1)) {
      if (uVar1 == 0) {
        iVar7 = 1;
      }
      else {
        iVar7 = uVar1 * 2;
      }
      puVar4 = (undefined4 *)FUN_00401370(iVar7 << 2);
      if (puVar4 != (undefined4 *)0x0) {
        puVar8 = *(undefined4 **)(param_1 + 0x1c);
        for (uVar9 = *(uint *)(param_1 + 0x14) & 0x3fffffff; uVar9 != 0; uVar9 = uVar9 - 1) {
          *puVar4 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar4 = puVar4 + 1;
        }
        for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
          *(undefined1 *)puVar4 = *(undefined1 *)puVar8;
          puVar8 = (undefined4 *)((int)puVar8 + 1);
          puVar4 = (undefined4 *)((int)puVar4 + 1);
        }
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(param_1 + 0x1c));
      }
      goto LAB_00583244;
    }
    for (uVar9 = *(uint *)(param_1 + 0x14); uVar3 < uVar9; uVar9 = uVar9 - 1) {
      puVar4 = (undefined4 *)(*(int *)(param_1 + 0x18) + uVar9 * 4);
      *puVar4 = puVar4[-1];
      puVar4 = (undefined4 *)(*(int *)(param_1 + 0x1c) + uVar9 * 4);
      *puVar4 = puVar4[-1];
    }
    *(uint *)(*(int *)(param_1 + 0x18) + uVar3 * 4) = param_2;
    *(undefined4 *)(*(int *)(param_1 + 0x1c) + uVar3 * 4) = 1;
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  }
  else {
    do {
      uVar2 = *(uint *)(*(int *)(param_1 + 0x18) + uVar3 * 4);
      if (uVar2 < param_2) {
        uVar9 = uVar3 + 1;
        uVar6 = uVar5;
      }
      else {
        uVar6 = uVar3;
        if (uVar2 <= param_2) break;
      }
      uVar3 = uVar6 + uVar9 >> 1;
      uVar5 = uVar6;
    } while (uVar9 < uVar6);
    if (uVar5 <= uVar9) goto LAB_0058315d;
  }
  if (param_3 != (uint *)0x0) {
    *param_3 = uVar3;
  }
LAB_00583244:
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(0);
}



// --- FUN_00583256 @ 00583256 (90 bytes) ---

undefined4 __thiscall FUN_00583256(undefined4 *param_1,char *param_2)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 uVar5;
  uint uVar6;
  
  pcVar1 = param_2 + 1;
  pcVar3 = param_2;
  do {
    cVar2 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar2 != '\0');
  pcVar4 = (char *)FUN_00401370(pcVar3 + (5 - (int)pcVar1));
  if (pcVar4 == (char *)0x0) {
    uVar5 = 0x8007000e;
  }
  else {
    *(undefined4 *)pcVar4 = *param_1;
    param_1[1] = pcVar3 + (param_1[1] - (int)pcVar1);
    *param_1 = pcVar4;
    for (uVar6 = (uint)(pcVar3 + (1 - (int)pcVar1)) >> 2; pcVar4 = pcVar4 + 4, uVar6 != 0;
        uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar4 = *(undefined4 *)param_2;
      param_2 = param_2 + 4;
    }
    for (uVar6 = (uint)(pcVar3 + (1 - (int)pcVar1)) & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar4 = *param_2;
      param_2 = param_2 + 1;
      pcVar4 = pcVar4 + 1;
    }
    uVar5 = 0;
  }
  return uVar5;
}



// --- FUN_005832b0 @ 005832b0 (110 bytes) ---

int __thiscall FUN_005832b0(undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  
  if (param_2 != (undefined4 *)0x0) {
    if (param_1[1] == 0) {
      *param_2 = 0;
    }
    else {
      iVar2 = FUN_0053a4a0(param_1[1] + 1,param_2);
      if (iVar2 < 0) {
        return iVar2;
      }
      iVar2 = (**(code **)(*(int *)*param_2 + 0xc))((int *)*param_2);
      pcVar3 = (char *)(iVar2 + param_1[1]);
      *pcVar3 = '\0';
      for (param_1 = (undefined4 *)*param_1; param_1 != (undefined4 *)0x0;
          param_1 = (undefined4 *)*param_1) {
        pcVar4 = (char *)(param_1 + 1);
        do {
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        uVar5 = (int)pcVar4 - ((int)param_1 + 5);
        pcVar3 = pcVar3 + -uVar5;
        pcVar4 = (char *)(param_1 + 1);
        pcVar7 = pcVar3;
        for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)pcVar7 = *(undefined4 *)pcVar4;
          pcVar4 = pcVar4 + 4;
          pcVar7 = pcVar7 + 4;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pcVar7 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          pcVar7 = pcVar7 + 1;
        }
      }
    }
  }
  return 0;
}



// --- FUN_0058331e @ 0058331e (4 bytes) ---

undefined4 __fastcall FUN_0058331e(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



// --- FUN_00583322 @ 00583322 (26 bytes) ---

void __fastcall FUN_00583322(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[6] = 0;
  param_1[7] = 1;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  return;
}



// --- FUN_0058333c @ 0058333c (106 bytes) ---

undefined4 __thiscall
FUN_0058333c(undefined4 *param_1,char *param_2,int param_3,undefined4 param_4,undefined4 param_5,
            int param_6,int param_7)

{
  char cVar1;
  char *pcVar2;
  
  if ((param_6 != 0) && (param_7 != 0)) {
    if (param_3 == -1) {
      if (param_2 == (char *)0x0) {
        param_3 = 0;
      }
      else {
        pcVar2 = param_2;
        do {
          cVar1 = *pcVar2;
          pcVar2 = pcVar2 + 1;
        } while (cVar1 != '\0');
        param_3 = (int)pcVar2 - (int)(param_2 + 1);
      }
    }
    if ((param_2 != (char *)0x0) || (param_3 == 0)) {
      *param_1 = param_2;
      param_1[6] = param_4;
      param_1[7] = param_5;
      param_1[0xb] = param_6;
      param_1[1] = param_2 + param_3;
      param_1[0xc] = param_7;
      return 0;
    }
  }
  return 0x80004005;
}



// --- FUN_005833a6 @ 005833a6 (91 bytes) ---

undefined4 __fastcall FUN_005833a6(undefined4 *param_1)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = (char *)param_1[1];
  if ((char *)*param_1 < pcVar1) {
    do {
      pcVar2 = (char *)*param_1;
      if (*pcVar2 == '\n') {
        return 1;
      }
      if (*pcVar2 == '\\') {
        if ((pcVar2 + 1 < pcVar1) && (pcVar2[1] == '\n')) {
          pcVar2 = pcVar2 + 2;
        }
        else {
          if ((pcVar1 <= pcVar2 + 2) || ((pcVar2[1] != '\r' || (pcVar2[2] != '\n'))))
          goto LAB_005833ef;
          pcVar2 = pcVar2 + 3;
        }
        param_1[7] = param_1[7] + 1;
      }
      else {
LAB_005833ef:
        pcVar2 = pcVar2 + 1;
      }
      *param_1 = pcVar2;
    } while (pcVar2 < (char *)param_1[1]);
  }
  return 0;
}



