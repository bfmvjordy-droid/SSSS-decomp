// rea decompile_all
// name: FUN_00b6d970
// address: 0xb6d970
// body: available
// range: 0xb6d970-0xb6ddf5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b6d970(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  int iVar15;
  int local_11c;
  
  do {
    iVar1 = *(int *)(param_1 + (param_2 + param_3 >> 1) * 4);
    local_11c = param_2;
    iVar15 = param_3;
    do {
      while( true ) {
        fVar7 = 0.0;
        iVar2 = *(int *)(param_1 + local_11c * 4);
        iVar3 = *(int *)(iVar2 + 8);
        iVar4 = *(int *)(iVar2 + 0xc);
        fVar6 = *(float *)(iVar4 + 0x20) - *(float *)(iVar3 + 0x20);
        fVar11 = *(float *)(iVar4 + 0x24) - *(float *)(iVar3 + 0x24);
        iVar2 = *(int *)(iVar2 + 0x10);
        fVar8 = *(float *)(iVar4 + 0x28) - *(float *)(iVar3 + 0x28);
        fVar13 = *(float *)(iVar2 + 0x20) - *(float *)(iVar3 + 0x20);
        fVar10 = *(float *)(iVar2 + 0x24) - *(float *)(iVar3 + 0x24);
        fVar12 = *(float *)(iVar2 + 0x28) - *(float *)(iVar3 + 0x28);
        fVar9 = fVar12 * fVar11 - fVar10 * fVar8;
        fVar8 = fVar8 * fVar13 - fVar12 * fVar6;
        fVar6 = fVar10 * fVar6 - fVar11 * fVar13;
        fVar6 = fVar6 * fVar6 + fVar9 * fVar9 + fVar8 * fVar8;
        if (NAN(fVar6) || fVar6 < 0.0 == (fVar6 == 0.0)) {
          fVar6 = SQRT(fVar6);
        }
        else {
          fVar6 = fVar7;
        }
        iVar2 = *(int *)(iVar1 + 8);
        iVar3 = *(int *)(iVar1 + 0xc);
        fVar14 = *(float *)(iVar3 + 0x20) - *(float *)(iVar2 + 0x20);
        fVar9 = *(float *)(iVar3 + 0x24) - *(float *)(iVar2 + 0x24);
        iVar4 = *(int *)(iVar1 + 0x10);
        fVar12 = *(float *)(iVar3 + 0x28) - *(float *)(iVar2 + 0x28);
        fVar13 = *(float *)(iVar4 + 0x20) - *(float *)(iVar2 + 0x20);
        fVar11 = *(float *)(iVar4 + 0x24) - *(float *)(iVar2 + 0x24);
        fVar8 = *(float *)(iVar4 + 0x28) - *(float *)(iVar2 + 0x28);
        fVar10 = fVar8 * fVar9 - fVar11 * fVar12;
        fVar8 = fVar12 * fVar13 - fVar8 * fVar14;
        fVar9 = fVar11 * fVar14 - fVar9 * fVar13;
        fVar8 = fVar9 * fVar9 + fVar10 * fVar10 + fVar8 * fVar8;
        if (NAN(fVar8) || fVar8 < 0.0 == (fVar8 == 0.0)) {
          fVar7 = SQRT(fVar8);
        }
        if (fVar6 <= fVar7) break;
        local_11c = local_11c + 1;
      }
      while( true ) {
        fVar6 = 0.0;
        iVar2 = *(int *)(iVar1 + 8);
        iVar3 = *(int *)(iVar1 + 0xc);
        fVar13 = *(float *)(iVar3 + 0x20) - *(float *)(iVar2 + 0x20);
        fVar8 = *(float *)(iVar3 + 0x24) - *(float *)(iVar2 + 0x24);
        iVar4 = *(int *)(iVar1 + 0x10);
        fVar11 = *(float *)(iVar3 + 0x28) - *(float *)(iVar2 + 0x28);
        fVar12 = *(float *)(iVar4 + 0x20) - *(float *)(iVar2 + 0x20);
        fVar10 = *(float *)(iVar4 + 0x24) - *(float *)(iVar2 + 0x24);
        fVar7 = *(float *)(iVar4 + 0x28) - *(float *)(iVar2 + 0x28);
        iVar2 = *(int *)(param_1 + iVar15 * 4);
        fVar9 = fVar7 * fVar8 - fVar10 * fVar11;
        fVar7 = fVar11 * fVar12 - fVar7 * fVar13;
        fVar8 = fVar10 * fVar13 - fVar8 * fVar12;
        fVar7 = fVar8 * fVar8 + fVar9 * fVar9 + fVar7 * fVar7;
        if (NAN(fVar7) || fVar7 < 0.0 == (fVar7 == 0.0)) {
          fVar7 = SQRT(fVar7);
        }
        else {
          fVar7 = fVar6;
        }
        iVar3 = *(int *)(iVar2 + 8);
        iVar4 = *(int *)(iVar2 + 0xc);
        fVar14 = *(float *)(iVar4 + 0x20) - *(float *)(iVar3 + 0x20);
        fVar9 = *(float *)(iVar4 + 0x24) - *(float *)(iVar3 + 0x24);
        iVar2 = *(int *)(iVar2 + 0x10);
        fVar12 = *(float *)(iVar4 + 0x28) - *(float *)(iVar3 + 0x28);
        fVar13 = *(float *)(iVar2 + 0x20) - *(float *)(iVar3 + 0x20);
        fVar11 = *(float *)(iVar2 + 0x24) - *(float *)(iVar3 + 0x24);
        fVar8 = *(float *)(iVar2 + 0x28) - *(float *)(iVar3 + 0x28);
        fVar10 = fVar8 * fVar9 - fVar11 * fVar12;
        fVar8 = fVar12 * fVar13 - fVar8 * fVar14;
        fVar9 = fVar11 * fVar14 - fVar9 * fVar13;
        fVar8 = fVar9 * fVar9 + fVar10 * fVar10 + fVar8 * fVar8;
        if (NAN(fVar8) || fVar8 < 0.0 == (fVar8 == 0.0)) {
          fVar6 = SQRT(fVar8);
        }
        if (fVar7 <= fVar6) break;
        iVar15 = iVar15 + -1;
      }
      if (iVar15 < local_11c) break;
      if (iVar15 != local_11c) {
        uVar5 = *(undefined4 *)(param_1 + iVar15 * 4);
        *(undefined4 *)(param_1 + iVar15 * 4) = *(undefined4 *)(param_1 + local_11c * 4);
        *(undefined4 *)(param_1 + local_11c * 4) = uVar5;
      }
      local_11c = local_11c + 1;
      iVar15 = iVar15 + -1;
    } while (local_11c <= iVar15);
    if (param_2 < iVar15) {
      FUN_00b6d970(param_1,param_2,iVar15,param_4);
    }
    if (param_3 <= local_11c) {
      return;
    }
    param_2 = local_11c;
  } while( true );
}

