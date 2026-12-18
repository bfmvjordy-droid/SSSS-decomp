// rea decompile_all
// name: FUN_00eeb730
// address: 0xeeb730
// body: available
// range: 0xeeb730-0xeeb964 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00eeb730(int *param_1)

{
  undefined4 uVar1;
  LPVOID pvVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  uVar1 = (**(code **)(*param_1 + 0x10))();
  switch(uVar1) {
  case 2:
    pvVar2 = TlsGetValue(DAT_022a13a8);
    iVar3 = (**(code **)(**(int **)((int)pvVar2 + 0x2c) + 4))(0x120);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_00c326b0();
    }
    FUN_00e0b150(param_1 + 4);
    *(int *)(iVar3 + 8) = param_1[2];
    if (*(int **)(iVar3 + 0xb8) != (int *)0x0) {
      uVar1 = (**(code **)(**(int **)(iVar3 + 0xb8) + 0x10))();
      *(undefined4 *)(iVar3 + 0xb8) = uVar1;
    }
    return iVar3;
  default:
    return 0;
  case 6:
    pvVar2 = TlsGetValue(DAT_022a13a8);
    iVar3 = (**(code **)(**(int **)((int)pvVar2 + 0x2c) + 4))(0x110);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_00c37f70();
    }
    FUN_00eebc50(param_1 + 4);
    *(int *)(iVar3 + 8) = param_1[2];
    piVar4 = *(int **)(iVar3 + 0xa8);
    break;
  case 7:
    pvVar2 = TlsGetValue(DAT_022a13a8);
    iVar3 = (**(code **)(**(int **)((int)pvVar2 + 0x2c) + 4))(0x180);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_00c33560();
    }
    FUN_00e0b2d0(param_1 + 4);
    *(int *)(iVar3 + 8) = param_1[2];
    iVar5 = 0;
    do {
      piVar4 = *(int **)(iVar3 + 0xf0 + iVar5 * 4);
      if (piVar4 != (int *)0x0) {
        uVar1 = (**(code **)(*piVar4 + 0x10))();
        *(undefined4 *)(iVar3 + 0xf0 + iVar5 * 4) = uVar1;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < 3);
    return iVar3;
  case 0x19:
    pvVar2 = TlsGetValue(DAT_022a13a8);
    iVar3 = (**(code **)(**(int **)((int)pvVar2 + 0x2c) + 4))(0x130);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_00c39730();
    }
    FUN_00eec090(param_1 + 4);
    *(int *)(iVar3 + 8) = param_1[2];
    piVar4 = (int *)param_1[0x2a];
    break;
  case 0x1b:
    pvVar2 = TlsGetValue(DAT_022a13a8);
    iVar3 = (**(code **)(**(int **)((int)pvVar2 + 0x2c) + 4))(0x290);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_00c3d850();
    }
    FUN_00eebd90(param_1 + 4);
    *(int *)(iVar3 + 8) = param_1[2];
    if (param_1[0x66] != 0) {
      *(int *)(iVar3 + 0x198) = param_1[0x66];
    }
    if (param_1[0x40] != 0) {
      *(int *)(iVar3 + 0x100) = param_1[0x40];
    }
    if (param_1[0x6e] != 0) {
      *(int *)(iVar3 + 0x1b8) = param_1[0x6e];
    }
    if (param_1[0x41] != 0) {
      *(int *)(iVar3 + 0x104) = param_1[0x41];
    }
    if (param_1[0x76] != 0) {
      *(int *)(iVar3 + 0x1d8) = param_1[0x76];
    }
    if (param_1[0x42] != 0) {
      *(int *)(iVar3 + 0x108) = param_1[0x42];
    }
    return iVar3;
  }
  if (piVar4 != (int *)0x0) {
    uVar1 = (**(code **)(*piVar4 + 0x10))();
    *(undefined4 *)(iVar3 + 0xa8) = uVar1;
  }
  return iVar3;
}

