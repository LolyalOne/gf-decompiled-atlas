// Address:   0x005dec23
// Name:      FUN_005dec23
// Size:      1617 bytes
// Signature: undefined FUN_005dec23()
// Callers:   0x005df4ef (FUN_005df4ef)


void FUN_005dec23(void)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined4 *puVar7;
  undefined4 local_70;
  undefined1 local_6c [4];
  undefined1 local_68 [4];
  uint local_64;
  undefined1 local_60 [4];
  int *local_5c;
  undefined1 local_58 [4];
  uint local_54;
  undefined1 local_50 [4];
  undefined1 local_4c [4];
  undefined1 local_48 [16];
  uint local_38;
  int local_34;
  int local_30;
  uint local_2c;
  int *local_28;
  undefined4 *local_24;
  undefined4 *local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  uint local_10;
  int *local_c;
  int *local_8;
  
  FUN_005e214b(0x47554244);
  local_70 = 0x28;
  iVar5 = 0;
  puVar7 = &local_70;
  for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  local_20 = (undefined4 *)0x0;
  local_18 = (undefined4 *)0x0;
  local_24 = (undefined4 *)0x0;
  local_1c = (undefined4 *)0x0;
  local_14 = (undefined4 *)0x0;
  local_8 = (int *)0x0;
  local_10 = FUN_005e21a0(&local_70,0x28,1,0);
  if ((int)local_10 < 0) goto LAB_005df26c;
  local_5c = *(int **)(in_ECX + 0x128);
  if (local_5c == (int *)0x0) goto LAB_005df123;
  local_20 = (undefined4 *)FUN_00401370((int)local_5c << 2);
  if (local_20 != (undefined4 *)0x0) {
    puVar7 = local_20;
    for (piVar3 = local_5c; piVar3 != (int *)0x0; piVar3 = (int *)((int)piVar3 + -1)) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
    local_18 = (undefined4 *)FUN_00401370((int)local_5c << 3);
    if (local_18 != (undefined4 *)0x0) {
      local_34 = (int)local_5c << 3;
      puVar7 = local_18;
      for (iVar2 = ((uint)local_5c & 0x1fffffff) << 1; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
      for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
        *(undefined1 *)puVar7 = 0;
        puVar7 = (undefined4 *)((int)puVar7 + 1);
      }
      local_14 = (undefined4 *)FUN_00401370((int)local_5c << 4);
      if (local_14 != (undefined4 *)0x0) {
        puVar7 = local_14;
        for (iVar2 = ((uint)local_5c & 0xfffffff) << 2; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar7 = 0;
          puVar7 = puVar7 + 1;
        }
        for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
          *(undefined1 *)puVar7 = 0;
          puVar7 = (undefined4 *)((int)puVar7 + 1);
        }
        local_c = (int *)0x0;
        if (local_5c != (int *)0x0) {
          puVar6 = (undefined2 *)((int)local_18 + 2);
          do {
            *puVar6 = 0xffff;
            puVar6[-1] = 0;
            local_2c = iVar5 + 8;
            *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(*(int *)(in_ECX + 0x124) + 4 + iVar5);
            local_28 = (int *)&DAT_00000004;
            do {
              iVar2 = *(int *)(local_2c + *(int *)(in_ECX + 0x124));
              if (iVar2 != -1) {
                iVar2 = *(int *)(*(int *)(in_ECX + 0x14) + iVar2 * 4);
                *(int **)(iVar2 + 0x74) = local_c;
                if (*(int *)(iVar2 + 0x60) != 0) {
                  local_14[(int)local_8] = *(undefined4 *)(local_2c + *(int *)(in_ECX + 0x124));
                  local_8 = (int *)((int)local_8 + 1);
                }
              }
              local_2c = local_2c + 4;
              local_28 = (int *)((int)local_28 + -1);
            } while (local_28 != (int *)0x0);
            iVar2 = *(int *)(iVar5 + *(int *)(in_ECX + 0x124));
            if (iVar2 != 0) {
              puVar6[-1] = *(undefined2 *)(iVar2 + 0x14);
              iVar2 = *(int *)(*(int *)(*(int *)(in_ECX + 0x124) + iVar5) + 0x10);
              if (iVar2 != 0) {
                iVar2 = FUN_005e21a0(iVar2,0xffffffff,7,&local_30);
                if (iVar2 < 0) goto LAB_005df26c;
                local_2c = 0;
                if (local_64 != 0) {
                  do {
                    if (local_20[local_2c] == local_30) break;
                    local_2c = local_2c + 1;
                  } while (local_2c < local_64);
                }
                if (local_2c == local_64) {
                  local_20[local_64] = local_30;
                  local_64 = local_64 + 1;
                }
                *puVar6 = (short)local_2c;
              }
            }
            local_c = (int *)((int)local_c + 1);
            iVar5 = iVar5 + 0x18;
            puVar6 = puVar6 + 4;
          } while (local_c < local_5c);
        }
        if ((local_64 != 0) &&
           (local_10 = FUN_005e21a0(local_20,local_64 << 2,1,local_60), (int)local_10 < 0))
        goto LAB_005df26c;
        local_10 = FUN_005e21a0(local_18,local_34,1,local_58);
        puVar7 = local_14;
        if ((int)local_10 < 0) goto LAB_005df26c;
        if (local_8 != (int *)0x0) {
          FUN_005981af(FUN_005cfbc9,local_14,local_8,in_ECX);
          local_54 = 1;
          piVar3 = (int *)&DAT_00000001;
          if (&DAT_00000001 < local_8) {
            do {
              if (*(int *)(*(int *)(*(int *)(in_ECX + 0x14) + puVar7[(int)((int)piVar3 + -1)] * 4) +
                          0x60) !=
                  *(int *)(*(int *)(*(int *)(in_ECX + 0x14) + puVar7[(int)piVar3] * 4) + 0x60)) {
                local_54 = local_54 + 1;
              }
              piVar3 = (int *)((int)piVar3 + 1);
            } while (piVar3 < local_8);
          }
          local_24 = (undefined4 *)FUN_00401370(local_54 * 0x14);
          if (local_24 == (undefined4 *)0x0) goto LAB_005df24c;
          local_38 = local_54 * 0x14;
          puVar7 = local_24;
          for (uVar4 = local_38 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
            *puVar7 = 0;
            puVar7 = puVar7 + 1;
          }
          for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
            *(undefined1 *)puVar7 = 0;
            puVar7 = (undefined4 *)((int)puVar7 + 1);
          }
          local_c = (int *)0x0;
          local_2c = 0;
          if (local_54 != 0) {
            piVar3 = local_24 + 3;
            do {
              local_28 = local_14 + (int)local_c;
              iVar2 = *(int *)(*(int *)(*(int *)(in_ECX + 0x14) + *local_28 * 4) + 0x60);
              local_30 = iVar2;
              if ((((*(int *)(iVar2 + 0x20) != 0) &&
                   (local_10 = FUN_005e21a0(*(int *)(iVar2 + 0x20),0xffffffff,7,piVar3 + -3),
                   (int)local_10 < 0)) ||
                  ((iVar5 = *(int *)(*(int *)(iVar2 + 0x14) + 0x18), iVar5 != 0 &&
                   (local_10 = FUN_005e21a0(iVar5,0xffffffff,7,piVar3 + -2), (int)local_10 < 0))))
                 || (((*(int *)(iVar2 + 0x10) == 1 || (*(int *)(iVar2 + 0x10) == 2)) &&
                     (local_10 = FUN_005d8588(local_48,*(undefined4 *)
                                                        (*(int *)(iVar2 + 0x18) + 0x20),1,
                                              *(uint *)(*(int *)(*(int *)(in_ECX + 0x14) +
                                                                *local_28 * 4) + 0x3c) & 0xe00000,
                                              piVar3 + -1), (int)local_10 < 0)))) goto LAB_005df26c;
              local_28 = local_c;
              while (local_c < local_8) {
                iVar5 = *(int *)(*(int *)(in_ECX + 0x14) + local_14[(int)local_c] * 4);
                if (iVar2 != *(int *)(iVar5 + 0x60)) break;
                local_34 = *(int *)(iVar5 + 0x74);
                while (((local_c < local_8 &&
                        (iVar5 = *(int *)(*(int *)(in_ECX + 0x14) + local_14[(int)local_c] * 4),
                        iVar2 == *(int *)(iVar5 + 0x60))) && (local_34 == *(int *)(iVar5 + 0x74))))
                {
                  local_c = (int *)((int)local_c + 1);
                }
                *piVar3 = *piVar3 + 1;
              }
              local_1c = (undefined4 *)FUN_00401370(*piVar3 * 0xc);
              if (local_1c == (undefined4 *)0x0) goto LAB_005df24c;
              local_10 = *piVar3 * 0xc;
              puVar7 = local_1c;
              for (uVar4 = local_10 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
                *puVar7 = 0;
                puVar7 = puVar7 + 1;
              }
              for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
                *(undefined1 *)puVar7 = 0;
                puVar7 = (undefined4 *)((int)puVar7 + 1);
              }
              *piVar3 = 0;
              local_c = local_28;
              while ((local_c < local_8 &&
                     (iVar2 = *(int *)(*(int *)(in_ECX + 0x14) + local_14[(int)local_c] * 4),
                     local_30 == *(int *)(iVar2 + 0x60)))) {
                local_34 = *(int *)(iVar2 + 0x74);
                local_1c[*piVar3 * 3] = local_34;
                iVar2 = *piVar3;
                local_1c[iVar2 * 3 + 1] = 0xffffffff;
                (local_1c + iVar2 * 3 + 1)[1] = 0xffffffff;
                for (; local_c < local_8; local_c = (int *)((int)local_c + 1)) {
                  local_28 = local_14 + (int)local_c;
                  iVar2 = *(int *)(*(int *)(in_ECX + 0x14) + *local_28 * 4);
                  if ((local_30 != *(int *)(iVar2 + 0x60)) || (local_34 != *(int *)(iVar2 + 0x74)))
                  break;
                  iVar2 = *(int *)(*(int *)(in_ECX + 0x14) + *local_28 * 4);
                  *(undefined2 *)((int)local_1c + (*(int *)(iVar2 + 0x10) + *piVar3 * 6) * 2 + 4) =
                       *(undefined2 *)(iVar2 + 100);
                }
                *piVar3 = *piVar3 + 1;
              }
              local_10 = FUN_005e21a0(local_1c,local_10,0xb,piVar3 + 1);
              if ((int)local_10 < 0) goto LAB_005df26c;
              local_1c = (undefined4 *)0x0;
              local_2c = local_2c + 1;
              piVar3 = piVar3 + 5;
            } while (local_2c < local_54);
          }
          local_10 = FUN_005e21a0(local_24,local_38,1,local_50);
          if ((int)local_10 < 0) goto LAB_005df26c;
        }
