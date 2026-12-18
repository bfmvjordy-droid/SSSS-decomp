// rea decompile_all
// name: FUN_009287a8
// address: 0x9287a8
// body: available
// range: 0x9287a8-0x92892d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009287a8(float *param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  short sVar3;
  short sVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  
  dVar9 = sqrt(2.0);
  fVar1 = (float)param_2;
  if (param_2 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  fVar2 = (float)param_3;
  if (param_3 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  dVar10 = cos((double)((fVar1 * 6.2831855) / fVar2));
  dVar11 = sqrt(2.0);
  sqrt((double)((((float)dVar11 - 1.0) + ((float)dVar9 - (float)dVar10)) *
               (((float)dVar9 - (float)dVar10) - ((float)dVar11 - 1.0))));
  sVar3 = FUN_00e6bbf0();
  *(short *)(param_1 + 0x2a) = sVar3;
  sVar4 = FUN_00e6bbf0();
  *(short *)((int)param_1 + 0xaa) = sVar4;
  fVar1 = (float)(int)sVar3 * 0.00024414062;
  fVar2 = (float)(int)sVar4 * 0.00024414062;
  *param_1 = fVar1;
  param_1[4] = fVar2;
  param_1[8] = 1.0;
  param_1[0xc] = 0.0;
  param_1[0x10] = 0.0;
  param_1[0x14] = 0.0;
  param_1[1] = fVar2 + fVar1 * fVar1;
  param_1[5] = fVar1 * fVar2;
  param_1[9] = fVar1;
  param_1[0xd] = 1.0;
  param_1[0x11] = 0.0;
  pfVar5 = param_1 + 0x12;
  param_1[0x15] = 0.0;
  iVar8 = 2;
  do {
    iVar7 = 6;
    pfVar6 = param_1;
    do {
      iVar7 = iVar7 + -1;
      pfVar6[2] = fVar2 * *pfVar6 + fVar1 * pfVar6[1];
      pfVar6 = pfVar6 + 4;
    } while (iVar7 != 0);
    param_1 = param_1 + 1;
    *pfVar5 = 1.0;
    pfVar5 = pfVar5 + 5;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  return;
}

