// rea decompile_all
// name: FUN_00aa8fc0
// address: 0xaa8fc0
// body: available
// range: 0xaa8fc0-0xaa8fe9 inclusive
// range: 0xaa8ff0-0xaa907c inclusive
// range: 0xaa9080-0xaa90e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00aa8fc0(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int *in_ECX;
  int iVar6;
  int iVar7;
  int local_c;
  uint local_8;
  uint local_4;
  
  local_c = 0;
  local_8 = 0;
  local_4 = 0x80000000;
  iVar1 = *(int *)(*in_ECX + 4);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    iVar7 = *(int *)*in_ECX;
    iVar6 = iVar1 * 8;
    uVar3 = FUN_009bd4f0();
    uVar3 = FUN_009bd4f0(uVar3);
    iVar4 = FUN_009ce570(uVar3);
    if (iVar4 == 0) {
      if (local_8 == (local_4 & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,&local_c,8);
      }
      puVar5 = (undefined4 *)(local_c + local_8 * 8);
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = *(undefined4 *)(iVar7 + iVar6);
        puVar5[1] = *(undefined4 *)(iVar7 + 4 + iVar6);
      }
      local_8 = local_8 + 1;
      piVar2 = (int *)*in_ECX;
      piVar2[1] = piVar2[1] + -1;
      if (piVar2[1] != iVar1) {
        puVar5 = (undefined4 *)(*piVar2 + iVar6);
        iVar6 = (*piVar2 + piVar2[1] * 8) - (int)puVar5;
        iVar7 = 2;
        do {
          *puVar5 = *(undefined4 *)(iVar6 + (int)puVar5);
          puVar5 = puVar5 + 1;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
    }
  }
  FUN_00aa8c00(&PTR_vftable_01b05524,*(undefined4 *)(*in_ECX + 4),0,local_c,local_8);
  local_8 = 0;
  if (-1 < (int)local_4) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_c,local_4 * 8);
  }
  return;
}

