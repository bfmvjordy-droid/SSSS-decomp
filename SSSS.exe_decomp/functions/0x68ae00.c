// rea decompile_all
// name: FUN_0068ae00
// address: 0x68ae00
// body: available
// range: 0x68ae00-0x68af12 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0068ae00(byte param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  void *_Dst;
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0xc))();
  in_ECX[0x17] = (uint)param_1;
  in_ECX[0x18] = param_2;
  FUN_0068d870(param_2);
  if (param_3 == 0) {
    param_3 = 1;
  }
  in_ECX[0x19] = param_3;
  iVar1 = FUN_00404440(-(uint)((int)((ulonglong)param_3 * 4 >> 0x20) != 0) |
                       (uint)((ulonglong)param_3 * 4),0,0xffffffff,0);
  in_ECX[0x1a] = iVar1;
  uVar2 = 0;
  if (param_3 != 0) {
    do {
      *(undefined4 *)(in_ECX[0x1a] + uVar2 * 4) = 0;
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_3);
  }
  _Dst = (void *)FUN_00404440(-(uint)((int)((ulonglong)param_2 * 4 >> 0x20) != 0) |
                              (uint)((ulonglong)param_2 * 4),0,0xffffffff,0);
  in_ECX[0x52] = (int)_Dst;
  memset(_Dst,0,param_2 * 4);
  FUN_0068e450(param_2,in_ECX[0x19] + 1,0x20,0x200);
  FUN_0068e450(param_2,in_ECX[0x19] + 1,0x20,0x200);
  FUN_0068e450(1,in_ECX[0x19] + 1,0x20,0x200);
  FUN_0068a9d0(&LAB_0068a300);
  in_ECX[0x7f] = 1;
  return 1;
}

