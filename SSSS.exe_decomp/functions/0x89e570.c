// rea decompile_all
// name: FUN_0089e570
// address: 0x89e570
// body: available
// range: 0x89e570-0x89e5d9 inclusive
// range: 0x89e5e0-0x89e6d4 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_0089e570(int param_1,uint *param_2,char param_3)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint local_10;
  uint local_c;
  uint local_8;
  
  iVar2 = *(int *)(param_1 + 0x10);
  iVar5 = 0;
  uVar7 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(iVar2 + 0xc),*(undefined1 *)(iVar2 + 0xd)),
                            *(undefined1 *)(iVar2 + 0xe)),*(undefined1 *)(iVar2 + 0xf));
  local_8 = *param_2;
  if (uVar7 == 0) {
    return 0;
  }
  uVar4 = 0xffffffff;
  if (param_3 != '\0') {
    local_8 = local_8 + 1;
  }
  local_c = 0;
  uVar6 = 0;
  local_10 = uVar7;
  if (uVar7 != 0) {
    do {
      uVar6 = local_10 + local_c >> 1;
      puVar1 = (undefined1 *)(iVar2 + 0x14 + uVar6 * 0xc);
      uVar3 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(iVar2 + 0x10 + uVar6 * 0xc),puVar1[-3]),
                                puVar1[-2]),puVar1[-1]);
      uVar4 = CONCAT31(CONCAT21(CONCAT11(*puVar1,puVar1[1]),puVar1[2]),puVar1[3]);
      if (local_8 < uVar3) {
        local_10 = uVar6;
      }
      else {
        if (local_8 <= uVar4) {
          iVar5 = (CONCAT31(CONCAT21(CONCAT11(puVar1[4],puVar1[5]),puVar1[6]),puVar1[7]) - uVar3) +
                  local_8;
          goto LAB_0089e67b;
        }
        local_c = uVar6 + 1;
      }
    } while (local_c < local_10);
    iVar5 = 0;
  }
LAB_0089e67b:
  if (param_3 != '\0') {
    if ((uVar4 < local_8) && (uVar6 = uVar6 + 1, uVar6 == uVar7)) {
      return 0;
    }
    *(undefined1 *)(param_1 + 0x18) = 1;
    *(uint *)(param_1 + 0x1c) = local_8;
    *(uint *)(param_1 + 0x24) = uVar6;
    if (iVar5 == 0) {
      FUN_0089e490(param_1);
      if (*(char *)(param_1 + 0x18) == '\0') {
        return 0;
      }
      iVar5 = *(int *)(param_1 + 0x20);
    }
    else {
      *(int *)(param_1 + 0x20) = iVar5;
    }
    if (iVar5 != 0) {
      *param_2 = *(uint *)(param_1 + 0x1c);
    }
  }
  return iVar5;
}

