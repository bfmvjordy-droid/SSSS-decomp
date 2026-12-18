// rea decompile_all
// name: FUN_008f1549
// address: 0x8f1549
// body: available
// range: 0x8f1549-0x8f1662 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008f1549(undefined1 *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  puVar2 = param_1;
  if (DAT_01ff3ddc != (code *)0x0) {
    FUN_0091f250(&local_14,0,0xc);
    local_10 = *(undefined4 *)(param_1 + 0x44);
    local_14 = 3;
    local_c = FUN_008f4679(param_1);
    (*DAT_01ff3ddc)(DAT_01ff3de0,&local_14);
  }
  uVar3 = FUN_008f4679(param_1);
  FUN_008d59ec(uVar3);
  *param_1 = 1;
  local_8 = FUN_008db513();
  param_1 = (undefined1 *)0x0;
  if (local_8 != 0) {
    do {
      iVar1 = (int)param_1 * 2;
      if (*(short *)(iVar1 + *(int *)(puVar2 + 0x10)) != -1) {
        if ((*(uint *)(puVar2 + 0x54) & 2) == 0) {
          FUN_008fb1b3(*(short *)(iVar1 + *(int *)(puVar2 + 0x10)),*(uint *)(puVar2 + 0x54) == 0,1,
                       puVar2);
        }
        if (puVar2[2] == '\x01') {
          iVar4 = FUN_008d5028(*(undefined4 *)(puVar2 + 0x44));
          if (iVar4 == 0) {
            uVar6 = *(undefined2 *)(*(int *)(puVar2 + 0x10) + iVar1);
          }
          else {
            iVar5 = FUN_008f572b(iVar4);
            uVar6 = *(undefined2 *)(*(int *)(puVar2 + 0x10) + iVar1);
            if (iVar5 != 0) {
              FUN_008f5753(iVar4);
              goto LAB_008f162f;
            }
          }
          FUN_008fcb3f(uVar6,puVar2);
        }
LAB_008f162f:
        *(undefined2 *)(iVar1 + *(int *)(puVar2 + 0x10)) = 0xffff;
      }
      param_1 = (undefined1 *)((int)param_1 + 1);
    } while (param_1 < local_8);
  }
  if ((*(int *)(puVar2 + 8) != 0) || (*(int *)(puVar2 + 0xc) != 0)) {
    FUN_008f10f9(puVar2);
  }
  return;
}

