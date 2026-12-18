// rea decompile_all
// name: FUN_004b17f0
// address: 0x4b17f0
// body: available
// range: 0x4b17f0-0x4b18e9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004b17f0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  int local_10;
  int local_c;
  int local_8;
  
  *(undefined4 **)(in_ECX + 0xa0) = param_1;
  local_8 = 0;
  if (0 < *(short *)(*(int *)(in_ECX + 0x9c) + 0xc)) {
    local_10 = 0;
    local_c = 0;
    do {
      iVar3 = *(int *)(in_ECX + 0x9c);
      if (((*(int *)(iVar3 + 0x10) == 0) || (*(short *)(iVar3 + 0xc) <= local_8)) ||
         (iVar1 = *(int *)(iVar3 + 0x10) + local_c, iVar1 == 0)) {
        iVar1 = 0;
      }
      else {
        iVar1 = iVar1 + iVar3;
      }
      iVar3 = *(int *)(in_ECX + 0x98) + local_10;
      if ((*(int *)(in_ECX + 0xa4) == 0) || (*(char *)(iVar1 + 0x20) == '\0')) {
        uVar2 = (**(code **)*param_1)(iVar1);
        *(undefined4 *)(iVar3 + 0x78) = uVar2;
      }
      else {
        uVar2 = (**(code **)*param_1)(iVar1 + 0x20);
        *(undefined4 *)(iVar3 + 0x78) = uVar2;
        if ((*(byte *)(iVar1 + 0x58) & 1) != 0) {
          *(undefined4 *)(iVar3 + 0x40) = 0xbf800000;
        }
        if ((*(byte *)(iVar1 + 0x58) & 2) != 0) {
          *(undefined4 *)(iVar3 + 0x44) = 0xbf800000;
        }
        if ((*(byte *)(iVar1 + 0x58) & 4) == 0) {
          *(uint *)(iVar3 + 0x70) = *(uint *)(iVar3 + 0x70) | 0x40000000;
        }
        else {
          *(uint *)(iVar3 + 0x70) = *(uint *)(iVar3 + 0x70) | 0x40000000;
          *(undefined4 *)(iVar3 + 0x48) = 0xbf800000;
        }
      }
      if (*(int *)(iVar3 + 0x78) < 0) {
        *(undefined4 *)(iVar3 + 0x6c) = 0;
      }
      local_c = local_c + 0xb0;
      local_10 = local_10 + 0x80;
      local_8 = local_8 + 1;
    } while (local_8 < *(short *)(*(int *)(in_ECX + 0x9c) + 0xc));
  }
  return;
}

