// rea decompile_all
// name: FUN_00925bd0
// address: 0x925bd0
// body: available
// range: 0x925bd0-0x925db5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00925bd0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int local_20;
  int local_18;
  float *local_c;
  
  iVar1 = *(int *)(param_1 + 0x44);
  if (0 < iVar1) {
    iVar2 = *(int *)(param_1 + 0x34);
    iVar3 = *(int *)(param_1 + 4);
    iVar4 = *(int *)(param_1 + 0x40);
    iVar6 = *(int *)(param_1 + 0x3c) + *(int *)(param_1 + 0x38);
    local_20 = 0;
    if (0 < iVar3) {
      do {
        iVar5 = *(int *)(param_1 + 0x54 + local_20 * 4);
        if (*(int *)(iVar5 + 0x50c) != 2) {
          iVar10 = 0;
          iVar9 = iVar6 + -1;
          iVar8 = iVar6;
          if (0 < iVar4) {
            do {
              iVar11 = 0;
              local_18 = 0;
              if (3 < iVar1) {
                local_c = (float *)(iVar5 + -8 + iVar9 * 4);
                do {
                  iVar7 = iVar8;
                  if (iVar2 <= iVar8) goto LAB_00925d83;
                  iVar7 = iVar8 + 1;
                  *(float *)(iVar5 + -4 + iVar7 * 4) =
                       *(float *)(&DAT_01857ffc +
                                 ((uint)*(byte *)(iVar10 + iVar5 + 0x400 + iVar6) -
                                 (uint)*(byte *)(iVar9 + 0x400 + iVar5)) * 4) * local_c[2];
                  if (iVar2 <= iVar7) {
                    iVar9 = iVar9 + -1;
                    goto LAB_00925d83;
                  }
                  iVar7 = iVar8 + 2;
                  *(float *)(iVar5 + -4 + iVar7 * 4) =
                       *(float *)(&DAT_01857ffc +
                                 ((uint)*(byte *)(iVar10 + iVar5 + 0x400 + iVar6) -
                                 (uint)*(byte *)(iVar9 + 0x3ff + iVar5)) * 4) * local_c[1];
                  if (iVar2 <= iVar7) {
                    iVar9 = iVar9 + -2;
                    goto LAB_00925d83;
                  }
                  iVar7 = iVar8 + 3;
                  *(float *)(iVar5 + -4 + iVar7 * 4) =
                       *(float *)(&DAT_01857ffc +
                                 ((uint)*(byte *)(iVar10 + iVar5 + 0x400 + iVar6) -
                                 (uint)*(byte *)(iVar9 + 0x3fe + iVar5)) * 4) * *local_c;
                  if (iVar2 <= iVar7) {
                    iVar9 = iVar9 + -3;
                    goto LAB_00925d83;
                  }
                  iVar11 = local_18 + 4;
                  iVar8 = iVar8 + 4;
                  *(float *)(iVar5 + -4 + iVar8 * 4) =
                       *(float *)(&DAT_01857ffc +
                                 ((uint)*(byte *)(iVar10 + iVar5 + 0x400 + iVar6) -
                                 (uint)*(byte *)(iVar9 + 0x3fd + iVar5)) * 4) * local_c[-1];
                  iVar9 = iVar9 + -4;
                  local_18 = iVar11;
                  local_c = local_c + -4;
                } while (iVar11 < iVar1 + -3);
              }
              iVar7 = iVar8;
              if (iVar11 < iVar1) {
                local_18 = iVar11;
                do {
                  if (iVar2 <= iVar7) break;
                  iVar8 = iVar9 + 0x400;
                  iVar7 = iVar7 + 1;
                  iVar9 = iVar9 + -1;
                  local_18 = local_18 + 1;
                  *(float *)(iVar5 + -4 + iVar7 * 4) =
                       *(float *)(&DAT_01857ffc +
                                 ((uint)*(byte *)(iVar10 + iVar5 + 0x400 + iVar6) -
                                 (uint)*(byte *)(iVar8 + iVar5)) * 4) *
                       *(float *)(iVar5 + 4 + iVar9 * 4);
                } while (local_18 < iVar1);
              }
LAB_00925d83:
              iVar10 = iVar10 + 1;
              iVar8 = iVar7;
            } while (iVar10 < iVar4);
          }
          *(undefined4 *)(iVar5 + 0x1fc) = 0;
        }
        local_20 = local_20 + 1;
      } while (local_20 < iVar3);
    }
  }
  return 0;
}

