// === GrandFantasia.exe FULL DECOMPILE batch_0173.c (funcs 6881..6920 / 52225) ===

// --- FUN_005aaca6 @ 005aaca6 (36 bytes) ---

bool FUN_005aaca6(int param_1)

{
  bool bVar1;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 4) != 9)) {
    bVar1 = false;
  }
  else {
    bVar1 = *(int *)(param_1 + 0x10) == 0;
  }
  return bVar1;
}



// --- FUN_005aacca @ 005aacca (178 bytes) ---

bool FUN_005aacca(int param_1,int param_2)

{
  int iVar1;
  
LAB_005aacda:
  while( true ) {
    if (param_1 == 0) {
      return param_2 == 0;
    }
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 != 1) break;
    if (param_2 == 0) {
      return false;
    }
    if (*(int *)(param_2 + 4) != 1) break;
    iVar1 = FUN_005aacca(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_2 + 8));
    if (iVar1 == 0) {
      return false;
    }
    param_1 = *(int *)(param_1 + 0xc);
    param_2 = *(int *)(param_2 + 0xc);
  }
  if ((param_2 != 0) && (iVar1 == *(int *)(param_2 + 4))) {
    if (iVar1 == 6) {
      param_2 = *(int *)(param_2 + 0x18);
      param_1 = *(int *)(param_1 + 0x18);
      goto LAB_005aacda;
    }
    if (iVar1 == 8) {
      if (*(int *)(param_1 + 0x14) == *(int *)(param_2 + 0x14)) {
        param_2 = *(int *)(param_2 + 0x10);
        param_1 = *(int *)(param_1 + 0x10);
        goto LAB_005aacda;
      }
    }
    else {
      if (iVar1 == 9) {
        if (*(int *)(param_1 + 0x10) != *(int *)(param_2 + 0x10)) {
          return false;
        }
        if (*(int *)(param_1 + 0x14) != *(int *)(param_2 + 0x14)) {
          return false;
        }
        if (*(int *)(param_1 + 0x18) != *(int *)(param_2 + 0x18)) {
          return false;
        }
        if (*(int *)(param_1 + 0x1c) != *(int *)(param_2 + 0x1c)) {
          return false;
        }
        return true;
      }
      if (iVar1 == 0xb) {
        param_2 = *(int *)(param_2 + 0x20);
        param_1 = *(int *)(param_1 + 0x20);
        goto LAB_005aacda;
      }
    }
  }
  return false;
}



// --- FUN_005aad7c @ 005aad7c (435 bytes) ---

undefined4 FUN_005aad7c(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  bool bVar9;
  
  if ((((param_1 == 0) || (*(int *)(param_1 + 4) != 9)) || (param_2 == 0)) ||
     (*(int *)(param_2 + 4) != 9)) {
LAB_005aaf1a:
    uVar4 = 0x80004005;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x14);
    iVar2 = *(int *)(param_2 + 0x14);
    if (iVar1 == iVar2) {
      *param_3 = iVar1;
    }
    else {
      uVar7 = *(uint *)(&DAT_00c7f638 + iVar2 * 8);
      if (*(uint *)(&DAT_00c7f638 + iVar2 * 8) < *(uint *)(&DAT_00c7f638 + iVar1 * 8)) {
        uVar7 = *(uint *)(&DAT_00c7f638 + iVar1 * 8);
      }
      uVar3 = *(uint *)(&DAT_00c7f63c + iVar1 * 8) & *(uint *)(&DAT_00c7f63c + iVar2 * 8);
      iVar6 = 1;
      if ((uVar3 & 1) == 0) {
        if ((uVar3 & 4) == 0) {
          if ((uVar3 & 2) == 0) {
            if ((uVar3 & 8) == 0) {
              if ((uVar3 & 0x10) != 0) {
                uVar7 = 0;
                do {
                  iVar6 = iVar2;
                  iVar5 = iVar1;
                  if (uVar7 == 0) {
                    iVar6 = iVar1;
                    iVar5 = iVar2;
                  }
                  if (iVar5 == 0xd) {
LAB_005aaf26:
                    *param_3 = iVar6;
                    goto LAB_005aaf2b;
                  }
                  if (iVar5 == 0xf) {
                    if (0xe < iVar6) {
                      bVar9 = SBORROW4(iVar6,0x13);
                      iVar5 = -0x13;
                      bVar8 = iVar6 == 0x13;
LAB_005aaf12:
                      if (bVar8 || bVar9 != iVar6 + iVar5 < 0) goto LAB_005aaf26;
                    }
                  }
                  else if ((iVar5 == 0x14) && (0x13 < iVar6)) {
                    bVar9 = SBORROW4(iVar6,0x18);
                    iVar5 = -0x18;
                    bVar8 = iVar6 == 0x18;
                    goto LAB_005aaf12;
                  }
                  uVar7 = uVar7 + 1;
                } while (uVar7 < 2);
              }
              goto LAB_005aaf1a;
            }
            if (uVar7 == 0) {
              *param_3 = 9;
            }
            else if ((uVar7 == 8) || (uVar7 == 0x10)) {
              *param_3 = 10;
            }
            else if (uVar7 == 0x20) {
              *param_3 = 0xb;
            }
            else if (uVar7 == 0x40) {
              *param_3 = 0xc;
            }
          }
          else if (uVar7 == 0) {
LAB_005aae1b:
            *param_3 = iVar6;
          }
          else if (uVar7 == 8) {
            *param_3 = 2;
          }
          else if (uVar7 == 0x10) {
            *param_3 = 3;
          }
          else if ((uVar7 == 0x20) || (uVar7 == 0x40)) {
            *param_3 = 4;
          }
        }
        else if (uVar7 == 0) {
          *param_3 = 5;
        }
        else {
          iVar6 = 8;
          if (uVar7 == 8) {
            *param_3 = 6;
          }
          else if (uVar7 == 0x10) {
            *param_3 = 7;
          }
          else if ((uVar7 == 0x20) || (uVar7 == 0x40)) goto LAB_005aae1b;
        }
      }
      else {
        *param_3 = 0;
      }
    }
LAB_005aaf2b:
    uVar4 = 0;
  }
  return uVar4;
}



// --- FUN_005aaf2f @ 005aaf2f (271 bytes) ---

int FUN_005aaf2f(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = 0;
  if (param_1 == 0) {
    iVar3 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 == 1) {
      do {
        if (*(int *)(param_1 + 4) != 1) break;
        iVar1 = FUN_005aaf2f(*(undefined4 *)(param_1 + 8),param_2 + iVar3 * 4);
        param_1 = *(int *)(param_1 + 0xc);
        iVar3 = iVar3 + iVar1;
      } while (param_1 != 0);
      if (param_1 != 0) {
        iVar1 = FUN_005aaf2f(param_1,param_2 + iVar3 * 4);
        iVar3 = iVar3 + iVar1;
      }
    }
    else {
      if (iVar1 == 6) {
        uVar4 = *(undefined4 *)(param_1 + 0x18);
      }
      else {
        if (iVar1 == 8) {
          uVar2 = 0;
          if (*(int *)(param_1 + 0x14) == 0) {
            return 0;
          }
          do {
            iVar1 = FUN_005aaf2f(*(undefined4 *)(param_1 + 0x10),param_2 + iVar3 * 4);
            iVar3 = iVar3 + iVar1;
            uVar2 = uVar2 + 1;
          } while (uVar2 < *(uint *)(param_1 + 0x14));
          return iVar3;
        }
        if (iVar1 == 9) {
          iVar3 = *(int *)(param_1 + 0x1c) * *(int *)(param_1 + 0x18);
          uVar4 = 3;
          switch(*(undefined4 *)(param_1 + 0x14)) {
          case 0:
            uVar4 = 0;
            break;
          case 1:
          case 2:
          case 3:
          case 4:
            uVar4 = 1;
            break;
          case 5:
          case 6:
          case 7:
          case 8:
            uVar4 = 2;
            break;
          case 0xd:
          case 0xe:
          case 0xf:
          case 0x10:
          case 0x11:
          case 0x12:
          case 0x13:
          case 0x19:
          case 0x1a:
          case 0x1b:
          case 0x1c:
            uVar4 = 5;
            break;
          case 0x14:
          case 0x15:
          case 0x16:
          case 0x17:
          case 0x18:
          case 0x1d:
            uVar4 = 4;
          }
          for (iVar1 = iVar3; iVar1 != 0; iVar1 = iVar1 + -1) {
            *param_2 = uVar4;
            param_2 = param_2 + 4;
          }
          return iVar3;
        }
        if (iVar1 != 0xb) {
          return 0;
        }
        uVar4 = *(undefined4 *)(param_1 + 0x20);
      }
      iVar3 = FUN_005aaf2f(uVar4,param_2);
    }
  }
  return iVar3;
}



// --- FUN_005ab074 @ 005ab074 (94 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005ab074(double *param_1,int *param_2)

{
  double dVar1;
  int iVar2;
  
  iVar2 = *param_2;
  if (iVar2 == 0) {
    if (param_2[2] == 0) {
      dVar1 = 0.0;
    }
    else {
      dVar1 = 1.0;
    }
    *param_1 = dVar1;
  }
  else {
    if (iVar2 == 1) {
      dVar1 = (double)param_2[2];
    }
    else if (iVar2 == 2) {
      dVar1 = (double)param_2[2];
      if (param_2[2] < 0) {
        dVar1 = dVar1 + _DAT_00c45500;
      }
    }
    else {
      if (iVar2 != 3) {
        return 0x80004005;
      }
      dVar1 = *(double *)(param_2 + 2);
    }
    *param_1 = dVar1;
  }
  return 0;
}



// --- FUN_005ab0d2 @ 005ab0d2 (124 bytes) ---

bool FUN_005ab0d2(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  
  while( true ) {
    while( true ) {
      if (param_1 == 0) {
        return false;
      }
      iVar2 = *(int *)(param_1 + 4);
      if (iVar2 != 1) break;
      iVar2 = FUN_005ab0d2(*(undefined4 *)(param_1 + 8));
      if (iVar2 != 0) {
        return true;
      }
      param_1 = *(int *)(param_1 + 0xc);
    }
    if (iVar2 == 0xe) {
      return *(int *)(param_1 + 0x10) != 6;
    }
    if (iVar2 != 0xd) {
      return false;
    }
    iVar2 = *(int *)(param_1 + 0x1c);
    if (0x17 < iVar2) break;
    if (iVar2 < 0x16) {
      if (iVar2 < 0) {
        return true;
      }
      if (1 < iVar2) {
        if (iVar2 < 0x14) {
          return true;
        }
        bVar4 = SBORROW4(iVar2,0x15);
        iVar1 = -0x15;
        bVar3 = iVar2 == 0x15;
        goto LAB_005ab13f;
      }
    }
    param_1 = *(int *)(param_1 + 0x20);
  }
  if (iVar2 < 0x19) {
    return true;
  }
  bVar4 = SBORROW4(iVar2,0x1a);
  iVar1 = -0x1a;
  bVar3 = iVar2 == 0x1a;
LAB_005ab13f:
  if (bVar3 || bVar4 != iVar2 + iVar1 < 0) {
    return false;
  }
  return true;
}



// --- FUN_005ab14e @ 005ab14e (286 bytes) ---

bool FUN_005ab14e(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  while( true ) {
    while( true ) {
      if (param_1 == 0) {
        return true;
      }
      iVar1 = *(int *)(param_1 + 4);
      if (iVar1 != 1) break;
      iVar1 = FUN_005ab14e(*(undefined4 *)(param_1 + 8));
      if (iVar1 == 0) {
        return false;
      }
      param_1 = *(int *)(param_1 + 0xc);
    }
    if (iVar1 == 0xe) {
      return *(int *)(param_1 + 0x10) != 6;
    }
    if (iVar1 != 0xd) {
      return true;
    }
    iVar1 = *(int *)(param_1 + 0x1c);
    if (iVar1 < 0x14) break;
    if (iVar1 < 0x16) {
      return false;
    }
    if (iVar1 == 0x19) {
      return false;
    }
    if (iVar1 == 0x1a) {
      iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x20) + 8) + 0x18);
      if (iVar1 < 0x47) {
        if (0x43 < iVar1) {
          return false;
        }
        if (iVar1 == 9) {
          return false;
        }
        if (iVar1 == 0x1a) {
          return false;
        }
        if (iVar1 == 0x28) {
          return false;
        }
        if (iVar1 == 0x3d) {
          return false;
        }
      }
      else if (0x48 < iVar1) {
        if (iVar1 < 0x4c) {
          return false;
        }
        if (0x4d < iVar1) {
          if (iVar1 < 0x51) {
            return false;
          }
          if ((0x52 < iVar1) && (iVar1 < 0x56)) {
            return false;
          }
        }
      }
      iVar1 = FUN_005ab14e(*(undefined4 *)(*(int *)(param_1 + 0x24) + 8));
      if (iVar1 == 0) {
        return false;
      }
      uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xc);
      goto LAB_005ab254;
    }
    if (iVar1 != 0x1b) break;
    iVar1 = *(int *)(param_1 + 0x24);
    if (iVar1 == 0) {
      return false;
    }
    if (*(int *)(iVar1 + 4) != 0xd) {
      return false;
    }
    param_1 = *(int *)(iVar1 + 0x24);
  }
  iVar1 = FUN_005ab14e(*(undefined4 *)(param_1 + 0x20));
  if (iVar1 == 0) {
    return false;
  }
  uVar2 = *(undefined4 *)(param_1 + 0x24);
