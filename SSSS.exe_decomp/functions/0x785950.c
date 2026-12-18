// rea decompile_all
// name: FUN_00785950
// address: 0x785950
// body: available
// range: 0x785950-0x785bb4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00785950(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  bool bVar9;
  undefined1 *puVar10;
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [28];
  int local_24;
  int local_20;
  int *local_1c;
  int local_18;
  int local_14;
  
  local_20 = 0;
  do {
    if (local_20 == 0) {
      iVar3 = param_1;
      local_14 = param_2;
    }
    else {
      iVar3 = param_2;
      local_14 = param_1;
    }
    if (iVar3 != 0) {
      local_1c = (int *)(iVar3 + 0xf0);
      local_18 = iVar3;
      if (local_14 == 0) {
        *local_1c = 0;
        FUN_00519bb0();
        uVar2 = FUN_0041c140(local_40,0x41200000);
        puVar10 = local_50;
        FUN_00513960(puVar10,uVar2);
        puVar1 = (undefined4 *)FUN_0041c1a0(puVar10,uVar2);
        *(undefined4 *)(iVar3 + 0x100) = *puVar1;
        *(undefined4 *)(iVar3 + 0x104) = puVar1[1];
        *(undefined4 *)(iVar3 + 0x108) = puVar1[2];
        *(undefined4 *)(iVar3 + 0x10c) = puVar1[3];
        puVar1 = (undefined4 *)FUN_00429690(local_60);
        *(undefined4 *)(iVar3 + 0x110) = *puVar1;
        *(undefined4 *)(iVar3 + 0x114) = puVar1[1];
        *(undefined4 *)(iVar3 + 0x118) = puVar1[2];
        *(undefined4 *)(iVar3 + 0x11c) = puVar1[3];
        piVar6 = (int *)(iVar3 + 0x120);
        piVar5 = &DAT_01a70ec0;
        piVar8 = piVar6;
        for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
          *piVar8 = *piVar5;
          piVar5 = piVar5 + 1;
          piVar8 = piVar8 + 1;
        }
        local_1c[0x18] = local_1c[4];
        local_1c[0x19] = local_1c[5];
        local_1c[0x1a] = local_1c[6];
        local_1c[0x1b] = local_1c[7];
        local_1c[0x1c] = local_1c[4];
        local_1c[0x1d] = local_1c[5];
        local_1c[0x1e] = local_1c[6];
        local_1c[0x1f] = local_1c[7];
        local_1c[0x20] = local_1c[4];
        local_1c[0x21] = local_1c[5];
        local_1c[0x22] = local_1c[6];
        local_1c[0x23] = local_1c[7];
        local_1c[0x24] = local_1c[8];
        local_1c[0x25] = local_1c[9];
        local_1c[0x26] = local_1c[10];
        local_1c[0x27] = local_1c[0xb];
        piVar5 = piVar6;
        piVar8 = local_1c + 0x28;
        for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
          *piVar8 = *piVar5;
          piVar5 = piVar5 + 1;
          piVar8 = piVar8 + 1;
        }
        piVar5 = local_1c + 0x38;
        for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
          *piVar5 = *piVar6;
          piVar6 = piVar6 + 1;
          piVar5 = piVar5 + 1;
        }
        bVar9 = false;
      }
      else {
        *local_1c = local_14;
        puVar1 = (undefined4 *)FUN_00513960();
        *(undefined4 *)(iVar3 + 0x100) = *puVar1;
        *(undefined4 *)(iVar3 + 0x104) = puVar1[1];
        *(undefined4 *)(iVar3 + 0x108) = puVar1[2];
        *(undefined4 *)(iVar3 + 0x10c) = puVar1[3];
        puVar1 = (undefined4 *)FUN_0077e180();
        *(undefined4 *)(iVar3 + 0x160) = *puVar1;
        *(undefined4 *)(iVar3 + 0x164) = puVar1[1];
        *(undefined4 *)(iVar3 + 0x168) = puVar1[2];
        *(undefined4 *)(iVar3 + 0x16c) = puVar1[3];
        puVar1 = (undefined4 *)FUN_00519bb0();
        *(undefined4 *)(iVar3 + 0x110) = *puVar1;
        *(undefined4 *)(iVar3 + 0x114) = puVar1[1];
        *(undefined4 *)(iVar3 + 0x118) = puVar1[2];
        *(undefined4 *)(iVar3 + 0x11c) = puVar1[3];
        local_18 = FUN_00519bc0();
        if (local_18 != 0) {
          local_24 = FUN_00519b60();
          if (local_24 != 0) {
            uVar2 = FUN_00783a70(local_18,0);
            FUN_00429db0(iVar3 + 0x120,uVar2);
            iVar3 = FUN_0051bce0();
            bVar9 = iVar3 == 0;
            goto LAB_00785b95;
          }
        }
        puVar1 = &DAT_01a70ec0;
        puVar7 = (undefined4 *)(iVar3 + 0x120);
        for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar7 = *puVar1;
          puVar1 = puVar1 + 1;
          puVar7 = puVar7 + 1;
        }
        iVar3 = FUN_0051bce0();
        bVar9 = iVar3 == 0;
      }
LAB_00785b95:
      FUN_0077deb0(1,bVar9);
    }
    local_20 = local_20 + 1;
    if (1 < local_20) {
      return;
    }
  } while( true );
}

