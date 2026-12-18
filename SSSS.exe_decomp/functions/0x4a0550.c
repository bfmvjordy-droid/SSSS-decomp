// rea decompile_all
// name: FUN_004a0550
// address: 0x4a0550
// body: available
// range: 0x4a0550-0x4a05fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_004a0550(char *param_1,int param_2)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  
  iVar3 = (int)param_1;
  uVar4 = 0x40;
  param_1 = (char *)0x40;
  if ((iVar3 != 0) && (param_2 != 0)) {
    if ((*(int *)(iVar3 + 0x30) != 0) &&
       (pcVar5 = (char *)(*(int *)(iVar3 + 0x30) + iVar3), pcVar5 != (char *)0x0)) {
      pcVar1 = pcVar5 + 1;
      do {
        cVar2 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar2 != '\0');
      param_1 = pcVar5 + (0x41 - (int)pcVar1);
    }
    uVar4 = (uint)*(ushort *)(iVar3 + 0x36);
    if (uVar4 != 0) {
      param_1 = (char *)(((uint)(param_1 + 3) & 0xfffffffc) + uVar4 * 4);
      uVar7 = 0;
      if (uVar4 != 0) {
        if (uVar4 == 0) goto LAB_004a05e5;
        do {
          if ((((*(int *)(iVar3 + 0x38) != 0) &&
               (iVar6 = *(int *)(iVar3 + 0x38) + iVar3, iVar6 != 0)) &&
              (iVar6 = *(int *)(iVar6 + uVar7 * 4), iVar6 != 0)) && (iVar6 + iVar3 != 0)) {
            iVar6 = FUN_004a0ae0(param_2);
            param_1 = (char *)(iVar6 + ((uint)(param_1 + 0xf) & 0xfffffff0));
          }
LAB_004a05e5:
          uVar7 = uVar7 + 1;
        } while (uVar7 < *(ushort *)(iVar3 + 0x36));
      }
    }
    uVar4 = (uint)(param_1 + 0xf) & 0xfffffff0;
  }
  return uVar4;
}

