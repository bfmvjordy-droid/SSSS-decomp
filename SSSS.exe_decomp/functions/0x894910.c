// rea decompile_all
// name: FUN_00894910
// address: 0x894910
// body: available
// range: 0x894910-0x89496b inclusive
// range: 0x894970-0x894a34 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00894910(undefined4 *param_1)

{
  byte bVar1;
  int *piVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  bool bVar8;
  byte *local_18 [4];
  uint local_8;
  
  puVar3 = param_1;
  if (param_1 == (undefined4 *)0x0) {
    return 0x21;
  }
  piVar2 = param_1 + 0x31;
  *piVar2 = *piVar2 + -1;
  if (*piVar2 != 0) {
    return 0;
  }
  local_18[2] = (byte *)*param_1;
  if ((code *)param_1[2] != (code *)0x0) {
    (*(code *)param_1[2])(param_1);
  }
  local_18[0] = &DAT_01833918;
  local_18[1] = (byte *)0x0;
  local_8 = 0;
  do {
    param_1 = (undefined4 *)0x0;
    if (puVar3[6] != 0) {
      local_18[3] = local_18[local_8];
      puVar7 = puVar3 + 7;
      do {
        piVar2 = (int *)*puVar7;
        if (local_18[3] == (byte *)0x0) {
LAB_008949a9:
          if ((*(byte *)*piVar2 & 1) != 0) {
            iVar5 = piVar2[6];
            while (iVar5 != 0) {
              FUN_00894560(*(undefined4 *)(iVar5 + 8));
              iVar5 = piVar2[6];
            }
          }
        }
        else {
          pbVar4 = *(byte **)(*piVar2 + 8);
          pbVar6 = local_18[3];
          do {
            bVar1 = *pbVar4;
            bVar8 = bVar1 < *pbVar6;
            if (bVar1 != *pbVar6) {
LAB_008949a0:
              iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
              goto LAB_008949a5;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar4[1];
            bVar8 = bVar1 < pbVar6[1];
            if (bVar1 != pbVar6[1]) goto LAB_008949a0;
            pbVar4 = pbVar4 + 2;
            pbVar6 = pbVar6 + 2;
          } while (bVar1 != 0);
          iVar5 = 0;
LAB_008949a5:
          if (iVar5 == 0) goto LAB_008949a9;
        }
        param_1 = (undefined4 *)((int)param_1 + 1);
        puVar7 = puVar7 + 1;
      } while (param_1 < (uint)puVar3[6]);
    }
    local_8 = local_8 + 1;
    if (1 < local_8) {
      iVar5 = puVar3[6];
      pbVar4 = local_18[2];
      while (local_18[2] = pbVar4, iVar5 != 0) {
        FUN_00894800(puVar3,puVar3[puVar3[6] + 6]);
        pbVar4 = local_18[2];
        iVar5 = puVar3[6];
      }
      FUN_00891fe0(pbVar4,puVar3[0x2b]);
      puVar3[0x2b] = 0;
      puVar3[0x2c] = 0;
      FUN_00891fe0(pbVar4,puVar3);
      return 0;
    }
  } while( true );
}

