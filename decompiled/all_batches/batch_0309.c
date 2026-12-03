// === GrandFantasia.exe FULL DECOMPILE batch_0309.c (funcs 12321..12360 / 52225) ===

// --- FUN_006c0700 @ 006c0700 (39 bytes) ---

void __fastcall FUN_006c0700(int param_1)

{
  FUN_00a2569c(*(undefined2 *)(param_1 + 8));
  FUN_00a25712(*(undefined4 *)(param_1 + 0xc));
  return;
}



// --- FUN_006c0760 @ 006c0760 (141 bytes) ---

void __thiscall FUN_006c0760(int *param_1,undefined2 param_2,int param_3,int param_4,int param_5)

{
  if (param_5 != 0) {
    *param_1 = (int)&DAT_00cb821c;
    param_1[8] = (int)&DAT_00cb66f4;
    param_1[5] = (int)lapis::INetCommand::vftable;
    param_1[7] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[8] + 4) + 0x20 + (int)param_1) = &PTR_LAB_00c931a4;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[8] + 4) + 0x1c) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c931f4;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c931f0;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x14;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x1c;
  param_1[2] = param_3;
  param_1[3] = param_4;
  *(undefined2 *)(param_1 + 1) = param_2;
  return;
}



// --- FUN_006c0860 @ 006c0860 (90 bytes) ---

void __fastcall FUN_006c0860(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00c931f4;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00c931f0;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x14;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x1c;
  param_1[7] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[8] + 4) + 0x20 + (int)param_1) = &PTR_LAB_00c931a4;
  *(int *)(*(int *)(param_1[8] + 4) + 0x1c + (int)param_1) = *(int *)(param_1[8] + 4) + -8;
  param_1[5] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_006c08c0 @ 006c08c0 (135 bytes) ---

void __thiscall FUN_006c08c0(int *param_1,undefined2 param_2,int param_3,int param_4)

{
  if (param_4 != 0) {
    *param_1 = (int)&DAT_00c90a34;
    param_1[7] = (int)&DAT_00cb66f4;
    param_1[4] = (int)lapis::INetCommand::vftable;
    param_1[6] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[7] + 4) + 0x1c + (int)param_1) = &PTR_LAB_00c931bc;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[7] + 4) + 0x18) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c93210;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c9320c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x10;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x18;
  param_1[2] = param_3;
  *(undefined2 *)(param_1 + 1) = param_2;
  return;
}



// --- FUN_006c0950 @ 006c0950 (42 bytes) ---

void __fastcall FUN_006c0950(int param_1)

{
  FUN_00a2569c(*(undefined2 *)(param_1 + -0x14));
  FUN_00a257fa(*(undefined4 *)(param_1 + -0x10));
  return;
}



// --- FUN_006c09e0 @ 006c09e0 (90 bytes) ---

void __fastcall FUN_006c09e0(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00c93210;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00c9320c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x10;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x18;
  param_1[6] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[7] + 4) + 0x1c + (int)param_1) = &PTR_LAB_00c931bc;
  *(int *)(*(int *)(param_1[7] + 4) + 0x18 + (int)param_1) = *(int *)(param_1[7] + 4) + -8;
  param_1[4] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_006c0a40 @ 006c0a40 (78 bytes) ---

int FUN_006c0a40(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (int)param_2 - (int)param_1;
  if (param_1 != param_2) {
    iVar2 = param_3 - (int)param_1;
    do {
      *(undefined4 *)(iVar2 + (int)param_1) = *param_1;
      *(undefined4 *)(iVar2 + 4 + (int)param_1) = param_1[1];
      *(undefined4 *)(iVar2 + 8 + (int)param_1) = param_1[2];
      param_1 = param_1 + 3;
    } while (param_1 != param_2);
  }
  return param_3 + (iVar1 / 0xc) * 0xc;
}



// --- FUN_006c0a90 @ 006c0a90 (84 bytes) ---

int FUN_006c0a90(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar3 = param_3 - param_2;
    iVar1 = param_2;
    do {
      iVar2 = iVar1 + -0xc;
      *(undefined4 *)(iVar3 + iVar2) = *(undefined4 *)(iVar1 + -0xc);
      *(undefined4 *)(iVar3 + 4 + iVar2) = *(undefined4 *)(iVar1 + -8);
      *(undefined4 *)(iVar3 + 8 + iVar2) = *(undefined4 *)(iVar1 + -4);
      iVar1 = iVar2;
    } while (iVar2 != param_1);
  }
  return param_3 + ((param_2 - param_1) / 0xc) * -0xc;
}



// --- FUN_006c0af0 @ 006c0af0 (98 bytes) ---

