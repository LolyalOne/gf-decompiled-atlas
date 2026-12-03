// Address:   0x00b019b0
// Name:      FUN_00b019b0
// Size:      162 bytes
// Signature: undefined FUN_00b019b0()
// Callers:   (none / indirect)


int FUN_00b019b0(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00401370(0x18);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[1] = &DAT_00cbb278;
    puVar1[5] = lapis::INetCommand::vftable;
    *puVar1 = lapis::CNetCommand<lapis::CNC_CW_ServerFortuneBagItemQuery>::vftable;
    *(undefined ***)(*(int *)(puVar1[1] + 4) + 4 + (int)puVar1) =
         lapis::CNetCommand<lapis::CNC_CW_ServerFortuneBagItemQuery>::vftable;
    *(undefined4 *)((int)puVar1 + *(int *)(puVar1[1] + 4)) = 0;
    *puVar1 = lapis::CNC_CW_ServerFortuneBagItemQuery::vftable;
    *(undefined ***)(*(int *)(puVar1[1] + 4) + 4 + (int)puVar1) =
         lapis::CNC_CW_ServerFortuneBagItemQuery::vftable;
    *(int *)(*(int *)(puVar1[1] + 4) + (int)puVar1) = *(int *)(puVar1[1] + 4) + -0x10;
    puVar1[2] = 0;
    *(undefined1 *)(puVar1 + 3) = 0;
  }
  (**(code **)(*(int *)(*(int *)(puVar1[1] + 4) + 4 + (int)puVar1) + 8))(param_1);
  return *(int *)(puVar1[1] + 4) + 4 + (int)puVar1;
}

