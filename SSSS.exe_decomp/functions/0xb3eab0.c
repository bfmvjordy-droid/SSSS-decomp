// rea decompile_all
// name: FUN_00b3eab0
// address: 0xb3eab0
// body: available
// range: 0xb3eab0-0xb3eb6c inclusive
// range: 0xb3eb70-0xb3ebff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b3eab0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  
  iVar9 = *in_ECX;
  iVar2 = *(int *)(iVar9 + 0x10 + param_1 * 0x14);
  iVar1 = iVar9 + param_1 * 0x14;
  if (iVar2 == 0) {
    piVar6 = in_ECX + 4;
  }
  else {
    iVar9 = iVar9 + iVar2 * 0x14;
    piVar6 = (int *)(iVar9 + 8);
    if (*(int *)(iVar9 + 8) != param_1) {
      piVar6 = (int *)(iVar9 + 0xc);
    }
  }
  iVar9 = *(int *)(iVar1 + 8);
  if (iVar9 == 0) {
    iVar9 = *(int *)(iVar1 + 0xc);
    if (iVar9 == 0) {
      *piVar6 = 0;
      *(int *)(iVar1 + 8) = param_1;
      *(undefined4 *)(iVar1 + 0x10) = 0;
      return;
    }
  }
  else if (*(int *)(iVar1 + 0xc) != 0) {
    uVar5 = in_ECX[7] << 5 ^ in_ECX[7];
    uVar5 = uVar5 >> 7 ^ uVar5;
    uVar5 = uVar5 << 0x16 ^ uVar5;
    in_ECX[7] = uVar5;
    uVar7 = in_ECX[9] + in_ECX[10] + in_ECX[8];
    in_ECX[8] = in_ECX[9];
    in_ECX[6] = in_ECX[6] + 0x542023ab;
    uVar8 = uVar7 & 0x7fffffff;
    in_ECX[9] = uVar8;
    in_ECX[10] = (uint)((int)uVar7 < 0);
    iVar9 = *in_ECX;
    uVar5 = in_ECX[6] + uVar5 + uVar8 >> 1 & 1;
    iVar3 = *(int *)(iVar1 + 8 + uVar5 * 4);
    iVar10 = 1 - uVar5;
    for (iVar4 = *(int *)(iVar9 + 8 + (iVar10 + iVar3 * 5) * 4); iVar4 != 0;
        iVar4 = *(int *)(iVar9 + 8 + (iVar10 + iVar4 * 5) * 4)) {
      iVar3 = iVar4;
    }
    *(undefined4 *)(iVar9 + 8 + (iVar10 + iVar3 * 5) * 4) = *(undefined4 *)(iVar1 + 8 + iVar10 * 4);
    *(int *)(*in_ECX + 0x10 + *(int *)(iVar1 + 8 + iVar10 * 4) * 0x14) = iVar3;
    iVar9 = *(int *)(iVar1 + 8 + uVar5 * 4);
    *piVar6 = iVar9;
    *(int *)(*in_ECX + 0x10 + iVar9 * 0x14) = iVar2;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    *(int *)(iVar1 + 8) = param_1;
    return;
  }
  *piVar6 = iVar9;
  *(int *)(*in_ECX + 0x10 + iVar9 * 0x14) = iVar2;
  *(int *)(iVar1 + 8) = param_1;
  *(undefined4 *)(iVar1 + 0x10) = 0;
  return;
}

