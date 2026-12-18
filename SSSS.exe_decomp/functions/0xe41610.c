// rea decompile_all
// name: FUN_00e41610
// address: 0xe41610
// body: available
// range: 0xe41610-0xe416d8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00e41610(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int *unaff_EBX;
  int iVar6;
  int local_c;
  undefined1 local_8 [8];
  
  local_c = 0;
  iVar6 = 0;
  iVar2 = FUN_009bd6f0();
  if (iVar2 < 1) {
    return 0;
  }
  do {
    puVar3 = (undefined4 *)FUN_009bd710(iVar6);
    if (*(char *)(puVar3 + 3) == '\"') {
      (**(code **)(*(int *)*param_2 + 0xc))(local_8,*puVar3);
      piVar4 = (int *)(**(code **)(*unaff_EBX + 0x28))(local_c);
      if (piVar4 != (int *)0x0) {
        *(short *)(piVar4 + 1) = (short)piVar4[1] + 1;
        piVar4[2] = piVar4[2] + 1;
      }
      iVar2 = (**(code **)(*piVar4 + 0x14))();
      iVar5 = FUN_009dbee0();
      local_c = local_c + (iVar5 * iVar2 + 0xfU & 0xfffffff0);
      *(short *)(piVar4 + 1) = (short)piVar4[1] + -1;
      piVar1 = piVar4 + 2;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*piVar4)(1);
      }
    }
    iVar6 = iVar6 + 1;
    iVar2 = FUN_009bd6f0();
  } while (iVar6 < iVar2);
  return local_c;
}

