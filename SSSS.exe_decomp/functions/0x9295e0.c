// rea decompile_all
// name: FUN_009295e0
// address: 0x9295e0
// body: available
// range: 0x9295e0-0x92974c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009295e0(int param_1,int param_2,int param_3,int param_4)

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
  float fVar13;
  float fVar14;
  byte *pbVar15;
  float *pfVar16;
  byte *pbVar17;
  int iVar18;
  
  if (0 < param_3) {
    iVar18 = (param_3 - 1U >> 3) + 1;
    pbVar15 = (byte *)(param_2 + 2);
    pfVar16 = (float *)(param_4 + 8);
    pbVar17 = (byte *)(param_1 + 3);
    do {
      fVar1 = *(float *)(&DAT_018587b8 + (uint)pbVar17[-2] * 4);
      fVar2 = *(float *)(&DAT_018588b8 + (uint)pbVar15[-1] * 4);
      iVar18 = iVar18 + -1;
      fVar3 = *(float *)(&DAT_018587b8 + (uint)pbVar15[param_1 - param_2] * 4);
      fVar4 = *(float *)(&DAT_018588b8 + (uint)*pbVar15 * 4);
      fVar5 = *(float *)(&DAT_018588b8 + (uint)pbVar15[1] * 4);
      fVar6 = *(float *)(&DAT_018587b8 + (uint)*pbVar17 * 4);
      fVar7 = *(float *)(&DAT_018587b8 + (uint)pbVar17[1] * 4);
      fVar8 = *(float *)(&DAT_018588b8 + (uint)pbVar15[2] * 4);
      fVar9 = *(float *)(&DAT_018587b8 + (uint)pbVar17[2] * 4);
      fVar10 = *(float *)(&DAT_018588b8 + (uint)pbVar15[3] * 4);
      fVar11 = *(float *)(&DAT_018587b8 + (uint)pbVar17[3] * 4);
      fVar12 = *(float *)(&DAT_018588b8 + (uint)pbVar15[4] * 4);
      fVar13 = *(float *)(&DAT_018587b8 + (uint)pbVar17[4] * 4);
      fVar14 = *(float *)(&DAT_018588b8 + (uint)pbVar15[5] * 4);
      pfVar16[-2] = *(float *)(&DAT_018587b8 + (uint)pbVar17[-3] * 4) *
                    *(float *)(&DAT_018588b8 + (uint)pbVar15[-2] * 4);
      pfVar16[-1] = fVar1 * fVar2;
      *pfVar16 = fVar3 * fVar4;
      pfVar16[1] = fVar5 * fVar6;
      pfVar16[2] = fVar7 * fVar8;
      pfVar16[3] = fVar9 * fVar10;
      pfVar16[4] = fVar11 * fVar12;
      pfVar16[5] = fVar13 * fVar14;
      pbVar15 = pbVar15 + 8;
      pfVar16 = pfVar16 + 8;
      pbVar17 = pbVar17 + 8;
    } while (iVar18 != 0);
  }
  return;
}

