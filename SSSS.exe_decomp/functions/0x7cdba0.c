// rea decompile_all
// name: FUN_007cdba0
// address: 0x7cdba0
// body: available
// range: 0x7cdba0-0x7cdc4c inclusive
// range: 0x7cdc50-0x7cddab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007cdba0(undefined4 *param_1)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int in_ECX;
  uint uVar6;
  float local_2c;
  
  local_2c = (float)param_1[1];
  uVar2 = *param_1;
  fVar1 = (float)*(int *)(in_ECX + 0x114);
  uVar3 = param_1[3];
  if (*(int *)(in_ECX + 0x114) < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  fVar1 = fVar1 * *(float *)(in_ECX + 0x14c) + *(float *)(in_ECX + 0x30);
  FUN_0041c180(in_ECX + 0x70);
  if (*(int *)(in_ECX + 0x160) != 0) {
    fVar1 = *(float *)(in_ECX + 0x168);
  }
  if (*(int *)(in_ECX + 0xb8) != 1) {
    if (*(int *)(in_ECX + 0xb8) != 2) goto LAB_007cdc3a;
    fVar1 = fVar1 * 0.5;
  }
  local_2c = local_2c - fVar1;
LAB_007cdc3a:
  uVar4 = FUN_007cbd30();
  uVar6 = 0;
  if (uVar4 != 0) {
    do {
      puVar5 = (undefined4 *)FUN_007ca630(uVar6);
      FUN_007cdb10(*puVar5,uVar6);
      FUN_007ca630(uVar6);
      FUN_007cb370(uVar2,local_2c,0);
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar4);
  }
  if (*(int *)(in_ECX + 0xa8) == 1) {
    uVar4 = FUN_007cbd30();
    uVar6 = 0;
    if (uVar4 != 0) {
      do {
        puVar5 = (undefined4 *)FUN_007ca630(uVar6);
        FUN_007cdb10(*puVar5,uVar6);
        FUN_007ca630(uVar6);
        FUN_007cb370(*(undefined4 *)(in_ECX + 0xac),*(undefined4 *)(in_ECX + 0xac),0);
        FUN_007ca630(uVar6);
        FUN_007cb370(uVar2,local_2c,0);
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar4);
    }
  }
  if (*(int *)(in_ECX + 0xa8) == 2) {
    uVar4 = FUN_007cbd30();
    uVar6 = 0;
    if (uVar4 != 0) {
      do {
        puVar5 = (undefined4 *)FUN_007ca630(uVar6);
        FUN_007cdb10(*puVar5,uVar6);
        FUN_007ca630(uVar6);
        FUN_007cb370(uVar2,local_2c,0);
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar4);
    }
  }
  *(undefined4 *)(in_ECX + 0x60) = uVar2;
  *(float *)(in_ECX + 100) = local_2c;
  *(undefined4 *)(in_ECX + 0x68) = 0;
  *(undefined4 *)(in_ECX + 0x6c) = uVar3;
  return;
}

