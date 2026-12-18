// rea decompile_all
// name: FUN_00d44db0
// address: 0xd44db0
// body: available
// range: 0xd44db0-0xd44fd2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d44db0(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int in_EAX;
  int iVar9;
  float *in_ECX;
  uint uVar10;
  uint uVar11;
  float fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  float10 fVar19;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  iVar9 = (uint)*(byte *)(param_2 + 3) * 0x10;
  *in_ECX = *(float *)(iVar9 + param_4);
  in_ECX[1] = *(float *)(iVar9 + 4 + param_4);
  in_ECX[2] = *(float *)(iVar9 + 8 + param_4);
  in_ECX[3] = *(float *)(iVar9 + param_4 + 0xc);
  in_ECX[4] = *(float *)(param_2 + 8);
  in_ECX[5] = *(float *)(param_2 + 0xc);
  uVar10 = (uint)*(byte *)(param_2 + 4);
  uVar11 = (uint)*(byte *)(param_2 + 3);
  fVar13 = (float10)*(float *)(param_4 + uVar11 * 0x10) +
           (float10)*(float *)(in_EAX + uVar11 * 0x10);
  fVar14 = (float10)*(float *)(param_4 + 4 + uVar11 * 0x10) +
           (float10)*(float *)(in_EAX + 4 + uVar11 * 0x10);
  fVar15 = (float10)*(float *)(param_4 + 8 + uVar11 * 0x10) +
           (float10)*(float *)(in_EAX + 8 + uVar11 * 0x10);
  fVar19 = fVar15 * fVar15 + fVar14 * fVar14 + fVar13 * fVar13;
  fVar16 = (float10)0;
  if ((fVar19 <= fVar16) || (fVar19 = SQRT(fVar19), fVar19 <= (float10)1e-16)) {
    local_20 = *(float *)(in_EAX + uVar11 * 0x10);
    local_1c = *(float *)(in_EAX + 4 + uVar11 * 0x10);
    local_18 = *(float *)(in_EAX + 8 + uVar11 * 0x10);
    fVar12 = *(float *)(in_EAX + 0xc + uVar11 * 0x10);
    fVar15 = (float10)local_18;
    fVar13 = (float10)local_20;
    fVar14 = (float10)local_1c;
  }
  else {
    fVar16 = (float10)_DAT_01b056e0 * fVar19;
    fVar12 = (float)fVar19;
    fVar17 = (float10)(float)((int)((int)fVar12 + 0x7f800000U ^ (uint)fVar12) >> 0x1f &
                             0x7f000000U - (int)fVar12);
    fVar18 = (float10)2.0;
    fVar17 = (fVar18 - fVar17 * fVar19) * fVar17;
    fVar17 = (fVar18 - fVar17 * fVar19) * fVar17;
    fVar17 = fVar17 * (fVar18 - fVar17 * fVar19);
    fVar13 = fVar17 * fVar13;
    local_20 = (float)fVar13;
    fVar14 = fVar14 * fVar17;
    local_1c = (float)fVar14;
    fVar15 = fVar17 * fVar15;
    local_18 = (float)fVar15;
    fVar12 = (float)((float10)(*(float *)(param_4 + 0xc + uVar11 * 0x10) +
                              *(float *)(in_EAX + 0xc + uVar11 * 0x10)) * fVar17);
  }
  local_24 = (float)fVar16;
  pfVar1 = (float *)(param_4 + 4 + uVar10 * 0x10);
  fVar16 = (float10)*(float *)(in_EAX + 8 + uVar10 * 0x10) * fVar14 -
           (float10)*(float *)(in_EAX + 4 + uVar10 * 0x10) * fVar15;
  fVar19 = (float10)*(float *)(in_EAX + uVar10 * 0x10) * fVar15 -
           (float10)*(float *)(in_EAX + 8 + uVar10 * 0x10) * fVar13;
  pfVar2 = (float *)(param_4 + 8 + uVar10 * 0x10);
  fVar17 = (float10)*(float *)(in_EAX + 4 + uVar10 * 0x10) * fVar13 -
           (float10)*(float *)(in_EAX + uVar10 * 0x10) * fVar14;
  fVar3 = *(float *)(param_4 + uVar10 * 0x10);
  fVar4 = *pfVar1;
  fVar5 = *pfVar2;
  fVar6 = *(float *)(param_4 + uVar10 * 0x10);
  fVar7 = *pfVar1;
  fVar8 = *pfVar2;
  *in_ECX = local_20;
  in_ECX[1] = local_1c;
  in_ECX[2] = local_18;
  fVar16 = (float10)fpatan(fVar17 * (float10)fVar5 +
                           fVar16 * (float10)fVar3 + (float10)fVar4 * fVar19,
                           (fVar16 * fVar14 - fVar19 * fVar13) * (float10)fVar8 +
                           (float10)fVar7 * (float10)(float)(fVar17 * fVar13 - fVar16 * fVar15) +
                           (fVar19 * fVar15 - fVar17 * fVar14) * (float10)fVar6);
  in_ECX[3] = fVar12;
  in_ECX[6] = (float)fVar16;
  in_ECX[7] = local_24 * *(float *)(param_3 + 0x40) * *(float *)(param_2 + 0x10) * local_24;
  fVar12 = *(float *)(param_3 + 0x44);
  fVar3 = *(float *)(param_2 + 0x14);
  *param_1 = 0;
  in_ECX[8] = fVar12 * fVar3;
  return;
}

