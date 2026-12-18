// rea decompile_all
// name: FUN_007745e0
// address: 0x7745e0
// body: available
// range: 0x7745e0-0x774828 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007745e0(void)

{
  float fVar1;
  uint uVar2;
  undefined *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int in_ECX;
  float10 fVar7;
  float local_40;
  float local_3c;
  undefined4 local_38;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  uint local_14;
  
  if (*(int *)(in_ECX + 0x570) == 0) {
    local_30 = *(float *)PTR_DAT_01ed7834;
    local_2c = *(float *)(PTR_DAT_01ed7834 + 4);
    local_28 = *(float *)(PTR_DAT_01ed7834 + 8);
    local_24 = *(undefined4 *)(PTR_DAT_01ed7834 + 0xc);
    iVar4 = FUN_0076ff20();
    local_14 = *(uint *)(iVar4 + 4);
    if ((local_14 & 0x10) != 0) {
      local_14 = local_14 & 0xfffffbb8;
    }
    if (((local_14 & 0x40) != 0) &&
       (uVar5 = local_14 & 0xfffffffd, uVar2 = local_14 & 0x40, local_14 = uVar5, uVar2 != 0)) {
      uVar6 = FUN_00519b70(0);
      FUN_005f5c80(&local_40,uVar6);
      FUN_00413510(in_ECX + 0xd0);
      local_2c = local_2c + local_3c;
    }
    if ((local_14 & 0x10) != 0) {
      uVar6 = FUN_00519b70(0);
      FUN_005f5c80(&local_40,uVar6);
      FUN_00413510(in_ECX + 0xd0);
      FUN_0041c180(&local_40);
    }
    if (((local_14 & 7) != 0) || ((local_14 & 0x400) != 0)) {
      FUN_005f5c80(&local_40,(int)*(short *)(in_ECX + 0x246));
      if ((local_14 & 0x401) == 0) {
        local_40 = 0.0;
      }
      if ((local_14 & 2) == 0) {
        local_3c = 0.0;
      }
      if ((local_14 & 0x404) == 0) {
        local_38 = 0;
      }
      FUN_00413510(in_ECX + 0xd0);
      FUN_0041c180(&local_40);
    }
    fVar7 = (float10)FUN_00772230();
    local_2c = (float)(fVar7 + (float10)local_2c);
    if (0.0 <= *(float *)(in_ECX + 0x144)) {
      FUN_005f5c80(&local_40,(int)*(short *)(in_ECX + 0x246));
      local_40 = local_40 * *(float *)(in_ECX + 0x144);
      FUN_00413510(in_ECX + 0xd0);
      FUN_0041c180(&local_40);
    }
    if (*(int *)(in_ECX + 0x14c) != 0) {
      FUN_00722050();
      fVar7 = (float10)FUN_00721f20();
      local_30 = (float)((fVar7 - (float10)0.5) * (float10)*(float *)(in_ECX + 0xc0) +
                        (float10)local_30);
      FUN_00722050();
      fVar7 = (float10)FUN_00721f20();
      local_2c = (float)(fVar7 * (float10)*(float *)(in_ECX + 0xc4) + (float10)local_2c);
      FUN_00722050();
      fVar7 = (float10)FUN_00721f20();
      *(undefined4 *)(in_ECX + 0x14c) = 0;
      puVar3 = PTR_DAT_01ed7834;
      fVar1 = *(float *)(in_ECX + 200);
      *(undefined4 *)(in_ECX + 0xc0) = *(undefined4 *)PTR_DAT_01ed7834;
      *(undefined4 *)(in_ECX + 0xc4) = *(undefined4 *)(puVar3 + 4);
      *(undefined4 *)(in_ECX + 200) = *(undefined4 *)(puVar3 + 8);
      local_28 = (float)((fVar7 - (float10)0.5) * (float10)fVar1 + (float10)local_28);
      *(undefined4 *)(in_ECX + 0xcc) = *(undefined4 *)(puVar3 + 0xc);
    }
    local_24 = 0;
    uVar6 = FUN_00413370(&local_40,&local_30);
    FUN_00771340(uVar6);
  }
  return;
}

