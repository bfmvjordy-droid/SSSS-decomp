// rea decompile_all
// name: FUN_004b3ae0
// address: 0x4b3ae0
// body: available
// range: 0x4b3ae0-0x4b3bfc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004b3ae0(int *param_1)

{
  void *_Src;
  size_t _Size;
  char cVar1;
  int *in_EAX;
  uint uVar2;
  void *pvVar3;
  int iVar4;
  uint uVar5;
  
  if (in_EAX != param_1) {
    pvVar3 = (void *)*param_1;
    uVar2 = param_1[1] - (int)pvVar3 >> 2;
    if (uVar2 == 0) {
      pvVar3 = (void *)*in_EAX;
      if (pvVar3 != (void *)in_EAX[1]) {
        memmove(pvVar3,(void *)in_EAX[1],0);
        in_EAX[1] = (int)pvVar3;
        return;
      }
    }
    else {
      uVar5 = in_EAX[1] - *in_EAX >> 2;
      if (uVar2 <= uVar5) {
        memmove((void *)*in_EAX,pvVar3,(param_1[1] - (int)pvVar3 >> 2) * 4);
        in_EAX[1] = *in_EAX + (param_1[1] - *param_1 >> 2) * 4;
        return;
      }
      if (uVar2 <= (uint)(in_EAX[2] - *in_EAX >> 2)) {
        _Src = (void *)((int)pvVar3 + uVar5 * 4);
        memmove((void *)*in_EAX,pvVar3,((int)_Src - (int)pvVar3 >> 2) * 4);
        _Size = (param_1[1] - (int)_Src >> 2) * 4;
        pvVar3 = memmove((void *)in_EAX[1],_Src,_Size);
        in_EAX[1] = (int)((int)pvVar3 + _Size);
        return;
      }
      if ((void *)*in_EAX != (void *)0x0) {
        FUN_004b3f30();
      }
      cVar1 = FUN_004b3de0();
      if (cVar1 != '\0') {
        iVar4 = FUN_004b4120(*in_EAX);
        in_EAX[1] = iVar4;
      }
    }
  }
  return;
}

