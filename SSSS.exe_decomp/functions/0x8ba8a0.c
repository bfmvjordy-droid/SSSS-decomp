// rea decompile_all
// name: FUN_008ba8a0
// address: 0x8ba8a0
// body: available
// range: 0x8ba8a0-0x8baa16 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008ba8a0(int *param_1,undefined4 param_2)

{
  int in_EAX;
  int iVar1;
  int *in_ECX;
  int local_10;
  int local_c;
  short local_8 [2];
  
  (*(code *)**(undefined4 **)(in_EAX + 4))(param_1,0,0,param_2);
  param_1[0x14] = 0;
  param_1[0x13] = 0;
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  *(undefined2 *)(param_1 + 0x17) = 0;
  param_1[0x12] = (int)in_ECX;
  *(undefined1 *)((int)param_1 + 0x5e) = 0;
  local_c = FUN_008ba7d0();
  if ((((local_c == 0) || ((local_c == 2 && (local_c = FUN_008ba7d0(), local_c == 0)))) &&
      (local_c = FUN_008914a0(), local_c == 0)) && (local_c = FUN_008ba770(local_8), local_c == 0))
  {
    if (local_8[0] == -0x7fff) {
      *(undefined1 *)(param_1 + 0x17) = 1;
    }
    else {
      local_c = FUN_008914a0();
      if (local_c != 0) goto LAB_008ba9f0;
      local_10 = in_ECX[1];
    }
    if (in_ECX[5] == 0) {
      param_1[0x13] = in_ECX[2] + *in_ECX;
      param_1[0x14] = local_10;
      *(undefined1 *)((int)param_1 + 0x5d) = 1;
      local_c = FUN_008914e0();
      if (local_c == 0) goto LAB_008ba9d6;
    }
    else {
      iVar1 = FUN_00893520(param_2,local_10,&local_c);
      param_1[0x13] = iVar1;
      if ((local_c == 0) && (local_c = FUN_008931b0(), local_c == 0)) {
        param_1[0x14] = local_10;
LAB_008ba9d6:
        iVar1 = param_1[0x13];
        param_1[2] = param_1[0x14] + iVar1;
        param_1[1] = iVar1;
        *param_1 = iVar1;
        return 0;
      }
    }
  }
LAB_008ba9f0:
  if (*(char *)((int)param_1 + 0x5d) == '\0') {
    FUN_00891fe0(param_2,param_1[0x13]);
    param_1[0x13] = 0;
  }
  return local_c;
}

