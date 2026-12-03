// Address:   0x00b8abc0
// Name:      FUN_00b8abc0
// Size:      1875 bytes
// Signature: undefined FUN_00b8abc0()
// Callers:   (none / indirect)


void FUN_00b8abc0(void)

{
  undefined *puVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined2 *puVar7;
  undefined4 *puVar8;
  int in_ECX;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 local_28;
  undefined *local_24;
  uint local_20;
  undefined1 local_1c [4];
  undefined4 *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c363a0;
  local_10 = ExceptionList;
  if (*(int *)(DAT_00d7b87c + 4) == 0) {
    return;
  }
  ExceptionList = &local_10;
  FUN_00a3e400(in_ECX);
  uVar2 = (uint)*(ushort *)(in_ECX + 0x14);
  iVar5 = in_ECX;
  if ((((((uVar2 < 0xfb2c) || (0xfb2f < uVar2)) && (9 < uVar2 - 0xfe9d)) &&
       ((uVar2 < 0xfce0 || (0xfce7 < uVar2)))) && ((uVar2 < 0xeee4 || (0xeee5 < uVar2)))) &&
     ((uVar2 != 0xf183 && (uVar2 != 0xf184)))) {
    if (7 < uVar2 - 0xf9f9) {
      if (uVar2 - 65000 < 0x10) {
        uVar4 = *(undefined4 *)(in_ECX + 0x10);
        FUN_005ef690();
        piVar3 = (int *)FUN_00603010(uVar4);
        if (piVar3 == (int *)0x0) {
          uVar4 = *(undefined4 *)(in_ECX + 0x10);
          FUN_005ef690(uVar4);
          FUN_00b8f6e0(uVar4,iVar5);
        }
        else {
          (**(code **)(*piVar3 + 0x10))(2);
          FUN_0062ee40(1);
        }
      }
      else if (uVar2 - 0xfdf9 < 7) {
        uVar4 = *(undefined4 *)(in_ECX + 0x10);
        uVar10 = 1;
        uVar9 = 0;
        FUN_005ef690(uVar4,0,1);
        FUN_00603af0(uVar4,uVar9,uVar10);
        uVar4 = *(undefined4 *)(in_ECX + 0x10);
        FUN_005ef690(uVar4);
        FUN_00b8f720(uVar4,iVar5);
      }
      else if (uVar2 == 0xfe2e) {
        uVar4 = *(undefined4 *)(in_ECX + 0x10);
        uVar10 = 1;
        uVar9 = 0;
        FUN_005ef690(uVar4,0,1);
        FUN_00603af0(uVar4,uVar9,uVar10);
        uVar4 = *(undefined4 *)(in_ECX + 0x10);
        FUN_005ef690(uVar4);
        FUN_00b8f760(uVar4,iVar5);
      }
      else {
        if (7 < uVar2 - 0xecc2) {
          if (uVar2 - 0xfe00 < 0x2e) {
            uVar4 = *(undefined4 *)(in_ECX + 0x10);
            uVar10 = 1;
            uVar9 = 0;
            FUN_005ef690(uVar4,0,1);
            FUN_00603af0(uVar4,uVar9,uVar10);
            uVar4 = *(undefined4 *)(in_ECX + 0x10);
            FUN_005ef690(uVar4);
            FUN_00b8f7e0(uVar4,iVar5);
            goto LAB_00b8b215;
          }
          if (uVar2 - 0xfe30 < 4) {
            uVar4 = *(undefined4 *)(in_ECX + 0x10);
            uVar10 = 1;
            uVar9 = 0;
            FUN_005ef690(uVar4,0,1);
            FUN_00603af0(uVar4,uVar9,uVar10);
            uVar4 = *(undefined4 *)(in_ECX + 0x10);
            FUN_005ef690(uVar4);
            FUN_00b8f820(uVar4,iVar5);
            goto LAB_00b8b215;
          }
          if (uVar2 - 0xfe36 < 0x10) {
            uVar4 = *(undefined4 *)(in_ECX + 0x10);
            uVar10 = 1;
            uVar9 = 0;
            FUN_005ef690(uVar4,0,1);
            FUN_00603af0(uVar4,uVar9,uVar10);
            uVar4 = *(undefined4 *)(in_ECX + 0x10);
            FUN_005ef690(uVar4);
            FUN_00b8f860(uVar4,iVar5);
            goto LAB_00b8b215;
          }
          if (uVar2 - 0xfe46 < 0x10) {
            uVar4 = *(undefined4 *)(in_ECX + 0x10);
            uVar10 = 1;
            uVar9 = 0;
            FUN_005ef690(uVar4,0,1);
            FUN_00603af0(uVar4,uVar9,uVar10);
            uVar4 = *(undefined4 *)(in_ECX + 0x10);
            FUN_005ef690(uVar4);
            FUN_00b8f8a0(uVar4,iVar5);
            goto LAB_00b8b215;
          }
          if (0x13 < uVar2 - 0xfe56) {
            if (uVar2 == 0xe2cd) {
              uVar4 = *(undefined4 *)(in_ECX + 0x10);
              FUN_005ef690();
              piVar3 = (int *)FUN_00603010(uVar4);
              if (piVar3 == (int *)0x0) {
                uVar4 = *(undefined4 *)(in_ECX + 0x10);
                FUN_005ef690(uVar4);
                FUN_00b8f8e0(uVar4,iVar5);
              }
              else {
                (**(code **)(*piVar3 + 0x10))(2);
                FUN_00b8fc40(*(undefined4 *)(in_ECX + 0x28));
              }
              goto LAB_00b8b215;
            }
            iVar5 = *(int *)(in_ECX + 0x80);
            if (iVar5 == 0) {
              uVar4 = *(undefined4 *)(in_ECX + 0x10);
              puVar8 = (undefined4 *)(in_ECX + 0x10);
              if (uVar2 < 0xea61) {
                FUN_005ef690();
                piVar3 = (int *)FUN_00603010(uVar4);
                if (piVar3 == (int *)0x0) {
                  uVar4 = *puVar8;
                  iVar5 = in_ECX;
                  FUN_005ef690(uVar4);
                  FUN_00b8f920(uVar4,iVar5);
                }
                else {
                  uVar2 = FUN_006b6da0();
                  if (uVar2 == *(ushort *)(in_ECX + 0x14)) {
                    (**(code **)(*piVar3 + 0x54))
                              (0,*(int *)(in_ECX + 0x30),*(int *)(in_ECX + 0x30) >> 0x1f);
                    (**(code **)(*piVar3 + 0x54))
                              (0x11,*(int *)(in_ECX + 0x34),*(int *)(in_ECX + 0x34) >> 0x1f);
                    (**(code **)(*piVar3 + 0x54))
                              (1,*(int *)(in_ECX + 0x38),*(int *)(in_ECX + 0x38) >> 0x1f);
                    (**(code **)(*piVar3 + 0x54))
                              (0x12,*(int *)(in_ECX + 0x3c),*(int *)(in_ECX + 0x3c) >> 0x1f);
                    (**(code **)(*piVar3 + 0x54))
                              (0x39,*(int *)(in_ECX + 0x44),*(int *)(in_ECX + 0x44) >> 0x1f);
                    (**(code **)(*piVar3 + 0x54))
                              (0x3a,*(int *)(in_ECX + 0x40),*(int *)(in_ECX + 0x40) >> 0x1f);
                    if ((0 < *(int *)(in_ECX + 0x44)) &&
                       (*(int *)(piVar3[2] + 0xf4) != *(int *)(in_ECX + 0x48))) {
                      FUN_006b6eb0(*(int *)(in_ECX + 0x48));
                    }
                    (**(code **)(*piVar3 + 0x54))
                              (0x3b,*(int *)(in_ECX + 0x48),*(int *)(in_ECX + 0x48) >> 0x1f);
                    local_20 = *piVar3;
                    iVar5 = FUN_004dcc30();
                    (**(code **)(local_20 + 0x54))(0x1e,iVar5 * 100,iVar5 * 100 >> 0x1f);
                    local_20 = *piVar3;
                    iVar5 = FUN_004dcc30();
                    (**(code **)(local_20 + 0x54))(0x1c,iVar5 * 1000,iVar5 * 1000 >> 0x1f);
                    local_20 = *piVar3;
                    iVar5 = FUN_004dcc30();
                    (**(code **)(local_20 + 0x54))(0x1d,iVar5 * 1000,iVar5 * 1000 >> 0x1f);
                    local_24 = *(undefined **)(in_ECX + 0x20);
                    local_28 = *(undefined4 *)(in_ECX + 0x18);
                    local_20 = 0;
                    (**(code **)(*piVar3 + 0x14))(&local_28,0);
                    if (*(int *)(piVar3[2] + 0x11c) != *(int *)(in_ECX + 0x4c)) {
                      if (*(int *)(piVar3[2] + 0x11c) != 0) {
                        (**(code **)(*piVar3 + 0x5c))(0,0,1);
                      }
                      FUN_006b6de0(*(undefined4 *)(in_ECX + 0x4c));
                      if (*(int *)(in_ECX + 0x4c) != 0) {
                        (**(code **)(*piVar3 + 0x5c))(1,*(int *)(in_ECX + 0x4c),1);
                      }
                    }
                    FUN_006b7190(*(undefined1 *)(in_ECX + 0x60));
                    (**(code **)(*piVar3 + 0x24))(in_ECX + 0x5c);
                    piVar6 = (int *)FUN_0062ec60();
                    (**(code **)(*piVar6 + 0x1c))(*(undefined4 *)(in_ECX + 0x24));
                    local_20 = (uint)*(byte *)(in_ECX + 0x50);
                    (**(code **)(*(int *)piVar3[3] + 0x14))((float)local_20 * 0.01);
                    (**(code **)(*piVar3 + 0x10))(2);
                    FUN_0062ee40(1);
                  }
                  else {
                    uVar4 = *puVar8;
                    uVar10 = 1;
                    uVar9 = 1;
                    FUN_005ef690(uVar4,1,1);
                    FUN_00603af0(uVar4,uVar9,uVar10);
                    uVar4 = *puVar8;
                    iVar5 = in_ECX;
                    FUN_005ef690(uVar4);
                    FUN_00b8f920(uVar4,iVar5);
                  }
                }
                goto LAB_00b8b215;
              }
              FUN_005ef690();
              piVar3 = (int *)FUN_00603010(uVar4);
              if (piVar3 != (int *)0x0) {
                (**(code **)(*piVar3 + 0x10))(2);
                FUN_0062ee40(1);
                goto LAB_00b8b215;
              }
            }
            else {
              FUN_005ef690();
              local_14 = FUN_00603010(iVar5);
              if (local_14 != 0) {
                FUN_005ef690();
                piVar3 = (int *)FUN_00603a70();
                iVar5 = *piVar3;
                uVar4 = FUN_00688bf0();
                (**(code **)(iVar5 + 0x88))(uVar4);
                uVar4 = *(undefined4 *)(in_ECX + 0x80);
                uVar10 = 0;
                uVar9 = 0;
                FUN_005ef690(uVar4,0,0);
                FUN_00603af0(uVar4,uVar9,uVar10);
              }
            }
            uVar4 = *(undefined4 *)(in_ECX + 0x10);
            iVar5 = in_ECX;
            FUN_005ef690(uVar4);
            FUN_00b8f760(uVar4,iVar5);
            goto LAB_00b8b215;
          }
        }
        uVar4 = *(undefined4 *)(in_ECX + 0x10);
        uVar10 = 1;
        uVar9 = 0;
        FUN_005ef690(uVar4,0,1);
        FUN_00603af0(uVar4,uVar9,uVar10);
        uVar4 = *(undefined4 *)(in_ECX + 0x10);
        FUN_005ef690(uVar4);
        FUN_00b8f7a0(uVar4,iVar5);
      }
      goto LAB_00b8b215;
    }
    uVar4 = *(undefined4 *)(in_ECX + 0x10);
    FUN_005ef690();
    piVar3 = (int *)FUN_00603010(uVar4);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x10))(2);
      FUN_0062ee40(1);
      goto LAB_00b8b215;
    }
    uVar4 = *(undefined4 *)(in_ECX + 0x10);
    FUN_005ef690(uVar4);
  }
  else {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    piVar3 = (int *)FUN_00603010(*(undefined4 *)(in_ECX + 0x10));
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x10))(2);
      FUN_0062ee40(1);
      goto LAB_00b8b215;
    }
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    uVar4 = *(undefined4 *)(in_ECX + 0x10);
  }
  FUN_00b8f6a0(uVar4,iVar5);
