// rea decompile_all
// name: FUN_005f3620
// address: 0x5f3620
// body: available
// range: 0x5f3620-0x5f3814 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_005f3620(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 uVar3;
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_18;
  undefined4 local_14;
  
  FUN_00607c90();
  local_14 = FUN_005141c0();
  *param_1 = *(undefined4 *)(in_ECX + 0x60);
  param_1[1] = *(undefined4 *)(in_ECX + 100);
  param_1[2] = *(undefined4 *)(in_ECX + 0x68);
  param_1[3] = *(undefined4 *)(in_ECX + 0x6c);
  if (*(int *)(in_ECX + 0x3c) == 1) {
    if (param_2 != 0) {
      *param_1 = *(undefined4 *)(in_ECX + 0xe0);
      param_1[1] = *(undefined4 *)(in_ECX + 0xe4);
      param_1[2] = *(undefined4 *)(in_ECX + 0xe8);
      param_1[3] = *(undefined4 *)(in_ECX + 0xec);
      return param_1;
    }
    *param_1 = *(undefined4 *)(in_ECX + 0xc0);
    param_1[1] = *(undefined4 *)(in_ECX + 0xc4);
    param_1[2] = *(undefined4 *)(in_ECX + 200);
    param_1[3] = *(undefined4 *)(in_ECX + 0xcc);
  }
  else if (*(int *)(in_ECX + 0x3c) == 2) {
    uVar3 = 4;
    FUN_00506da0(4);
    local_18 = FUN_00506c10(uVar3);
    if (local_18 != 0) {
      uVar3 = FUN_00515250();
      iVar1 = FUN_00522450(local_18,uVar3);
      if (0 < iVar1) {
        uVar3 = FUN_00515250(0);
        puVar2 = (undefined4 *)FUN_005223f0(local_18,uVar3);
        if (puVar2 != (undefined4 *)0x0) {
          FUN_004134e0(*puVar2,0,puVar2[2],0);
        }
      }
    }
    if ((param_2 != 0) && (iVar1 = FUN_007215b0(in_ECX + 0x70), iVar1 == 0)) {
      puVar2 = (undefined4 *)FUN_005f3320(local_50,0);
      local_30 = *puVar2;
      local_2c = puVar2[1];
      local_28 = puVar2[2];
      local_24 = puVar2[3];
      FUN_0041c0c0();
      FUN_0041c120(*(undefined4 *)(in_ECX + 0xb8));
      FUN_0041bf80(PTR_DAT_01ed7e14,&local_30);
      FUN_0041c0c0();
      FUN_0041c120(*(undefined4 *)(in_ECX + 0xb0));
      FUN_0041c180(&local_30);
      FUN_0041c180(local_40);
      if (0.0 < *(float *)(in_ECX + 0xb4)) {
        param_1[1] = *(float *)(in_ECX + 0xb4) + (float)param_1[1];
        return param_1;
      }
    }
  }
  return param_1;
}

