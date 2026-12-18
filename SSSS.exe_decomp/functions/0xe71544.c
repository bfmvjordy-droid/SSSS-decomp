// rea decompile_all
// name: FUN_00e71544
// address: 0xe71544
// body: available
// range: 0xe71544-0xe715f5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00e71544(char *param_1,char *param_2)

{
  double dVar1;
  double dVar2;
  int iVar3;
  char *_Str1;
  bool bVar4;
  
  if (*param_1 != *param_2) {
    return 0;
  }
  switch(*param_1) {
  case '\0':
  case '\x01':
    bVar4 = param_1[8] == param_2[8];
    break;
  case '\x02':
  case '\x03':
    bVar4 = *(short *)(param_1 + 8) == *(short *)(param_2 + 8);
    break;
  case '\x04':
  case '\x05':
    _Str1 = *(char **)(param_1 + 8);
LAB_00e71580:
    bVar4 = _Str1 == *(char **)(param_2 + 8);
    break;
  case '\x06':
  case '\a':
  case '\v':
    if (*(int *)(param_1 + 8) != *(int *)(param_2 + 8)) {
      return 0;
    }
    bVar4 = *(int *)(param_1 + 0xc) == *(int *)(param_2 + 0xc);
    break;
  case '\b':
    dVar1 = (double)*(float *)(param_1 + 8);
    dVar2 = (double)*(float *)(param_2 + 8);
    goto LAB_00e71593;
  case '\t':
    dVar1 = *(double *)(param_1 + 8);
    dVar2 = *(double *)(param_2 + 8);
LAB_00e71593:
    if (dVar2 == dVar1) {
      return 1;
    }
    return 0;
  case '\n':
    _Str1 = *(char **)(param_1 + 8);
    if ((_Str1 == (char *)0x0) || (*(char **)(param_2 + 8) == (char *)0x0)) goto LAB_00e71580;
    iVar3 = strcmp(_Str1,*(char **)(param_2 + 8));
    bVar4 = iVar3 == 0;
    break;
  case '\f':
    if (*(int *)(param_1 + 8) != *(int *)(param_2 + 8)) {
      return 0;
    }
    if (*(int *)(param_1 + 0xc) != *(int *)(param_2 + 0xc)) {
      return 0;
    }
    if (*(int *)(param_1 + 0x10) != *(int *)(param_2 + 0x10)) {
      return 0;
    }
    bVar4 = *(int *)(param_1 + 0x14) == *(int *)(param_2 + 0x14);
    break;
  default:
    goto switchD_00e7155f_default;
  }
  if (!bVar4) {
    return 0;
  }
switchD_00e7155f_default:
  return 1;
}

