// rea decompile_all
// name: FUN_00c604e0
// address: 0xc604e0
// body: available
// range: 0xc604e0-0xc60610 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c604e0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  if (*(int *)(in_ECX + 0x34) != 0) {
    if ((param_2 != 0) && (FUN_009dea80(&PTR_vftable_01b05524,param_2), 0 < param_2)) {
      do {
        FUN_009dde90(&PTR_vftable_01b05524,*(undefined4 *)(param_1 + iVar4 * 4),0);
        iVar4 = iVar4 + 1;
      } while (iVar4 < param_2);
    }
    param_2 = 0;
    if (0 < *(int *)(in_ECX + 0x34)) {
      iVar4 = 0;
      do {
        iVar5 = *(int *)(in_ECX + 0x30) + iVar4;
        iVar1 = FUN_009ddf10(*(undefined4 *)(*(int *)(in_ECX + 0x30) + 0xc + iVar4));
        iVar2 = FUN_009ddf10(*(undefined4 *)(iVar5 + 0x10));
        if ((iVar1 < 0) || (iVar2 < 0)) {
          iVar1 = *(int *)(iVar5 + 0xc);
          if (*(char *)(iVar1 + 0xe8) == '\x05') {
            iVar1 = *(int *)(iVar5 + 0x10);
          }
          (**(code **)(**(int **)(iVar5 + 0x14) + 0x24))(*(undefined4 *)(iVar1 + 200),iVar5 + 0x18);
          *(int *)(in_ECX + 0x34) = *(int *)(in_ECX + 0x34) + -1;
          if (*(int *)(in_ECX + 0x34) != param_2) {
            puVar3 = (undefined4 *)(iVar4 + *(int *)(in_ECX + 0x30));
            iVar1 = (*(int *)(in_ECX + 0x30) + *(int *)(in_ECX + 0x34) * 0x70) - (int)puVar3;
            iVar2 = 0xe;
            do {
              *puVar3 = *(undefined4 *)(iVar1 + (int)puVar3);
              puVar3[1] = *(undefined4 *)(iVar1 + 4 + (int)puVar3);
              puVar3 = puVar3 + 2;
              iVar2 = iVar2 + -1;
            } while (iVar2 != 0);
          }
          param_2 = param_2 + -1;
          iVar4 = iVar4 + -0x70;
        }
        param_2 = param_2 + 1;
        iVar4 = iVar4 + 0x70;
      } while (param_2 < *(int *)(in_ECX + 0x34));
    }
    FUN_009de110(&PTR_vftable_01b05524);
    FUN_009ddb80();
  }
  return;
}

