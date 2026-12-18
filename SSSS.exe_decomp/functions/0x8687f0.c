// rea decompile_all
// name: FUN_008687f0
// address: 0x8687f0
// body: available
// range: 0x8687f0-0x868a79 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008687f0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  int local_8;
  
  uVar2 = param_1;
  FUN_00882570(param_1);
  if ((*(int *)(in_ECX + 0x200) != 0) && (*(int *)(in_ECX + 0x200) != *(int *)(in_ECX + 0x1f0))) {
    FUN_00826520(param_1);
  }
  iVar4 = 0;
  if (0 < *(int *)(in_ECX + 0x318) + 1) {
    do {
      if (((*(int *)(in_ECX + 0x334) != 0) &&
          (iVar3 = *(int *)(*(int *)(in_ECX + 0x334) + iVar4 * 4), iVar3 != 0)) &&
         (iVar3 != *(int *)(in_ECX + 0x1f0))) {
        FUN_00826520(param_1);
      }
      if (iVar4 < *(int *)(in_ECX + 0x318)) {
        if (*(int *)(in_ECX + 0x338) != 0) {
          FUN_00826520(param_1);
        }
        if ((*(int *)(in_ECX + 0x33c) != 0) && (*(int *)(*(int *)(in_ECX + 0x33c) + iVar4 * 4) != 0)
           ) {
          FUN_00826520(param_1);
        }
        if ((*(int *)(in_ECX + 0x340) != 0) && (*(int *)(*(int *)(in_ECX + 0x340) + iVar4 * 4) != 0)
           ) {
          FUN_00826520(param_1);
        }
        if ((*(int *)(in_ECX + 0x344) != 0) && (*(int *)(*(int *)(in_ECX + 0x344) + iVar4 * 4) != 0)
           ) {
          FUN_00826520(param_1);
        }
        if ((*(int *)(in_ECX + 0x350) != 0) && (*(int *)(*(int *)(in_ECX + 0x350) + iVar4 * 4) != 0)
           ) {
          FUN_00826520(param_1);
        }
        if ((*(int *)(in_ECX + 0x354) != 0) && (*(int *)(*(int *)(in_ECX + 0x354) + iVar4 * 4) != 0)
           ) {
          FUN_00826520(param_1);
        }
        if ((*(int *)(in_ECX + 0x348) != 0) && (*(int *)(*(int *)(in_ECX + 0x348) + iVar4 * 4) != 0)
           ) {
          FUN_00826520(param_1);
        }
        if ((*(int *)(in_ECX + 0x34c) != 0) && (*(int *)(*(int *)(in_ECX + 0x34c) + iVar4 * 4) != 0)
           ) {
          FUN_00826520(param_1);
        }
        if ((*(int *)(in_ECX + 0x358) != 0) && (*(int *)(*(int *)(in_ECX + 0x358) + iVar4 * 4) != 0)
           ) {
          FUN_00826520(param_1);
        }
        if ((*(int *)(in_ECX + 0x35c) != 0) && (*(int *)(*(int *)(in_ECX + 0x35c) + iVar4 * 4) != 0)
           ) {
          FUN_00826520(param_1);
        }
        if (*(int *)(in_ECX + 0x360) != 0) {
          FUN_00826520(param_1);
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(in_ECX + 0x318) + 1);
  }
  iVar4 = 0;
  if (0 < *(int *)(in_ECX + 0x368)) {
    do {
      FUN_00826520(param_1);
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(in_ECX + 0x368));
  }
  local_8 = 0;
  if (0 < *(int *)(in_ECX + 0xb4)) {
    param_1 = 0;
    do {
      iVar4 = *(int *)(in_ECX + 0x370) + param_1;
      if (*(char *)(in_ECX + 0x108) == '\0') {
        FUN_00826520(uVar2);
        iVar3 = *(int *)(iVar4 + 0x6c);
      }
      else {
        if (*(int *)(iVar4 + 0x58) != 0) {
          FUN_00826520(uVar2);
        }
        if (*(int *)(iVar4 + 0x5c) != 0) {
          FUN_00826520(uVar2);
        }
        if (*(int *)(iVar4 + 0x60) != 0) {
          FUN_00826520(uVar2);
        }
        iVar3 = *(int *)(iVar4 + 100);
      }
      if (iVar3 != 0) {
        FUN_00826520(uVar2);
      }
      iVar3 = *(int *)(iVar4 + 0x44);
      iVar1 = *(int *)(iVar4 + 0x40);
      if (*(int *)(iVar4 + 0x3c) != 0) {
        FUN_00826520(uVar2);
      }
      if (iVar1 != 0) {
        FUN_00826520(uVar2);
      }
      if (iVar3 != 0) {
        FUN_00826520(uVar2);
      }
      if (*(int *)(iVar4 + 0x70) != 0) {
        FUN_00826520(uVar2);
      }
      if (*(int *)(iVar4 + 0x74) != 0) {
        FUN_00826520(uVar2);
      }
      param_1 = param_1 + 0xc0;
      local_8 = local_8 + 1;
    } while (local_8 < *(int *)(in_ECX + 0xb4));
  }
  return;
}

