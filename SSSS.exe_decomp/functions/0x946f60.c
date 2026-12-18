// rea decompile_all
// name: FUN_00946f60
// address: 0x946f60
// body: available
// range: 0x946f60-0x9471a5 inclusive
// range: 0x9471b0-0x947213 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00946f60(void)

{
  undefined4 uVar1;
  uint uVar2;
  code *pcVar3;
  uint uVar4;
  int *unaff_EBX;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint local_dc [16];
  undefined1 local_9c [15];
  char local_8d;
  uint local_78 [8];
  uint local_58 [8];
  undefined1 local_38 [4];
  undefined1 local_34 [4];
  uint local_30;
  undefined1 local_2c [4];
  uint local_28;
  undefined1 *local_24;
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  uint *local_c;
  uint local_8;
  
  uVar1 = *(undefined4 *)(*unaff_EBX + 4);
  local_10 = *(int *)(*unaff_EBX + 8);
  uVar6 = (uint)*(char *)((int)unaff_EBX + 9);
  local_c = (uint *)0x0;
  local_30 = uVar6;
  local_20 = uVar1;
  FUN_00e70437(uVar1,1,0xffffffff,&local_18);
  if (local_14 != 0) {
    FUN_00e6f09b(local_18,local_14,local_9c);
    if (local_8d != '\0') {
      FUN_00e70468(uVar1,0,&local_18);
      return;
    }
    local_24 = (undefined1 *)FUN_00e6f30d(local_18,local_14,&local_1c);
    if (CONCAT11(*local_24,local_24[1]) == -0x7fff) {
      FUN_00e70468(uVar1,0,&local_18);
      unaff_EBX[0x51] = 1;
      return;
    }
    local_8 = 0;
    uVar5 = ((local_1c / 0x12) / uVar6) * unaff_EBX[0x52] * 0x20;
    local_28 = uVar5;
    if (uVar6 != 0) {
      do {
        uVar4 = FUN_00e7047f(*(undefined4 *)(local_10 + local_8 * 4),0);
        if (uVar4 < uVar5) {
          FUN_00e70451(local_20,1,&local_18);
          return;
        }
        local_8 = local_8 + 1;
      } while (local_8 < uVar6);
    }
    uVar5 = 0;
    if (uVar6 != 0) {
      puVar7 = local_dc;
      local_8 = local_10 - (int)local_58;
      do {
        FUN_00e70437(*(undefined4 *)((int)local_58 + local_8 + uVar5 * 4),0,local_28,puVar7);
        uVar6 = puVar7[1];
        if (uVar6 < local_28) {
          FUN_00e70451(*(undefined4 *)(local_10 + uVar5 * 4),0,local_dc + uVar5 * 2);
          FUN_00e70451(local_20,1,&local_18);
          return;
        }
        uVar4 = unaff_EBX[0x52];
        uVar2 = *puVar7;
        local_58[uVar5] = uVar2;
        local_78[uVar5] = uVar2;
        uVar5 = uVar5 + 1;
        puVar7 = puVar7 + 2;
        local_c = (uint *)(uVar6 / uVar4);
      } while (uVar5 < local_30);
      uVar6 = local_30;
    }
    pcVar3 = *(code **)(*unaff_EBX + 0x10);
    if (pcVar3 != (code *)0x0) {
      (*pcVar3)(&local_18,*(undefined4 *)(*unaff_EBX + 0x14));
    }
    if (unaff_EBX[0x54] == 0) {
      local_8 = FUN_009281c9(unaff_EBX + 0x1e,local_c,local_24,local_1c,local_38,uVar6,local_58);
    }
    else {
      local_8 = FUN_009283bf(unaff_EBX + 0x1e,local_c,local_24,local_1c,local_38,uVar6,local_78,
                             local_c);
    }
    uVar5 = unaff_EBX[4] - unaff_EBX[0x53];
    if (uVar5 < local_8) {
      local_8 = uVar5;
    }
    uVar5 = 0;
    unaff_EBX[0x53] = unaff_EBX[0x53] + local_8;
    if (uVar6 != 0) {
      local_c = local_dc;
      do {
        FUN_00e70492(local_c,unaff_EBX[0x52] * local_8,local_34,local_2c);
        FUN_00e70468(*(undefined4 *)(local_10 + uVar5 * 4),1,local_34);
        FUN_00e70451(*(undefined4 *)(local_10 + uVar5 * 4),0,local_2c);
        local_c = local_c + 2;
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar6);
    }
    FUN_00e70468(local_20,0,&local_18);
  }
  return;
}

