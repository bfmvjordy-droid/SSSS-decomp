// rea decompile_all
// name: FUN_004a0ae0
// address: 0x4a0ae0
// body: available
// range: 0x4a0ae0-0x4a0c14 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_004a0ae0(int param_1)

{
  char *pcVar1;
  char cVar2;
  short sVar3;
  byte bVar4;
  ushort uVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  int unaff_EDI;
  char *local_8;
  
  uVar6 = 0x60;
  local_8 = (char *)0x60;
  if ((unaff_EDI != 0) && (param_1 != 0)) {
    sVar3 = *(short *)(param_1 + 8);
    if ((sVar3 == 1) && (*(short *)(param_1 + 10) == 1)) {
      iVar8 = *(int *)(unaff_EDI + 0x40);
    }
    else {
      iVar8 = *(int *)(unaff_EDI + 0x3c);
    }
    if ((iVar8 != 0) && (pcVar7 = (char *)(iVar8 + unaff_EDI), pcVar7 != (char *)0x0)) {
      pcVar1 = pcVar7 + 1;
      do {
        cVar2 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar2 != '\0');
      local_8 = pcVar7 + (0x61 - (int)pcVar1);
    }
    if ((sVar3 == 1) && (*(short *)(param_1 + 10) == 1)) {
      bVar4 = *(byte *)(unaff_EDI + 0x45);
    }
    else {
      bVar4 = *(byte *)(unaff_EDI + 0x41);
    }
    if (bVar4 != 0) {
      local_8 = (char *)(((uint)(local_8 + 3) & 0xfffffffc) + (uint)bVar4 * 0xc);
    }
    if ((sVar3 == 1) && (*(short *)(param_1 + 10) == 1)) {
      uVar5 = *(ushort *)(unaff_EDI + 0x46);
    }
    else {
      uVar5 = *(ushort *)(unaff_EDI + 0x42);
    }
    uVar6 = (uint)uVar5;
    if (uVar6 != 0) {
      local_8 = (char *)(((uint)(local_8 + 3) & 0xfffffffc) + uVar6 * 4);
      uVar9 = 0;
      if (uVar6 != 0) {
        do {
          if ((sVar3 == 1) && (*(short *)(param_1 + 10) == 1)) {
            iVar8 = *(int *)(unaff_EDI + 0x4c);
            uVar5 = *(ushort *)(unaff_EDI + 0x46);
          }
          else {
            iVar8 = *(int *)(unaff_EDI + 0x48);
            uVar5 = *(ushort *)(unaff_EDI + 0x42);
          }
          if ((((uVar9 < uVar5) && (iVar8 != 0)) && (iVar8 + unaff_EDI != 0)) &&
             (iVar8 = *(int *)(iVar8 + unaff_EDI + uVar9 * 4), iVar8 != 0)) {
            iVar8 = iVar8 + unaff_EDI;
          }
          else {
            iVar8 = 0;
          }
          if (iVar8 != 0) {
            iVar8 = FUN_004a0df0(param_1);
            local_8 = (char *)(iVar8 + ((uint)(local_8 + 0xf) & 0xfffffff0));
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < uVar6);
      }
    }
    uVar6 = (uint)(local_8 + 0xf) & 0xfffffff0;
  }
  return uVar6;
}

