// rea decompile_all
// name: FUN_00ba21f0
// address: 0xba21f0
// body: available
// range: 0xba21f0-0xba223d inclusive
// range: 0xba224e-0xba2257 inclusive
// range: 0xba2260-0xba22ec inclusive
// range: 0xba22f0-0xba230b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined1 *
FUN_00ba21f0(int *param_1,int *param_2,int param_3,undefined4 param_4,int *param_5,
            undefined4 param_6)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined1 *unaff_retaddr;
  
  iVar2 = (**(code **)(*param_5 + 0x10))(param_6);
  if (iVar2 == -1) {
    iVar2 = *(int *)(param_3 + 0xc);
    while (iVar5 = iVar2, iVar5 != 0) {
      param_3 = iVar5;
      iVar2 = *(int *)(iVar5 + 0xc);
    }
    iVar2 = *(int *)(param_3 + 0x1c);
  }
  if ((int *)param_2[3] == (int *)0x0) {
    iVar5 = param_2[7];
  }
  else {
    piVar4 = (int *)param_2[3];
    piVar6 = param_2;
    do {
      piVar3 = piVar4;
      uVar1 = *(uint *)(*param_1 + 0x110 + (uint)*(byte *)(*piVar3 + 8) * 4);
      if ((uVar1 & 0x40000) != 0) {
        iVar5 = (**(code **)(*(int *)(*piVar3 + 0x10) + 0x10))(piVar6[1]);
        goto LAB_00ba2299;
      }
      if ((uVar1 & 0x400000) != 0) {
        piVar4 = (int *)(**(code **)(*(int *)*piVar3 + 0x3c))();
        iVar5 = (**(code **)(*piVar4 + 0x10))(piVar6[1]);
        goto LAB_00ba2299;
      }
      if ((uVar1 & 0x2000000) != 0) {
        piVar4 = (int *)param_2[3];
        while (piVar6 = piVar4, piVar6 != (int *)0x0) {
          param_2 = piVar6;
          piVar4 = (int *)piVar6[3];
        }
        iVar5 = param_2[7];
        goto LAB_00ba2299;
      }
      if ((uVar1 & 0x4000000) != 0) {
        *unaff_retaddr = 1;
        return unaff_retaddr;
      }
      piVar4 = (int *)piVar3[3];
      piVar6 = piVar3;
    } while ((int *)piVar3[3] != (int *)0x0);
    iVar5 = piVar3[7];
  }
LAB_00ba2299:
  FUN_00ba1e90(unaff_retaddr,iVar5,iVar2);
  return unaff_retaddr;
}

