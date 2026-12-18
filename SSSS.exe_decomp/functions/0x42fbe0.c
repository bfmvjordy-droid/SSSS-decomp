// rea decompile_all
// name: FUN_0042fbe0
// address: 0x42fbe0
// body: available
// range: 0x42fbe0-0x42fcb2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0042fbe0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int local_1c;
  undefined1 local_18 [16];
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_18 + 0x14);
  iVar4 = 0;
  do {
    piVar2 = *(int **)(param_2 + 8);
    if (piVar2 != (int *)0x0) {
      do {
        iVar1 = (**(code **)(*piVar2 + 4))(iVar4,local_18,1);
        if (iVar1 == 1) goto LAB_0042fc31;
        piVar2 = (int *)piVar2[2];
      } while (piVar2 != (int *)0x0);
      if (iVar1 == 1) {
LAB_0042fc31:
        for (piVar2 = *(int **)(param_1 + 8); piVar2 != (int *)0x0; piVar2 = (int *)piVar2[2]) {
          (**(code **)(*piVar2 + 8))(iVar4,local_18,1);
        }
      }
    }
    iVar4 = iVar4 + 1;
    if (0x65 < iVar4) {
      puVar3 = (undefined4 *)(param_2 + 0x6c);
      puVar5 = (undefined4 *)(param_1 + 0x6c);
      for (iVar4 = 0xb; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar5 = puVar5 + 1;
      }
      iVar4 = param_1 + 0xd4;
      local_1c = 4;
      do {
        iVar1 = (param_2 - param_1) + iVar4;
        if (iVar4 != iVar1) {
          FUN_00433900(**(undefined4 **)(iVar4 + 4),*(undefined4 **)(iVar4 + 4));
          FUN_004339c0(iVar1);
        }
        iVar4 = iVar4 + 0x10;
        local_1c = local_1c + -1;
      } while (local_1c != 0);
      __security_check_cookie(local_8 ^ (uint)(local_18 + 0x14));
      return;
    }
  } while( true );
}

