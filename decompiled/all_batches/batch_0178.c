// === GrandFantasia.exe FULL DECOMPILE batch_0178.c (funcs 7081..7120 / 52225) ===

// --- FUN_005c68cd @ 005c68cd (201 bytes) ---

undefined4 __thiscall FUN_005c68cd(int param_1,uint *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint local_28 [5];
  int local_14;
  uint local_10;
  int local_c;
  undefined4 *local_8;
  
  uVar6 = *param_2 & 0xfffff;
  if (uVar6 == 0) {
    uVar2 = 1;
  }
  else {
    local_28[4] = param_2[1] / uVar6;
    local_10 = 0;
    if (local_28[4] != 0) {
      iVar1 = *(int *)(param_1 + 0x6c);
      local_c = 0;
      local_14 = param_1;
      do {
        local_28[0] = 0xffffffff;
        local_28[1] = 0xffffffff;
        local_28[2] = 0xffffffff;
        uVar5 = 0;
        local_28[3] = 0xffffffff;
        if (uVar6 != 0) {
          iVar4 = *(int *)(local_14 + 0x14);
          piVar3 = (int *)(param_2[2] + local_c);
          do {
            local_28[uVar5] = *(uint *)(*(int *)(iVar4 + *piVar3 * 4) + 0x10);
            uVar5 = uVar5 + 1;
            piVar3 = piVar3 + 1;
          } while (uVar5 < uVar6);
        }
        if (iVar1 << 0x1e < 0) {
          uVar5 = 0;
          local_8 = &DAT_00c8323c;
          do {
            iVar4 = FUN_005b963f(local_28,local_8);
            if (iVar4 != 0) break;
            local_8 = local_8 + 4;
            uVar5 = uVar5 + 1;
          } while (uVar5 < 8);
          if (uVar5 == 8) {
            return 1;
          }
        }
        local_10 = local_10 + 1;
        local_c = local_c + uVar6 * 4;
      } while (local_10 < local_28[4]);
    }
    uVar2 = 0;
  }
  return uVar2;
}



// --- FUN_005c6996 @ 005c6996 (2162 bytes) ---

undefined4 __fastcall FUN_005c6996(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  bool bVar7;
  undefined4 uVar8;
  uint *puVar9;
  char *pcVar10;
  undefined4 local_38 [8];
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  local_18 = param_1[3];
  uVar3 = 0;
  iVar5 = 0;
  local_8 = 0;
  if (local_18 != 0) {
    do {
      param_1[0x3f] = uVar3;
      param_1[0x40] = *(int *)(param_1[6] + uVar3 * 4);
      FUN_005d170c();
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)param_1[3]);
  }
  local_14 = 0;
  if (local_18 != 0) {
    do {
      param_1[0x3f] = local_14;
      puVar9 = *(uint **)(param_1[6] + local_14 * 4);
      param_1[0x40] = (int)puVar9;
      uVar3 = *puVar9 & 0xfff00000;
      if (((((((uVar3 == 0x60500000) || (uVar3 == 0x60f00000)) || (uVar3 == 0x60a00000)) ||
            ((uVar3 == 0x60200000 || (uVar3 == 0x60700000)))) || (uVar3 == 0x60c00000)) ||
          (((uVar3 == 0x61100000 || (uVar3 == 0x60300000)) ||
           ((uVar3 == 0x60800000 ||
            (((uVar3 == 0x60d00000 || (uVar3 == 0x61200000)) || (uVar3 == 0x60000000)))))))) ||
         (uVar3 == 0x11000000)) {
        uVar3 = *puVar9 & 0xfffff;
        local_10 = uVar3;
        if ((*puVar9 & 0xfff00000) == 0x11000000) {
          local_10 = 0;
        }
        local_c = 0;
        if (uVar3 != 0) {
          iVar5 = local_10 << 2;
          do {
            iVar1 = *(int *)(param_1[5] + *(int *)(iVar5 + *(int *)(param_1[0x40] + 8)) * 4);
            if ((*(uint *)(iVar1 + 0x10) != local_c) || ((*(byte *)(iVar1 + 0x3e) & 0x1f) != 0))
            break;
            if (*(int *)(iVar1 + 4) == param_1[0x20]) {
              iVar1 = (**(code **)(*param_1 + 0x54))(*(undefined4 *)(iVar1 + 0x6c));
              bVar7 = iVar1 == 6;
            }
            else {
              bVar7 = *(int *)(iVar1 + 4) == param_1[0x22];
            }
            if (!bVar7) break;
            local_c = local_c + 1;
            iVar5 = iVar5 + 4;
          } while (local_c < uVar3);
        }
        if (((*(uint *)param_1[0x40] & 0xfff00000) == 0x60000000) && (uVar3 == 1)) {
          iVar5 = (**(code **)(*param_1 + 0x80))(param_1[0x3f],local_38 + 4,4,0,0);
          if (iVar5 < 0) {
            return 0;
          }
          iVar5 = FUN_005970af(0x74);
          if (iVar5 == 0) {
            iVar5 = 0;
          }
          else {
            iVar5 = FUN_00596c15();
          }
          if (iVar5 == 0) {
            return 0x8007000e;
          }
          local_8 = iVar5;
          iVar1 = FUN_005970fa(0x10000002,2,2,0);
          if ((iVar1 < 0) || (iVar1 = FUN_00596c4b(param_1[0x40]), iVar1 < 0)) goto LAB_005c71f3;
          **(undefined4 **)(iVar5 + 8) = *(undefined4 *)(*(int *)(param_1[0x40] + 8) + 4);
          *(undefined4 *)(*(int *)(iVar5 + 8) + 4) =
               *(undefined4 *)(*(int *)(param_1[0x40] + 8) + 4);
          **(undefined4 **)(iVar5 + 0x10) = local_38[4];
          *(undefined4 *)(*(int *)(iVar5 + 0x10) + 4) = local_38[5];
          iVar5 = FUN_005978c0(iVar5);
          if (iVar5 < 0) goto LAB_005c71f3;
          iVar5 = FUN_005970af(0x74);
          if (iVar5 == 0) {
            uVar3 = 0;
          }
          else {
            uVar3 = FUN_00596c15();
          }
          if (uVar3 == 0) {
            return 0;
          }
          local_c = uVar3;
          iVar5 = FUN_005970fa(0x60500002,4,*(undefined4 *)(param_1[0x40] + 0xc),0);
          if ((iVar5 < 0) || (iVar5 = FUN_00596c4b(param_1[0x40]), iVar5 < 0)) goto LAB_005c71fa;
          uVar2 = 8;
          do {
            *(undefined4 *)((uVar2 - 8) + *(int *)(uVar3 + 8)) =
                 **(undefined4 **)(param_1[0x40] + 8);
            *(undefined4 *)(uVar2 + *(int *)(uVar3 + 8)) =
                 *(undefined4 *)((int)local_38 + uVar2 + 8);
            uVar2 = uVar2 + 4;
          } while (uVar2 < 0x10);
          puVar4 = *(undefined4 **)(param_1[0x40] + 0x10);
          puVar6 = *(undefined4 **)(local_c + 0x10);
          for (uVar3 = *(uint *)(param_1[0x40] + 0xc) & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
            *puVar6 = *puVar4;
            puVar4 = puVar4 + 1;
            puVar6 = puVar6 + 1;
          }
          for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
            *(undefined1 *)puVar6 = *(undefined1 *)puVar4;
            puVar4 = (undefined4 *)((int)puVar4 + 1);
            puVar6 = (undefined4 *)((int)puVar6 + 1);
          }
          if (param_1[0x40] != 0) {
            FUN_005845ef(1);
          }
          *(uint *)(param_1[6] + local_14 * 4) = local_c;
          param_1[0x40] = local_c;
LAB_005c6d71:
          local_8 = 0;
        }
        else if (local_c != uVar3) {
          iVar5 = (**(code **)(*param_1 + 0x80))(param_1[0x3f],local_38,4,0,0);
          if (iVar5 < 0) {
            return 0;
          }
          iVar5 = FUN_005970af(0x74);
          if (iVar5 == 0) {
            local_8 = 0;
          }
          else {
            local_8 = FUN_00596c15();
          }
          if (local_8 == 0) {
            return 0x8007000e;
          }
          iVar5 = FUN_005970fa(uVar3 | 0x10000000,uVar3,uVar3,0);
          if ((-1 < iVar5) && (iVar5 = FUN_00596c4b(param_1[0x40]), -1 < iVar5)) {
            local_c = 0;
            if (uVar3 != 0) {
              iVar5 = local_10 << 2;
              do {
                uVar2 = local_c;
                iVar1 = local_c * 4;
                local_c = local_c + 1;
                *(undefined4 *)(iVar1 + *(int *)(local_8 + 8)) =
                     *(undefined4 *)(iVar5 + *(int *)(param_1[0x40] + 8));
                *(undefined4 *)(iVar1 + *(int *)(local_8 + 0x10)) = local_38[uVar2];
                *(undefined4 *)(iVar5 + *(int *)(param_1[0x40] + 8)) =
                     *(undefined4 *)(iVar1 + *(int *)(local_8 + 0x10));
                iVar5 = iVar5 + 4;
              } while (local_c < uVar3);
            }
            iVar5 = FUN_005978c0(local_8);
            if (-1 < iVar5) goto LAB_005c6d71;
          }
          goto LAB_005c71f3;
        }
        puVar9 = (uint *)param_1[0x40];
      }
      iVar5 = FUN_00597b2c(puVar9);
      if (iVar5 < 0) {
        return 0;
      }
      *(undefined4 *)param_1[0x40] = 0;
      local_14 = local_14 + 1;
    } while (local_14 < local_18);
  }
  FUN_005d0e3e();
  local_18 = param_1[3];
  uVar3 = 0;
  if (local_18 != 0) {
    do {
      param_1[0x3f] = uVar3;
      iVar1 = *(int *)(param_1[6] + uVar3 * 4);
      param_1[0x40] = iVar1;
      iVar1 = *(int *)(iVar1 + 0x3c);
      if ((iVar1 != 0) && (*(int *)(iVar1 + 4) == 0xd)) {
        param_1[0x41] = iVar1 + 0x30;
      }
      puVar9 = (uint *)param_1[0x40];
      uVar2 = *puVar9 & 0xfff00000;
      if (((uVar2 != 0) && (puVar9[1] != 0)) &&
         (*(int *)(*(int *)(param_1[5] + *(int *)puVar9[2] * 4) + 8) != -1)) {
        pcVar10 = "relative addressing not allowed for pixel shaders";
        uVar8 = 0x119f;
        goto LAB_005c71c3;
      }
      if (uVar2 < 0x60500001) {
        if (uVar2 == 0x60500000) {
LAB_005c70de:
          iVar5 = FUN_005e0876();
        }
        else if (uVar2 < 0x20100001) {
          if (uVar2 == 0x20100000) {
LAB_005c7190:
            iVar5 = FUN_005c53e1();
          }
          else if (uVar2 < 0x10600001) {
            if (uVar2 == 0x10600000) {
              iVar5 = FUN_005e1fee();
            }
            else if (uVar2 != 0) {
              if (uVar2 == 0x10000000) {
                iVar5 = FUN_005e1e5b();
              }
              else if (uVar2 == 0x10100000) {
                iVar5 = FUN_005e1465();
              }
              else if (uVar2 == 0x10300000) {
                iVar5 = FUN_005e1fa8();
              }
              else if (uVar2 == 0x10400000) {
                iVar5 = FUN_005e1fc6();
              }
              else {
                if (uVar2 != 0x10500000) goto LAB_005c71d7;
                iVar5 = FUN_005e1fd0();
              }
            }
          }
          else if (uVar2 == 0x10700000) {
            iVar5 = FUN_005e200c();
          }
          else if (uVar2 == 0x10d00000) {
            if ((*(byte *)(param_1 + 0x1c) & 0x10) == 0) {
LAB_005c6f27:
              iVar5 = -0x7fffbfff;
            }
            else {
              iVar5 = FUN_005e1f94();
            }
          }
          else if (uVar2 == 0x10e00000) {
            if ((*(byte *)(param_1 + 0x1c) & 0x10) == 0) goto LAB_005c6f27;
            iVar5 = FUN_005e1f9e();
          }
          else {
            if (uVar2 == 0x10f00000) goto LAB_005c717e;
            if (uVar2 != 0x11000000) {
              if (uVar2 != 0x20000000) goto LAB_005c71d7;
              goto LAB_005c6efd;
            }
            iVar5 = FUN_005e0c71();
          }
        }
        else if (uVar2 < 0x50000001) {
          if (uVar2 == 0x50000000) {
            iVar5 = FUN_005e2070();
          }
          else if (uVar2 == 0x20200000) {
            iVar5 = FUN_005c5305();
          }
          else if (uVar2 == 0x20300000) {
            iVar5 = FUN_005c5229();
          }
          else if (uVar2 == 0x20400000) {
            iVar5 = FUN_005e2052();
          }
          else if (uVar2 == 0x20500000) {
            iVar5 = FUN_005e205c();
          }
          else if (uVar2 == 0x20700000) {
            iVar5 = FUN_005e106d();
          }
          else {
            if (uVar2 != 0x30000000) goto LAB_005c71d7;
            iVar5 = FUN_005e212d();
          }
        }
        else {
          if (uVar2 != 0x50300000) {
            if (uVar2 != 0x60000000) {
              if (uVar2 == 0x60100000) goto LAB_005c7088;
              if (uVar2 == 0x60200000) goto LAB_005c70d2;
              if (uVar2 == 0x60300000) goto LAB_005c70c6;
              if (uVar2 != 0x60400000) goto LAB_005c71d7;
              goto LAB_005c701e;
            }
            goto LAB_005c70de;
          }
          iVar5 = FUN_005e0dc6();
        }
      }
      else {
        if (0x61300000 < uVar2) {
          if (uVar2 < 0x70b00001) {
            if (uVar2 == 0x70b00000) {
LAB_005c6efd:
              iVar5 = FUN_005c5517();
            }
            else if (uVar2 == 0x70000000) {
              iVar5 = FUN_005e2141();
            }
            else if (uVar2 == 0x70100000) {
              iVar5 = FUN_005e15e4();
            }
            else if (uVar2 == 0x70200000) {
              iVar5 = FUN_005e16ff();
            }
            else if ((uVar2 == 0x70300000) || (uVar2 == 0x70400000)) {
              iVar5 = FUN_005e17a5();
            }
            else {
              if (uVar2 != 0x70800000) goto LAB_005c71d7;
              iVar5 = FUN_005e0c3b();
            }
          }
          else {
            if (uVar2 == 0x70c00000) goto LAB_005c7190;
            if (uVar2 == 0x70d00000) {
              iVar5 = FUN_005e1572();
            }
            else {
              if (((uVar2 != 0x73500000) && (uVar2 != 0x73600000)) &&
                 ((uVar2 != 0x73700000 && (uVar2 != 0x73800000)))) goto LAB_005c71d7;
LAB_005c717e:
              iVar5 = FUN_005e0e64();
            }
          }
          goto LAB_005c7199;
        }
        if (uVar2 == 0x61300000) {
LAB_005c701e:
          if ((*(byte *)(param_1 + 0x1c) & 0x20) == 0) {
            pcVar10 = "texlod not supported on this target";
            uVar8 = 0x11b4;
LAB_005c71c3:
            FUN_005a263e(param_1,*(undefined4 *)(param_1[0x40] + 0x3c),uVar8,pcVar10);
            return 0;
          }
          iVar5 = FUN_005e0bd7();
        }
        else if (uVar2 < 0x60c00001) {
          if (uVar2 == 0x60c00000) {
LAB_005c70d2:
            iVar5 = FUN_005e0b09();
          }
          else {
            if (uVar2 != 0x60600000) {
              if (uVar2 == 0x60700000) goto LAB_005c70d2;
              if (uVar2 == 0x60800000) goto LAB_005c70c6;
              if (uVar2 == 0x60900000) goto LAB_005c701e;
              if (uVar2 == 0x60a00000) goto LAB_005c70de;
              if (uVar2 != 0x60b00000) goto LAB_005c71d7;
            }
LAB_005c7088:
            iVar5 = FUN_005e08da();
          }
        }
        else {
          if (uVar2 != 0x60d00000) {
            if (uVar2 == 0x60e00000) goto LAB_005c701e;
            if (uVar2 == 0x60f00000) goto LAB_005c70de;
            if (uVar2 == 0x61000000) goto LAB_005c7088;
            if (uVar2 == 0x61100000) goto LAB_005c70d2;
            if (uVar2 != 0x61200000) goto LAB_005c71d7;
          }
LAB_005c70c6:
          iVar5 = FUN_005e0b70();
        }
      }
LAB_005c7199:
      if (iVar5 == -0x7fffbfff) {
LAB_005c71d7:
        FUN_005a263e(param_1,*(undefined4 *)(param_1[0x40] + 0x3c),0x11b4,
                     "cannot map expression to pixel shader instruction set");
LAB_005c71f3:
        if (local_8 == 0) {
          return 0;
        }
LAB_005c71fa:
        FUN_005845ef(1);
        return 0;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < local_18);
  }
  return 0;
}



// --- FUN_005c7208 @ 005c7208 (469 bytes) ---

undefined4 __thiscall FUN_005c7208(int *param_1,uint *param_2,uint *param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint auStack_b4 [18];
  uint auStack_6c [18];
  int local_24;
  uint local_20;
  int local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  if (param_2 == (uint *)0x0) {
    uVar5 = 1;
  }
  else {
    uVar8 = *param_2 & 0xfff00000;
    if ((uVar8 == 0) || (uVar8 == 0x20700000)) {
      uVar5 = 0;
    }
    else {
      local_8 = *param_2 & 0xfffff;
      local_20 = param_2[1] / local_8;
      if (1 < local_20) {
        iVar2 = param_1[0x20];
        iVar6 = param_1[0x22];
        iVar3 = param_1[0x1f];
        auStack_6c[iVar2] = 0;
        auStack_6c[iVar6] = 0;
        auStack_6c[iVar3] = 0;
        iVar4 = param_1[0x25];
        auStack_b4[iVar2] = 1;
        auStack_6c[iVar4] = 0;
        uVar8 = local_20;
        auStack_b4[iVar6] = 3;
        auStack_b4[iVar3] = 1;
        auStack_b4[iVar4] = 1;
        local_14 = 0;
        local_10 = 0;
        if (uVar8 != 0) {
          local_18 = local_8 << 2;
          local_1c = 0;
          do {
            iVar2 = *(int *)(param_1[5] + *(int *)(local_1c + param_2[2]) * 4);
            local_24 = *(int *)(param_1[4] + *(int *)(iVar2 + 4) * 4);
            uVar8 = *(uint *)(local_24 + 4);
            if ((uVar8 & 0x200) == 0) {
              if ((char)uVar8 < '\0') goto LAB_005c7306;
              if (((uVar8 & 0x10) == 0) ||
                 (iVar6 = (**(code **)(*param_1 + 0x54))(*(undefined4 *)(iVar2 + 0x6c)),
                 iVar6 == 0xffff)) {
                local_c = param_1[0x22];
              }
              else {
                local_c = param_1[0x20];
              }
            }
            else if ((char)uVar8 < '\0') {
LAB_005c7306:
              local_c = param_1[0x25];
            }
            else {
              local_c = param_1[0x1f];
            }
            local_8 = 0;
            if (local_10 != 0) {
              piVar7 = (int *)param_2[2];
              do {
                iVar6 = *(int *)(param_1[5] + *piVar7 * 4);
                if (((*(int *)(iVar2 + 4) == *(int *)(iVar6 + 4)) &&
                    (*(int *)(iVar2 + 8) == *(int *)(iVar6 + 8))) &&
                   (*(int *)(iVar2 + 0xc) == *(int *)(iVar6 + 0xc))) break;
                local_8 = local_8 + 1;
                piVar7 = (int *)((int)piVar7 + local_18);
              } while (local_8 < local_10);
            }
            if ((local_8 == local_10) && (local_c < 0x12)) {
              puVar1 = auStack_6c + local_c;
              *puVar1 = *puVar1 + 1;
              if (auStack_b4[local_c] < *puVar1) goto LAB_005c73d0;
            }
            if (((*(byte *)(local_24 + 5) & 2) != 0) && (local_14 = local_14 + 1, 2 < local_14)) {
LAB_005c73d0:
              if (param_3 == (uint *)0x0) {
                return 1;
              }
              *param_3 = local_10;
              return 1;
            }
            local_1c = local_1c + local_18;
            local_10 = local_10 + 1;
          } while (local_10 < local_20);
        }
      }
      uVar5 = 0;
    }
  }
  return uVar5;
}



