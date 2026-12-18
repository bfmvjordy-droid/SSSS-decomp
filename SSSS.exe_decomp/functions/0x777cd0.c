// rea decompile_all
// name: FUN_00777cd0
// address: 0x777cd0
// body: available
// range: 0x777cd0-0x777ed1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_00777cd0(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 *param_4,
            undefined4 *param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  undefined1 local_100 [112];
  undefined1 local_90 [16];
  undefined1 local_80 [16];
  undefined1 local_70 [36];
  undefined4 local_4c;
  undefined1 local_40 [24];
  int local_28;
  undefined1 local_21;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = local_40 + 0x3c;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00f189fb;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  FUN_00607c90();
  iVar4 = FUN_005141d0();
  if (iVar4 == 0x13) {
    iVar4 = FUN_00528170();
    if (iVar4 != 0) {
      cVar3 = FUN_005bc840();
      if (cVar3 == '\0') {
        local_28 = FUN_005353d0();
        if (local_28 != 0) {
          FUN_00c451b0();
          FUN_005e8410();
          FUN_005e8550();
          local_14 = 0;
          FUN_005e83c0(*param_4,param_4[1],param_4[2],0);
          FUN_005e83c0(*param_5,param_5[1],param_5[2],0);
          local_4c = param_6;
          FUN_00c45d90(local_70,local_100);
          FUN_005e8590(&local_21);
          cVar3 = FUN_005e83a0();
          if (cVar3 != '\0') {
            if (param_1 != (undefined4 *)0x0) {
              iVar4 = FUN_005e85b0();
              uVar5 = *(undefined4 *)(iVar4 + 0x10);
              puVar7 = local_90;
              FUN_00413370(local_80,param_4);
              uVar5 = FUN_0041c140(puVar7,uVar5);
              puVar6 = (undefined4 *)FUN_0041c1a0(local_40,uVar5);
              *param_1 = *puVar6;
              param_1[1] = puVar6[1];
              param_1[2] = puVar6[2];
              param_1[3] = puVar6[3];
            }
            if (param_2 != (undefined4 *)0x0) {
              uVar5 = FUN_005e85b0();
              puVar6 = (undefined4 *)FUN_005e8610(local_40,uVar5);
              uVar5 = puVar6[1];
              uVar1 = puVar6[2];
              uVar2 = puVar6[3];
              *param_2 = *puVar6;
              param_2[1] = uVar5;
              param_2[2] = uVar1;
              param_2[3] = uVar2;
            }
            if (param_3 != 0) {
              uVar5 = FUN_005e85b0();
              FUN_005e8e90(uVar5);
            }
            FUN_00c451c0();
            ExceptionList = local_1c;
            return 1;
          }
          FUN_00c451c0();
        }
      }
    }
  }
  ExceptionList = local_1c;
  return 0;
}

