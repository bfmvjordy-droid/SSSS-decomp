// rea decompile_all
// name: FUN_0093e680
// address: 0x93e680
// body: available
// range: 0x93e680-0x93e7af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0093e680(void)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  if (*(int *)(in_EAX + 0x11a8) != 0) {
    FUN_0091eebb(*(undefined4 *)(in_EAX + 0x18));
    FUN_009395d0();
    FUN_0091ef07(*(undefined4 *)(in_EAX + 0x18));
  }
  iVar2 = *(int *)(in_EAX + 0x97c) + 0x800;
  *(int *)(in_EAX + 0x11a4) = iVar2;
  if (*(int *)(in_EAX + 0xd30) != 0) {
    *(int *)(in_EAX + 0x11a4) = *(int *)(in_EAX + 0xd5c) + iVar2;
  }
  if (*(int *)(in_EAX + 0xd70) != 0) {
    *(int *)(in_EAX + 0x11a4) = *(int *)(in_EAX + 0x11a4) + *(int *)(in_EAX + 0xd80);
  }
  if (*(int *)(in_EAX + 0x990) != 0) {
    iVar2 = *(int *)(in_EAX + 0x11a4);
    iVar4 = 8;
    piVar3 = (int *)(in_EAX + 0x9c4);
    do {
      iVar1 = piVar3[-7];
      *(int *)(in_EAX + 0x11a4) = iVar2 + iVar1;
      iVar2 = iVar2 + iVar1 + *piVar3;
      *(int *)(in_EAX + 0x11a4) = iVar2;
      iVar2 = iVar2 + piVar3[7];
      *(int *)(in_EAX + 0x11a4) = iVar2;
      iVar2 = iVar2 + piVar3[0xe];
      iVar4 = iVar4 + -1;
      *(int *)(in_EAX + 0x11a4) = iVar2;
      piVar3 = piVar3 + 0x1c;
    } while (iVar4 != 0);
  }
  iVar2 = FUN_00e7047f(*(undefined4 *)(in_EAX + 0x10fc),1);
  iVar4 = FUN_00e7047f(*(undefined4 *)(in_EAX + 0x10f8),1);
  if (*(int *)(in_EAX + 0x11a4) < iVar2 + iVar4) {
    *(int *)(in_EAX + 0x11a4) = iVar2 + iVar4;
  }
  iVar2 = FUN_0093c590();
  if (iVar2 != 0) {
    iVar2 = FUN_0093c670(*(undefined4 *)(in_EAX + 0x1130));
    if (iVar2 != 0) {
      return 1;
    }
    FUN_0091eebb(*(undefined4 *)(in_EAX + 0x18));
    FUN_009395d0();
    FUN_0091ef07(*(undefined4 *)(in_EAX + 0x18));
  }
  return 0;
}

