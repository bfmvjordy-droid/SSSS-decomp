// rea decompile_all
// name: FUN_008a01c0
// address: 0x8a01c0
// body: available
// range: 0x8a01c0-0x8a03ca inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008a01c0(int param_1,short param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  code *pcVar6;
  undefined2 *puVar7;
  int iVar8;
  int local_20;
  int local_1c;
  int local_18;
  uint local_14;
  int local_c;
  bool local_5;
  
  uVar4 = *(undefined4 *)(param_1 + 100);
  puVar1 = *(undefined2 **)(param_1 + 0x168);
  local_14 = (uint)*(ushort *)(param_1 + 0x158);
  local_c = 0;
  local_1c = -1;
  local_18 = -1;
  iVar8 = -1;
  local_20 = -1;
  local_5 = false;
  iVar5 = -1;
  puVar7 = puVar1;
  if (*(ushort *)(param_1 + 0x158) != 0) {
    iVar5 = 0;
    do {
      if ((puVar7[3] == param_2) && (puVar7[4] != 0)) {
        switch(*puVar7) {
        case 0:
        case 2:
          local_20 = iVar5;
          break;
        case 1:
          if (puVar7[2] == 0) {
            local_18 = iVar5;
          }
          else if (puVar7[1] == 0) {
            local_1c = iVar5;
          }
          break;
        case 3:
          if (((iVar8 == -1) || ((puVar7[2] & 0x3ff) == 9)) &&
             (((ushort)puVar7[1] < 2 || (puVar7[1] == 10)))) {
            local_5 = (puVar7[2] & 0x3ff) == 9;
            iVar8 = iVar5;
          }
        }
      }
      iVar5 = iVar5 + 1;
      puVar7 = puVar7 + 10;
      local_14 = local_14 - 1;
    } while (local_14 != 0);
    iVar5 = local_18;
  }
  if (-1 < iVar5) {
    local_1c = iVar5;
  }
  pcVar6 = (code *)0x0;
  if ((iVar8 < 0) || ((-1 < local_1c && (local_5 == false)))) {
    if (-1 < local_1c) {
      puVar7 = puVar1 + local_1c * 10;
      pcVar6 = FUN_008a0150;
      goto LAB_008a02f2;
    }
    if (local_20 < 0) goto LAB_008a02f2;
    puVar7 = puVar1 + local_20 * 10;
  }
  else {
    puVar7 = puVar1 + iVar8 * 10;
    if ((1 < (ushort)puVar1[iVar8 * 10 + 1]) && (puVar1[iVar8 * 10 + 1] != 10)) goto LAB_008a02f2;
  }
  pcVar6 = FUN_008a00d0;
LAB_008a02f2:
  if (puVar7 == (undefined2 *)0x0) {
    *param_3 = 0;
    return 0;
  }
  if (pcVar6 == (code *)0x0) {
    *param_3 = 0;
    return 0;
  }
  if (*(int *)(puVar7 + 8) == 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x16c);
    uVar3 = FUN_00894f00(uVar4,1,0,puVar7[4],0,&local_c);
    *(undefined4 *)(puVar7 + 8) = uVar3;
    if (((local_c != 0) || (local_c = FUN_008914a0(uVar2,*(undefined4 *)(puVar7 + 6)), local_c != 0)
        ) || (local_c = FUN_008931b0(uVar2,*(undefined4 *)(puVar7 + 8),puVar7[4]), local_c != 0)) {
      FUN_00891fe0(uVar4,*(undefined4 *)(puVar7 + 8));
      *(undefined4 *)(puVar7 + 8) = 0;
      puVar7[4] = 0;
      *param_3 = 0;
      return local_c;
    }
  }
  uVar4 = (*pcVar6)(puVar7,uVar4);
  *param_3 = uVar4;
  return local_c;
}

