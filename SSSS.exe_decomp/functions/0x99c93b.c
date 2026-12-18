// rea decompile_all
// name: FUN_0099c93b
// address: 0x99c93b
// body: available
// range: 0x99c93b-0x99c9f0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0099c93b(void)

{
  bool bVar1;
  int in_EAX;
  int iVar2;
  int local_c;
  int local_8;
  
  bVar1 = false;
  FUN_0099ec94(*(undefined4 *)(in_EAX + 0xa8),&local_c,&local_8);
  if ((local_8 == -2) || (*(int *)(in_EAX + 0x130) != 0)) {
    bVar1 = true;
  }
  FUN_0099c6cd(local_c,local_8);
  if (local_c == 2) {
    iVar2 = DAT_0229fa4c;
LAB_0099c999:
    if (iVar2 != 0) goto LAB_0099c9a1;
  }
  else {
    if (local_c == 3) {
      iVar2 = DAT_0229fa50;
      goto LAB_0099c999;
    }
    if (local_c != 5) {
      return 0;
    }
  }
  if (!bVar1) {
    return 0;
  }
LAB_0099c9a1:
  FUN_0099eea4(*(undefined4 *)(in_EAX + 0xa8),*(undefined4 *)(in_EAX + 0x100),
               *(undefined4 *)(in_EAX + 0x118),*(uint *)(in_EAX + 0x120) + *(uint *)(in_EAX + 0x108)
               ,*(int *)(in_EAX + 0x124) + *(int *)(in_EAX + 0x10c) +
                (uint)CARRY4(*(uint *)(in_EAX + 0x120),*(uint *)(in_EAX + 0x108)));
  _DAT_0229fa70 = _DAT_0229fa70 + 1;
  FUN_0091f002(DAT_01b046b4);
  return 1;
}

