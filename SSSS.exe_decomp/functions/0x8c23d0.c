// rea decompile_all
// name: FUN_008c23d0
// address: 0x8c23d0
// body: available
// range: 0x8c23d0-0x8c24c0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008c23d0(void)

{
  ushort uVar1;
  char cVar2;
  ushort uVar3;
  ushort uVar4;
  ushort *in_EAX;
  int unaff_ESI;
  uint uVar5;
  undefined1 local_3c [16];
  int local_2c;
  undefined4 local_18;
  undefined1 local_14 [4];
  uint local_10;
  uint local_c;
  short local_8;
  
  local_10 = (uint)*in_EAX;
  uVar5 = (uint)(short)*in_EAX;
  if (uVar5 < (uint)(int)*(short *)(unaff_ESI + 0x9a)) {
    cVar2 = FUN_008c21e0(local_14,&local_18,local_3c);
    if (cVar2 == '\0') {
      if ((short)local_10 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = (*(short *)(*(int *)(unaff_ESI + 0xac) + -2 + uVar5 * 2) -
                *(short *)(unaff_ESI + 0xb0)) + 1;
      }
      uVar4 = *(short *)(*(int *)(unaff_ESI + 0xac) + uVar5 * 2) - *(short *)(unaff_ESI + 0xb0);
      local_c = (uint)uVar4;
      uVar1 = *(ushort *)(unaff_ESI + 0x74);
      if (uVar1 <= uVar4) {
        if (uVar1 == 0) {
          local_c = 0;
        }
        else {
          local_c = uVar1 - 1 & 0xffff;
        }
      }
      local_10 = (uint)uVar3;
      if (uVar3 <= (ushort)local_c) {
        do {
          if ((local_2c != *(int *)(unaff_ESI + 0x7c)) || (local_8 != (short)local_10)) {
            FUN_008c22c0(local_18);
          }
          local_10 = local_10 + 1;
        } while ((ushort)local_10 <= (ushort)local_c);
      }
    }
  }
  else if (*(char *)(unaff_ESI + 0x231) != '\0') {
    *(undefined4 *)(unaff_ESI + 0xc) = 0x86;
    return;
  }
  return;
}

