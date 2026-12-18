// rea decompile_all
// name: FUN_00816a00
// address: 0x816a00
// body: available
// range: 0x816a00-0x816b5e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00816a00(float *param_1,float param_2,uint param_3)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  float10 fVar6;
  
  pfVar2 = &param_2;
  if (param_2 <= 1e-08) {
    pfVar2 = (float *)&DAT_011d3088;
  }
  param_2 = *pfVar2;
  if ((char)param_3 != '\0') {
    fVar6 = (float10)_CIsqrt();
    if (1.0 <= param_2 * (float)fVar6) {
      fVar1 = 1.0 / (param_2 * (float)fVar6);
      goto LAB_00816a67;
    }
    param_3 = param_3 & 0xffffff00;
  }
  fVar1 = 1.0;
LAB_00816a67:
  iVar3 = 0;
  param_2 = 0.0;
  pfVar2 = param_1;
  do {
    iVar5 = 0;
    pfVar4 = pfVar2;
    do {
      fVar6 = (float10)_CIexp();
      iVar5 = iVar5 + 1;
      pfVar2 = pfVar4 + 1;
      *pfVar4 = (float)fVar6 * fVar1;
      param_2 = (float)fVar6 * fVar1 + param_2;
      pfVar4 = pfVar2;
    } while (iVar5 < 3);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 3);
  if ((char)param_3 == '\0') {
    param_2 = 1.0 / param_2;
    *param_1 = param_2 * *param_1;
    param_1[1] = param_1[1] * param_2;
    param_1[2] = param_1[2] * param_2;
    param_1[3] = param_1[3] * param_2;
    param_1[4] = param_1[4] * param_2;
    param_1[5] = param_1[5] * param_2;
    param_1[6] = param_1[6] * param_2;
    param_1[7] = param_1[7] * param_2;
    param_1[8] = param_2 * param_1[8];
  }
  return;
}