undefined4 * __thiscall FUN_006c0af0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  param_1[-5] = &PTR_FUN_00c931ec;
  puVar1 = param_1 + -5;
  *(undefined ***)(*(int *)(param_1[-4] + 4) + 4 + (int)puVar1) = &PTR_LAB_00c931d4;
  *(int *)(*(int *)(param_1[-4] + 4) + (int)puVar1) = *(int *)(param_1[-4] + 4) + -0x10;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-4] + 4) + 4 + (int)puVar1) = &PTR_LAB_00c9318c;
  *(int *)(*(int *)(param_1[-4] + 4) + (int)puVar1) = *(int *)(param_1[-4] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_006c0b60 @ 006c0b60 (65 bytes) ---

undefined4 * __thiscall FUN_006c0b60(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00c9318c;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_006c0bb0 @ 006c0bb0 (33 bytes) ---

int __thiscall FUN_006c0bb0(int param_1,byte param_2)

{
  FUN_006c0860();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x14);
  }
  return param_1 + -0x14;
}



// --- FUN_006c0be0 @ 006c0be0 (65 bytes) ---

undefined4 * __thiscall FUN_006c0be0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00c931a4;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_006c0c30 @ 006c0c30 (33 bytes) ---

int __thiscall FUN_006c0c30(int param_1,byte param_2)

{
  FUN_006c09e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x10);
  }
  return param_1 + -0x10;
}



// --- FUN_006c0c60 @ 006c0c60 (65 bytes) ---

undefined4 * __thiscall FUN_006c0c60(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00c931bc;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_006c0cb0 @ 006c0cb0 (50 bytes) ---

void FUN_006c0cb0(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined4 *)0x0) {
        *param_1 = *param_3;
        param_1[1] = param_3[1];
        param_1[2] = param_3[2];
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 3;
    } while (param_2 != 0);
  }
  return;
}



// --- FUN_006c0cf0 @ 006c0cf0 (44 bytes) ---

void FUN_006c0cf0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_006c0a90(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// --- FUN_006c0d20 @ 006c0d20 (69 bytes) ---

uint __fastcall FUN_006c0d20(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 < *(uint *)(param_1 + 4)) {
    FUN_004dd294();
  }
  if ((*(uint *)(param_1 + 8) < uVar1 - 0xc) || (uVar1 - 0xc < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  if (*(uint *)(param_1 + 8) <= uVar1 - 0xc) {
    FUN_004dd294();
  }
  return uVar1 - 0xc;
}



// --- FUN_006c0d70 @ 006c0d70 (53 bytes) ---

int __thiscall FUN_006c0d70(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_006c0cb0(param_2,param_3,param_4,param_1,param_4,local_8);
  return param_2 + param_3 * 0xc;
}



// --- FUN_006c0db0 @ 006c0db0 (43 bytes) ---

void __thiscall FUN_006c0db0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_00629c90(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_006c0de0 @ 006c0de0 (25 bytes) ---

undefined4 __fastcall FUN_006c0de0(int param_1)

{
  FUN_0068e4a0(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8));
  return 1;
}



// --- FUN_006c0e00 @ 006c0e00 (18 bytes) ---

bool FUN_006c0e00(int param_1)

{
  return *(int *)(param_1 + 0x74) != 0;
}



// --- FUN_006c0e20 @ 006c0e20 (63 bytes) ---

void __thiscall FUN_006c0e20(int param_1,int *param_2)

{
  (**(code **)(**(int **)(param_1 + 4) + 0x44))
            (*(undefined2 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
             *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
  (**(code **)(*param_2 + 0x18))();
  *(undefined1 *)(param_2 + 0x1f) = 1;
  return;
}



// --- FUN_006c0e60 @ 006c0e60 (100 bytes) ---

bool __thiscall FUN_006c0e60(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  
  if (*(int *)(param_2 + 0x74) != 0) {
    iVar2 = (**(code **)(**(int **)(param_1 + 4) + 4))();
    if (iVar2 != 0xf) {
      cVar1 = FUN_0068df50(0x43);
      if (cVar1 == '\0') {
        cVar1 = FUN_0068df50(0x83);
        if (cVar1 == '\0') {
          cVar1 = FUN_0068df50(0x103);
          return cVar1 == '\0';
        }
      }
    }
  }
  return false;
}



// --- FUN_006c0ed0 @ 006c0ed0 (64 bytes) ---

undefined4 __thiscall FUN_006c0ed0(int param_1,int *param_2)

{
  char cVar1;
  
  (**(code **)(*param_2 + 0x18))();
  *(undefined1 *)(param_2 + 0x1f) = 1;
  cVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x4c))(0,1);
  if (cVar1 != '\0') {
    FUN_0062ec60();
    FUN_00674c30();
  }
  return 1;
}



// --- FUN_006c0f10 @ 006c0f10 (11 bytes) ---

void __fastcall FUN_006c0f10(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x006c0f19. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 4))();
  return;
}



