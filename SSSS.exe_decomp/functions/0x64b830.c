// rea decompile_all
// name: FUN_0064b830
// address: 0x64b830
// body: available
// range: 0x64b830-0x64badd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_0064b830(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  float10 fVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined1 local_e0 [16];
  undefined1 local_d0 [16];
  undefined1 local_c0 [16];
  undefined4 local_b0 [12];
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int local_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_18;
  uint local_14;
  
  local_14 = 0;
  local_34 = FUN_00630110();
  if (local_34 == 0) {
    local_34 = FUN_0042a780();
    local_18 = 0;
    if (0 < local_34) {
      do {
        puVar2 = (undefined4 *)FUN_0064a500(local_18);
        puVar3 = local_b0;
        for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
        local_2c = local_7c;
        local_30 = local_80;
        local_28 = local_78;
        local_24 = local_74;
        uVar4 = FUN_0064aa20(&local_30,param_3,param_4);
        local_14 = local_14 | uVar4;
        local_18 = local_18 + 1;
      } while (local_18 < local_34);
      return local_14;
    }
  }
  else {
    local_18 = 0;
    if (0 < local_34) {
      do {
        local_58 = FUN_0042bdd0(local_18);
        if (local_58 != 0) {
          local_68 = FUN_004380f0();
          local_3c = 0;
          if (0 < local_68) {
            do {
              iVar5 = local_3c;
              local_60 = FUN_00622c40(local_3c);
              if (local_60 != 0) {
                local_64 = FUN_00622c10();
                local_38 = 0;
                if (0 < local_64) {
                  do {
                    local_54 = FUN_00622c20(local_38);
                    if (local_54 != 0) {
                      puVar2 = local_b0;
                      uVar8 = param_2;
                      uVar1 = FUN_00424220(puVar2,param_2);
                      FUN_0064a500(uVar1);
                      FUN_0041c4f0(puVar2,uVar8);
                      local_5c = FUN_0064a4d0();
                      iVar5 = 0;
                      if (0 < local_5c) {
                        do {
                          FUN_0064a4e0(iVar5);
                          FUN_004241e0();
                          puVar2 = (undefined4 *)FUN_004242a0();
                          local_2c = puVar2[1];
                          local_28 = puVar2[2];
                          local_30 = *puVar2;
                          local_24 = 0x3f800000;
                          puVar3 = (undefined4 *)FUN_004d5cb0(local_c0,local_b0);
                          local_30 = *puVar3;
                          local_2c = puVar3[1];
                          local_28 = puVar3[2];
                          local_24 = puVar3[3];
                          local_50 = puVar2[8];
                          local_4c = puVar2[9];
                          local_48 = puVar2[10];
                          puVar2 = &local_30;
                          local_44 = 0x3f800000;
                          puVar7 = local_e0;
                          FUN_004d5cb0(local_d0,local_b0);
                          puVar2 = (undefined4 *)FUN_00413370(puVar7,puVar2);
                          local_50 = *puVar2;
                          local_4c = puVar2[1];
                          local_48 = puVar2[2];
                          local_44 = puVar2[3];
                          uVar8 = param_4;
                          fVar6 = (float10)FUN_00413450(param_4);
                          uVar4 = FUN_0064aa20(&local_30,(float)fVar6,uVar8);
                          local_14 = local_14 | uVar4;
                          iVar5 = iVar5 + 1;
                        } while (iVar5 < local_5c);
                      }
                    }
                    local_38 = local_38 + 1;
                  } while (local_38 < local_64);
                  iVar5 = local_3c;
                }
              }
              local_3c = iVar5 + 1;
            } while (local_3c < local_68);
          }
        }
        local_18 = local_18 + 1;
      } while (local_18 < local_34);
      return local_14;
    }
  }
  return 0;
}

