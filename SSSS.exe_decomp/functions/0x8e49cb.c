// rea decompile_all
// name: FUN_008e49cb
// address: 0x8e49cb
// body: available
// range: 0x8e49cb-0x8e4ac4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_008e49cb(undefined4 param_1,undefined1 param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_ESI;
  int local_10;
  int *local_c;
  
  *(undefined1 *)(unaff_ESI + 0x34) = 1;
  if ((0 < *(int *)(unaff_ESI + 0x10)) && (iVar2 = FUN_0090ebe1(param_1), iVar2 != 0)) {
    local_c = *(int **)(unaff_ESI + 8);
    sVar1 = 0;
    local_10 = 0;
    iVar5 = 0;
    if (local_c != (int *)0x0) {
      do {
        iVar5 = *local_c;
        iVar3 = FUN_0090a520(unaff_ESI + 0x20,iVar5,param_1,*(undefined4 *)(unaff_ESI + 0x48));
        if (iVar3 != 0) {
          *(short *)(iVar3 + 10) = sVar1;
          *(undefined1 *)(iVar3 + 9) = *(undefined1 *)(iVar5 + 0x19);
          FUN_0090ed63(iVar2,iVar3);
          if (local_10 == 0) {
            local_10 = iVar3;
          }
        }
        local_c = (int *)local_c[1];
        sVar1 = sVar1 + 1;
      } while (local_c != (int *)0x0);
      iVar5 = local_10;
    }
    if (0 < *(short *)(iVar2 + 0x14)) {
      *(undefined1 *)(iVar2 + 0x1a) = param_2;
      *(undefined1 *)(iVar2 + 0x18) = 1;
      if (*(int *)(unaff_ESI + 0x18) == 0) {
        *(int *)(unaff_ESI + 0x14) = iVar2;
      }
      else {
        *(undefined4 *)(iVar2 + 4) = 0;
        *(int *)(*(int *)(unaff_ESI + 0x18) + 4) = iVar2;
      }
      *(int *)(unaff_ESI + 0x1c) = *(int *)(unaff_ESI + 0x1c) + 1;
      *(int *)(unaff_ESI + 0x18) = iVar2;
      uVar4 = FUN_0090ed01(iVar2);
      FUN_008ee8d4(*(undefined4 *)(iVar5 + 0xc),*(undefined4 *)(unaff_ESI + 0x38),
                   *(undefined4 *)(unaff_ESI + 0x3c));
      FUN_008ee8f4(*(undefined4 *)(iVar5 + 0xc),*(undefined4 *)(unaff_ESI + 0x40),
                   *(undefined4 *)(unaff_ESI + 0x44));
      *(undefined4 *)(unaff_ESI + 0x30) = uVar4;
      return uVar4;
    }
    FUN_0090ec8d(iVar2);
  }
  return 0xffffffff;
}

