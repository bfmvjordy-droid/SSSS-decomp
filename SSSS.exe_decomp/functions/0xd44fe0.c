// rea decompile_all
// name: FUN_00d44fe0
// address: 0xd44fe0
// body: available
// range: 0xd44fe0-0xd4542e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d44fe0(int param_1,int param_2,int param_3,int param_4,float *param_5,float *param_6,
                 float *param_7,float *param_8)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  if (*(char *)(param_1 + 2) != '\0') {
    iVar1 = *(int *)(param_2 + 0x30);
    fVar3 = *(float *)(param_3 + 0x30) - *(float *)(iVar1 + 0x70);
    iVar2 = *(int *)(param_2 + 0x34);
    fVar7 = *(float *)(param_3 + 0x34) - *(float *)(iVar1 + 0x74);
    fVar4 = *(float *)(param_3 + 0x38) - *(float *)(iVar1 + 0x78);
    fVar6 = *(float *)(param_4 + 0x30) - *(float *)(iVar2 + 0x70);
    fVar8 = *(float *)(param_4 + 0x34) - *(float *)(iVar2 + 0x74);
    fVar5 = *(float *)(param_4 + 0x38) - *(float *)(iVar2 + 0x78);
    *param_5 = *(float *)(iVar1 + 0x40) * fVar3;
    param_5[1] = *(float *)(iVar1 + 0x44) * fVar3;
    param_5[2] = *(float *)(iVar1 + 0x48) * fVar3;
    param_5[3] = *(float *)(iVar1 + 0x4c) * fVar3;
    *param_5 = *(float *)(iVar1 + 0x50) * fVar7 + *param_5;
    param_5[1] = *(float *)(iVar1 + 0x54) * fVar7 + param_5[1];
    param_5[2] = *(float *)(iVar1 + 0x58) * fVar7 + param_5[2];
    param_5[3] = *(float *)(iVar1 + 0x5c) * fVar7 + param_5[3];
    *param_5 = *(float *)(iVar1 + 0x60) * fVar4 + *param_5;
    param_5[1] = *(float *)(iVar1 + 100) * fVar4 + param_5[1];
    param_5[2] = *(float *)(iVar1 + 0x68) * fVar4 + param_5[2];
    param_5[3] = *(float *)(iVar1 + 0x6c) * fVar4 + param_5[3];
    *param_6 = *(float *)(iVar2 + 0x40) * fVar6;
    param_6[1] = *(float *)(iVar2 + 0x44) * fVar6;
    param_6[2] = *(float *)(iVar2 + 0x48) * fVar6;
    param_6[3] = fVar6 * *(float *)(iVar2 + 0x4c);
    *param_6 = *(float *)(iVar2 + 0x50) * fVar8 + *param_6;
    param_6[1] = *(float *)(iVar2 + 0x54) * fVar8 + param_6[1];
    param_6[2] = *(float *)(iVar2 + 0x58) * fVar8 + param_6[2];
    param_6[3] = fVar8 * *(float *)(iVar2 + 0x5c) + param_6[3];
    *param_6 = fVar5 * *(float *)(iVar2 + 0x60) + *param_6;
    param_6[1] = *(float *)(iVar2 + 100) * fVar5 + param_6[1];
    param_6[2] = *(float *)(iVar2 + 0x68) * fVar5 + param_6[2];
    param_6[3] = fVar5 * *(float *)(iVar2 + 0x6c) + param_6[3];
    iVar1 = *(int *)(param_2 + 0x30);
    iVar2 = *(int *)(param_2 + 0x34);
    fVar3 = *(float *)(iVar1 + 0x34);
    if (*(float *)(iVar1 + 0x34) < *(float *)(iVar1 + 0x30)) {
      fVar3 = *(float *)(iVar1 + 0x30);
    }
    fVar7 = *(float *)(iVar1 + 0x38);
    if (*(float *)(iVar1 + 0x38) < fVar3) {
      fVar7 = fVar3;
    }
    fVar3 = *(float *)(iVar2 + 0x34);
    if (*(float *)(iVar2 + 0x34) < *(float *)(iVar2 + 0x30)) {
      fVar3 = *(float *)(iVar2 + 0x30);
    }
    fVar4 = *(float *)(iVar2 + 0x38);
    if (*(float *)(iVar2 + 0x38) < fVar3) {
      fVar4 = fVar3;
    }
    fVar3 = fVar4;
    if (fVar4 < fVar7) {
      fVar3 = fVar7;
    }
    fVar6 = param_5[2] * param_5[2] + *param_5 * *param_5 + param_5[1] * param_5[1];
    if (0.0 < fVar6) {
      fVar8 = fVar6 * 0.5;
      fVar6 = (float)(0x5f375a86U - ((int)fVar6 >> 1) & (int)fVar6 + 0x7f800000 >> 0x1f);
      fVar6 = fVar6 * 1.5 - fVar6 * fVar8 * fVar6 * fVar6;
      fVar6 = fVar6 * 1.5 - fVar6 * fVar8 * fVar6 * fVar6;
      fVar6 = fVar6 * 1.5 - fVar6 * fVar6 * fVar6 * fVar8;
    }
    else {
      fVar6 = 0.0;
    }
    fVar8 = param_6[2] * param_6[2] + *param_6 * *param_6 + param_6[1] * param_6[1];
    if (NAN(fVar8) || fVar8 < 0.0 == (fVar8 == 0.0)) {
      fVar5 = fVar8 * 0.5;
      fVar8 = (float)(0x5f375a86U - ((int)fVar8 >> 1) & (int)fVar8 + 0x7f800000 >> 0x1f);
      fVar8 = fVar8 * 1.5 - fVar8 * fVar5 * fVar8 * fVar8;
      fVar8 = fVar8 * 1.5 - fVar8 * fVar5 * fVar8 * fVar8;
      fVar8 = fVar8 * 1.5 - fVar8 * fVar8 * fVar8 * fVar5;
    }
    else {
      fVar8 = 0.0;
    }
    fVar5 = fVar8 * fVar4;
    if (fVar8 * fVar4 < fVar6 * fVar7) {
      fVar5 = fVar6 * fVar7;
    }
    fVar7 = DAT_01b057f0;
    if (DAT_01b057f0 < fVar3) {
      fVar7 = fVar3;
    }
    fVar3 = DAT_01b057f0;
    if (DAT_01b057f0 < fVar5) {
      fVar3 = fVar5;
    }
    fVar4 = *(float *)(param_1 + 0xc) * *(float *)(param_2 + 8);
    fVar6 = (float)((int)((int)fVar7 + 0x7f800000U ^ (uint)fVar7) >> 0x1f & 0x7f000000U - (int)fVar7
                   );
    fVar6 = (2.0 - fVar6 * fVar7) * fVar6;
    fVar6 = (2.0 - fVar6 * fVar7) * fVar6;
    fVar7 = fVar6 * (2.0 - fVar6 * fVar7) * fVar4;
    fVar6 = *(float *)(param_1 + 8);
    if (fVar7 <= *(float *)(param_1 + 8)) {
      fVar6 = fVar7;
    }
    *param_7 = fVar6;
    fVar7 = (float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f & 0x7f000000U - (int)fVar3
                   );
    fVar7 = (2.0 - fVar7 * fVar3) * fVar7;
    fVar7 = (2.0 - fVar7 * fVar3) * fVar7;
    fVar4 = fVar7 * (2.0 - fVar7 * fVar3) * fVar4;
    fVar3 = *(float *)(param_1 + 4);
    if (fVar4 <= *(float *)(param_1 + 4)) {
      fVar3 = fVar4;
    }
    *param_8 = fVar3;
  }
  return;
}