LAB_005ab254:
  iVar1 = FUN_005ab14e(uVar2);
  if (iVar1 != 0) {
    return true;
  }
  return false;
}



// --- FUN_005ab26c @ 005ab26c (98 bytes) ---

int FUN_005ab26c(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00580b67(0x24);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00595f0c();
  }
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x10) = 0;
    if (param_1 != (int *)0x0) {
      iVar2 = (**(code **)(*param_1 + 4))();
      *(int *)(iVar1 + 0x14) = iVar2;
      if (iVar2 == 0) {
        return 0;
      }
    }
    iVar2 = FUN_00580b67(0x14);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_005956ec(iVar1,0,"Stmts");
    }
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  return 0;
}



// --- FUN_005ab2ce @ 005ab2ce (131 bytes) ---

int __fastcall FUN_005ab2ce(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x18) != 0) {
    iVar1 = FUN_00580b67(0x24);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_00595f0c();
    }
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x10) = 6;
      iVar2 = FUN_00580b67(0x50);
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_00595fcf(0,0,0,0,1,param_1 + 0x20);
      }
      if (iVar2 != 0) {
        *(int *)(iVar1 + 0x18) = iVar2;
        iVar2 = FUN_00580b67(0x14);
        if (iVar2 == 0) {
          iVar1 = 0;
        }
        else {
          iVar1 = FUN_005956ec(iVar1,0,"Stmts");
        }
        if (iVar1 != 0) {
          return iVar1;
        }
      }
    }
  }
  return 0;
}



// --- FUN_005ab351 @ 005ab351 (27 bytes) ---

undefined4 FUN_005ab351(void)

{
  FUN_0057fae8(1);
  FUN_00583066();
  return 0;
}



// --- FUN_005ab36c @ 005ab36c (274 bytes) ---

void __thiscall FUN_005ab36c(uint *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *local_c;
  int local_8;
  
  local_c = (int *)0x0;
  local_8 = 0;
  FUN_005cbe58();
  if (param_2 == 0) {
LAB_005ab3b8:
    iVar1 = FUN_005cf09f(param_1[1],*param_1 & 0xc3,local_8,&local_c);
    if (-1 < iVar1) {
      uVar2 = (**(code **)(*local_c + 0x10))(local_c);
      puVar3 = (undefined4 *)FUN_00539db0(uVar2,1);
      if (puVar3 != (undefined4 *)0x0) {
        puVar4 = (undefined4 *)(**(code **)(*local_c + 0xc))(local_c);
        puVar6 = puVar3;
        for (uVar5 = uVar2 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *puVar6 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar6 = puVar6 + 1;
        }
        for (uVar5 = uVar2 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined1 *)puVar6 = *(undefined1 *)puVar4;
          puVar4 = (undefined4 *)((int)puVar4 + 1);
          puVar6 = (undefined4 *)((int)puVar6 + 1);
        }
        if (local_c != (int *)0x0) {
          (**(code **)(*local_c + 8))(local_c);
          local_c = (int *)0x0;
        }
        iVar1 = FUN_00580b67(0x38);
        if (iVar1 == 0) {
          iVar1 = 0;
        }
        else {
          iVar1 = FUN_005962c5(param_1 + 8,puVar3,uVar2);
        }
        if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_8);
        }
        FUN_005ce417();
        goto LAB_005ab467;
      }
    }
  }
  else {
    iVar1 = FUN_00401370(8);
    if (iVar1 == 0) {
      local_8 = 0;
    }
    else {
      local_8 = FUN_005cf557(param_1,param_1[4]);
    }
    if (local_8 != 0) goto LAB_005ab3b8;
  }
  FUN_005ce417();
LAB_005ab467:
  param_1[0x10] = 1;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_8);
}



// --- FUN_005ab4a5 @ 005ab4a5 (1 bytes) ---

void FUN_005ab4a5(void)

{
  return;
}



// --- FUN_005ab4a6 @ 005ab4a6 (307 bytes) ---

undefined4 FUN_005ab4a6(int param_1,int param_2)

{
  int *piVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  uint uVar10;
  int *piVar11;
  bool bVar12;
  
  iVar8 = *(int *)(param_2 + 0x14);
  piVar11 = (int *)(param_1 + 0x1c);
  if (*piVar11 != 0) {
    do {
      iVar7 = *piVar11;
      pbVar9 = *(byte **)(iVar8 + 0x18);
      pbVar5 = *(byte **)(iVar7 + 0x10);
      do {
        bVar2 = *pbVar9;
        bVar12 = bVar2 < *pbVar5;
        if (bVar2 != *pbVar5) {
LAB_005ab4ef:
          iVar6 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
          goto LAB_005ab4f4;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar9[1];
        bVar12 = bVar2 < pbVar5[1];
        if (bVar2 != pbVar5[1]) goto LAB_005ab4ef;
        pbVar9 = pbVar9 + 2;
        pbVar5 = pbVar5 + 2;
      } while (bVar2 != 0);
      iVar6 = 0;
LAB_005ab4f4:
      if (iVar6 < 0) {
        piVar11 = (int *)(iVar7 + 8);
      }
      else {
        if (iVar6 < 1) break;
        piVar11 = (int *)(iVar7 + 0xc);
      }
    } while (*piVar11 != 0);
    if (*piVar11 != 0) goto LAB_005ab536;
  }
  iVar7 = FUN_00580b67(0x18);
  if (iVar7 == 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = FUN_0059578f(*(undefined4 *)(iVar8 + 0x18),0,0,0);
  }
  *piVar11 = iVar8;
  if (iVar8 == 0) {
    return 0x8007000e;
  }
LAB_005ab536:
  iVar8 = FUN_00580b67(0x14);
  uVar10 = 0;
  if (iVar8 == 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = FUN_005956ec(param_2,*(undefined4 *)(*piVar11 + 0x14),"Stmts");
  }
  *(int *)(*piVar11 + 0x14) = iVar8;
  if (iVar8 == 0) {
    return 0x8007000e;
  }
  if (*(int *)(*(int *)(*piVar11 + 0x14) + 0xc) == 0) {
    iVar8 = *piVar11;
    piVar1 = piVar11;
    while (iVar8 != 0) {
      while ((iVar8 = *piVar1, iVar8 != 0 && (iVar7 = *(int *)(iVar8 + 8), iVar7 != 0))) {
        uVar3 = *(undefined4 *)(iVar7 + 0xc);
        *(int *)(iVar7 + 0xc) = iVar8;
        *(undefined4 *)(iVar8 + 8) = uVar3;
        *piVar1 = iVar7;
      }
      piVar1 = (int *)(iVar8 + 0xc);
      uVar10 = uVar10 + 1;
      iVar8 = *piVar1;
    }
    while (uVar10 = uVar10 >> 1, uVar4 = uVar10, piVar1 = piVar11, uVar10 != 0) {
      for (; uVar4 != 0; uVar4 = uVar4 - 1) {
        iVar8 = *piVar1;
        if ((iVar8 != 0) && (iVar7 = *(int *)(iVar8 + 0xc), iVar7 != 0)) {
          uVar3 = *(undefined4 *)(iVar7 + 8);
          *(int *)(iVar7 + 8) = iVar8;
          *(undefined4 *)(iVar8 + 0xc) = uVar3;
          *piVar1 = iVar7;
        }
        piVar1 = (int *)(*piVar1 + 0xc);
      }
    }
  }
  return 0;
}



// --- FUN_005ab5d9 @ 005ab5d9 (271 bytes) ---

undefined4 __thiscall FUN_005ab5d9(undefined4 param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  undefined8 uVar7;
  undefined1 local_20 [4];
  int local_1c;
  undefined1 local_14 [4];
  int local_10;
  undefined4 local_8;
  
  if ((param_3 == 0) != (*(int *)(param_2 + 0x1c) == 0)) {
    return 0xffffffff;
  }
  local_8 = param_1;
  if (param_3 != 0) {
    iVar3 = FUN_00539130(*(undefined4 *)(*(int *)(param_2 + 0x1c) + 0x18),0,local_14);
    if ((iVar3 < 0) || (iVar3 = FUN_00539130(*(undefined4 *)(param_3 + 0x18),0,local_20), iVar3 < 0)
       ) {
      pbVar5 = *(byte **)(*(int *)(param_2 + 0x1c) + 0x18);
      pbVar4 = *(byte **)(param_3 + 0x18);
      do {
        bVar1 = *pbVar4;
        bVar6 = bVar1 < *pbVar5;
        if (bVar1 != *pbVar5) {
LAB_005ab66c:
          iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
          goto LAB_005ab671;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar6 = bVar1 < pbVar5[1];
        if (bVar1 != pbVar5[1]) goto LAB_005ab66c;
        pbVar4 = pbVar4 + 2;
        pbVar5 = pbVar5 + 2;
      } while (bVar1 != 0);
      iVar3 = 0;
LAB_005ab671:
      if (iVar3 != 0) {
        return 0xffffffff;
      }
    }
    else if (local_10 != local_1c) {
      return 0xffffffff;
    }
  }
  iVar3 = *(int *)(param_2 + 0x24);
  do {
    if (iVar3 == 0) {
LAB_005ab6d9:
      if (param_4 != 0) {
        return 0xffffffff;
      }
      return 0;
    }
    if (param_4 == 0) {
      if (iVar3 != 0) {
        return 0xffffffff;
      }
      goto LAB_005ab6d9;
    }
    iVar3 = *(int *)(*(int *)(iVar3 + 8) + 0x18);
    iVar2 = *(int *)(*(int *)(param_4 + 8) + 0x18);
    if (*(int *)(iVar3 + 0x1c) != *(int *)(iVar2 + 0x1c)) {
      return 0xffffffff;
    }
    uVar7 = FUN_005aacca(*(undefined4 *)(iVar3 + 0x20),*(undefined4 *)(iVar2 + 0x20));
    iVar3 = (int)((ulonglong)uVar7 >> 0x20);
    if ((int)uVar7 == 0) {
      return 0xffffffff;
    }
    do {
      iVar3 = *(int *)(iVar3 + 0xc);
      if (iVar3 == 0) break;
    } while (*(int *)(*(int *)(iVar3 + 8) + 4) != 6);
    do {
      param_4 = *(int *)(param_4 + 0xc);
      if (param_4 == 0) break;
    } while (*(int *)(*(int *)(param_4 + 8) + 4) != 6);
  } while( true );
}



// --- FUN_005ab6e8 @ 005ab6e8 (20 bytes) ---

undefined4 __fastcall FUN_005ab6e8(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(iVar1 + 0xc);
    *(undefined4 *)(iVar1 + 0xc) = 0;
  }
  return 0;
}



// --- FUN_005ab6fc @ 005ab6fc (316 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005ab6fc(int *param_1,int *param_2)

{
  double dVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *param_1;
  if (iVar2 == 0) {
    iVar2 = *param_2;
    if (((iVar2 != 0) && (iVar2 != 1)) && (iVar2 != 2)) {
      if (iVar2 != 3) {
        return 0x80004005;
      }
      param_1[2] = (uint)((NAN(_DAT_00c45c28) || NAN(*(double *)(param_2 + 2))) ==
                         (_DAT_00c45c28 == *(double *)(param_2 + 2)));
      return 0;
    }
    param_1[2] = (uint)(param_2[2] != 0);
    return 0;
  }
  if ((iVar2 == 1) || (iVar2 == 2)) {
    iVar2 = *param_2;
    if (iVar2 == 0) {
      uVar3 = (uint)(param_2[2] != 0);
    }
    else if ((iVar2 == 1) || (iVar2 == 2)) {
      uVar3 = param_2[2];
    }
    else {
      if (iVar2 != 3) {
        return 0x80004005;
      }
      uVar3 = FUN_004dcc66();
    }
    goto LAB_005ab7ee;
  }
  if (iVar2 == 3) {
    iVar2 = *param_2;
    if (iVar2 == 0) {
      dVar1 = (double)(param_2[2] != 0);
    }
    else if (iVar2 == 1) {
      dVar1 = (double)param_2[2];
    }
    else if (iVar2 == 2) {
      dVar1 = (double)param_2[2];
      if (param_2[2] < 0) {
        dVar1 = dVar1 + _DAT_00c45500;
      }
    }
    else {
      if (iVar2 != 3) {
        return 0x80004005;
      }
      dVar1 = *(double *)(param_2 + 2);
    }
    *(double *)(param_1 + 2) = dVar1;
    return 0;
  }
  if (iVar2 == 4) {
    if (*param_2 != 4) goto LAB_005ab737;
  }
  else {
    if (iVar2 != 5) {
      return 0x80004005;
    }
LAB_005ab737:
    if (*param_2 != 4) {
      if (*param_2 == 5) {
        param_1[2] = param_2[2];
        param_1[3] = param_2[3];
        return 0;
      }
      return 0x80004005;
    }
    *param_1 = 4;
  }
  uVar3 = param_2[2];
LAB_005ab7ee:
  param_1[2] = uVar3;
  return 0;
}



// --- FUN_005ab838 @ 005ab838 (95 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005ab838(uint *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *param_2;
  if (iVar1 == 0) {
    uVar2 = (uint)(param_2[2] != 0);
  }
  else if ((iVar1 == 1) || (iVar1 == 2)) {
    uVar2 = param_2[2];
  }
  else {
    if (iVar1 != 3) {
      return 0x80004005;
    }
    uVar2 = FUN_004dcc66();
  }
  *param_1 = uVar2;
  return 0;
}



