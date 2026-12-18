// rea decompile_all
// name: FUN_0099b2a9
// address: 0x99b2a9
// body: available
// range: 0x99b2a9-0x99b343 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x0099b30d) */
/* WARNING: Removing unreachable block (ram,0x0099b323) */

undefined8 FUN_0099b2a9(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  
  lVar2 = CONCAT44(param_3,param_2);
  if (param_1 == 0) {
    FUN_0091ec08(0,"E2008100703",0xfffffffe);
    uVar4 = 0xffffffff;
    uVar3 = 0xffffffff;
  }
  else {
    if (param_4 != 0) {
      if (param_4 == 1) {
        lVar5 = FUN_0099b27b(param_1);
      }
      else {
        lVar5 = *(longlong *)(param_1 + 8);
      }
      lVar2 = lVar5 + lVar2;
    }
    if (((int)((ulonglong)lVar2 >> 0x20) < 1) && (lVar2 < 0)) {
      lVar2 = 0;
    }
    uVar1 = *(uint *)(param_1 + 0x20);
    if ((lVar2 < *(longlong *)(param_1 + 0x20)) ||
       (CONCAT44(*(int *)(param_1 + 0x24) + (uint)CARRY4(*(uint *)(param_1 + 0x18),uVar1),
                 *(uint *)(param_1 + 0x18) + uVar1) < lVar2)) {
      *(undefined4 *)(param_1 + 0x18) = 0;
      *(undefined4 *)(param_1 + 0x1c) = 0;
      *(longlong *)(param_1 + 0x20) = lVar2;
    }
    else {
      *(uint *)(param_1 + 0x1c) = (int)lVar2 - uVar1;
    }
    uVar3 = 0;
    uVar4 = 0;
  }
  return CONCAT44(uVar4,uVar3);
}

