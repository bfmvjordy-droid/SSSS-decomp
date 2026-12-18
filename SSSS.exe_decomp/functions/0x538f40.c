// rea decompile_all
// name: FUN_00538f40
// address: 0x538f40
// body: available
// range: 0x538f40-0x53901d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00538f40(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  float10 fVar10;
  float10 fVar11;
  
  FUN_005065b0();
  pfVar6 = (float *)FUN_005068c0(1,0x3e);
  fVar1 = *pfVar6;
  pfVar6 = (float *)FUN_005068c0(1,0x3f);
  fVar2 = *pfVar6;
  pfVar6 = (float *)FUN_005068c0(1,0x41);
  fVar3 = *pfVar6;
  pfVar6 = (float *)FUN_005068c0(1,0x42);
  fVar4 = *pfVar6;
  FUN_00722050();
  uVar7 = FUN_00721f10();
  if ((uVar7 & 1) == 0) {
    fVar5 = -1.0;
  }
  else {
    fVar5 = 1.0;
  }
  fVar10 = (float10)FUN_00721f20();
  fVar11 = (float10)FUN_00721f20();
  uVar9 = 9;
  iVar8 = FUN_0052bc50();
  if (iVar8 != 0) {
    uVar9 = 0xb;
  }
  FUN_0052b0d0(1,(float)(fVar11 * ((float10)fVar4 - (float10)fVar3) + (float10)fVar3),
               (float)((fVar10 * ((float10)fVar2 - (float10)fVar1) + (float10)fVar1) *
                      (float10)fVar5),0,uVar9);
  return;
}

