// rea decompile_all
// name: FUN_00ede6e0
// address: 0xede6e0
// body: available
// range: 0xede6e0-0xede759 inclusive
// range: 0xede760-0xede7aa inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ede6e0(undefined4 *param_1,undefined4 param_2,int *param_3,undefined4 param_4,
                 undefined2 *param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined1 auStack_21c [12];
  undefined1 auStack_210 [524];
  
  piVar1 = (int *)(**(code **)(*param_3 + 0x3c))();
  iVar2 = (**(code **)(*piVar1 + 0x14))(param_2,auStack_210);
  uStack_224 = _DAT_01ed09bc;
  iVar3 = FUN_00e83e30(iVar2 + 0x20,iVar2 + 0x30,iVar2 + 0x40,&uStack_224);
  if (iVar3 != 0) {
    *param_5 = 0;
    *param_1 = 1;
    return;
  }
  iVar3 = 0;
  uStack_220 = 0;
  uStack_224 = 0;
  do {
    piVar1 = (int *)FUN_00ede240(auStack_21c,param_3,iVar2,param_2,iVar3,param_4,&uStack_220);
    if (*piVar1 == 1) {
      uStack_224 = 1;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 3);
  *param_5 = (undefined2)uStack_220;
  *param_1 = uStack_224;
  return;
}

