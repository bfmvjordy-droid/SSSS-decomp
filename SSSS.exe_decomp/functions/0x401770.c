// rea decompile_all
// name: FUN_00401770
// address: 0x401770
// body: available
// range: 0x401770-0x401881 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int * FUN_00401770(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int in_EAX;
  int *piVar5;
  undefined4 *puVar6;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_EAX + 0x20);
  EnterCriticalSection(lpCriticalSection);
  piVar5 = *(int **)(in_EAX + 0x38);
  if ((piVar5 == (int *)0x0) || (piVar5[3] == 0)) {
    piVar5 = (int *)FUN_00401a90(in_EAX);
    if (piVar5 == (int *)0x0) {
      LeaveCriticalSection(lpCriticalSection);
      return (int *)0x0;
    }
    puVar6 = *(undefined4 **)(in_EAX + 0x38);
    piVar5[1] = (int)puVar6;
    if (puVar6 == (undefined4 *)0x0) {
      *(int **)(in_EAX + 0x3c) = piVar5;
    }
    else {
      *puVar6 = piVar5;
    }
    *(int **)(in_EAX + 0x38) = piVar5;
  }
  piVar2 = (int *)piVar5[4];
  iVar3 = *piVar2;
  piVar1 = piVar5 + 3;
  *piVar1 = *piVar1 + -1;
  piVar5[4] = iVar3;
  if ((*piVar1 == 0) && (piVar5 != *(int **)(in_EAX + 0x3c))) {
    *(int *)(in_EAX + 0x38) = piVar5[1];
    *(undefined4 *)piVar5[1] = 0;
    iVar3 = *(int *)(in_EAX + 0x3c);
    *piVar5 = iVar3;
    *(int **)(iVar3 + 4) = piVar5;
    piVar5[1] = 0;
    *(int **)(in_EAX + 0x3c) = piVar5;
  }
  if (piVar5[5] == 0) {
    param_1 = piVar5[2];
  }
  *(int *)(in_EAX + 0x18) = *(int *)(in_EAX + 0x18) + 1;
  puVar6 = (undefined4 *)(in_EAX + 0x18);
  if (*(uint *)(in_EAX + 0x18) <= *(uint *)(in_EAX + 0x1c)) {
    puVar6 = (undefined4 *)(in_EAX + 0x1c);
  }
  uVar4 = *puVar6;
  *(int *)(in_EAX + 8) = *(int *)(in_EAX + 8) + param_1;
  *(undefined4 *)(in_EAX + 0x1c) = uVar4;
  puVar6 = (undefined4 *)(in_EAX + 8);
  if (*(uint *)(in_EAX + 8) <= *(uint *)(in_EAX + 0xc)) {
    puVar6 = (undefined4 *)(in_EAX + 0xc);
  }
  *(undefined4 *)(in_EAX + 0xc) = *puVar6;
  *(int *)(in_EAX + 0x10) = *(int *)(in_EAX + 0x10) + (piVar5[2] - param_1);
  LeaveCriticalSection(lpCriticalSection);
  if (piVar5[5] != 0) {
    *(int *)(piVar5[5] +
            (((int)piVar2 - ((uint)piVar2 & 0xffff0000)) /
            *(uint *)(((uint)piVar2 & 0xffff0000) + 0xfff0)) * 4) = -param_1;
  }
  return piVar2;
}

