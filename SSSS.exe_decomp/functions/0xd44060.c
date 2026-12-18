// rea decompile_all
// name: FUN_00d44060
// address: 0xd44060
// body: available
// range: 0xd44060-0xd44292 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d44060(int param_1,int param_2,undefined4 *param_3)

{
  float fVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *in_EDX;
  float *unaff_ESI;
  float fVar8;
  float fVar9;
  
  pfVar2 = (float *)*param_3;
  fVar8 = in_EDX[2] * in_EDX[2] + *in_EDX * *in_EDX + in_EDX[1] * in_EDX[1];
  fVar5 = 0.0;
  fVar1 = fVar5;
  if (0.0 < fVar8) {
    fVar1 = SQRT(fVar8);
  }
  fVar8 = unaff_ESI[2] * unaff_ESI[2] + *unaff_ESI * *unaff_ESI + unaff_ESI[1] * unaff_ESI[1];
  if (NAN(fVar8) || fVar8 < 0.0 == (fVar8 == 0.0)) {
    fVar5 = SQRT(fVar8);
  }
  fVar8 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f & 0x7f000000U - (int)fVar1);
  fVar8 = (2.0 - fVar8 * fVar1) * fVar8;
  fVar8 = (2.0 - fVar8 * fVar1) * fVar8;
  fVar8 = (2.0 - fVar8 * fVar1) * fVar8;
  fVar9 = (float)((int)((int)fVar5 + 0x7f800000U ^ (uint)fVar5) >> 0x1f & 0x7f000000U - (int)fVar5);
  fVar9 = (2.0 - fVar9 * fVar5) * fVar9;
  fVar9 = (2.0 - fVar9 * fVar5) * fVar9;
  fVar9 = fVar9 * (2.0 - fVar9 * fVar5);
  if (DAT_01b057f0 < fVar1) {
    fVar3 = fVar8 * in_EDX[2];
    fVar6 = in_EDX[1] * fVar8;
    fVar8 = *in_EDX * fVar8;
  }
  else {
    fVar3 = DAT_01b05798;
    fVar6 = DAT_01b05794;
    fVar8 = DAT_01b05790;
  }
  fVar4 = unaff_ESI[2] * fVar9;
  fVar7 = unaff_ESI[1] * fVar9;
  fVar9 = *unaff_ESI * fVar9;
  if (fVar5 <= DAT_01b057f0) {
    fVar4 = DAT_01b05798;
    fVar7 = DAT_01b05794;
    fVar9 = DAT_01b05790;
  }
  pfVar2[8] = fVar8;
  pfVar2[9] = fVar6;
  pfVar2[10] = fVar3;
  pfVar2[0xb] = fVar1;
  pfVar2[0xc] = fVar9;
  pfVar2[0xd] = fVar7;
  pfVar2[0xe] = fVar4;
  pfVar2[0xf] = fVar5;
  pfVar2[3] = *(float *)(param_2 + 0x40) * *(float *)(param_2 + 8);
  pfVar2[1] = *(float *)(param_1 + 0x10);
  pfVar2[2] = *(float *)(param_1 + 0x14);
  fVar1 = *(float *)(param_1 + 0x1c);
  fVar8 = *(float *)(param_1 + 0x18);
  *(bool *)(pfVar2 + 4) = !NAN(fVar1) && 0.0 < fVar1 != (fVar1 == 0.0);
  pfVar2[5] = fVar8;
  pfVar2[6] = *(float *)(param_1 + 0x1c);
  fVar1 = *pfVar2;
  *param_3 = pfVar2 + 0x10;
  *pfVar2 = fVar1 + 1.1920929e-07;
  *(undefined1 *)pfVar2 = 0x12;
  return;
}

