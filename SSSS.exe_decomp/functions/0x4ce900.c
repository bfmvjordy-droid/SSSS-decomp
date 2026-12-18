// rea decompile_all
// name: FUN_004ce900
// address: 0x4ce900
// body: available
// range: 0x4ce900-0x4ce936 inclusive
// range: 0x4ce940-0x4cead1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004ce900(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int *unaff_EDI;
  int local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  piVar1 = (int *)(*unaff_EDI + 0x28);
  local_74 = *piVar1;
  if (local_74 != 0) {
    puVar2 = (undefined4 *)((int)piVar1 + *(int *)(*unaff_EDI + 0x2c) + 0xa4);
    do {
      if (puVar2[-0x28] == 0) {
        FUN_004134b0(puVar2[-3],puVar2[-2],puVar2[-1],0x3f800000);
        FUN_004135f0(&local_50,puVar2 + -0x25);
        local_30 = puVar2[-4];
        local_3c = local_4c;
        local_40 = local_50;
        local_38 = local_48;
        local_34 = local_44;
        FUN_004cf8c0(unaff_EDI[1],unaff_EDI[3],puVar2 + -0x29,&local_40);
      }
      else if (puVar2[-0x28] == 1) {
        FUN_004134b0(puVar2[-2],puVar2[-1],*puVar2,0x3f800000);
        FUN_004134b0(puVar2[1],puVar2[2],puVar2[3],0x3f800000);
        FUN_004135f0(&local_70,puVar2 + -0x25);
        FUN_004135f0(&local_60,puVar2 + -0x15);
        local_20 = puVar2[-3];
        local_40 = local_70;
        local_38 = local_68;
        local_3c = local_6c;
        local_34 = local_64;
        local_2c = local_5c;
        local_30 = local_60;
        local_28 = local_58;
        local_24 = local_54;
        FUN_004cf9c0(unaff_EDI[1],unaff_EDI[3],puVar2 + -0x29,&local_40);
      }
      puVar2 = puVar2 + 0x30;
      local_74 = local_74 + -1;
    } while (local_74 != 0);
  }
  return;
}

