// rea decompile_all
// name: FUN_00946820
// address: 0x946820
// body: available
// range: 0x946820-0x94690d inclusive
// range: 0x946910-0x946a4b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00946820(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  int *unaff_EDI;
  undefined1 local_c0 [15];
  char local_b1;
  uint local_9c [12];
  uint local_6c [6];
  uint local_54 [6];
  undefined1 local_3c [4];
  int local_38;
  undefined1 local_34 [4];
  undefined1 local_30 [4];
  undefined4 local_2c;
  uint local_28;
  undefined4 local_24;
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  local_8 = unaff_EDI[2];
  uVar1 = *(undefined4 *)(*unaff_EDI + 4);
  local_c = *(int *)(*unaff_EDI + 8);
  local_1c = 0;
  local_20 = uVar1;
  FUN_00e70437(uVar1,1,0xffffffff,&local_18);
  if (local_14 != 0) {
    FUN_00e6f09b(local_18,local_14,local_c0);
    if (local_b1 != '\0') {
      FUN_00e70468(uVar1,0,&local_18);
      return;
    }
    local_2c = FUN_00e6f30d(local_18,local_14,&local_24);
    iVar2 = unaff_EDI[0x16];
    uVar8 = 0;
    local_10 = 0x400;
    local_28 = iVar2 << 10;
    if (local_8 != 0) {
      do {
        uVar6 = FUN_00e7047f(*(undefined4 *)(local_c + uVar8 * 4),0);
        if (uVar6 < (uint)(iVar2 << 10)) {
          FUN_00e70451(local_20,1,&local_18);
          return;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < local_8);
    }
    uVar8 = 0;
    if (local_8 != 0) {
      puVar7 = local_9c;
      local_38 = local_c - (int)local_54;
      do {
        FUN_00e70437(*(undefined4 *)((int)local_54 + local_38 + uVar8 * 4),0,local_28,puVar7);
        uVar6 = puVar7[1];
        if (uVar6 < local_28) {
          FUN_00e70451(*(undefined4 *)(local_c + uVar8 * 4),0,local_9c + uVar8 * 2);
          FUN_00e70451(local_20,1,&local_18);
          return;
        }
        uVar3 = unaff_EDI[0x16];
        uVar4 = *puVar7;
        local_54[uVar8] = uVar4;
        local_6c[uVar8] = uVar4;
        uVar8 = uVar8 + 1;
        puVar7 = puVar7 + 2;
        local_1c = uVar6 / uVar3;
      } while (uVar8 < local_8);
    }
    pcVar5 = *(code **)(*unaff_EDI + 0x10);
    if (pcVar5 != (code *)0x0) {
      (*pcVar5)(&local_18,*(undefined4 *)(*unaff_EDI + 0x14));
    }
    puVar7 = local_54;
    if (unaff_EDI[1] != 0x20001) {
      puVar7 = local_6c;
    }
    (**(code **)(unaff_EDI[0x12] + 0x14))
              (unaff_EDI[0x13],local_2c,local_24,0,0,puVar7,local_1c,local_34,&local_10);
    unaff_EDI[0x17] = unaff_EDI[0x17] + local_10;
    if (unaff_EDI[0x17] == unaff_EDI[4]) {
      unaff_EDI[0x15] = 1;
    }
    uVar8 = 0;
    if (local_8 != 0) {
      puVar7 = local_9c;
      do {
        FUN_00e70492(puVar7,unaff_EDI[0x16] * local_10,local_3c,local_30);
        FUN_00e70468(*(undefined4 *)(local_c + uVar8 * 4),1,local_3c);
        FUN_00e70451(*(undefined4 *)(local_c + uVar8 * 4),0,local_30);
        uVar8 = uVar8 + 1;
        puVar7 = puVar7 + 2;
      } while (uVar8 < local_8);
    }
    FUN_00e70468(local_20,0,&local_18);
  }
  return;
}