LAB_00b8b215:
  FUN_006fb9a0(&local_24,in_ECX + 0x10);
  puVar1 = local_24;
  local_14 = DAT_00d7b8d0;
  if ((local_24 == (undefined *)0x0) || (local_24 != &DAT_00d7b8cc)) {
    FUN_004dd294();
  }
  uVar2 = local_20;
  if (local_20 == local_14) {
    ExceptionList = local_10;
    return;
  }
  local_18 = (undefined4 *)FUN_00b28680();
  *(undefined1 *)((int)local_18 + 0x15) = 1;
  local_18[1] = local_18;
  *local_18 = local_18;
  local_18[2] = local_18;
  local_14 = 0;
  local_8 = 0;
  if (puVar1 == (undefined *)0x0) {
    FUN_004dd294();
  }
  if (uVar2 == *(uint *)(puVar1 + 4)) {
    FUN_004dd294();
  }
  puVar7 = (undefined2 *)FUN_00838570(in_ECX + 0x10);
  *puVar7 = *(undefined2 *)(uVar2 + 0x10);
  local_20 = FUN_00401370(0x1c);
  local_8._0_1_ = 1;
  if (local_20 == 0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    puVar8 = (undefined4 *)FUN_00a38db0(local_1c);
  }
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00b922b0(puVar8);
  if (puVar8 != (undefined4 *)0x0) {
    (**(code **)*puVar8)(1);
  }
  local_8 = 0xffffffff;
  FUN_00b2a000(&local_24,local_1c,*local_18,local_1c,local_18);
  OpDelete_Wrapper(local_18);
  return;
}

