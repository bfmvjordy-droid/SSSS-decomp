// rea decompile_all
// name: FUN_0091226d
// address: 0x91226d
// body: available
// range: 0x91226d-0x9122f6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0091226d(int param_1,int param_2,int param_3,float param_4)

{
  float *pfVar1;
  float *pfVar2;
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
  float *pfVar17;
  float *pfVar18;
  int iVar19;
  
  FUN_009241a6(param_2,param_3 << 2);
  FUN_009241a6(param_1,param_3 << 2);
  if (param_3 != 0) {
    pfVar17 = (float *)(param_2 + 0x30);
    pfVar18 = (float *)(param_1 + 0x20);
    iVar19 = (param_3 - 1U >> 4) + 1;
    do {
      fVar3 = pfVar17[-8];
      fVar4 = pfVar17[-7];
      fVar5 = pfVar17[-6];
      fVar6 = pfVar17[-5];
      fVar7 = pfVar17[-0xb];
      fVar8 = pfVar17[-10];
      fVar9 = pfVar17[-9];
      fVar10 = pfVar18[-4];
      fVar11 = pfVar18[-3];
      fVar12 = pfVar18[-2];
      fVar13 = pfVar18[-1];
      pfVar1 = (float *)((param_1 - param_2) + -0x30 + (int)pfVar17);
      fVar14 = pfVar1[1];
      fVar15 = pfVar1[2];
      fVar16 = pfVar1[3];
      pfVar2 = (float *)((param_1 - param_2) + -0x30 + (int)pfVar17);
      *pfVar2 = pfVar17[-0xc] * param_4 + *pfVar1;
      pfVar2[1] = fVar7 * param_4 + fVar14;
      pfVar2[2] = fVar8 * param_4 + fVar15;
      pfVar2[3] = fVar9 * param_4 + fVar16;
      pfVar18[-4] = fVar3 * param_4 + fVar10;
      pfVar18[-3] = fVar4 * param_4 + fVar11;
      pfVar18[-2] = fVar5 * param_4 + fVar12;
      pfVar18[-1] = fVar6 * param_4 + fVar13;
      fVar3 = *pfVar17;
      fVar4 = pfVar17[1];
      fVar5 = pfVar17[2];
      fVar6 = pfVar17[3];
      fVar7 = pfVar17[-3];
      fVar8 = pfVar17[-2];
      fVar9 = pfVar17[-1];
      *pfVar18 = pfVar17[-4] * param_4 + *pfVar18;
      pfVar18[1] = fVar7 * param_4 + pfVar18[1];
      pfVar18[2] = fVar8 * param_4 + pfVar18[2];
      pfVar18[3] = fVar9 * param_4 + pfVar18[3];
      pfVar18[4] = fVar3 * param_4 + pfVar18[4];
      pfVar18[5] = fVar4 * param_4 + pfVar18[5];
      pfVar18[6] = fVar5 * param_4 + pfVar18[6];
      pfVar18[7] = fVar6 * param_4 + pfVar18[7];
      pfVar17 = pfVar17 + 0x10;
      pfVar18 = pfVar18 + 0x10;
      iVar19 = iVar19 + -1;
    } while (iVar19 != 0);
  }
  return;
}

