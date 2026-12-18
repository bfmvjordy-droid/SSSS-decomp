// rea decompile_all
// name: FUN_009422d0
// address: 0x9422d0
// body: available
// range: 0x9422d0-0x942437 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_009422d0(char *param_1,undefined4 *param_2,undefined4 *param_3)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  byte bVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  undefined4 local_8;
  
  iVar3 = 0;
  cVar1 = *param_1;
  while (cVar1 != '\0') {
    iVar3 = iVar3 + 1;
    cVar1 = param_1[iVar3];
  }
  if (iVar3 != 0x15) {
    return 0;
  }
  uVar7 = 0;
  do {
    uVar6 = uVar7;
    if (param_1[uVar6] != "0123456789ABCDEFMFS:"[uVar6 + 0x10]) {
      return 0;
    }
    uVar7 = uVar6 + 1;
  } while (uVar7 < 4);
  pcVar5 = param_1 + uVar7;
  iVar3 = 3;
  do {
    switch(*pcVar5) {
    case '0':
      bVar4 = 0;
      break;
    case '1':
      bVar4 = 1;
      break;
    case '2':
      bVar4 = 2;
      break;
    case '3':
      bVar4 = 3;
      break;
    case '4':
      bVar4 = 4;
      break;
    case '5':
      bVar4 = 5;
      break;
    case '6':
      bVar4 = 6;
      break;
    case '7':
      bVar4 = 7;
      break;
    case '8':
      bVar4 = 8;
      break;
    case '9':
      bVar4 = 9;
      break;
    default:
      bVar4 = 0x10;
      break;
    case 'A':
      bVar4 = 10;
      break;
    case 'B':
      bVar4 = 0xb;
      break;
    case 'C':
      bVar4 = 0xc;
      break;
    case 'D':
      bVar4 = 0xd;
      break;
    case 'E':
      bVar4 = 0xe;
      break;
    case 'F':
      bVar4 = 0xf;
    }
    switch(pcVar5[1]) {
    case '0':
      bVar2 = 0;
      break;
    case '1':
      bVar2 = 1;
      break;
    case '2':
      bVar2 = 2;
      break;
    case '3':
      bVar2 = 3;
      break;
    case '4':
      bVar2 = 4;
      break;
    case '5':
      bVar2 = 5;
      break;
    case '6':
      bVar2 = 6;
      break;
    case '7':
      bVar2 = 7;
      break;
    case '8':
      bVar2 = 8;
      break;
    case '9':
      bVar2 = 9;
      break;
    default:
      bVar2 = 0x10;
      break;
    case 'A':
      bVar2 = 10;
      break;
    case 'B':
      bVar2 = 0xb;
      break;
    case 'C':
      bVar2 = 0xc;
      break;
    case 'D':
      bVar2 = 0xd;
      break;
    case 'E':
      bVar2 = 0xe;
      break;
    case 'F':
      bVar2 = 0xf;
    }
    if (0xf < bVar4) {
      return 0;
    }
    if (0xf < bVar2) {
      return 0;
    }
    *(byte *)((int)&local_8 + iVar3) = bVar4 << 4 | bVar2;
    pcVar5 = pcVar5 + 2;
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  if (param_1[uVar6 + 9] == '.') {
    pcVar5 = param_1 + uVar6 + 10;
    param_1 = (char *)0x0;
    iVar3 = FUN_00941ff0(&param_1,4,pcVar5);
    if (iVar3 != 0) {
      *param_2 = local_8;
      param_3[1] = 0;
      *param_3 = param_1;
      return 1;
    }
  }
  return 0;
}

