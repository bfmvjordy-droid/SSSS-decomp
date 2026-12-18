// rea decompile_all
// name: FUN_0068e450
// address: 0x68e450
// body: available
// range: 0x68e450-0x68e536 inclusive
// range: 0x68e540-0x68e58c inclusive
// range: 0x68e590-0x68e63c inclusive
// range: 0x68e640-0x68e677 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0068e450(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int in_ECX;
  int iVar10;
  
  FUN_0068e320();
  if ((((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) || (param_4 == 0)) {
    return 0;
  }
  *(int *)(in_ECX + 0x10) = param_4;
  *(int *)(in_ECX + 4) = param_1;
  uVar9 = param_3 * param_4 + 3 + param_3 * 4 & 0xfffffffc;
  iVar6 = param_1 * param_2 * 4;
  iVar1 = uVar9 + iVar6;
  iVar2 = iVar1 + iVar6;
  iVar10 = param_1 * param_2 * param_3 * 4;
  iVar3 = iVar2 + iVar10;
  *(int *)(in_ECX + 0xc) = param_3;
  iVar4 = iVar3 + iVar6;
  iVar5 = iVar4 + iVar10;
  iVar6 = iVar5 + iVar6;
  *(int *)(in_ECX + 8) = param_2;
  uVar7 = FUN_00404440(iVar6 + iVar10,0,0xffffffff,0);
  *(undefined4 *)(in_ECX + 0x2c) = uVar7;
  *(undefined4 *)(in_ECX + 0x18) = uVar7;
  uVar8 = 0;
  if (*(int *)(in_ECX + 0xc) != 0) {
    do {
      iVar10 = *(int *)(in_ECX + 0x10) * uVar8;
      uVar8 = uVar8 + 1;
      *(int *)(*(int *)(in_ECX + 0x18) + -4 + uVar8 * 4) =
           iVar10 + *(int *)(in_ECX + 0x2c) + param_3 * 4;
    } while (uVar8 < *(uint *)(in_ECX + 0xc));
  }
  *(uint *)(in_ECX + 0x1c) = *(int *)(in_ECX + 0x2c) + uVar9;
  uVar9 = 0;
  if (*(int *)(in_ECX + 8) * *(int *)(in_ECX + 4) != 0) {
    do {
      *(undefined4 *)(*(int *)(in_ECX + 0x1c) + uVar9 * 4) = 0;
      uVar9 = uVar9 + 1;
    } while (uVar9 < (uint)(*(int *)(in_ECX + 8) * *(int *)(in_ECX + 4)));
  }
  uVar9 = 0;
  *(int *)(in_ECX + 0x20) = *(int *)(in_ECX + 0x2c) + iVar1;
  if (*(int *)(in_ECX + 8) * *(int *)(in_ECX + 4) != 0) {
    do {
      *(uint *)(*(int *)(in_ECX + 0x20) + uVar9 * 4) =
           *(int *)(in_ECX + 0x2c) + *(int *)(in_ECX + 0xc) * uVar9 * 4 + iVar2;
      uVar8 = 0;
      if (*(int *)(in_ECX + 0xc) != 0) {
        do {
          *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x20) + uVar9 * 4) + uVar8 * 4) = 0;
          uVar8 = uVar8 + 1;
        } while (uVar8 < *(uint *)(in_ECX + 0xc));
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < (uint)(*(int *)(in_ECX + 8) * *(int *)(in_ECX + 4)));
  }
  *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x2c) + iVar3;
  uVar9 = 0;
  if (*(int *)(in_ECX + 8) * *(int *)(in_ECX + 4) != 0) {
    do {
      *(uint *)(*(int *)(in_ECX + 0x24) + uVar9 * 4) =
           *(int *)(in_ECX + 0x2c) + *(int *)(in_ECX + 0xc) * uVar9 * 4 + iVar4;
      uVar8 = 0;
      if (*(int *)(in_ECX + 0xc) != 0) {
        do {
          *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x24) + uVar9 * 4) + uVar8 * 4) = 0;
          uVar8 = uVar8 + 1;
        } while (uVar8 < *(uint *)(in_ECX + 0xc));
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < (uint)(*(int *)(in_ECX + 8) * *(int *)(in_ECX + 4)));
  }
  *(int *)(in_ECX + 0x28) = *(int *)(in_ECX + 0x2c) + iVar5;
  uVar9 = 0;
  if (*(int *)(in_ECX + 8) * *(int *)(in_ECX + 4) != 0) {
    do {
      *(uint *)(*(int *)(in_ECX + 0x28) + uVar9 * 4) =
           *(int *)(in_ECX + 0x2c) + *(int *)(in_ECX + 0xc) * uVar9 * 4 + iVar6;
      uVar8 = 0;
      if (*(int *)(in_ECX + 0xc) != 0) {
        do {
          *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x28) + uVar9 * 4) + uVar8 * 4) = 0;
          uVar8 = uVar8 + 1;
        } while (uVar8 < *(uint *)(in_ECX + 0xc));
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < (uint)(*(int *)(in_ECX + 8) * *(int *)(in_ECX + 4)));
  }
  return 1;
}

