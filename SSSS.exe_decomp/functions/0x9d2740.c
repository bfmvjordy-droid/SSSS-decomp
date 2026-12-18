// rea decompile_all
// name: FUN_009d2740
// address: 0x9d2740
// body: available
// range: 0x9d2740-0x9d27ec inclusive
// range: 0x9d27f0-0x9d2889 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009d2740(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  uint extraout_ECX;
  
  if (*(int *)(in_ECX + 0x14) != 0) {
    uVar3 = FUN_009e2970("<System>",0xffffffff);
    uVar4 = FUN_009e2970("hkSolverAllocator(Solver)",uVar3);
    FUN_009e2a20(uVar3,CONCAT31((int3)((uint)*(undefined4 *)(in_ECX + 0x98) >> 8),1),
                 *(undefined4 *)(in_ECX + 0x98),*(int *)(in_ECX + 0x9c) - *(int *)(in_ECX + 0x98));
    FUN_009e2a20(uVar4,CONCAT31((int3)((uint)*(undefined4 *)(in_ECX + 0x98) >> 8),1),
                 *(undefined4 *)(in_ECX + 0x98),*(int *)(in_ECX + 0x9c) - *(int *)(in_ECX + 0x98));
    iVar5 = (**(code **)(**(int **)(in_ECX + 0x14) + 0x24))(param_2,uVar3);
    if (iVar5 != -1) {
      uVar6 = FUN_009e2970("hkRecallAllocator(Debug)",uVar3);
      for (puVar2 = *(undefined4 **)(in_ECX + 0x50); puVar2 != (undefined4 *)0x0;
          puVar2 = (undefined4 *)*puVar2) {
        FUN_009e2a20(uVar3,1,puVar2,puVar2[1]);
        FUN_009e2a20(uVar6,extraout_ECX & 0xffffff00,puVar2,0x10);
        FUN_009e2a20(uVar6,1,puVar2 + 4,puVar2[2]);
        uVar1 = puVar2[2] + 0x10 + (int)puVar2;
        if (uVar1 != puVar2[1] + (int)puVar2) {
          FUN_009e2a20(uVar6,uVar1 & 0xffffff00,uVar1,(puVar2[1] + (int)puVar2) - uVar1);
        }
      }
      FUN_009e2610(iVar5,iVar5,iVar5,uVar6,uVar4);
      *param_1 = 0;
      return;
    }
  }
  *param_1 = 1;
  return;
}

