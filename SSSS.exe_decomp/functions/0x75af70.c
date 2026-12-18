// rea decompile_all
// name: FUN_0075af70
// address: 0x75af70
// body: available
// range: 0x75af70-0x75b0f5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0075af70(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  float fVar4;
  undefined1 local_150 [32];
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_ec;
  undefined1 local_60 [16];
  undefined4 local_50;
  float local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int local_34;
  undefined4 local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_14;
  
  FUN_0073cae0();
  iVar1 = FUN_00735980(param_1);
  iVar1 = FUN_0073c640(*(undefined4 *)(param_1 + 0x130),(int)*(short *)(iVar1 + 0x18),0,0);
  if (iVar1 != 0) {
    return 1;
  }
  iVar1 = param_3 + 0xc;
  FUN_0045f140(&local_14,*(undefined4 *)(param_2 + 0x7c),iVar1);
  iVar1 = FUN_0045eeb0(iVar1);
  if (iVar1 == 0) {
    local_34 = *(int *)(param_3 + 0x14);
    *(int *)(param_3 + 0x14) = local_34 + 1;
    local_14 = FUN_00739d40();
    fVar4 = (float)local_34;
    puVar3 = &local_50;
    FUN_0041c140(local_60,*(undefined4 *)(param_1 + 0x150));
    uVar2 = FUN_0041c140(puVar3,fVar4);
    FUN_0041c1a0(&local_30,uVar2);
    iVar1 = FUN_00757a40(&local_50,0,&local_30);
    if (iVar1 != 0) {
      local_2c = local_4c + 0.05;
      local_28 = local_48;
      local_30 = local_50;
      local_24 = local_44;
      FUN_00757e40(local_150,param_1,&local_30,param_1 + 0x90,0,0);
      local_ec = *(undefined4 *)(param_2 + 0x54);
      puVar3 = (undefined4 *)FUN_0041c1a0(local_60,param_1 + 0x90);
      local_130 = *puVar3;
      local_12c = puVar3[1];
      local_128 = puVar3[2];
      local_124 = puVar3[3];
      FUN_007390d0(local_150);
    }
  }
  return 0;
}