// --- FUN_005c73dd @ 005c73dd (752 bytes) ---

void __thiscall FUN_005c73dd(int *param_1,int param_2,uint *param_3)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  STRSAFE_LPSTR pszDest;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int local_3c;
  char *local_38;
  uint local_34;
  uint local_30;
  uint *local_2c;
  char local_28 [16];
  uint local_18 [5];
  
  local_18[4] = DAT_00d39fcc;
  local_2c = param_3;
  local_30 = (**(code **)(*param_1 + 0x54))(*(undefined4 *)(param_2 + 0x6c));
  uVar4 = (**(code **)(*param_1 + 0x58))(*(undefined4 *)(param_2 + 0x6c));
  uVar9 = 0;
  if (param_1[0x56] == 0) {
    if (local_30 == 0xb) {
      if ((uint)param_1[10] <= uVar4) goto LAB_005c76d0;
      *local_2c = uVar4;
      uVar7 = param_1[uVar4 + 0x86];
      local_38 = (char *)0x1;
    }
    else {
      if ((local_30 != 6) || (7 < uVar4)) goto LAB_005c76d0;
      *local_2c = uVar4 + 2;
      uVar7 = param_1[uVar4 + 0x7e];
      local_38 = (char *)0x3;
    }
    local_2c = (uint *)0x0;
    if (uVar7 != 0) {
      do {
        if (uVar9 == 0) {
          local_2c = (uint *)((uint)local_2c | 0x10000);
        }
        else if (uVar9 == 1) {
          local_2c = (uint *)((uint)local_2c | 0x20000);
        }
        else if (uVar9 == 2) {
          local_2c = (uint *)((uint)local_2c | 0x40000);
        }
        else if (uVar9 == 3) {
          local_2c = (uint *)((uint)local_2c | 0x80000);
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < uVar7);
    }
    if ((local_38 != (char *)0x1) &&
       (((*(byte *)(param_1 + 0x33) & 0x20) != 0 ||
        ((local_30 == 6 && ((*(byte *)(param_2 + 3) & 2) != 0)))))) {
      local_2c = (uint *)((uint)local_2c | 0x200000);
    }
    local_34 = 0;
    if ((*(byte *)(param_2 + 3) & 1) != 0) {
      local_34 = 0x400000;
    }
    iVar6 = FUN_005e00b6(0x200001f);
    if ((-1 < iVar6) && (iVar6 = FUN_005ddf1d(0x80000000), -1 < iVar6)) {
      if ((*(byte *)(param_1 + 0x33) & 1) != 0) {
        local_3c = 0;
        local_30 = 0;
        local_18[0] = 0xffffffff;
        local_18[1] = 0xffffffff;
        local_18[2] = 0xffffffff;
        local_18[3] = 0xffffffff;
        if (param_1[2] != 0) {
          iVar6 = *(int *)(param_2 + 4);
          piVar8 = (int *)param_1[5];
          do {
            iVar3 = *piVar8;
            if (((iVar6 == *(int *)(iVar3 + 4)) && (*(int *)(param_2 + 8) == *(int *)(iVar3 + 8)))
               && (*(int *)(param_2 + 0xc) == *(int *)(iVar3 + 0xc))) {
              local_18[*(int *)(iVar3 + 0x10)] = local_30;
            }
            local_30 = local_30 + 1;
            piVar8 = piVar8 + 1;
          } while (local_30 < (uint)param_1[2]);
        }
        uVar9 = 0;
        iVar6 = local_3c;
        do {
          if (local_18[uVar9] != 0xffffffff) {
            local_18[iVar6] = local_18[uVar9];
            iVar6 = iVar6 + 1;
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < 4);
        iVar6 = (**(code **)(*param_1 + 0x70))(local_18,iVar6,&local_3c,1);
        if (iVar6 < 0) goto LAB_005c76d0;
      }
      iVar6 = (**(code **)(*param_1 + 100))
                        ((((uint)local_38 | 0xfffffff8) << 0x14 | (uint)local_38 & 0x18) << 8 |
                         uVar4 & 0x7ff | local_34,local_2c,0);
      if (-1 < iVar6) {
        FUN_005d9446();
      }
    }
  }
  else if (*(int *)(param_2 + 0x6c) != -1) {
    if (local_30 != 0xffff) {
      puVar5 = (undefined4 *)FUN_005df47f(local_30);
      FID_conflict__StringCbPrintfA(local_28,0x20,"v_%s%d",*puVar5,uVar4);
      local_18[3] = local_18[3] & 0xffffff;
      iVar6 = FUN_005cd8e7(local_28,*(undefined4 *)(param_2 + 0xc),1);
      if (iVar6 < 0) goto LAB_005c76d0;
      param_1[0x7c] = param_1[0x7c] + 1;
      if ((((*(byte *)(param_1 + 0x33) & 1) != 0) && (iVar6 = *(int *)(param_2 + 0x60), iVar6 != 0))
         && ((*(int *)(iVar6 + 4) == 6 &&
             (local_34 = *(uint *)(iVar6 + 0x14), *(int *)(local_34 + 4) == 3)))) {
        local_38 = *(char **)(local_34 + 0x18);
        pcVar1 = local_38 + 1;
        do {
          cVar2 = *local_38;
          local_38 = local_38 + 1;
        } while (cVar2 != '\0');
        local_38 = local_38 + (3 - (int)pcVar1);
        pszDest = (STRSAFE_LPSTR)FUN_00401370(local_38);
        if (pszDest != (STRSAFE_LPSTR)0x0) {
          FID_conflict__StringCbPrintfA
                    (pszDest,(size_t)local_38,"n_%s",*(undefined4 *)(local_34 + 0x18));
          local_34 = FUN_005cd8e7(pszDest,*(undefined4 *)(param_2 + 0xc),1);
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(pszDest);
        }
        goto LAB_005c76d0;
      }
    }
    if (local_2c != (uint *)0x0) {
      *local_2c = *(uint *)(param_2 + 0x6c);
    }
  }
LAB_005c76d0:
  __security_check_cookie(local_18[4]);
  return;
}



// --- FUN_005c76df @ 005c76df (55 bytes) ---

undefined4 * __thiscall FUN_005c76df(undefined4 *param_1,undefined4 param_2)

{
  FUN_005d96e9();
  param_1[0x56] = param_2;
  *param_1 = &PTR_FUN_00c837a0;
  param_1[0x3c] = &PTR_s_Position_00c8343c;
  param_1[0x3d] = &PTR_s_Position_00c8367c;
  return param_1;
}



// --- FUN_005c7868 @ 005c7868 (321 bytes) ---

uint __fastcall FUN_005c7868(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int local_2c [5];
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  uVar1 = 0;
  if (param_1[0x56] == 0) {
    local_2c[0] = 0;
    local_2c[1] = 0;
    local_2c[2] = 0;
    local_10 = 0;
    local_14 = 0;
    local_c = 0;
    local_18 = 0;
    local_2c[3] = 0;
    local_8 = 0;
    if (param_1[2] != 0) {
      do {
        iVar3 = *(int *)(param_1[5] + local_8 * 4);
        if ((*(byte *)(*(int *)(param_1[4] + *(int *)(iVar3 + 4) * 4) + 4) & 0x20) != 0) {
          local_2c[4] = (**(code **)(*param_1 + 0x54))(*(undefined4 *)(iVar3 + 0x6c));
          iVar2 = (**(code **)(*param_1 + 0x58))(*(undefined4 *)(iVar3 + 0x6c));
          if (local_2c[4] == 1) {
            if (iVar2 == 0) {
              local_2c[*(int *)(iVar3 + 0x10)] = 1;
              local_18 = *(undefined4 *)(iVar3 + 0x60);
            }
          }
          else if (local_2c[4] == 5) {
            if (((iVar2 == 0) && (*(int *)(iVar3 + 0x10) != 0)) && (local_14 == 0)) {
              FUN_005a263e(param_1,*(undefined4 *)(iVar3 + 0x60),0x11bc,"PSIZE must be a scalar");
              local_14 = 1;
              goto LAB_005c7912;
            }
          }
          else if (((local_2c[4] == 0xc) && (iVar2 == 0)) &&
                  ((*(int *)(iVar3 + 0x10) != 0 && (local_10 == 0)))) {
            FUN_005a263e(param_1,*(undefined4 *)(iVar3 + 0x60),0x11bc,"FOG must be a scalar");
            local_10 = 1;
LAB_005c7912:
            local_c = 1;
          }
        }
        local_8 = local_8 + 1;
      } while (local_8 < (uint)param_1[2]);
    }
    iVar3 = 0;
    uVar1 = 0;
    do {
      if (local_2c[uVar1] != 0) {
        iVar3 = iVar3 + 1;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < 4);
    if (iVar3 != 4) {
      FUN_005a263e(param_1,local_18,0x11bd,
                   "vertex shader must minimally write all four components of POSITION");
      local_c = 1;
    }
    uVar1 = -(uint)(local_c != 0) & 0x80004005;
  }
  return uVar1;
}



// --- FUN_005c79a9 @ 005c79a9 (194 bytes) ---

undefined4 __thiscall
FUN_005c79a9(int *param_1,int param_2,uint *param_3,undefined4 *param_4,undefined4 *param_5)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x54))(*(undefined4 *)(param_2 + 0x6c));
  uVar2 = (**(code **)(*param_1 + 0x58))(*(undefined4 *)(param_2 + 0x6c));
  *param_3 = uVar2;
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = 0;
  }
  if (iVar1 == 1) {
    if (*param_3 != 0) {
      return 0x80004005;
    }
    *param_4 = 4;
    *param_3 = 0;
    return 0;
  }
  if (iVar1 == 5) {
    if (*param_3 != 0) {
      return 0x80004005;
    }
    *param_4 = 4;
    *param_3 = 2;
  }
  else {
    if (iVar1 != 0xc) {
      if (iVar1 == 0xb) {
        if (1 < *param_3) {
          return 0x80004005;
        }
        *param_4 = 5;
        return 0;
      }
      if (iVar1 == 6) {
        if (*param_3 < 8) {
          *param_4 = 6;
          return 0;
        }
        return 0x80004005;
      }
      if (iVar1 != 0xffff) {
        return 0x80004005;
      }
      *param_4 = 0;
      return 0;
    }
    if (*param_3 != 0) {
      return 0x80004005;
    }
    *param_4 = 4;
    *param_3 = 1;
  }
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = 1;
  }
  return 0;
}



// --- FUN_005c7a6b @ 005c7a6b (67 bytes) ---

undefined4 __thiscall FUN_005c7a6b(int *param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x54))(*(undefined4 *)(param_2 + 0x6c));
  if (iVar1 == 0xffff) {
    *param_4 = 0;
    uVar2 = (**(code **)(*param_1 + 0x58))(*(undefined4 *)(param_2 + 0x6c));
  }
  else {
    *param_4 = 1;
    uVar2 = *(undefined4 *)(param_2 + 0xc);
  }
  *param_3 = uVar2;
  return 0;
}



// --- FUN_005c7aae @ 005c7aae (39 bytes) ---

void __fastcall FUN_005c7aae(int param_1)

{
  *(uint *)(param_1 + 0x154) = (uint)(0x100 < (*(uint *)(param_1 + 200) & 0xffff));
  FUN_005df4ef();
  return;
}



// --- FUN_005c8053 @ 005c8053 (997 bytes) ---

int __fastcall FUN_005c8053(int *param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint *puVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined4 *puVar12;
  bool bVar13;
  uint local_1c;
  int local_14;
  uint *local_10;
  int local_c;
  int *local_8;
  
  puVar5 = (uint *)param_1[0x40];
  uVar9 = *puVar5 & 0xfffff;
  if (uVar9 < 3) {
    return 0;
  }
  local_10 = puVar5;
  local_8 = param_1;
  puVar1 = (uint *)FUN_005d7f88(0x10000002,puVar5,0,2,1);
  if ((((puVar1 == (uint *)0x0) &&
       (puVar1 = (uint *)FUN_005d7f88(0x10000003,puVar5,0,2,1), puVar1 == (uint *)0x0)) &&
      (puVar1 = (uint *)FUN_005d7f88(0x10000004,puVar5,0,2,1), puVar1 == (uint *)0x0)) ||
     (local_c = local_8[5], *(int *)(*(int *)(local_c + *(int *)puVar1[4] * 4) + 4) != local_8[0x21]
     )) {
LAB_005c8207:
    if ((uVar9 == 3) && (0x1ff < (local_8[0x32] & 0xffffU))) {
      local_10 = (uint *)local_8[0x40];
      iVar2 = 3;
      bVar13 = true;
      piVar6 = (int *)local_10[2];
      piVar11 = (int *)local_10[2] + 3;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar13 = *piVar6 == *piVar11;
        piVar6 = piVar6 + 1;
        piVar11 = piVar11 + 1;
      } while (bVar13);
      if (((bVar13) &&
          (puVar4 = (undefined4 *)FUN_005d7f88(0x10700001,local_10,0,2,1),
          puVar4 != (undefined4 *)0x0)) &&
         ((puVar5 = (uint *)FUN_005d7f88(0x20500003,puVar4,&local_14,2,1), puVar5 != (uint *)0x0 ||
          (puVar5 = (uint *)FUN_005d7f88(0x20500004,puVar4,&local_14,2,1), puVar5 != (uint *)0x0))))
      {
        local_c = local_8[5];
        iVar2 = *(int *)(local_c + *(int *)local_10[2] * 4);
        iVar3 = *(int *)(local_c + *(int *)puVar5[4] * 4);
        uVar9 = *puVar5 & 0xfffff;
        iVar7 = 3;
        bVar13 = true;
        piVar6 = (int *)(puVar5[2] + uVar9 * 4);
        piVar11 = (int *)local_10[2];
        do {
          if (iVar7 == 0) break;
          iVar7 = iVar7 + -1;
          bVar13 = *piVar6 == *piVar11;
          piVar6 = piVar6 + 1;
          piVar11 = piVar11 + 1;
        } while (bVar13);
        if (bVar13) {
          uVar8 = 0;
          if (uVar9 != 0) {
            piVar6 = (int *)puVar5[4];
            do {
              if (*(uint *)(*(int *)(local_c + *piVar6 * 4) + 0x10) != uVar8) {
                return 0;
              }
              uVar8 = uVar8 + 1;
              piVar6 = piVar6 + 1;
            } while (uVar8 < uVar9);
          }
          if ((*(int *)(iVar2 + 4) != *(int *)(iVar3 + 4)) ||
             (*(int *)(iVar2 + 0xc) != *(int *)(iVar3 + 0xc))) {
            iVar2 = FUN_005970af(0x74);
            if (iVar2 == 0) {
              local_c = 0;
            }
            else {
              local_c = FUN_00596c15();
            }
            iVar2 = local_c;
            if (local_c == 0) {
              return -0x7ff8fff2;
            }
            iVar3 = FUN_005970fa(uVar9 | 0x70200000,uVar9,uVar9,0);
            if (iVar3 < 0) {
              return iVar3;
            }
            iVar3 = FUN_00596c4b(puVar5);
            piVar6 = local_8;
            if (iVar3 < 0) {
              return iVar3;
            }
            puVar10 = (undefined4 *)puVar5[4];
            puVar12 = *(undefined4 **)(iVar2 + 0x10);
            for (uVar8 = uVar9; uVar8 != 0; uVar8 = uVar8 - 1) {
              *puVar12 = *puVar10;
              puVar10 = puVar10 + 1;
              puVar12 = puVar12 + 1;
            }
            for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
              *(undefined1 *)puVar12 = *(undefined1 *)puVar10;
              puVar10 = (undefined4 *)((int)puVar10 + 1);
              puVar12 = (undefined4 *)((int)puVar12 + 1);
            }
            puVar10 = (undefined4 *)(puVar5[2] + uVar9 * 4);
            puVar12 = *(undefined4 **)(local_c + 8);
            for (uVar8 = uVar9; uVar8 != 0; uVar8 = uVar8 - 1) {
              *puVar12 = *puVar10;
              puVar10 = puVar10 + 1;
              puVar12 = puVar12 + 1;
            }
            for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
              *(undefined1 *)puVar12 = *(undefined1 *)puVar10;
              puVar10 = (undefined4 *)((int)puVar10 + 1);
              puVar12 = (undefined4 *)((int)puVar12 + 1);
            }
            iVar2 = (**(code **)(*local_8 + 0x20))(local_c,0);
            if (iVar2 == 0) {
              *local_10 = 0;
              *puVar4 = 0;
              *puVar5 = 0;
              iVar2 = (**(code **)(*piVar6 + 0x34))(local_c,local_14);
              if (iVar2 == 0) {
                if (*(int *)(piVar6[6] + local_14 * 4) != 0) {
                  FUN_005845ef(1);
                }
                *(int *)(piVar6[6] + local_14 * 4) = local_c;
                return 0;
              }
              *local_10 = 0x50000003;
              *puVar4 = 0x10700001;
              *puVar5 = uVar9 | 0x20500000;
            }
            FUN_005845ef(1);
          }
        }
      }
    }
  }
  else {
    local_1c = *puVar1 & 0xfffff;
    bVar13 = true;
    if (local_1c != 0) {
      local_14 = *(int *)puVar5[4];
      piVar6 = (int *)puVar1[2];
      do {
        if ((*piVar6 != local_14) ||
           ((*(uint *)(*(int *)(local_c + *piVar6 * 4) + 0x34) & 0x1ffe00) != 0)) {
          bVar13 = false;
        }
        piVar6 = piVar6 + 1;
        local_1c = local_1c - 1;
      } while (local_1c != 0);
      if (!bVar13) goto LAB_005c8207;
    }
    iVar2 = FUN_005970af(0x74);
    if (iVar2 == 0) {
      local_c = 0;
    }
    else {
      local_c = FUN_00596c15();
    }
    if (local_c == 0) {
      return -0x7ff8fff2;
    }
    iVar3 = FUN_005970fa(uVar9 | 0x50000000,puVar5[1],puVar1[3],0);
    iVar2 = local_c;
    if ((iVar3 < 0) || (iVar3 = FUN_00596c4b(puVar5), piVar6 = local_8, iVar3 < 0)) {
      FUN_005845ef(1);
      return iVar3;
    }
    puVar4 = (undefined4 *)puVar1[4];
    puVar10 = *(undefined4 **)(iVar2 + 0x10);
    for (uVar9 = *(uint *)(iVar2 + 0xc) & 0x3fffffff; uVar9 != 0; uVar9 = uVar9 - 1) {
      *puVar10 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar10 = puVar10 + 1;
    }
    for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined1 *)puVar10 = *(undefined1 *)puVar4;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
      puVar10 = (undefined4 *)((int)puVar10 + 1);
    }
    puVar4 = (undefined4 *)local_10[2];
    puVar10 = *(undefined4 **)(local_c + 8);
    for (uVar9 = *(uint *)(local_c + 4) & 0x3fffffff; uVar9 != 0; uVar9 = uVar9 - 1) {
      *puVar10 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar10 = puVar10 + 1;
    }
    for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined1 *)puVar10 = *(undefined1 *)puVar4;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
      puVar10 = (undefined4 *)((int)puVar10 + 1);
    }
    *puVar1 = 0;
    if (local_8[0x40] != 0) {
      FUN_005845ef(1);
    }
    *(int *)(piVar6[6] + piVar6[0x3f] * 4) = local_c;
    piVar6[0x40] = local_c;
  }
  return 0;
}



