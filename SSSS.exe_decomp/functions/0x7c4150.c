// rea decompile_all
// name: FUN_007c4150
// address: 0x7c4150
// body: available
// range: 0x7c4150-0x7c43a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007c4150(void)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  float10 fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  FUN_00607c90();
  piVar3 = (int *)FUN_00404d30();
  FUN_007c9c60();
  fVar7 = (float10)thunk_FUN_00503f80();
  fVar1 = (float)(fVar7 * (float10)*(float *)(in_ECX + 0x40));
  uVar6 = *(undefined4 *)(in_ECX + 0x40);
  iVar4 = FUN_00745290();
  *(undefined4 *)(iVar4 + 0x530) = uVar6;
  FUN_007c3d60();
  FUN_007c3100();
  FUN_007c3c90();
  iVar4 = (**(code **)(*piVar3 + 0x38))();
  if (iVar4 != 0) {
    return;
  }
  iVar4 = FUN_007c2d90();
  if (iVar4 != 0) {
    return;
  }
  if (*(int *)(in_ECX + 0x70) != 0) {
    FUN_007bcf80(fVar1);
  }
  if ((*(int *)(in_ECX + 0xac) != 0) &&
     (fVar2 = *(float *)(in_ECX + 0xb0) - fVar1 * 30.0, *(float *)(in_ECX + 0xb0) = fVar2,
     fVar2 < 0.0)) {
    *(undefined4 *)(in_ECX + 0xac) = 0;
  }
  iVar4 = FUN_005049b0();
  if (iVar4 != 0) {
    (**(code **)(**(int **)(in_ECX + 0xcc) + 0xc))();
    if (*(int *)(in_ECX + 0xe8) == 0) {
      return;
    }
    (**(code **)(**(int **)(in_ECX + 0xcc) + 0x10))();
    return;
  }
  if (DAT_01fe4bb8 == '\0') {
    return;
  }
  *(float *)(in_ECX + 0xe0) = fVar1 + *(float *)(in_ECX + 0xe0);
  iVar4 = FUN_007c3250();
  if (*(int *)(in_ECX + 0xe4) < iVar4) {
    iVar4 = FUN_0056b620();
    if (iVar4 == 0) {
      iVar4 = FUN_007c3270(*(undefined4 *)(in_ECX + 0xe4));
      iVar5 = FUN_007bcb20();
      if (iVar5 <= *(int *)(iVar4 + 0x10)) {
        iVar4 = FUN_007c2cc0();
        iVar5 = FUN_007bcb20();
        if (iVar5 != iVar4) goto LAB_007c4382;
      }
      FUN_0056bcd0();
      *(int *)(in_ECX + 0xe4) = *(int *)(in_ECX + 0xe4) + 1;
    }
    else {
      iVar4 = FUN_007c3270(*(undefined4 *)(in_ECX + 0xe4));
      iVar5 = FUN_007bcb20();
      if (*(int *)(iVar4 + 0xc) < iVar5) {
        uVar6 = FUN_0041c330(0,0,0,0xff);
        uVar9 = 0x40000000;
        uVar8 = 0xffffffff;
        iVar4 = FUN_007c3270(*(undefined4 *)(in_ECX + 0xe4));
        uVar8 = FUN_007dedb0(*(undefined4 *)(iVar4 + 8),uVar8);
        FUN_0056bc30(uVar8,uVar9,uVar6);
        uVar6 = FUN_0041c330(0xff,0xff,0xff,0xff);
        FUN_007c2cf0(uVar6);
        FUN_0056bca0(0);
        *(undefined4 *)(in_ECX + 0xe8) = 1;
      }
    }
  }
LAB_007c4382:
  (**(code **)(**(int **)(in_ECX + 0xcc) + 0xc))();
  (**(code **)(**(int **)(in_ECX + 0xcc) + 0x10))();
  return;
}

