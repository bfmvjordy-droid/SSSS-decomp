// rea decompile_all
// name: FUN_00739840
// address: 0x739840
// body: available
// range: 0x739840-0x7399b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00739840(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 float param_6,undefined4 param_7)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_c0 [48];
  undefined4 local_90;
  undefined4 local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_28 [2];
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  
  FUN_00745290();
  local_20 = FUN_0073cae0();
  FUN_00732930();
  local_28[0] = param_4;
  if (*(short *)(param_1 + 0x44) == 4) {
    FUN_007547e0();
    FUN_00602950();
    local_78 = *(undefined4 *)(local_14 + 0x1dc);
    local_90 = param_4;
    local_70 = param_2;
    local_6c = param_3;
    if (*(short *)(param_1 + 0x52) == 0) {
      FUN_00754980(local_c0,param_1);
      return;
    }
  }
  else {
    local_18 = FUN_00744a10();
    if (local_18 != -1) {
      iVar2 = FUN_007444f0(local_18);
      local_1c = FUN_00768f90();
      FUN_0073c8d0(iVar2,param_1,param_2,param_3,param_4);
      puVar1 = *(undefined4 **)(local_14 + 0x1e8);
      if ((puVar1 != (undefined4 *)0x0) && (*(short *)(iVar2 + 0x18e) == 0x12)) {
        *(undefined4 *)(iVar2 + 0x80) = *puVar1;
        *(undefined4 *)(iVar2 + 0x84) = puVar1[1];
        *(undefined4 *)(iVar2 + 0x88) = puVar1[2];
        *(undefined4 *)(iVar2 + 0x8c) = puVar1[3];
      }
      *(undefined4 *)(iVar2 + 0x154) = param_7;
      if (-1.0 < param_6) {
        *(float *)(iVar2 + 0x13c) = param_6;
      }
      if (-1 < param_5) {
        uVar3 = FUN_00742b00(param_5);
        uVar3 = FUN_00425180(uVar3);
        *(undefined4 *)(iVar2 + 0x168) = uVar3;
      }
      FUN_0076b350(local_18,local_28,iVar2);
    }
  }
  return;
}

