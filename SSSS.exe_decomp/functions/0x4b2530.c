// rea decompile_all
// name: FUN_004b2530
// address: 0x4b2530
// body: available
// range: 0x4b2530-0x4b263b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004b2530(int param_1,undefined4 *param_2)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_30 [5];
  undefined4 local_1c;
  undefined4 local_18;
  undefined8 local_14;
  longlong local_c;
  
  *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x1c) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x20) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x24) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x28) = 0;
  piVar2 = DAT_026b68e0;
  fVar1 = (float)param_2[4];
  puVar5 = param_2;
  puVar6 = local_30;
  for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  if (0.0 < fVar1) {
    iVar4 = (**(code **)(*DAT_026b68e0 + 0x30))();
    iVar4 = *(int *)(iVar4 + 0xc);
    iVar3 = (**(code **)(*piVar2 + 0x30))();
    local_14._4_4_ = *(int *)(iVar3 + 0x10);
    iVar3 = (**(code **)(*piVar2 + 0x30))();
    local_1c = *(undefined4 *)(iVar3 + 0x1c);
    local_18 = *(undefined4 *)(iVar3 + 0x20);
    fVar1 = (float)iVar4;
    if (iVar4 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    local_c = (longlong)ROUND(fVar1 * (float)param_2[4]);
    local_30[0] = (undefined4)local_c;
    fVar1 = (float)local_14._4_4_;
    if (local_14._4_4_ < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    local_14 = (longlong)ROUND(fVar1 * (float)param_2[4]);
    local_30[1] = (undefined4)local_14;
  }
  iVar4 = FUN_004c0d00(*(int *)(param_1 + 0x14) + 0x1c);
  if (iVar4 == 0) {
    puVar5 = local_30;
    puVar6 = *(undefined4 **)(param_1 + 0x14);
    for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
  }
  return;
}

