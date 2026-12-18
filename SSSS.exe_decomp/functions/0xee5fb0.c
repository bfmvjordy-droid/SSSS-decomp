// rea decompile_all
// name: FUN_00ee5fb0
// address: 0xee5fb0
// body: available
// range: 0xee5fb0-0xee6163 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ee5fb0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  float *pfVar15;
  undefined4 *puVar16;
  int iVar17;
  int iVar18;
  
  do {
    fVar1 = *(float *)((param_2 + param_3 >> 1) * 0x30 + param_1 + 0x1c);
    iVar17 = param_3;
    iVar18 = param_2;
    do {
      for (pfVar15 = (float *)(param_1 + 0x1c + iVar18 * 0x30); *pfVar15 < fVar1;
          pfVar15 = pfVar15 + 0xc) {
        iVar18 = iVar18 + 1;
      }
      for (pfVar15 = (float *)(param_1 + 0x1c + iVar17 * 0x30); fVar1 < *pfVar15;
          pfVar15 = pfVar15 + -0xc) {
        iVar17 = iVar17 + -1;
      }
      if (iVar17 < iVar18) break;
      if (iVar17 != iVar18) {
        uVar2 = *(undefined4 *)(iVar17 * 0x30 + 4 + param_1);
        puVar14 = (undefined4 *)(iVar17 * 0x30 + param_1);
        uVar3 = puVar14[2];
        uVar4 = puVar14[3];
        uVar5 = puVar14[4];
        uVar6 = puVar14[5];
        uVar7 = puVar14[6];
        uVar8 = puVar14[7];
        uVar9 = puVar14[8];
        uVar10 = puVar14[9];
        uVar11 = puVar14[10];
        uVar12 = puVar14[0xb];
        puVar16 = (undefined4 *)(iVar18 * 0x30 + param_1);
        uVar13 = *puVar14;
        *puVar14 = *(undefined4 *)(iVar18 * 0x30 + param_1);
        puVar14[1] = puVar16[1];
        puVar14[2] = puVar16[2];
        puVar14[3] = puVar16[3];
        puVar14[4] = puVar16[4];
        puVar14[5] = puVar16[5];
        puVar14[6] = puVar16[6];
        puVar14[7] = puVar16[7];
        puVar14[8] = puVar16[8];
        puVar14[9] = puVar16[9];
        puVar14[10] = puVar16[10];
        puVar14[0xb] = puVar16[0xb];
        *puVar16 = uVar13;
        puVar16[1] = uVar2;
        puVar16[2] = uVar3;
        puVar16[3] = uVar4;
        puVar16[4] = uVar5;
        puVar16[5] = uVar6;
        puVar16[6] = uVar7;
        puVar16[7] = uVar8;
        puVar16[8] = uVar9;
        puVar16[9] = uVar10;
        puVar16[10] = uVar11;
        puVar16[0xb] = uVar12;
      }
      iVar17 = iVar17 + -1;
      iVar18 = iVar18 + 1;
    } while (iVar18 <= iVar17);
    if (param_2 < iVar17) {
      FUN_00ee5fb0(param_1,param_2,iVar17,param_4);
    }
    if (param_3 <= iVar18) {
      return;
    }
    param_2 = iVar18;
  } while( true );
}

