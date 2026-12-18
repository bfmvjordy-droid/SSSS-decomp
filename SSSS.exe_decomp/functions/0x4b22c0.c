// rea decompile_all
// name: FUN_004b22c0
// address: 0x4b22c0
// body: available
// range: 0x4b22c0-0x4b2379 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004b22c0(int *param_1,uint param_2)

{
  uint uVar1;
  int *piVar2;
  uint in_ECX;
  uint uVar3;
  uint in_EDX;
  int iVar4;
  int iVar5;
  int iVar6;
  
  piVar2 = param_1;
  uVar1 = in_EDX - 1;
  iVar4 = param_2 - in_ECX;
  uVar3 = in_ECX;
  do {
    if (uVar1 < uVar3) {
LAB_004b233a:
      if (in_EDX <= param_2) {
        iVar6 = in_ECX * 4;
        do {
          *(undefined4 *)(iVar6 + piVar2[1]) = *(undefined4 *)(*piVar2 + in_EDX * 4);
          in_EDX = in_EDX + 1;
          iVar6 = iVar6 + 4;
        } while (in_EDX <= param_2);
      }
      iVar6 = param_2 * 4;
      iVar4 = iVar4 + 1;
      do {
        *(undefined4 *)(iVar6 + *piVar2) = *(undefined4 *)(iVar6 + piVar2[1]);
        iVar6 = iVar6 + -4;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      return;
    }
    if (param_2 < in_EDX) {
      if (uVar3 <= uVar1) {
        param_1 = (int *)((uVar1 - uVar3) + 1);
        iVar6 = uVar3 * 4;
        do {
          *(undefined4 *)(piVar2[1] + in_ECX * 4) = *(undefined4 *)(iVar6 + *piVar2);
          in_ECX = in_ECX + 1;
          iVar6 = iVar6 + 4;
          param_1 = (int *)((int)param_1 + -1);
        } while (param_1 != (int *)0x0);
      }
      goto LAB_004b233a;
    }
    iVar6 = *(int *)(*param_1 + uVar3 * 4);
    iVar5 = *(int *)(*param_1 + in_EDX * 4);
    if (*(uint *)(iVar6 + 0xa0) < *(uint *)(iVar5 + 0xa0)) {
      in_EDX = in_EDX + 1;
    }
    else {
      uVar3 = uVar3 + 1;
      iVar5 = iVar6;
    }
    *(int *)(param_1[1] + in_ECX * 4) = iVar5;
    in_ECX = in_ECX + 1;
  } while( true );
}

