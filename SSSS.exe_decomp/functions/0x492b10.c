// rea decompile_all
// name: FUN_00492b10
// address: 0x492b10
// body: available
// range: 0x492b10-0x492b8c inclusive
// range: 0x492b90-0x492bc7 inclusive
// range: 0x492bd0-0x492c8a inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00492b10(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *local_c;
  
  puVar6 = (undefined4 *)0x0;
  uVar1 = (**(code **)(*DAT_026b62fc + 0x24))(0);
  if (0 < (int)uVar1) {
    uVar3 = -(uint)((int)((ulonglong)uVar1 * 0x20 >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 0x20);
    if (uVar3 < 0x10) {
      uVar3 = 0x10;
    }
    else {
      uVar3 = uVar3 + 0xf & 0xfffffff0;
    }
    if (DAT_026b5e20 == 0) {
      puVar6 = (undefined4 *)FUN_00401290();
    }
    else {
      puVar6 = (undefined4 *)(*DAT_026b62ec)(uVar3,0x10,0,0xffffffff,0);
    }
    if (puVar6 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      iVar5 = uVar1 - 1;
      if (-1 < iVar5) {
        puVar2 = puVar6 + 7;
        do {
          puVar2[-7] = 0;
          puVar2[-6] = 0;
          puVar2[-5] = 0;
          puVar2[-4] = 0;
          puVar2[-3] = 0;
          puVar2[-2] = 0;
          puVar2[-1] = 0;
          *puVar2 = 0;
          puVar2 = puVar2 + 8;
          iVar5 = iVar5 + -1;
        } while (-1 < iVar5);
      }
    }
    if (puVar6 == (undefined4 *)0x0) {
      return;
    }
    iVar5 = 0;
    if (0 < (int)uVar1) {
      local_c = puVar6;
      do {
        puVar2 = (undefined4 *)(**(code **)(*DAT_026b62fc + 0x28))(0,iVar5);
        iVar5 = iVar5 + 1;
        puVar8 = local_c;
        for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar8 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar8 = puVar8 + 1;
        }
        local_c = local_c + 8;
      } while (iVar5 < (int)uVar1);
    }
  }
  piVar7 = (int *)**(int **)(param_1 + 4);
  if (piVar7 != *(int **)(param_1 + 4)) {
    do {
      (**(code **)(*(int *)piVar7[2] + 8))(puVar6,uVar1);
      piVar7 = (int *)*piVar7;
    } while (piVar7 != (int *)*(int *)(param_1 + 4));
  }
  if (puVar6 != (undefined4 *)0x0) {
    if ((&DAT_02480db0)[(uint)puVar6 >> 0x10] == '\0') {
      FUN_00402b90(puVar6);
    }
    else if (DAT_026b5e20 != 0) {
      uVar3 = 4;
      uVar1 = 0x10;
      do {
        if (*(uint *)(((uint)puVar6 & 0xffff0000) + 0xfff0) <= uVar1) break;
        uVar3 = uVar3 + 1;
        uVar1 = uVar1 << 1 | (uint)((int)uVar1 < 0);
      } while (uVar3 < 0xd);
      FUN_00401890(puVar6);
      return;
    }
  }
  return;
}

