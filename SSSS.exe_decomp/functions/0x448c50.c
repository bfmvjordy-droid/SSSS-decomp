// rea decompile_all
// name: FUN_00448c50
// address: 0x448c50
// body: available
// range: 0x448c50-0x448d0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00448c50(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int in_EAX;
  int iVar5;
  int unaff_EDI;
  
  *(undefined4 *)(unaff_EDI + 0x20) = 0;
  uVar2 = *(undefined4 *)(&DAT_019f7e60 + param_3 * 4);
  uVar3 = *(undefined4 *)(&DAT_019f7e30 + in_EAX * 4);
  iVar5 = FUN_00412980();
  piVar1 = (int *)(unaff_EDI + 0x24);
  iVar5 = (**(code **)(**(int **)(iVar5 + 4) + 0x70))
                    (*(int **)(iVar5 + 4),param_1,param_2,uVar3,uVar2,param_4,0,piVar1,0);
  if (iVar5 == 0) {
    *(int *)(unaff_EDI + 0x10) = *(int *)(&DAT_019f7e74 + param_3 * 4) * param_1 * param_2 * 4;
    return 0;
  }
  if (iVar5 == -0x7789f794) {
    iVar5 = -3;
  }
  else if (iVar5 == -0x7789fe84) {
    iVar5 = -6;
  }
  else {
    iVar5 = (-(uint)(iVar5 != -0x7ff8fff2) & 5) - 6;
  }
  piVar4 = (int *)*piVar1;
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 8))(piVar4);
    *piVar1 = 0;
  }
  *(undefined4 *)(unaff_EDI + 0x10) = 0;
  return iVar5;
}

