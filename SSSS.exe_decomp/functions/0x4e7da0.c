// rea decompile_all
// name: FUN_004e7da0
// address: 0x4e7da0
// body: available
// range: 0x4e7da0-0x4e7e2d inclusive
// range: 0x4e7e30-0x4e7eb5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_004e7da0(int param_1,int param_2,int param_3,uint param_4,uint param_5)

{
  char *pcVar1;
  uint uVar2;
  code *pcVar3;
  int *in_ECX;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  
  uVar2 = (**(code **)(*in_ECX + 0x10))();
  uVar6 = ~-(uint)((param_5 & 3) != 0) & uVar2;
  uVar4 = -(uint)(param_2 != 0) & uVar2;
  uVar5 = ~-(uint)((param_5 & 2) != 0) & uVar2;
  if ((param_5 & 8) != 0) {
    param_1 = param_1 + (param_4 - uVar2);
    param_3 = param_3 + (param_4 - uVar2);
    param_2 = param_2 + (param_4 - uVar2);
    uVar6 = -uVar6;
    uVar4 = -uVar4;
    uVar5 = -uVar5;
  }
  if (param_4 < uVar2) {
    return param_4;
  }
  do {
    if ((param_5 & 4) == 0) {
      pcVar3 = *(code **)(*in_ECX + 0xc);
      iVar7 = param_1;
      iVar8 = param_2;
    }
    else {
      FUN_004ee320(param_3,param_2,uVar2);
      pcVar3 = *(code **)(*in_ECX + 0xc);
      iVar7 = param_3;
      iVar8 = 0;
    }
    (*pcVar3)(iVar7,iVar8,param_3);
    if ((param_5 & 1) != 0) {
      pcVar1 = (char *)((uVar2 - 1) + param_1);
      *pcVar1 = *pcVar1 + '\x01';
    }
    param_1 = param_1 + uVar6;
    param_3 = param_3 + uVar5;
    param_2 = param_2 + uVar4;
    param_4 = param_4 - uVar2;
  } while (uVar2 <= param_4);
  return param_4;
}

