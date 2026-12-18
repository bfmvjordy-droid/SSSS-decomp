// rea decompile_all
// name: FUN_00bb15a0
// address: 0xbb15a0
// body: available
// range: 0xbb15a0-0xbb15dc inclusive
// range: 0xbb15e0-0xbb163d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bb15a0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  ushort uVar5;
  ushort uVar6;
  int iVar7;
  
  do {
    uVar2 = *(undefined4 *)(param_1 + (param_2 + param_3 >> 1) * 4);
    iVar4 = param_3;
    iVar7 = param_2;
    do {
      while( true ) {
        uVar1 = *(ushort *)(param_1 + iVar7 * 4);
        uVar5 = (ushort)uVar2;
        if ((uVar5 <= uVar1) &&
           ((uVar6 = (ushort)((uint)uVar2 >> 0x10), uVar1 != uVar5 ||
            (uVar6 <= *(ushort *)(param_1 + 2 + iVar7 * 4))))) break;
        iVar7 = iVar7 + 1;
      }
      for (; (uVar1 = *(ushort *)(param_1 + iVar4 * 4), uVar5 < uVar1 ||
             ((uVar5 == uVar1 && (uVar6 < *(ushort *)(param_1 + 2 + iVar4 * 4)))));
          iVar4 = iVar4 + -1) {
      }
      if (iVar4 < iVar7) break;
      if (iVar4 != iVar7) {
        uVar3 = *(undefined4 *)(param_1 + iVar4 * 4);
        *(undefined4 *)(param_1 + iVar4 * 4) = *(undefined4 *)(param_1 + iVar7 * 4);
        *(undefined4 *)(param_1 + iVar7 * 4) = uVar3;
      }
      iVar4 = iVar4 + -1;
      iVar7 = iVar7 + 1;
    } while (iVar7 <= iVar4);
    if (param_2 < iVar4) {
      FUN_00bb15a0(param_1,param_2,iVar4,param_4);
    }
    if (param_3 <= iVar7) {
      return;
    }
    param_2 = iVar7;
  } while( true );
}