// --- FUN_005c8472 @ 005c8472 (710 bytes) ---

/* WARNING: Type propagation algorithm not settling */

int __fastcall FUN_005c8472(int *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 local_30 [4];
  int local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_18 = 0;
  if (*(uint *)(param_1[0x40] + 4) < *(uint *)(param_1[0x40] + 0xc)) {
    iVar1 = (**(code **)(*param_1 + 0x80))(param_1[0x3f],local_30,4,0,0);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = FUN_005e0284(0x4e,local_30 + 1,1,*(undefined4 *)(param_1[0x40] + 8),0,0,1,0,0,0,0);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = param_1[0x40];
    uVar3 = 0;
    if (*(int *)(iVar1 + 0xc) != 0) {
      do {
        local_30[uVar3] = local_30[1];
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(iVar1 + 0xc));
    }
    uVar6 = *(undefined4 *)(param_1[0x40] + 0xc);
    iVar1 = FUN_005e0284(1,*(undefined4 *)(param_1[0x40] + 0x10),uVar6,local_30,0,0,uVar6,0,0,0,0);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  else {
    local_14 = 0;
    do {
      iVar1 = param_1[0x40];
      local_1c = *(uint *)(iVar1 + 0xc);
      local_8 = 0;
      if (local_1c != 0) {
        local_10 = 1;
        local_c = 2;
        do {
          iVar5 = local_8 * 4;
          piVar2 = (int *)(*(int *)(iVar1 + 0x10) + iVar5);
          local_20 = *(int *)(*(int *)(param_1[5] + *piVar2 * 4) + 0x10);
          if ((local_20 == 1) && (local_c < local_1c)) {
            if (local_14 == 1) {
              iVar1 = *(int *)(param_1[0x40] + 0x10);
              puVar4 = (undefined4 *)(*(int *)(param_1[0x40] + 8) + iVar5);
              uVar6 = 0x4e;
LAB_005c8629:
              iVar1 = FUN_005e0284(uVar6,iVar1 + iVar5,1,puVar4,0,0,1,0,0,0,0);
              if (iVar1 < 0) {
                return iVar1;
              }
            }
LAB_005c8638:
            local_8 = local_8 + 1;
            local_c = local_c + 1;
            local_10 = local_10 + 1;
          }
          else {
            if (local_1c <= local_10) {
              if (local_14 == 0) {
                if (local_18 == 0) {
                  iVar1 = (**(code **)(*param_1 + 0x80))(param_1[0x3f],local_30,4,0,0);
                  if (iVar1 < 0) {
                    return iVar1;
                  }
                  local_18 = 1;
                }
                iVar1 = FUN_005e0284(0x4e,local_30 + 1,1,*(int *)(param_1[0x40] + 8) + iVar5,0,0,1,0
                                     ,0,0,0);
                if (iVar1 < 0) {
                  return iVar1;
                }
                puVar4 = local_30 + 1;
                iVar1 = *(int *)(param_1[0x40] + 0x10);
                uVar6 = 1;
                goto LAB_005c8629;
              }
              goto LAB_005c8638;
            }
            if ((local_20 == 0) && (*(int *)(*(int *)(param_1[5] + piVar2[1] * 4) + 0x10) == 1)) {
              if (local_14 == 1) {
                iVar1 = *(int *)(param_1[0x40] + 0x10);
                puVar4 = (undefined4 *)(*(int *)(param_1[0x40] + 8) + iVar5);
                uVar6 = 0x13;
LAB_005c86f8:
                iVar1 = FUN_005e0284(uVar6,iVar1 + iVar5,2,puVar4,0,0,2,0,0,0,0);
                if (iVar1 < 0) {
                  return iVar1;
                }
              }
            }
            else if (local_14 == 0) {
              if (local_18 == 0) {
                iVar1 = (**(code **)(*param_1 + 0x80))(param_1[0x3f],local_30,4,0,0);
                if (iVar1 < 0) {
                  return iVar1;
                }
                local_18 = 1;
              }
              iVar1 = FUN_005e0284(0x13,local_30,2,*(int *)(param_1[0x40] + 8) + iVar5,0,0,2,0,0,0,0
                                  );
              if (iVar1 < 0) {
                return iVar1;
              }
              puVar4 = local_30;
              iVar1 = *(int *)(param_1[0x40] + 0x10);
              uVar6 = 1;
              goto LAB_005c86f8;
            }
            local_c = local_c + 2;
            local_8 = local_8 + 2;
            local_10 = local_10 + 2;
          }
          iVar1 = param_1[0x40];
          local_1c = *(uint *)(iVar1 + 0xc);
        } while (local_8 < local_1c);
      }
      local_14 = local_14 + 1;
    } while (local_14 < 2);
  }
  return 0;
}



// --- FUN_005c8738 @ 005c8738 (567 bytes) ---

int __fastcall FUN_005c8738(int *param_1)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 local_1c [4];
  int local_c;
  uint local_8;
  
  uVar4 = *(uint *)(param_1[0x40] + 0xc);
  local_8 = 0;
  if (uVar4 != 0) {
    piVar2 = *(int **)(param_1[0x40] + 0x10);
    do {
      if ((*(byte *)(*(int *)(param_1[5] + *piVar2 * 4) + 3) & 2) == 0) break;
      local_8 = local_8 + 1;
      piVar2 = piVar2 + 1;
    } while (local_8 < uVar4);
  }
  if (local_8 < uVar4) {
    iVar3 = param_1[0x40];
    uVar7 = *(undefined4 *)(iVar3 + 4);
    uVar11 = *(undefined4 *)(iVar3 + 0xc);
    uVar10 = *(undefined4 *)(iVar3 + 8);
    uVar9 = *(undefined4 *)(iVar3 + 0x10);
    uVar8 = 0xe;
  }
  else {
    iVar3 = param_1[0x40];
    if ((param_1[0x32] & 0xffffU) < 0x200) {
      local_c = 0;
      if (*(uint *)(iVar3 + 4) < *(uint *)(iVar3 + 0xc)) {
        iVar3 = (**(code **)(*param_1 + 0x80))(param_1[0x3f],local_1c,4,0,0);
        if (iVar3 < 0) {
          return iVar3;
        }
        iVar3 = FUN_005e0284(0x4e,local_1c + 2,1,*(undefined4 *)(param_1[0x40] + 8),0,0,1,0,0,0,0);
        if (iVar3 < 0) {
          return iVar3;
        }
        iVar3 = param_1[0x40];
        uVar4 = 0;
        if (*(int *)(iVar3 + 0xc) != 0) {
          do {
            local_1c[uVar4] = local_1c[2];
            uVar4 = uVar4 + 1;
          } while (uVar4 < *(uint *)(iVar3 + 0xc));
        }
        uVar7 = *(undefined4 *)(param_1[0x40] + 0xc);
        iVar3 = FUN_005e0284(1,*(undefined4 *)(param_1[0x40] + 0x10),uVar7,local_1c,0,0,uVar7,0,0,0,
                             0);
        if (iVar3 < 0) {
          return iVar3;
        }
      }
      else {
        local_8 = 0;
        if (uVar4 != 0) {
          do {
            iVar6 = local_8 * 4;
            iVar3 = *(int *)(*(int *)(param_1[5] +
                                     *(int *)(iVar6 + *(int *)(param_1[0x40] + 0x10)) * 4) + 0x10);
            puVar1 = *(uint **)(param_1[5] + *(int *)(iVar6 + *(int *)(param_1[0x40] + 8)) * 4);
            if ((((iVar3 == 0) && ((*puVar1 & 2) != 0)) || (iVar3 == 2)) ||
               (((iVar3 == 3 && (uVar4 = *puVar1, (uVar4 & 4) != 0)) && ((uVar4 & 8) != 0)))) {
              iVar3 = *(int *)(param_1[0x40] + 0x10);
              puVar5 = (undefined4 *)(*(int *)(param_1[0x40] + 8) + iVar6);
              uVar7 = 0x4e;
            }
            else {
              if (local_c == 0) {
                iVar3 = (**(code **)(*param_1 + 0x80))(param_1[0x3f],local_1c,4,0,0);
                if (iVar3 < 0) {
                  return iVar3;
                }
                local_c = 1;
              }
              iVar3 = FUN_005e0284(0x4e,local_1c + 2,1,*(int *)(param_1[0x40] + 8) + iVar6,0,0,1,0,0
                                   ,0,0);
              if (iVar3 < 0) {
                return iVar3;
              }
              puVar5 = local_1c + 2;
              iVar3 = *(int *)(param_1[0x40] + 0x10);
              uVar7 = 1;
            }
            iVar3 = FUN_005e0284(uVar7,iVar3 + iVar6,1,puVar5,0,0,1,0,0,0,0);
            if (iVar3 < 0) {
              return iVar3;
            }
            local_8 = local_8 + 1;
          } while (local_8 < *(uint *)(param_1[0x40] + 0xc));
        }
      }
      return 0;
    }
    uVar7 = *(undefined4 *)(iVar3 + 4);
    uVar11 = *(undefined4 *)(iVar3 + 0xc);
    uVar10 = *(undefined4 *)(iVar3 + 8);
    uVar9 = *(undefined4 *)(iVar3 + 0x10);
    uVar8 = 0x4e;
  }
  iVar3 = FUN_005e1b6e(uVar8,uVar9,uVar10,uVar11,uVar7,0,0);
  return iVar3;
}



// --- FUN_005c896f @ 005c896f (522 bytes) ---

int __fastcall FUN_005c896f(int *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 local_1c [4];
  int local_c;
  uint local_8;
  
  uVar3 = *(uint *)(param_1[0x40] + 0xc);
  local_8 = 0;
  if (uVar3 != 0) {
    piVar1 = *(int **)(param_1[0x40] + 0x10);
    do {
      if ((*(byte *)(*(int *)(param_1[5] + *piVar1 * 4) + 3) & 2) == 0) break;
      local_8 = local_8 + 1;
      piVar1 = piVar1 + 1;
    } while (local_8 < uVar3);
  }
  if (local_8 < uVar3) {
    iVar2 = param_1[0x40];
    uVar5 = *(undefined4 *)(iVar2 + 4);
    uVar9 = *(undefined4 *)(iVar2 + 0xc);
    uVar8 = *(undefined4 *)(iVar2 + 8);
    uVar7 = *(undefined4 *)(iVar2 + 0x10);
    uVar6 = 0xf;
  }
  else {
    iVar2 = param_1[0x40];
    if ((param_1[0x32] & 0xffffU) < 0x200) {
      local_c = 0;
      if (*(uint *)(iVar2 + 4) < *(uint *)(iVar2 + 0xc)) {
        iVar2 = (**(code **)(*param_1 + 0x80))(param_1[0x3f],local_1c,4,0,0);
        if (iVar2 < 0) {
          return iVar2;
        }
        iVar2 = FUN_005e0284(0x4f,local_1c + 2,1,*(undefined4 *)(param_1[0x40] + 8),0,0,1,0,0,0,0);
        if (iVar2 < 0) {
          return iVar2;
        }
        iVar2 = param_1[0x40];
        uVar3 = 0;
        if (*(int *)(iVar2 + 0xc) != 0) {
          do {
            local_1c[uVar3] = local_1c[2];
            uVar3 = uVar3 + 1;
          } while (uVar3 < *(uint *)(iVar2 + 0xc));
        }
        uVar5 = *(undefined4 *)(param_1[0x40] + 0xc);
        iVar2 = FUN_005e0284(1,*(undefined4 *)(param_1[0x40] + 0x10),uVar5,local_1c,0,0,uVar5,0,0,0,
                             0);
        if (iVar2 < 0) {
          return iVar2;
        }
      }
      else {
        local_8 = 0;
        if (uVar3 != 0) {
          do {
            iVar2 = local_8 * 4;
            if (*(int *)(*(int *)(param_1[5] + *(int *)(iVar2 + *(int *)(param_1[0x40] + 0x10)) * 4)
                        + 0x10) == 2) {
              puVar4 = (undefined4 *)(*(int *)(param_1[0x40] + 8) + iVar2);
              iVar2 = *(int *)(param_1[0x40] + 0x10) + iVar2;
              uVar5 = 0x4f;
            }
            else {
              if (local_c == 0) {
                iVar2 = (**(code **)(*param_1 + 0x80))(param_1[0x3f],local_1c,4,0,0);
                if (iVar2 < 0) {
                  return iVar2;
                }
                local_c = 1;
              }
              iVar2 = FUN_005e0284(0x4f,local_1c + 2,1,*(int *)(param_1[0x40] + 8) + local_8 * 4,0,0
                                   ,1,0,0,0,0);
              if (iVar2 < 0) {
                return iVar2;
              }
              puVar4 = local_1c + 2;
              iVar2 = *(int *)(param_1[0x40] + 0x10) + local_8 * 4;
              uVar5 = 1;
            }
            iVar2 = FUN_005e0284(uVar5,iVar2,1,puVar4,0,0,1,0,0,0,0);
            if (iVar2 < 0) {
              return iVar2;
            }
            local_8 = local_8 + 1;
          } while (local_8 < *(uint *)(param_1[0x40] + 0xc));
        }
      }
      return 0;
    }
    uVar5 = *(undefined4 *)(iVar2 + 4);
    uVar9 = *(undefined4 *)(iVar2 + 0xc);
    uVar8 = *(undefined4 *)(iVar2 + 8);
    uVar7 = *(undefined4 *)(iVar2 + 0x10);
    uVar6 = 0x4f;
  }
  iVar2 = FUN_005e1b6e(uVar6,uVar7,uVar8,uVar9,uVar5,0,0);
  return iVar2;
}



// --- FUN_005c8b79 @ 005c8b79 (38 bytes) ---

undefined4 * __thiscall FUN_005c8b79(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c837a0;
  FUN_005d97cf();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_005c8ba0 @ 005c8ba0 (1666 bytes) ---

int __fastcall FUN_005c8ba0(int param_1)

{
  int *piVar1;
  double dVar2;
  int iVar3;
  bool bVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int aiStack_64 [4];
  uint local_54 [5];
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  int *local_30;
  uint *local_2c;
  uint *local_28;
  int local_24;
  int *local_20;
  int *local_1c;
  int local_18;
  uint local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  local_14 = **(uint **)(param_1 + 0x100) & 0xfffff;
  local_24 = param_1;
  if (local_14 == 0) {
    return 1;
  }
  local_54[4] = (*(uint **)(param_1 + 0x100))[1] / local_14;
  local_40 = 0;
  if (local_54[4] != 0) {
    local_34 = 0;
    do {
      iVar11 = -1;
      local_54[0] = 0xffffffff;
      local_54[1] = 0xffffffff;
      local_54[2] = 0xffffffff;
      local_8 = 0;
      local_20 = (int *)0x0;
      local_1c = (int *)0x0;
      local_28 = (uint *)0x0;
      local_2c = (uint *)0x0;
      local_54[3] = 0xffffffff;
      local_10 = -1;
      local_c = -1;
      if (local_14 != 0) {
        local_30 = (int *)(*(int *)(*(int *)(param_1 + 0x100) + 8) + local_34);
        local_3c = local_14;
        do {
          uVar5 = local_8;
          iVar12 = *local_30;
          iVar9 = *(int *)(*(int *)(param_1 + 0x14) + iVar12 * 4);
          iVar3 = *(int *)(iVar9 + 0x10);
          if (iVar3 == 0) {
            if ((*(int *)(iVar9 + 0x48) != -1) && (local_20 == (int *)0x0)) {
              uVar8 = *(uint *)(iVar9 + 0x48);
              local_20 = *(int **)(*(int *)(param_1 + 0x18) + uVar8 * 4);
LAB_005c8d70:
              local_54[local_8] = uVar8;
              aiStack_64[uVar5] = iVar12;
              goto LAB_005c8d7e;
            }
          }
          else if (iVar3 == 1) {
            if ((*(int *)(iVar9 + 0x48) != -1) && (local_1c == (int *)0x0)) {
              uVar8 = *(uint *)(iVar9 + 0x48);
              local_1c = *(int **)(*(int *)(param_1 + 0x18) + uVar8 * 4);
              goto LAB_005c8d70;
            }
          }
          else if (iVar3 == 2) {
            if (iVar11 == -1) {
              iVar9 = *(int *)(iVar9 + 0x48);
              local_54[local_8] = 0xffffffff;
              local_10 = iVar12;
              aiStack_64[uVar5] = iVar12;
              iVar11 = iVar12;
              if (iVar9 != -1) {
                local_28 = *(uint **)(*(int *)(param_1 + 0x18) + iVar9 * 4);
                if ((*local_28 & 0xfff00000) == 0x10000000) {
                  uVar8 = 0;
                  uVar5 = *local_28 & 0xfffff;
                  if (uVar5 != 0) {
                    piVar6 = (int *)local_28[4];
                    do {
                      if (*piVar6 == iVar12) {
                        local_10 = *(int *)(local_28[2] + uVar8 * 4);
                        iVar11 = local_10;
                        break;
                      }
                      uVar8 = uVar8 + 1;
                      piVar6 = piVar6 + 1;
                    } while (uVar8 < uVar5);
                  }
                }
                else {
                  local_28 = (uint *)0x0;
                }
              }
              goto LAB_005c8d7e;
            }
          }
          else if ((iVar3 == 3) && (local_c == -1)) {
            iVar9 = *(int *)(iVar9 + 0x48);
            local_54[local_8] = 0xffffffff;
            local_c = iVar12;
            aiStack_64[uVar5] = iVar12;
            if (iVar9 != -1) {
              local_2c = *(uint **)(*(int *)(param_1 + 0x18) + iVar9 * 4);
              if ((*local_2c & 0xfff00000) == 0x10000000) {
                uVar8 = 0;
                uVar5 = *local_2c & 0xfffff;
                if (uVar5 != 0) {
                  piVar6 = (int *)local_2c[4];
                  do {
                    iVar11 = local_10;
                    if (*piVar6 == local_c) {
                      local_c = *(int *)(local_2c[2] + uVar8 * 4);
                      break;
                    }
                    uVar8 = uVar8 + 1;
                    piVar6 = piVar6 + 1;
                  } while (uVar8 < uVar5);
                }
              }
              else {
                local_2c = (uint *)0x0;
              }
            }
LAB_005c8d7e:
            local_8 = local_8 + 1;
          }
          local_30 = local_30 + 1;
          local_3c = local_3c - 1;
        } while (local_3c != 0);
      }
      if ((local_8 == local_14) && (1 < local_8)) {
        bVar4 = false;
        if (local_1c != (int *)0x0) {
          if (*local_1c != 0x20500001) goto LAB_005c8df7;
          if (((iVar11 != -1) && (iVar11 != *(int *)local_1c[2])) &&
             (iVar11 != ((int *)local_1c[2])[1])) {
            bVar4 = true;
          }
          if (local_c != -1) {
            if ((local_c != *(int *)local_1c[2]) && (local_c != ((int *)local_1c[2])[1])) {
              bVar4 = true;
            }
            if (iVar11 != -1) {
              piVar6 = (int *)local_1c[2];
              if (local_c == iVar11) {
                if (*piVar6 != piVar6[1]) goto LAB_005c8df7;
              }
              else if (*piVar6 == piVar6[1]) {
LAB_005c8df7:
                bVar4 = true;
              }
            }
          }
        }
        if (local_20 != (int *)0x0) {
          if (*local_20 != 0x10000001) goto LAB_005c8f5e;
          iVar11 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)local_20[2] * 4);
          if (((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar11 + 4) * 4) + 5) & 1) ==
               0) || (dVar2 = *(double *)(iVar11 + 0x20),
                     (NAN(dVar2) || NAN(DAT_00c45c20)) == (dVar2 == DAT_00c45c20))) {
            bVar4 = true;
          }
        }
        if ((!bVar4) && (local_3c = 0, local_8 != 0)) {
          do {
            local_38 = local_54[local_3c];
            if (local_38 != 0xffffffff) {
              local_18 = 1;
              local_20 = (int *)local_14;
              if (local_14 != 0) {
                piVar6 = (int *)(*(int *)(*(int *)(param_1 + 0x100) + 8) + local_34);
                local_30 = (int *)local_14;
                do {
                  iVar11 = *(int *)(*(int *)(param_1 + 0x14) + *piVar6 * 4);
                  if (*(uint *)(iVar11 + 0x50) < *(uint *)(param_1 + 0xfc)) {
                    local_18 = 0;
                  }
                  if (local_38 < *(uint *)(iVar11 + 0x4c)) {
                    local_18 = 0;
                  }
                  if (((local_28 == (uint *)0x0) && (*(int *)(iVar11 + 0x10) == 2)) ||
                     ((local_2c == (uint *)0x0 && (*(int *)(iVar11 + 0x10) == 3)))) {
                    local_20 = (int *)((int)local_20 - 1);
                  }
                  else if (*(uint *)(iVar11 + 0x54) < local_38) {
                    local_18 = 0;
                  }
                  piVar6 = piVar6 + 1;
                  local_30 = (int *)((int)local_30 - 1);
                } while (local_30 != (int *)0x0);
              }
              piVar6 = local_20;
              local_30 = (int *)0x0;
              do {
                if (local_54[(int)local_30] != 0xffffffff) {
                  iVar11 = *(int *)(*(int *)(param_1 + 0x18) + local_54[(int)local_30] * 4);
                  iVar12 = *(int *)(iVar11 + 4);
                  if (iVar12 != 0) {
                    piVar1 = (int *)(param_1 + 0x14);
                    piVar7 = *(int **)(iVar11 + 8);
                    do {
                      iVar11 = *(int *)(*piVar1 + *piVar7 * 4);
                      uVar5 = *(uint *)(iVar11 + 0x48);
                      if (((local_38 < uVar5) && (uVar5 != 0xffffffff)) ||
                         (*(uint *)(iVar11 + 0x50) < local_38)) {
                        local_18 = 0;
                      }
                      piVar7 = piVar7 + 1;
                      iVar12 = iVar12 + -1;
                      param_1 = local_24;
                    } while (iVar12 != 0);
                  }
                }
                local_30 = (int *)((int)local_30 + 1);
              } while (local_30 < local_8);
              if (local_18 != 0) {
                local_3c = local_54[local_3c];
                if ((local_3c != 0xffffffff) && (1 < local_20)) {
                  iVar11 = FUN_005970af(0x74);
                  if (iVar11 == 0) {
                    iVar11 = 0;
                  }
                  else {
                    iVar11 = FUN_00596c15();
                  }
                  if (iVar11 == 0) {
                    return -0x7ff8fff2;
                  }
                  iVar12 = FUN_005970fa((uint)piVar6 & 0xfffff | 0x70900000,(int)piVar6 * 2,piVar6,0
                                       );
                  if ((iVar12 < 0) ||
                     (iVar12 = FUN_00596c4b(*(undefined4 *)(param_1 + 0x100)), iVar12 < 0))
                  goto LAB_005c918b;
                  uVar5 = 0;
                  if (piVar6 == (int *)0x0) goto LAB_005c904f;
                  iVar12 = (int)piVar6 << 2;
                  goto LAB_005c8fe3;
                }
                break;
              }
            }
            local_3c = local_3c + 1;
          } while (local_3c < local_8);
        }
      }
