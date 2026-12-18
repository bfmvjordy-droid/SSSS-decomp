// rea decompile_all
// name: FUN_00ed0950
// address: 0xed0950
// body: available
// range: 0xed0950-0xed0b9e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ed0950(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int *extraout_ECX;
  
  FUN_00ed05e0(param_1);
  fVar12 = _DAT_01b05610;
  fVar11 = DAT_01b05600;
  fVar5 = -(param_1[2] * param_2[2] + param_1[1] * param_2[1] + *param_1 * *param_2);
  if (*extraout_ECX == 0) {
    fVar1 = param_2[1];
    fVar2 = param_2[2];
    fVar3 = *param_2;
  }
  else if (*extraout_ECX == 1) {
    fVar1 = param_2[2];
    fVar2 = *param_2;
    fVar3 = param_2[1];
  }
  else {
    fVar1 = *param_2;
    fVar2 = param_2[1];
    fVar3 = param_2[2];
  }
  fVar3 = 1.0 / fVar3;
  fVar7 = fVar3 * fVar3;
  fVar8 = fVar2 * fVar2;
  extraout_ECX[0x14] = (int)(fVar3 * (float)extraout_ECX[8]);
  extraout_ECX[0x15] = (int)(fVar3 * (float)extraout_ECX[9]);
  extraout_ECX[0x16] = (int)(fVar3 * (float)extraout_ECX[10]);
  extraout_ECX[0x17] = (int)((float)extraout_ECX[0xb] * fVar3);
  extraout_ECX[0x18] = (int)(fVar3 * (float)extraout_ECX[0xc]);
  extraout_ECX[0x19] = (int)(fVar3 * (float)extraout_ECX[0xd]);
  extraout_ECX[0x1a] = (int)(fVar3 * (float)extraout_ECX[0xe]);
  extraout_ECX[0x1b] = (int)((float)extraout_ECX[0xf] * fVar3);
  fVar9 = fVar11 * fVar1 * fVar2;
  fVar10 = fVar2 * (float)extraout_ECX[0xd] * fVar2 +
           fVar9 * (float)extraout_ECX[2] + fVar1 * (float)extraout_ECX[9] * fVar1;
  fVar4 = fVar2 * (float)extraout_ECX[0xc] + fVar1 * (float)extraout_ECX[8];
  fVar6 = (float)extraout_ECX[1] * fVar5;
  extraout_ECX[0x1c] = (int)((fVar6 + fVar4) * -fVar7);
  extraout_ECX[0x1d] = (int)(((fVar4 * fVar11 + fVar6) * fVar5 + fVar10) * fVar7 * fVar3);
  extraout_ECX[0x1e] =
       (int)(-(fVar7 * fVar7) *
            (fVar5 * fVar5 * (fVar12 * fVar4 + fVar6) +
            fVar12 * fVar5 * fVar10 +
            fVar8 * fVar2 * (float)extraout_ECX[0xe] +
            fVar12 * fVar1 * fVar8 * (float)extraout_ECX[4] +
            fVar12 * fVar1 * fVar1 * fVar2 * (float)extraout_ECX[3] +
            fVar1 * (float)extraout_ECX[10] * fVar1 * fVar1));
  extraout_ECX[0x1f] = (int)fVar11;
  extraout_ECX[0x10] = (int)((float)extraout_ECX[3] * fVar3);
  extraout_ECX[0x11] =
       (int)(((float)extraout_ECX[0xd] * fVar5 +
             fVar1 * (float)extraout_ECX[4] + fVar2 * (float)extraout_ECX[0xe]) * -fVar7);
  extraout_ECX[0x12] =
       (int)(((fVar5 * (float)extraout_ECX[8] +
              (fVar2 * (float)extraout_ECX[2] + fVar1 * (float)extraout_ECX[9]) * fVar11) * fVar5 +
             fVar8 * (float)extraout_ECX[4] +
             (float)extraout_ECX[3] * fVar9 + fVar1 * (float)extraout_ECX[10] * fVar1) *
            fVar7 * fVar3);
  return;
}

