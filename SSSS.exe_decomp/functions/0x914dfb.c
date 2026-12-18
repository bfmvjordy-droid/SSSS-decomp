// rea decompile_all
// name: FUN_00914dfb
// address: 0x914dfb
// body: available
// range: 0x914dfb-0x914f64 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00914dfb(int param_1)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  float *pfVar4;
  int iVar5;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 fVar6;
  float10 extraout_ST1;
  
  fVar6 = (float10)1;
  uVar2 = FUN_00e6bc26();
  uVar2 = uVar2 / 1000 + 7 & 0xfffffff8;
  if (*(uint *)(param_1 + 0x58) <= uVar2) {
    uVar2 = *(uint *)(param_1 + 0x58);
  }
  *(uint *)(param_1 + 0x60) = uVar2;
  *(float *)(param_1 + 100) = (float)((fVar6 * (float10)6.2831855) / extraout_ST0);
  uVar3 = FUN_00e6bc26();
  if (uVar2 >> 1 <= uVar3) {
    uVar3 = (uVar2 >> 1) - 1;
  }
  fVar1 = (float)(int)uVar3;
  if ((int)uVar3 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  *(float *)(param_1 + 0x3c) = fVar1;
  fVar6 = (float10)*(float *)(param_1 + 0x20);
  if (extraout_ST1 <= fVar6) {
    if (extraout_ST0_00 < fVar6) {
      fVar6 = extraout_ST0_00;
    }
  }
  else {
    fVar6 = extraout_ST1;
  }
  *(float *)(param_1 + 0x40) = (float)fVar6;
  pfVar4 = (float *)(param_1 + 0x44);
  iVar5 = 3;
  do {
    fVar6 = (float10)pfVar4[-8];
    if (extraout_ST1 <= fVar6) {
      if (extraout_ST0_00 < fVar6) {
        fVar6 = extraout_ST0_00;
      }
    }
    else {
      fVar6 = extraout_ST1;
    }
    *pfVar4 = (float)fVar6;
    pfVar4 = pfVar4 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  fVar6 = (float10)*(float *)(param_1 + 0x1c);
  if (extraout_ST1 <= fVar6) {
    if (extraout_ST0_00 < fVar6) {
      fVar6 = extraout_ST0_00;
    }
  }
  else {
    fVar6 = extraout_ST1;
  }
  *(float *)(param_1 + 0x50) = (float)fVar6;
  return;
}