// --- FUN_006c0f20 @ 006c0f20 (54 bytes) ---

undefined4 __thiscall FUN_006c0f20(int param_1,int *param_2)

{
  (**(code **)(*param_2 + 0x18))();
  *(undefined1 *)(param_2 + 0x1f) = 0;
  (**(code **)(**(int **)(param_1 + 4) + 0x48))
            (*(undefined2 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),param_1 + 0x10);
  return 1;
}



// --- FUN_006c0f60 @ 006c0f60 (72 bytes) ---

undefined4 __thiscall FUN_006c0f60(int *param_1,int *param_2)

{
  char cVar1;
  
  (**(code **)(*param_1 + 8))(param_2);
  (**(code **)(*param_2 + 0x18))();
  *(undefined1 *)(param_2 + 0x1f) = 0;
  cVar1 = (**(code **)(*(int *)param_1[1] + 0x4c))(0,1);
  if (cVar1 != '\0') {
    FUN_0062ec60();
    FUN_00674c30();
  }
  return 1;
}



// --- FUN_006c0fb0 @ 006c0fb0 (11 bytes) ---

void __fastcall FUN_006c0fb0(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x006c0fb9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 4))();
  return;
}



// --- FUN_006c0fc0 @ 006c0fc0 (61 bytes) ---

void __thiscall
FUN_006c0fc0(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined2 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  
  *param_1 = &PTR_FUN_00c93244;
  param_1[1] = *param_2;
  param_1[2] = param_2[1];
  uVar1 = param_2[2];
  param_1[4] = param_3;
  param_1[3] = uVar1;
  param_1[5] = param_4;
  *(undefined2 *)(param_1 + 6) = param_5;
  param_1[7] = param_6;
  return;
}



// --- FUN_006c1000 @ 006c1000 (16 bytes) ---

undefined4 FUN_006c1000(int param_1)

{
  *(undefined1 *)(param_1 + 0x7c) = 0;
  return 1;
}



// --- FUN_006c1010 @ 006c1010 (13 bytes) ---

undefined1 FUN_006c1010(int param_1)

{
  return *(undefined1 *)(param_1 + 0x7d);
}



// --- FUN_006c1020 @ 006c1020 (61 bytes) ---

void __thiscall
FUN_006c1020(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined2 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  
  *param_1 = &PTR_FUN_00c9325c;
  param_1[1] = *param_2;
  param_1[2] = param_2[1];
  uVar1 = param_2[2];
  param_1[4] = param_3;
  param_1[3] = uVar1;
  param_1[5] = param_4;
  *(undefined2 *)(param_1 + 6) = param_5;
  param_1[7] = param_6;
  return;
}



// --- FUN_006c1060 @ 006c1060 (32 bytes) ---

void __thiscall FUN_006c1060(int param_1,int param_2)

{
  (**(code **)(**(int **)(param_2 + 0x88) + 0x1c))(*(undefined4 *)(param_1 + 0x14));
  return;
}



// --- FUN_006c1080 @ 006c1080 (36 bytes) ---

undefined4 __thiscall FUN_006c1080(int *param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((*(byte *)(*(int *)(param_2 + 0x88) + 0x40) & 1) == 0) {
    uVar1 = (**(code **)(*param_1 + 4))(param_2);
    return uVar1;
  }
  return 1;
}



// --- FUN_006c10b0 @ 006c10b0 (27 bytes) ---

void __thiscall FUN_006c10b0(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 4) = *param_2;
  *(undefined4 *)(param_1 + 8) = param_2[1];
  *(undefined4 *)(param_1 + 0xc) = param_2[2];
  return;
}



// --- FUN_006c10d0 @ 006c10d0 (36 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_006c10d0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  param_1[5] = param_4;
  *param_1 = &PTR_FUN_00c93274;
  param_1[4] = param_3;
  param_1[6] = _DAT_00d71370;
  return;
}



// --- FUN_006c1100 @ 006c1100 (69 bytes) ---

void __fastcall FUN_006c1100(int param_1)

{
  unkbyte10 Var1;
  float10 fVar2;
  
  Var1 = FUN_004de45a();
  fVar2 = (float10)fcos(Var1);
  *(float *)(param_1 + 4) = (float)fVar2;
  fVar2 = (float10)fsin(Var1);
  *(float *)(param_1 + 8) = (float)fVar2;
  *(undefined4 *)(param_1 + 0xc) = 0;
  FUN_0040b670();
  return;
}



// --- FUN_006c1150 @ 006c1150 (40 bytes) ---

