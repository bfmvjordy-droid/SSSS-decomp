// rea decompile_all
// name: FUN_00916378
// address: 0x916378
// body: available
// range: 0x916378-0x9163ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00916378(int param_1,int param_2)

{
  float *pfVar1;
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
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  int in_EAX;
  float *pfVar32;
  float *pfVar33;
  int in_EDX;
  int iVar34;
  float *pfVar35;
  
  if (param_1 != 0) {
    pfVar35 = (float *)(in_EDX + 0x20);
    pfVar33 = (float *)(param_2 + 0x20);
    pfVar32 = (float *)(in_EAX + 0x20);
    iVar34 = (param_1 - 1U >> 4) + 1;
    do {
      fVar2 = pfVar33[-4];
      fVar3 = pfVar33[-3];
      fVar4 = pfVar33[-2];
      fVar5 = pfVar33[-1];
      fVar6 = *pfVar35;
      fVar7 = pfVar35[1];
      fVar8 = pfVar35[2];
      fVar9 = pfVar35[3];
      fVar10 = pfVar33[4];
      fVar11 = pfVar33[5];
      fVar12 = pfVar33[6];
      fVar13 = pfVar33[7];
      pfVar1 = (float *)((in_EDX - param_2) + -0x20 + (int)pfVar33);
      fVar14 = pfVar1[1];
      fVar15 = pfVar1[2];
      fVar16 = pfVar1[3];
      fVar17 = pfVar35[-4];
      fVar18 = pfVar35[-3];
      fVar19 = pfVar35[-2];
      fVar20 = pfVar35[-1];
      fVar21 = *pfVar33;
      fVar22 = pfVar33[1];
      fVar23 = pfVar33[2];
      fVar24 = pfVar33[3];
      fVar25 = pfVar35[4];
      fVar26 = pfVar35[5];
      fVar27 = pfVar35[6];
      fVar28 = pfVar35[7];
      fVar29 = pfVar33[-7];
      fVar30 = pfVar33[-6];
      fVar31 = pfVar33[-5];
      pfVar32[-8] = *pfVar1 * pfVar33[-8];
      pfVar32[-7] = fVar14 * fVar29;
      pfVar32[-6] = fVar15 * fVar30;
      pfVar32[-5] = fVar16 * fVar31;
      pfVar32[-4] = 0.0;
      pfVar32[-3] = 0.0;
      pfVar32[-2] = 0.0;
      pfVar32[-1] = 0.0;
      *pfVar32 = fVar2 * fVar17;
      pfVar32[1] = fVar3 * fVar18;
      pfVar32[2] = fVar4 * fVar19;
      pfVar32[3] = fVar5 * fVar20;
      pfVar32[4] = 0.0;
      pfVar32[5] = 0.0;
      pfVar32[6] = 0.0;
      pfVar32[7] = 0.0;
      pfVar32[8] = fVar6 * fVar21;
      pfVar32[9] = fVar7 * fVar22;
      pfVar32[10] = fVar8 * fVar23;
      pfVar32[0xb] = fVar9 * fVar24;
      pfVar32[0xc] = 0.0;
      pfVar32[0xd] = 0.0;
      pfVar32[0xe] = 0.0;
      pfVar32[0xf] = 0.0;
      pfVar32[0x10] = fVar10 * fVar25;
      pfVar32[0x11] = fVar11 * fVar26;
      pfVar32[0x12] = fVar12 * fVar27;
      pfVar32[0x13] = fVar13 * fVar28;
      pfVar32[0x14] = 0.0;
      pfVar32[0x15] = 0.0;
      pfVar32[0x16] = 0.0;
      pfVar32[0x17] = 0.0;
      pfVar35 = pfVar35 + 0x10;
      pfVar33 = pfVar33 + 0x10;
      pfVar32 = pfVar32 + 0x20;
      iVar34 = iVar34 + -1;
    } while (iVar34 != 0);
  }
  return;
}

