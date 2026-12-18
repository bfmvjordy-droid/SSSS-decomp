// rea decompile_all
// name: FUN_0091343f
// address: 0x91343f
// body: available
// range: 0x91343f-0x913509 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0091343f(int param_1,int param_2,float param_3,float *param_4)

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
  float *pfVar18;
  int in_ECX;
  int iVar19;
  int in_EDX;
  float *pfVar20;
  float *pfVar21;
  
  if (param_4 != (float *)0x0) {
    pfVar21 = (float *)(param_1 + 0x20);
    pfVar20 = (float *)(in_EDX + 0x20);
    pfVar18 = (float *)(param_2 + 0x20);
    iVar19 = ((int)param_4 - 1U >> 4) + 1;
    param_4 = (float *)(in_ECX + 0x20);
    do {
      fVar2 = pfVar20[-8];
      fVar3 = pfVar20[-7];
      fVar4 = pfVar20[-6];
      fVar5 = pfVar20[-5];
      fVar6 = pfVar18[-8];
      fVar7 = pfVar18[-7];
      fVar8 = pfVar18[-6];
      fVar9 = pfVar18[-5];
      fVar10 = pfVar20[-4];
      fVar11 = pfVar20[-3];
      fVar12 = pfVar20[-2];
      fVar13 = pfVar20[-1];
      fVar14 = pfVar18[-4];
      fVar15 = pfVar18[-3];
      fVar16 = pfVar18[-2];
      fVar17 = pfVar18[-1];
      pfVar21[-8] = fVar2 + fVar6;
      pfVar21[-7] = fVar3 + fVar7;
      pfVar21[-6] = fVar4 + fVar8;
      pfVar21[-5] = fVar5 + fVar9;
      pfVar21[-4] = fVar10 + fVar14;
      pfVar21[-3] = fVar11 + fVar15;
      pfVar21[-2] = fVar12 + fVar16;
      pfVar21[-1] = fVar13 + fVar17;
      pfVar1 = (float *)((int)pfVar18 + (in_ECX - param_2) + -0x20);
      *pfVar1 = (fVar6 - fVar2) * param_3;
      pfVar1[1] = (fVar7 - fVar3) * param_3;
      pfVar1[2] = (fVar8 - fVar4) * param_3;
      pfVar1[3] = (fVar9 - fVar5) * param_3;
      param_4[-4] = (fVar14 - fVar10) * param_3;
      param_4[-3] = (fVar15 - fVar11) * param_3;
      param_4[-2] = (fVar16 - fVar12) * param_3;
      param_4[-1] = (fVar17 - fVar13) * param_3;
      fVar2 = *pfVar20;
      fVar3 = pfVar20[1];
      fVar4 = pfVar20[2];
      fVar5 = pfVar20[3];
      fVar6 = *pfVar18;
      fVar7 = pfVar18[1];
      fVar8 = pfVar18[2];
      fVar9 = pfVar18[3];
      fVar10 = pfVar18[4];
      fVar11 = pfVar18[5];
      fVar12 = pfVar18[6];
      fVar13 = pfVar18[7];
      fVar14 = pfVar20[4];
      fVar15 = pfVar20[5];
      fVar16 = pfVar20[6];
      fVar17 = pfVar20[7];
      *pfVar21 = fVar2 + fVar6;
      pfVar21[1] = fVar3 + fVar7;
      pfVar21[2] = fVar4 + fVar8;
      pfVar21[3] = fVar5 + fVar9;
      pfVar21[4] = fVar14 + fVar10;
      pfVar21[5] = fVar15 + fVar11;
      pfVar21[6] = fVar16 + fVar12;
      pfVar21[7] = fVar17 + fVar13;
      *param_4 = (fVar6 - fVar2) * param_3;
      param_4[1] = (fVar7 - fVar3) * param_3;
      param_4[2] = (fVar8 - fVar4) * param_3;
      param_4[3] = (fVar9 - fVar5) * param_3;
      param_4[4] = (fVar10 - fVar14) * param_3;
      param_4[5] = (fVar11 - fVar15) * param_3;
      param_4[6] = (fVar12 - fVar16) * param_3;
      param_4[7] = (fVar13 - fVar17) * param_3;
      param_4 = param_4 + 0x10;
      pfVar18 = pfVar18 + 0x10;
      pfVar20 = pfVar20 + 0x10;
      pfVar21 = pfVar21 + 0x10;
      iVar19 = iVar19 + -1;
    } while (iVar19 != 0);
  }
  return;
}

