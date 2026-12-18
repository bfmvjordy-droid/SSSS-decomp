// rea decompile_all
// name: FUN_00626d80
// address: 0x626d80
// body: available
// range: 0x626d80-0x626e2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00626d80(undefined4 param_1,int param_2)

{
  short sVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  short *psVar5;
  uint *puVar6;
  uint *puVar7;
  uint local_8;
  
  if (param_2 < 0) {
    local_8 = 0x20000;
  }
  else {
    local_8 = param_2 + 1;
  }
  puVar3 = (undefined4 *)FUN_00623390(&param_2);
  param_2 = *puVar3;
  uVar4 = FUN_006233b0(&param_1);
  cVar2 = FUN_00625520(uVar4);
  while (cVar2 != '\0') {
    psVar5 = (short *)FUN_006209a0();
    sVar1 = *psVar5;
    puVar6 = (uint *)FUN_00620950((int)sVar1);
    puVar7 = (uint *)FUN_00620950((int)sVar1);
    *puVar7 = *puVar6 & 0xfffdfff0 | local_8;
    FUN_006209b0();
    uVar4 = FUN_006233b0(&param_1);
    cVar2 = FUN_00625520(uVar4);
  }
  return;
}

