// rea decompile_all
// name: FUN_007d7c50
// address: 0x7d7c50
// body: available
// range: 0x7d7c50-0x7d7c9e inclusive
// range: 0x7d7ca0-0x7d7dd1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007d7c50(int param_1)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  undefined1 *puVar9;
  int iVar10;
  bool bVar11;
  undefined4 uVar12;
  int local_10;
  int local_8;
  
  FUN_0070d680();
  FUN_007d7c20();
  FUN_006b9bf0();
  uVar12 = 5;
  FUN_00506da0(5);
  iVar2 = FUN_00506c10(uVar12);
  iVar10 = *(int *)(iVar2 + 8);
  local_10 = 0;
  if (0 < iVar10) {
    do {
      piVar3 = (int *)FUN_0053ddc0(iVar2,local_10);
      if (piVar3 != (int *)0x0) {
        if ((piVar3[1] == 0) && (*piVar3 == 0)) {
          *(undefined4 *)(param_1 + piVar3[2] * 4) = 1;
        }
        if (piVar3[1] == 4) {
          local_8 = 0;
          do {
            FUN_00504490(local_8);
            iVar7 = 0;
            do {
              uVar12 = FUN_00504650(iVar7);
              uVar12 = FUN_00504640(uVar12);
              iVar4 = FUN_00504b40(uVar12);
              if (iVar4 == piVar3[2]) break;
              iVar7 = iVar7 + 1;
            } while (iVar7 < 6);
            if (iVar7 != 6) {
              iVar4 = FUN_006bf1a0();
              iVar4 = param_1 + 0x24c + iVar4 * 0x30;
              pbVar8 = &DAT_011c99c4;
              pbVar5 = (byte *)FUN_00503170();
              do {
                bVar1 = *pbVar5;
                bVar11 = bVar1 < *pbVar8;
                if (bVar1 != *pbVar8) {
LAB_007d7d62:
                  iVar6 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
                  goto LAB_007d7d67;
                }
                if (bVar1 == 0) break;
                bVar1 = pbVar5[1];
                bVar11 = bVar1 < pbVar8[1];
                if (bVar1 != pbVar8[1]) goto LAB_007d7d62;
                pbVar5 = pbVar5 + 2;
                pbVar8 = pbVar8 + 2;
              } while (bVar1 != 0);
              iVar6 = 0;
LAB_007d7d67:
              if (iVar6 == 0) break;
              iVar6 = *piVar3;
              *(undefined4 *)(iVar4 + 0x18 + iVar7 * 4) = 1;
              *(uint *)(iVar4 + iVar7 * 4) = (uint)(iVar6 != 0);
            }
            local_8 = local_8 + 1;
          } while (local_8 < 0x93);
        }
      }
      local_10 = local_10 + 1;
    } while (local_10 < iVar10);
  }
  iVar10 = 0;
  puVar9 = (undefined1 *)(param_1 + 0x100c);
  do {
    piVar3 = (int *)FUN_005044e0(iVar10);
    *puVar9 = *(undefined1 *)(*piVar3 + 8);
    iVar10 = iVar10 + 1;
    puVar9 = puVar9 + 0x12;
  } while (iVar10 < 0x49);
  return;
}

