// rea decompile_all
// name: FUN_0081fe20
// address: 0x81fe20
// body: available
// range: 0x81fe20-0x81ff4a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_0081fe20(void *param_1,void *param_2,uint param_3,uint param_4,size_t param_5,char param_6,
            int param_7,int param_8)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  uint local_8;
  
  if ((param_3 == 0) || (param_4 == 0)) {
    return 0x80070057;
  }
  if (((param_5 == 0) || (param_1 == (void *)0x0)) || (param_2 == (void *)0x0)) {
    return 0x80070057;
  }
  if (param_7 == 0) {
    param_7 = param_3 * param_5;
  }
  if (param_8 == 0) {
    param_8 = param_3 * param_5;
  }
  if (param_6 == '\0') {
    if (param_4 != 0) {
      do {
        memcpy(param_2,param_1,param_3 * param_5);
        param_1 = (void *)((int)param_1 + param_7);
        param_2 = (void *)((int)param_2 + param_8);
        param_4 = param_4 - 1;
      } while (param_4 != 0);
    }
  }
  else {
    cVar1 = FUN_0081ee90(param_3,param_4,&local_14,&local_10);
    if (cVar1 == '\0') {
      return 0x80070057;
    }
    local_8 = 0;
    if (param_4 != 0) {
      do {
        uVar3 = 0;
        local_c = param_1;
        if (param_3 != 0) {
          do {
            iVar2 = FUN_0081fd90(uVar3,local_8,local_14,local_10);
            memcpy((void *)(iVar2 * param_5 + (int)param_2),param_1,param_5);
            uVar3 = uVar3 + 1;
            param_1 = (void *)((int)param_1 + param_5);
          } while (uVar3 < param_3);
        }
        param_1 = (void *)((int)local_c + param_7);
        local_8 = local_8 + 1;
      } while (local_8 < param_4);
      return 0;
    }
  }
  return 0;
}

