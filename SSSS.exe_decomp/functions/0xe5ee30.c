// rea decompile_all
// name: FUN_00e5ee30
// address: 0xe5ee30
// body: available
// range: 0xe5ee30-0xe5ef95 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_00e5ee30(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *in_ECX;
  undefined4 *unaff_retaddr;
  undefined1 auStack_2a [2];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined1 auStack_1c [4];
  undefined1 local_18 [4];
  undefined1 auStack_14 [12];
  undefined4 *puStack_8;
  
  piVar1 = param_2;
  if ((int *)*param_2 == (int *)0x0) {
    *param_1 = 0;
    return param_1;
  }
  local_24 = 0;
  puVar2 = (undefined4 *)(**(code **)(*(int *)*param_2 + 4))(local_18);
  piVar3 = (int *)FUN_00e41d30(&param_1,*puVar2,puVar2[1],&local_24);
  if (*piVar3 == 0) {
    (**(code **)(*(int *)*in_ECX + 0x2c))(unaff_retaddr,&local_24);
    return unaff_retaddr;
  }
  piVar3 = (int *)(**(code **)(*(int *)*piVar1 + 8))();
  uVar4 = (**(code **)(*piVar3 + 8))();
  param_1 = (undefined4 *)FUN_00e5e870(uVar4);
  piVar3 = (int *)(**(code **)(*(int *)*in_ECX + 0x14))(&param_1,0);
  if (piVar3 == (int *)0x0) {
    puVar2 = (undefined4 *)(auStack_2a + -10);
  }
  else {
    *(short *)(piVar3 + 1) = (short)piVar3[1] + 1;
    piVar3[2] = piVar3[2] + 1;
    puVar2 = (undefined4 *)(**(code **)(*piVar3 + 4))(auStack_1c);
  }
  uVar4 = *puVar2;
  uStack_20 = puVar2[1];
  if ((int *)*piVar1 == (int *)0x0) {
    puVar2 = (undefined4 *)(auStack_2a + -10);
  }
  else {
    puVar2 = (undefined4 *)(**(code **)(*(int *)*piVar1 + 4))(auStack_14);
  }
  FUN_00e41bb0(&PTR_vftable_01b05524,*puVar2,puVar2[1],uVar4,uStack_20);
  FUN_00e5ed70(auStack_2a + -0xe,piVar1);
  *puStack_8 = piVar3;
  if (piVar3 != (int *)0x0) {
    *(short *)(piVar3 + 1) = (short)piVar3[1] + 1;
    piVar3[2] = piVar3[2] + 1;
    *(short *)(piVar3 + 1) = (short)piVar3[1] + -1;
    piVar1 = piVar3 + 2;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*piVar3)(1);
    }
  }
  return puStack_8;
}

