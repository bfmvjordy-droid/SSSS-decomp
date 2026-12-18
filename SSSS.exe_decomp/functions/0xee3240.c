// rea decompile_all
// name: FUN_00ee3240
// address: 0xee3240
// body: available
// range: 0xee3240-0xee33d6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ee3240(int param_1,int *param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  LONG LVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int local_384;
  undefined **local_380;
  undefined4 local_37c;
  undefined4 *local_378;
  int local_374;
  uint local_370;
  undefined4 uStack_36c;
  int iStack_368;
  undefined4 uStack_364;
  int local_360 [2];
  undefined4 local_358;
  undefined4 local_354;
  int local_350;
  undefined4 local_310;
  undefined4 auStack_30c [194];
  
  local_354 = *(undefined4 *)(param_1 + 0x20);
  local_360[0] = *param_2;
  local_350 = param_2[4];
  local_358 = 0;
  if (0 < param_4) {
    piVar7 = (int *)(param_3 + 0xc);
    local_384 = param_4;
    do {
      local_37c = 0x7f7fffee;
      local_378 = &local_310;
      local_374 = *piVar7;
      local_380 = hkpFixedBufferCdPointCollector::vftable;
      local_370 = 0;
      (**(code **)(*param_2 + 0xb3c +
                  (uint)*(byte *)(*(byte *)(*(int *)piVar7[-2] + 8) + 0x1a0 +
                                 (uint)*(byte *)(*(int *)piVar7[-3] + 8) * 0x23 + *param_2) * 0x14))
                ((int *)piVar7[-3],(int *)piVar7[-2],local_360,&local_380);
      uVar2 = local_370;
      if ((LONG *)piVar7[2] == (LONG *)0x0) {
        iVar8 = piVar7[-1];
LAB_00ee3327:
        if (iVar8 != 0) {
          local_370 = local_370 & 0xffff;
          piVar7[1] = local_370;
          if (local_370 != 0) {
            puVar3 = (undefined4 *)(iVar8 + 8);
            iStack_368 = (int)auStack_30c + -iVar8;
            iVar6 = local_370 * 3;
            puVar5 = &local_310;
            do {
              uStack_36c = *(undefined4 *)((int)auStack_30c + -iVar8 + -4 + (int)puVar3);
              uStack_364 = *(undefined4 *)(iStack_368 + (int)puVar3);
              uVar1 = *puVar5;
              puVar3[-1] = puVar5[1];
              *puVar3 = uStack_36c;
              puVar3[-2] = uVar1;
              puVar3[1] = uStack_364;
              iVar6 = iVar6 + -1;
              puVar5 = puVar5 + 4;
              puVar3 = puVar3 + 4;
            } while (0 < iVar6);
          }
        }
      }
      else {
        LVar4 = InterlockedExchangeAdd((LONG *)piVar7[2],local_370);
        if ((int)(LVar4 + uVar2) <= *piVar7) {
          iVar8 = LVar4 * 0x30 + piVar7[-1];
          goto LAB_00ee3327;
        }
        InterlockedExchangeAdd((LONG *)piVar7[2],-uVar2);
      }
      piVar7 = piVar7 + 8;
      local_384 = local_384 + -1;
    } while (local_384 != 0);
  }
  return;
}

