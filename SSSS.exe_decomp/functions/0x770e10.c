// rea decompile_all
// name: FUN_00770e10
// address: 0x770e10
// body: available
// range: 0x770e10-0x770ebc inclusive
// range: 0x770ec0-0x770f3b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00770e10(undefined4 *param_1,int param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  
  if (*(uint *)(in_ECX + 0x540) != 0) {
    if (*(int *)(in_ECX + 0x548) == 0) {
      lVar1 = (ulonglong)*(uint *)(in_ECX + 0x540) * 0x14;
      uVar2 = FUN_00404440(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1,0,0xffffffff,
                           0);
      iVar4 = 0;
      *(undefined4 *)(in_ECX + 0x548) = uVar2;
      if (0 < *(int *)(in_ECX + 0x540)) {
        iVar5 = 0;
        do {
          puVar3 = (undefined4 *)(*(int *)(in_ECX + 0x548) + iVar5);
          *puVar3 = DAT_01afdf48;
          puVar3[1] = DAT_01afdf4c;
          puVar3[2] = DAT_01afdf50;
          puVar3[3] = DAT_01afdf54;
          iVar4 = iVar4 + 1;
          puVar3[4] = DAT_01afdf58;
          iVar5 = iVar5 + 0x14;
        } while (iVar4 < *(int *)(in_ECX + 0x540));
      }
    }
    if (param_2 == 0) {
      iVar4 = 0;
      if (0 < *(int *)(in_ECX + 0x540)) {
        iVar5 = 0;
        do {
          puVar3 = (undefined4 *)(*(int *)(in_ECX + 0x548) + iVar5);
          *puVar3 = *param_1;
          puVar3[1] = param_1[1];
          puVar3[2] = param_1[2];
          puVar3[3] = param_1[3];
          iVar4 = iVar4 + 1;
          puVar3[4] = param_1[4];
          iVar5 = iVar5 + 0x14;
        } while (iVar4 < *(int *)(in_ECX + 0x540));
        return;
      }
    }
    else {
      iVar4 = FUN_007702a0(*(undefined4 *)(in_ECX + 0x530),param_2);
      if (-1 < iVar4) {
        puVar3 = (undefined4 *)(*(int *)(in_ECX + 0x548) + iVar4 * 0x14);
        *puVar3 = *param_1;
        puVar3[1] = param_1[1];
        puVar3[2] = param_1[2];
        puVar3[3] = param_1[3];
        puVar3[4] = param_1[4];
      }
    }
  }
  return;
}

