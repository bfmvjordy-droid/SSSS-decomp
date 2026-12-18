// rea decompile_all
// name: FUN_004991a0
// address: 0x4991a0
// body: available
// range: 0x4991a0-0x499260 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004991a0(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  if ((param_2 != 0) && (param_3 != (int *)0x0)) {
    piVar1 = (int *)*param_3;
    piVar2 = (int *)param_3[1];
    if ((piVar1 != (int *)0x0) &&
       (((piVar2 != (int *)0x0 && (piVar1[4] != 0)) && (iVar3 = piVar1[4] + (int)piVar1, iVar3 != 0)
        ))) {
      iVar3 = *(int *)(iVar3 + *(int *)(param_1 + 8) * 4);
      if (-1 < iVar3) {
        if (*(int *)(param_1 + 0xc) <= iVar3) {
          iVar3 = 0;
        }
        uVar4 = 0;
        if (piVar1[9] != 0) {
          puVar6 = (undefined4 *)(*piVar1 + (int)piVar1);
          puVar7 = (undefined4 *)(param_2 + 0x10);
          for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar7 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar7 = puVar7 + 1;
          }
          *(uint *)(param_2 + 0x6c8) = *(uint *)(param_2 + 0x6c8) | 3;
          if ((*(byte *)(param_2 + 0xa70) & 0x20) != 0) {
            puVar6 = (undefined4 *)(*piVar2 + (int)piVar2);
            puVar7 = (undefined4 *)(param_2 + 0x150);
            for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
              *puVar7 = *puVar6;
              puVar6 = puVar6 + 1;
              puVar7 = puVar7 + 1;
            }
          }
          uVar4 = 1;
        }
        *(undefined4 *)(param_2 + 0x680) = uVar4;
        if (*(int *)(*(int *)(param_1 + 4) + iVar3 * 4) != 0) {
          FUN_00498e20(*(undefined4 *)(*(int *)(param_1 + 4) + iVar3 * 4),param_2,param_3);
        }
      }
    }
  }
  return;
}

