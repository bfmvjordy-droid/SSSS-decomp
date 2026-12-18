// rea decompile_all
// name: FUN_00ba0610
// address: 0xba0610
// body: available
// range: 0xba0610-0xba06cc inclusive
// range: 0xba06d0-0xba075c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ba0610(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  
  iVar5 = *in_ECX;
  iVar1 = *(int *)(param_1 * 0x10 + 0xc + iVar5);
  iVar4 = param_1 * 0x10 + iVar5;
  if (iVar1 == 0) {
    piVar7 = in_ECX + 4;
  }
  else {
    iVar5 = iVar5 + iVar1 * 0x10;
    piVar7 = (int *)(iVar5 + 4);
    if (*(int *)(iVar5 + 4) != param_1) {
      piVar7 = (int *)(iVar5 + 8);
    }
  }
  iVar5 = *(int *)(iVar4 + 4);
  if (iVar5 == 0) {
    iVar5 = *(int *)(iVar4 + 8);
    if (iVar5 == 0) {
      *piVar7 = 0;
      *(int *)(iVar4 + 4) = param_1;
      *(undefined4 *)(iVar4 + 0xc) = 0;
      return;
    }
  }
  else if (*(int *)(iVar4 + 8) != 0) {
    uVar6 = in_ECX[7] << 5 ^ in_ECX[7];
    uVar6 = uVar6 >> 7 ^ uVar6;
    uVar6 = uVar6 << 0x16 ^ uVar6;
    in_ECX[7] = uVar6;
    uVar8 = in_ECX[9] + in_ECX[10] + in_ECX[8];
    in_ECX[8] = in_ECX[9];
    in_ECX[6] = in_ECX[6] + 0x542023ab;
    uVar9 = uVar8 & 0x7fffffff;
    in_ECX[9] = uVar9;
    in_ECX[10] = (uint)((int)uVar8 < 0);
    iVar5 = *in_ECX;
    uVar6 = in_ECX[6] + uVar6 + uVar9 >> 1 & 1;
    iVar2 = *(int *)(iVar4 + 4 + uVar6 * 4);
    iVar10 = 1 - uVar6;
    for (iVar3 = *(int *)(iVar5 + 4 + (iVar10 + iVar2 * 4) * 4); iVar3 != 0;
        iVar3 = *(int *)(iVar5 + 4 + (iVar10 + iVar3 * 4) * 4)) {
      iVar2 = iVar3;
    }
    *(undefined4 *)(iVar5 + 4 + (iVar10 + iVar2 * 4) * 4) = *(undefined4 *)(iVar4 + 4 + iVar10 * 4);
    *(int *)(*in_ECX + 0xc + *(int *)(iVar4 + 4 + iVar10 * 4) * 0x10) = iVar2;
    iVar5 = *(int *)(iVar4 + 4 + uVar6 * 4);
    *piVar7 = iVar5;
    *(int *)(*in_ECX + 0xc + iVar5 * 0x10) = iVar1;
    *(undefined4 *)(iVar4 + 0xc) = 0;
    *(int *)(iVar4 + 4) = param_1;
    return;
  }
  *piVar7 = iVar5;
  *(int *)(*in_ECX + 0xc + iVar5 * 0x10) = iVar1;
  *(int *)(iVar4 + 4) = param_1;
  *(undefined4 *)(iVar4 + 0xc) = 0;
  return;
}

