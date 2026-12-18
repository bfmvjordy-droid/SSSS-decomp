// rea decompile_all
// name: FUN_00b2f780
// address: 0xb2f780
// body: available
// range: 0xb2f780-0xb2f87d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_00b2f780(int param_1,int param_2,int param_3,int param_4)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  *(int *)(param_4 + 0xc) = param_2;
  *(undefined4 *)(param_4 + 0x40) = 0;
  *(undefined4 *)(param_4 + 0x44) = 0xffffffff;
  *(int *)(param_4 + 8) = param_1;
  *(int *)(param_4 + 0x10) = param_3;
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
  *(int *)(param_2 + 0x30) = *(int *)(param_2 + 0x30) + 1;
  *(int *)(param_3 + 0x30) = *(int *)(param_3 + 0x30) + 1;
  iVar7 = *(int *)(param_2 + 0x28) - *(int *)(param_1 + 0x28);
  iVar4 = *(int *)(param_2 + 0x20) - *(int *)(param_1 + 0x20);
  iVar5 = *(int *)(param_2 + 0x24) - *(int *)(param_1 + 0x24);
  iVar2 = *(int *)(param_3 + 0x24) - *(int *)(param_1 + 0x24);
  iVar9 = *(int *)(param_3 + 0x28) - *(int *)(param_1 + 0x28);
  iVar6 = *(int *)(param_3 + 0x20) - *(int *)(param_1 + 0x20);
  iVar8 = iVar9 * iVar5 - iVar2 * iVar7;
  *(int *)(param_4 + 0x20) = iVar8;
  uVar3 = iVar2 * iVar4 - iVar6 * iVar5;
  iVar2 = iVar6 * iVar7 - iVar9 * iVar4;
  *(int *)(param_4 + 0x24) = iVar2;
  *(uint *)(param_4 + 0x28) = uVar3;
  *(undefined4 *)(param_4 + 0x30) = 0;
  *(undefined4 *)(param_4 + 0x34) = 0;
  if ((uVar3 == 0 && iVar2 == 0) && iVar8 == 0) {
    return uVar3 & 0xffffff00;
  }
  lVar1 = (longlong)*(int *)(param_1 + 0x24) * (longlong)iVar2 +
          (longlong)*(int *)(param_1 + 0x20) * (longlong)iVar8 +
          (longlong)(int)uVar3 * (longlong)*(int *)(param_1 + 0x28);
  iVar4 = (int)lVar1;
  iVar2 = -((int)((ulonglong)lVar1 >> 0x20) + (uint)(iVar4 != 0));
  *(int *)(param_4 + 0x30) = -iVar4;
  *(int *)(param_4 + 0x34) = iVar2;
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}

