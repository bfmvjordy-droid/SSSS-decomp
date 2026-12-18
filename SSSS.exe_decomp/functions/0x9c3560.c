// rea decompile_all
// name: FUN_009c3560
// address: 0x9c3560
// body: available
// range: 0x9c3560-0x9c36f7 inclusive
// range: 0x9c3700-0x9c37fe inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009c3560(undefined4 param_1,undefined4 param_2,float param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  LPVOID pvVar4;
  int iVar5;
  char local_2d;
  int local_2c;
  float local_28;
  uint local_24;
  float local_20;
  int local_1c;
  int local_18;
  uint local_14;
  undefined1 local_10 [4];
  int local_c;
  
  local_24 = local_24 & 0xffffff00;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0x80000000;
  FUN_009dd5b0(local_24);
  FUN_009c3160(param_2,local_10);
  if ((int)(local_14 & 0x3fffffff) < local_c) {
    iVar1 = (local_14 & 0x3fffffff) * 2;
    if (iVar1 <= local_c) {
      iVar1 = local_c;
    }
    FUN_009afb80(&local_20,&PTR_vftable_01b0551c,&local_1c,iVar1,4);
  }
  uVar2 = FUN_009dd180();
  FUN_009dd610(&local_2d,uVar2);
  while (local_2d != '\0') {
    uVar3 = FUN_009dd1b0(uVar2);
    *(undefined4 *)(local_1c + local_18 * 4) = uVar3;
    local_18 = local_18 + 1;
    uVar2 = FUN_009dd1e0(uVar2);
    FUN_009dd610(&local_2d,uVar2);
  }
  if (1 < local_18) {
    FUN_009c5070(local_1c,0,local_18 + -1,&LAB_009c48b0);
  }
  FUN_009dd5f0();
  local_28 = *(float *)(*(int *)(local_1c + -4 + local_18 * 4) + 4);
  FUN_009b8270(param_1,&DAT_018669cc);
  FUN_009b8270(param_1,"************************************\n");
  FUN_009b8270(param_1,"********** Per Type Times    *******\n");
  FUN_009b8270(param_1,"************************************\n");
  local_24 = local_18 + -1;
  if (-1 < (int)local_24) {
    local_20 = local_28 * param_3;
    do {
      iVar5 = 0;
      iVar1 = *(int *)(local_1c + local_24 * 4);
      if (local_20 < *(float *)(iVar1 + 4)) {
        FUN_009b8270(param_1,&DAT_018668f8);
        FUN_009b8270(param_1,"************************************\n\n");
        if (0 < *(int *)(iVar1 + 0x94)) {
          local_2c = 0;
          do {
            FUN_009b8270(param_1,&DAT_018671a0);
            FUN_009be7b0(param_1,0);
            local_2c = local_2c + 0x90;
            iVar5 = iVar5 + 1;
          } while (iVar5 < *(int *)(iVar1 + 0x94));
        }
        FUN_009be7b0(param_1,local_28);
        iVar5 = 0;
        if (0 < *(int *)(iVar1 + 0xa0)) {
          local_2c = 0;
          do {
            FUN_009b8270(param_1,&DAT_018671a0);
            FUN_009be7b0(param_1,0);
            local_2c = local_2c + 0x90;
            iVar5 = iVar5 + 1;
          } while (iVar5 < *(int *)(iVar1 + 0xa0));
        }
      }
      FUN_009c75d0();
      pvVar4 = TlsGetValue(DAT_022a13a8);
      (**(code **)(**(int **)((int)pvVar4 + 0x30) + 8))(iVar1,0xa8);
      local_24 = local_24 + -1;
    } while (-1 < (int)local_24);
  }
  local_18 = 0;
  if (-1 < (int)local_14) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(local_1c,local_14 * 4);
  }
  return;
}

