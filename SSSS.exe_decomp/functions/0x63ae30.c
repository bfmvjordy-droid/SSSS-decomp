// rea decompile_all
// name: FUN_0063ae30
// address: 0x63ae30
// body: available
// range: 0x63ae30-0x63b054 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0063ae30(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  short *psVar5;
  uint uVar6;
  int *in_ECX;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 local_f0 [64];
  undefined1 local_b0 [64];
  undefined4 local_70 [18];
  int local_28;
  undefined1 local_24 [4];
  int *local_20;
  uint *local_1c;
  undefined4 local_18;
  int local_14;
  
  iVar3 = *in_ECX;
  if (iVar3 == 0) {
    if ((in_ECX[1] != 0) && (iVar3 = in_ECX[2], iVar3 < *(short *)(in_ECX[1] + 2))) {
      local_20 = in_ECX;
      iVar2 = FUN_00617a30(in_ECX[1],*(undefined4 *)(in_ECX[1] + 8));
      iVar3 = FUN_00617a40(iVar2 + iVar3 * 8,*(undefined4 *)(iVar2 + 4 + iVar3 * 8));
      if (iVar3 != 0) {
        local_14 = FUN_00617a20(in_ECX[1],*(undefined4 *)(in_ECX[1] + 4));
        puVar4 = (undefined4 *)FUN_00623390(local_24);
        local_18 = *puVar4;
        uVar8 = FUN_006233b0(local_24);
        cVar1 = FUN_00625520(uVar8);
        if (cVar1 != '\0') {
          local_1c = (uint *)(local_14 + 4);
          local_14 = iVar3;
          do {
            psVar5 = (short *)FUN_006209a0();
            iVar3 = (int)*psVar5;
            local_28 = iVar3;
            if ((iVar3 != -1) && (iVar2 = FUN_0063a9a0(local_14,in_ECX[3],local_70), iVar2 != 0)) {
              uVar6 = *local_1c & 3;
              if (uVar6 == 0) {
                iVar2 = FUN_00429cd0();
                iVar2 = (int)*(short *)(iVar2 + iVar3 * 0x50);
                if (iVar2 != -1) {
                  FUN_0062f7b0(local_b0,iVar2);
                  puVar4 = (undefined4 *)FUN_0041c4f0(local_f0,local_b0);
                  puVar7 = local_70;
                  for (iVar2 = 0x10; iVar3 = local_28, iVar2 != 0; iVar2 = iVar2 + -1) {
                    *puVar7 = *puVar4;
                    puVar4 = puVar4 + 1;
                    puVar7 = puVar7 + 1;
                  }
                }
              }
              else if (uVar6 != 1) {
                if (uVar6 == 2) {
                  if ((*local_1c & 4) == 0) {
                    FUN_004cfb70(local_70,iVar3);
                  }
                  else {
                    FUN_0063a720(param_1,local_70,iVar3);
                  }
                }
                goto LAB_0063b008;
              }
              if ((*local_1c & 4) == 0) {
                FUN_00622bd0(local_70,iVar3);
              }
              else {
                FUN_0063ab80(param_1,local_70,iVar3);
              }
              in_ECX = local_20;
            }
LAB_0063b008:
            FUN_006209b0();
            local_14 = local_14 + 8;
            local_1c = local_1c + 2;
            uVar8 = FUN_006233b0(local_24);
            cVar1 = FUN_00625520(uVar8);
          } while (cVar1 != '\0');
        }
        return 1;
      }
    }
  }
  else {
    uVar9 = 0;
    uVar8 = 0;
    FUN_00437fa0(0,0);
    iVar2 = FUN_00437e80(uVar8,uVar9);
    if (*(char *)(iVar2 + 8) == '\0') {
      FUN_004252a0(iVar3,0);
      return 1;
    }
  }
  return 0;
}

