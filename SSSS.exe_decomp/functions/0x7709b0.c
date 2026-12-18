// rea decompile_all
// name: FUN_007709b0
// address: 0x7709b0
// body: available
// range: 0x7709b0-0x770c25 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007709b0(int param_1,uint param_2)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  int in_ECX;
  
  if (*(char *)(param_1 + 0x27a + in_ECX) != '\0') {
    return;
  }
  if ((param_1 == 0) && (param_2 < 0x11)) {
    param_2 = (uint)*(short *)(in_ECX + 0x286 + param_2 * 2);
  }
  if (*(short *)(in_ECX + 0x252 + param_1 * 2) < 0) {
    return;
  }
  FUN_00622b70();
  psVar2 = (short *)FUN_00499cc0();
  iVar3 = (int)*(short *)(in_ECX + 0x252 + param_1 * 2);
  if (*psVar2 <= iVar3) {
    return;
  }
  psVar2 = (short *)FUN_00499cb0(iVar3);
  if ((int)param_2 < -1) {
    return;
  }
  if ((int)*psVar2 <= (int)param_2) {
    return;
  }
  if (((param_1 < 5) || (10 < param_1)) && ((int)param_2 < 0)) {
    return;
  }
  iVar3 = FUN_004ba7f0(param_2);
  if (iVar3 == 0) {
    return;
  }
  FUN_00622ba0((int)*(short *)(in_ECX + 0x252 + param_1 * 2),param_2);
  switch(param_1) {
  case 0:
    iVar3 = FUN_00499cb0((int)*(short *)(in_ECX + 0x254));
    if ((iVar3 != 0) && (iVar3 = FUN_004ba7f0(param_2), iVar3 != 0)) {
      FUN_00622ba0((int)*(short *)(in_ECX + 0x254),param_2);
    }
    iVar3 = FUN_00499cb0((int)*(short *)(in_ECX + 0x268));
    if ((iVar3 != 0) && (iVar3 = FUN_004ba7f0(param_2), iVar3 != 0)) {
      FUN_00622ba0((int)*(short *)(in_ECX + 0x268),param_2);
      *(undefined4 *)(in_ECX + 0x364) = 0xffffffff;
      return;
    }
    goto LAB_00770c15;
  case 3:
    iVar3 = FUN_00499cb0((int)*(short *)(in_ECX + 0x26a));
    if (iVar3 == 0) {
      return;
    }
    iVar3 = FUN_004ba7f0(param_2);
    if (iVar3 == 0) {
      return;
    }
    FUN_00622ba0((int)*(short *)(in_ECX + 0x26a),param_2);
    return;
  case 4:
    iVar3 = FUN_00499cb0((int)*(short *)(in_ECX + 0x26c));
    if (iVar3 == 0) {
      return;
    }
    iVar3 = FUN_004ba7f0(param_2);
    if (iVar3 == 0) {
      return;
    }
    FUN_00622ba0((int)*(short *)(in_ECX + 0x26c),param_2);
    return;
  case 5:
    iVar3 = FUN_00499cb0((int)*(short *)(in_ECX + 0x26e));
    if (iVar3 == 0) {
      return;
    }
    iVar3 = FUN_004ba7f0(param_2);
    if (iVar3 == 0) {
      return;
    }
    FUN_00622ba0((int)*(short *)(in_ECX + 0x26e),param_2);
    return;
  case 6:
  case 7:
  case 8:
    iVar3 = FUN_00499cb0((int)*(short *)(in_ECX + 0x264 + param_1 * 2));
    if ((iVar3 != 0) && (iVar3 = FUN_004ba7f0(param_2), iVar3 != 0)) {
      sVar1 = *(short *)(in_ECX + 0x264 + param_1 * 2);
LAB_00770c06:
      FUN_00622ba0((int)sVar1,param_2);
    }
    break;
  case 9:
  case 10:
    iVar3 = FUN_00499cb0((int)*(short *)(in_ECX + 0x264 + param_1 * 2));
    if ((iVar3 != 0) && (iVar3 = FUN_004ba7f0(param_2), iVar3 != 0)) {
      sVar1 = *(short *)(in_ECX + 0x264 + param_1 * 2);
      goto LAB_00770c06;
    }
  }
  if (param_1 == 0) {
LAB_00770c15:
    *(undefined4 *)(in_ECX + 0x364) = 0xffffffff;
  }
  return;
}