// --- FUN_005ab897 @ 005ab897 (115 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005ab897(int *param_1,double param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 == 0) {
    if ((NAN(_DAT_00c45c28) || NAN(param_2)) == (_DAT_00c45c28 == param_2)) {
      iVar1 = 1;
    }
    else {
      iVar1 = 0;
    }
  }
  else {
    if ((iVar1 != 1) && (iVar1 != 2)) {
      if (iVar1 == 3) {
        *(double *)(param_1 + 2) = param_2;
        return 0;
      }
      return 0x80004005;
    }
    iVar1 = FUN_004dcc66();
  }
  param_1[2] = iVar1;
  return 0;
}



// --- FUN_005ab90a @ 005ab90a (255 bytes) ---

void FUN_005ab90a(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  STRSAFE_LPSTR pszDest;
  char *pcVar6;
  int local_1c;
  char local_18 [15];
  undefined1 local_9;
  undefined4 local_8;
  
  local_8 = DAT_00d39fcc;
  if ((((param_1 != 0) && (*(int *)(param_1 + 4) == 3)) && (*(int *)(param_1 + 0x10) == 2)) &&
     (((param_2 != 0 && (*(int *)(param_2 + 4) == 3)) && (*(int *)(param_2 + 0x10) == 9)))) {
    iVar4 = FUN_00580b67(0x30);
    if (iVar4 == 0) {
      local_1c = 0;
    }
    else {
      local_1c = FUN_005958f3((int *)(param_2 + 0x10));
    }
    if (local_1c != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x18);
      pcVar3 = *(char **)(param_2 + 0x18);
      FID_conflict__StringCbPrintfA(local_18,0x10,"%u",uVar2);
      pcVar5 = local_18;
      local_9 = 0;
      do {
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      pcVar6 = pcVar3;
      do {
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      pcVar5 = pcVar5 + (int)(pcVar6 + ((1 - (int)(pcVar3 + 1)) - (int)(local_18 + 1)));
      pszDest = (STRSAFE_LPSTR)FUN_00539db0(pcVar5,1);
      if (pszDest != (STRSAFE_LPSTR)0x0) {
        FID_conflict__StringCbPrintfA(pszDest,(size_t)pcVar5,"%u%s",uVar2,pcVar3);
        pszDest[(int)(pcVar5 + -1)] = '\0';
        *(STRSAFE_LPSTR *)(local_1c + 0x18) = pszDest;
      }
    }
  }
  __security_check_cookie(local_8);
  return;
}



// --- FUN_005aba09 @ 005aba09 (208 bytes) ---

int FUN_005aba09(int param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  STRSAFE_LPSTR pszDest;
  
  iVar4 = param_1;
  if ((((param_1 != 0) && (*(int *)(param_1 + 4) == 3)) && (*(int *)(param_1 + 0x10) == 10)) &&
     (((param_2 != 0 && (*(int *)(param_2 + 4) == 3)) && (*(int *)(param_2 + 0x10) == 10)))) {
    iVar5 = FUN_00580b67(0x30);
    if (iVar5 == 0) {
      param_1 = 0;
    }
    else {
      param_1 = FUN_005958f3((int *)(param_1 + 0x10));
    }
    if (param_1 != 0) {
      pcVar2 = *(char **)(iVar4 + 0x18);
      pcVar3 = *(char **)(param_2 + 0x18);
      pcVar6 = pcVar2;
      do {
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      pcVar7 = pcVar3;
      do {
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      pcVar6 = pcVar6 + (int)(pcVar7 + ((1 - (int)(pcVar3 + 1)) - (int)(pcVar2 + 1)));
      pszDest = (STRSAFE_LPSTR)FUN_00539db0(pcVar6,1);
      if (pszDest != (STRSAFE_LPSTR)0x0) {
        FID_conflict__StringCbPrintfA(pszDest,(size_t)pcVar6,"%s%s",pcVar2,pcVar3);
        pszDest[(int)(pcVar6 + -1)] = '\0';
        *(STRSAFE_LPSTR *)(param_1 + 0x18) = pszDest;
        return param_1;
      }
    }
  }
  return 0;
}



// --- FUN_005abad9 @ 005abad9 (305 bytes) ---

void FUN_005abad9(int param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  bool bVar3;
  undefined4 uVar4;
  char *pcVar5;
  char local_108 [255];
  undefined1 local_9;
  undefined4 local_8;
  
  local_8 = DAT_00d39fcc;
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
    if (*(int *)(param_1 + 0x40) != 0) goto LAB_005abbf7;
    iVar1 = *(int *)(param_1 + 0x20);
    if (iVar1 < 10) {
      if (iVar1 != 9) {
        if (iVar1 == 0) {
          pcVar5 = "version token";
        }
        else {
          if (iVar1 == 1) {
            iVar1 = param_1 + 0x28;
            goto LAB_005abb81;
          }
          if (iVar1 < 2) {
LAB_005abba8:
            pcVar5 = "token";
          }
          else if (iVar1 < 5) {
            pcVar5 = "integer constant";
          }
          else {
            if (8 < iVar1) goto LAB_005abba8;
            pcVar5 = "float constant";
          }
        }
        goto LAB_005abbc2;
      }
      iVar1 = *(int *)(param_1 + 0x28);
LAB_005abb81:
      FID_conflict__StringCbPrintfA(local_108,0x100,"token \'%s\'",iVar1);
    }
    else {
      if (iVar1 == 10) {
        pcVar5 = "string constant";
      }
      else if (iVar1 == 0xc) {
        pcVar5 = "end of line";
      }
      else {
        if (iVar1 != 0xd) goto LAB_005abba8;
        pcVar5 = "end of file";
      }
LAB_005abbc2:
      FID_conflict__StringCbPrintfA(local_108,0x100,pcVar5);
    }
    pcVar5 = "syntax error: unexpected %s";
    uVar4 = 3000;
  }
  else {
    _StringVPrintfWorkerA_16(local_108,0x100,param_2,&stack0x0000000c);
    pcVar5 = "%s";
    uVar4 = 0;
    local_9 = 0;
  }
  FUN_0058385b(*(int *)(param_1 + 4) + 0x18,param_1 + 0x20,uVar4,pcVar5,local_108);
LAB_005abbf7:
  *(undefined4 *)(param_1 + 0x40) = 1;
  __security_check_cookie(local_8);
  return;
}



// --- FUN_005abc0a @ 005abc0a (102 bytes) ---

void FUN_005abc0a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 local_108 [255];
  undefined1 local_9;
  undefined4 local_8;
  
  local_8 = DAT_00d39fcc;
  _StringVPrintfWorkerA_16(local_108,0x100,param_4,&stack0x00000014);
  local_9 = 0;
  FUN_0058385b(*(int *)(param_1 + 4) + 0x18,param_2,param_3,&DAT_00c4f13c,local_108);
  *(undefined4 *)(param_1 + 0x40) = 1;
  __security_check_cookie(local_8);
  return;
}



// --- FUN_005abc70 @ 005abc70 (93 bytes) ---

void FUN_005abc70(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 local_108 [255];
  undefined1 local_9;
  undefined4 local_8;
  
  local_8 = DAT_00d39fcc;
  _StringVPrintfWorkerA_16(local_108,0x100,param_4,&stack0x00000014);
  local_9 = 0;
  FUN_0058395f(*(int *)(param_1 + 4) + 0x18,param_2,param_3,&DAT_00c4f13c,local_108);
  __security_check_cookie(local_8);
  return;
}



// --- FUN_005abccd @ 005abccd (104 bytes) ---

void FUN_005abccd(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 local_108 [255];
  undefined1 local_9;
  undefined4 local_8;
  
  local_8 = DAT_00d39fcc;
  _StringVPrintfWorkerA_16(local_108,0x100,param_4,&stack0x00000014);
  local_9 = 0;
  FUN_0058385b(*(int *)(param_1 + 4) + 0x18,param_2,param_3,&DAT_00c4f13c,local_108);
  *(undefined4 *)(param_1 + 0x40) = 1;
  *(undefined4 *)(param_1 + 0x44) = 1;
  __security_check_cookie(local_8);
  return;
}



// --- FUN_005abd35 @ 005abd35 (53 bytes) ---

int __thiscall FUN_005abd35(int param_1,int param_2)

{
  if (param_2 == 0) {
    if (*(int *)(param_1 + 0x40) == 0) {
      FUN_005abccd(param_1,0,0,"internal error: production failed!");
    }
    *(undefined4 *)(param_1 + 0x40) = 1;
    *(undefined4 *)(param_1 + 0x44) = 1;
  }
  return param_2;
}



// --- FUN_005abd6a @ 005abd6a (100 bytes) ---

undefined4 __thiscall FUN_005abd6a(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((*(int *)(param_1 + 0x10) != 0) && (param_3 == 0)) {
    param_3 = *(int *)(*(int *)(param_1 + 0x10) + 0x14);
  }
  iVar1 = FUN_00580b67(0x24);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_005959fb(param_2,param_3,0,0,*(undefined4 *)(param_1 + 0x10));
  }
  if (iVar1 == 0) {
    FUN_005abccd(param_1,0,0,"internal error: out of memory");
    uVar2 = 0x8007000e;
  }
  else {
    *(int *)(param_1 + 0x10) = iVar1;
    uVar2 = 0;
  }
  return uVar2;
}



// --- FUN_005abdce @ 005abdce (151 bytes) ---

int __fastcall FUN_005abdce(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 == 0) {
    FUN_005abccd(param_1,0,0,"internal error: scope underflow");
    return -0x7fffbffb;
  }
  if (((*(int *)(iVar1 + 0x10) == 4) && (*(int *)(iVar1 + 0x20) != 0)) &&
     (*(int *)(*(int *)(iVar1 + 0x20) + 0x10) != 4)) {
    for (piVar2 = (int *)(iVar1 + 0x18); *piVar2 != 0; piVar2 = (int *)(*piVar2 + 0xc)) {
      *(undefined4 *)(*(int *)(*piVar2 + 8) + 0x2c) = 1;
      iVar1 = FUN_005ab4a6(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x20),
                           *(undefined4 *)(*piVar2 + 8));
      if (iVar1 < 0) {
        return iVar1;
      }
    }
    *piVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x20) + 0x18);
    *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x10) + 0x20) + 0x18) =
         *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x18);
    *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x18) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar1 + 0x20);
  *(undefined4 *)(iVar1 + 0x20) = 0;
  return 0;
}



// --- FUN_005abe65 @ 005abe65 (330 bytes) ---

int __thiscall FUN_005abe65(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 uVar6;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    FUN_005abccd(param_1,0,0,"internal error: scope missing");
    iVar1 = -0x7fffbffb;
  }
  else {
    iVar1 = *(int *)(param_2 + 0x14);
    iVar3 = iVar1 + 0x10;
    for (iVar2 = FUN_005aab7d(iVar3,*(int *)(param_1 + 0x10)); iVar2 != 0;
        iVar2 = *(int *)(iVar2 + 0xc)) {
      if ((*(int *)(*(int *)(iVar2 + 8) + 0x2c) == 0) &&
         ((*(int *)(param_2 + 0x10) != 2 || (*(int *)(*(int *)(iVar2 + 8) + 0x10) != 2)))) {
        if ((param_3 != 0) && (iVar2 = FUN_00595673(param_2,*(undefined4 *)(iVar2 + 8)), iVar2 != 0)
           ) {
          return 0;
        }
        uVar6 = *(undefined4 *)(iVar1 + 0x18);
        pcVar5 = "redefinition of \'%s\'";
        uVar4 = 0xbbb;
        goto LAB_005abef0;
      }
    }
    iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 0x20);
    if ((((iVar2 == 0) || (*(int *)(*(int *)(param_1 + 0x10) + 0x10) != 3)) ||
        (*(int *)(iVar2 + 0x10) != 2)) || (iVar2 = FUN_005aab7d(iVar3,iVar2), iVar2 == 0)) {
      iVar1 = FUN_00580b67(0x14);
      iVar2 = 0;
      if (iVar1 != 0) {
        iVar2 = FUN_005956ec(0,0,"Stmts");
      }
      if (iVar2 != 0) {
        iVar1 = FUN_00595694(param_2);
        *(int *)(iVar2 + 8) = iVar1;
        if (iVar1 != 0) {
          *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x14);
          *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(*(int *)(iVar2 + 8) + 0x20);
          *(undefined4 *)(*(int *)(iVar2 + 8) + 0x24) = *(undefined4 *)(param_1 + 0x4c);
          *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(*(int *)(iVar2 + 8) + 0x24);
          *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + 1;
          *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x18);
          *(int *)(*(int *)(param_1 + 0x10) + 0x18) = iVar2;
          iVar1 = FUN_005ab4a6(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(iVar2 + 8));
          if (-1 < iVar1) {
            return 0;
          }
          return iVar1;
        }
      }
      iVar1 = -0x7ff8fff2;
    }
    else {
      uVar6 = *(undefined4 *)(iVar1 + 0x18);
      pcVar5 = "redefinition of formal parameter \'%s\'";
      uVar4 = 0xbdc;
LAB_005abef0:
      FUN_005abc0a(param_1,iVar3,uVar4,pcVar5,uVar6);
      iVar1 = -0x7fffbffb;
    }
  }
  return iVar1;
}



// --- FUN_005abfaf @ 005abfaf (149 bytes) ---

