// rea decompile_all
// name: FUN_008f133d
// address: 0x8f133d
// body: available
// range: 0x8f133d-0x8f1501 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_008f133d(int param_1,int param_2,int param_3)

{
  byte *pbVar1;
  undefined1 uVar2;
  bool bVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  char *pcVar10;
  undefined1 local_84 [26];
  undefined4 local_6a;
  undefined4 local_62;
  undefined1 local_54 [32];
  undefined1 local_34 [22];
  undefined4 local_1e;
  undefined1 local_18 [8];
  undefined1 *local_10;
  int local_c;
  uint local_8;
  
  if (param_2 < 0) {
    pcVar10 = "E2014032001";
  }
  else {
    if (param_1 != 0) {
      if (param_3 == 0) {
        FUN_0091ec08(0,"E2014032003",0xfffffffe);
        return 0;
      }
      iVar5 = FUN_008cee53(param_1);
      iVar6 = FUN_009040b9(iVar5 + 0x1a8,param_2,local_54);
      if (iVar6 == 0) {
        FUN_0091ebbb(1,"E2014031201:Could not find specified cue.");
        return 0;
      }
      uVar7 = 0;
      do {
        *(undefined4 *)(param_3 + uVar7 * 8) = 0;
        *(undefined4 *)(param_3 + 4 + uVar7 * 8) = 0;
        uVar7 = uVar7 + 1;
      } while (uVar7 < 3);
      FUN_00904792(iVar5 + 0x324,param_2,local_84,*(undefined4 *)(iVar5 + 0x38));
      if ((short)local_6a != -1) {
        FUN_00905227(iVar5 + 0x520,local_6a,&local_10);
        FUN_008f12b6(param_3);
      }
      if ((short)local_62 != -1) {
        bVar3 = true;
        FUN_00905227(iVar5 + 0x520,local_62,&local_10);
        puVar8 = local_10;
        do {
          uVar2 = *puVar8;
          puVar9 = puVar8 + 1;
          pbVar1 = puVar8 + 2;
          puVar8 = puVar8 + 3;
          if (CONCAT11(uVar2,*puVar9) == 0) {
            bVar3 = false;
          }
          else if (CONCAT11(uVar2,*puVar9) == 0x41) {
            local_8 = (uint)(*pbVar1 >> 2);
            if (local_8 != 0) {
              puVar9 = puVar8;
              do {
                puVar8 = puVar9 + 4;
                sVar4 = FUN_008e11c6(CONCAT31(CONCAT21(CONCAT11(*puVar9,puVar9[1]),puVar9[2]),
                                              puVar9[3]));
                if (sVar4 != -1) {
                  FUN_008e1094(sVar4,local_34);
                  if ((short)local_1e != -1) {
                    FUN_008e2993(local_1e,local_18);
                    FUN_008f12b6(param_3);
                  }
                }
                local_8 = local_8 - 1;
                puVar9 = puVar8;
              } while (local_8 != 0);
            }
          }
          else {
            puVar8 = puVar8 + *pbVar1;
          }
          if (local_10 + local_c == puVar8) {
            bVar3 = false;
          }
        } while (bVar3);
      }
      return 1;
    }
    pcVar10 = "E2014032002";
  }
  FUN_0091ec08(0,pcVar10,0xfffffffe);
  return 0;
}

