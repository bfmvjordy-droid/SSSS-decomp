// rea decompile_all
// name: FUN_008b16e0
// address: 0x8b16e0
// body: available
// range: 0x8b16e0-0x8b171c inclusive
// range: 0x8b1720-0x8b17cd inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008b16e0(byte *param_1)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  byte *in_EAX;
  uint uVar4;
  uint uVar5;
  int *in_EDX;
  undefined1 *puVar6;
  uint local_20;
  undefined1 *local_18;
  int local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  puVar6 = (undefined1 *)*in_EDX;
  local_10 = in_EDX[2];
  local_14 = in_EDX[4];
  uVar5 = 0;
  bVar3 = true;
  local_8 = 0x80;
  local_c = 0;
  local_20 = 0;
  bVar2 = true;
  local_18 = puVar6;
  if (0 < local_14) {
    do {
      if (bVar2) {
        uVar4 = local_20;
        do {
          if (bVar3) {
            if (param_1 <= in_EAX) break;
            bVar1 = *in_EAX;
            uVar4 = bVar1 & 0xf;
            in_EAX = in_EAX + 1;
            bVar3 = false;
            uVar5 = (int)(uint)bVar1 >> 4;
            local_20 = uVar4;
          }
          else {
            bVar3 = true;
            uVar5 = uVar4;
          }
        } while (uVar5 == 0);
      }
      if (bVar3) {
        local_c = local_c | local_8;
        puVar6 = local_18;
      }
      local_10 = local_10 + -1;
      local_8 = local_8 >> 1;
      if (local_10 < 1) {
        *puVar6 = (undefined1)local_c;
        local_10 = in_EDX[2];
        *in_EDX = *in_EDX + in_EDX[1];
        puVar6 = (undefined1 *)*in_EDX;
LAB_008b1790:
        local_c = 0;
        local_8 = 0x80;
        local_18 = puVar6;
      }
      else if (local_8 == 0) {
        *puVar6 = (undefined1)local_c;
        puVar6 = puVar6 + 1;
        goto LAB_008b1790;
      }
      uVar5 = uVar5 - 1;
      bVar2 = (int)uVar5 < 1;
      local_14 = local_14 + -1;
    } while (0 < local_14);
    if (local_8 != 0x80) {
      *puVar6 = (undefined1)local_c;
    }
  }
  return;
}

