// rea decompile_all
// name: FUN_00e47920
// address: 0xe47920
// body: available
// range: 0xe47920-0xe479b9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00e47920(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  LPVOID pvVar5;
  undefined4 *puVar6;
  int iVar7;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x18) == 0) {
    pvVar5 = TlsGetValue(DAT_022a13a8);
    puVar6 = (undefined4 *)(**(code **)(**(int **)((int)pvVar5 + 0x2c) + 4))(0x1c);
    if (puVar6 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      uVar2 = *(undefined4 *)(in_ECX + 0x14);
      uVar3 = *(undefined4 *)(in_ECX + 0xc);
      puVar6[1] = 0xffff0000;
      puVar6[2] = 0;
      *puVar6 = ArrayOfTuplesImplementation::vftable;
      puVar6[3] = uVar3;
      puVar6[4] = 0;
      puVar6[5] = uVar2;
      puVar6[6] = 0;
    }
    *(undefined4 **)(in_ECX + 0x18) = puVar6;
    puVar6[2] = puVar6[2] + 1;
  }
  iVar7 = (**(code **)(**(int **)(in_ECX + 0x10) + 0x28))(param_1);
  iVar4 = *(int *)(in_ECX + 0x18);
  if (iVar7 != 0) {
    *(int *)(iVar7 + 8) = *(int *)(iVar7 + 8) + 1;
  }
  puVar6 = *(undefined4 **)(iVar4 + 0x10);
  if (puVar6 != (undefined4 *)0x0) {
    piVar1 = puVar6 + 2;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar6)(1);
    }
  }
  *(int *)(iVar4 + 0x10) = iVar7;
  return *(undefined4 *)(in_ECX + 0x18);
}

