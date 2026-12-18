// rea decompile_all
// name: FUN_008d4663
// address: 0x8d4663
// body: available
// range: 0x8d4663-0x8d479e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008d4663(int param_1,char *param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int local_2c [5];
  int local_18 [5];
  
  if (param_1 == 0) {
    FUN_0091ec08(0,"E2010110202",0xfffffffe);
    return;
  }
  if (param_2 == (char *)0x0) {
    FUN_0091ec08(0,"E2010110203",0xfffffffe);
    return;
  }
  local_2c[0] = 0;
  iVar3 = FUN_008d965b(0);
  if (iVar3 == 0) {
    iVar3 = strcmp("DefaultCategory_BGM",param_2);
    if (iVar3 == 0) {
      sVar1 = 0;
      goto LAB_008d46e7;
    }
    iVar3 = strcmp("DefaultCategory_VOICE",param_2);
    if (iVar3 == 0) {
      sVar1 = 1;
      goto LAB_008d46e7;
    }
    sVar1 = -1;
  }
  else {
    sVar1 = FUN_008e122a();
    FUN_008e391b(sVar1,local_2c);
  }
  if (sVar1 == -1) {
    FUN_0091ebd3(0,"E2010110204:Specified category name \'%s\' is not found.",param_2);
    return;
  }
LAB_008d46e7:
  iVar4 = 0;
  iVar3 = FUN_008f3fca(*(undefined4 *)(param_1 + 0xa8));
  if (0 < iVar3) {
    do {
      sVar2 = FUN_008f404b(*(undefined4 *)(param_1 + 0xa8),iVar4);
      iVar3 = FUN_008d965b(0);
      if (iVar3 == 0) {
        local_18[0] = 0;
      }
      else {
        FUN_008e391b(sVar2,local_18);
      }
      if (local_2c[0] == local_18[0]) {
        if (sVar1 == sVar2) {
          return;
        }
        FUN_0091ebbb(0,"E2013092300:The same category group is already set.");
        return;
      }
      iVar4 = iVar4 + 1;
      iVar3 = FUN_008f3fca(*(undefined4 *)(param_1 + 0xa8));
    } while (iVar4 < iVar3);
  }
  FUN_008f4011(*(undefined4 *)(param_1 + 0xa8),sVar1);
  return;
}

