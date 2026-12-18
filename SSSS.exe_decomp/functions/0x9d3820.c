// rea decompile_all
// name: FUN_009d3820
// address: 0x9d3820
// body: available
// range: 0x9d3820-0x9d38ee inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_009d3820(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  uint uVar5;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 8));
  iVar3 = *param_1;
  if (iVar3 < 0x281) {
    piVar1 = *(int **)(in_ECX + 0x6c + (iVar3 + 0xf >> 4) * 4);
    piVar2 = (int *)*piVar1;
    iVar3 = piVar1[0xd];
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)piVar1[8];
      if (piVar2 < (uint)piVar1[9]) {
        piVar1[0xd] = iVar3 + -1;
        piVar1[8] = piVar1[1] + (int)piVar2;
      }
      else {
        piVar2 = (int *)FUN_009e4130();
      }
    }
    else {
      piVar1[0xd] = iVar3 + -1;
      *piVar1 = *piVar2;
    }
    *(int *)(in_ECX + 0x20) = *(int *)(in_ECX + 0x20) + (piVar1[0xd] - iVar3) * piVar1[1];
    *param_1 = piVar1[1];
  }
  else {
    piVar2 = (int *)(**(code **)(**(int **)(in_ECX + 0x28) + 4))(iVar3);
  }
  if (*(int **)(in_ECX + 0x2c) != (int *)0x0) {
    iVar3 = (**(code **)(**(int **)(in_ECX + 0x2c) + 0x1c))();
    uVar4 = iVar3 - *(int *)(in_ECX + 0x20);
    uVar5 = *(uint *)(in_ECX + 0x24);
    if (*(uint *)(in_ECX + 0x24) < uVar4) {
      uVar5 = uVar4;
    }
    *(uint *)(in_ECX + 0x24) = uVar5;
    if (*(uint *)(in_ECX + 0xab8) <= uVar4) {
      FUN_009e4aa0(1);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 8));
  return (uint)piVar2;
}

