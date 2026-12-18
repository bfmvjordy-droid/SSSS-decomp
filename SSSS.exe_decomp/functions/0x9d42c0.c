// rea decompile_all
// name: FUN_009d42c0
// address: 0x9d42c0
// body: available
// range: 0x9d42c0-0x9d43b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009d42c0(int *param_1,uint param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *in_ECX;
  undefined4 *puVar5;
  int iVar6;
  
  iVar6 = 0;
  *in_ECX = param_1;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = param_4;
  in_ECX[4] = param_5;
  if (0 < param_3) {
    do {
      iVar3 = *(int *)(param_2 + iVar6 * 4);
      iVar2 = FUN_009e39f0(*(undefined4 *)(iVar3 + 0xc));
      in_ECX[2] = in_ECX[2] + iVar2;
      iVar3 = FUN_009e39f0(*(undefined4 *)(iVar3 + 0x10));
      in_ECX[2] = in_ECX[2] + iVar3;
      iVar6 = iVar6 + 1;
    } while (iVar6 < param_3);
  }
  piVar4 = (int *)(**(code **)(*param_1 + 4))(in_ECX[2] * 4);
  in_ECX[1] = piVar4;
  if (piVar4 != (int *)0x0) {
    iVar6 = 0;
    if (0 < param_3) {
      do {
        for (puVar1 = *(undefined4 **)(param_1[iVar6] + 0xc); puVar1 != (undefined4 *)0x0;
            puVar1 = (undefined4 *)*puVar1) {
          puVar5 = (undefined4 *)puVar1[1];
          if ((undefined4 *)puVar1[1] == (undefined4 *)0x0) {
            puVar5 = puVar1;
          }
          *piVar4 = (int)puVar5;
          piVar4 = piVar4 + 1;
        }
        for (puVar1 = *(undefined4 **)(param_1[iVar6] + 0x10); puVar1 != (undefined4 *)0x0;
            puVar1 = (undefined4 *)*puVar1) {
          puVar5 = (undefined4 *)puVar1[1];
          if ((undefined4 *)puVar1[1] == (undefined4 *)0x0) {
            puVar5 = puVar1;
          }
          *piVar4 = (int)puVar5;
          piVar4 = piVar4 + 1;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < param_3);
    }
    param_2 = param_2 & 0xffffff00;
    if (1 < (int)in_ECX[2]) {
      FUN_009d41e0(in_ECX[1],0,in_ECX[2] + -1,param_2);
    }
  }
  return;
}

