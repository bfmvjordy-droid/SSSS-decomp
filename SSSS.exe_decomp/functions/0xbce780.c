// rea decompile_all
// name: FUN_00bce780
// address: 0xbce780
// body: available
// range: 0xbce780-0xbce85c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bce780(int *param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  undefined4 uVar6;
  
  iVar2 = param_2;
  piVar1 = (int *)(in_ECX + 0x18);
  uVar3 = *(uint *)(in_ECX + 0x20) & 0x3fffffff;
  if ((int)uVar3 < param_2) {
    iVar4 = uVar3 * 2;
    if (iVar4 <= param_2) {
      iVar4 = param_2;
    }
    FUN_009afb80(&param_2,&PTR_vftable_01b05524,piVar1,iVar4,0x10);
  }
  iVar4 = 0;
  if (0 < iVar2 - *(int *)(in_ECX + 0x1c)) {
    do {
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar2 - *(int *)(in_ECX + 0x1c));
  }
  *(int *)(in_ECX + 0x1c) = iVar2;
  if (0 < iVar2) {
    iVar5 = 0;
    param_2 = param_3 - (int)param_1;
    iVar4 = iVar2;
    do {
      if (*param_1 != 0) {
        *(int *)(iVar5 + *piVar1) = *param_1;
        if (param_3 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = *(undefined4 *)(param_2 + (int)param_1);
        }
        *(undefined4 *)(iVar5 + 4 + *piVar1) = uVar6;
        *(int *)(iVar5 + 0xc + *piVar1) = iVar2;
        *(undefined2 *)(iVar5 + 10 + *piVar1) = 0;
        *(undefined2 *)(iVar5 + 8 + *piVar1) = 0;
      }
      param_1 = param_1 + 1;
      iVar5 = iVar5 + 0x10;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  if (param_4 == 1) {
    FUN_009ad490(*piVar1,*(undefined4 *)(in_ECX + 0x1c),0x10);
  }
  FUN_00bce660();
  return;
}