void __thiscall FUN_006c1150(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  *param_1 = &PTR_FUN_00c9328c;
  param_1[1] = *param_2;
  param_1[2] = param_2[1];
  uVar1 = param_2[2];
  param_1[4] = 0;
  param_1[3] = uVar1;
  return;
}



// --- FUN_006c1180 @ 006c1180 (253 bytes) ---

undefined4 __thiscall FUN_006c1180(int param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined2 extraout_var;
  
  *(undefined1 *)(param_2 + 0x1f) = 0;
  iVar3 = *(int *)(param_2[0x22] + 8);
  fVar1 = *(float *)(iVar3 + 0x54) - *(float *)(param_1 + 4);
  fVar2 = *(float *)(iVar3 + 0x58) - *(float *)(param_1 + 8);
  if ((NAN(fVar1) != (fVar1 == 0.0)) && (NAN(fVar2) != (fVar2 == 0.0))) {
    return CONCAT22((short)((uint)(iVar3 + 0x54) >> 0x10),
                    (ushort)(fVar2 < 0.0) << 8 | (ushort)NAN(fVar2) << 10 |
                    (ushort)(fVar2 == 0.0) << 0xe);
  }
  iVar3 = FUN_006c3150((int)*(short *)(param_1 + 0x18));
  param_2[0x18] = iVar3;
  FUN_0068d7c0(*(undefined4 *)(param_1 + 0x14));
  fVar1 = *(float *)(param_1 + 0x10) * *(float *)(param_2[0x18] + 8);
  if (NAN(fVar1) == (fVar1 == 0.0)) {
    FUN_006756c0(fVar1);
    if ((*(byte *)((int)param_2 + 0x3e) & 1) != 0) {
      FUN_00674c30();
    }
    (**(code **)(*param_2 + 0x14))();
    if (*(int *)(param_1 + 0x1c) == 0) {
      (**(code **)(param_2[0x18] + 0x10))(param_1 + 4);
    }
    else {
      FUN_00675a50(param_1 + 4,*(int *)(param_1 + 0x1c));
      FUN_0068e220(*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_2[0x18] + 0x18));
    }
    if ((*(byte *)(param_2[0x22] + 0x40) & 1) != 0) {
      *(undefined1 *)((int)param_2 + 0x7d) = 1;
    }
    return CONCAT31((int3)((uint)param_2[0x22] >> 8),1);
  }
  return CONCAT22(extraout_var,
                  (ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                  (ushort)(fVar1 == 0.0) << 0xe);
}



// --- FUN_006c1280 @ 006c1280 (312 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_006c1280(int param_1,int *param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float10 fVar5;
  
  iVar1 = param_1 + 4;
  if (ABS(*(float *)(*(int *)(param_2[0x22] + 8) + 0x54) - *(float *)(param_1 + 4)) <= _DAT_00c47a2c
     ) {
    fVar2 = ABS(*(float *)(*(int *)(param_2[0x22] + 8) + 0x58) - *(float *)(param_1 + 8));
    if (fVar2 < _DAT_00c47a2c != (fVar2 == _DAT_00c47a2c)) {
      return 0;
    }
  }
  iVar4 = FUN_006c3150((int)*(short *)(param_1 + 0x18));
  param_2[0x18] = iVar4;
  fVar5 = (float10)FUN_0068d8d0(iVar1);
  (**(code **)(*(int *)param_2[0x22] + 0x1c))
            ((float)((fVar5 + (float10)*(float *)(param_2[0x18] + 4)) -
                    (float10)*(float *)(param_2[0x18] + 0xc)));
  fVar2 = *(float *)(param_2[0x18] + 8) * *(float *)(param_1 + 0x10);
  if (NAN(fVar2) == (fVar2 == 0.0)) {
    iVar4 = param_2[0xb] + param_2[6];
    if (iVar4 != 0) {
      fVar3 = (float)iVar4;
      if (iVar4 < 0) {
        fVar3 = fVar3 + _DAT_00c48174;
      }
      fVar2 = (fVar3 * _DAT_00c4a120 + _DAT_00c4688c) * fVar2;
    }
    FUN_006756c0(fVar2);
    if ((*(byte *)((int)param_2 + 0x3e) & 1) != 0) {
      FUN_00674c30();
    }
    (**(code **)(*param_2 + 0x14))();
    if (*(int *)(param_1 + 0x1c) != 0) {
      FUN_00675a50(iVar1,*(int *)(param_1 + 0x1c));
      FUN_0068e220(*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_2[0x18] + 0x18));
      return 1;
    }
    (**(code **)(param_2[0x18] + 0x10))(iVar1);
    return 1;
  }
  return 0;
}



