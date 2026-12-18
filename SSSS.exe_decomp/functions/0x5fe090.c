// rea decompile_all
// name: FUN_005fe090
// address: 0x5fe090
// body: available
// range: 0x5fe090-0x5fe1e8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005fe090(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int in_ECX;
  undefined1 local_24 [4];
  int local_20;
  undefined1 local_1c [4];
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0f373;
  local_10 = ExceptionList;
  local_18 = in_ECX + 4;
  ExceptionList = &local_10;
  FUN_0051c1c0(&local_14);
  uVar2 = FUN_0051c1e0(local_1c);
  cVar1 = FUN_0051c3f0(uVar2);
  do {
    if (cVar1 == '\0') {
      ExceptionList = local_10;
      return;
    }
    thunk_FUN_0051bec0();
    iVar3 = FUN_005f5d90();
    if (iVar3 == -1) {
LAB_005fe17d:
      FUN_0051bf00();
    }
    else {
      iVar3 = FUN_005f5d90();
      if (iVar3 != 0) {
        if ((iVar3 == 1) && (cVar1 = FUN_005f50b0(), cVar1 == '\0')) {
          uVar2 = FUN_005f6340();
          local_20 = FUN_004046a0(0x120,0,0xffffffff,0);
          local_8 = 0;
          if (local_20 == 0) {
            iVar3 = 0;
          }
          else {
            iVar3 = FUN_005197e0(uVar2);
          }
          local_8 = 0xffffffff;
          if (iVar3 == 0) {
            FUN_005f91c0();
          }
          else {
            FUN_005f6350(iVar3);
            FUN_007b97d0();
            FUN_005f5d70(0);
            FUN_005f5d80(0xffffffff);
          }
        }
        goto LAB_005fe17d;
      }
      cVar1 = FUN_005f8310();
      if (cVar1 != '\0') {
        FUN_005f5d80(1);
        goto LAB_005fe17d;
      }
      FUN_005f91c0();
      puVar4 = (undefined4 *)FUN_005fd7c0(local_24,local_14);
      local_14 = *puVar4;
    }
    uVar2 = FUN_0051c1e0(local_1c);
    cVar1 = FUN_0051c3f0(uVar2);
  } while( true );
}

