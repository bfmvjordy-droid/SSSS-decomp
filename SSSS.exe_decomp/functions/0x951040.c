// rea decompile_all
// name: FUN_00951040
// address: 0x951040
// body: available
// range: 0x951040-0x95117c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_00951040(void)

{
  int in_EAX;
  int iVar1;
  int *unaff_EDI;
  undefined1 local_14 [8];
  int local_c [2];
  
  *(undefined4 *)(in_EAX + 0xce0) = 0;
  *(undefined4 *)(in_EAX + 0xce4) = 0;
  *(undefined4 *)(in_EAX + 0x708) = 0;
  *(undefined4 *)(in_EAX + 0x70c) = 0;
  iVar1 = FUN_0094aed0();
  if (iVar1 != 0) {
    while( true ) {
      (**(code **)(*unaff_EDI + 0x18))();
      switch(iVar1) {
      case 4:
        iVar1 = FUN_00950740();
        break;
      default:
        goto switchD_009510a0_caseD_5;
      case 8:
        iVar1 = FUN_00950320();
        break;
      case 0x10:
        iVar1 = FUN_0094d7e0();
        break;
      case 0x20:
        iVar1 = FUN_00950d90();
        break;
      case 0x40:
        iVar1 = FUN_0094ce20();
        break;
      case 0x80:
        iVar1 = FUN_0094d6c0(local_c[0]);
      }
      if (iVar1 == 0) break;
      FUN_0095f4e0(local_c,iVar1 - local_c[0],local_c,local_14);
      (**(code **)(*unaff_EDI + 0x20))();
      (**(code **)(*unaff_EDI + 0x1c))();
      if ((*(int *)(in_EAX + 0xce0) != 0) || (iVar1 = FUN_0094aed0(), iVar1 == 0))
      goto LAB_00951158;
    }
switchD_009510a0_caseD_5:
    (**(code **)(*unaff_EDI + 0x1c))();
  }
LAB_00951158:
  *(int *)(in_EAX + 0xce8) = *(int *)(in_EAX + 0xce8) + *(int *)(in_EAX + 0xce0);
  *(int *)(in_EAX + 0xcec) = *(int *)(in_EAX + 0xcec) + *(int *)(in_EAX + 0xce4);
  return -(uint)(*(int *)(in_EAX + 0xce0) != 0) & 0xfffffffe;
}

