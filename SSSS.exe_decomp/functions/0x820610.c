// rea decompile_all
// name: FUN_00820610
// address: 0x820610
// body: available
// range: 0x820610-0x82077f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00820610(size_t param_1,int param_2)

{
  undefined *puVar1;
  uint *puVar2;
  size_t *in_ECX;
  uint uVar3;
  void *_Src;
  
  if (param_1 == *in_ECX) {
    return;
  }
  if ((int)in_ECX[1] < (int)(param_1 + 1)) {
    if ((int)param_1 < 0x20) {
      uVar3 = 0x40;
    }
    else if ((int)param_1 < 0x40) {
      uVar3 = 0x80;
    }
    else {
      uVar3 = param_1 + 0x400001;
      if ((int)(param_1 * 2 + 2) < 0x400001) {
        uVar3 = param_1 * 2 + 0x11;
      }
      uVar3 = uVar3 & 0xfffffff0;
    }
    in_ECX[1] = uVar3;
    puVar2 = (uint *)FUN_007e94b0(uVar3 + 4,"..\\src\\Gpu\\TinyEffect\\TFXString.cpp",0xfb,0);
    if (puVar2 == (uint *)0x0) {
      puVar2 = (uint *)0x0;
    }
    else {
      *puVar2 = uVar3;
      puVar2 = puVar2 + 1;
    }
    if (param_2 == 0) goto LAB_00820759;
    if ((int)*in_ECX <= (int)param_1) {
      memcpy(puVar2,(void *)in_ECX[2],*in_ECX + 1);
      goto LAB_00820759;
    }
    _Src = (void *)in_ECX[2];
  }
  else {
    if ((int)param_1 < 0x20) {
      uVar3 = 0x40;
    }
    else if ((int)param_1 < 0x40) {
      uVar3 = 0x80;
    }
    else {
      uVar3 = param_1 + 0x400001;
      if ((int)(param_1 * 2 + 2) < 0x400001) {
        uVar3 = param_1 * 2 + 0x11;
      }
      uVar3 = uVar3 & 0xfffffff0;
    }
    if ((int)in_ECX[1] <= (int)(uVar3 * 4)) {
      return;
    }
    in_ECX[1] = uVar3;
    puVar2 = (uint *)FUN_007e94b0(uVar3 + 4,"..\\src\\Gpu\\TinyEffect\\TFXString.cpp",0x11d,0);
    if (puVar2 == (uint *)0x0) {
      puVar2 = (uint *)0x0;
    }
    else {
      *puVar2 = uVar3;
      puVar2 = puVar2 + 1;
    }
    if (param_2 == 0) goto LAB_00820759;
    if ((int)in_ECX[1] < (int)(param_1 + 1)) {
      memcpy(puVar2,(void *)in_ECX[2],in_ECX[1] - 1);
      *(undefined1 *)((int)puVar2 + (in_ECX[1] - 1)) = 0;
      goto LAB_00820759;
    }
    _Src = (void *)in_ECX[2];
  }
  memcpy(puVar2,_Src,param_1);
  *(undefined1 *)((int)puVar2 + param_1) = 0;
LAB_00820759:
  puVar1 = (undefined *)in_ECX[2];
  if ((puVar1 != &DAT_01ff1672) && (puVar1 != (undefined *)0x0)) {
    FUN_007e9450(puVar1 + -4);
  }
  in_ECX[2] = (size_t)puVar2;
  return;
}

