// rea decompile_all
// name: FUN_0073ad40
// address: 0x73ad40
// body: available
// range: 0x73ad40-0x73aed3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0073ad40(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 int param_6)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 local_c0 [48];
  int local_90;
  undefined4 local_78;
  undefined4 local_70;
  undefined4 local_6c;
  int local_28 [2];
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  
  local_14 = FUN_00745290();
  local_1c = FUN_0073cae0();
  if (param_6 != -1) {
    param_4 = param_6 + 2;
  }
  if ((*(ushort *)(param_1 + 0x56) & 0x400) != 0) {
    param_4 = 2;
    if (0 < *(short *)(param_1 + 0x5a)) {
      param_4 = *(short *)(param_1 + 0x5a) + 2;
    }
  }
  FUN_00732930();
  local_28[0] = param_4;
  if (*(short *)(param_1 + 0x44) == 4) {
    local_14 = FUN_007547e0();
    FUN_00602950();
    local_78 = *(undefined4 *)(local_18 + 0x1dc);
    local_70 = param_2;
    local_6c = param_3;
    if (*(short *)(param_1 + 0x52) == 0) {
      local_90 = param_4;
      FUN_00754980(local_c0,param_1);
      return;
    }
    return;
  }
  local_14 = FUN_00744a10();
  if (local_14 == -1) {
    return;
  }
  iVar1 = FUN_007444f0(local_14);
  local_20 = FUN_00768f90();
  FUN_0073c8d0(iVar1,param_1,param_2,param_3,param_4);
  puVar4 = *(undefined4 **)(local_18 + 0x1e8);
  if (puVar4 == (undefined4 *)0x0) goto LAB_0073aeaf;
  if (*(short *)(iVar1 + 0x18e) != 0x12) {
    FUN_007c2860();
    piVar2 = (int *)FUN_007c12f0();
    if ((*piVar2 == 0) || (iVar3 = FUN_005049b0(), iVar3 == 0)) goto LAB_0073aeaf;
    puVar4 = *(undefined4 **)(local_18 + 0x1e8);
    iVar3 = FUN_0073aba0();
    if (iVar3 != 0) goto LAB_0073aeaf;
  }
  *(undefined4 *)(iVar1 + 0x80) = *puVar4;
  *(undefined4 *)(iVar1 + 0x84) = puVar4[1];
  *(undefined4 *)(iVar1 + 0x88) = puVar4[2];
  *(undefined4 *)(iVar1 + 0x8c) = puVar4[3];
LAB_0073aeaf:
  *(undefined4 *)(iVar1 + 0x154) = param_5;
  FUN_0076b350(local_14,local_28,iVar1);
  return;
}

