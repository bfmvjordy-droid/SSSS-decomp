// rea decompile_all
// name: FUN_007c39c0
// address: 0x7c39c0
// body: available
// range: 0x7c39c0-0x7c3b81 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007c39c0(uint param_1,undefined4 param_2,float param_3,int param_4,int param_5,
                 undefined4 param_6)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined4 uVar5;
  int local_10 [3];
  
  if ((param_1 < 3) && (*(int *)(in_ECX + 0x3c) != 0)) {
    FUN_005f5270();
    local_10[0] = FUN_00503170();
    FUN_005f5270();
    local_10[1] = FUN_00503170();
    FUN_005f5270();
    local_10[2] = FUN_00503170();
    if ((local_10[param_1] != 0) && (*(int *)(in_ECX + 0x94 + param_1 * 4) != 0)) {
      iVar2 = FUN_00607c90();
      if ((iVar2 != 0) && (iVar2 = FUN_005141d0(), iVar2 == 0x13)) {
        puVar3 = (undefined4 *)FUN_007be6c0();
        iVar2 = FUN_00605ce0(*puVar3);
        if (iVar2 != 0) {
          FUN_0077bbb0(*(undefined4 *)(in_ECX + 0x88 + param_1 * 4),param_2);
          return;
        }
      }
      if (param_1 == 2) {
        FUN_007c2e80(2);
        FUN_005f5270();
        cVar1 = FUN_00503180();
        if (cVar1 != '\0') {
          FUN_007e1f90();
          uVar5 = 1;
          *(undefined4 *)(in_ECX + 0x90) = 0x16;
          FUN_005f5270(1);
          uVar4 = FUN_00503170();
          FUN_007e1a70(0x16,uVar4,uVar5);
          uVar4 = FUN_007e32f0(*(undefined4 *)(in_ECX + 0x90),0xffffffff);
          *(undefined4 *)(in_ECX + 0x9c) = uVar4;
        }
      }
      if (param_3 < 100.0) {
        param_3 = param_3 * 0.01;
      }
      else {
        param_3 = 1.0;
      }
      FUN_007e20d0(param_3);
      if ((param_4 == 0) && (param_5 == 0)) {
        uVar4 = 0;
      }
      else {
        FUN_007e1090(param_4,param_5);
        uVar4 = 1;
      }
      FUN_007e11e0(uVar4);
      FUN_007e2c00(param_2,0,0,0);
      FUN_007e0da0(param_6);
    }
  }
  return;
}

