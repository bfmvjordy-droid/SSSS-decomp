// rea decompile_all
// name: FUN_00820310
// address: 0x820310
// body: available
// range: 0x820310-0x820416 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00820310(char *param_1,size_t param_2,size_t param_3)

{
  char cVar1;
  undefined *puVar2;
  char *pcVar3;
  size_t *_Dst;
  size_t *in_ECX;
  size_t sVar4;
  uint uVar5;
  
  if (param_1 == (char *)0x0) {
    puVar2 = (undefined *)in_ECX[2];
    if ((puVar2 != (undefined *)0x0) && (puVar2 != &DAT_01ff1672)) {
      FUN_007e9450(puVar2 + -4);
    }
    *in_ECX = 0;
    in_ECX[1] = 0;
    in_ECX[2] = (size_t)&DAT_01ff1672;
    return;
  }
  if ((int)param_3 < 0) {
    pcVar3 = param_1;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    param_3 = (int)pcVar3 - (int)(param_1 + 1);
  }
  *in_ECX = param_2;
  if ((int)param_2 < 0x20) {
    sVar4 = 0x40;
  }
  else if ((int)param_2 < 0x40) {
    sVar4 = 0x80;
  }
  else {
    uVar5 = param_2 + 0x400001;
    if ((int)(param_2 * 2 + 2) < 0x400001) {
      uVar5 = param_2 * 2 + 0x11;
    }
    sVar4 = uVar5 & 0xfffffff0;
  }
  in_ECX[1] = sVar4;
  _Dst = (size_t *)FUN_007e94b0(sVar4 + 4,"..\\src\\Gpu\\TinyEffect\\TFXString.cpp",0x78,0);
  if (_Dst != (size_t *)0x0) {
    *_Dst = sVar4;
    _Dst = _Dst + 1;
  }
  in_ECX[2] = (size_t)_Dst;
  if ((int)param_3 < (int)*in_ECX) {
    memcpy(_Dst,param_1,param_3);
    memset((void *)(in_ECX[2] + param_3),0x20,*in_ECX - param_3);
  }
  else {
    memcpy(_Dst,param_1,*in_ECX);
  }
  if (in_ECX[1] != 0) {
    *(undefined1 *)(in_ECX[2] + *in_ECX) = 0;
  }
  return;
}

