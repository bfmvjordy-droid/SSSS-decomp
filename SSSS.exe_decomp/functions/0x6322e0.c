// rea decompile_all
// name: FUN_006322e0
// address: 0x6322e0
// body: available
// range: 0x6322e0-0x632358 inclusive
// range: 0x632360-0x6323cc inclusive
// range: 0x6323d0-0x6324ea inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006322e0(undefined4 param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined1 local_94 [28];
  undefined1 local_78 [28];
  int local_5c [12];
  int local_2c;
  int local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1118b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_24 = FUN_0042be00(0);
  local_20 = FUN_004380f0();
  iVar2 = FUN_0062f810();
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_0062f810();
  }
  iVar3 = FUN_0042b990();
  iVar2 = (int)*(short *)(iVar3 + 2 + iVar2 * 8);
  local_14 = 0;
  local_1c = iVar2;
  if (0 < local_20) {
    do {
      local_2c = FUN_00622c40(local_14);
      if (local_2c != 0) {
        local_28 = FUN_00622c10();
        local_18 = 0;
        if (0 < local_28) {
          do {
            FUN_00622c20(local_18);
            iVar3 = FUN_00424220();
            param_1._0_2_ = (undefined2)local_14;
            param_1._2_2_ = (undefined2)iVar3;
            iVar4 = FUN_0042b990();
            sVar1 = *(short *)(iVar4 + iVar3 * 8);
            while ((iVar4 = (int)sVar1, iVar4 != iVar2 && (iVar3 != iVar2))) {
              iVar3 = FUN_0042b990();
              sVar1 = *(short *)(iVar3 + iVar4 * 8);
              iVar3 = iVar4;
            }
            iVar4 = 0;
            iVar2 = FUN_0062f410();
            if (0 < iVar2) {
              do {
                piVar5 = (int *)FUN_0062f430(iVar4);
                if (*piVar5 == iVar3) {
                  puVar7 = &param_1;
                  FUN_0062f430(iVar4);
                  FUN_00631ad0(puVar7);
                  break;
                }
                iVar4 = iVar4 + 1;
                iVar2 = FUN_0062f410();
              } while (iVar4 < iVar2);
            }
            iVar2 = FUN_0062f410();
            if (iVar4 == iVar2) {
              FUN_006317b0();
              local_8 = 0;
              uVar6 = FUN_0042b9a0(iVar3);
              FUN_0040ef70(uVar6);
              local_8._0_1_ = 1;
              uVar6 = FUN_006316e0(local_94,local_78);
              local_8._0_1_ = 2;
              FUN_0040e620(uVar6);
              FUN_0040e6c0();
              local_8 = (uint)local_8._1_3_ << 8;
              FUN_0040e6c0();
              local_5c[0] = iVar3;
              FUN_00631ad0(&param_1);
              FUN_00632240(local_5c);
              local_8 = 0xffffffff;
              FUN_006317d0();
            }
            local_18 = local_18 + 1;
            iVar2 = local_1c;
          } while (local_18 < local_28);
        }
      }
      local_14 = local_14 + 1;
    } while (local_14 < local_20);
  }
  ExceptionList = local_10;
  return;
}

