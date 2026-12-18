// rea decompile_all
// name: FUN_00768280
// address: 0x768280
// body: available
// range: 0x768280-0x768616 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00768280(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  float10 fVar3;
  undefined1 local_40 [16];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_18;
  
  FUN_0074c2b0(param_1);
  iVar1 = FUN_00735980(param_1);
  if (iVar1 == 0) goto switchD_007682d1_caseD_8;
  switch(*(undefined2 *)(param_1 + 0x18c)) {
  case 7:
    FUN_00751d50(param_1);
    *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_1 + 0x90);
    *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(param_1 + 0x94);
    *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_1 + 0x98);
    *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(param_1 + 0x9c);
    return;
  case 9:
  case 10:
    FUN_00751d50(param_1);
    uVar2 = FUN_0041c140(local_40,0x41200000);
    FUN_0041c180(uVar2);
    return;
  case 0xc:
    if ((*(byte *)(param_1 + 0x196) & 0x40) == 0) {
      FUN_0074f5c0(param_1);
      return;
    }
    break;
  case 0xd:
    FUN_00751d50(param_1);
    FUN_004cfb30(param_1 + 0xb0,*(undefined4 *)(param_1 + 0x168));
    *(undefined2 *)(param_1 + 0x148) = 0x7800;
    return;
  case 0xe:
    if (*(int *)(param_1 + 0x144) == 0) {
      FUN_00752ed0(param_1);
      return;
    }
    goto LAB_007683a5;
  case 0xf:
    if (*(char *)(param_1 + 0x14b) == '\0') {
      FUN_00753240(param_1);
      return;
    }
LAB_007683a5:
    if (*(short *)(param_1 + 0x18e) == 4) {
      FUN_0074c4f0(param_1);
      return;
    }
    break;
  case 0x10:
    FUN_0074fac0(param_1);
    return;
  case 0x11:
    FUN_00751d50(param_1);
    *(undefined2 *)(param_1 + 0x148) = 0x1e00;
    *(undefined1 *)(param_1 + 0x14a) = 1;
    return;
  case 0x12:
    FUN_0074e300(param_1);
    return;
  case 0x13:
    local_2c = *(undefined4 *)(param_1 + 0x94);
    local_28 = *(undefined4 *)(param_1 + 0x98);
    local_24 = *(undefined4 *)(param_1 + 0x9c);
    uVar2 = *(undefined4 *)(param_1 + 0x90);
    FUN_00751d50(param_1);
    *(undefined4 *)(param_1 + 0xb0) = uVar2;
    *(undefined4 *)(param_1 + 0xb4) = local_2c;
    *(undefined4 *)(param_1 + 0xb8) = local_28;
    *(undefined4 *)(param_1 + 0xbc) = local_24;
    *(undefined2 *)(param_1 + 0x148) = 0;
    *(undefined1 *)(param_1 + 0x14a) = 10;
    return;
  case 0x14:
    local_2c = *(undefined4 *)(param_1 + 0x94);
    local_28 = *(undefined4 *)(param_1 + 0x98);
    local_24 = *(undefined4 *)(param_1 + 0x9c);
    uVar2 = *(undefined4 *)(param_1 + 0x90);
    FUN_00751d50(param_1);
    *(undefined4 *)(param_1 + 0x90) = uVar2;
    *(undefined4 *)(param_1 + 0x94) = local_2c;
    *(undefined4 *)(param_1 + 0x98) = local_28;
    *(undefined4 *)(param_1 + 0x9c) = local_24;
    return;
  case 0x15:
    FUN_007533a0(param_1);
    return;
  case 0x1b:
    FUN_007533c0(param_1);
    return;
  case 0x1e:
    if (*(int *)(param_1 + 0xe0) != 0) {
      *(float *)(param_1 + 0xa8) = *(float *)(param_1 + 0xa8) * -1.0;
    }
  default:
switchD_007682d1_caseD_8:
    break;
  case 0x22:
    if (*(short *)(param_1 + 0x18e) == 7) {
      local_30 = *(undefined4 *)(param_1 + 0x90);
      local_2c = *(undefined4 *)(param_1 + 0x94);
      local_28 = *(undefined4 *)(param_1 + 0x98);
      local_24 = *(undefined4 *)(param_1 + 0x9c);
      FUN_00751d50(param_1);
      *(undefined4 *)(param_1 + 0x150) = *(undefined4 *)(iVar1 + 0x54);
      *(undefined4 *)(param_1 + 0xb0) = local_30;
      *(undefined4 *)(param_1 + 0xb4) = local_2c;
      *(undefined4 *)(param_1 + 0xb8) = local_28;
      *(undefined4 *)(param_1 + 0xbc) = local_24;
      *(undefined2 *)(param_1 + 0x148) = 0;
      *(undefined1 *)(param_1 + 0x14a) = 10;
      FUN_00745290();
      FUN_00722050();
      fVar3 = (float10)FUN_00721f20();
      local_18 = (undefined1)(int)ROUND(fVar3 * (float10)*(float *)(iVar1 + 0x7c));
      *(undefined1 *)(param_1 + 0x14b) = local_18;
      return;
    }
  }
  FUN_00751d50(param_1);
  return;
}

