// rea decompile_all
// name: FUN_005633e0
// address: 0x5633e0
// body: available
// range: 0x5633e0-0x563538 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005633e0(void)

{
  int iVar1;
  int in_ECX;
  undefined4 *puVar2;
  float10 fVar3;
  int local_8;
  
  switch(*(undefined4 *)(in_ECX + 0x310)) {
  case 1:
    *(undefined4 *)(in_ECX + 0x310) = 2;
    break;
  case 2:
    *(undefined4 *)(in_ECX + 0x310) = 3;
    break;
  case 4:
    iVar1 = 0x24;
    do {
      FUN_005601e0();
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    *(undefined4 *)(in_ECX + 0x310) = 5;
    break;
  case 5:
    (**(code **)(**(int **)(in_ECX + 0x1fc) + 0x1c))(0);
    FUN_00562990(0);
    FUN_00562a70(0);
    FUN_00562b00(0);
    FUN_00562c60(0);
    FUN_00562d70(0);
    FUN_00563090(0);
    FUN_005630e0(0);
    *(undefined4 *)(in_ECX + 0x310) = 0;
  }
  fVar3 = (float10)FUN_00503f80();
  puVar2 = (undefined4 *)(in_ECX + 0x254);
  local_8 = 8;
  *(float *)(in_ECX + 0x318) = (float)((float10)*(float *)(in_ECX + 0x318) - fVar3);
  do {
    iVar1 = FUN_00550400();
    if (iVar1 == 0) {
      FUN_005503f0(0);
    }
    else if (*(float *)(in_ECX + 0x318) < 0.0) {
      FUN_005503f0(0xbf800000);
      FUN_005503e0();
    }
    (**(code **)(*(int *)*puVar2 + 0xc))();
    puVar2 = puVar2 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  if (*(float *)(in_ECX + 0x318) < 0.0) {
    *(undefined4 *)(in_ECX + 0x318) = 0;
  }
  FUN_005b6100();
  FUN_00545fa0();
  return;
}

