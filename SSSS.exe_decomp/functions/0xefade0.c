// rea decompile_all
// name: FUN_00efade0
// address: 0xefade0
// body: available
// range: 0xefade0-0xefaedd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00efade0(int param_1,undefined4 param_2,int param_3,int *param_4)

{
  undefined4 *puVar1;
  short sVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  piVar3 = param_4;
  iVar4 = *(int *)(param_1 + 8);
  if ((int)(param_4[2] & 0x3fffffffU) < iVar4) {
    iVar5 = (param_4[2] & 0x3fffffffU) * 2;
    if (iVar5 <= iVar4) {
      iVar5 = iVar4;
    }
    FUN_009afb80(&param_4,&PTR_vftable_01b05524,param_4,iVar5,2);
  }
  piVar3[1] = iVar4;
  iVar4 = *(int *)(param_3 + 8);
  if (0 < *(int *)(param_1 + 8)) {
    iVar5 = 0;
    do {
      sVar2 = *(short *)(*(int *)(param_1 + 4) + 6 + iVar5 * 8);
      param_4 = (int *)(*(int *)(param_1 + 4) + iVar5 * 8);
      if ((sVar2 == 1) || (sVar2 == 2)) {
        *(undefined2 *)(*piVar3 + iVar5 * 2) = *(undefined2 *)(param_3 + 8);
        if (*(uint *)(param_3 + 8) == (*(uint *)(param_3 + 0xc) & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,(int *)(param_3 + 4),8);
        }
        puVar1 = (undefined4 *)(*(int *)(param_3 + 4) + *(int *)(param_3 + 8) * 8);
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = *param_4;
          puVar1[1] = param_4[1];
        }
        *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + 1;
      }
      else {
        *(undefined2 *)(*piVar3 + iVar5 * 2) = 0xffff;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_1 + 8));
  }
  if (iVar4 < *(int *)(param_3 + 8)) {
    do {
      iVar5 = *(int *)(param_3 + 4) + iVar4 * 8;
      *(undefined2 *)(iVar5 + 2) = *(undefined2 *)(*piVar3 + (uint)*(ushort *)(iVar5 + 2) * 2);
      iVar4 = iVar4 + 1;
      *(undefined2 *)(iVar5 + 4) = *(undefined2 *)(*piVar3 + (uint)*(ushort *)(iVar5 + 4) * 2);
    } while (iVar4 < *(int *)(param_3 + 8));
  }
  return;
}

