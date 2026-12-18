// rea decompile_all
// name: FUN_00dc2ee0
// address: 0xdc2ee0
// body: available
// range: 0xdc2ee0-0xdc30a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00dc2ee0(float *param_1,int param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  float fVar12;
  int iVar13;
  float *pfVar14;
  
  iVar13 = 0;
  if (0 < param_2 + -1) {
    fVar12 = param_1[7] * 0.0 + param_1[3];
    fVar1 = *param_1;
    fVar2 = param_1[1];
    fVar3 = param_1[2];
    fVar4 = param_1[4];
    fVar5 = param_1[5];
    fVar6 = param_1[6];
    pfVar14 = (float *)(param_4 + 0x18);
    do {
      uVar7 = *(uint *)(param_3 + iVar13 * 8);
      uVar8 = *(uint *)(param_3 + 4 + iVar13 * 8);
      uVar9 = *(uint *)(param_3 + 8 + iVar13 * 8);
      uVar10 = *(uint *)(param_3 + 8 + iVar13 * 8);
      uVar11 = *(uint *)(param_3 + 0xc + iVar13 * 8);
      pfVar14[-6] = (float)(*(uint *)(param_3 + iVar13 * 8) & 0x1fffff) * fVar4 + fVar1;
      iVar13 = iVar13 + 2;
      pfVar14[-5] = (float)(uVar7 >> 0x15 | (uVar8 & 0x3ff) << 0xb) * fVar5 + fVar2;
      pfVar14[-4] = fVar6 * (float)(uVar8 >> 10) + fVar3;
      pfVar14[-3] = fVar12;
      pfVar14[-2] = (float)(uVar9 & 0x1fffff) * fVar4 + fVar1;
      pfVar14[-1] = fVar5 * (float)(uVar10 >> 0x15 | (uVar11 & 0x3ff) << 0xb) + fVar2;
      *pfVar14 = fVar6 * (float)(uVar11 >> 10) + fVar3;
      pfVar14[1] = fVar12;
      pfVar14 = pfVar14 + 8;
    } while (iVar13 < param_2 + -1);
  }
  if (iVar13 < param_2) {
    uVar7 = *(uint *)(param_3 + iVar13 * 8);
    uVar8 = *(uint *)(param_3 + 4 + iVar13 * 8);
    pfVar14 = (float *)(iVar13 * 0x10 + param_4);
    *pfVar14 = param_1[4] * (float)(*(uint *)(param_3 + iVar13 * 8) & 0x1fffff) + *param_1;
    pfVar14[1] = (float)(uVar7 >> 0x15 | (uVar8 & 0x3ff) << 0xb) * param_1[5] + param_1[1];
    pfVar14[2] = (float)(uVar8 >> 10) * param_1[6] + param_1[2];
    pfVar14[3] = param_1[7] * 0.0 + param_1[3];
  }
  return;
}

