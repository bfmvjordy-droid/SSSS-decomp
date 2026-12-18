// rea decompile_all
// name: FUN_0075f4f0
// address: 0x75f4f0
// body: available
// range: 0x75f4f0-0x75f83b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0075f4f0(undefined4 param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  FUN_00607c90();
  FUN_0051d630(0x27,1);
  iVar2 = FUN_00603440(0xffffffff);
  if (iVar2 != 0) {
    FUN_0051d630(0x27,0);
    return;
  }
  local_c = 0;
  local_8 = 0;
  iVar3 = FUN_00758260(param_1,&local_c,&local_8);
  iVar2 = local_c;
  if (iVar3 != 0) {
    if (*(short *)(local_c + 0x18c) != 0xd) {
      FUN_007583c0(param_1,local_c,local_8);
      return;
    }
    *(undefined4 *)(local_c + 0x144) = 0;
    FUN_0045f130(0);
    *(undefined4 *)(iVar2 + 0x118) = local_10;
  }
  local_c = FUN_00739d40();
  iVar3 = thunk_FUN_004181e0();
  sVar1 = *(short *)(iVar2 + 0x18c);
  switch(sVar1) {
  case 0:
  case 8:
  case 9:
  case 10:
  case 0xd:
  case 0x11:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x20:
  case 0x21:
    if (*(int *)(local_c + 0x18 + *(int *)(iVar3 + 8) * 8) != 0) {
      if (*(short *)(iVar2 + 0x18c) == 0x11) {
        *(undefined4 *)(local_c + 0x30 + *(int *)(iVar3 + 8) * 4) = 1;
      }
      FUN_007583c0(param_1,iVar2,local_8);
      return;
    }
  }
  switch(sVar1) {
  case 0:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xd:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x20:
  case 0x21:
  case 0x24:
    if ((*(int *)(iVar2 + 0xf0) != 0) &&
       (iVar4 = FUN_007328a0(), *(int *)(local_c + 0x10 + *(int *)(iVar3 + 8) * 4) != iVar4)) {
      FUN_007583c0(param_1,iVar2,local_8);
      return;
    }
  }
  if (((sVar1 == 0xb) || (sVar1 == 0x24)) || (0.0333 <= *(float *)(iVar3 + 4))) {
    iVar4 = 0;
    *(undefined4 *)(iVar3 + 4) = 0;
    switch(*(undefined2 *)(iVar2 + 0x18c)) {
    case 0:
      iVar4 = FUN_0075f3e0(iVar2,local_8);
      break;
    case 2:
      iVar4 = FUN_0075b4a0(iVar2,local_8);
      break;
    case 4:
      iVar4 = FUN_0075a320(iVar2,local_8);
      break;
    case 6:
      iVar4 = FUN_0075a550(iVar2,local_8,iVar3);
      break;
    case 7:
      iVar4 = FUN_00758500(iVar2,local_8,iVar3);
      break;
    case 8:
      iVar4 = FUN_0075f420(iVar2,local_8,iVar3);
      break;
    case 9:
      iVar4 = FUN_0075b830(iVar2,local_8);
      break;
    case 10:
      iVar4 = FUN_0075bb70(iVar2,local_8,iVar3);
      break;
    case 0xb:
      iVar4 = FUN_0075a860(iVar2,local_8);
      break;
    case 0xd:
      iVar4 = FUN_0075bfe0(iVar2,local_8);
      break;
    case 0x10:
      iVar4 = FUN_00759300(iVar2,local_8,iVar3);
      break;
    case 0x12:
      iVar3 = iVar2;
      FUN_00746f10(iVar2);
      FUN_00746d30(iVar3);
      break;
    case 0x17:
      iVar4 = FUN_0075cc80(iVar2,local_8,iVar3);
      break;
    case 0x19:
      iVar4 = FUN_0075d860(iVar2,local_8,iVar3);
      break;
    case 0x1a:
      iVar4 = FUN_0075ae20(iVar2,local_8,iVar3);
      break;
    case 0x1b:
      iVar4 = FUN_0075df30(iVar2,local_8);
      break;
    case 0x1c:
      iVar4 = FUN_0075e220(iVar2,local_8,iVar3);
      break;
    case 0x1f:
      iVar4 = FUN_0075af70(iVar2,local_8,iVar3);
      break;
    case 0x20:
      iVar4 = FUN_0075ea20(iVar2,local_8);
      break;
    case 0x21:
      iVar4 = FUN_00759610(iVar2,local_8,iVar3);
      break;
    case 0x24:
      iVar4 = FUN_0075ab50(iVar2,local_8);
      break;
    case 0x25:
      iVar4 = FUN_0075f400(iVar2,local_8);
      break;
    case 0x26:
      iVar4 = FUN_0075b6b0(iVar2,local_8,iVar3);
    }
    if (iVar4 == 1) {
      FUN_007583c0(param_1,iVar2,local_8);
      return;
    }
  }
  FUN_0051d630(0x27,0);
  return;
}

