// rea decompile_all
// name: FUN_00e3eb70
// address: 0xe3eb70
// body: available
// range: 0xe3eb70-0xe3ec5d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e3eb70(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 *in_ECX;
  int iVar7;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar3 = (**(code **)(*(int *)*in_ECX + 8))();
  puVar2 = param_1;
  *param_1 = uVar3;
  uVar3 = (**(code **)(*(int *)*in_ECX + 0xc))();
  puVar2[1] = uVar3;
  iVar4 = (**(code **)(*(int *)*in_ECX + 0x10))();
  if (iVar4 == 0) {
    uVar3 = 0;
  }
  else {
    piVar5 = (int *)(**(code **)(*(int *)*in_ECX + 0x10))();
    uVar3 = (**(code **)(*piVar5 + 8))();
  }
  puVar2[2] = uVar3;
  iVar4 = (**(code **)(*(int *)*in_ECX + 0x18))();
  if ((int)(puVar2[5] & 0x3fffffff) < iVar4) {
    iVar6 = (puVar2[5] & 0x3fffffff) * 2;
    if (iVar6 <= iVar4) {
      iVar6 = iVar4;
    }
    FUN_009afb80(&param_1,&PTR_vftable_01b05524,puVar2 + 3,iVar6,0xc);
  }
  iVar6 = 0;
  if (0 < iVar4 - puVar2[4]) {
    do {
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar4 - puVar2[4]);
  }
  iVar6 = 0;
  puVar2[4] = iVar4;
  if (0 < iVar4) {
    iVar7 = 0;
    do {
      uStack_10 = 0;
      uStack_c = 0;
      uStack_8 = 0;
      uStack_4 = 0;
      (**(code **)(*(int *)*in_ECX + 0x1c))(iVar6,&uStack_10);
      iVar1 = puVar2[3];
      *(undefined4 *)(iVar1 + iVar7) = uStack_10;
      *(undefined4 *)(iVar1 + 4 + iVar7) = uStack_8;
      iVar6 = iVar6 + 1;
      iVar7 = iVar7 + 0xc;
    } while (iVar6 < iVar4);
  }
  return;
}

