// rea decompile_all
// name: FUN_004cfd10
// address: 0x4cfd10
// body: available
// range: 0x4cfd10-0x4cfe19 inclusive
// range: 0x4cfe20-0x4cfe55 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004cfd10(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  uint uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float *pfVar19;
  float *pfVar20;
  uint uVar21;
  int *piVar22;
  int local_48;
  
  local_48 = *(int *)(param_1 + 0x18);
  pfVar4 = *(float **)(param_3 + 4);
  if (local_48 != 0) {
    piVar22 = (int *)(param_1 + 0x18 + *(int *)(param_1 + 0x1c) + 4);
    pfVar20 = pfVar4;
    do {
      pfVar5 = *(float **)(param_2 + 0x28);
      pfVar19 = (float *)(*piVar22 * 0x40 + 0x30 + *(int *)(param_2 + 0x30));
      fVar6 = pfVar5[9];
      fVar7 = pfVar5[10];
      fVar8 = pfVar5[0xb];
      fVar1 = pfVar19[1];
      fVar2 = *pfVar19;
      fVar9 = pfVar5[5];
      fVar10 = pfVar5[6];
      fVar11 = pfVar5[7];
      fVar12 = pfVar5[1];
      fVar13 = pfVar5[2];
      fVar14 = pfVar5[3];
      fVar3 = pfVar19[2];
      fVar16 = pfVar5[0xd];
      fVar17 = pfVar5[0xe];
      fVar18 = pfVar5[0xf];
      *pfVar20 = fVar1 * pfVar5[4] + fVar2 * *pfVar5 + fVar3 * pfVar5[8] + pfVar5[0xc];
      pfVar20[1] = fVar1 * fVar9 + fVar2 * fVar12 + fVar3 * fVar6 + fVar16;
      pfVar20[2] = fVar1 * fVar10 + fVar2 * fVar13 + fVar3 * fVar7 + fVar17;
      pfVar20[3] = fVar1 * fVar11 + fVar2 * fVar14 + fVar3 * fVar8 + fVar18;
      FUN_004134b0(0,0,0,0);
      piVar22 = piVar22 + 0xc;
      pfVar20 = pfVar20 + 8;
      local_48 = local_48 + -1;
    } while (local_48 != 0);
  }
  uVar15 = *(uint *)(param_1 + 0x10);
  pfVar20 = *(float **)(param_3 + 8);
  uVar21 = 0;
  if (uVar15 != 0) {
    do {
      pfVar19 = pfVar4 + *(int *)(param_1 + 0x10 + uVar21 * 4 + *(int *)(param_1 + 0x14)) * 8;
      uVar21 = uVar21 + 1;
      *pfVar20 = *pfVar19;
      pfVar20[1] = pfVar19[1];
      pfVar20[2] = pfVar19[2];
      pfVar20[3] = pfVar19[3];
      pfVar20 = pfVar20 + 0x14;
    } while (uVar21 < uVar15);
  }
  return;
}

