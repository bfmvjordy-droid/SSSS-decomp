// rea decompile_all
// name: FUN_0077f2d0
// address: 0x77f2d0
// body: available
// range: 0x77f2d0-0x77f386 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_0077f2d0(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 local_20 [16];
  
  iVar5 = FUN_00519bc0();
  puVar4 = PTR_DAT_01ed9538;
  if (param_3 == 0) {
    puVar6 = (undefined4 *)FUN_00522960();
    uVar1 = puVar6[1];
    *param_1 = *puVar6;
    uVar2 = puVar6[2];
    param_1[1] = uVar1;
    uVar1 = puVar6[3];
    param_1[2] = uVar2;
    param_1[3] = uVar1;
    if (iVar5 == 0) {
      return param_1;
    }
    puVar6 = (undefined4 *)FUN_005701b0(local_20,param_2);
  }
  else {
    uVar1 = *(undefined4 *)(PTR_DAT_01ed9538 + 4);
    *param_1 = *(undefined4 *)PTR_DAT_01ed9538;
    uVar2 = *(undefined4 *)(puVar4 + 8);
    param_1[1] = uVar1;
    uVar1 = *(undefined4 *)(puVar4 + 0xc);
    param_1[2] = uVar2;
    param_1[3] = uVar1;
    if (iVar5 == 0) {
      return param_1;
    }
    puVar6 = (undefined4 *)FUN_00570190(local_20,param_2);
  }
  uVar1 = puVar6[1];
  *param_1 = *puVar6;
  uVar2 = puVar6[2];
  uVar3 = puVar6[3];
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  return param_1;
}

