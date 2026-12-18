// rea decompile_all
// name: FUN_00c52e80
// address: 0xc52e80
// body: available
// range: 0xc52e80-0xc52f6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c52e80(undefined4 param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *in_ECX;
  int iVar5;
  int *unaff_EBX;
  int iVar6;
  int *piVar7;
  undefined4 *unaff_retaddr;
  
  piVar3 = param_2;
  if (param_3 < 9) {
    param_3 = 8;
  }
  iVar1 = *in_ECX;
  iVar6 = in_ECX[2] + 1;
  iVar4 = (**(code **)(*param_2 + 4))(param_3 << 4);
  if (iVar4 == 0) {
    *unaff_retaddr = 1;
    return;
  }
  *in_ECX = iVar4;
  if (0 < param_3) {
    iVar5 = 0;
    iVar4 = param_3;
    do {
      iVar2 = *in_ECX;
      *(undefined4 *)(iVar2 + iVar5) = 0;
      *(undefined4 *)(iVar2 + 4 + iVar5) = 0;
      iVar5 = iVar5 + 0x10;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  in_ECX[1] = 0;
  in_ECX[2] = param_3 + -1;
  if (0 < iVar6) {
    piVar7 = unaff_EBX;
    param_2 = (int *)iVar6;
    do {
      if ((*piVar7 != 0) && (piVar7[1] != 0)) {
        FUN_00c52f70(piVar3,*piVar7,piVar7[1],piVar7[2],piVar7[3]);
      }
      piVar7 = piVar7 + 4;
      param_2 = (int *)((int)param_2 + -1);
    } while (param_2 != (int *)0x0);
  }
  if (iVar1 == 0) {
    (**(code **)(*piVar3 + 8))(unaff_EBX,iVar6 * 0x10);
  }
  *unaff_retaddr = 0;
  return;
}

