// rea decompile_all
// name: FUN_008a3ee0
// address: 0x8a3ee0
// body: available
// range: 0x8a3ee0-0x8a3f3b inclusive
// range: 0x8a3f40-0x8a4010 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


bool FUN_008a3ee0(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int unaff_ESI;
  int iVar5;
  bool bVar6;
  int local_8;
  
  *(int *)(unaff_ESI + 0x28) = *(int *)(unaff_ESI + 0x24) + -0x20;
  iVar5 = *(int *)(unaff_ESI + 0x2c);
  *(int *)(unaff_ESI + 0x5c) = iVar5;
  *(undefined4 *)(unaff_ESI + 0x60) = 0;
  *(undefined2 *)(unaff_ESI + 0x5a) = 0;
  *(undefined4 *)(unaff_ESI + 0x34) = 0;
  *(int *)(iVar5 + 8) = iVar5;
  iVar5 = 0;
  *(undefined2 *)(unaff_ESI + 0x58) = 0;
  local_8 = 0;
  if (0 < *(short *)(unaff_ESI + 0x84)) {
    do {
      *(undefined4 *)(unaff_ESI + 0x68) = 0;
      *(undefined4 *)(unaff_ESI + 100) = 0;
      cVar3 = FUN_008a3ba0(iVar5,*(undefined2 *)(*(int *)(unaff_ESI + 0x90) + local_8 * 2),param_1);
      if (cVar3 != '\0') {
        return true;
      }
      iVar4 = *(int *)(unaff_ESI + 4);
      uVar1 = *(uint *)(unaff_ESI + 0x4c);
      iVar5 = *(short *)(*(int *)(unaff_ESI + 0x90) + local_8 * 2) + 1;
      if (((((uVar1 & iVar4 - 1U) == 0) && (*(int *)(unaff_ESI + 0x50) <= (int)uVar1)) &&
          ((int)uVar1 <= *(int *)(unaff_ESI + 0x54))) &&
         ((*(int *)(unaff_ESI + 100) != 0 &&
          (((*(uint *)(*(int *)(unaff_ESI + 0x5c) + 0xc) ^
            *(uint *)(*(int *)(unaff_ESI + 100) + 0xc)) & 8) == 0)))) {
        *(int *)(unaff_ESI + 0x2c) = *(int *)(unaff_ESI + 0x2c) + -4;
      }
      iVar2 = *(int *)(unaff_ESI + 0x5c);
      if ((*(byte *)(iVar2 + 0xc) & 8) == 0) {
        iVar4 = ((uVar1 - 1) + iVar4 & -iVar4) - uVar1;
        bVar6 = SBORROW4(iVar4,*(int *)(unaff_ESI + 8));
        iVar4 = iVar4 - *(int *)(unaff_ESI + 8);
      }
      else {
        iVar4 = uVar1 - (-iVar4 & uVar1);
        bVar6 = SBORROW4(iVar4,*(int *)(unaff_ESI + 8));
        iVar4 = iVar4 - *(int *)(unaff_ESI + 8);
      }
      cVar3 = FUN_008a3100(bVar6 == iVar4 < 0);
      if (cVar3 != '\0') {
        return true;
      }
      if (*(int *)(unaff_ESI + 100) != 0) {
        *(int *)(iVar2 + 0x1c) = *(int *)(unaff_ESI + 100);
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(short *)(unaff_ESI + 0x84));
  }
  cVar3 = FUN_008a3200();
  if (cVar3 == '\0') {
    return *(uint *)(unaff_ESI + 0x28) <= *(uint *)(unaff_ESI + 0x2c);
  }
  return true;
}

