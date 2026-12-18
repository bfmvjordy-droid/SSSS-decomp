// rea decompile_all
// name: FUN_009e8e80
// address: 0x9e8e80
// body: available
// range: 0x9e8e80-0x9e8f5a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_009e8e80(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  undefined1 local_4 [4];
  
  uVar7 = FUN_009e7900(param_1,param_2);
  iVar1 = (int)uVar7;
  if (iVar1 < 1) {
    return 0;
  }
  if ((int)((ulonglong)uVar7 >> 0x20) != 0x20) {
    return param_3;
  }
  iVar6 = iVar1 * 4;
  if ((int)(param_4[2] & 0x3fffffffU) < iVar6) {
    iVar2 = (param_4[2] & 0x3fffffffU) * 2;
    if (iVar2 <= iVar6) {
      iVar2 = iVar6;
    }
    FUN_009afb80(local_4,&PTR_vftable_01b05524,param_4,iVar2,1);
  }
  iVar2 = *param_4;
  param_4[1] = iVar6;
  iVar6 = 0;
  if (3 < iVar1) {
    psVar3 = (short *)(param_3 + 4);
    iVar5 = (iVar1 - 4U >> 2) + 1;
    piVar4 = (int *)(iVar2 + 8);
    iVar6 = iVar5 * 4;
    do {
      piVar4[-2] = (int)psVar3[-2] << 0x10;
      piVar4[-1] = (int)psVar3[-1] << 0x10;
      *piVar4 = (int)*psVar3 << 0x10;
      piVar4[1] = (int)psVar3[1] << 0x10;
      psVar3 = psVar3 + 4;
      piVar4 = piVar4 + 4;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  for (; iVar6 < iVar1; iVar6 = iVar6 + 1) {
    *(int *)(iVar2 + iVar6 * 4) = (int)*(short *)(param_3 + iVar6 * 2) << 0x10;
  }
  return iVar2;
}

