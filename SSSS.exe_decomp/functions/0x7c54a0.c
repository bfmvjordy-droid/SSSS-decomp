// rea decompile_all
// name: FUN_007c54a0
// address: 0x7c54a0
// body: available
// range: 0x7c54a0-0x7c555c inclusive
// range: 0x7c5560-0x7c55b9 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_007c54a0(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f19c48;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = FUN_00607c90();
  if (in_ECX != 0) {
    FUN_005f5270();
    cVar1 = FUN_00503180();
    if (cVar1 != '\0') {
      if ((param_1 != 0) && (*(int *)(in_ECX + 0x28) != 0)) {
        iVar3 = FUN_005141c0();
        if ((iVar2 != 0) && (iVar3 != 0)) {
          iVar2 = FUN_00515250();
          ExceptionList = local_10;
          return iVar2;
        }
      }
      iVar2 = FUN_005f5270();
      FUN_0040ef70(*(undefined4 *)(iVar2 + 0x18));
      local_8 = 0;
      iVar2 = 0;
      do {
        iVar3 = FUN_00506df0(iVar2);
        iVar3 = FUN_0046bb70(iVar3 + 4,0);
        if (iVar3 != -1) goto LAB_007c559f;
        iVar2 = iVar2 + 1;
      } while (iVar2 < 0x3d);
      uVar4 = 0;
      do {
        iVar2 = FUN_0046bb70((&PTR_s_DEMO_01_011c7f18)[uVar4 * 2],0);
        if (iVar2 != -1) {
          iVar2 = (&DAT_011c7f1c)[uVar4 * 2];
LAB_007c559f:
          FUN_0040e6c0();
          ExceptionList = local_10;
          return iVar2;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < 0x1f);
      FUN_0040e6c0();
    }
  }
  ExceptionList = local_10;
  return 0;
}