LAB_005c8f5e:
      local_40 = local_40 + 1;
      local_34 = local_34 + local_14 * 4;
    } while (local_40 < local_54[4]);
  }
  return 1;
LAB_005c8fe3:
  do {
    if (local_1c == (int *)0x0) {
      if (local_c == -1) {
        iVar9 = local_10;
        if (local_10 != -1) {
LAB_005c903a:
          *(int *)(*(int *)(iVar11 + 8) + uVar5 * 4) = iVar9;
          goto LAB_005c9040;
        }
      }
      else {
        iVar9 = local_c;
        if (local_10 == -1) goto LAB_005c903a;
      }
      uVar14 = 0x12d9;
      uVar13 = *(undefined4 *)(*(int *)(param_1 + 0x100) + 0x3c);
      goto LAB_005c9024;
    }
    *(undefined4 *)(*(int *)(iVar11 + 8) + uVar5 * 4) = *(undefined4 *)local_1c[2];
    iVar9 = *(int *)(local_1c[2] + 4);
LAB_005c9040:
    *(int *)(iVar12 + *(int *)(iVar11 + 8)) = iVar9;
    uVar5 = uVar5 + 1;
    iVar12 = iVar12 + 4;
  } while (uVar5 < local_20);
LAB_005c904f:
  uVar5 = 0;
  uVar8 = 0;
  if (local_8 != 0) {
    do {
      iVar12 = *(int *)(*(int *)(param_1 + 0x14) + aiStack_64[uVar5] * 4);
      if (((local_28 != (uint *)0x0) || (*(int *)(iVar12 + 0x10) != 2)) &&
         ((local_2c != (uint *)0x0 || (*(int *)(iVar12 + 0x10) != 3)))) {
        *(int *)(*(int *)(iVar11 + 0x10) + uVar8 * 4) = aiStack_64[uVar5];
        uVar8 = uVar8 + 1;
      }
      if (local_20 < uVar8) {
        uVar14 = 0x12da;
        uVar13 = *(undefined4 *)(*(int *)(local_24 + 0x100) + 0x3c);
        param_1 = local_24;
LAB_005c9024:
        FUN_005a263e(param_1,uVar13,uVar14,"internal error: DST test failure");
        iVar12 = 1;
LAB_005c918b:
        FUN_005845ef(1);
        return iVar12;
      }
      uVar5 = uVar5 + 1;
      param_1 = local_24;
    } while (uVar5 < local_8);
  }
  uVar5 = *(uint *)(iVar11 + 0xc);
  local_14 = 0;
  if (uVar5 != 0) {
    local_40 = 1;
    do {
      local_34 = local_40;
      if (local_40 < uVar5) {
        do {
          iVar12 = *(int *)(*(int *)(param_1 + 0x14) +
                           *(int *)(*(int *)(iVar11 + 0x10) + local_14 * 4) * 4);
          iVar9 = *(int *)(*(int *)(param_1 + 0x14) +
                          *(int *)(local_34 * 4 + *(int *)(iVar11 + 0x10)) * 4);
          if (*(uint *)(iVar9 + 0x10) < *(uint *)(iVar12 + 0x10)) {
            puVar10 = (uint *)(local_34 * 4 + *(int *)(iVar11 + 0x10));
            local_54[4] = *puVar10;
            *puVar10 = *(uint *)(*(int *)(iVar11 + 0x10) + local_14 * 4);
            *(uint *)(*(int *)(iVar11 + 0x10) + local_14 * 4) = local_54[4];
            param_1 = local_24;
          }
          if (*(int *)(iVar12 + 0x10) == *(int *)(iVar9 + 0x10)) {
            FUN_005a263e(param_1,*(undefined4 *)(*(int *)(param_1 + 0x100) + 0x3c),0x12db,
                         "internal error: multiple write to same output");
            iVar12 = -0x7fffbffb;
            goto LAB_005c918b;
          }
          local_34 = local_34 + 1;
        } while (local_34 < *(uint *)(iVar11 + 0xc));
      }
      local_14 = local_14 + 1;
      uVar5 = *(uint *)(iVar11 + 0xc);
      local_40 = local_40 + 1;
    } while (local_14 < uVar5);
  }
  uVar5 = 0;
  if (local_8 != 0) {
    do {
      if (local_54[uVar5] != 0xffffffff) {
        **(undefined4 **)(*(int *)(param_1 + 0x18) + local_54[uVar5] * 4) = 0;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < local_8);
  }
  if (local_28 != (uint *)0x0) {
    if (*local_28 == 0x10000001) {
      *local_28 = 0;
    }
    else if (*local_28 == 0x10000002) {
      piVar6 = (int *)local_28[2];
      if ((*piVar6 == local_10) && (piVar6[1] == local_c)) {
        *local_28 = 0;
      }
      if ((piVar6[1] == local_10) && (*piVar6 == local_c)) {
        *local_28 = 0;
      }
    }
  }
  if (local_2c == (uint *)0x0) goto LAB_005c91fe;
  if (*local_2c != 0x10000001) {
    if (*local_2c != 0x10000002) goto LAB_005c91fe;
    piVar6 = (int *)local_2c[2];
    if ((*piVar6 == local_10) && (piVar6[1] == local_c)) {
      *local_2c = 0;
    }
    if ((piVar6[1] != local_10) || (*piVar6 != local_c)) goto LAB_005c91fe;
  }
  *local_2c = 0;
LAB_005c91fe:
  iVar12 = local_3c * 4;
  if (*(int *)(iVar12 + *(int *)(param_1 + 0x18)) != 0) {
    FUN_005845ef(1);
  }
  *(int *)(iVar12 + *(int *)(param_1 + 0x18)) = iVar11;
  return 0;
}



// --- FUN_005c9222 @ 005c9222 (635 bytes) ---

int __fastcall FUN_005c9222(int param_1)

{
  uint *puVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint local_c;
  
  bVar2 = false;
  if ((*(int *)(param_1 + 0x5c) != 0) &&
     (*(undefined4 *)(param_1 + 0xfc) = 0, *(int *)(param_1 + 0xc) != 0)) {
    do {
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + *(int *)(param_1 + 0xfc) * 4);
      *(uint **)(param_1 + 0x100) = puVar1;
      if ((*puVar1 & 0xfff00000) == 0x20800000) {
        iVar3 = FUN_005d1308();
        if (iVar3 < 0) {
          return iVar3;
        }
        bVar2 = (bool)(bVar2 | iVar3 == 0);
      }
      *(int *)(param_1 + 0xfc) = *(int *)(param_1 + 0xfc) + 1;
    } while (*(uint *)(param_1 + 0xfc) < *(uint *)(param_1 + 0xc));
    if (bVar2) {
      FUN_005d0e3e();
    }
  }
  if ((*(byte *)(param_1 + 0xcc) & 4) == 0) {
    uVar5 = 0;
    if (*(int *)(param_1 + 0xc) != 0) {
      do {
        *(uint *)(param_1 + 0xfc) = uVar5;
        *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(*(int *)(param_1 + 0x18) + uVar5 * 4);
        iVar3 = FUN_005c8ba0();
        if (iVar3 == 0) {
          FUN_005d0e3e();
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(uint *)(param_1 + 0xc));
    }
    uVar5 = 0;
    if (*(int *)(param_1 + 0xc) != 0) {
      do {
        *(uint *)(param_1 + 0xfc) = uVar5;
        puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + uVar5 * 4);
        *(uint **)(param_1 + 0x100) = puVar1;
        if (((*puVar1 & 0xfff00000) == 0x50000000) && (iVar3 = FUN_005c8053(), iVar3 < 0)) {
          return iVar3;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(uint *)(param_1 + 0xc));
    }
    FUN_005d0e3e();
    uVar5 = 0;
    if (*(int *)(param_1 + 0xc) != 0) {
      do {
        *(uint *)(param_1 + 0xfc) = uVar5;
        puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + uVar5 * 4);
        *(uint **)(param_1 + 0x100) = puVar1;
        uVar4 = *puVar1 & 0xfff00000;
        if (((((uVar4 == 0x10300000) || (uVar4 == 0x10500000)) || (uVar4 == 0x10600000)) ||
            ((uVar4 == 0x10700000 || (uVar4 == 0x50000000)))) && (iVar3 = FUN_005d2a19(), iVar3 < 0)
           ) {
          return iVar3;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(uint *)(param_1 + 0xc));
    }
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    local_c = 0;
    do {
      if (0xf < local_c) goto LAB_005c93f3;
      uVar5 = *(uint *)(param_1 + 0xc);
      uVar4 = 0;
      bVar2 = true;
      if (uVar5 != 0) {
        do {
          *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(*(int *)(param_1 + 0x18) + uVar4 * 4);
          iVar3 = FUN_005d17be();
          if (iVar3 < 0) {
            return iVar3;
          }
          if (iVar3 == 0) {
            bVar2 = false;
          }
          iVar3 = FUN_00597b2c(*(undefined4 *)(param_1 + 0x100));
          if (iVar3 < 0) {
            return iVar3;
          }
          **(undefined4 **)(param_1 + 0x100) = 0;
          uVar4 = uVar4 + 1;
        } while (uVar4 < uVar5);
      }
      iVar3 = FUN_005984bc();
      if (iVar3 < 0) {
        return iVar3;
      }
      local_c = local_c + 1;
    } while (!bVar2);
    if (0xf < local_c) {
LAB_005c93f3:
      uVar5 = *(uint *)(param_1 + 0xc);
      uVar4 = 0;
      bVar2 = true;
      if (uVar5 != 0) {
        do {
          *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(*(int *)(param_1 + 0x18) + uVar4 * 4);
          iVar3 = FUN_005d17be();
          if (iVar3 < 0) {
            return iVar3;
          }
          if (iVar3 == 0) {
            FUN_005a263e(param_1,*(undefined4 *)(*(int *)(param_1 + 0x100) + 0x3c),0x11c9,
                         "relative address refrences too deep");
            bVar2 = false;
          }
          iVar3 = FUN_00597b2c(*(undefined4 *)(param_1 + 0x100));
          if (iVar3 < 0) {
            return iVar3;
          }
          **(undefined4 **)(param_1 + 0x100) = 0;
          uVar4 = uVar4 + 1;
        } while (uVar4 < uVar5);
      }
      iVar3 = FUN_005984bc();
      if (iVar3 < 0) {
        return iVar3;
      }
      if (!bVar2) {
        return -0x7fffbffb;
      }
    }
  }
  if (*(int *)(param_1 + 0x60) != 0) {
    iVar3 = FUN_005ddbf9();
    if (iVar3 < 0) {
      return iVar3;
    }
    FUN_005d0e3e();
    iVar3 = FUN_0059e361();
    if (iVar3 < 0) {
      return iVar3;
    }
  }
  return 0;
}



// --- FUN_005c949d @ 005c949d (486 bytes) ---

undefined4 __thiscall FUN_005c949d(int *param_1,uint *param_2,uint *param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  uint auStack_b0 [18];
  uint auStack_68 [18];
  int local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  if (param_2 == (uint *)0x0) {
    uVar4 = 1;
  }
  else {
    uVar7 = *param_2 & 0xfff00000;
    if ((uVar7 == 0) || (uVar7 == 0x20700000)) {
      uVar4 = 0;
    }
    else {
      uVar5 = *param_2 & 0xfffff;
      local_14 = param_2[1] / uVar5;
      if (((uVar7 == 0x70500000) || (uVar7 == 0x70600000)) || (uVar7 == 0x70700000)) {
        local_14 = 2;
      }
      if (1 < local_14) {
        iVar2 = param_1[0x20];
        iVar6 = param_1[0x22];
        iVar3 = param_1[0x1f];
        auStack_68[iVar2] = 0;
        auStack_68[iVar6] = 0;
        auStack_68[iVar3] = 0;
        auStack_b0[iVar2] = 1;
        uVar7 = local_14;
        auStack_b0[iVar6] = 3;
        auStack_b0[iVar3] = 1;
        local_18 = 0;
        local_10 = 0;
        if (uVar7 != 0) {
          local_1c = 0;
          local_20 = uVar5 << 2;
          do {
            iVar2 = *(int *)(param_1[5] + *(int *)(local_1c + param_2[2]) * 4);
            uVar7 = *(uint *)(*(int *)(param_1[4] + *(int *)(iVar2 + 4) * 4) + 4);
            if ((uVar7 & 0x200) == 0) {
              if ((char)uVar7 < '\0') goto LAB_005c95a4;
              if (((uVar7 & 0x10) == 0) ||
                 (iVar6 = (**(code **)(*param_1 + 0x54))(*(undefined4 *)(iVar2 + 0x6c)),
                 iVar6 == 0xffff)) {
                iVar6 = param_1[0x22];
              }
              else {
                iVar6 = param_1[0x20];
              }
            }
            else if ((char)uVar7 < '\0') {
LAB_005c95a4:
              iVar6 = param_1[0x25];
            }
            else {
              iVar6 = param_1[0x1f];
            }
            local_c = 0;
            local_8 = iVar6;
            if (local_10 != 0) {
              piVar8 = (int *)param_2[2];
              do {
                iVar3 = *(int *)(param_1[5] + *piVar8 * 4);
                if (((*(int *)(iVar2 + 4) == *(int *)(iVar3 + 4)) &&
                    (*(int *)(iVar2 + 8) == *(int *)(iVar3 + 8))) &&
                   (*(int *)(iVar2 + 0xc) == *(int *)(iVar3 + 0xc))) break;
                local_c = local_c + 1;
                piVar8 = (int *)((int)piVar8 + local_20);
              } while (local_c < local_10);
            }
            if (local_c == local_10) {
              puVar1 = auStack_68 + iVar6;
              *puVar1 = *puVar1 + 1;
              if (auStack_b0[iVar6] < *puVar1) goto LAB_005c9675;
            }
            if (((0x1ff < (param_1[0x32] & 0xffffU)) && (param_1[0x1f] == local_8)) &&
               (local_18 = local_18 + 1, 2 < local_18)) {
LAB_005c9675:
              if (param_3 != (uint *)0x0) {
                *param_3 = local_10;
              }
              return 1;
            }
            local_10 = local_10 + 1;
            local_1c = local_1c + local_20;
          } while (local_10 < local_14);
        }
      }
      uVar4 = 0;
    }
  }
  return uVar4;
}



// --- FUN_005c9af9 @ 005c9af9 (838 bytes) ---

