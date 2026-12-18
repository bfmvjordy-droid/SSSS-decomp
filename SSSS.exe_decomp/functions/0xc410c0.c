// rea decompile_all
// name: FUN_00c410c0
// address: 0xc410c0
// body: available
// range: 0xc410c0-0xc411e1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c410c0(float param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  byte bVar7;
  byte bVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  float *pfVar12;
  int in_ECX;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  
  uVar9 = (uint)param_1 >> 0x17 & 0xff;
  iVar10 = uVar9 - 0x7f;
  iVar11 = uVar9 - 0x97;
  uVar15 = ~(iVar11 >> 0x1f);
  bVar8 = (byte)(iVar11 >> 0x1f);
  bVar7 = 0x17U - (char)iVar10 & bVar8;
  uVar9 = (uint)param_1 & ~((int)((int)ABS(param_1) - 1U) >> 0x1f);
  uVar16 = (-0x800000 >> ((bVar8 & 0xf7) - bVar7 & 0x1f) | uVar15) & (uVar9 & 0x7fffff | 0x800000);
  uVar9 = ((int)(((uVar16 * 2 - 1 | (int)uVar9 >> 0x1f) - uVar16) + 1 & ~(iVar10 >> 0x1f)) >>
          (bVar7 & 0x1f)) << ((char)((uint)param_1 >> 0x17) + 0x6aU & (byte)uVar15 & 0x1f);
  uVar9 = ((int)uVar9 < 0) - 1 & uVar9;
  iVar11 = uVar9 * 0x10;
  if ((int)(uVar9 + 1) < *(int *)(in_ECX + 0x24)) {
    iVar10 = *(int *)(in_ECX + 0x20);
    iVar13 = (uVar9 + 1) * 0x10;
    iVar14 = iVar13 + iVar10;
    pfVar12 = (float *)(iVar11 + iVar10);
    fVar1 = *(float *)(iVar14 + 4);
    fVar2 = pfVar12[1];
    fVar3 = *(float *)(iVar14 + 8);
    fVar4 = pfVar12[2];
    fVar5 = *(float *)(iVar14 + 0xc);
    fVar6 = pfVar12[3];
    param_1 = param_1 - (float)(int)uVar9;
    *param_2 = param_1 * (*(float *)(iVar13 + iVar10) - *(float *)(iVar11 + iVar10)) + *pfVar12;
    param_2[1] = param_1 * (fVar1 - fVar2) + pfVar12[1];
    param_2[2] = (fVar3 - fVar4) * param_1 + pfVar12[2];
    param_2[3] = (fVar5 - fVar6) * param_1 + pfVar12[3];
    return;
  }
  pfVar12 = (float *)(iVar11 + *(int *)(in_ECX + 0x20));
  *param_2 = *pfVar12;
  param_2[1] = pfVar12[1];
  param_2[2] = pfVar12[2];
  param_2[3] = pfVar12[3];
  return;
}

