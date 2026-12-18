// rea decompile_all
// name: FUN_005f3820
// address: 0x5f3820
// body: available
// range: 0x5f3820-0x5f394c inclusive
// range: 0x5f3950-0x5f3beb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005f3820(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  float10 fVar2;
  float10 fVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined1 local_c0 [16];
  undefined1 local_b0 [16];
  undefined1 local_a0 [16];
  undefined1 local_90 [16];
  undefined1 local_80 [16];
  undefined1 local_70 [16];
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int local_50;
  float local_4c;
  int local_48;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_14;
  
  FUN_00607c90();
  local_4c = (float)FUN_005141c0();
  *(undefined4 *)(in_ECX + 0x60) = *param_1;
  *(undefined4 *)(in_ECX + 100) = param_1[1];
  *(undefined4 *)(in_ECX + 0x68) = param_1[2];
  *(undefined4 *)(in_ECX + 0x6c) = param_1[3];
  *(undefined4 *)(in_ECX + 0x70) = *param_2;
  *(undefined4 *)(in_ECX + 0x74) = param_2[1];
  *(undefined4 *)(in_ECX + 0x78) = param_2[2];
  *(undefined4 *)(in_ECX + 0x7c) = 0;
  if (*(int *)(in_ECX + 0x3c) == 1) {
    uVar5 = 4;
    FUN_00506da0(4);
    local_44 = FUN_00506c10(uVar5);
    if (local_44 != 0) {
      uVar5 = FUN_00515250();
      local_50 = FUN_00522450(local_44,uVar5);
      uVar5 = FUN_00515250(0);
      puVar1 = (undefined4 *)FUN_005223f0(local_44,uVar5);
      local_40 = *(undefined4 *)PTR_DAT_01ed7834;
      local_3c = *(undefined4 *)(PTR_DAT_01ed7834 + 4);
      local_38 = *(undefined4 *)(PTR_DAT_01ed7834 + 8);
      local_34 = *(undefined4 *)(PTR_DAT_01ed7834 + 0xc);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_004134e0(*puVar1,puVar1[1],puVar1[2],0x3f800000);
      }
      local_14 = -1.0;
      *(undefined4 *)(in_ECX + 0x60) = local_40;
      *(undefined4 *)(in_ECX + 100) = local_3c;
      *(undefined4 *)(in_ECX + 0x68) = local_38;
      *(undefined4 *)(in_ECX + 0x6c) = local_34;
      local_48 = 1;
      if (1 < local_50) {
        do {
          uVar5 = FUN_00515250(local_48);
          puVar1 = (undefined4 *)FUN_005223f0(local_44,uVar5);
          if (puVar1 != (undefined4 *)0x0) {
            FUN_004134e0(*puVar1,puVar1[1],puVar1[2],0);
            if (*(int *)(in_ECX + 0x88) == 1) {
              if (puVar1[3] == 2) {
                puVar1 = &local_60;
                puVar4 = local_90;
LAB_005f3a10:
                puVar1 = (undefined4 *)FUN_00413370(puVar4,puVar1);
                local_30 = *puVar1;
                local_28 = puVar1[2];
                local_24 = 0;
                local_2c = 0;
                FUN_0041c0c0();
                fVar2 = (float10)FUN_004239a0(param_2);
                if ((float10)local_14 < fVar2) {
                  local_14 = (float)fVar2;
                  *(undefined4 *)(in_ECX + 0x60) = local_60;
                  *(undefined4 *)(in_ECX + 100) = local_5c;
                  *(undefined4 *)(in_ECX + 0x68) = local_58;
                  *(undefined4 *)(in_ECX + 0x70) = local_30;
                  *(undefined4 *)(in_ECX + 0x6c) = local_54;
                  *(undefined4 *)(in_ECX + 0x74) = local_2c;
                  *(undefined4 *)(in_ECX + 0x78) = local_28;
                  *(undefined4 *)(in_ECX + 0x7c) = local_24;
                }
              }
            }
            else if (*(int *)(in_ECX + 0x88) == 2) {
              if (puVar1[3] == 2) {
                puVar1 = &local_40;
                puVar4 = local_70;
                goto LAB_005f3a10;
              }
            }
            else if (puVar1[3] == 3) {
              fVar2 = (float10)FUN_00463880(local_60);
              local_4c = (float)fVar2;
              fVar2 = (float10)FUN_00463880(local_58);
              if (fVar2 < (float10)local_4c) {
                local_60 = 0;
              }
              else {
                local_58 = 0;
              }
              puVar1 = (undefined4 *)FUN_00413370(local_b0,&local_40);
              local_30 = *puVar1;
              local_28 = puVar1[2];
              local_24 = 0;
              local_2c = 0;
              fVar3 = (float10)FUN_00413450();
              fVar2 = (float10)0;
              if (fVar2 < (float10)*(float *)(in_ECX + 0xa8)) {
                fVar3 = fVar3 - (float10)*(float *)(in_ECX + 0xa8);
              }
              if (fVar2 < fVar3) {
                fVar2 = fVar3;
              }
              local_14 = (float)fVar2;
              puVar1 = (undefined4 *)FUN_00413370(local_80,&local_40);
              local_30 = *puVar1;
              local_28 = puVar1[2];
              local_24 = 0;
              local_2c = 0;
              fVar2 = (float10)FUN_00413450();
              if ((float10)local_14 < fVar2) {
                if ((float10)local_14 <= (float10)0.0) {
                  *(undefined4 *)(in_ECX + 0x60) = local_40;
                  *(undefined4 *)(in_ECX + 100) = local_3c;
                  *(undefined4 *)(in_ECX + 0x68) = local_38;
                  *(undefined4 *)(in_ECX + 0x6c) = local_34;
                  return;
                }
                FUN_0041c0c0();
                puVar1 = &local_40;
                puVar4 = local_a0;
                FUN_0041c140(local_c0,local_14);
                puVar1 = (undefined4 *)FUN_0041c1a0(puVar4,puVar1);
                *(undefined4 *)(in_ECX + 0x60) = *puVar1;
                *(undefined4 *)(in_ECX + 100) = puVar1[1];
                *(undefined4 *)(in_ECX + 0x68) = puVar1[2];
                *(undefined4 *)(in_ECX + 0x6c) = puVar1[3];
                return;
              }
              return;
            }
          }
          local_48 = local_48 + 1;
          if (local_50 <= local_48) {
            return;
          }
        } while( true );
      }
    }
  }
  return;
}

