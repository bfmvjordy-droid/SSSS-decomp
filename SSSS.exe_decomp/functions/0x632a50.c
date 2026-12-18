// rea decompile_all
// name: FUN_00632a50
// address: 0x632a50
// body: available
// range: 0x632a50-0x632b50 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00632a50(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  
  FUN_0060a6f0();
  uVar16 = 0x3f800000;
  puVar1 = (undefined4 *)FUN_005e83e0(2);
  uVar15 = *puVar1;
  puVar1 = (undefined4 *)FUN_005e83e0(1);
  uVar14 = *puVar1;
  puVar1 = (undefined4 *)FUN_005e83e0(0);
  uVar13 = *puVar1;
  uVar12 = 0;
  puVar1 = (undefined4 *)FUN_00632a00(2,2);
  uVar11 = *puVar1;
  puVar1 = (undefined4 *)FUN_00632a00(1,2);
  uVar10 = *puVar1;
  puVar1 = (undefined4 *)FUN_00632a00(0,2);
  uVar9 = *puVar1;
  uVar8 = 0;
  puVar1 = (undefined4 *)FUN_00632a00(2,1);
  uVar7 = *puVar1;
  puVar1 = (undefined4 *)FUN_00632a00(1,1);
  uVar6 = *puVar1;
  puVar1 = (undefined4 *)FUN_00632a00(0,1);
  uVar5 = *puVar1;
  uVar4 = 0;
  puVar1 = (undefined4 *)FUN_00632a00(2,0);
  uVar3 = *puVar1;
  puVar1 = (undefined4 *)FUN_00632a00(1,0);
  uVar2 = *puVar1;
  puVar1 = (undefined4 *)FUN_00632a00(0,0);
  FUN_00429830(*puVar1,uVar2,uVar3,uVar4,uVar5,uVar6,uVar7,uVar8,uVar9,uVar10,uVar11,uVar12,uVar13,
               uVar14,uVar15,uVar16);
  return;
}

