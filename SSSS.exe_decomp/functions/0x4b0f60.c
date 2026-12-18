// rea decompile_all
// name: FUN_004b0f60
// address: 0x4b0f60
// body: available
// range: 0x4b0f60-0x4b10ad inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_004b0f60(undefined4 *param_1)

{
  void *_Src;
  uint uVar1;
  undefined4 *in_EAX;
  void *_Dst;
  int iVar2;
  undefined4 *puVar3;
  void *local_8;
  
  if ((((param_1 == (undefined4 *)0x0) || (in_EAX == (undefined4 *)0x0)) ||
      (_Src = (void *)in_EAX[7], _Src == (void *)0x0)) ||
     (((code *)in_EAX[8] == (code *)0x0 || (in_EAX[9] == 0)))) {
    return 0xfffffffe;
  }
  _Dst = (void *)(*(code *)in_EAX[8])(in_EAX[10],1,0x2530);
  if (_Dst == (void *)0x0) {
    return 0xfffffffc;
  }
  local_8 = (void *)0x0;
  if ((*(int *)((int)_Src + 0x34) != 0) &&
     (local_8 = (void *)(*(code *)in_EAX[8])
                                  (in_EAX[10],1 << ((byte)*(undefined4 *)((int)_Src + 0x24) & 0x1f),
                                   1), local_8 == (void *)0x0)) {
    (*(code *)in_EAX[9])(in_EAX[10],_Dst);
    return 0xfffffffc;
  }
  puVar3 = param_1;
  for (iVar2 = 0xe; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *in_EAX;
    in_EAX = in_EAX + 1;
    puVar3 = puVar3 + 1;
  }
  memcpy(_Dst,_Src,0x2530);
  uVar1 = *(uint *)((int)_Src + 0x4c);
  if (((int)_Src + 0x530U <= uVar1) && (uVar1 <= (int)_Src + 0x252cU)) {
    *(int *)((int)_Dst + 0x4c) = (int)_Dst + ((int)((uVar1 - (int)_Src) + -0x530) >> 2) * 4 + 0x530;
    *(int *)((int)_Dst + 0x50) =
         (int)_Dst + ((*(int *)((int)_Src + 0x50) - (int)_Src) + -0x530 >> 2) * 4 + 0x530;
  }
  *(int *)((int)_Dst + 0x6c) =
       (int)_Dst + ((*(int *)((int)_Src + 0x6c) - (int)_Src) + -0x530 >> 2) * 4 + 0x530;
  if (local_8 != (void *)0x0) {
    memcpy(local_8,*(void **)((int)_Src + 0x34),
           1 << ((byte)*(undefined4 *)((int)_Src + 0x24) & 0x1f));
  }
  *(void **)((int)_Dst + 0x34) = local_8;
  param_1[7] = _Dst;
  return 0;
}

