// rea decompile_all
// name: FUN_0088bea0
// address: 0x88bea0
// body: available
// range: 0x88bea0-0x88befc inclusive
// range: 0x88bf00-0x88c148 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0088bea0(void)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  int in_ECX;
  int *piVar4;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1dac7;
  local_10 = ExceptionList;
  uVar3 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  FUN_00820d20("");
  FUN_00820d20("");
  piVar4 = *(int **)(in_ECX + 0x18c);
  *(undefined2 *)(in_ECX + 0x188) = 0;
  if (piVar4 != *(int **)(in_ECX + 400)) {
    do {
      iVar1 = *piVar4;
      if (iVar1 != 0) {
        FUN_008205e0(uVar3);
        FUN_007e9450(iVar1);
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)(in_ECX + 400));
  }
  pvVar2 = *(void **)(in_ECX + 0x18c);
  if (pvVar2 != *(void **)(in_ECX + 400)) {
    memmove(pvVar2,*(void **)(in_ECX + 400),0);
    *(void **)(in_ECX + 400) = pvVar2;
  }
  piVar4 = *(int **)(in_ECX + 0x19c);
  if (piVar4 != *(int **)(in_ECX + 0x1a0)) {
    do {
      iVar1 = *piVar4;
      if (iVar1 != 0) {
        local_8 = 1;
        FUN_008898b0();
        if (*(int *)(iVar1 + 0x34) != 0) {
          FUN_00404200(*(int *)(iVar1 + 0x34));
        }
        *(undefined4 *)(iVar1 + 0x34) = 0;
        *(undefined4 *)(iVar1 + 0x38) = 0;
        *(undefined4 *)(iVar1 + 0x3c) = 0;
        local_8 = 2;
        FUN_008205e0();
        local_8 = 0xffffffff;
        FUN_008205e0();
        FUN_007e9450(iVar1);
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)(in_ECX + 0x1a0));
  }
  pvVar2 = *(void **)(in_ECX + 0x19c);
  if (pvVar2 != *(void **)(in_ECX + 0x1a0)) {
    memmove(pvVar2,*(void **)(in_ECX + 0x1a0),0);
    *(void **)(in_ECX + 0x1a0) = pvVar2;
  }
  local_14 = *(int **)(in_ECX + 0x1ac);
  if (local_14 != *(int **)(in_ECX + 0x1b0)) {
    do {
      iVar1 = *local_14;
      if (iVar1 != 0) {
        local_8 = 4;
        if ((*(char *)(iVar1 + 0x34) != '\0') && (*(int *)(iVar1 + 0x38) != 0)) {
          FUN_007e9450(*(int *)(iVar1 + 0x38) + -4);
        }
        *(undefined1 *)(iVar1 + 0x34) = 0;
        *(undefined4 *)(iVar1 + 0x38) = 0;
        *(undefined4 *)(iVar1 + 0x14) = 0;
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_008205e0();
        local_8 = 0xffffffff;
        FUN_008205e0();
        FUN_007e9450(iVar1);
      }
      local_14 = local_14 + 1;
    } while (local_14 != *(int **)(in_ECX + 0x1b0));
  }
  pvVar2 = *(void **)(in_ECX + 0x1ac);
  if (pvVar2 != *(void **)(in_ECX + 0x1b0)) {
    memmove(pvVar2,*(void **)(in_ECX + 0x1b0),0);
    *(void **)(in_ECX + 0x1b0) = pvVar2;
  }
  if (*(int *)(in_ECX + 0x218) != 0) {
    FUN_007e9450(*(int *)(in_ECX + 0x218) + -4);
    *(undefined4 *)(in_ECX + 0x218) = 0;
  }
  *(undefined4 *)(in_ECX + 0x214) = 0;
  *(undefined4 *)(in_ECX + 0x54) = 0;
  if (*(char *)(in_ECX + 0x1bc) == '\0') {
    *(undefined4 *)(in_ECX + 0x1c0) = 0;
  }
  else if (*(int *)(in_ECX + 0x1c0) != 0) {
    FUN_007e9450(*(int *)(in_ECX + 0x1c0) + -4);
    *(undefined4 *)(in_ECX + 0x1c0) = 0;
  }
  *(undefined4 *)(in_ECX + 0x1c4) = 0;
  *(undefined4 *)(in_ECX + 0x1d8) = 0;
  *(undefined4 *)(in_ECX + 0x1dc) = 0;
  ExceptionList = local_10;
  return;
}

