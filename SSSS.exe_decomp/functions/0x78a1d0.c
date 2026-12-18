// rea decompile_all
// name: FUN_0078a1d0
// address: 0x78a1d0
// body: available
// range: 0x78a1d0-0x78a28b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0078a1d0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  undefined4 *puVar4;
  undefined1 local_20 [16];
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = in_ECX;
  iVar1 = FUN_0077e270();
  if (((iVar1 != 0) && (iVar1 = FUN_00782e00(*(undefined4 *)(in_ECX + 0xdc),4), iVar1 != 0)) &&
     (local_10 = *(int *)(iVar1 + 8), local_10 != 0)) {
    local_c = 0;
    do {
      iVar3 = local_c;
      iVar2 = FUN_00788f30(local_20,in_ECX + 0x70,local_c == 1);
      if (iVar2 == 0) break;
      iVar2 = 0;
      if (0 < *(int *)(iVar1 + 4)) {
        puVar4 = (undefined4 *)(local_10 + 0x14);
        do {
          iVar3 = FUN_00782e40(local_20,puVar4 + -5,0,0);
          if (iVar3 != 0) {
            *(undefined4 *)(local_8 + 0x50) = puVar4[-1];
            *(undefined4 *)(local_8 + 0x54) = *puVar4;
          }
          iVar2 = iVar2 + 1;
          puVar4 = puVar4 + 6;
        } while (iVar2 < *(int *)(iVar1 + 4));
        iVar3 = local_c;
      }
      local_c = iVar3 + 1;
      in_ECX = local_8;
    } while (local_c < 2);
    FUN_0077f8e0();
  }
  return;
}

