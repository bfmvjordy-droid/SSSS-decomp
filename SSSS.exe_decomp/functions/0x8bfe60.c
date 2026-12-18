// rea decompile_all
// name: FUN_008bfe60
// address: 0x8bfe60
// body: available
// range: 0x8bfe60-0x8bff1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008bfe60(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int unaff_ESI;
  byte local_c;
  byte local_b;
  char local_a;
  char local_9;
  byte local_8;
  char local_7;
  char local_6;
  byte local_5;
  
  iVar1 = *(int *)(unaff_ESI + 4);
  iVar1 = (**(code **)(*(int *)(iVar1 + 0x214) + 0x68))
                    (iVar1,*(undefined4 *)(param_1 + 0x70),param_2,param_3,
                     *(undefined4 *)(iVar1 + 0x68),unaff_ESI + 0x4c,&local_c);
  if (iVar1 == 0) {
    *(undefined4 *)(unaff_ESI + 0x6c) = 0;
    *(uint *)(unaff_ESI + 0x1c) = (uint)local_c << 6;
    *(uint *)(unaff_ESI + 0x18) = (uint)local_b << 6;
    *(int *)(unaff_ESI + 0x20) = (int)local_a << 6;
    *(int *)(unaff_ESI + 0x24) = (int)local_9 << 6;
    *(uint *)(unaff_ESI + 0x28) = (uint)local_8 << 6;
    *(int *)(unaff_ESI + 0x2c) = (int)local_7 << 6;
    *(int *)(unaff_ESI + 0x30) = (int)local_6 << 6;
    *(uint *)(unaff_ESI + 0x34) = (uint)local_5 << 6;
    *(undefined4 *)(unaff_ESI + 0x48) = 0x62697473;
    if ((param_3 & 0x10) != 0) {
      *(int *)(unaff_ESI + 100) = (int)local_7;
      *(int *)(unaff_ESI + 0x68) = (int)local_6;
      return;
    }
    *(int *)(unaff_ESI + 100) = (int)local_a;
    *(int *)(unaff_ESI + 0x68) = (int)local_9;
  }
  return;
}

