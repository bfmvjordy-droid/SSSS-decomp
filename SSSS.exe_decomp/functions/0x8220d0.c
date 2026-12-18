// rea decompile_all
// name: FUN_008220d0
// address: 0x8220d0
// body: available
// range: 0x8220d0-0x82221e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


size_t * FUN_008220d0(size_t *param_1,char param_2)

{
  uint uVar1;
  size_t sVar2;
  size_t *_Dst;
  char cVar3;
  undefined4 in_ECX;
  size_t local_20;
  size_t local_1c;
  undefined *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1b265;
  local_10 = ExceptionList;
  uVar1 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (param_2 == '\0') {
    param_2 = '\\';
  }
  FUN_00820420(in_ECX);
  local_8 = 1;
  if (0 < (int)local_20) {
    sVar2 = local_20;
    if ((int)local_20 < 1) goto LAB_00822134;
    do {
      if ((int)local_20 < (int)sVar2) {
LAB_00822134:
        cVar3 = '\0';
      }
      else {
        cVar3 = local_18[sVar2 - 1];
      }
      if (cVar3 == param_2) break;
      if (((0 < (int)sVar2) && ((int)sVar2 <= (int)local_20)) && (local_18[sVar2 - 1] == '.')) {
        if (0 < (int)sVar2) {
          sVar2 = (local_20 - sVar2) + 1;
          if ((int)local_20 < (int)sVar2) {
            sVar2 = local_20;
          }
          FUN_00820950((local_20 - sVar2) + 1,sVar2);
          goto LAB_0082215d;
        }
        break;
      }
      sVar2 = sVar2 - 1;
    } while (0 < (int)sVar2);
  }
  FUN_00820d20(&DAT_011d46f7);
LAB_0082215d:
  if (local_20 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = (size_t)&DAT_01ff1672;
  }
  else {
    *param_1 = local_20;
    param_1[1] = local_1c;
    _Dst = (size_t *)FUN_007e94b0(local_1c + 4,"..\\src\\Gpu\\TinyEffect\\TFXString.cpp",0x9a,0);
    if (_Dst != (size_t *)0x0) {
      *_Dst = local_1c;
      _Dst = _Dst + 1;
    }
    param_1[2] = (size_t)_Dst;
    memcpy(_Dst,local_18,*param_1);
    *(undefined1 *)(param_1[2] + *param_1) = 0;
  }
  local_8 = local_8 & 0xffffff00;
  if ((local_18 != &DAT_01ff1672) && (local_18 != (undefined *)0x0)) {
    FUN_007e9450(local_18 + -4,uVar1);
  }
  ExceptionList = local_10;
  return param_1;
}