undefined4 __thiscall FUN_005abfaf(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_2 == 0) {
    return 0;
  }
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 == 1) {
    do {
      if (*(int *)(param_2 + 4) != 1) break;
      FUN_005abfaf(*(undefined4 *)(param_2 + 8),param_3);
      param_2 = *(int *)(param_2 + 0xc);
    } while (param_2 != 0);
    if (param_2 == 0) {
      return 0;
    }
  }
  else if (iVar1 == 6) {
    param_2 = *(int *)(param_2 + 0x18);
  }
  else if (iVar1 == 8) {
    param_2 = *(int *)(param_2 + 0x10);
  }
  else {
    if (iVar1 == 9) {
      if (param_3 != 0) {
        *(byte *)(param_2 + 0x21) = *(byte *)(param_2 + 0x21) | 2;
        return 0;
      }
      *(byte *)(param_2 + 0x21) = *(byte *)(param_2 + 0x21) & 0xfd;
      return 0;
    }
    if (iVar1 != 0xb) {
      FUN_005abccd(param_1,0,0,"internal error: unknown node");
      return 0;
    }
    param_2 = *(int *)(param_2 + 0x20);
  }
  FUN_005abfaf(param_2,param_3);
  return 0;
}



// --- FUN_005ac044 @ 005ac044 (141 bytes) ---

undefined4 __thiscall FUN_005ac044(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if ((*(uint *)(param_2 + 0x10) & *(uint *)(param_3 + 0x10)) != 0) {
    FUN_005abc0a(param_1,param_1 + 0x20,0xbe8,"duplicate usages specified");
  }
  if ((*(int *)(param_2 + 0x14) != 0) && (*(int *)(param_3 + 0x14) != 0)) {
    puVar2 = (undefined4 *)(*(int *)(param_3 + 0x14) + 0x10);
    puVar3 = (undefined4 *)(param_1 + 0x20);
    for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    FUN_005abad9(param_1,"syntax error");
  }
  *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) | *(uint *)(param_3 + 0x10);
  if ((*(int *)(param_2 + 0x14) == 0) && (*(int *)(param_3 + 0x14) != 0)) {
    iVar1 = FUN_00595694(*(int *)(param_3 + 0x14));
    *(int *)(param_2 + 0x14) = iVar1;
    if (iVar1 == 0) {
      return 0x8007000e;
    }
  }
  return 0;
}



// --- FUN_005ac0d1 @ 005ac0d1 (115 bytes) ---

uint __thiscall FUN_005ac0d1(undefined4 param_1,int param_2)

{
  int iVar1;
  
  while( true ) {
    while( true ) {
      while( true ) {
        while( true ) {
          if (param_2 == 0) {
            return 0;
          }
          iVar1 = *(int *)(param_2 + 4);
          if (iVar1 != 1) break;
          iVar1 = FUN_005ac0d1(*(undefined4 *)(param_2 + 8));
          if (iVar1 != 0) {
            return 1;
          }
          param_2 = *(int *)(param_2 + 0xc);
        }
        if (iVar1 != 6) break;
        param_2 = *(int *)(param_2 + 0x18);
      }
      if (iVar1 != 8) break;
      param_2 = *(int *)(param_2 + 0x10);
    }
    if (iVar1 == 9) {
      return *(uint *)(param_2 + 0x20) & 0x200;
    }
    if (iVar1 != 0xb) break;
    param_2 = *(int *)(param_2 + 0x20);
  }
  FUN_005abccd(param_1,0,0,"internal error: unknown node");
  return 0;
}



// --- FUN_005ac144 @ 005ac144 (119 bytes) ---

undefined4 __thiscall FUN_005ac144(undefined4 param_1,int param_2)

{
  int iVar1;
  
  while( true ) {
    while( true ) {
      while( true ) {
        while( true ) {
          if (param_2 == 0) {
            return 1;
          }
          iVar1 = *(int *)(param_2 + 4);
          if (iVar1 != 1) break;
          iVar1 = FUN_005ac144(*(undefined4 *)(param_2 + 8));
          if (iVar1 == 0) {
            return 0;
          }
          param_2 = *(int *)(param_2 + 0xc);
        }
        if (iVar1 != 6) break;
        param_2 = *(int *)(param_2 + 0x18);
      }
      if (iVar1 != 8) break;
      param_2 = *(int *)(param_2 + 0x10);
    }
    if (iVar1 == 9) break;
    if (iVar1 != 0xb) {
      FUN_005abccd(param_1,0,0,"internal error: unknown node");
      return 0;
    }
    param_2 = *(int *)(param_2 + 0x20);
  }
  if (*(int *)(param_2 + 0x10) < 0) {
    return 0;
  }
  if (2 < *(int *)(param_2 + 0x10)) {
    return 0;
  }
  return 1;
}



// --- FUN_005ac1bb @ 005ac1bb (142 bytes) ---

int __thiscall FUN_005ac1bb(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = 0;
  if (param_2 == 0) {
    return 0;
  }
  do {
    if (*(int *)(param_2 + 4) != 1) break;
    iVar1 = FUN_005ac1bb(*(undefined4 *)(param_2 + 8));
    param_2 = *(int *)(param_2 + 0xc);
    iVar2 = iVar2 + iVar1;
  } while (param_2 != 0);
  if (param_2 == 0) {
    return iVar2;
  }
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 == 6) {
    uVar3 = *(undefined4 *)(param_2 + 0x18);
  }
  else {
    if (iVar1 == 8) {
      iVar1 = FUN_005ac1bb(*(undefined4 *)(param_2 + 0x10));
      iVar1 = iVar1 * *(int *)(param_2 + 0x14);
      goto LAB_005ac240;
    }
    if (iVar1 == 9) {
      iVar1 = *(int *)(param_2 + 0x1c) * *(int *)(param_2 + 0x18);
      goto LAB_005ac240;
    }
    if (iVar1 != 0xb) {
      FUN_005abccd(param_1,0,0,"internal error: unknown node");
      return 0;
    }
    uVar3 = *(undefined4 *)(param_2 + 0x20);
  }
  iVar1 = FUN_005ac1bb(uVar3);
LAB_005ac240:
  return iVar1 + iVar2;
}



// --- FUN_005ac249 @ 005ac249 (643 bytes) ---

void FUN_005ac249(char *param_1,uint param_2,int param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  char *pszFormat;
  char *local_10c;
  char local_108 [255];
  undefined1 local_9;
  undefined4 local_8;
  
  local_8 = DAT_00d39fcc;
  local_10c = local_108;
  if (param_3 == 0) {
    local_10c = "void";
    goto LAB_005ac485;
  }
  iVar4 = *(int *)(param_3 + 4);
  if (iVar4 == 1) {
    iVar4 = FUN_005ac0d1(param_3);
    pcVar5 = "const ";
    if (iVar4 == 0) {
      pcVar5 = "";
    }
    pcVar3 = (char *)FUN_005ac1bb(param_3);
    pszFormat = "%sstruct{%u}";
LAB_005ac46d:
    FID_conflict__StringCbPrintfA(local_108,0xff,pszFormat,pcVar5,pcVar3);
  }
  else {
    if (iVar4 == 8) {
      iVar2 = *(int *)(param_3 + 4);
      iVar4 = param_3;
      while (iVar2 == 8) {
        iVar4 = *(int *)(iVar4 + 0x10);
        iVar2 = *(int *)(iVar4 + 4);
      }
      iVar4 = FUN_005ac249(local_108,0xff,iVar4);
      for (; *(int *)(param_3 + 4) == 8; param_3 = *(int *)(param_3 + 0x10)) {
        FID_conflict__StringCbPrintfA
                  (local_108 + iVar4,0xff - iVar4,"[%u]",*(undefined4 *)(param_3 + 0x14));
        pcVar5 = local_108 + iVar4;
        local_9 = 0;
        do {
          cVar1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
        iVar4 = (int)pcVar5 - (int)(local_108 + 1);
      }
      goto LAB_005ac485;
    }
    if (iVar4 != 9) {
      local_10c = "unknown";
      goto LAB_005ac485;
    }
    pcVar5 = "const ";
    if ((*(byte *)(param_3 + 0x21) & 2) == 0) {
      pcVar5 = "";
    }
    switch(*(undefined4 *)(param_3 + 0x14)) {
    case 0:
      pcVar3 = "bool";
      break;
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
      pcVar3 = "int";
      break;
    case 9:
    case 0xb:
      pcVar3 = "float";
      break;
    case 10:
      pcVar3 = "half";
      break;
    case 0xc:
      pcVar3 = "double";
      break;
    case 0xd:
      pcVar3 = "NULL";
      break;
    case 0xe:
      pcVar3 = "string";
      break;
    case 0xf:
      pcVar3 = "texture";
      break;
    case 0x10:
      pcVar3 = "texture1D";
      break;
    case 0x11:
      pcVar3 = "texture2D";
      break;
    case 0x12:
      pcVar3 = "texture3D";
      break;
    case 0x13:
      pcVar3 = "textureCUBE";
      break;
    case 0x14:
      pcVar3 = "sampler";
      break;
    case 0x15:
      pcVar3 = "sampler1D";
      break;
    case 0x16:
      pcVar3 = "sampler2D";
      break;
    case 0x17:
      pcVar3 = "sampler3D";
      break;
    case 0x18:
      pcVar3 = "samplerCUBE";
      break;
    case 0x19:
      pcVar3 = "pixelshader";
      break;
    case 0x1a:
      pcVar3 = "vertexshader";
      break;
    case 0x1b:
      pcVar3 = "pixelfragment";
      break;
    case 0x1c:
      pcVar3 = "vertexfragment";
      break;
    case 0x1d:
      pcVar3 = "stateblock";
      break;
    default:
      pcVar3 = "unknown";
    }
    if (*(int *)(param_3 + 0x10) == 1) {
      FID_conflict__StringCbPrintfA
                (local_108,0xff,"%s%s%u",pcVar5,pcVar3,*(undefined4 *)(param_3 + 0x1c));
    }
    else {
      if (*(int *)(param_3 + 0x10) != 2) {
        pszFormat = "%s%s";
        goto LAB_005ac46d;
      }
      FID_conflict__StringCbPrintfA
                (local_108,0xff,"%s%s%ux%u",pcVar5,pcVar3,*(undefined4 *)(param_3 + 0x18),
                 *(undefined4 *)(param_3 + 0x1c));
    }
  }
  local_9 = 0;
LAB_005ac485:
  pcVar5 = local_10c;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar6 = (int)pcVar5 - (int)(local_10c + 1);
  if (param_2 < (uint)((int)pcVar5 - (int)(local_10c + 1))) {
    uVar6 = param_2;
  }
  pcVar5 = param_1;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar5 = *(undefined4 *)local_10c;
    local_10c = local_10c + 4;
    pcVar5 = pcVar5 + 4;
  }
  for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar5 = *local_10c;
    local_10c = local_10c + 1;
    pcVar5 = pcVar5 + 1;
  }
  param_1[uVar6] = '\0';
  __security_check_cookie(local_8);
  return;
}



// --- FUN_005ac544 @ 005ac544 (203 bytes) ---

undefined4 __thiscall FUN_005ac544(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  
  if (param_2 != 0) {
    do {
      iVar1 = *(int *)(param_2 + 4);
      if (iVar1 == 1) {
        uVar2 = FUN_005ac1bb(*(undefined4 *)(param_2 + 8));
        if (param_3 < uVar2) {
          param_2 = *(int *)(param_2 + 8);
        }
        else {
          param_2 = *(int *)(param_2 + 0xc);
          param_3 = param_3 - uVar2;
        }
      }
      else if (iVar1 == 6) {
        param_2 = *(int *)(param_2 + 0x18);
      }
      else if (iVar1 == 8) {
        param_2 = *(int *)(param_2 + 0x10);
        uVar2 = FUN_005ac1bb(param_2);
        if (uVar2 == 0) {
          return 0x80004005;
        }
        param_3 = param_3 % uVar2;
      }
      else {
        if (iVar1 == 9) {
          iVar1 = *(int *)(param_2 + 0x10);
          if (((iVar1 == 0) || (iVar1 == 1)) || (iVar1 == 2)) {
            *(undefined4 *)(param_4 + 0x10) = 0;
          }
          else if (iVar1 == 3) {
            *(undefined4 *)(param_4 + 0x10) = 3;
          }
          *(undefined4 *)(param_4 + 0x14) = *(undefined4 *)(param_2 + 0x14);
          *(undefined4 *)(param_4 + 0x18) = 1;
          *(undefined4 *)(param_4 + 0x1c) = 1;
          *(uint *)(param_4 + 0x20) = *(uint *)(param_2 + 0x20) & 0x200;
          return 0;
        }
        if (iVar1 != 0xb) {
          FUN_005abccd(param_1,0,0,"internal error: unknown node");
          return 0;
        }
        param_2 = *(int *)(param_2 + 0x20);
      }
    } while (param_2 != 0);
  }
  return 0x80004005;
}



// --- FUN_005ac60f @ 005ac60f (69 bytes) ---

undefined4 __thiscall FUN_005ac60f(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x10);
  while( true ) {
    if (iVar2 == 0) {
      return param_2;
    }
    iVar1 = *(int *)(iVar2 + 0x10);
    if (((iVar1 == 2) || (iVar1 == 3)) || (iVar1 == 4)) break;
    iVar2 = *(int *)(iVar2 + 0x20);
  }
  FUN_005abc0a(param_1,param_1 + 0x20,0xbf8,"object literals are not allowed inside functions");
  return 0;
}



