// rea decompile_all
// name: FUN_0050d360
// address: 0x50d360
// body: available
// range: 0x50d360-0x50d5a8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0050d360(void)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  undefined4 *puVar4;
  uint uVar5;
  int in_ECX;
  float10 fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  FUN_00607c90();
  iVar1 = FUN_0050a070();
  if (iVar1 == 0) {
    if (*(int *)(in_ECX + 0xc0) == 1) {
      iVar1 = 3;
      do {
        FUN_005080e0(0);
        FUN_00543b10(0);
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      *(undefined4 *)(in_ECX + 0xc0) = 0;
    }
  }
  else if (*(int *)(in_ECX + 0xc0) == 0) {
    iVar1 = 3;
    do {
      FUN_005080e0(1);
      FUN_00543b10(1);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    *(undefined4 *)(in_ECX + 0xc0) = 1;
  }
  if (*(int *)(in_ECX + 0x28) == 0) {
    return 1;
  }
  puVar4 = (undefined4 *)(in_ECX + 0xd0);
  iVar1 = 3;
  do {
    (**(code **)(*(int *)*puVar4 + 0xc))();
    puVar4 = puVar4 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  if (*(int *)(in_ECX + 0xc0) != 0) {
    return 1;
  }
  if (*(int *)(in_ECX + 0xb0) == 0) {
    return 1;
  }
  if (*(int *)(in_ECX + 0xf0) == -1) {
    return 1;
  }
  iVar1 = FUN_007e1010();
  if (iVar1 == 0) goto LAB_0050d557;
  uVar7 = *(undefined4 *)(in_ECX + 0xf0);
  iVar1 = *(int *)(in_ECX + 0xf4);
  iVar2 = FUN_00509e00(uVar7);
  if (iVar1 < *(int *)(iVar2 + 4)) {
    if (*(int *)(in_ECX + 0x10c) == 0) {
      if (0 < iVar1) {
        fVar6 = (float10)FUN_00503f80();
        fVar6 = fVar6 + (float10)*(float *)(in_ECX + 0xf8);
        iVar1 = *(int *)(in_ECX + 0xf4);
        uVar7 = *(undefined4 *)(in_ECX + 0xf0);
        iVar2 = iVar1 + -1;
        *(float *)(in_ECX + 0xf8) = (float)fVar6;
        FUN_00509e00(uVar7);
        pfVar3 = (float *)FUN_00509df0(iVar2);
        if ((float)fVar6 < *pfVar3) {
          return 1;
        }
      }
      if (*(int *)(in_ECX + 0x10c) != 0) goto LAB_0050d4d6;
    }
    else {
LAB_0050d4d6:
      *(undefined4 *)(in_ECX + 0x10c) = 0;
    }
    FUN_00509e00(uVar7);
    puVar4 = (undefined4 *)FUN_00509de0(iVar1);
    FUN_007e2c00(*puVar4,0,0,0);
    iVar1 = *(int *)(in_ECX + 0xf4);
    iVar2 = iVar1;
    FUN_00509e00(*(undefined4 *)(in_ECX + 0xf0));
    puVar4 = (undefined4 *)FUN_00509de0(iVar2);
    *(undefined4 *)(in_ECX + 0x10c) = *puVar4;
    *(int *)(in_ECX + 0xf4) = iVar1 + 1;
  }
  else {
    *(undefined4 *)(in_ECX + 0xf0) = 0xffffffff;
    *(undefined4 *)(in_ECX + 0xf4) = 0;
  }
  *(undefined4 *)(in_ECX + 0xf8) = 0;
LAB_0050d557:
  if (*(int *)(in_ECX + 0xec) != 0) {
    uVar8 = 0;
    uVar7 = 0;
    FUN_005ee3d0(0,0);
    uVar5 = FUN_005edaf0(uVar7,uVar8);
    if ((uVar5 & 1) != 0) {
      FUN_007e2600(0x32);
      *(undefined4 *)(in_ECX + 0xf8) = 0;
      *(undefined4 *)(in_ECX + 0xf0) = 0xffffffff;
      *(undefined4 *)(in_ECX + 0xf4) = 0;
    }
  }
  return 1;
}

