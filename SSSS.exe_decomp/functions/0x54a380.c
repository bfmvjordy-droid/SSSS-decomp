// rea decompile_all
// name: FUN_0054a380
// address: 0x54a380
// body: available
// range: 0x54a380-0x54a4dd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0054a380(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int local_8;
  
  FUN_00607c90();
  uVar8 = 6;
  FUN_00506da0(6);
  iVar1 = FUN_00506c10(uVar8);
  local_8 = 0;
  if (param_2 == 0) {
    iVar2 = *(int *)(in_ECX + 0x19c);
  }
  else {
    iVar2 = *(int *)(in_ECX + 0x1a0);
  }
  if (iVar2 != 0) {
    local_8 = FUN_00546e30();
  }
  if (iVar1 != 0) {
    iVar2 = FUN_005728a0(param_1);
    uVar8 = FUN_00572900(param_1);
    if ((iVar2 < 0x6f) && (iVar1 = FUN_0053ceb0(iVar1,iVar2,uVar8), -1 < *(int *)(iVar1 + 0x2c))) {
      if (param_2 == 0) {
        iVar2 = FUN_00503bb0(0x19);
        if (iVar2 == 0) {
          return;
        }
        iVar2 = FUN_00547b80();
        if (iVar2 == 0) {
          return;
        }
        iVar2 = *(int *)(iVar1 + 0x2c);
        iVar3 = FUN_007e1070();
        if (iVar3 == iVar2) {
          return;
        }
        FUN_007e2c00(iVar2,0,0,0);
        if (local_8 == 0) {
          return;
        }
        uVar8 = *(undefined4 *)(iVar1 + 0x2c);
      }
      else {
        iVar2 = FUN_00503bb0(0x1a);
        if (iVar2 == 0) {
          return;
        }
        iVar2 = FUN_00547b80();
        if (iVar2 == 0) {
          return;
        }
        iVar2 = *(int *)(iVar1 + 0x2c);
        iVar3 = FUN_007e1070();
        if (iVar3 == iVar2) {
          return;
        }
        FUN_007e2c00(iVar2,0,0,0);
        if (local_8 == 0) {
          return;
        }
        uVar8 = *(undefined4 *)(iVar1 + 0x2c);
      }
      uVar7 = 0;
      uVar6 = 0;
      uVar5 = 0;
      uVar4 = 0;
      uVar8 = FUN_007e0e30(uVar8);
      FUN_00770820(uVar8,uVar4,uVar5,uVar6,uVar7);
    }
  }
  return;
}

