// rea decompile_all
// name: FUN_00516fc0
// address: 0x516fc0
// body: available
// range: 0x516fc0-0x517223 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00516fc0(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  float10 fVar4;
  float10 fVar5;
  undefined4 uVar6;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30 [16];
  undefined4 *local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  
  FUN_00607c90();
  FUN_005141c0();
  iVar1 = FUN_00513970();
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)FUN_00513960();
    local_40 = *puVar2;
    local_3c = 0;
    local_34 = puVar2[3];
    local_38 = puVar2[2];
    uVar6 = 4;
    FUN_00506da0(4);
    iVar1 = FUN_00506c10(uVar6);
    if (iVar1 != 0) {
      uVar6 = FUN_00515250();
      iVar3 = FUN_00522450(iVar1,uVar6);
      if (4 < iVar3) {
        uVar6 = FUN_00515250(0);
        local_14 = (undefined4 *)FUN_005223f0(iVar1,uVar6);
        uVar6 = FUN_00515250(1);
        local_18 = (undefined4 *)FUN_005223f0(iVar1,uVar6);
        uVar6 = FUN_00515250(2);
        local_1c = (undefined4 *)FUN_005223f0(iVar1,uVar6);
        uVar6 = FUN_00515250(3);
        local_20 = (undefined4 *)FUN_005223f0(iVar1,uVar6);
        uVar6 = FUN_00515250(4);
        puVar2 = (undefined4 *)FUN_005223f0(iVar1,uVar6);
        FUN_004134e0(*local_14,0,local_14[2],0);
        FUN_004134e0(*local_18,0,local_18[2],0);
        fVar4 = (float10)FUN_00429d90(local_30);
        local_14 = (undefined4 *)(float)fVar4;
        FUN_004134e0(*local_1c,0,local_1c[2],0);
        fVar4 = (float10)FUN_00429d90(local_30);
        if (fVar4 < (float10)(float)local_14) {
          local_14 = (undefined4 *)(float)fVar4;
        }
        FUN_004134e0(*local_20,0,local_20[2],0);
        fVar4 = (float10)FUN_00429d90(local_30);
        if (fVar4 < (float10)(float)local_14) {
          local_14 = (undefined4 *)(float)fVar4;
        }
        FUN_004134e0(*puVar2,0,puVar2[2],0);
        fVar4 = (float10)FUN_00429d90(local_30);
        if (fVar4 < (float10)(float)local_14) {
          local_14 = (undefined4 *)(float)fVar4;
        }
        fVar5 = (float10)FUN_00429d90(&local_40);
        iVar1 = 0;
        fVar4 = (float10)(float)local_14 * (float10)0.2;
        do {
          if (fVar5 < fVar4) break;
          iVar1 = iVar1 + 1;
          fVar4 = fVar4 + (float10)(float)local_14 * (float10)0.2;
        } while (iVar1 < 5);
        if (4 < iVar1) {
          iVar1 = 4;
        }
        return iVar1;
      }
    }
  }
  return 0;
}

