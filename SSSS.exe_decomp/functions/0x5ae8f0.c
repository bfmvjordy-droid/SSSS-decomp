// rea decompile_all
// name: FUN_005ae8f0
// address: 0x5ae8f0
// body: available
// range: 0x5ae8f0-0x5aeabc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005ae8f0(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 local_30 [28];
  int local_14;
  
  *(undefined4 *)(in_ECX + 0x1c8) = 1;
  (**(code **)(**(int **)(in_ECX + 0x184) + 0x1c))(0);
  FUN_00508100();
  FUN_00540c90(0,0x40a00000,0);
  if (*(int *)(in_ECX + 0x164) != 0) {
    local_14 = 0;
    puVar3 = (undefined4 *)(in_ECX + 0x188);
    do {
      (**(code **)(*(int *)*puVar3 + 0x1c))(1);
      FUN_00542d50(2);
      uVar7 = 0;
      uVar6 = 0;
      uVar5 = 1;
      uVar4 = 0;
      uVar1 = FUN_007dedb0(*(undefined4 *)(&DAT_0117bdb0 + local_14 * 4),0xffffffff);
      FUN_00544e70(uVar1,uVar4,uVar5,uVar6,uVar7);
      FUN_00543590(0x40000000,&DAT_01ee361c + local_14 * 4);
      if (0 < local_14) {
        FUN_0050a000(1);
      }
      local_14 = local_14 + 1;
      puVar3 = puVar3 + 1;
    } while (local_14 < 8);
    puVar3 = (undefined4 *)(in_ECX + 0x1b0);
    FUN_0050a000(0);
    puVar2 = (undefined4 *)FUN_00540b60(local_30);
    *(undefined4 *)(in_ECX + 0x1d0) = *puVar2;
    *(undefined4 *)(in_ECX + 0x1d4) = puVar2[1];
    *(undefined4 *)(in_ECX + 0x1d8) = puVar2[2];
    *(undefined4 *)(in_ECX + 0x1dc) = puVar2[3];
    *(undefined4 *)(in_ECX + 0x1d8) = 0;
    FUN_0050a000(0);
    puVar2 = (undefined4 *)FUN_00540b60(local_30);
    *(undefined4 *)(in_ECX + 0x1e0) = *puVar2;
    *(undefined4 *)(in_ECX + 0x1e4) = puVar2[1];
    *(undefined4 *)(in_ECX + 0x1e8) = puVar2[2];
    *(undefined4 *)(in_ECX + 0x1ec) = puVar2[3];
    *(undefined4 *)(in_ECX + 0x1e8) = 0;
    local_14 = 6;
    do {
      FUN_0050a000(1);
      (**(code **)(*(int *)*puVar3 + 0x1c))(1);
      FUN_00541ae0(0x41100000);
      puVar3 = puVar3 + 1;
      local_14 = local_14 + -1;
    } while (local_14 != 0);
    FUN_005ae280();
  }
  return;
}

