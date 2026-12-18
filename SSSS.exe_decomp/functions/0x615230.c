// rea decompile_all
// name: FUN_00615230
// address: 0x615230
// body: available
// range: 0x615230-0x61533f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00615230(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piStack_2c;
  undefined1 *local_1c;
  int local_18 [2];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0ffd8;
  local_10 = ExceptionList;
  piStack_2c = (int *)&DAT_01ee3aa8;
  ExceptionList = &local_10;
  FUN_00404400();
  piVar4 = (int *)0x0;
  local_8 = 0;
  piStack_2c = (int *)0x615265;
  iVar1 = FUN_00610f50();
  if (iVar1 != 0) goto LAB_00615320;
  piStack_2c = (int *)0x615277;
  iVar1 = FUN_0060f4d0();
  if (iVar1 == 0) goto LAB_00615320;
  piStack_2c = local_18;
  FUN_00424140();
  piVar5 = (int *)0x0;
  piStack_2c = (int *)0x615297;
  piVar2 = (int *)FUN_0060f4d0();
  if (piVar2 == (int *)0x0) {
LAB_006152c5:
    piStack_2c = local_18;
    FUN_00614e10();
    piVar5 = piVar2;
  }
  else {
    do {
      piStack_2c = piVar4;
      piVar3 = (int *)FUN_0060f4e0();
      if (*piVar3 == local_18[0]) goto LAB_00615320;
      if ((piVar5 == (int *)0x0) && (*piVar3 == 0)) {
        piVar5 = piVar4;
      }
      piVar4 = (int *)((int)piVar4 + 1);
    } while (piVar4 < piVar2);
    if (piVar5 == (int *)0x0) goto LAB_006152c5;
    piStack_2c = piVar5;
    piVar4 = (int *)FUN_0060f4e0();
    *piVar4 = local_18[0];
  }
  piStack_2c = (int *)0x6152ec;
  piVar4 = (int *)FUN_009b6090();
  local_1c = (undefined1 *)&piStack_2c;
  iVar1 = *piVar4;
  FUN_0060f470(3);
  (**(code **)(iVar1 + 0xc))(&DAT_01ee3698 + (int)piVar5 * 0x40,"subThread");
  piStack_2c = (int *)(&DAT_01ee3698 + (int)piVar5 * 0x40);
  FUN_009b6200(&local_1c);
LAB_00615320:
  local_8 = 0xffffffff;
  piStack_2c = (int *)0x61532f;
  FUN_00404430();
  ExceptionList = local_10;
  return;
}