void __thiscall FUN_005c9af9(int *param_1,int param_2,uint *param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  STRSAFE_LPSTR pszDest;
  int *piVar6;
  char *pcVar7;
  uint local_40;
  uint local_3c;
  uint *local_38;
  int local_34;
  uint local_30;
  char *local_2c;
  char local_28 [16];
  uint local_18 [5];
  
  local_18[4] = DAT_00d39fcc;
  local_38 = param_3;
  local_30 = (**(code **)(*param_1 + 0x54))(*(undefined4 *)(param_2 + 0x6c));
  uVar3 = (**(code **)(*param_1 + 0x58))(*(undefined4 *)(param_2 + 0x6c));
  if (param_1[0x56] != 0) {
    if (*(int *)(param_2 + 0x6c) == -1) goto switchD_005c9c50_default;
    if (local_30 != 0xffff) {
      puVar4 = (undefined4 *)FUN_005df47f(local_30);
      FID_conflict__StringCbPrintfA(local_28,0x20,"v_%s%d",*puVar4,uVar3);
      local_18[3] = local_18[3] & 0xffffff;
      iVar5 = FUN_005cd8e7(local_28,*(undefined4 *)(param_2 + 0xc),1);
      if (iVar5 < 0) goto switchD_005c9c50_default;
      param_1[0x7c] = param_1[0x7c] + 1;
      if (((((*(byte *)(param_1 + 0x33) & 1) != 0) && (iVar5 = *(int *)(param_2 + 0x60), iVar5 != 0)
           ) && (*(int *)(iVar5 + 4) == 6)) &&
         (local_30 = *(uint *)(iVar5 + 0x14), *(int *)(local_30 + 4) == 3)) {
        local_2c = *(char **)(local_30 + 0x18);
        pcVar7 = local_2c + 1;
        do {
          cVar1 = *local_2c;
          local_2c = local_2c + 1;
        } while (cVar1 != '\0');
        local_2c = local_2c + (3 - (int)pcVar7);
        pszDest = (STRSAFE_LPSTR)FUN_00401370(local_2c);
        if (pszDest != (STRSAFE_LPSTR)0x0) {
          FID_conflict__StringCbPrintfA
                    (pszDest,(size_t)local_2c,"n_%s",*(undefined4 *)(local_30 + 0x18));
          local_30 = FUN_005cd8e7(pszDest,*(undefined4 *)(param_2 + 0xc),1);
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(pszDest);
        }
        goto switchD_005c9c50_default;
      }
    }
    if (local_38 == (uint *)0x0) goto switchD_005c9c50_default;
    pcVar7 = *(char **)(param_2 + 0x6c);
    goto LAB_005c9d93;
  }
  switch(local_30) {
  case 0:
    goto switchD_005c9c50_default;
  case 1:
    local_2c = (char *)0x0;
    break;
  case 2:
    local_2c = (char *)0x1;
    break;
  case 3:
    local_2c = (char *)0x2;
    break;
  case 4:
    local_2c = (char *)0x3;
    break;
  case 5:
    local_2c = (char *)0x4;
    break;
  case 6:
    local_2c = (char *)0x5;
    break;
  case 7:
    local_2c = (char *)0x6;
    break;
  case 8:
    local_2c = (char *)0x7;
    break;
  case 9:
    local_2c = (char *)0x8;
    if (uVar3 != 0) goto switchD_005c9c50_default;
    goto LAB_005c9c64;
  case 10:
    local_2c = (char *)0x9;
    break;
  case 0xb:
    local_2c = (char *)0xa;
    break;
  case 0xc:
    local_2c = (char *)0xb;
    break;
  case 0xd:
    local_2c = (char *)0xc;
    break;
  case 0xe:
    local_2c = (char *)0xd;
    break;
  default:
    goto switchD_005c9c50_default;
  }
  if (uVar3 < 0x10) {
LAB_005c9c64:
    local_2c = (char *)((uint)local_2c | (uVar3 | 0xffff8000) << 0x10);
    iVar5 = FUN_005e00b6(0x1f);
    if ((-1 < iVar5) && (iVar5 = FUN_005ddf1d(local_2c), -1 < iVar5)) {
      if ((*(byte *)(param_1 + 0x33) & 1) != 0) {
        local_34 = 0;
        local_30 = 0;
        local_18[0] = 0xffffffff;
        local_18[1] = 0xffffffff;
        local_18[2] = 0xffffffff;
        local_18[3] = 0xffffffff;
        if (param_1[2] != 0) {
          iVar5 = *(int *)(param_2 + 4);
          piVar6 = (int *)param_1[5];
          do {
            iVar2 = *piVar6;
            if (((iVar5 == *(int *)(iVar2 + 4)) && (*(int *)(param_2 + 8) == *(int *)(iVar2 + 8)))
               && (*(int *)(param_2 + 0xc) == *(int *)(iVar2 + 0xc))) {
              local_18[*(int *)(iVar2 + 0x10)] = local_30;
            }
            local_30 = local_30 + 1;
            piVar6 = piVar6 + 1;
          } while (local_30 < (uint)param_1[2]);
        }
        uVar3 = 0;
        iVar5 = local_34;
        do {
          if (local_18[uVar3] != 0xffffffff) {
            local_18[iVar5] = local_18[uVar3];
            iVar5 = iVar5 + 1;
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < 4);
        iVar5 = (**(code **)(*param_1 + 0x70))(local_18,iVar5,&local_34,1);
        if (iVar5 < 0) goto switchD_005c9c50_default;
      }
      iVar5 = (**(code **)(*param_1 + 0x88))(param_2,&local_3c,&local_40);
      if (((-1 < iVar5) &&
          (iVar5 = (**(code **)(*param_1 + 100))
                             (((local_40 | 0xfffffff8) << 0x14 | local_40 & 0x18) << 8 |
                              local_3c & 0x7ff,0xf0000,0), -1 < iVar5)) &&
         ((iVar5 = (**(code **)(*param_1 + 0x60))(), -1 < iVar5 &&
          ((iVar5 = FUN_005d9446(), -1 < iVar5 && (pcVar7 = local_2c, local_38 != (uint *)0x0))))))
      {
LAB_005c9d93:
        *local_38 = (uint)pcVar7;
      }
    }
  }
switchD_005c9c50_default:
  __security_check_cookie(local_18[4]);
  return;
}



// --- FUN_005c9e8d @ 005c9e8d (27 bytes) ---

undefined4 * __fastcall FUN_005c9e8d(undefined4 *param_1)

{
  FUN_005d96e9();
  param_1[0x7e] = 0;
  *param_1 = &PTR_FUN_00c838f8;
  return param_1;
}



// --- FUN_005c9ea8 @ 005c9ea8 (81 bytes) ---

undefined4 __fastcall FUN_005c9ea8(int param_1)

{
  undefined1 local_10 [4];
  undefined4 local_c;
  
  FUN_00539130(&DAT_00c8399c,0,local_10);
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(byte *)(param_1 + 0x71) = *(byte *)(param_1 + 0x71) | 2;
  *(undefined4 *)(param_1 + 0x108) = local_c;
  *(undefined4 *)(param_1 + 0x28) = 0x40;
  *(undefined4 *)(param_1 + 0x2c) = 0x40;
  *(uint *)(param_1 + 0x6c) = *(uint *)(param_1 + 0x6c) & 0xfffffefe | 0x80000202;
  *(undefined4 *)(param_1 + 0x38) = 0x2000;
  return 0;
}



// --- FUN_005c9efd @ 005c9efd (193 bytes) ---

undefined4 __thiscall FUN_005c9efd(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = *(uint *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(param_2 + 4) * 4) + 4);
  if ((uVar1 & 0x100) == 0) {
    if (((uVar1 & 0x200) == 0) || (-1 < (char)uVar1)) {
      if ((uVar1 & 0x200) == 0) {
        if ((uVar1 & 0x10) == 0) {
          if ((uVar1 & 0x2020) == 0x2020) {
            uVar2 = 5;
          }
          else if ((uVar1 & 0x40020) == 0x40020) {
            uVar2 = 6;
          }
          else if ((uVar1 & 0x20) == 0) {
            if ((uVar1 & 1) == 0) {
              if (((uVar1 & 2) == 0) || ((uVar1 & 4) == 0)) goto LAB_005c9f8d;
              uVar2 = 8;
            }
            else {
              if ((uVar1 & 2) == 0) {
LAB_005c9f8d:
                if ((uVar1 & 0x10000) != 0) {
                  FUN_005a263e(param_1,*(undefined4 *)
                                        (*(int *)(*(int *)(param_1 + 0x18) +
                                                 *(int *)(param_2 + 0x48) * 4) + 0x3c),0x1194,
                               "clip not supported in texture shaders");
                }
                return 0x80004005;
              }
              uVar2 = 7;
            }
          }
          else {
            uVar2 = 4;
          }
          uVar2 = FUN_005ddf1d(uVar2);
          return uVar2;
        }
        uVar2 = 3;
      }
      else {
        uVar2 = 2;
      }
    }
    else {
      uVar2 = 9;
    }
  }
  else {
    uVar2 = 1;
  }
  uVar2 = FUN_005ddf1d(uVar2);
  return uVar2;
}



// --- FUN_005c9fbe @ 005c9fbe (56 bytes) ---

int __thiscall FUN_005c9fbe(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = FUN_005d8881(2);
  if (-1 < iVar3) {
    iVar3 = *(int *)(param_1 + 0x10c);
    piVar1 = (int *)(param_1 + 0x110);
    iVar2 = *piVar1;
    *(undefined4 *)(iVar3 + iVar2 * 4) = param_2;
    *(undefined4 *)(iVar3 + 4 + iVar2 * 4) = param_3;
    *piVar1 = *piVar1 + 2;
    iVar3 = 0;
  }
  return iVar3;
}



// --- FUN_005c9ff6 @ 005c9ff6 (473 bytes) ---

void __thiscall FUN_005c9ff6(int param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  char *pcVar7;
  bool bVar8;
  uint local_2c;
  char local_28 [31];
  undefined1 local_9;
  undefined4 local_8;
  
  local_8 = DAT_00d39fcc;
  lVar5 = 0;
  local_2c = 0;
  if ((*(uint *)(param_1 + 200) & 0xffff0000) == 0x46580000) {
    if (*(int *)(param_2 + 0x6c) == -1) {
      piVar3 = (int *)(param_1 + 0x1f8);
      *(int *)(param_2 + 0x6c) = *piVar3;
      *piVar3 = *piVar3 + 1;
    }
    goto LAB_005ca1c1;
  }
  if (*(int *)(param_2 + 0x6c) != -1) goto LAB_005ca1c1;
  _strncpy(local_28,*(char **)(*(int *)(param_2 + 0x68) + 0x18),0x20);
  local_9 = 0;
  pcVar7 = local_28;
  if (local_28[0] == '\0') {
LAB_005ca08e:
    if (*pcVar7 != '\0') {
      *pcVar7 = '\0';
      pcVar7 = pcVar7 + 1;
    }
  }
  else {
    do {
      iVar4 = _isalpha((int)*pcVar7);
      if (iVar4 == 0) break;
      pcVar7 = pcVar7 + 1;
    } while (*pcVar7 != '\0');
    if (*pcVar7 != '\0') {
      lVar5 = _atol(pcVar7);
      goto LAB_005ca08e;
    }
  }
  cVar2 = *pcVar7;
  if (cVar2 == '\0') {
LAB_005ca0bc:
    uVar6 = lVar5 + (*(uint *)(param_2 + 0x70) >> 2);
  }
  else {
    do {
      iVar4 = _isdigit((int)cVar2);
      if (iVar4 == 0) break;
      pcVar7 = pcVar7 + 1;
      cVar2 = *pcVar7;
    } while (cVar2 != '\0');
    if (*pcVar7 == '\0') goto LAB_005ca0bc;
    uVar6 = 0xffffffff;
  }
  uVar1 = *(uint *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(param_2 + 4) * 4) + 4);
  if (((uVar1 & 0x10) == 0) || ((uVar1 & 0x200) != 0)) {
    if ((uVar1 & 0x20) != 0) {
      iVar4 = __stricmp(local_28,"color");
      local_2c = (uint)(iVar4 == 0);
      if ((iVar4 != 0 || uVar6 != 0) && (*(int *)(param_2 + 0x10) == 0)) {
        pcVar7 = "invalid reference to output semantic \'%s%d\'";
        goto LAB_005ca177;
      }
    }
  }
  else {
    iVar4 = __stricmp(local_28,"position");
    if (iVar4 == 0) {
      local_2c = 2;
LAB_005ca0f7:
      bVar8 = uVar6 != 0;
    }
    else {
      iVar4 = __stricmp(local_28,"psize");
      if (iVar4 == 0) {
        local_2c = 3;
        goto LAB_005ca0f7;
      }
      local_2c = 0;
      bVar8 = true;
    }
    if ((bVar8) && (*(int *)(param_2 + 0x10) == 0)) {
      pcVar7 = "invalid reference to input semantic \'%s%d\'";
LAB_005ca177:
      FUN_005a263e(param_1,*(undefined4 *)(param_2 + 0x68),0x1196,pcVar7,local_28,uVar6);
    }
  }
  *(uint *)(param_2 + 0x6c) = (uVar6 | 0xffffff00) << 8 | local_2c;
LAB_005ca1c1:
  __security_check_cookie(local_8);
  return;
}



// --- FUN_005ca1cf @ 005ca1cf (38 bytes) ---

undefined4 * __thiscall FUN_005ca1cf(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c838f8;
  FUN_005d97cf();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_005ca1f6 @ 005ca1f6 (103 bytes) ---

undefined4 __thiscall FUN_005ca1f6(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0x14) + param_2 * 4);
  if ((((*(int *)(iVar3 + 8) == -1) ||
       (iVar2 = FUN_005ca1f6(*(int *)(iVar3 + 8),param_3), -1 < iVar2)) &&
      (iVar2 = FUN_005c9efd(iVar3), -1 < iVar2)) &&
     (iVar3 = FUN_005ddf1d(*(int *)(iVar3 + 0x10) + *(int *)(iVar3 + 0xc) * 4), -1 < iVar3)) {
    piVar1 = (int *)(*(int *)(param_1 + 0x10c) + param_3 * 4);
    *piVar1 = *piVar1 + 1;
    return 0;
  }
  return 0x8007000e;
}



// --- FUN_005ca25d @ 005ca25d (3209 bytes) ---

