// rea decompile_all
// name: FUN_00ae2780
// address: 0xae2780
// body: available
// range: 0xae2780-0xae2983 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00ae2780(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c [12];
  int local_10;
  int local_8;
  
  FUN_00ae2510();
  uVar1 = FUN_009bd4f0();
  uVar2 = FUN_009bd4f0();
  uVar1 = FUN_009dd960(uVar2,uVar1);
  uVar1 = FUN_00ae2530(param_1,uVar1,local_1c);
  uVar2 = FUN_009bd4f0();
  FUN_009dd210(uVar2,uVar1);
  iVar3 = thunk_FUN_00ae32c0();
  if (0 < iVar3) {
    iVar3 = 0;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0xffffffff;
    if (-1 < local_8) {
      do {
        if (*(int *)(local_10 + iVar3 * 8) != -1) break;
        iVar3 = iVar3 + 1;
      } while (iVar3 <= local_8);
    }
    if (iVar3 <= local_8) {
      do {
        uVar2 = *(undefined4 *)(local_10 + iVar3 * 8);
        uVar4 = FUN_009bd4f0();
        uVar5 = FUN_009bd4f0();
        uVar4 = FUN_009dd960(uVar5,uVar4);
        iVar6 = (**(code **)(*param_2 + 0x30))(uVar4);
        if ((iVar6 != 0) || (iVar6 = FUN_009dd960(uVar4,0), iVar6 != 0)) {
          FUN_009dde90(&PTR_vftable_01b05524,uVar2,iVar6);
        }
        do {
          iVar3 = iVar3 + 1;
          if (local_8 < iVar3) break;
        } while (*(int *)(local_10 + iVar3 * 8) == -1);
      } while (iVar3 <= local_8);
    }
    FUN_00ae2230(&local_28);
    FUN_009de110(&PTR_vftable_01b05524);
    FUN_009ddb80();
  }
  iVar3 = 0;
  iVar6 = thunk_FUN_00ae32c0();
  if (0 < iVar6) {
    local_28 = 0;
    local_24 = 0;
    local_20 = 0xffffffff;
    if (-1 < local_8) {
      do {
        if (*(int *)(local_10 + iVar3 * 8) != -1) break;
        iVar3 = iVar3 + 1;
      } while (iVar3 <= local_8);
    }
    if (iVar3 <= local_8) {
      do {
        uVar2 = *(undefined4 *)(local_10 + iVar3 * 8);
        uVar4 = FUN_00ae2780(uVar2,param_2,param_3,param_4);
        FUN_009dde90(&PTR_vftable_01b05524,uVar2,uVar4);
        do {
          iVar3 = iVar3 + 1;
          if (local_8 < iVar3) break;
        } while (*(int *)(local_10 + iVar3 * 8) == -1);
      } while (iVar3 <= local_8);
    }
    FUN_00ae2230(&local_28);
    FUN_009de110(&PTR_vftable_01b05524);
    FUN_009ddb80();
  }
  FUN_00ae22a0();
  return uVar1;
}

