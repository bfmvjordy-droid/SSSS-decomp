// rea decompile_all
// name: FUN_00e42ed0
// address: 0xe42ed0
// body: available
// range: 0xe42ed0-0xe42f38 inclusive
// range: 0xe42f40-0xe42fd2 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e42ed0(undefined4 param_1,int *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  int *unaff_EBX;
  int iVar5;
  int *piVar6;
  undefined4 *unaff_retaddr;
  
  piVar2 = param_2;
  if (param_3 < 9) {
    param_3 = 8;
  }
  iVar1 = *in_ECX;
  iVar5 = in_ECX[2] + 1;
  iVar3 = (**(code **)(*param_2 + 4))(param_3 * 0x18);
  if (iVar3 == 0) {
    *unaff_retaddr = 1;
    return;
  }
  *in_ECX = iVar3;
  if (0 < param_3) {
    iVar4 = 0;
    iVar3 = param_3;
    do {
      *(undefined4 *)(iVar4 + *in_ECX) = 0xffffffff;
      iVar4 = iVar4 + 0x18;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  in_ECX[1] = 0;
  in_ECX[2] = param_3 + -1;
  if (0 < iVar5) {
    piVar6 = unaff_EBX;
    param_2 = (int *)iVar5;
    do {
      if (*piVar6 != -1) {
        FUN_00e421a0(piVar2,*piVar6,piVar6[1],piVar6[2],piVar6[3],piVar6[4],piVar6[5]);
      }
      piVar6 = piVar6 + 6;
      param_2 = (int *)((int)param_2 + -1);
    } while (param_2 != (int *)0x0);
  }
  if (iVar1 == 0) {
    (**(code **)(*piVar2 + 8))(unaff_EBX,iVar5 * 0x18);
  }
  *unaff_retaddr = 0;
  return;
}

