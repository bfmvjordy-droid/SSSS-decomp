// rea decompile_all
// name: FUN_00863d80
// address: 0x863d80
// body: available
// range: 0x863d80-0x863ea9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00863d80(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  undefined4 local_4c [16];
  undefined4 local_c;
  int local_8;
  
  iVar1 = *(int *)(in_ECX + 0x1a0);
  if (0 < iVar1) {
    iVar6 = 0;
    local_8 = in_ECX;
    if (0 < iVar1) {
      do {
        uVar4 = 0;
        if (1 < iVar1) {
          iVar2 = *(int *)(in_ECX + 0x234);
          if (iVar6 == -1) {
            iVar5 = *(int *)(iVar2 + 0x5c);
          }
          else {
            iVar5 = iVar6;
          }
          if (iVar5 < *(int *)(iVar2 + 0x24)) {
            uVar4 = *(undefined4 *)(*(int *)(iVar2 + 0x2c) + iVar5 * 4);
          }
          else {
            uVar4 = 0;
          }
        }
        FUN_00860870(uVar4,iVar6);
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar1);
    }
    if (1 < iVar1) {
      memset(local_4c,0,0x40);
      iVar6 = 0;
      if (0 < iVar1) {
        iVar2 = *(int *)(in_ECX + 0x234);
        do {
          if (iVar6 == -1) {
            iVar5 = *(int *)(iVar2 + 0x5c);
          }
          else {
            iVar5 = iVar6;
          }
          if (iVar5 < *(int *)(iVar2 + 0x24)) {
            uVar4 = *(undefined4 *)(*(int *)(iVar2 + 0x2c) + iVar5 * 4);
          }
          else {
            uVar4 = 0;
          }
          local_4c[iVar6] = uVar4;
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar1);
      }
      local_c = FUN_0080c120();
      piVar3 = DAT_01ff13b4;
      if (DAT_01ff13b8 < 2) {
        if (DAT_01ff13b4 != (int *)0x0) {
          (**(code **)(*DAT_01ff13b4 + 0x10))(0);
          FUN_007e9450(piVar3);
          DAT_01ff13b4 = (int *)0x0;
          in_ECX = local_8;
        }
        DAT_01ff13b8 = 0;
      }
      else {
        DAT_01ff13b8 = DAT_01ff13b8 + -1;
      }
      FUN_0083f260(*(undefined4 *)(in_ECX + 0x238),iVar1,local_4c,0,0x3f800000,0x3f800000,0,0);
    }
  }
  return 0;
}

