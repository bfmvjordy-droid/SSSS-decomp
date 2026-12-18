// rea decompile_all
// name: FUN_00820250
// address: 0x820250
// body: available
// range: 0x820250-0x820307 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00820250(char *param_1)

{
  char cVar1;
  char *pcVar2;
  size_t sVar3;
  size_t *_Dst;
  size_t *in_ECX;
  uint uVar4;
  
  if (param_1 == (char *)0x0) {
    sVar3 = 0;
  }
  else {
    pcVar2 = param_1;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    sVar3 = (int)pcVar2 - (int)(param_1 + 1);
  }
  *in_ECX = sVar3;
  if (sVar3 == 0) {
    *in_ECX = 0;
    in_ECX[1] = 0;
    in_ECX[2] = (size_t)&DAT_01ff1672;
    return;
  }
  if ((int)sVar3 < 0x20) {
    sVar3 = 0x40;
  }
  else if ((int)sVar3 < 0x40) {
    sVar3 = 0x80;
  }
  else {
    uVar4 = sVar3 + 0x400001;
    if ((int)(sVar3 * 2 + 2) < 0x400001) {
      uVar4 = sVar3 * 2 + 0x11;
    }
    sVar3 = uVar4 & 0xfffffff0;
  }
  in_ECX[1] = sVar3;
  _Dst = (size_t *)FUN_007e94b0(sVar3 + 4,"..\\src\\Gpu\\TinyEffect\\TFXString.cpp",0x61,0);
  if (_Dst != (size_t *)0x0) {
    *_Dst = sVar3;
    _Dst = _Dst + 1;
  }
  in_ECX[2] = (size_t)_Dst;
  memcpy(_Dst,param_1,*in_ECX);
  if (in_ECX[1] != 0) {
    *(undefined1 *)(*in_ECX + in_ECX[2]) = 0;
  }
  return;
}