undefined4 __thiscall FUN_005ca25d(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  bool bVar11;
  undefined4 uVar12;
  char *pcVar13;
  undefined4 auStack_98 [4];
  int *local_88;
  uint local_84 [5];
  int local_70 [13];
  int *local_3c;
  int local_38;
  undefined4 *local_34;
  int *local_30;
  uint local_2c;
  int local_28;
  uint local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  int *local_14;
  int *local_10;
  int *local_c;
  int local_8;
  
  local_34 = (undefined4 *)0x0;
  local_70[10] = 0;
  local_70[0xb] = 0;
  local_70[0xc] = 0;
  local_70[3] = 0;
  local_70[4] = 0;
  local_70[5] = 0;
  if (*(int *)(param_1 + 0xc) == 0) {
    return 1;
  }
  local_8 = FUN_005aab2c(param_2);
  if (-1 < local_8) {
    local_8 = FUN_005d06ba(*(undefined4 *)(param_1 + 0x7c),*(undefined4 *)(param_1 + 0x38),0x200,
                           0x42080,99);
    if (-1 < local_8) {
      local_2c = 0;
      local_1c = (int *)0x0;
      local_70[6] = 0xffffffff;
      local_70[7] = 0xffffffff;
      local_70[8] = 0xffffffff;
      local_70[9] = 0xffffffff;
      local_84[0] = 0;
      local_84[1] = 0;
      local_84[2] = 0;
      local_84[3] = 0;
      if (*(int **)(param_1 + 8) != (int *)0x0) {
        piVar9 = *(int **)(param_1 + 0x14);
        local_14 = *(int **)(param_1 + 8);
        do {
          iVar8 = *piVar9;
          iVar2 = *(int *)(iVar8 + 4);
          if ((*(int *)(param_1 + 0x78) == iVar2) &&
             (uVar6 = *(int *)(iVar8 + 0xc) + 1, local_2c < uVar6)) {
            local_2c = uVar6;
          }
          else if ((*(int *)(param_1 + 0x88) == iVar2) &&
                  (piVar4 = (int *)(*(int *)(iVar8 + 0xc) + 1), local_1c < piVar4)) {
            local_1c = piVar4;
          }
          if (*(int *)(param_1 + 0x84) == iVar2) {
            if (local_84[0] < *(uint *)(iVar8 + 0xc)) {
              local_84[0] = *(uint *)(iVar8 + 0xc);
            }
            if ((*(int *)(param_1 + 0x84) == iVar2) && (*(uint *)(iVar8 + 0xc) < (uint)local_70[6]))
            {
              local_70[6] = *(uint *)(iVar8 + 0xc);
            }
          }
          if (*(int *)(param_1 + 0xb4) == iVar2) {
            if (local_84[1] < *(uint *)(iVar8 + 0xc)) {
              local_84[1] = *(uint *)(iVar8 + 0xc);
            }
            if ((*(int *)(param_1 + 0xb4) == iVar2) && (*(uint *)(iVar8 + 0xc) < (uint)local_70[7]))
            {
              local_70[7] = *(uint *)(iVar8 + 0xc);
            }
          }
          if (*(int *)(param_1 + 0xb8) == iVar2) {
            if (local_84[2] < *(uint *)(iVar8 + 0xc)) {
              local_84[2] = *(uint *)(iVar8 + 0xc);
            }
            if ((*(int *)(param_1 + 0xb8) == iVar2) && (*(uint *)(iVar8 + 0xc) < (uint)local_70[8]))
            {
              local_70[8] = *(uint *)(iVar8 + 0xc);
            }
          }
          piVar9 = piVar9 + 1;
          local_14 = (int *)((int)local_14 + -1);
        } while (local_14 != (int *)0x0);
      }
      local_20 = (int *)0x0;
      local_70[0] = *(int *)(param_1 + 0x84);
      local_70[1] = *(int *)(param_1 + 0xb4);
      local_70[2] = *(undefined4 *)(param_1 + 0xb8);
      do {
        if (*(int *)((int)(local_70 + 6) + (int)local_20) != -1) {
          uVar6 = (*(int *)((int)local_84 + (int)local_20) -
                  *(int *)((int)(local_70 + 6) + (int)local_20)) + 1;
          local_c = (int *)FUN_00401370();
          if (local_c != (int *)0x0) {
            piVar9 = local_c;
            for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
              *piVar9 = 0;
              piVar9 = piVar9 + 1;
            }
            for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
              *(undefined1 *)piVar9 = 0;
              piVar9 = (int *)((int)piVar9 + 1);
            }
            uVar7 = 0;
            if (*(int *)(param_1 + 8) != 0) {
              iVar8 = *(int *)((int)local_70 + (int)local_20);
              do {
                iVar2 = *(int *)(*(int *)(param_1 + 0x14) + uVar7 * 4);
                if (iVar8 == *(int *)(iVar2 + 4)) {
                  *(undefined1 *)
                   ((*(int *)(iVar2 + 0xc) - *(int *)((int)(local_70 + 6) + (int)local_20)) +
                   (int)local_c) = 1;
                }
                uVar7 = uVar7 + 1;
              } while (uVar7 < *(uint *)(param_1 + 8));
            }
            uVar7 = 0;
            local_10 = (int *)0x0;
            if (uVar6 != 0) {
              do {
                if (uVar7 < uVar6) goto LAB_005ca43b;
                do {
                  local_10 = (int *)((int)local_10 + 1);
                  for (; (uVar7 < uVar6 && (*(char *)(uVar7 + (int)local_c) != '\0'));
                      uVar7 = uVar7 + 1) {
                  }
                  uVar7 = uVar7 + 1;
                  if (uVar6 <= uVar7) goto LAB_005ca45b;
LAB_005ca43b:
                } while (*(char *)(uVar7 + (int)local_c) != '\0');
                uVar7 = uVar7 + 1;
              } while( true );
            }
LAB_005ca45b:
            piVar4 = (int *)FUN_00401370();
            piVar9 = local_20;
            *(int **)((int)(local_70 + 3) + (int)local_20) = piVar4;
            if (piVar4 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0();
            }
            uVar7 = 0;
            if (uVar6 != 0) {
              do {
                if (uVar7 < uVar6) goto LAB_005ca47f;
                do {
                  *piVar4 = *(int *)((int)(local_70 + 6) + (int)piVar9) + uVar7;
                  for (; (uVar7 < uVar6 && (*(char *)(uVar7 + (int)local_c) != '\0'));
                      uVar7 = uVar7 + 1) {
                  }
                  piVar4[1] = (*(int *)((int)(local_70 + 6) + (int)piVar9) - *piVar4) + uVar7;
                  piVar4 = piVar4 + 2;
                  uVar7 = uVar7 + 1;
                  if (uVar6 <= uVar7) goto LAB_005ca4bb;
LAB_005ca47f:
                } while (*(char *)(uVar7 + (int)local_c) != '\0');
                uVar7 = uVar7 + 1;
              } while( true );
            }
LAB_005ca4bb:
                    /* WARNING: Subroutine does not return */
            FUN_004013b0();
          }
          goto LAB_005ca580;
        }
        local_20 = local_20 + 1;
      } while (local_20 < (int *)0xc);
      uVar6 = local_2c << 5;
      local_34 = (undefined4 *)FUN_00401370();
      if (local_34 == (undefined4 *)0x0) {
LAB_005ca580:
        local_8 = -0x7ff8fff2;
      }
      else if (local_1c < (int *)0x41) {
        puVar10 = local_34;
        for (uVar6 = uVar6 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *puVar10 = 0;
          puVar10 = puVar10 + 1;
        }
        for (iVar8 = 0; iVar8 != 0; iVar8 = iVar8 + -1) {
          *(undefined1 *)puVar10 = 0;
          puVar10 = (undefined4 *)((int)puVar10 + 1);
        }
        uVar6 = 0;
        if (*(int *)(param_1 + 8) != 0) {
          do {
            iVar8 = *(int *)(*(int *)(param_1 + 0x14) + uVar6 * 4);
            if ((*(int *)(param_1 + 0x78) == *(int *)(iVar8 + 4)) && (*(int *)(iVar8 + 8) == -1)) {
              *(undefined8 *)(local_34 + (*(int *)(iVar8 + 0x10) + *(int *)(iVar8 + 0xc) * 4) * 2) =
                   *(undefined8 *)(iVar8 + 0x20);
            }
            if (*(int *)(param_1 + 200) == 0x54580100) {
              if (*(int *)(param_1 + 0x80) == *(int *)(iVar8 + 4)) {
                if (*(uint *)(iVar8 + 0xc) < 2) {
                  uVar7 = *(uint *)(iVar8 + 0x6c) & 0xff;
                  if (uVar7 == 2) {
                    *(undefined4 *)(iVar8 + 0xc) = 0;
                  }
                  else if (uVar7 == 3) {
                    *(undefined4 *)(iVar8 + 0xc) = 1;
                  }
                  goto LAB_005ca598;
                }
                pcVar13 = "too many arguments to target TX";
              }
              else {
LAB_005ca598:
                if ((*(int *)(param_1 + 0x84) != *(int *)(iVar8 + 4)) ||
                   (*(int *)(iVar8 + 0xc) == 0)) goto LAB_005ca5a9;
                pcVar13 = "too many outputs to target TX";
              }
              FUN_005a263e(param_1,0,0x1194,pcVar13);
              goto LAB_005caee1;
            }
LAB_005ca5a9:
            uVar6 = uVar6 + 1;
          } while (uVar6 < *(uint *)(param_1 + 8));
        }
        local_3c = *(int **)(param_1 + 0xc);
        local_1c = (int *)0x0;
        if (*(int **)(param_1 + 0xc) != (int *)0x0) {
          do {
            puVar3 = *(uint **)(*(int *)(param_1 + 0x18) + (int)local_1c * 4);
            local_28 = 0;
            puVar3[10] = 0;
            local_24 = *puVar3 & 0xfff00000;
            piVar9 = (int *)(*puVar3 & 0xfffff);
            if (piVar9 == (int *)0x0) {
LAB_005ca891:
              FUN_00597b2c();
            }
            else {
              local_10 = (int *)0x0;
              local_20 = (int *)(puVar3[1] / (uint)piVar9);
              piVar4 = (int *)puVar3[4];
              local_84[4] = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + *piVar4 * 4) + 0x10);
              if ((int *)(puVar3[1] / (uint)piVar9) != (int *)0x0) {
                local_c = (int *)puVar3[2];
                do {
                  piVar1 = local_70 + (int)local_10;
                  local_10 = (int *)((int)local_10 + 1);
                  *piVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + *local_c * 4) + 0x10);
                  local_c = local_c + (int)piVar9;
                } while (local_10 < local_20);
              }
              if ((piVar9 == (int *)puVar3[3]) && (&DAT_00000001 < piVar9)) {
                local_10 = (int *)(local_84[4] + 1);
                local_14 = (int *)((int)piVar9 + -1);
                do {
                  piVar4 = piVar4 + 1;
                  if (*(int **)(*(int *)(*(int *)(param_1 + 0x14) + *piVar4 * 4) + 0x10) == local_10
                     ) {
                    local_84[4] = local_84[4] + 1;
                    local_10 = (int *)((int)local_10 + 1);
                  }
                  else {
                    local_28 = 1;
                  }
                  local_14 = (int *)((int)local_14 + -1);
                } while (local_14 != (int *)0x0);
              }
              if ((local_20 == (int *)0x2) && (local_28 == 0)) {
                local_c = (int *)(local_70[1] + 1);
                local_8 = 1;
                if (&DAT_00000001 < piVar9) {
                  piVar4 = (int *)puVar3[2];
                  local_38 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + *piVar4 * 4) + 0x10);
                  local_88 = piVar4 + 1;
                  local_30 = piVar4 + (int)piVar9 + 1;
                  local_18 = (int *)((int)piVar9 + -1);
                  local_14 = local_30;
                  local_10 = local_88;
                  do {
                    if (*(int *)(*(int *)(*(int *)(param_1 + 0x14) + *local_10 * 4) + 0x10) !=
                        local_38) {
                      local_8 = 0;
                    }
                    if (*(int **)(*(int *)(*(int *)(param_1 + 0x14) + *local_14 * 4) + 0x10) ==
                        local_c) {
                      local_c = (int *)((int)local_c + 1);
                    }
                    else {
                      local_8 = 0;
                    }
                    local_10 = local_10 + 1;
                    local_14 = local_14 + 1;
                    local_18 = (int *)((int)local_18 + -1);
                  } while (local_18 != (int *)0x0);
                  local_18 = (int *)0x0;
                  if (local_8 == 0) {
                    local_c = (int *)(local_70[0] + 1);
                    local_38 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + piVar4[(int)piVar9] * 4)
                                       + 0x10);
                    local_18 = (int *)((int)piVar9 + -1);
                    local_8 = 1;
                    local_14 = local_30;
                    local_10 = local_88;
                    do {
                      if (*(int *)(*(int *)(*(int *)(param_1 + 0x14) + *local_14 * 4) + 0x10) !=
                          local_38) {
                        local_8 = 0;
                      }
                      if (*(int **)(*(int *)(*(int *)(param_1 + 0x14) + *local_10 * 4) + 0x10) ==
                          local_c) {
                        local_c = (int *)((int)local_c + 1);
                      }
                      else {
                        local_8 = 0;
                      }
                      local_14 = local_14 + 1;
                      local_10 = local_10 + 1;
                      local_18 = (int *)((int)local_18 + -1);
                    } while (local_18 != (int *)0x0);
                    if (local_8 == 0) goto LAB_005ca804;
                    local_10 = (int *)0x0;
                    if (piVar9 != (int *)0x0) {
                      local_18 = (int *)((int)piVar9 << 2);
                      do {
                        piVar4 = (int *)((int)local_10 + 1);
                        puVar10 = (undefined4 *)(puVar3[2] + (int)local_10 * 4);
                        local_30 = (int *)*puVar10;
                        *puVar10 = *(undefined4 *)((int)local_18 + puVar3[2]);
                        *(int **)((int)local_18 + puVar3[2]) = local_30;
                        local_18 = local_18 + 1;
                        local_10 = piVar4;
                      } while (piVar4 < piVar9);
                    }
                  }
                }
                puVar3[10] = 1;
                goto LAB_005ca891;
              }
LAB_005ca804:
              local_c = (int *)&DAT_00000001;
              local_c = (int *)&DAT_00000001;
              while (local_c < piVar9) {
                local_10 = (int *)0x0;
                if (local_20 != (int *)0x0) {
                  local_14 = (int *)(puVar3[2] + (int)local_c * 4);
                  do {
                    local_30 = (int *)(local_70[(int)local_10] + 1);
                    if (*(int **)(*(int *)(*(int *)(param_1 + 0x14) + *local_14 * 4) + 0x10) ==
                        local_30) {
                      local_70[(int)local_10] = (int)local_30;
                    }
                    else {
                      local_28 = 1;
                    }
                    local_10 = (int *)((int)local_10 + 1);
                    local_14 = local_14 + (int)piVar9;
                  } while (local_10 < local_20);
                }
                local_c = (int *)((int)local_c + 1);
              }
              if (local_28 == 0) goto LAB_005ca891;
              if (local_24 == 0x50000000) {
                *puVar3 = 0x70e00001;
                goto LAB_005ca891;
              }
              if (local_24 == 0x50200000) {
                *puVar3 = 0x71100001;
                goto LAB_005ca891;
              }
              if (local_24 == 0x50300000) {
                local_c = (int *)0x0;
                if (piVar9 != (int *)0x0) {
                  do {
                    if (*(int *)(*(int *)(*(int *)(param_1 + 0x14) +
                                         *(int *)(puVar3[4] + (int)local_c * 4) * 4) + 0x5c) != 0) {
                      if (local_c == (int *)0x0) {
                        uVar12 = 0x10900001;
                      }
                      else {
                        uVar12 = 0x10800001;
                      }
                      iVar8 = FUN_00597a33(uVar12,1,1);
                      if (iVar8 == -1) goto LAB_005ca580;
                      local_18 = *(int **)(*(int *)(param_1 + 0x18) + iVar8 * 4);
                      local_8 = FUN_00596c4b();
                      if (local_8 < 0) goto LAB_005caee1;
                      *(undefined4 *)local_18[4] = *(undefined4 *)(puVar3[4] + (int)local_c * 4);
                      *(undefined4 *)local_18[2] = *(undefined4 *)(puVar3[2] + (int)local_c * 4);
                    }
                    local_c = (int *)((int)local_c + 1);
                  } while (local_c < piVar9);
                }
              }
              else {
                local_10 = (int *)0x0;
                if (piVar9 != (int *)0x0) {
                  do {
                    iVar8 = FUN_005970af();
                    if (iVar8 == 0) {
                      local_c = (int *)0x0;
                    }
                    else {
                      local_c = (int *)FUN_00596c15();
                    }
                    bVar11 = local_c == (int *)0x0;
                    auStack_98[(int)local_10] = local_c;
                    if (bVar11) goto LAB_005ca580;
                    local_8 = FUN_005970fa(local_24 | 1,local_20,1,0);
                    if ((local_8 < 0) || (local_8 = FUN_00596c4b(), local_8 < 0)) goto LAB_005caee1;
                    local_18 = (int *)0x0;
                    *(undefined4 *)local_c[4] = *(undefined4 *)((int)local_10 * 4 + puVar3[4]);
                    piVar4 = (int *)((int)local_10 * 4);
                    if (local_20 != (int *)0x0) {
                      do {
                        local_14 = piVar4;
                        *(undefined4 *)(local_c[2] + (int)local_18 * 4) =
                             *(undefined4 *)((int)local_14 + puVar3[2]);
                        local_14 = local_14 + (int)piVar9;
                        local_18 = (int *)((int)local_18 + 1);
                        piVar4 = local_14;
                      } while (local_18 < local_20);
                    }
                    FUN_00597b2c();
                    FUN_005845ef();
                    local_10 = (int *)((int)local_10 + 1);
                  } while (local_10 < piVar9);
                }
              }
            }
            *puVar3 = 0;
            local_1c = (int *)((int)local_1c + 1);
          } while (local_1c < local_3c);
        }
        FUN_005984bc();
        local_8 = FUN_005ddf1d();
        iVar8 = local_70[10];
        if (-1 < local_8) {
          if (*(int *)(param_1 + 200) == 0x46580201) {
            FUN_005ddf1d();
            local_8 = FUN_005ddf1d();
            if (local_8 < 0) goto LAB_005caee1;
            uVar6 = 0;
            do {
              FUN_005ddf1d();
              uVar6 = uVar6 + 1;
            } while (uVar6 < 3);
            uVar6 = 0;
            do {
              FUN_005ddf1d();
              uVar6 = uVar6 + 4;
            } while (uVar6 < 0xc);
            FUN_005ddf1d();
            uVar6 = 0;
            if (iVar8 != 0) {
              do {
                FUN_005ddf1d();
                FUN_005ddf1d();
                uVar6 = uVar6 + 1;
              } while (uVar6 < (uint)iVar8);
            }
            FUN_005ddf1d();
            uVar6 = 0;
            if (local_70[0xb] != 0) {
              do {
                FUN_005ddf1d();
                FUN_005ddf1d();
                uVar6 = uVar6 + 1;
              } while (uVar6 < (uint)local_70[0xb]);
            }
            FUN_005ddf1d();
            uVar6 = 0;
            if (local_70[0xc] != 0) {
              do {
                FUN_005ddf1d();
                FUN_005ddf1d();
                uVar6 = uVar6 + 1;
              } while (uVar6 < (uint)local_70[0xc]);
            }
          }
          local_8 = FUN_005de075();
          if (((-1 < local_8) && (local_8 = FUN_005ddf1d(), -1 < local_8)) &&
             (local_8 = FUN_005ddf1d(), -1 < local_8)) {
            uVar6 = local_2c << 2;
            local_8 = FUN_005ddf1d();
            if (-1 < local_8) {
              uVar7 = 0;
              if (uVar6 != 0) {
                do {
                  local_8 = FUN_005c9fbe(*(undefined8 *)(local_34 + uVar7 * 2));
                  if (local_8 < 0) goto LAB_005caee1;
                  uVar7 = uVar7 + 1;
                } while (uVar7 < uVar6);
              }
              local_28 = *(int *)(param_1 + 0x110);
              local_8 = FUN_005ddf1d();
              if (((-1 < local_8) && (local_8 = FUN_005ddf1d(), -1 < local_8)) &&
                 (local_8 = FUN_005ddf1d(), -1 < local_8)) {
                local_2c = 0;
                if (*(int *)(param_1 + 0xc) != 0) {
                  local_24 = 0;
                  do {
                    local_8 = FUN_005ddf1d();
                    if (local_8 < 0) goto LAB_005caee1;
                    puVar3 = *(uint **)(local_24 + *(int *)(param_1 + 0x18));
                    uVar6 = *puVar3 & 0xfffff;
                    local_18 = (int *)(puVar3[1] / uVar6);
                    local_8 = FUN_005ddf1d();
                    if (local_8 < 0) goto LAB_005caee1;
                    local_1c = (int *)0x0;
                    piVar9 = (int *)(*(int *)(param_1 + 0x10c) + local_28 * 4);
                    *piVar9 = *piVar9 + 2;
                    if (local_18 != (int *)0x0) {
                      local_14 = (int *)0x0;
                      local_3c = (int *)(uVar6 << 2);
                      do {
                        iVar8 = *(int *)(*(int *)(param_1 + 0x14) +
                                        *(int *)((int)local_14 +
                                                *(int *)(*(int *)(local_24 +
                                                                 *(int *)(param_1 + 0x18)) + 8)) * 4
                                        );
                        iVar2 = *(int *)(param_1 + 0x110);
                        local_8 = FUN_005ddf1d();
                        if ((((local_8 < 0) ||
                             ((iVar8 = *(int *)(iVar8 + 8), iVar8 != -1 &&
                              (local_8 = FUN_005ca1f6(iVar8,iVar2), local_8 < 0)))) ||
                            (local_8 = FUN_005c9efd(), local_8 < 0)) ||
                           (local_8 = FUN_005ddf1d(), local_8 < 0)) goto LAB_005caee1;
                        piVar9 = (int *)(*(int *)(param_1 + 0x10c) + local_28 * 4);
                        *piVar9 = *piVar9 + *(int *)(*(int *)(param_1 + 0x10c) + iVar2 * 4) * 2 + 3;
                        local_1c = (int *)((int)local_1c + 1);
                        local_14 = (int *)((int)local_14 + (int)local_3c);
                      } while (local_1c < local_18);
                    }
                    local_1c = (int *)0x0;
                    do {
                      iVar8 = *(int *)(*(int *)(param_1 + 0x14) +
                                      *(int *)((int)local_1c +
                                              *(int *)(*(int *)(local_24 + *(int *)(param_1 + 0x18))
                                                      + 0x10)) * 4);
                      iVar2 = *(int *)(param_1 + 0x110);
                      local_8 = FUN_005ddf1d();
                      if ((local_8 < 0) ||
                         ((((iVar8 = *(int *)(iVar8 + 8), iVar8 != -1 &&
                            (local_8 = FUN_005ca1f6(iVar8,iVar2), local_8 < 0)) ||
                           (local_8 = FUN_005c9efd(), local_8 < 0)) ||
                          (local_8 = FUN_005ddf1d(), local_8 < 0)))) goto LAB_005caee1;
                      local_1c = local_1c + 1;
                      piVar9 = (int *)(*(int *)(param_1 + 0x10c) + local_28 * 4);
                      *piVar9 = *piVar9 + *(int *)(*(int *)(param_1 + 0x10c) + iVar2 * 4) * 2 + 3;
                    } while (local_1c < &DAT_00000004);
                    local_2c = local_2c + 1;
                    local_24 = local_24 + 4;
                  } while (local_2c < *(uint *)(param_1 + 0xc));
                }
                local_8 = FUN_005ddf1d();
                if ((-1 < local_8) && (local_8 = FUN_005ddf1d(), -1 < local_8)) {
                  puVar3 = (uint *)(*(int *)(param_1 + 0x10c) + local_28 * 4);
                  *puVar3 = (*puVar3 + 4 & 0x7fff) << 0x10 | 0xfffe;
                  local_8 = FUN_005ddf1d();
                  if (-1 < local_8) {
                    if (param_2 != (undefined4 *)0x0) {
                      local_8 = FUN_0053a4a0(*(int *)(param_1 + 0x110) << 2,&local_18);
                      if (local_8 < 0) goto LAB_005caee1;
                      uVar6 = *(uint *)(param_1 + 0x110);
                      puVar10 = *(undefined4 **)(param_1 + 0x10c);
                      puVar5 = (undefined4 *)(**(code **)(*local_18 + 0xc))();
                      for (uVar6 = uVar6 & 0x3fffffff; uVar6 != 0; uVar6 = uVar6 - 1) {
                        *puVar5 = *puVar10;
                        puVar10 = puVar10 + 1;
                        puVar5 = puVar5 + 1;
                      }
                      for (iVar8 = 0; iVar8 != 0; iVar8 = iVar8 + -1) {
                        *(undefined1 *)puVar5 = *(undefined1 *)puVar10;
                        puVar10 = (undefined4 *)((int)puVar10 + 1);
                        puVar5 = (undefined4 *)((int)puVar5 + 1);
                      }
                      *param_2 = local_18;
                    }
                    local_8 = 0;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_005caee1:
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_34);
}



// --- FUN_005caf0d @ 005caf0d (117 bytes) ---

void __thiscall FUN_005caf0d(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  do {
    do {
      iVar3 = param_3;
      iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 4) + 0x14) + iVar3 * 4);
      param_3 = *(int *)(iVar2 + 0x38);
    } while (*(int *)(iVar2 + 0x38) != -1);
    *(undefined4 *)(iVar2 + 0x30) = 0xffffffff;
    *(int *)(iVar2 + 0x74) = param_2;
    if ((*(byte *)(*(int *)(*(int *)(*(int *)(param_1 + 4) + 0x10) + *(int *)(iVar2 + 4) * 4) + 4) &
        0x10) == 0) {
      if (*(int *)(param_1 + 0x10) != 0) {
        *(int *)(*(int *)(param_1 + 0x10) +
                (*(int *)(*(int *)(param_1 + 0xc) + param_2 * 4) +
                *(int *)(*(int *)(param_1 + 8) + param_2 * 4)) * 4) = iVar3;
      }
      piVar1 = (int *)(*(int *)(param_1 + 8) + param_2 * 4);
      *piVar1 = *piVar1 + 1;
    }
    param_3 = *(int *)(iVar2 + 8);
  } while (*(int *)(iVar2 + 8) != -1);
  return;
}



// --- FUN_005caf82 @ 005caf82 (105 bytes) ---

void __thiscall FUN_005caf82(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 4) + 0x14) + param_3 * 4);
  if (((*(byte *)(*(int *)(*(int *)(*(int *)(param_1 + 4) + 0x10) + *(int *)(iVar2 + 4) * 4) + 4) &
       0x20) == 0) && (*(int *)(iVar2 + 0x5c) != 0)) {
    if (*(int *)(param_1 + 0x24) != 0) {
      *(int *)(*(int *)(param_1 + 0x24) +
              (*(int *)(*(int *)(param_1 + 0x20) + param_2 * 4) +
              *(int *)(*(int *)(param_1 + 0x1c) + param_2 * 4)) * 4) = param_3;
    }
    piVar1 = (int *)(*(int *)(param_1 + 0x1c) + param_2 * 4);
    *piVar1 = *piVar1 + 1;
  }
  if (*(int *)(iVar2 + 0x14) != -1) {
    FUN_005caf0d(param_2,*(int *)(iVar2 + 0x14));
  }
  return;
}



