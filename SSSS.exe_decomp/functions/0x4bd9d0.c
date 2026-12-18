// rea decompile_all
// name: FUN_004bd9d0
// address: 0x4bd9d0
// body: available
// range: 0x4bd9d0-0x4bdd5e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004bd9d0(int param_1,float param_2,float param_3,float param_4)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int in_EAX;
  float *pfVar7;
  float *pfVar8;
  undefined4 *puVar9;
  int iVar10;
  float *pfVar11;
  float *local_10;
  float local_c;
  
  if ((in_EAX != 0) && (uVar2 = in_EAX * 8 + 4, uVar2 < 0x10000)) {
    if (*(int **)(param_1 + 8) == (int *)0x0) {
      local_10 = (float *)0x0;
    }
    else {
      local_10 = (float *)(**(code **)(**(int **)(param_1 + 8) + 0x14))(uVar2 * 0x10,0x10);
    }
    fVar4 = (float)in_EAX;
    iVar1 = in_EAX + 1;
    if (in_EAX < 0) {
      fVar4 = fVar4 + 4.2949673e+09;
    }
    iVar10 = -in_EAX;
    fVar4 = -(param_2 * fVar4);
    fVar6 = -fVar4;
    if (iVar10 < iVar1) {
      pfVar8 = local_10;
      fVar5 = fVar4;
      local_c = fVar4;
      if (3 < iVar1 + in_EAX) {
        pfVar7 = local_10;
        do {
          pfVar8 = &param_3;
          if (iVar10 == 0) {
            pfVar8 = &param_4;
          }
          fVar3 = *pfVar8;
          *pfVar7 = local_c;
          pfVar7[1] = 0.0;
          pfVar7[2] = fVar4;
          pfVar7[3] = fVar3;
          fVar3 = *pfVar8;
          pfVar7[4] = local_c;
          pfVar7[5] = 0.0;
          pfVar7[6] = fVar6;
          pfVar7[7] = fVar3;
          fVar3 = *pfVar8;
          pfVar7[8] = fVar4;
          pfVar7[9] = 0.0;
          pfVar7[10] = fVar5;
          pfVar7[0xb] = fVar3;
          fVar3 = *pfVar8;
          pfVar7[0xc] = fVar6;
          pfVar7[0xd] = 0.0;
          pfVar7[0xe] = fVar5;
          pfVar7[0xf] = fVar3;
          local_c = param_2 + local_c;
          pfVar8 = &param_3;
          fVar5 = param_2 + fVar5;
          if (iVar10 == -1) {
            pfVar8 = &param_4;
          }
          fVar3 = *pfVar8;
          pfVar7[0x10] = local_c;
          pfVar7[0x11] = 0.0;
          pfVar7[0x12] = fVar4;
          pfVar7[0x13] = fVar3;
          fVar3 = *pfVar8;
          pfVar7[0x14] = local_c;
          pfVar7[0x15] = 0.0;
          pfVar7[0x16] = fVar6;
          pfVar7[0x17] = fVar3;
          fVar3 = *pfVar8;
          pfVar7[0x18] = fVar4;
          pfVar7[0x19] = 0.0;
          pfVar7[0x1a] = fVar5;
          pfVar7[0x1b] = fVar3;
          fVar3 = *pfVar8;
          pfVar7[0x1c] = fVar6;
          pfVar7[0x1d] = 0.0;
          pfVar7[0x1e] = fVar5;
          pfVar7[0x1f] = fVar3;
          local_c = param_2 + local_c;
          pfVar8 = &param_3;
          fVar5 = param_2 + fVar5;
          if (iVar10 == -2) {
            pfVar8 = &param_4;
          }
          fVar3 = *pfVar8;
          pfVar7[0x20] = local_c;
          pfVar7[0x21] = 0.0;
          pfVar7[0x22] = fVar4;
          pfVar7[0x23] = fVar3;
          fVar3 = *pfVar8;
          pfVar7[0x24] = local_c;
          pfVar7[0x25] = 0.0;
          pfVar7[0x26] = fVar6;
          pfVar7[0x27] = fVar3;
          fVar3 = *pfVar8;
          pfVar7[0x28] = fVar4;
          pfVar7[0x29] = 0.0;
          pfVar7[0x2a] = fVar5;
          pfVar7[0x2b] = fVar3;
          fVar3 = *pfVar8;
          pfVar7[0x2c] = fVar6;
          pfVar7[0x2d] = 0.0;
          pfVar7[0x2e] = fVar5;
          pfVar7[0x2f] = fVar3;
          local_c = param_2 + local_c;
          pfVar11 = &param_3;
          fVar5 = param_2 + fVar5;
          if (iVar10 == -3) {
            pfVar11 = &param_4;
          }
          fVar3 = *pfVar11;
          pfVar7[0x30] = local_c;
          iVar10 = iVar10 + 4;
          pfVar8 = pfVar7 + 0x40;
          pfVar7[0x31] = 0.0;
          pfVar7[0x32] = fVar4;
          pfVar7[0x33] = fVar3;
          fVar3 = *pfVar11;
          pfVar7[0x34] = local_c;
          pfVar7[0x35] = 0.0;
          pfVar7[0x36] = fVar6;
          pfVar7[0x37] = fVar3;
          fVar3 = *pfVar11;
          pfVar7[0x38] = fVar4;
          pfVar7[0x39] = 0.0;
          pfVar7[0x3a] = fVar5;
          pfVar7[0x3b] = fVar3;
          fVar3 = *pfVar11;
          pfVar7[0x3c] = fVar6;
          pfVar7[0x3d] = 0.0;
          pfVar7[0x3e] = fVar5;
          pfVar7[0x3f] = fVar3;
          local_c = param_2 + local_c;
          fVar5 = param_2 + fVar5;
          pfVar7 = pfVar8;
        } while (iVar10 < in_EAX + -2);
      }
      if (iVar10 < iVar1) {
        while( true ) {
          pfVar7 = &param_3;
          if (iVar10 == 0) {
            pfVar7 = &param_4;
          }
          fVar3 = *pfVar7;
          *pfVar8 = local_c;
          pfVar8[3] = fVar3;
          iVar10 = iVar10 + 1;
          pfVar8[1] = 0.0;
          pfVar8[2] = fVar4;
          pfVar8[7] = *pfVar7;
          pfVar8[4] = local_c;
          pfVar8[5] = 0.0;
          pfVar8[6] = fVar6;
          pfVar8[0xb] = *pfVar7;
          pfVar8[8] = fVar4;
          pfVar8[9] = 0.0;
          pfVar8[10] = fVar5;
          pfVar8[0xf] = *pfVar7;
          pfVar8[0xc] = fVar6;
          pfVar8[0xd] = 0.0;
          pfVar8[0xe] = fVar5;
          local_c = param_2 + local_c;
          fVar5 = param_2 + fVar5;
          if (iVar1 <= iVar10) break;
          pfVar8 = pfVar8 + 0x10;
        }
      }
    }
    puVar9 = (undefined4 *)(**(code **)(**(int **)(param_1 + 8) + 0x10))(6,4);
    *puVar9 = 0x210006;
    puVar9[1] = 2;
    puVar9[2] = uVar2 >> 1;
    puVar9[3] = 0;
    puVar9[4] = 0x10;
    puVar9[5] = local_10;
  }
  return;
}

