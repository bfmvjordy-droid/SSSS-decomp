// rea decompile_all
// name: FUN_008a7340
// address: 0x8a7340
// body: available
// range: 0x8a7340-0x8a746f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008a7340(void)

{
  uint uVar1;
  int in_EAX;
  uint uVar2;
  char cVar3;
  uint *in_ECX;
  uint *puVar4;
  uint uVar5;
  int local_1c;
  uint local_14;
  uint local_10;
  uint local_8;
  
  local_8 = *(uint *)in_ECX[in_EAX * 10 + 0xf];
  uVar5 = ((uint *)in_ECX[in_EAX * 10 + 0xf])[2];
  cVar3 = (in_EAX != 0) + '\x01';
  FUN_0088f190(0x20,*(undefined4 *)(in_EAX * 0xcc + 200 + in_ECX[6]));
  if ((1 < local_8) && (uVar2 = *in_ECX, uVar2 != 0)) {
    uVar1 = *(uint *)(uVar5 + 0xc);
    if (uVar1 <= uVar2) {
      uVar2 = uVar1;
    }
    local_1c = local_8 - 1;
    do {
      local_14 = uVar5 + 0x10;
      local_10 = *in_ECX;
      if (*(uint *)(uVar5 + 0x1c) <= *in_ECX) {
        local_10 = *(uint *)(uVar5 + 0x1c);
      }
      if (0 < (int)(local_10 - uVar2)) {
        uVar5 = in_ECX[2];
        FUN_008a6720();
        FUN_008a7160(uVar2 * 0x30 + uVar5,local_10 - uVar2,cVar3);
      }
      local_8 = local_8 - 1;
      local_1c = local_1c + -1;
      uVar2 = local_10;
      uVar5 = local_14;
    } while (local_1c != 0);
  }
  if (local_8 == 1) {
    uVar5 = in_ECX[2];
    uVar2 = *in_ECX;
    FUN_008a6720();
    FUN_008a7160(uVar5,uVar2,cVar3);
  }
  uVar5 = *in_ECX;
  if (uVar5 != 0) {
    puVar4 = (uint *)(in_ECX[2] + 0x10);
    do {
      if ((puVar4[4] != 0) && ((*puVar4 & 0x10) == 0)) {
        *puVar4 = *puVar4 | 0x10;
      }
      puVar4 = puVar4 + 0xc;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  return;
}

