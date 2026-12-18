// rea decompile_all
// name: FUN_0079fc20
// address: 0x79fc20
// body: available
// range: 0x79fc20-0x79fdd4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0079fc20(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined4 uVar4;
  undefined1 local_70 [48];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  uint local_1c;
  undefined4 local_18;
  int local_14;
  
  FUN_00607c90();
  uVar1 = FUN_00535460();
  iVar2 = FUN_00536a50(uVar1);
  local_14 = FUN_00505350();
  if (iVar2 != 0) {
    uVar1 = FUN_005353c0();
    FUN_00412980();
    local_18 = FUN_00404980(0);
    uVar4 = 0;
    FUN_00404940(0);
    FUN_004101c0(uVar4);
    FUN_00736330(0);
    local_30 = *(undefined4 *)(in_ECX + 0x60);
    local_2c = *(undefined4 *)(in_ECX + 0x60);
    local_28 = *(undefined4 *)(in_ECX + 0x60);
    local_24 = *(undefined4 *)(in_ECX + 0x60);
    FUN_0064ff70(&local_30);
    FUN_00654c30(0);
    FUN_006a60c0(7);
    FUN_00434ca0(*(undefined4 *)(in_ECX + 0x14));
    FUN_00608c30();
    puVar3 = (undefined4 *)FUN_0045ef00();
    local_40 = *puVar3;
    local_3c = puVar3[1];
    local_38 = puVar3[2];
    if (*(int *)(in_ECX + 0x10) == 0) {
      local_3c = 0;
    }
    local_34 = 0x3f800000;
    if (*(int *)(in_ECX + 0x1c) != 0) {
      if (*(int *)(in_ECX + 0x18) == -1) {
        FUN_006410f0(uVar1,1,0);
        FUN_00640880(local_70,0);
      }
      else {
        FUN_00642970(0);
        FUN_00622ba0(*(undefined4 *)(in_ECX + 0x18),0);
      }
    }
    local_1c = *(uint *)(in_ECX + 0x34) & 0xffffdfff;
    iVar2 = FUN_006a9bf0();
    if ((iVar2 == 0) || (iVar2 = *(int *)(iVar2 + 0x330), iVar2 == 0)) {
      iVar2 = FUN_00608c30();
    }
    local_14 = iVar2;
    if (*(int *)(in_ECX + 0x3c) != 0) {
      FUN_0079f7d0(uVar1,iVar2,0,0x3f800000);
    }
    FUN_00647750(local_14,0);
    FUN_00651c40(local_14,0x3f800000,0xffffffff,1,1);
    FUN_00654d30(local_18,local_1c | 0x800,&DAT_01b001f8);
  }
  return;
}

