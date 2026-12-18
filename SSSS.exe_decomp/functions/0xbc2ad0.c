// rea decompile_all
// name: FUN_00bc2ad0
// address: 0xbc2ad0
// body: available
// range: 0xbc2ad0-0xbc2b8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bc2ad0(void)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  byte bVar4;
  int in_ECX;
  uint uVar5;
  byte bVar6;
  undefined1 local_4 [4];
  
  fVar2 = ABS(*(float *)(in_ECX + 0x34));
  fVar1 = ABS(*(float *)(in_ECX + 0x38));
  if (NAN(fVar2) || fVar2 < 0.001 == (fVar2 == 0.001)) {
    bVar6 = 0;
  }
  else {
    bVar6 = 2;
  }
  if (NAN(fVar1) || fVar1 < 0.001 == (fVar1 == 0.001)) {
    bVar4 = 0;
  }
  else {
    bVar4 = 4;
  }
  uVar5 = (uint)((byte)(bVar4 | bVar6 | ABS(*(float *)(in_ECX + 0x30)) <= 0.001) != 7);
  pfVar3 = (float *)FUN_009b2de0(local_4);
  if (*pfVar3 < 0.001) {
    *(uint *)(in_ECX + 0x3c) = uVar5 | 0x3f000000;
    return;
  }
  *(uint *)(in_ECX + 0x3c) = uVar5 | 0x3f000002;
  return;
}

