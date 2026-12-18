// rea decompile_all
// name: FUN_00601030
// address: 0x601030
// body: available
// range: 0x601030-0x60106c inclusive
// range: 0x601070-0x60117a inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00601030(undefined4 param_1)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  byte *pbVar8;
  int in_ECX;
  bool bVar9;
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0xffffffff;
  FUN_005f8050(&local_8);
  uVar3 = FUN_005f8090(local_10);
  cVar2 = FUN_005f8bd0(uVar3);
  do {
    if (cVar2 == '\0') {
      uVar3 = FUN_005f8090(local_14);
      cVar2 = FUN_005f8170(uVar3);
      if (cVar2 != '\0') {
        FUN_006004f0(param_1);
        iVar5 = FUN_005f5360();
        FUN_005f5380(iVar5 + -1);
        FUN_005f6590();
        local_c = *(undefined4 *)(in_ECX + 0x14);
        FUN_005f5d60(local_c);
        *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
      }
      return local_c;
    }
    piVar4 = (int *)thunk_FUN_005f6730();
    iVar5 = (**(code **)(*piVar4 + 4))();
    if (iVar5 == *(int *)(in_ECX + 0x14)) {
      puVar6 = (undefined4 *)FUN_005f8050(local_14);
      local_8 = *puVar6;
      *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
    }
    else {
      pbVar7 = (byte *)FUN_005f8b50();
      pbVar8 = (byte *)FUN_005f8b50();
      do {
        bVar1 = *pbVar8;
        bVar9 = bVar1 < *pbVar7;
        if (bVar1 != *pbVar7) {
LAB_006010d0:
          iVar5 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
          goto LAB_006010d5;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar8[1];
        bVar9 = bVar1 < pbVar7[1];
        if (bVar1 != pbVar7[1]) goto LAB_006010d0;
        pbVar8 = pbVar8 + 2;
        pbVar7 = pbVar7 + 2;
      } while (bVar1 != 0);
      iVar5 = 0;
LAB_006010d5:
      if (iVar5 == 0) {
        piVar4 = (int *)thunk_FUN_005f6730();
        FUN_005f6590();
        uVar3 = (**(code **)(*piVar4 + 4))();
        return uVar3;
      }
      FUN_005f6780();
    }
    uVar3 = FUN_005f8090(local_10);
    cVar2 = FUN_005f8bd0(uVar3);
  } while( true );
}

