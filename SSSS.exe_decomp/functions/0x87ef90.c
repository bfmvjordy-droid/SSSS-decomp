// rea decompile_all
// name: FUN_0087ef90
// address: 0x87ef90
// body: available
// range: 0x87ef90-0x87f1be inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0087ef90(uint param_1,char param_2)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  undefined4 uVar4;
  int *in_ECX;
  uint uVar5;
  uint uVar6;
  char cStack0000000b;
  
  if (param_1 == 0xffffffff) {
    param_1 = in_ECX[0x8f];
  }
  if (0x3f < param_1) {
    return 0x80070057;
  }
  if (DAT_01b030bc == '\0') {
    in_ECX[0x8e] = -1;
  }
  bVar2 = true;
  if (((DAT_01b030bc != '\0') && (param_2 != '\0')) && (param_1 == in_ECX[0x8e])) {
    bVar2 = false;
  }
  in_ECX[0x8f] = param_1;
  if (!bVar2) {
    return 1;
  }
  uVar1 = in_ECX[0x8e];
  uVar4 = 0;
  if ((uVar1 == 0xffffffff) || (cStack0000000b = '\0', (param_1 & 7) != (uVar1 & 7))) {
    cStack0000000b = '\x01';
  }
  uVar6 = (int)param_1 >> 3 & 3;
  if ((uVar1 == 0xffffffff) || (uVar6 != ((int)uVar1 >> 3 & 3U))) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  uVar5 = (int)param_1 >> 5 & 1;
  if ((uVar1 == 0xffffffff) || (bVar3 = false, uVar5 != ((int)uVar1 >> 5 & 1U))) {
    bVar3 = true;
  }
  if (cStack0000000b != '\0') {
    (**(code **)(*in_ECX + 0x70))(1,1);
    switch(param_1 & 7) {
    case 0:
      uVar4 = (**(code **)(*in_ECX + 100))(0);
      break;
    case 1:
      (**(code **)(*in_ECX + 100))(1);
      uVar4 = (**(code **)(*in_ECX + 0x68))(5,6);
      break;
    case 2:
      (**(code **)(*in_ECX + 100))(1);
      uVar4 = (**(code **)(*in_ECX + 0x68))(2,2);
      break;
    case 3:
      (**(code **)(*in_ECX + 100))(1);
      uVar4 = (**(code **)(*in_ECX + 0x68))(2,4);
      break;
    case 4:
      (**(code **)(*in_ECX + 100))(1);
      (**(code **)(*in_ECX + 0x68))(2,0xe);
      uVar4 = (**(code **)(*in_ECX + 0x6c))(in_ECX[0x90],in_ECX[0x91],in_ECX[0x92],in_ECX[0x93]);
      break;
    default:
      uVar4 = 0x8000ffff;
    }
  }
  if (bVar2) {
    if (uVar6 == 0) {
      uVar4 = 0xf;
    }
    else if (uVar6 == 1) {
      uVar4 = 7;
    }
    else {
      if (uVar6 != 2) {
        uVar4 = 0x8000ffff;
        goto LAB_0087f16e;
      }
      uVar4 = 8;
    }
    uVar4 = (**(code **)(*in_ECX + 0x4c))(uVar4);
  }
LAB_0087f16e:
  if (bVar3) {
    if (uVar5 == 0) {
      uVar4 = 0;
    }
    else {
      if (uVar5 != 1) {
        uVar4 = 0x8000ffff;
        goto LAB_0087f19a;
      }
      uVar4 = 1;
    }
    uVar4 = (**(code **)(*in_ECX + 0x80))(uVar4);
  }
LAB_0087f19a:
  if (DAT_01b030bc == '\0') {
    return uVar4;
  }
  in_ECX[0x8e] = param_1;
  return uVar4;
}

