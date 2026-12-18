// rea decompile_all
// name: FUN_00817270
// address: 0x817270
// body: available
// range: 0x817270-0x81742b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00817270(int param_1,int param_2,float *param_3,float *param_4,float param_5,uint param_6,
                 float param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  float10 fVar10;
  
  pfVar6 = &param_5;
  if (param_5 <= 1e-08) {
    pfVar6 = (float *)&DAT_011d3088;
  }
  param_5 = *pfVar6;
  if ((char)param_6 != '\0') {
    fVar10 = (float10)_CIsqrt();
    if (1.0 <= param_5 * (float)fVar10) {
      fVar1 = 1.0 / (param_5 * (float)fVar10);
      goto LAB_008172d7;
    }
    param_6 = param_6 & 0xffffff00;
  }
  fVar1 = 1.0;
LAB_008172d7:
  fVar3 = (float)param_1;
  if (param_1 < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  fVar3 = param_7 / fVar3;
  fVar2 = (float)param_2;
  if (param_2 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  fVar2 = param_7 / fVar2;
  param_5 = 0.0;
  param_7 = 0.0;
  pfVar6 = param_4;
  do {
    fVar4 = (float)(int)param_5;
    param_1 = 0;
    pfVar8 = param_3;
    pfVar9 = pfVar6;
    do {
      fVar5 = (float)param_1;
      fVar10 = (float10)_CIexp();
      param_1 = param_1 + 1;
      param_3 = pfVar8 + 4;
      pfVar6 = pfVar9 + 1;
      *pfVar8 = (fVar5 - 2.0) * fVar3;
      pfVar8[1] = (fVar4 - 2.0) * fVar2;
      pfVar8[2] = 0.0;
      pfVar8[3] = 0.0;
      *pfVar9 = (float)fVar10 * fVar1;
      param_7 = (float)fVar10 * fVar1 + param_7;
      pfVar8 = param_3;
      pfVar9 = pfVar6;
    } while (param_1 < 5);
    param_5 = (float)((int)param_5 + 1);
  } while ((int)param_5 < 5);
  if ((char)param_6 == '\0') {
    param_7 = 1.0 / param_7;
    iVar7 = 5;
    pfVar6 = param_4 + 2;
    do {
      iVar7 = iVar7 + -1;
      pfVar6[-2] = pfVar6[-2] * param_7;
      pfVar6[-1] = param_7 * pfVar6[-1];
      *pfVar6 = param_7 * *pfVar6;
      pfVar6[1] = pfVar6[1] * param_7;
      pfVar6[2] = pfVar6[2] * param_7;
      pfVar6 = pfVar6 + 5;
    } while (iVar7 != 0);
  }
  return;
}

