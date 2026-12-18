// rea decompile_all
// name: FUN_0093add0
// address: 0x93add0
// body: available
// range: 0x93add0-0x93af5e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0093add0(void)

{
  int iVar1;
  int iVar2;
  int unaff_EDI;
  int local_38 [9];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  if ((((unaff_EDI != 0) && (iVar1 = *(int *)(unaff_EDI + 0x10fc), iVar1 != 0)) &&
      (iVar2 = *(int *)(unaff_EDI + 4), iVar2 != 0)) &&
     (((iVar2 != 1 && (iVar2 != 2)) &&
      (((*(uint *)(unaff_EDI + 0x928) & 1) != (uint)*(ushort *)(unaff_EDI + 0x920) &&
       (*(int *)(((uint)*(ushort *)(unaff_EDI + 0x920) * 9 + 9) * 0x80 + unaff_EDI) != 1)))))) {
    local_14 = 0;
    local_10 = 0;
    iVar2 = FUN_00e7047f(iVar1,1);
    if (iVar2 != 0) {
      FUN_00e70437(iVar1,1,0xffffffff,&local_c);
      if (0x1f < local_8) {
        FUN_00e6f09b(local_c,local_8,local_38);
        local_14 = FUN_00e6f30d(local_c,local_8,&local_10);
        if (local_38[0] == 0x43524944) {
          iVar2 = (uint)*(ushort *)(unaff_EDI + 0x920) * 0x480 + 0x20 + unaff_EDI;
          FUN_009397e0();
          *(undefined4 *)((uint)*(ushort *)(unaff_EDI + 0x920) * 0x480 + 0x484 + unaff_EDI) =
               *(undefined4 *)(iVar2 + 0x60);
          *(undefined4 *)((uint)*(ushort *)(unaff_EDI + 0x920) * 0x480 + 0x488 + unaff_EDI) =
               *(undefined4 *)(iVar2 + 0x14);
          *(undefined4 *)((uint)*(ushort *)(unaff_EDI + 0x920) * 0x480 + 0x48c + unaff_EDI) =
               *(undefined4 *)(iVar2 + 0x3e4);
          *(undefined4 *)((uint)*(ushort *)(unaff_EDI + 0x920) * 0x480 + 0x490 + unaff_EDI) =
               *(undefined4 *)(iVar2 + 0x400);
          *(undefined4 *)((uint)*(ushort *)(unaff_EDI + 0x920) * 0x480 + 0x494 + unaff_EDI) = 0;
          *(undefined4 *)(((uint)*(ushort *)(unaff_EDI + 0x920) * 9 + 9) * 0x80 + unaff_EDI) = 1;
        }
      }
      FUN_00e70468(iVar1,0,&local_c);
    }
  }
  return;
}