// --- FUN_005cafeb @ 005cafeb (74 bytes) ---

void __thiscall FUN_005cafeb(int param_1,int param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = param_3 - param_2 >> 1;
  if (uVar4 != 0) {
    param_2 = param_2 << 2;
    iVar3 = param_3 * 4;
    param_3 = uVar4;
    do {
      iVar3 = iVar3 + -4;
      puVar1 = (undefined4 *)(param_2 + *(int *)(param_1 + 0x3c));
      uVar2 = *puVar1;
      *puVar1 = *(undefined4 *)(iVar3 + *(int *)(param_1 + 0x3c));
      *(undefined4 *)(iVar3 + *(int *)(param_1 + 0x3c)) = uVar2;
      param_2 = param_2 + 4;
      param_3 = param_3 - 1;
    } while (param_3 != 0);
  }
  return;
}



// --- FUN_005cb035 @ 005cb035 (71 bytes) ---

uint FUN_005cb035(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(*(int *)(param_3 + 0x3c) + param_1 * 4);
  uVar2 = *(uint *)(*(int *)(param_3 + 0x3c) + param_2 * 4);
  if (*(uint *)(*(int *)(param_3 + 0x2c) + uVar1 * 4) <=
      *(uint *)(*(int *)(param_3 + 0x2c) + uVar2 * 4)) {
    if (*(uint *)(*(int *)(param_3 + 0x2c) + uVar1 * 4) <
        *(uint *)(*(int *)(param_3 + 0x2c) + uVar2 * 4)) {
      return 1;
    }
    if (uVar2 <= uVar1) {
      return (uint)(uVar2 < uVar1);
    }
  }
  return 0xffffffff;
}



// --- FUN_005cb07c @ 005cb07c (26 bytes) ---

uint FUN_005cb07c(uint param_1,uint param_2)

{
  uint uVar1;
  
  if (param_1 < param_2) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (uint)(param_2 < param_1);
  }
  return uVar1;
}



// --- FUN_005cb096 @ 005cb096 (70 bytes) ---

void FUN_005cb096(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (1 < *param_2) {
    FUN_005981af(FUN_005cb07c,param_1,*param_2,0);
    uVar2 = 1;
    uVar3 = 1;
    if (1 < *param_2) {
      do {
        iVar1 = *(int *)(param_1 + uVar2 * 4);
        if (iVar1 != *(int *)(param_1 + -4 + uVar2 * 4)) {
          *(int *)(param_1 + uVar3 * 4) = iVar1;
          uVar3 = uVar3 + 1;
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < *param_2);
    }
    *param_2 = uVar3;
  }
  return;
}



// --- FUN_005cb0dc @ 005cb0dc (285 bytes) ---

void __thiscall FUN_005cb0dc(int param_1,int *param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar6 = 0;
  local_1c = 0;
  local_10 = 0;
  local_14 = 0;
  local_c = 0;
  if (*(int *)(param_1 + 0x38) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x3c) + local_c * 4);
      iVar5 = iVar1 * 4;
      iVar2 = *(int *)(iVar5 + *(int *)(*(int *)(param_1 + 4) + 0x18));
      *(uint *)(iVar5 + *(int *)(param_1 + 0x2c)) = uVar6;
      *(undefined4 *)(iVar5 + *(int *)(param_1 + 0x28)) = 0;
      if ((*(ushort *)(iVar2 + 2) & 0xfff0) != 0) {
        iVar2 = *(int *)(iVar5 + *(int *)(param_1 + 0xc));
        iVar3 = *(int *)(param_1 + 0x10);
        local_8 = 0;
        uVar4 = *(uint *)(iVar5 + *(int *)(param_1 + 8));
        if (uVar4 != 0) {
          do {
            if (iVar1 == *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 4) + 0x14) +
                                          *(int *)(iVar3 + iVar2 * 4 + local_8 * 4) * 4) + 0x58)) {
              piVar7 = (int *)(*(int *)(param_1 + 0x28) + iVar5);
              *piVar7 = *piVar7 + -1;
            }
            local_8 = local_8 + 1;
            uVar6 = local_1c;
          } while (local_8 < uVar4);
        }
        iVar1 = *(int *)(iVar5 + *(int *)(param_1 + 0x20));
        iVar2 = *(int *)(param_1 + 0x24);
        uVar4 = *(uint *)(iVar5 + *(int *)(param_1 + 0x1c));
        local_18 = 0;
        if (uVar4 != 0) {
          do {
            if (*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 4) + 0x14) +
                                 *(int *)(iVar2 + iVar1 * 4 + local_18 * 4) * 4) + 0x5c) != 0) {
              piVar7 = (int *)(*(int *)(param_1 + 0x28) + iVar5);
              *piVar7 = *piVar7 + 1;
            }
            local_18 = local_18 + 1;
          } while (local_18 < uVar4);
        }
        local_10 = local_10 + uVar6;
        if (local_14 < uVar6) {
          local_14 = uVar6;
        }
        uVar6 = uVar6 + *(int *)(*(int *)(param_1 + 0x28) + iVar5);
        local_1c = uVar6;
      }
      local_c = local_c + 1;
    } while (local_c < *(uint *)(param_1 + 0x38));
  }
  if (param_2 != (int *)0x0) {
    *param_2 = local_10;
  }
  if (param_3 != (uint *)0x0) {
    *param_3 = local_14;
  }
  return;
}



// --- FUN_005cb1f9 @ 005cb1f9 (1170 bytes) ---

undefined4 __thiscall FUN_005cb1f9(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  uint local_54;
  int local_50;
  undefined4 *local_4c;
  int local_48;
  int local_44;
  uint local_40;
  uint local_3c;
  int local_38;
  uint local_34;
  uint local_30;
  int local_2c;
  int local_28;
  uint local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  local_44 = 0;
  local_10 = param_2 + 1;
  iVar6 = *(int *)(*(int *)(param_1 + 0x3c) + param_2 * 4);
  local_14 = param_2;
  iVar2 = iVar6 * 4;
  if (*(int *)(iVar2 + *(int *)(param_1 + 0x34)) != 0) {
    return 1;
  }
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 4) + 0x14) +
                  **(int **)(*(int *)(iVar2 + *(int *)(*(int *)(param_1 + 4) + 0x18)) + 0x10) * 4);
  local_28 = *(int *)(iVar1 + 0x14);
  local_38 = *(int *)(iVar1 + 0x18);
  local_18 = *(uint *)(iVar2 + *(int *)(param_1 + 8));
  puVar9 = (undefined4 *)(*(int *)(param_1 + 0x10) + *(int *)(iVar2 + *(int *)(param_1 + 0xc)) * 4);
  puVar11 = *(undefined4 **)(param_1 + 0x14);
  for (uVar4 = local_18; uVar4 != 0; uVar4 = uVar4 - 1) {
    *puVar11 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar11 = puVar11 + 1;
  }
LAB_005cb26b:
  local_8 = 0;
  *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
  for (uVar4 = local_14; uVar4 < local_10; uVar4 = uVar4 + 1) {
    iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 4) + 0x18) +
                    *(int *)(*(int *)(param_1 + 0x3c) + uVar4 * 4) * 4);
    uVar5 = 0;
    if (*(int *)(iVar2 + 0x14) != 0) {
      do {
        iVar1 = uVar5 * 4;
        uVar5 = uVar5 + 1;
        *(undefined4 *)
         (*(int *)(*(int *)(*(int *)(param_1 + 4) + 0x18) +
                  *(int *)(*(int *)(iVar2 + 0x18) + iVar1) * 4) + 0x24) =
             *(undefined4 *)(param_1 + 0x48);
      } while (uVar5 < *(uint *)(iVar2 + 0x14));
    }
    uVar5 = 0;
    if (*(int *)(iVar2 + 0x1c) != 0) {
      do {
        iVar1 = uVar5 * 4;
        uVar5 = uVar5 + 1;
        *(undefined4 *)
         (*(int *)(*(int *)(*(int *)(param_1 + 4) + 0x18) +
                  *(int *)(*(int *)(iVar2 + 0x20) + iVar1) * 4) + 0x24) =
             *(undefined4 *)(param_1 + 0x48);
      } while (uVar5 < *(uint *)(iVar2 + 0x1c));
    }
    local_8 = local_8 + *(int *)(*(int *)(param_1 + 0x28) +
                                *(int *)(*(int *)(param_1 + 0x3c) + uVar4 * 4) * 4);
  }
  uVar4 = 0;
  if (local_18 != 0) {
    do {
      iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 4) + 0x14) + uVar4 * 4);
      *(undefined4 *)(iVar2 + 0x30) = *(undefined4 *)(param_1 + 0x48);
      uVar4 = uVar4 + 1;
      *(uint *)(iVar2 + 0x54) = (uint)(iVar6 == *(int *)(iVar2 + 0x74));
    } while (uVar4 < local_18);
  }
  do {
    if (local_8 < 0) {
      local_2c = -1;
      local_c = local_14;
      local_3c = local_14;
    }
    else {
      if (local_8 < 1) goto LAB_005cb656;
      local_3c = local_10 - 1;
      local_c = local_10;
      local_2c = 1;
    }
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    param_2 = local_c;
    do {
      local_3c = local_3c + local_2c;
      if (*(uint *)(param_1 + 0x38) <= local_3c) break;
      local_48 = *(int *)(*(int *)(param_1 + 0x3c) + local_3c * 4);
      iVar2 = local_48 * 4;
      if (*(int *)(iVar2 + *(int *)(param_1 + 0x34)) == 0) {
        iVar1 = *(int *)(param_1 + 4);
        local_50 = *(int *)(*(int *)(iVar1 + 0x14) +
                           **(int **)(*(int *)(*(int *)(iVar1 + 0x18) + iVar2) + 0x10) * 4);
        iVar10 = *(int *)(local_50 + 0x18);
        for (iVar7 = *(int *)(local_50 + 0x14); iVar7 != -1; iVar7 = *(int *)(iVar7 + 0x14)) {
          if (local_28 == iVar7) goto LAB_005cb39d;
          iVar7 = *(int *)(*(int *)(iVar1 + 0x14) + iVar7 * 4);
          iVar10 = *(int *)(iVar7 + 0x18);
        }
        if (local_28 != -1) goto LAB_005cb656;
LAB_005cb39d:
        if (local_38 != iVar10) goto LAB_005cb656;
      }
      if (local_3c < local_c) {
        local_c = local_3c;
      }
      if (param_2 <= local_3c) {
        param_2 = local_3c + 1;
      }
      local_4c = (undefined4 *)
                 (*(int *)(param_1 + 0x10) + *(int *)(iVar2 + *(int *)(param_1 + 0xc)) * 4);
      local_34 = *(uint *)(iVar2 + *(int *)(param_1 + 8));
      puVar9 = local_4c;
      puVar11 = (undefined4 *)(*(int *)(param_1 + 0x18) + local_24 * 4);
      for (uVar4 = local_34; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar11 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar11 = puVar11 + 1;
      }
      local_24 = local_24 + *(int *)(iVar2 + *(int *)(param_1 + 8));
      local_20 = local_20 + *(int *)(*(int *)(param_1 + 0x28) + iVar2);
      local_1c = local_1c |
                 *(int *)(param_1 + 0x48) ==
                 *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 4) + 0x18) + iVar2) + 0x24);
      local_30 = 0;
      if (local_34 != 0) {
        do {
          iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 4) + 0x14) + local_4c[local_30] * 4);
          if ((*(int *)(iVar1 + 0x30) != *(int *)(param_1 + 0x48)) ||
             (local_48 == *(int *)(iVar1 + 0x74))) {
            *(int *)(iVar1 + 0x30) = *(int *)(param_1 + 0x48);
            *(uint *)(iVar1 + 0x54) = (local_48 != *(int *)(iVar1 + 0x74)) - 1;
          }
          local_30 = local_30 + 1;
        } while (local_30 < local_34);
      }
    } while (((*(int *)(iVar2 + *(int *)(param_1 + 0x34)) != 0) ||
             (local_28 != *(int *)(local_50 + 0x14))) || (local_38 != *(int *)(local_50 + 0x18)));
    if (param_2 <= local_c) {
LAB_005cb656:
      if (local_44 == 0) {
        return 1;
      }
      puVar9 = *(undefined4 **)(param_1 + 0x40);
      puVar11 = *(undefined4 **)(param_1 + 0x3c);
      for (uVar4 = *(uint *)(param_1 + 0x38) & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar11 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar11 = puVar11 + 1;
      }
      for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
        *(undefined1 *)puVar11 = *(undefined1 *)puVar9;
        puVar9 = (undefined4 *)((int)puVar9 + 1);
        puVar11 = (undefined4 *)((int)puVar11 + 1);
      }
      FUN_005cb0dc(0,0);
      return 1;
    }
    if (local_c + 1 < param_2) {
      FUN_005cb096(*(undefined4 *)(param_1 + 0x18),&local_24);
    }
    if (local_1c == 0) {
      if (local_8 < 0) {
        local_2c = local_20;
        if (local_24 != 0) {
          piVar3 = *(int **)(param_1 + 0x18);
          uVar4 = local_24;
          do {
            if (*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 4) + 0x14) + *piVar3 * 4) + 0x54) == 1
               ) {
              local_2c = local_2c + -1;
            }
            piVar3 = piVar3 + 1;
            uVar4 = uVar4 - 1;
          } while (uVar4 != 0);
        }
        if (local_2c < local_8) {
LAB_005cb509:
          local_1c = 1;
        }
      }
      else {
        local_2c = local_8;
        if (local_18 != 0) {
          piVar3 = *(int **)(param_1 + 0x14);
          uVar4 = local_18;
          do {
            if (*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 4) + 0x14) + *piVar3 * 4) + 0x54) ==
                -1) {
              local_2c = local_2c + -1;
            }
            piVar3 = piVar3 + 1;
            uVar4 = uVar4 - 1;
          } while (uVar4 != 0);
        }
        if (local_2c < local_20) goto LAB_005cb509;
      }
    }
    uVar4 = local_14;
    if (local_c <= local_14) {
      uVar4 = local_c;
    }
    uVar5 = local_10;
    if (local_10 <= param_2) {
      uVar5 = param_2;
    }
    if (local_1c == 0) break;
    uVar8 = 0;
    if (local_24 != 0) {
      do {
        iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 4) + 0x14) +
                        *(int *)(*(int *)(param_1 + 0x18) + uVar8 * 4) * 4);
        uVar8 = uVar8 + 1;
        *(uint *)(iVar2 + 0x54) = (uint)(*(int *)(iVar2 + 0x54) != 0);
      } while (uVar8 < local_24);
    }
    local_8 = local_8 + local_20;
    puVar9 = *(undefined4 **)(param_1 + 0x18);
    puVar11 = (undefined4 *)(*(int *)(param_1 + 0x14) + local_18 * 4);
    for (uVar8 = local_24; uVar8 != 0; uVar8 = uVar8 - 1) {
      *puVar11 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar11 = puVar11 + 1;
    }
    local_18 = local_18 + local_24;
    local_14 = uVar4;
    local_10 = uVar5;
    FUN_005cb096(*(undefined4 *)(param_1 + 0x14),&local_18);
    uVar4 = local_c;
    do {
      iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 4) + 0x18) +
                      *(int *)(*(int *)(param_1 + 0x3c) + uVar4 * 4) * 4);
      uVar5 = 0;
      if (*(int *)(iVar2 + 0x14) != 0) {
        do {
          iVar1 = uVar5 * 4;
          uVar5 = uVar5 + 1;
          *(undefined4 *)
           (*(int *)(*(int *)(*(int *)(param_1 + 4) + 0x18) +
                    *(int *)(*(int *)(iVar2 + 0x18) + iVar1) * 4) + 0x24) =
               *(undefined4 *)(param_1 + 0x48);
        } while (uVar5 < *(uint *)(iVar2 + 0x14));
      }
      uVar5 = 0;
      if (*(int *)(iVar2 + 0x1c) != 0) {
        do {
          iVar1 = uVar5 * 4;
          uVar5 = uVar5 + 1;
          *(undefined4 *)
           (*(int *)(*(int *)(*(int *)(param_1 + 4) + 0x18) +
                    *(int *)(*(int *)(iVar2 + 0x20) + iVar1) * 4) + 0x24) =
               *(undefined4 *)(param_1 + 0x48);
        } while (uVar5 < *(uint *)(iVar2 + 0x1c));
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_2);
  } while( true );
  FUN_005cafeb(local_14,local_10);
  FUN_005cafeb(local_c,param_2);
  FUN_005cafeb(uVar4,uVar5);
  FUN_005cb0dc(&local_40,&local_54);
  if (((local_40 < *(uint *)(param_1 + 0x50)) && (local_54 <= *(uint *)(param_1 + 0x4c))) ||
     ((local_40 <= *(uint *)(param_1 + 0x50) && (local_54 < *(uint *)(param_1 + 0x4c))))) {
    return 0;
  }
  if (local_8 < 0) {
    iVar2 = local_c - param_2;
  }
  else {
    iVar2 = param_2 - local_c;
  }
  local_14 = local_14 + iVar2;
  local_10 = local_10 + iVar2;
  local_44 = 1;
  goto LAB_005cb26b;
}



// --- FUN_005cb68b @ 005cb68b (109 bytes) ---

int __fastcall FUN_005cb68b(int param_1)

{
  uint uVar1;
  int iVar2;
  
  FUN_005cb0dc(param_1 + 0x50,param_1 + 0x4c);
  uVar1 = 0;
  if (*(int *)(param_1 + 0x38) != 0) {
    do {
      *(uint *)(*(int *)(param_1 + 0x30) + uVar1 * 4) = uVar1;
      *(undefined4 *)(*(int *)(param_1 + 0x40) + uVar1 * 4) =
           *(undefined4 *)(*(int *)(param_1 + 0x3c) + uVar1 * 4);
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)(param_1 + 0x38));
  }
  FUN_005981af(FUN_005cb035,*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x38),param_1)
  ;
  uVar1 = 0;
  if (*(int *)(param_1 + 0x38) != 0) {
    do {
      iVar2 = FUN_005cb1f9(*(undefined4 *)(*(int *)(param_1 + 0x30) + uVar1 * 4));
      if (iVar2 < 0) {
        return iVar2;
      }
      if (iVar2 == 0) {
        return 0;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)(param_1 + 0x38));
  }
  return 1;
}



// --- FUN_005cb6f8 @ 005cb6f8 (1012 bytes) ---

