// rea decompile_all
// name: FUN_008c3090
// address: 0x8c3090
// body: available
// range: 0x8c3090-0x8c3288 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008c3090(void)

{
  bool bVar1;
  int iVar2;
  int unaff_ESI;
  undefined4 local_10;
  int local_c;
  
  if (*(int *)(unaff_ESI + 0x10) < *(int *)(unaff_ESI + 0x130)) {
LAB_008c30e1:
    *(undefined4 *)(unaff_ESI + 0xc) = 0x86;
    return;
  }
  if (((*(short *)(unaff_ESI + 0x158) == 0) || (*(short *)(unaff_ESI + 0x15a) == 0)) ||
     (bVar1 = false, *(short *)(unaff_ESI + 0x15c) == 0)) {
    bVar1 = true;
  }
  if (*(ushort *)(unaff_ESI + 0x11e) < *(ushort *)(unaff_ESI + 0x2c)) {
    if (*(ushort *)(unaff_ESI + 0x120) < *(ushort *)(unaff_ESI + 0x50)) {
      local_c = (**(code **)(unaff_ESI + 0x240))();
      local_10 = (**(code **)(unaff_ESI + 0x23c))();
    }
    else {
      local_c = 0;
      local_10 = 0;
    }
    iVar2 = *(int *)(unaff_ESI + 0x130);
    while (0 < iVar2) {
      *(int *)(unaff_ESI + 0x1c) = *(int *)(unaff_ESI + 0x1c) + -1;
      if (*(uint *)(*(int *)(unaff_ESI + 0x18) + *(int *)(unaff_ESI + 0x1c) * 4) <
          (uint)*(ushort *)(unaff_ESI + 0x74)) {
        if (bVar1) {
          iVar2 = (**(code **)(unaff_ESI + 0x240))();
        }
        else {
          iVar2 = (**(code **)(unaff_ESI + 0x240))();
        }
        (**(code **)(unaff_ESI + 0x23c))();
        if ((iVar2 != 0) && (local_c != 0)) {
          FUN_0088efc0(iVar2,local_10,local_c);
        }
        (**(code **)(unaff_ESI + 0x248))();
      }
      else if (*(char *)(unaff_ESI + 0x231) != '\0') {
        *(undefined4 *)(unaff_ESI + 0xc) = 0x86;
        return;
      }
      *(int *)(unaff_ESI + 0x130) = *(int *)(unaff_ESI + 0x130) + -1;
      iVar2 = *(int *)(unaff_ESI + 0x130);
    }
    *(undefined4 *)(unaff_ESI + 0x130) = 1;
    *(undefined4 *)(unaff_ESI + 0x20) = *(undefined4 *)(unaff_ESI + 0x1c);
  }
  else if (*(char *)(unaff_ESI + 0x231) != '\0') goto LAB_008c30e1;
  return;
}

