// rea decompile_all
// name: FUN_006f6eb0
// address: 0x6f6eb0
// body: available
// range: 0x6f6eb0-0x6f7133 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006f6eb0(void)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 local_44 [11];
  float local_18;
  float local_8;
  
  cVar2 = FUN_005ef130();
  if (cVar2 != '\0') {
    in_ECX[0x7c] = 0;
    uVar6 = extraout_ECX;
    if (in_ECX[0x74] == 0) {
      FUN_00595ec0();
      uVar6 = extraout_ECX_00;
    }
    iVar3 = *in_ECX;
    FUN_0041c1e0(0xff000000);
    (**(code **)(iVar3 + 0xb4))(0x41a00000,uVar6);
    FUN_005ed1c0(6);
    return;
  }
  if (in_ECX[0x7c] == 0) {
    iVar3 = *in_ECX;
    uVar6 = extraout_ECX;
    FUN_0041c1e0(0xff000000);
    (**(code **)(iVar3 + 0xb4))(0x41a00000,uVar6);
  }
  iVar3 = in_ECX[0x74];
  if (iVar3 == 0) {
    iVar3 = FUN_00595be0();
    if (iVar3 == 0) {
      return;
    }
    iVar3 = FUN_007ddc40();
    if (iVar3 != 0) {
      FUN_007dd830();
    }
    local_8 = _DAT_01fe4b90;
    piVar4 = (int *)FUN_00443840();
    puVar5 = (undefined4 *)(**(code **)(*piVar4 + 0x30))();
    fVar1 = local_8 * 0.01;
    puVar7 = local_44;
    for (iVar3 = 0xf; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar7 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar7 = puVar7 + 1;
    }
    local_18 = _DAT_01af4c6c + fVar1 * (_DAT_01af4c68 - _DAT_01af4c6c);
    piVar4 = (int *)FUN_00404d30();
    (**(code **)(*piVar4 + 0x7c))(local_44);
    FUN_00607c90();
    FUN_006b0720(_DAT_01fe4b98);
    FUN_006b0730(_DAT_01fe4b9c);
LAB_006f7124:
    FUN_005ed1c0(6);
    return;
  }
  if (iVar3 != 1) {
    if (iVar3 != 2) {
      return;
    }
    iVar3 = FUN_00598470();
    if (iVar3 == 0) {
      return;
    }
    iVar3 = FUN_006f62d0();
    if (iVar3 == 0) {
      return;
    }
    if (in_ECX[0x77] == 0x10) {
      FUN_00598390(0x42c60000,0x42e00000);
    }
    if (in_ECX[0x78] != 0) {
      FUN_00596d90(0x42c80000,0x42dc0000);
    }
    if (in_ECX[0x69] != 0) {
      FUN_005954b0();
    }
    FUN_00569220();
    FUN_006f5f80();
    FUN_005ed1c0(6);
    return;
  }
  if (in_ECX[0x77] == 0x10) {
    iVar3 = FUN_00596800();
    if (iVar3 == 0) {
      return;
    }
    if (in_ECX[0x77] == 0x10) goto LAB_006f7124;
  }
  if (in_ECX[0x78] != 0) {
    FUN_00596d90(0x42c80000,0x42dc0000);
  }
  if (in_ECX[0x69] != 0) {
    FUN_005954b0();
  }
  FUN_00569220();
  FUN_005ed1c0(6);
  return;
}