// --- FUN_005ac654 @ 005ac654 (4761 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_005ac654(undefined4 param_1,int param_2,double *param_3)

{
  double *pdVar1;
  uint *puVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  double *pdVar11;
  int iVar12;
  undefined8 *puVar13;
  undefined4 *puVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  float10 fVar19;
  undefined8 uVar20;
  uint local_68 [13];
  undefined8 local_34;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  double *local_1c;
  double *local_18;
  double *local_14;
  double *local_10;
  undefined4 local_c;
  uint local_8;
  
  iVar18 = (int)param_3;
  if (param_2 == 0) {
    if (param_3 != (double *)0x0) {
      return 0x80004005;
    }
    return 0;
  }
  if (*(int *)(param_2 + 4) != 0xd) {
    return 0x80004005;
  }
  local_8 = *(int *)(param_2 + 0x14) * *(int *)(param_2 + 0x18);
  if (*(int *)(param_2 + 0x1c) != 0x1a) {
    return 0x80004005;
  }
  local_68[4] = 0;
  local_68[5] = 0;
  local_68[6] = 0;
  local_68[7] = 0;
  local_68[0xc] = *(int *)(param_2 + 0x24);
  local_68[0] = 0;
  local_68[1] = 0;
  local_68[2] = 0;
  local_68[3] = 0;
  local_68[8] = 0;
  local_68[9] = 0;
  local_18 = *(double **)(local_68[0xc] + 8);
  local_68[10] = 0;
  local_68[0xb] = 0;
  local_c = param_1;
  if (local_18 != (double *)0x0) {
    local_10 = (double *)0x0;
    do {
      pdVar11 = local_10;
      iVar10 = *(int *)(local_18 + 1);
      if ((iVar10 != 0) && (*(int *)(iVar10 + 4) == 0xd)) {
        uVar8 = *(int *)(iVar10 + 0x18) * *(int *)(iVar10 + 0x14);
        puVar2 = (uint *)((int)local_68 + (int)local_10);
        *puVar2 = uVar8;
        *(int *)((int)(local_68 + 4) + (int)pdVar11) = iVar10;
        puVar9 = (undefined4 *)FUN_00401370(uVar8 * 0x10);
        *(undefined4 **)((int)(local_68 + 8) + (int)local_10) = puVar9;
        if ((puVar9 == (undefined4 *)0x0) ||
           (iVar10 = FUN_005af76d(*(int *)((int)(local_68 + 4) + (int)pdVar11),puVar9), iVar10 < 0))
        goto LAB_005ad8d8;
        local_14 = (double *)0x0;
        if (*puVar2 != 0) {
          local_34 = (double)CONCAT44(param_2 + 0x30,(undefined4)local_34);
          puVar14 = puVar9 + 2;
          do {
            uVar20 = FUN_005ab074(puVar14,puVar9,local_34._4_4_);
            if ((int)uVar20 < 0) goto LAB_005ad8d8;
            local_14 = (double *)((int)local_14 + 1);
            *puVar9 = 3;
            puVar9 = puVar9 + 4;
            puVar14 = (undefined4 *)((int)((ulonglong)uVar20 >> 0x20) + 0x10);
          } while (local_14 < (double *)*puVar2);
        }
      }
      local_18 = *(double **)((int)local_18 + 0xc);
      local_10 = (double *)((int)local_10 + 4);
    } while (local_18 != (double *)0x0);
  }
  dVar5 = _DAT_00c76708;
  dVar3 = _DAT_00c45c28;
  uVar8 = local_68[0xc];
  uVar15 = local_8;
  switch(*(undefined4 *)(*(int *)(*(int *)(param_2 + 0x20) + 8) + 0x18)) {
  case 0:
    if (local_8 != 0) {
      pdVar11 = (double *)((int)param_3 + 8);
      uVar17 = local_8;
      do {
        *pdVar11 = ABS(*(double *)((local_68[8] - (int)param_3) + (int)pdVar11));
        pdVar11 = pdVar11 + 2;
        uVar17 = uVar17 - 1;
      } while (uVar17 != 0);
    }
    break;
  case 1:
    if (local_8 != 0) {
      pdVar11 = (double *)(local_68[8] + 8);
      iVar10 = (int)param_3 - local_68[8];
      param_3 = (double *)local_8;
      do {
        if ((*pdVar11 < _DAT_00c45680 != (NAN(*pdVar11) || NAN(_DAT_00c45680))) ||
           (DAT_00c45c20 < *pdVar11)) {
          FUN_005abc0a(local_c,param_2 + 0x30,0xbfe,"indefinite acos");
        }
        fVar19 = (float10)FUN_004de9f0();
        *(double *)(iVar10 + (int)pdVar11) = (double)fVar19;
        pdVar11 = pdVar11 + 2;
        param_3 = (double *)((int)param_3 - 1);
        uVar8 = local_68[0xc];
        uVar15 = local_8;
      } while (param_3 != (double *)0x0);
    }
    break;
  case 2:
    uVar17 = 0;
    *(undefined8 *)((int)param_3 + 8) = 0x3ff0000000000000;
    if (local_8 != 0) {
      pdVar11 = (double *)(local_68[8] + 8);
      do {
        if ((NAN(*pdVar11) || NAN(_DAT_00c45c28)) != (*pdVar11 == _DAT_00c45c28)) {
          dVar3 = 0.0;
          goto LAB_005acc70;
        }
        uVar17 = uVar17 + 1;
        pdVar11 = pdVar11 + 2;
      } while (uVar17 < local_8);
    }
    break;
  case 3:
    uVar17 = 0;
    *(undefined8 *)((int)param_3 + 8) = 0;
    if (local_8 != 0) {
      pdVar11 = (double *)(local_68[8] + 8);
      do {
        if ((NAN(*pdVar11) || NAN(_DAT_00c45c28)) == (*pdVar11 == _DAT_00c45c28)) {
          dVar3 = 1.0;
          goto LAB_005acc70;
        }
        uVar17 = uVar17 + 1;
        pdVar11 = pdVar11 + 2;
      } while (uVar17 < local_8);
    }
    break;
  case 4:
    if (local_8 != 0) {
      pdVar11 = (double *)(local_68[8] + 8);
      iVar10 = (int)param_3 - local_68[8];
      param_3 = (double *)local_8;
      do {
        if ((*pdVar11 < _DAT_00c45680 != (NAN(*pdVar11) || NAN(_DAT_00c45680))) ||
           (DAT_00c45c20 < *pdVar11)) {
          FUN_005abc0a(local_c,param_2 + 0x30,0xbff,"indefinite asin");
        }
        fVar19 = (float10)FUN_004deb40();
        *(double *)((int)pdVar11 + iVar10) = (double)fVar19;
        pdVar11 = pdVar11 + 2;
        param_3 = (double *)((int)param_3 - 1);
        uVar8 = local_68[0xc];
        uVar15 = local_8;
      } while (param_3 != (double *)0x0);
    }
    break;
  case 5:
    if (local_8 != 0) {
      pdVar11 = (double *)((int)param_3 + 8);
      uVar17 = local_8;
      do {
        fVar19 = (float10)fpatan((float10)*(double *)((int)pdVar11 + (local_68[8] - (int)param_3)),
                                 (float10)1);
        *pdVar11 = (double)fVar19;
        pdVar11 = pdVar11 + 2;
        uVar17 = uVar17 - 1;
      } while (uVar17 != 0);
    }
    break;
  case 6:
    if (local_8 != 0) {
      pdVar11 = (double *)(local_68[9] + 8);
      uVar17 = local_8;
      do {
        fVar19 = (float10)fpatan((float10)*(double *)((local_68[8] - local_68[9]) + (int)pdVar11),
                                 (float10)*pdVar11);
        *(double *)(((int)param_3 - local_68[9]) + (int)pdVar11) = (double)fVar19;
        pdVar11 = pdVar11 + 2;
        uVar17 = uVar17 - 1;
      } while (uVar17 != 0);
    }
    break;
  case 7:
    if (local_8 != 0) {
      pdVar11 = (double *)((int)param_3 + 8);
      iVar10 = local_68[8] - (int)param_3;
      param_3 = (double *)local_8;
      do {
        uVar20 = *(undefined8 *)((int)pdVar11 + iVar10);
        fVar19 = (float10)FUN_004de1a0((int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
        *pdVar11 = (double)fVar19;
        pdVar11 = pdVar11 + 2;
        param_3 = (double *)((int)param_3 - 1);
        uVar8 = local_68[0xc];
        uVar15 = local_8;
      } while (param_3 != (double *)0x0);
    }
    break;
  case 8:
    if (local_8 != 0) {
      local_10 = (double *)(local_68[8] - local_68[10]);
      pdVar11 = (double *)(local_68[10] + 8);
      local_1c = (double *)local_8;
      do {
        pdVar1 = (double *)((int)local_10 + (int)pdVar11);
        dVar3 = *(double *)((local_68[9] - local_68[10]) + (int)pdVar11);
        if (*pdVar1 < dVar3 == (NAN(*pdVar1) || NAN(dVar3))) {
          if (*pdVar1 <= *pdVar11) {
            dVar3 = *pdVar1;
          }
          else {
            dVar3 = *pdVar11;
          }
        }
        else {
          dVar3 = *(double *)((local_68[9] - local_68[10]) + (int)pdVar11);
        }
        *(double *)(((int)param_3 - local_68[10]) + (int)pdVar11) = dVar3;
        pdVar11 = pdVar11 + 2;
        local_1c = (double *)((int)local_1c - 1);
      } while (local_1c != (double *)0x0);
      local_1c = (double *)0x0;
    }
    break;
  default:
    goto switchD_005ac7a1_caseD_9;
  case 10:
    if (local_8 != 0) {
      pdVar11 = (double *)((int)param_3 + 8);
      uVar17 = local_8;
      do {
        fVar19 = (float10)fcos((float10)*(double *)((int)pdVar11 + (local_68[8] - (int)param_3)));
        *pdVar11 = (double)fVar19;
        pdVar11 = pdVar11 + 2;
        uVar17 = uVar17 - 1;
      } while (uVar17 != 0);
    }
    break;
  case 0xb:
    if (local_8 != 0) {
      pdVar11 = (double *)((int)param_3 + 8);
      param_3 = (double *)local_8;
      do {
        fVar19 = (float10)FUN_00a2da32();
        *pdVar11 = (double)fVar19;
        pdVar11 = pdVar11 + 2;
        param_3 = (double *)((int)param_3 - 1);
        uVar8 = local_68[0xc];
        uVar15 = local_8;
      } while (param_3 != (double *)0x0);
    }
    break;
  case 0xc:
    *(double *)((int)param_3 + 8) =
         *(double *)(local_68[8] + 0x18) * *(double *)(local_68[9] + 0x28) -
         *(double *)(local_68[8] + 0x28) * *(double *)(local_68[9] + 0x18);
    *(double *)((int)param_3 + 0x18) =
         *(double *)(local_68[8] + 0x28) * *(double *)(local_68[9] + 8) -
         *(double *)(local_68[9] + 0x28) * *(double *)(local_68[8] + 8);
    *(double *)((int)param_3 + 0x28) =
         *(double *)(local_68[9] + 0x18) * *(double *)(local_68[8] + 8) -
         *(double *)(local_68[8] + 0x18) * *(double *)(local_68[9] + 8);
    break;
  case 0xd:
    if (local_8 != 0) {
      puVar13 = (undefined8 *)((int)param_3 + 8);
      uVar17 = local_8;
      do {
        *puVar13 = 0;
        puVar13 = puVar13 + 2;
        uVar17 = uVar17 - 1;
      } while (uVar17 != 0);
    }
    break;
  case 0xe:
    if (local_8 != 0) {
      puVar13 = (undefined8 *)((int)param_3 + 8);
      uVar17 = local_8;
      do {
        *puVar13 = 0;
        puVar13 = puVar13 + 2;
        uVar17 = uVar17 - 1;
      } while (uVar17 != 0);
    }
    break;
  case 0xf:
    if (local_8 != 0) {
      pdVar11 = (double *)((int)param_3 + 8);
      uVar17 = local_8;
      do {
        *pdVar11 = *(double *)((int)pdVar11 + (local_68[8] - (int)param_3)) * _DAT_00c76780;
        pdVar11 = pdVar11 + 2;
        uVar17 = uVar17 - 1;
      } while (uVar17 != 0);
    }
    break;
  case 0x10:
    iVar10 = *(int *)(local_68[4] + 0x14);
    if (iVar10 == 1) {
      dVar3 = *(double *)(local_68[8] + 8);
    }
    else if (iVar10 == 2) {
      dVar3 = *(double *)(local_68[8] + 0x38) * *(double *)(local_68[8] + 8) -
              *(double *)(local_68[8] + 0x28) * *(double *)(local_68[8] + 0x18);
    }
    else {
      if (iVar10 != 3) {
        if (iVar10 == 4) {
          dVar3 = *(double *)(local_68[8] + 0xa8) * *(double *)(local_68[8] + 0xf8) -
                  *(double *)(local_68[8] + 0xb8) * *(double *)(local_68[8] + 0xe8);
          dVar6 = *(double *)(local_68[8] + 0xf8) * *(double *)(local_68[8] + 0x98) -
                  *(double *)(local_68[8] + 0xd8) * *(double *)(local_68[8] + 0xb8);
          dVar7 = *(double *)(local_68[8] + 0x98) * *(double *)(local_68[8] + 0xe8) -
                  *(double *)(local_68[8] + 0xa8) * *(double *)(local_68[8] + 0xd8);
          dVar4 = *(double *)(local_68[8] + 0x88) * *(double *)(local_68[8] + 0xf8) -
                  *(double *)(local_68[8] + 200) * *(double *)(local_68[8] + 0xb8);
          dVar5 = *(double *)(local_68[8] + 0x88) * *(double *)(local_68[8] + 0xe8) -
                  *(double *)(local_68[8] + 200) * *(double *)(local_68[8] + 0xa8);
          local_34 = *(double *)(local_68[8] + 0x88) * *(double *)(local_68[8] + 0xd8) -
                     *(double *)(local_68[8] + 200) * *(double *)(local_68[8] + 0x98);
          *(double *)((int)param_3 + 8) =
               ((local_34 * *(double *)(local_68[8] + 0x78) +
                (dVar6 * *(double *)(local_68[8] + 0x48) - dVar4 * *(double *)(local_68[8] + 0x58)))
                * *(double *)(local_68[8] + 0x28) +
               ((dVar7 * *(double *)(local_68[8] + 0x78) +
                (dVar3 * *(double *)(local_68[8] + 0x58) - dVar6 * *(double *)(local_68[8] + 0x68)))
                * *(double *)(local_68[8] + 8) -
               (dVar5 * *(double *)(local_68[8] + 0x78) +
               (dVar3 * *(double *)(local_68[8] + 0x48) - dVar4 * *(double *)(local_68[8] + 0x68)))
               * *(double *)(local_68[8] + 0x18))) -
               (local_34 * *(double *)(local_68[8] + 0x68) +
               (dVar7 * *(double *)(local_68[8] + 0x48) - dVar5 * *(double *)(local_68[8] + 0x58)))
               * *(double *)(local_68[8] + 0x38);
          break;
        }
        goto switchD_005ac7a1_caseD_9;
      }
      dVar3 = (*(double *)(local_68[8] + 0x78) * *(double *)(local_68[8] + 0x38) -
              *(double *)(local_68[8] + 0x48) * *(double *)(local_68[8] + 0x68)) *
              *(double *)(local_68[8] + 0x28) +
              ((*(double *)(local_68[8] + 0x88) * *(double *)(local_68[8] + 0x48) -
               *(double *)(local_68[8] + 0x58) * *(double *)(local_68[8] + 0x78)) *
               *(double *)(local_68[8] + 8) -
              (*(double *)(local_68[8] + 0x88) * *(double *)(local_68[8] + 0x38) -
              *(double *)(local_68[8] + 0x58) * *(double *)(local_68[8] + 0x68)) *
              *(double *)(local_68[8] + 0x18));
    }
    goto LAB_005acc70;
  case 0x11:
    dVar3 = 0.0;
    if (local_8 != 0) {
      pdVar11 = (double *)(local_68[9] + 8);
      uVar17 = local_8;
      dVar3 = 0.0;
      do {
        dVar5 = *(double *)((int)pdVar11 + (local_68[8] - local_68[9])) - *pdVar11;
        pdVar11 = pdVar11 + 2;
        uVar17 = uVar17 - 1;
        dVar3 = dVar5 * dVar5 + dVar3;
      } while (uVar17 != 0);
    }
    goto LAB_005acca3;
  case 0x12:
    *(undefined8 *)((int)param_3 + 8) = 0;
    if (local_8 != 0) {
      pdVar11 = (double *)(local_68[8] + 8);
      uVar17 = local_8;
      do {
        pdVar1 = (double *)((local_68[9] - local_68[8]) + (int)pdVar11);
        dVar3 = *pdVar11;
        pdVar11 = pdVar11 + 2;
        uVar17 = uVar17 - 1;
        *(double *)((int)param_3 + 8) = *pdVar1 * dVar3 + *(double *)((int)param_3 + 8);
      } while (uVar17 != 0);
    }
    break;
  case 0x13:
    *(undefined8 *)((int)param_3 + 8) = 0x3ff0000000000000;
    *(double *)((int)param_3 + 0x18) =
         *(double *)(local_68[9] + 0x18) * *(double *)(local_68[8] + 0x18);
    *(undefined8 *)((int)param_3 + 0x28) = *(undefined8 *)(local_68[8] + 0x28);
    *(undefined8 *)((int)param_3 + 0x38) = *(undefined8 *)(local_68[9] + 0x38);
    break;
  case 0x14:
    if (local_8 != 0) {
      pdVar11 = (double *)((int)param_3 + 8);
      param_3 = (double *)local_8;
      do {
        fVar19 = (float10)FUN_00a2da7c();
        *pdVar11 = (double)fVar19;
        pdVar11 = pdVar11 + 2;
        param_3 = (double *)((int)param_3 - 1);
        uVar8 = local_68[0xc];
        uVar15 = local_8;
      } while (param_3 != (double *)0x0);
    }
    break;
  case 0x15:
    if (local_8 != 0) {
      pdVar11 = (double *)((int)param_3 + 8);
      param_3 = (double *)local_8;
      do {
        fVar19 = (float10)FUN_004df860();
        *pdVar11 = (double)fVar19;
        pdVar11 = pdVar11 + 2;
        param_3 = (double *)((int)param_3 - 1);
        uVar8 = local_68[0xc];
        uVar15 = local_8;
      } while (param_3 != (double *)0x0);
    }
    break;
  case 0x16:
    dVar3 = 0.0;
    if (local_8 != 0) {
      pdVar11 = (double *)(local_68[9] + 8);
      uVar17 = local_8;
      do {
        pdVar1 = (double *)((local_68[10] - local_68[9]) + (int)pdVar11);
        dVar5 = *pdVar11;
        pdVar11 = pdVar11 + 2;
        uVar17 = uVar17 - 1;
        dVar3 = *pdVar1 * dVar5 + dVar3;
      } while (uVar17 != 0);
      if (local_8 != 0) {
        pdVar11 = (double *)(local_68[8] + 8);
        uVar17 = local_8;
        do {
          dVar5 = *pdVar11;
          if (dVar3 < _DAT_00c45c28 == (NAN(dVar3) || NAN(_DAT_00c45c28))) {
            dVar5 = -dVar5;
          }
          *(double *)((int)pdVar11 + ((int)param_3 - local_68[8])) = dVar5;
          pdVar11 = pdVar11 + 2;
          uVar17 = uVar17 - 1;
        } while (uVar17 != 0);
      }
    }
    break;
  case 0x17:
    if (local_8 != 0) {
      pdVar11 = (double *)((int)param_3 + 8);
      iVar10 = local_68[8] - (int)param_3;
      param_3 = (double *)local_8;
      do {
        uVar20 = *(undefined8 *)((int)pdVar11 + iVar10);
        fVar19 = (float10)FUN_004de2c0((int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
        *pdVar11 = (double)fVar19;
        pdVar11 = pdVar11 + 2;
        param_3 = (double *)((int)param_3 - 1);
        uVar8 = local_68[0xc];
        uVar15 = local_8;
      } while (param_3 != (double *)0x0);
    }
    break;
  case 0x18:
    if (local_8 != 0) {
      iVar16 = (int)param_3 - local_68[9];
      iVar10 = local_68[9] + 8;
      local_1c = (double *)local_8;
      do {
        fVar19 = (float10)FUN_004de45a();
        *(double *)(iVar16 + iVar10) = (double)fVar19;
        iVar10 = iVar10 + 0x10;
        local_1c = (double *)((int)local_1c - 1);
      } while (local_1c != (double *)0x0);
      local_1c = (double *)0x0;
      uVar8 = local_68[0xc];
      uVar15 = local_8;
    }
    break;
  case 0x19:
    if (local_8 != 0) {
      pdVar11 = (double *)(local_68[8] + 8);
      iVar10 = (int)param_3 - local_68[8];
      param_3 = (double *)local_8;
      do {
        iVar16 = FUN_004f6309(SUB84(*pdVar11,0),(int)((ulonglong)*pdVar11 >> 0x20));
        if (iVar16 == 0) {
          fVar19 = (float10)0;
        }
        else {
          fVar19 = (float10)FUN_004de2c0(SUB84(*pdVar11,0),(int)((ulonglong)*pdVar11 >> 0x20));
          fVar19 = (float10)*pdVar11 - fVar19;
        }
        *(double *)((int)pdVar11 + iVar10) = (double)fVar19;
        pdVar11 = pdVar11 + 2;
        param_3 = (double *)((int)param_3 - 1);
        uVar8 = local_68[0xc];
        uVar15 = local_8;
      } while (param_3 != (double *)0x0);
    }
    break;
  case 0x1b:
    if (local_8 != 0) {
      puVar13 = (undefined8 *)((int)param_3 + 8);
      uVar17 = local_8;
      do {
        *puVar13 = 0;
        puVar13 = puVar13 + 2;
        uVar17 = uVar17 - 1;
      } while (uVar17 != 0);
    }
    break;
  case 0x1c:
    if (local_8 != 0) {
      puVar13 = (undefined8 *)((int)param_3 + 8);
      iVar10 = local_68[8] - (int)param_3;
      param_3 = (double *)local_8;
      do {
        uVar20 = *(undefined8 *)((int)puVar13 + iVar10);
        iVar16 = FUN_004f6309((int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
        if (iVar16 == 0) {
          uVar20 = 0;
        }
        else {
          uVar20 = 0x3ff0000000000000;
        }
        *puVar13 = uVar20;
        puVar13 = puVar13 + 2;
        param_3 = (double *)((int)param_3 - 1);
        uVar8 = local_68[0xc];
        uVar15 = local_8;
      } while (param_3 != (double *)0x0);
    }
    break;
  case 0x1d:
    if (local_8 != 0) {
      puVar13 = (undefined8 *)((int)param_3 + 8);
      iVar10 = local_68[8] - (int)param_3;
      param_3 = (double *)local_8;
      do {
        uVar20 = *(undefined8 *)((int)puVar13 + iVar10);
        iVar16 = FUN_004f6309((int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
        if (iVar16 == 0) {
          uVar20 = 0x3ff0000000000000;
        }
        else {
          uVar20 = 0;
        }
        *puVar13 = uVar20;
        puVar13 = puVar13 + 2;
        param_3 = (double *)((int)param_3 - 1);
        uVar8 = local_68[0xc];
        uVar15 = local_8;
      } while (param_3 != (double *)0x0);
    }
    break;
  case 0x1e:
    if (local_8 != 0) {
      puVar13 = (undefined8 *)((int)param_3 + 8);
      iVar10 = local_68[8] - (int)param_3;
      param_3 = (double *)local_8;
      do {
        iVar16 = __isnan(*(double *)((int)puVar13 + iVar10));
        if (iVar16 == 0) {
          uVar20 = 0;
        }
        else {
          uVar20 = 0x3ff0000000000000;
        }
        *puVar13 = uVar20;
        puVar13 = puVar13 + 2;
        param_3 = (double *)((int)param_3 - 1);
        uVar8 = local_68[0xc];
        uVar15 = local_8;
      } while (param_3 != (double *)0x0);
    }
    break;
  case 0x1f:
    if (local_8 != 0) {
      iVar10 = (int)param_3 - local_68[8];
      pdVar11 = (double *)(local_68[8] + 8);
      local_1c = (double *)local_8;
      do {
        fVar19 = (float10)FUN_004df860();
        *(double *)((int)pdVar11 + iVar10) = (double)(fVar19 * (float10)*pdVar11);
        pdVar11 = pdVar11 + 2;
        local_1c = (double *)((int)local_1c - 1);
      } while (local_1c != (double *)0x0);
      local_1c = (double *)0x0;
      uVar8 = local_68[0xc];
      uVar15 = local_8;
    }
    break;
  case 0x20:
    dVar3 = 0.0;
    if (local_8 != 0) {
      pdVar11 = (double *)(local_68[8] + 8);
      uVar17 = local_8;
      do {
        dVar5 = *pdVar11;
        pdVar11 = pdVar11 + 2;
        uVar17 = uVar17 - 1;
        dVar3 = dVar5 * dVar5 + dVar3;
      } while (uVar17 != 0);
    }
LAB_005acca3:
    dVar3 = SQRT(dVar3);
LAB_005acc70:
    *(double *)((int)param_3 + 8) = dVar3;
    break;
  case 0x21:
    if (local_8 != 0) {
      pdVar11 = (double *)(local_68[8] + 8);
      iVar10 = (int)param_3 - local_68[8];
      param_3 = (double *)local_8;
      do {
        pdVar1 = (double *)((local_68[10] - local_68[8]) + (int)pdVar11);
        *(double *)((int)pdVar11 + iVar10) =
             (*(double *)((int)pdVar1 + (local_68[9] - local_68[10])) - *pdVar11) * *pdVar1 +
             *pdVar11;
        pdVar11 = pdVar11 + 2;
        param_3 = (double *)((int)param_3 - 1);
      } while (param_3 != (double *)0x0);
    }
    break;
  case 0x22:
    *(undefined8 *)((int)param_3 + 8) = 0x3ff0000000000000;
    *(undefined8 *)((int)param_3 + 0x18) = 0;
    *(undefined8 *)((int)param_3 + 0x28) = 0;
    *(undefined8 *)((int)param_3 + 0x38) = 0x3ff0000000000000;
    if ((_DAT_00c45c28 < *(double *)(local_68[8] + 8)) &&
       (*(undefined8 *)((int)param_3 + 0x18) = *(undefined8 *)(local_68[8] + 8),
       _DAT_00c45c28 < *(double *)(local_68[9] + 8))) {
      fVar19 = (float10)FUN_004df860();
      *(double *)((int)param_3 + 0x28) = (double)fVar19;
      uVar8 = local_68[0xc];
      uVar15 = local_8;
    }
    break;
  case 0x23:
    if (local_8 != 0) {
      iVar10 = (int)param_3 - local_68[8];
      pdVar11 = (double *)(local_68[8] + 8);
      local_1c = (double *)local_8;
      do {
        if (*pdVar11 < _DAT_00c45c28 != (*pdVar11 == _DAT_00c45c28)) {
          FUN_005abc0a(local_c,param_2 + 0x30,0xbd8,"infinite/indefinite log");
          uVar15 = local_8;
        }
        *(double *)(iVar10 + (int)pdVar11) = *pdVar11 * 0.6931471805599453;
        pdVar11 = pdVar11 + 2;
        local_1c = (double *)((int)local_1c - 1);
      } while (local_1c != (double *)0x0);
      local_1c = (double *)0x0;
      uVar8 = local_68[0xc];
    }
    break;
  case 0x24:
    if (local_8 != 0) {
      iVar10 = (int)param_3 - local_68[8];
      pdVar11 = (double *)(local_68[8] + 8);
      local_34 = DAT_00c76778 * 0.6931471805599453;
      local_1c = (double *)local_8;
      do {
        if (*pdVar11 < _DAT_00c45c28 != (*pdVar11 == _DAT_00c45c28)) {
          FUN_005abc0a(local_c,param_2 + 0x30,0xbd8,"infinite/indefinite log");
          uVar15 = local_8;
        }
        *(double *)(iVar10 + (int)pdVar11) = (*pdVar11 * 0.6931471805599453) / local_34;
        pdVar11 = pdVar11 + 2;
        local_1c = (double *)((int)local_1c - 1);
      } while (local_1c != (double *)0x0);
      local_1c = (double *)0x0;
      uVar8 = local_68[0xc];
    }
    break;
  case 0x25:
    if (local_8 != 0) {
      iVar10 = (int)param_3 - local_68[8];
      pdVar11 = (double *)(local_68[8] + 8);
      local_34 = _DAT_00c45c68 * 0.6931471805599453;
      local_1c = (double *)local_8;
      do {
        if (*pdVar11 < _DAT_00c45c28 != (*pdVar11 == _DAT_00c45c28)) {
          FUN_005abc0a(local_c,param_2 + 0x30,0xbd8,"infinite/indefinite log");
          uVar15 = local_8;
        }
        *(double *)(iVar10 + (int)pdVar11) = (*pdVar11 * 0.6931471805599453) / local_34;
        pdVar11 = pdVar11 + 2;
        local_1c = (double *)((int)local_1c - 1);
      } while (local_1c != (double *)0x0);
      local_1c = (double *)0x0;
      uVar8 = local_68[0xc];
    }
    break;
  case 0x26:
    if (local_8 != 0) {
      pdVar11 = (double *)(local_68[9] + 8);
      iVar10 = (int)param_3 - local_68[9];
      param_3 = (double *)local_8;
      do {
        if (*(double *)((local_68[8] - local_68[9]) + (int)pdVar11) <= *pdVar11) {
          dVar3 = *pdVar11;
        }
        else {
          dVar3 = *(double *)((local_68[8] - local_68[9]) + (int)pdVar11);
        }
        *(double *)(iVar10 + (int)pdVar11) = dVar3;
        pdVar11 = pdVar11 + 2;
        param_3 = (double *)((int)param_3 - 1);
      } while (param_3 != (double *)0x0);
    }
    break;
  case 0x27:
    if (local_8 != 0) {
      pdVar11 = (double *)(local_68[9] + 8);
      iVar10 = (int)param_3 - local_68[9];
      param_3 = (double *)local_8;
      do {
        dVar3 = *(double *)((local_68[8] - local_68[9]) + (int)pdVar11);
        if (dVar3 < *pdVar11 == (NAN(dVar3) || NAN(*pdVar11))) {
          dVar3 = *pdVar11;
        }
        else {
          dVar3 = *(double *)((local_68[8] - local_68[9]) + (int)pdVar11);
        }
        *(double *)(iVar10 + (int)pdVar11) = dVar3;
        pdVar11 = pdVar11 + 2;
        param_3 = (double *)((int)param_3 - 1);
      } while (param_3 != (double *)0x0);
    }
    break;
  case 0x29:
  case 0x2a:
  case 0x2b:
    if (local_8 != 0) {
      pdVar11 = (double *)((int)param_3 + 8);
      uVar17 = local_8;
      do {
        *pdVar11 = *(double *)((local_68[9] - (int)param_3) + (int)pdVar11) *
                   *(double *)(local_68[8] + 8);
        pdVar11 = pdVar11 + 2;
        uVar17 = uVar17 - 1;
      } while (uVar17 != 0);
    }
    break;
  case 0x2c:
  case 0x2f:
    if (local_8 != 0) {
      pdVar11 = (double *)((int)param_3 + 8);
      uVar17 = local_8;
      do {
        *pdVar11 = *(double *)((int)pdVar11 + (local_68[8] - (int)param_3)) *
                   *(double *)(local_68[9] + 8);
        pdVar11 = pdVar11 + 2;
        uVar17 = uVar17 - 1;
      } while (uVar17 != 0);
    }
    break;
  case 0x2d:
  case 0x2e:
  case 0x30:
  case 0x31:
    iVar10 = *(int *)(local_68[4] + 0x14);
    local_24 = *(int *)(local_68[4] + 0x18);
    if (*(int *)(*(int *)(local_68[5] + 0x10) + 0x10) == 1) {
      iVar16 = *(int *)(local_68[5] + 0x18);
      local_20 = *(int *)(local_68[5] + 0x14);
    }
    else {
      iVar16 = *(int *)(local_68[5] + 0x14);
      local_20 = *(int *)(local_68[5] + 0x18);
    }
    if ((local_24 == iVar16) && (local_20 * iVar10 - local_8 == 0)) {
      if (iVar10 != 0) {
        local_1c = (double *)(local_68[8] + 8);
        local_10 = (double *)((int)param_3 + 8);
        local_34 = (double)CONCAT44(iVar10,(undefined4)local_34);
        do {
          if (local_20 != 0) {
            local_18 = (double *)(local_68[9] + 8);
            local_14 = local_10;
            local_2c = local_20;
            do {
              dVar3 = 0.0;
              if (local_24 != 0) {
                param_3 = local_18;
                pdVar11 = local_1c;
                local_28 = local_24;
                do {
                  dVar5 = *pdVar11;
                  dVar4 = *param_3;
                  param_3 = param_3 + local_20 * 2;
                  pdVar11 = pdVar11 + 2;
                  local_28 = local_28 + -1;
                  dVar3 = dVar5 * dVar4 + dVar3;
                } while (local_28 != 0);
              }
              local_18 = local_18 + 2;
              *local_14 = dVar3;
              local_14 = local_14 + 2;
              local_2c = local_2c + -1;
            } while (local_2c != 0);
          }
          local_10 = local_10 + local_20 * 2;
          local_1c = local_1c + local_24 * 2;
          iVar10 = local_34._4_4_ + -1;
          local_34 = (double)CONCAT44(iVar10,(undefined4)local_34);
        } while (iVar10 != 0);
      }
      break;
    }
    goto switchD_005ac7a1_caseD_9;
  case 0x33:
    dVar3 = 0.0;
    if (local_8 == 0) {
LAB_005ad331:
      dVar3 = 0.0;
    }
    else {
      pdVar11 = (double *)(local_68[8] + 8);
      uVar17 = local_8;
      do {
        dVar5 = *pdVar11;
        pdVar11 = pdVar11 + 2;
        uVar17 = uVar17 - 1;
        dVar3 = dVar5 * dVar5 + dVar3;
      } while (uVar17 != 0);
      if ((NAN(dVar3) || NAN(_DAT_00c45c28)) != (dVar3 == _DAT_00c45c28)) goto LAB_005ad331;
      dVar3 = DAT_00c45c20 / SQRT(dVar3);
    }
    if (local_8 != 0) {
      pdVar11 = (double *)((int)param_3 + 8);
      uVar17 = local_8;
      do {
        *pdVar11 = dVar3 * *(double *)((int)pdVar11 + (local_68[8] - (int)param_3));
        pdVar11 = pdVar11 + 2;
        uVar17 = uVar17 - 1;
      } while (uVar17 != 0);
    }
    break;
  case 0x34:
    if (local_8 != 0) {
      iVar16 = (int)param_3 - local_68[9];
      iVar10 = local_68[9] + 8;
      local_34 = (double)CONCAT44(local_8,(undefined4)local_34);
      do {
        fVar19 = (float10)FUN_004df860();
        *(double *)(iVar10 + iVar16) = (double)fVar19;
        iVar12 = __fpclass((double)fVar19);
        if ((0 < iVar12) && (iVar12 < 3)) {
          FUN_005abc0a(local_c,param_2 + 0x30,0xbd8,"indefinite power");
        }
        iVar10 = iVar10 + 0x10;
        iVar12 = local_34._4_4_ + -1;
        local_34 = (double)CONCAT44(iVar12,(undefined4)local_34);
        uVar8 = local_68[0xc];
        uVar15 = local_8;
      } while (iVar12 != 0);
    }
    break;
  case 0x35:
    if (local_8 != 0) {
      pdVar11 = (double *)((int)param_3 + 8);
      uVar17 = local_8;
      do {
        *pdVar11 = *(double *)((int)pdVar11 + (local_68[8] - (int)param_3)) * _DAT_00c76770;
        pdVar11 = pdVar11 + 2;
        uVar17 = uVar17 - 1;
      } while (uVar17 != 0);
    }
    break;
  case 0x36:
    dVar3 = 0.0;
    if (local_8 != 0) {
      pdVar11 = (double *)(local_68[8] + 8);
      local_34 = (double)CONCAT44(local_8,(undefined4)local_34);
      do {
        pdVar1 = (double *)((int)pdVar11 + (local_68[9] - local_68[8]));
        dVar5 = *pdVar11;
        pdVar11 = pdVar11 + 2;
        iVar10 = local_34._4_4_ + -1;
        local_34 = (double)CONCAT44(iVar10,(undefined4)local_34);
        dVar3 = *pdVar1 * dVar5 + dVar3;
      } while (iVar10 != 0);
      if (local_8 != 0) {
        pdVar11 = (double *)(local_68[9] + 8);
        uVar17 = local_8;
        do {
          *(double *)(((int)param_3 - local_68[9]) + (int)pdVar11) =
               *(double *)((local_68[8] - local_68[9]) + (int)pdVar11) -
               (dVar3 * *pdVar11 + dVar3 * *pdVar11);
          pdVar11 = pdVar11 + 2;
          uVar17 = uVar17 - 1;
        } while (uVar17 != 0);
      }
    }
    break;
  case 0x37:
    dVar3 = *(double *)(local_68[10] + 8);
    dVar5 = 0.0;
    if (local_8 != 0) {
      pdVar11 = (double *)(local_68[8] + 8);
      local_34 = (double)CONCAT44(local_8,(undefined4)local_34);
      do {
        pdVar1 = (double *)((int)pdVar11 + (local_68[9] - local_68[8]));
        dVar4 = *pdVar11;
        pdVar11 = pdVar11 + 2;
        iVar10 = local_34._4_4_ + -1;
        local_34 = (double)CONCAT44(iVar10,(undefined4)local_34);
        dVar5 = *pdVar1 * dVar4 + dVar5;
      } while (iVar10 != 0);
    }
    dVar4 = DAT_00c45c20 - (DAT_00c45c20 - dVar5 * dVar5) * dVar3 * dVar3;
    if (dVar4 < _DAT_00c45c28 == (NAN(dVar4) || NAN(_DAT_00c45c28))) {
      if (local_8 != 0) {
        pdVar11 = (double *)(local_68[9] + 8);
        uVar17 = local_8;
        do {
          *(double *)(((int)param_3 - local_68[9]) + (int)pdVar11) =
               dVar3 * *(double *)((local_68[8] - local_68[9]) + (int)pdVar11) -
               (dVar5 * dVar3 + SQRT(dVar4)) * *pdVar11;
          pdVar11 = pdVar11 + 2;
          uVar17 = uVar17 - 1;
        } while (uVar17 != 0);
      }
    }
    else if (local_8 != 0) {
      puVar13 = (undefined8 *)((int)param_3 + 8);
      uVar17 = local_8;
      do {
        *puVar13 = 0;
        puVar13 = puVar13 + 2;
        uVar17 = uVar17 - 1;
      } while (uVar17 != 0);
    }
    break;
  case 0x38:
    if (local_8 != 0) {
      pdVar11 = (double *)((int)param_3 + 8);
      iVar10 = local_68[8] - (int)param_3;
      param_3 = (double *)local_8;
      do {
        fVar19 = (float10)FUN_004de2c0(*(double *)((int)pdVar11 + iVar10) + DAT_00c5df40);
        *pdVar11 = (double)fVar19;
        pdVar11 = pdVar11 + 2;
        param_3 = (double *)((int)param_3 - 1);
        uVar8 = local_68[0xc];
        uVar15 = local_8;
      } while (param_3 != (double *)0x0);
    }
    break;
  case 0x39:
    if (local_8 != 0) {
      iVar10 = (int)param_3 - local_68[8];
      pdVar11 = (double *)(local_68[8] + 8);
      local_34 = (double)CONCAT44(local_8,(undefined4)local_34);
      do {
        if (*pdVar11 < _DAT_00c45c28 != (NAN(*pdVar11) || NAN(_DAT_00c45c28))) {
          FUN_005abc0a(local_c,param_2 + 0x30,0xbd7,"imaginary square root");
          uVar15 = local_8;
        }
        if ((NAN(_DAT_00c45c28) || NAN(*pdVar11)) != (_DAT_00c45c28 == *pdVar11)) {
          FUN_005abc0a(local_c,param_2 + 0x30,0xbd9,"division by zero");
          uVar15 = local_8;
        }
        *(double *)((int)pdVar11 + iVar10) = DAT_00c45c20 / SQRT(*pdVar11);
        pdVar11 = pdVar11 + 2;
        iVar16 = local_34._4_4_ + -1;
        local_34 = (double)CONCAT44(iVar16,(undefined4)local_34);
        uVar8 = local_68[0xc];
      } while (iVar16 != 0);
    }
    break;
  case 0x3a:
    if (local_8 != 0) {
      puVar13 = (undefined8 *)((int)param_3 + 8);
      iVar10 = local_68[8] - (int)param_3;
      uVar17 = local_8;
      do {
        if (*(double *)((int)puVar13 + iVar10) < _DAT_00c45c28 ==
            (NAN(*(double *)((int)puVar13 + iVar10)) || NAN(_DAT_00c45c28))) {
          if (*(double *)((int)puVar13 + iVar10) <= DAT_00c45c20) {
            uVar20 = *(undefined8 *)((int)puVar13 + iVar10);
          }
          else {
            uVar20 = 0x3ff0000000000000;
          }
        }
        else {
          uVar20 = 0;
        }
        *puVar13 = uVar20;
        puVar13 = puVar13 + 2;
        uVar17 = uVar17 - 1;
      } while (uVar17 != 0);
    }
    break;
  case 0x3b:
    if (local_8 != 0) {
      pdVar11 = (double *)((int)param_3 + 8);
      uVar17 = local_8;
      do {
        dVar5 = _DAT_00c45680;
        if (dVar3 <= *(double *)((int)pdVar11 + (local_68[8] - (int)param_3))) {
          dVar5 = *(double *)((int)pdVar11 + (local_68[8] - (int)param_3));
          if (dVar3 < dVar5 == (NAN(dVar3) || NAN(dVar5))) {
            dVar5 = 0.0;
          }
          else {
            dVar5 = 1.0;
          }
        }
        *pdVar11 = dVar5;
        pdVar11 = pdVar11 + 2;
        uVar17 = uVar17 - 1;
      } while (uVar17 != 0);
    }
    break;
  case 0x3c:
    if (local_8 != 0) {
      pdVar11 = (double *)((int)param_3 + 8);
      uVar17 = local_8;
      do {
        fVar19 = (float10)fsin((float10)*(double *)((int)pdVar11 + (local_68[8] - (int)param_3)));
        *pdVar11 = (double)fVar19;
        pdVar11 = pdVar11 + 2;
        uVar17 = uVar17 - 1;
      } while (uVar17 != 0);
    }
    break;
  case 0x3e:
    if (local_8 != 0) {
      pdVar11 = (double *)((int)param_3 + 8);
      param_3 = (double *)local_8;
      do {
        fVar19 = (float10)FUN_00a2da28();
        *pdVar11 = (double)fVar19;
        pdVar11 = pdVar11 + 2;
        param_3 = (double *)((int)param_3 - 1);
        uVar8 = local_68[0xc];
        uVar15 = local_8;
      } while (param_3 != (double *)0x0);
    }
    break;
  case 0x3f:
    if (local_8 != 0) {
      local_10 = (double *)(local_68[8] - local_68[10]);
      pdVar11 = (double *)(local_68[10] + 8);
      iVar10 = (int)param_3 - local_68[10];
      param_3 = (double *)local_8;
      do {
        if (*pdVar11 < *(double *)((int)pdVar11 + (int)local_10) ==
            (NAN(*pdVar11) || NAN(*(double *)((int)pdVar11 + (int)local_10)))) {
          if (*(double *)((int)pdVar11 + (local_68[9] - local_68[10])) <= *pdVar11) {
            uVar20 = 0x3ff0000000000000;
            goto LAB_005ad6cb;
          }
          dVar3 = (*pdVar11 - *(double *)((int)pdVar11 + (int)local_10)) /
                  (*(double *)((int)pdVar11 + (local_68[9] - local_68[10])) -
                  *(double *)((int)pdVar11 + (int)local_10));
          dVar5 = dVar3 * dVar3 * dVar3;
          *(double *)((int)pdVar11 + iVar10) = _DAT_00c76768 * dVar3 * dVar3 - (dVar5 + dVar5);
        }
        else {
          uVar20 = 0;
LAB_005ad6cb:
          *(undefined8 *)((int)pdVar11 + iVar10) = uVar20;
        }
        pdVar11 = pdVar11 + 2;
        param_3 = (double *)((int)param_3 - 1);
      } while (param_3 != (double *)0x0);
    }
    break;
  case 0x40:
    if (local_8 != 0) {
      iVar10 = (int)param_3 - local_68[8];
      pdVar11 = (double *)(local_68[8] + 8);
      local_34 = (double)CONCAT44(local_8,(undefined4)local_34);
      do {
        if (*pdVar11 < _DAT_00c45c28 != (NAN(*pdVar11) || NAN(_DAT_00c45c28))) {
          FUN_005abc0a(local_c,param_2 + 0x30,0xbd7,"imaginary square root");
          uVar15 = local_8;
        }
        *(double *)(iVar10 + (int)pdVar11) = SQRT(*pdVar11);
        pdVar11 = pdVar11 + 2;
        iVar16 = local_34._4_4_ + -1;
        local_34 = (double)CONCAT44(iVar16,(undefined4)local_34);
        uVar8 = local_68[0xc];
      } while (iVar16 != 0);
    }
    break;
  case 0x41:
    if (local_8 != 0) {
      pdVar11 = (double *)(local_68[8] + 8);
      iVar10 = (int)param_3 - local_68[8];
      param_3 = (double *)local_8;
      do {
        if (*(double *)((int)pdVar11 + (local_68[9] - local_68[8])) < *pdVar11) {
          uVar20 = 0;
        }
        else {
          uVar20 = 0x3ff0000000000000;
        }
        *(undefined8 *)(iVar10 + (int)pdVar11) = uVar20;
        pdVar11 = pdVar11 + 2;
        param_3 = (double *)((int)param_3 - 1);
      } while (param_3 != (double *)0x0);
    }
    break;
  case 0x42:
    if (local_8 != 0) {
      pdVar11 = (double *)((int)param_3 + 8);
      uVar17 = local_8;
      do {
        fVar19 = (float10)fptan((float10)*(double *)((int)pdVar11 + (local_68[8] - (int)param_3)));
        *pdVar11 = (double)fVar19;
        pdVar11 = pdVar11 + 2;
        uVar17 = uVar17 - 1;
      } while (uVar17 != 0);
    }
    break;
  case 0x43:
    if (local_8 != 0) {
      pdVar11 = (double *)((int)param_3 + 8);
      param_3 = (double *)local_8;
      do {
        fVar19 = (float10)FUN_00a2da39();
        *pdVar11 = (double)fVar19;
        pdVar11 = pdVar11 + 2;
        param_3 = (double *)((int)param_3 - 1);
        uVar8 = local_68[0xc];
        uVar15 = local_8;
      } while (param_3 != (double *)0x0);
    }
    break;
  case 0x58:
    local_10 = (double *)0x0;
    if (*(int *)(local_68[4] + 0x18) != 0) {
      uVar17 = *(uint *)(local_68[4] + 0x14);
      do {
        param_3 = (double *)0x0;
        if (uVar17 != 0) {
          do {
            iVar10 = *(int *)(local_68[4] + 0x18) * (int)param_3;
            iVar16 = *(int *)(param_2 + 0x18) * (int)local_10 + (int)param_3;
            param_3 = (double *)((int)param_3 + 1);
            *(undefined8 *)(iVar16 * 0x10 + 8 + iVar18) =
                 *(undefined8 *)((int)(iVar10 + (int)local_10) * 0x10 + 8 + local_68[8]);
            uVar17 = *(uint *)(local_68[4] + 0x14);
          } while (param_3 < uVar17);
        }
        local_10 = (double *)((int)local_10 + 1);
      } while (local_10 < *(double **)(local_68[4] + 0x18));
    }
    break;
  case 0x59:
    *(double *)((int)param_3 + 8) = *(double *)(local_68[8] + 0x28) * _DAT_00c76708;
    *(double *)((int)param_3 + 0x18) = *(double *)(local_68[8] + 0x18) * dVar5;
    *(double *)((int)param_3 + 0x28) = *(double *)(local_68[8] + 8) * dVar5;
    *(double *)((int)param_3 + 0x38) = *(double *)(local_68[8] + 0x38) * dVar5;
  }
  do {
    uVar8 = *(int *)(uVar8 + 0xc);
    if (uVar8 == 0) {
      param_3 = (double *)0x0;
      if (uVar15 == 0) goto LAB_005ad8d8;
      goto LAB_005ad8a9;
    }
  } while (*(int *)(uVar8 + 8) == 0);
switchD_005ac7a1_caseD_9:
LAB_005ad8d8:
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_68[8]);
  while( true ) {
    param_3 = (double *)((int)param_3 + 1);
    iVar18 = iVar18 + 0x10;
    if (local_8 <= param_3) break;
LAB_005ad8a9:
    iVar10 = FUN_005ab897(iVar18,(int)*(undefined8 *)(iVar18 + 8),
                          (int)((ulonglong)*(undefined8 *)(iVar18 + 8) >> 0x20),param_2 + 0x30);
    if (iVar10 < 0) break;
  }
  goto LAB_005ad8d8;
}



// --- FUN_005ada44 @ 005ada44 (72 bytes) ---

void FUN_005ada44(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 4) == 0xd)) {
    iVar1 = *(int *)(param_1 + 0x10);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
    else {
      if (*(int *)(iVar1 + 4) == 9) {
        *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(iVar1 + 0x18);
        uVar2 = *(undefined4 *)(iVar1 + 0x1c);
      }
      else {
        *(undefined4 *)(param_1 + 0x14) = 1;
        uVar2 = FUN_005ac1bb(iVar1);
      }
      *(undefined4 *)(param_1 + 0x18) = uVar2;
    }
  }
  return;
}



// --- FUN_005ada8c @ 005ada8c (283 bytes) ---

int __thiscall FUN_005ada8c(undefined4 param_1,int *param_2,int *param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((param_3 != (int *)0x0) &&
     ((param_3[6] * param_3[5] != 1 || (iVar1 = FUN_005ac144(param_3[4]), iVar1 == 0)))) {
    FUN_005abc0a(param_1,param_3 + 0xc,0xbcb,"float expected");
    return 0;
  }
  iVar1 = FUN_00580b67(0x24);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00595f0c();
  }
  if (iVar1 == 0) {
    return 0;
  }
  *(undefined4 *)(iVar1 + 0x10) = 3;
  if (param_4 == 0) {
    if (param_2 == (int *)0x0) {
      *(undefined4 *)(iVar1 + 0x10) = 4;
      goto LAB_005adb37;
    }
    if (param_2 == param_5) {
      *(undefined4 *)(iVar1 + 0x10) = 5;
      param_2 = (int *)0x0;
    }
  }
  if (param_2 != (int *)0x0) {
    iVar2 = (**(code **)(*param_2 + 4))();
    *(int *)(iVar1 + 0x14) = iVar2;
    if (iVar2 == 0) {
      return 0;
    }
  }
LAB_005adb37:
  if (param_3 != (int *)0x0) {
    iVar2 = (**(code **)(*param_3 + 4))();
    *(int *)(iVar1 + 0x18) = iVar2;
    if (iVar2 == 0) {
      return 0;
    }
  }
  if (param_5 != (int *)0x0) {
    iVar2 = (**(code **)(*param_5 + 4))();
    *(int *)(iVar1 + 0x1c) = iVar2;
    if (iVar2 == 0) {
      return 0;
    }
  }
  if (param_4 != 0) {
    iVar2 = FUN_005ab26c(param_4);
    if (iVar2 == 0) {
      return 0;
    }
    uVar3 = FUN_005956ad(*(undefined4 *)(iVar1 + 0x1c),iVar2);
    *(undefined4 *)(iVar1 + 0x1c) = uVar3;
  }
  iVar2 = FUN_00580b67(0x14);
  if (iVar2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_005956ec(iVar1,0,"Stmts");
  }
  if (iVar1 == 0) {
    return 0;
  }
  return iVar1;
}



// --- FUN_005adba7 @ 005adba7 (56 bytes) ---

void __thiscall FUN_005adba7(int param_1,int param_2)

{
  for (; param_2 != 0; param_2 = *(int *)(param_2 + 0x20)) {
    if (*(int *)(param_2 + 0x10) == 1) {
      FUN_005abc0a(param_1,param_1 + 0x20,0xc0a,"Object types are not allowed in structs");
    }
  }
  return;
}



