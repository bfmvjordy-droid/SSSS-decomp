// rea decompile_all
// name: FUN_00541390
// address: 0x541390
// body: available
// range: 0x541390-0x5414fd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00541390(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 local_50 [16];
  undefined1 local_40 [20];
  undefined1 local_2c [4];
  int local_28;
  int local_24;
  int *local_20;
  undefined4 local_18;
  int local_14;
  
  piVar1 = (int *)FUN_0053e9c0();
  if (piVar1 != (int *)0x0) {
    local_20 = piVar1;
    iVar2 = (**(code **)(*piVar1 + 0x40))();
    if (iVar2 != 0) {
      FUN_0053e9e0(param_2);
      FUN_00540ec0(param_3,param_4,param_5,param_6,param_7);
    }
    local_28 = (**(code **)(*piVar1 + 0x14))();
    local_14 = 0;
    if (0 < local_28) {
      while( true ) {
        piVar1 = (int *)(**(code **)(*piVar1 + 0x18))(local_14);
        iVar2 = (**(code **)(*piVar1 + 0x58))();
        if (iVar2 != 0) {
          local_18 = FUN_0053ed00();
          local_24 = FUN_0053ed60();
          if ((local_24 == 0) && (iVar3 = FUN_0053edc0(), iVar3 != 0)) {
            iVar3 = 0;
            uVar9 = local_18;
            uVar4 = FUN_0053eb20(local_18,0);
            uVar5 = FUN_0053eaf0(uVar4);
            uVar6 = FUN_0053ef40(local_40);
            uVar7 = *(undefined4 *)(iVar2 + 0x14);
          }
          else {
            uVar9 = local_18;
            iVar3 = local_24;
            uVar7 = FUN_0053eb10(param_5,local_18,local_24);
            uVar4 = FUN_0053e6e0(local_2c,uVar7);
            uVar5 = FUN_0053eaf0(uVar4);
            uVar6 = FUN_0053ef40(local_50);
            uVar7 = *(undefined4 *)(iVar2 + 0x14);
          }
          uVar8 = param_2;
          uVar7 = FUN_0053e510(uVar7);
          FUN_00541390(uVar7,uVar8,uVar6,uVar5,uVar4,uVar9,iVar3);
        }
        local_14 = local_14 + 1;
        if (local_28 <= local_14) break;
        piVar1 = local_20;
      }
      return;
    }
  }
  return;
}