LAB_005df123:
        if ((((*(int *)(in_ECX + 0xd0) != 0) &&
             (local_10 = FUN_005e21a0(*(int *)(in_ECX + 0xd0),0xffffffff,7,local_4c),
             (int)local_10 < 0)) ||
            ((*(int *)(in_ECX + 0x130) != 0 &&
             ((iVar2 = FUN_005e21a0(*(int *)(in_ECX + 0x130),*(undefined4 *)(in_ECX + 0x134),5,
                                    local_68), iVar2 < 0 ||
              (iVar2 = FUN_005e21a0(&DAT_00c4f132,1,5,0), iVar2 < 0)))))) ||
           (iVar2 = FUN_005e21a0(s_NiShaderCompiler_Gamebryo_Versio_00d3bfd0,0xffffffff,5,local_6c),
           iVar2 < 0)) goto LAB_005df26c;
        uVar4 = FUN_005e22d9();
        if (uVar4 < 0x8001) {
          local_10 = FUN_005d8881(uVar4);
          if ((int)local_10 < 0) goto LAB_005df26c;
          _memmove((void *)(*(int *)(in_ECX + 0x10c) + 4 + uVar4 * 4),
                   (void *)(*(int *)(in_ECX + 0x10c) + 4),*(int *)(in_ECX + 0x110) * 4 - 4);
          piVar3 = (int *)0x0;
          if (local_5c != (int *)0x0) {
            piVar1 = local_18 + 1;
            do {
              *piVar1 = *piVar1 + (*(int *)(in_ECX + 0x120) + uVar4) * 4;
              piVar3 = (int *)((int)piVar3 + 1);
              piVar1 = piVar1 + 2;
            } while (piVar3 < local_5c);
          }
          local_10 = FUN_005e22e5(*(int *)(in_ECX + 0x10c) + 4,uVar4);
          if ((int)local_10 < 0) goto LAB_005df26c;
          *(int *)(in_ECX + 0x110) = *(int *)(in_ECX + 0x110) + uVar4;
          *(int *)(in_ECX + 0x120) = *(int *)(in_ECX + 0x120) + uVar4;
          *(undefined4 *)(in_ECX + 0x11c) = *(undefined4 *)(in_ECX + 0x110);
        }
        else {
          FUN_005a26d0();
        }
        local_10 = 0;
        goto LAB_005df26c;
      }
    }
  }
LAB_005df24c:
  local_10 = -0x7ff8fff2;
LAB_005df26c:
  OpDelete_Wrapper(local_20);
  return;
}

