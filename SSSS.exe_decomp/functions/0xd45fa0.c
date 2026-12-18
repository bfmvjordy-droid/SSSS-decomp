// rea decompile_all
// name: FUN_00d45fa0
// address: 0xd45fa0
// body: available
// range: 0xd45fa0-0xd46228 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d45fa0(int param_1,float *param_2,float *param_3,float param_4,undefined4 *param_5)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_18;
  
  pfVar3 = (float *)*param_5;
  fVar1 = param_2[2] * param_2[2] + *param_2 * *param_2 + param_2[1] * param_2[1];
  fVar5 = param_3[2] * param_3[2] + *param_3 * *param_3 + param_3[1] * param_3[1];
  fVar2 = 0.0;
  if (0.0 < fVar1) {
    fVar2 = fVar1 * 0.5;
    fVar9 = (float)(0x5f375a86U - ((int)fVar1 >> 1) & (int)fVar1 + 0x7f800000 >> 0x1f);
    fVar9 = fVar9 * 1.5 - fVar9 * fVar2 * fVar9 * fVar9;
    fVar9 = fVar9 * 1.5 - fVar9 * fVar2 * fVar9 * fVar9;
    fVar2 = fVar9 * 1.5 - fVar9 * fVar9 * fVar9 * fVar2;
  }
  fVar9 = 0.0;
  if (NAN(fVar5) || fVar5 < 0.0 == (fVar5 == 0.0)) {
    fVar9 = fVar5 * 0.5;
    fVar10 = (float)(0x5f375a86U - ((int)fVar5 >> 1) & (int)fVar5 + 0x7f800000 >> 0x1f);
    fVar10 = fVar10 * 1.5 - fVar10 * fVar9 * fVar10 * fVar10;
    fVar10 = fVar10 * 1.5 - fVar10 * fVar9 * fVar10 * fVar10;
    fVar9 = fVar10 * 1.5 - fVar10 * fVar10 * fVar10 * fVar9;
  }
  local_18 = fVar2 * param_2[2];
  fVar10 = param_2[1] * fVar2;
  fVar6 = *param_2 * fVar2;
  if (fVar1 <= _DAT_01b05800) {
    local_18 = DAT_01b05798;
    fVar10 = DAT_01b05794;
    fVar6 = DAT_01b05790;
  }
  fVar4 = param_3[2] * fVar9;
  fVar7 = param_3[1] * fVar9;
  fVar8 = *param_3 * fVar9;
  if (fVar5 <= _DAT_01b05800) {
    fVar4 = DAT_01b05798;
    fVar7 = DAT_01b05794;
    fVar8 = DAT_01b05790;
  }
  pfVar3[4] = fVar6;
  pfVar3[5] = fVar10;
  pfVar3[6] = local_18;
  pfVar3[7] = fVar1 * fVar2;
  pfVar3[8] = fVar8;
  pfVar3[9] = fVar7;
  pfVar3[10] = fVar4;
  pfVar3[0xb] = fVar5 * fVar9;
  fVar5 = DAT_01b055e0;
  pfVar3[2] = DAT_01b055e0;
  pfVar3[1] = fVar5;
  fVar1 = *(float *)(param_1 + 0x40);
  fVar2 = *(float *)(param_1 + 8);
  *param_5 = pfVar3 + 0x10;
  pfVar3[0xc] = fVar1 * fVar2;
  pfVar3[0xd] = fVar5;
  pfVar3[0xe] = fVar5;
  pfVar3[0xf] = fVar5;
  pfVar3[3] = param_4;
  *pfVar3 = *pfVar3 + 1.1920929e-07;
  *(undefined1 *)pfVar3 = 0x10;
  return;
}

