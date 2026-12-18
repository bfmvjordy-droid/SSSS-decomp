// rea decompile_all
// name: FUN_0074d500
// address: 0x74d500
// body: available
// range: 0x74d500-0x74d5d1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0074d500(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_ESI;
  undefined1 *puVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined1 local_40 [16];
  undefined1 local_30 [4];
  float local_2c;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar1 = FUN_00735980();
  if (iVar1 != 0) {
    uVar2 = FUN_0041c140(local_40,*(undefined4 *)(iVar1 + 0x84));
    FUN_0041c1a0(local_30,uVar2);
    local_2c = *(float *)(iVar1 + 0x7c) + local_2c;
    local_20 = *(undefined4 *)(unaff_ESI + 0xb0);
    local_18 = *(undefined4 *)(unaff_ESI + 0xb8);
    local_14 = *(undefined4 *)(unaff_ESI + 0xbc);
    local_1c = *(float *)(iVar1 + 0x88) + *(float *)(unaff_ESI + 0xb4);
    FUN_00413350(local_30);
    FUN_0074cf30();
    uVar2 = *(undefined4 *)(unaff_ESI + 0x114);
    uVar6 = 2;
    puVar3 = local_30;
    puVar4 = &local_20;
    puVar5 = puVar3;
    FUN_00764a90();
    FUN_00763c60(unaff_ESI,puVar3,puVar4,puVar5,uVar2,uVar6);
  }
  return;
}