void __thiscall FUN_005cb6f8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint local_c;
  uint local_8;
  
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(*(int *)(param_1 + 4) + 0xc);
  FUN_0059bfaf();
  iVar1 = FUN_00401370(*(int *)(param_1 + 0x38) << 2);
  *(int *)(param_1 + 8) = iVar1;
  if (iVar1 != 0) {
    iVar1 = FUN_00401370(*(int *)(param_1 + 0x38) << 2);
    *(int *)(param_1 + 0x1c) = iVar1;
    if (iVar1 != 0) {
      puVar6 = *(undefined4 **)(param_1 + 8);
      for (uVar3 = *(uint *)(param_1 + 0x38) & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar6 = 0;
        puVar6 = puVar6 + 1;
      }
      for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
        *(undefined1 *)puVar6 = 0;
        puVar6 = (undefined4 *)((int)puVar6 + 1);
      }
      puVar6 = *(undefined4 **)(param_1 + 0x1c);
      for (uVar3 = *(uint *)(param_1 + 0x38) & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar6 = 0;
        puVar6 = puVar6 + 1;
      }
      for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
        *(undefined1 *)puVar6 = 0;
        puVar6 = (undefined4 *)((int)puVar6 + 1);
      }
      local_8 = 0;
      if (*(int *)(param_1 + 0x38) != 0) {
        do {
          iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 4) + 0x18) + local_8 * 4);
          if ((*(ushort *)(iVar1 + 2) & 0xfff0) != 0) {
            local_c = 0;
            if (*(int *)(iVar1 + 0xc) != 0) {
              do {
                FUN_005caf82(local_8,*(undefined4 *)(*(int *)(iVar1 + 0x10) + local_c * 4));
                local_c = local_c + 1;
              } while (local_c < *(uint *)(iVar1 + 0xc));
            }
            local_c = 0;
            if (*(int *)(iVar1 + 4) != 0) {
              do {
                FUN_005caf0d(local_8,*(undefined4 *)(*(int *)(iVar1 + 8) + local_c * 4));
                local_c = local_c + 1;
              } while (local_c < *(uint *)(iVar1 + 4));
            }
          }
          local_8 = local_8 + 1;
        } while (local_8 < *(uint *)(param_1 + 0x38));
      }
      iVar1 = FUN_00401370(*(int *)(param_1 + 0x38) << 2);
      *(int *)(param_1 + 0xc) = iVar1;
      if (iVar1 != 0) {
        iVar1 = FUN_00401370(*(int *)(param_1 + 0x38) << 2);
        *(int *)(param_1 + 0x20) = iVar1;
        if (iVar1 != 0) {
          iVar1 = 0;
          iVar5 = 0;
          uVar3 = 0;
          if (*(int *)(param_1 + 0x38) != 0) {
            do {
              iVar2 = uVar3 * 4;
              *(int *)(iVar2 + *(int *)(param_1 + 0xc)) = iVar1;
              iVar1 = iVar1 + *(int *)(iVar2 + *(int *)(param_1 + 8));
              *(int *)(iVar2 + *(int *)(param_1 + 0x20)) = iVar5;
              iVar5 = iVar5 + *(int *)(iVar2 + *(int *)(param_1 + 0x1c));
              uVar3 = uVar3 + 1;
            } while (uVar3 < *(uint *)(param_1 + 0x38));
          }
          uVar3 = 0;
          iVar1 = iVar1 << 2;
          iVar2 = FUN_00401370(iVar1);
          *(int *)(param_1 + 0x10) = iVar2;
          if (iVar2 != 0) {
            iVar2 = FUN_00401370(iVar1);
            *(int *)(param_1 + 0x14) = iVar2;
            if (iVar2 != 0) {
              iVar1 = FUN_00401370(iVar1);
              *(int *)(param_1 + 0x18) = iVar1;
              if (iVar1 != 0) {
                iVar1 = FUN_00401370(iVar5 << 2);
                *(int *)(param_1 + 0x24) = iVar1;
                if (iVar1 != 0) {
                  puVar6 = *(undefined4 **)(param_1 + 8);
                  for (uVar4 = *(uint *)(param_1 + 0x38) & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1
                      ) {
                    *puVar6 = 0;
                    puVar6 = puVar6 + 1;
                  }
                  for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
                    *(undefined1 *)puVar6 = 0;
                    puVar6 = (undefined4 *)((int)puVar6 + 1);
                  }
                  puVar6 = *(undefined4 **)(param_1 + 0x1c);
                  for (uVar4 = *(uint *)(param_1 + 0x38) & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1
                      ) {
                    *puVar6 = 0;
                    puVar6 = puVar6 + 1;
                  }
                  for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
                    *(undefined1 *)puVar6 = 0;
                    puVar6 = (undefined4 *)((int)puVar6 + 1);
                  }
                  local_8 = 0;
                  if (*(int *)(param_1 + 0x38) != 0) {
                    do {
                      iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 4) + 0x18) + local_8 * 4);
                      if ((*(ushort *)(iVar1 + 2) & 0xfff0) != 0) {
                        local_c = 0;
                        if (*(int *)(iVar1 + 4) != 0) {
                          do {
                            FUN_005caf0d(local_8,*(undefined4 *)(*(int *)(iVar1 + 8) + local_c * 4))
                            ;
                            local_c = local_c + 1;
                          } while (local_c < *(uint *)(iVar1 + 4));
                        }
                        local_c = 0;
                        if (*(int *)(iVar1 + 0xc) != 0) {
                          do {
                            FUN_005caf82(local_8,*(undefined4 *)
                                                  (*(int *)(iVar1 + 0x10) + local_c * 4));
                            local_c = local_c + 1;
                          } while (local_c < *(uint *)(iVar1 + 0xc));
                        }
                      }
                      local_8 = local_8 + 1;
                    } while (local_8 < *(uint *)(param_1 + 0x38));
                  }
                  local_c = 0;
                  if (*(int *)(param_1 + 0x38) != 0) {
                    do {
                      iVar1 = local_c * 4;
                      FUN_005cb096(*(int *)(param_1 + 0x10) +
                                   *(int *)(iVar1 + *(int *)(param_1 + 0xc)) * 4,
                                   *(int *)(param_1 + 8) + iVar1);
                      FUN_005cb096(*(int *)(param_1 + 0x24) +
                                   *(int *)(iVar1 + *(int *)(param_1 + 0x20)) * 4,
                                   *(int *)(param_1 + 0x1c) + iVar1);
                      local_c = local_c + 1;
                    } while (local_c < *(uint *)(param_1 + 0x38));
                  }
                  iVar1 = FUN_00401370(*(int *)(param_1 + 0x38) << 2);
                  *(int *)(param_1 + 0x3c) = iVar1;
                  if (iVar1 != 0) {
                    iVar1 = FUN_00401370(*(int *)(param_1 + 0x38) << 2);
                    *(int *)(param_1 + 0x40) = iVar1;
                    if (iVar1 != 0) {
                      iVar1 = FUN_00401370(*(int *)(param_1 + 0x38) << 2);
                      *(int *)(param_1 + 0x44) = iVar1;
                      if (iVar1 != 0) {
                        iVar1 = FUN_00401370(*(int *)(param_1 + 0x38) << 2);
                        *(int *)(param_1 + 0x34) = iVar1;
                        if (iVar1 != 0) {
                          if (*(int *)(param_1 + 0x38) != 0) {
                            do {
                              iVar5 = uVar3 * 4;
                              iVar1 = *(int *)(iVar5 + *(int *)(*(int *)(param_1 + 4) + 0x18));
                              *(uint *)(iVar5 + *(int *)(param_1 + 0x3c)) = uVar3;
                              *(int *)(iVar5 + *(int *)(param_1 + 0x44)) = iVar1;
                              *(undefined4 *)(iVar1 + 0x24) = 0xffffffff;
                              if (((*(ushort *)(iVar1 + 2) & 0xfff0) == 0) ||
                                 (iVar1 = FUN_00596e9f(), iVar1 != 0)) {
                                iVar1 = 1;
                              }
                              uVar3 = uVar3 + 1;
                              *(int *)(iVar5 + *(int *)(param_1 + 0x34)) = iVar1;
                            } while (uVar3 < *(uint *)(param_1 + 0x38));
                          }
                          *(undefined4 *)(param_1 + 0x48) = 0;
                          iVar1 = FUN_00401370(*(int *)(param_1 + 0x38) << 2);
                          *(int *)(param_1 + 0x28) = iVar1;
                          if (iVar1 != 0) {
                            iVar1 = FUN_00401370(*(int *)(param_1 + 0x38) << 2);
                            *(int *)(param_1 + 0x2c) = iVar1;
                            if (iVar1 != 0) {
                              iVar1 = FUN_00401370(*(int *)(param_1 + 0x38) << 2);
                              *(int *)(param_1 + 0x30) = iVar1;
                              if ((iVar1 != 0) && (param_2 != 0)) {
                                do {
                                  iVar1 = FUN_005cb68b();
                                  if (iVar1 < 0) {
                                    return;
                                  }
                                } while (iVar1 != 1);
                                uVar3 = 0;
                                if (*(int *)(param_1 + 0x38) != 0) {
                                  do {
                                    *(undefined4 *)
                                     (*(int *)(*(int *)(param_1 + 4) + 0x18) + uVar3 * 4) =
                                         *(undefined4 *)
                                          (*(int *)(param_1 + 0x44) +
                                          *(int *)(*(int *)(param_1 + 0x3c) + uVar3 * 4) * 4);
                                    uVar3 = uVar3 + 1;
                                  } while (uVar3 < *(uint *)(param_1 + 0x38));
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 8));
}



// --- FUN_005cbb61 @ 005cbb61 (598 bytes) ---

void FUN_005cbb61(char *param_1,undefined1 *param_2,byte *param_3)

{
  char cVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  bool bVar9;
  byte local_21;
  char local_20 [24];
  undefined4 local_8;
  
  cVar1 = *param_1;
  local_8 = DAT_00d39fcc;
  pcVar7 = param_1;
  while ((cVar1 != '\0' && (iVar2 = _isalpha((int)*pcVar7), iVar2 != 0))) {
    pcVar7 = pcVar7 + 1;
    cVar1 = *pcVar7;
  }
  if (*pcVar7 == '\0') {
    local_21 = 0;
  }
  else {
    lVar3 = _atol(pcVar7);
    local_21 = (byte)lVar3;
  }
  if (0xf < local_21) {
    *param_2 = 0;
    *param_3 = 0xff;
    goto LAB_005cbbc7;
  }
  uVar6 = (int)pcVar7 - (int)param_1;
  if ((uVar6 == 0) || (0x14 < uVar6)) goto LAB_005cbbc7;
  cVar1 = *pcVar7;
  if (cVar1 != '\0') {
    do {
      iVar2 = _isdigit((int)cVar1);
      if (iVar2 == 0) break;
      pcVar7 = pcVar7 + 1;
      cVar1 = *pcVar7;
    } while (cVar1 != '\0');
    if (*pcVar7 != '\0') goto LAB_005cbbc7;
  }
  if (*param_1 != '\0') {
    iVar2 = -(int)param_1;
    do {
      iVar4 = _isalpha((int)*param_1);
      if (iVar4 == 0) break;
      iVar4 = _toupper((int)*param_1);
      param_1[(int)(local_20 + iVar2)] = (char)iVar4;
      param_1 = param_1 + 1;
    } while (*param_1 != '\0');
  }
  iVar2 = 9;
  bVar9 = true;
  local_20[uVar6] = '\0';
  iVar4 = iVar2;
  pcVar7 = local_20;
  pcVar8 = "POSITION";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar9 = *pcVar7 == *pcVar8;
    pcVar7 = pcVar7 + 1;
    pcVar8 = pcVar8 + 1;
  } while (bVar9);
  if (bVar9) {
    iVar4 = 0;
  }
  else {
    iVar4 = 0xc;
    bVar9 = true;
    pcVar7 = local_20;
    pcVar8 = "BLENDWEIGHT";
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      bVar9 = *pcVar7 == *pcVar8;
      pcVar7 = pcVar7 + 1;
      pcVar8 = pcVar8 + 1;
    } while (bVar9);
    if (bVar9) {
      iVar4 = 1;
    }
    else {
      iVar4 = 0xd;
      bVar9 = true;
      pcVar7 = local_20;
      pcVar8 = "BLENDINDICES";
      do {
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        bVar9 = *pcVar7 == *pcVar8;
        pcVar7 = pcVar7 + 1;
        pcVar8 = pcVar8 + 1;
      } while (bVar9);
      if (bVar9) {
        iVar4 = 2;
      }
      else {
        iVar4 = 7;
        bVar9 = true;
        pcVar7 = local_20;
        pcVar8 = "NORMAL";
        do {
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
          bVar9 = *pcVar7 == *pcVar8;
          pcVar7 = pcVar7 + 1;
          pcVar8 = pcVar8 + 1;
        } while (bVar9);
        if (bVar9) {
          iVar4 = 3;
        }
        else {
          iVar4 = 6;
          bVar9 = true;
          iVar5 = iVar4;
          pcVar7 = local_20;
          pcVar8 = "PSIZE";
          do {
            if (iVar5 == 0) break;
            iVar5 = iVar5 + -1;
            bVar9 = *pcVar7 == *pcVar8;
            pcVar7 = pcVar7 + 1;
            pcVar8 = pcVar8 + 1;
          } while (bVar9);
          if (bVar9) {
            iVar4 = 4;
          }
          else {
            bVar9 = true;
            iVar5 = iVar2;
            pcVar7 = local_20;
            pcVar8 = "TEXCOORD";
            do {
              if (iVar5 == 0) break;
              iVar5 = iVar5 + -1;
              bVar9 = *pcVar7 == *pcVar8;
              pcVar7 = pcVar7 + 1;
              pcVar8 = pcVar8 + 1;
            } while (bVar9);
            if (bVar9) {
              iVar4 = 5;
            }
            else {
              iVar5 = 8;
              bVar9 = true;
              pcVar7 = local_20;
              pcVar8 = "TANGENT";
              do {
                if (iVar5 == 0) break;
                iVar5 = iVar5 + -1;
                bVar9 = *pcVar7 == *pcVar8;
                pcVar7 = pcVar7 + 1;
                pcVar8 = pcVar8 + 1;
              } while (bVar9);
              if (!bVar9) {
                bVar9 = true;
                iVar4 = iVar2;
                pcVar7 = local_20;
                pcVar8 = "BINORMAL";
                do {
                  if (iVar4 == 0) break;
                  iVar4 = iVar4 + -1;
                  bVar9 = *pcVar7 == *pcVar8;
                  pcVar7 = pcVar7 + 1;
                  pcVar8 = pcVar8 + 1;
                } while (bVar9);
                if (bVar9) {
                  iVar4 = 7;
                }
                else {
                  iVar4 = 0xb;
                  bVar9 = true;
                  iVar5 = iVar4;
                  pcVar7 = local_20;
                  pcVar8 = "TESSFACTOR";
                  do {
                    if (iVar5 == 0) break;
                    iVar5 = iVar5 + -1;
                    bVar9 = *pcVar7 == *pcVar8;
                    pcVar7 = pcVar7 + 1;
                    pcVar8 = pcVar8 + 1;
                  } while (bVar9);
                  if (bVar9) {
                    iVar4 = 8;
                  }
                  else {
                    iVar5 = 10;
                    bVar9 = true;
                    pcVar7 = local_20;
                    pcVar8 = "POSITIONT";
                    do {
                      if (iVar5 == 0) break;
                      iVar5 = iVar5 + -1;
                      bVar9 = *pcVar7 == *pcVar8;
                      pcVar7 = pcVar7 + 1;
                      pcVar8 = pcVar8 + 1;
                    } while (bVar9);
                    if (bVar9) {
                      iVar4 = 9;
                    }
                    else {
                      iVar5 = 6;
                      bVar9 = true;
                      pcVar7 = local_20;
                      pcVar8 = "COLOR";
                      do {
                        if (iVar5 == 0) break;
                        iVar5 = iVar5 + -1;
                        bVar9 = *pcVar7 == *pcVar8;
                        pcVar7 = pcVar7 + 1;
                        pcVar8 = pcVar8 + 1;
                      } while (bVar9);
                      if (bVar9) {
LAB_005cbda1:
                        iVar4 = 10;
                      }
                      else {
                        iVar5 = 4;
                        bVar9 = true;
                        pcVar7 = local_20;
                        pcVar8 = "FOG";
                        do {
                          if (iVar5 == 0) break;
                          iVar5 = iVar5 + -1;
                          bVar9 = *pcVar7 == *pcVar8;
                          pcVar7 = pcVar7 + 1;
                          pcVar8 = pcVar8 + 1;
                        } while (bVar9);
                        if (!bVar9) {
                          iVar4 = 6;
                          bVar9 = true;
                          pcVar7 = local_20;
                          pcVar8 = "DEPTH";
                          do {
                            if (iVar4 == 0) break;
                            iVar4 = iVar4 + -1;
                            bVar9 = *pcVar7 == *pcVar8;
                            pcVar7 = pcVar7 + 1;
                            pcVar8 = pcVar8 + 1;
                          } while (bVar9);
                          if (bVar9) {
                            iVar4 = 0xc;
                          }
                          else {
                            iVar4 = 7;
                            bVar9 = true;
                            pcVar7 = local_20;
                            pcVar8 = "SAMPLE";
                            do {
                              if (iVar4 == 0) break;
                              iVar4 = iVar4 + -1;
                              bVar9 = *pcVar7 == *pcVar8;
                              pcVar7 = pcVar7 + 1;
                              pcVar8 = pcVar8 + 1;
                            } while (bVar9);
                            if (!bVar9) {
                              iVar4 = 8;
                              bVar9 = true;
                              pcVar7 = local_20;
                              pcVar8 = "DIFFUSE";
                              do {
                                if (iVar4 == 0) break;
                                iVar4 = iVar4 + -1;
                                bVar9 = *pcVar7 == *pcVar8;
                                pcVar7 = pcVar7 + 1;
                                pcVar8 = pcVar8 + 1;
                              } while (bVar9);
                              if (bVar9) {
                                local_21 = 0;
                              }
                              else {
                                bVar9 = true;
                                pcVar7 = local_20;
                                pcVar8 = "SPECULAR";
                                do {
                                  if (iVar2 == 0) break;
                                  iVar2 = iVar2 + -1;
                                  bVar9 = *pcVar7 == *pcVar8;
                                  pcVar7 = pcVar7 + 1;
                                  pcVar8 = pcVar8 + 1;
                                } while (bVar9);
                                if (!bVar9) goto LAB_005cbbc7;
                                local_21 = 1;
                              }
                              goto LAB_005cbda1;
                            }
                            iVar4 = 0xd;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  *param_2 = (char)iVar4;
  *param_3 = local_21;
LAB_005cbbc7:
  __security_check_cookie(local_8);
  return;
}



// --- FUN_005cbdb7 @ 005cbdb7 (65 bytes) ---

uint FUN_005cbdb7(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if ((param_1 == (char *)0x0) || (cVar1 = *param_1, cVar1 == '\0')) {
    uVar3 = 0;
  }
  else {
    do {
      iVar2 = _toupper((int)cVar1);
      uVar3 = uVar3 * 0x13 + iVar2;
      param_1 = param_1 + 1;
      cVar1 = *param_1;
    } while (cVar1 != '\0');
    uVar3 = uVar3 % 7;
  }
  return uVar3;
}



// --- FUN_005cbdf8 @ 005cbdf8 (54 bytes) ---

undefined4 * __thiscall FUN_005cbdf8(int param_1,LPCSTR param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_005cbdb7(param_2);
  puVar2 = *(undefined4 **)(param_1 + iVar1 * 4);
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    iVar1 = lstrcmpiA((LPCSTR)*puVar2,param_2);
    if (iVar1 == 0) break;
    puVar2 = (undefined4 *)puVar2[8];
  }
  return puVar2;
}



// --- FUN_005cbe2e @ 005cbe2e (42 bytes) ---

void __thiscall FUN_005cbe2e(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = 0;
  uVar3 = 0;
  do {
    for (iVar1 = *(int *)(param_1 + uVar3 * 4); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x20)) {
      *(int *)(param_2 + iVar2 * 4) = iVar1;
      iVar2 = iVar2 + 1;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 7);
  return;
}



