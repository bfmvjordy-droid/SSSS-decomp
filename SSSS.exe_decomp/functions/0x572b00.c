// rea decompile_all
// name: FUN_00572b00
// address: 0x572b00
// body: available
// range: 0x572b00-0x572d56 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00572b00(void)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  undefined4 *local_20;
  int local_1c;
  undefined4 *local_18;
  int local_14;
  undefined4 *local_10;
  int local_c;
  
  puVar5 = &DAT_01ade918;
  puVar2 = (undefined4 *)(in_ECX + 0x410);
  do {
    puVar6 = puVar5;
    puVar7 = puVar2 + -1;
    for (iVar4 = 0x2f; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    *puVar2 = 0;
    puVar2[1] = 0x6f;
    puVar2[2] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0x6f;
    puVar2[6] = 0;
    puVar2[8] = 0;
    puVar2[9] = 0x6f;
    puVar2[10] = 0;
    puVar2[0xc] = 0;
    puVar2[0xd] = 0x6f;
    puVar2[0xe] = 0;
    puVar2[0x10] = 0;
    puVar2[0x11] = 0x6f;
    puVar2[0x12] = 0;
    puVar2[0x14] = 0;
    puVar2[0x15] = 0x6f;
    puVar2[0x16] = 0;
    puVar2[0x18] = 0;
    puVar2[0x19] = 0x6f;
    puVar2[0x1a] = 0;
    puVar2[0x1c] = 0;
    puVar2[0x1d] = 0x6f;
    puVar2[0x1e] = 0;
    puVar2[0x20] = 0;
    puVar2[0x21] = 0x6f;
    puVar2[0x22] = 0;
    puVar2[0x24] = 0;
    puVar2[0x25] = 0x6f;
    puVar2[0x26] = 0;
    puVar2[0x28] = 0;
    puVar2[0x29] = 0;
    puVar2[0x2a] = 0;
    puVar2[0x2b] = 0;
    puVar2[0x2c] = 0;
    puVar2[0x2d] = 0;
    puVar5 = puVar5 + 0x2f;
    puVar2 = puVar2 + 0x2f;
  } while ((int)puVar5 < 0x1ae202c);
  local_18 = (undefined4 *)(in_ECX + 0x410);
  local_14 = 0;
  local_c = 300;
  local_20 = &DAT_01ade920;
  do {
    iVar4 = FUN_00571b20(local_14);
    if (iVar4 == 0) {
      local_1c = 10;
      puVar2 = local_18;
      puVar5 = local_20;
      local_10 = local_18;
      do {
        iVar4 = FUN_00723000(*puVar5,puVar5[1]);
        if (iVar4 - 1U < 2) {
          if (*(int *)(in_ECX + 0x3b34) == 1) {
            bVar1 = false;
            iVar4 = 0;
            do {
              iVar3 = FUN_00723170(*puVar5,puVar5[1],iVar4);
              if (iVar3 == 0) {
                *(undefined4 *)(in_ECX + (local_c + iVar4) * 4) = 1;
                bVar1 = true;
              }
              iVar4 = iVar4 + 1;
            } while (iVar4 < 6);
            puVar2 = local_10;
            if (!bVar1) goto LAB_00572cd5;
          }
          else {
            iVar4 = 0;
            do {
              iVar3 = FUN_007230f0(*puVar5,puVar5[1],iVar4);
              if (iVar3 == 0) {
                *(undefined4 *)(in_ECX + (local_c + iVar4) * 4) = 1;
              }
              iVar4 = iVar4 + 1;
              local_10 = puVar2;
            } while (iVar4 < 6);
          }
          *local_10 = puVar5[-1];
          local_10[1] = *puVar5;
          local_10[2] = puVar5[1];
          local_10[3] = puVar5[2];
          *local_10 = 1;
          puVar2 = local_10 + 4;
          local_18[-1] = 1;
          local_10 = puVar2;
        }
LAB_00572cd5:
        puVar5 = puVar5 + 4;
        local_1c = local_1c + -1;
      } while (local_1c != 0);
    }
    else {
      *local_18 = 1;
    }
    local_14 = local_14 + 1;
    local_c = local_c + 0x2f;
    local_20 = local_20 + 0x2f;
    local_18 = local_18 + 0x2f;
    if (0x1ae2033 < (int)local_20) {
      iVar4 = 0;
      do {
        uVar8 = FUN_00572ad0(iVar4,0);
        *(int *)((int)((ulonglong)uVar8 >> 0x20) + -4) = (int)uVar8;
        uVar8 = FUN_00572ad0(iVar4,1);
        *(undefined4 *)((ulonglong)uVar8 >> 0x20) = (int)uVar8;
        uVar8 = FUN_00572ad0(iVar4,2);
        *(int *)((int)((ulonglong)uVar8 >> 0x20) + 4) = (int)uVar8;
        uVar8 = FUN_00572ad0(iVar4,3);
        iVar3 = (int)((ulonglong)uVar8 >> 0x20);
        *(int *)(iVar3 + 8) = (int)uVar8;
        iVar4 = iVar4 + 1;
      } while (iVar3 + 300 < 0x1ade7f0);
      return;
    }
  } while( true );
}

