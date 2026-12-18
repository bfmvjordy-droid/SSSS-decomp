// rea decompile_all
// name: FUN_00660170
// address: 0x660170
// body: available
// range: 0x660170-0x660177 inclusive
// range: 0x660180-0x660287 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00660170(void)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  undefined4 uVar5;
  undefined4 uVar6;
  
  while (cVar1 = *(char *)(in_ECX + 0x10), cVar1 != '\0') {
    if (cVar1 != '\x01') {
      if (cVar1 != '\x02') goto LAB_0066027c;
      if (*(int *)(in_ECX + 0x28) != 0) {
        iVar3 = FUN_00547cc0();
        if (iVar3 == 0) goto LAB_0066027c;
      }
      FUN_0065f730();
      *(undefined1 *)(in_ECX + 0x10) = 0;
      FUN_0065f7e0();
      return;
    }
    iVar3 = FUN_0065c6a0();
    if (iVar3 != 0) {
      *(undefined2 *)(in_ECX + 0x12) = 0;
    }
    uVar5 = *(undefined4 *)(in_ECX + 4);
    uVar6 = 0;
    FUN_005ee3d0(uVar5,0);
    uVar4 = FUN_005edaf0(uVar5,uVar6);
    if ((uVar4 & 1) != 0) {
      *(undefined2 *)(in_ECX + 0x12) = 0;
    }
    if (0 < *(short *)(in_ECX + 0x12)) goto LAB_0066027c;
    if (*(int *)(in_ECX + 0x24) == 1) {
      *(undefined4 *)(in_ECX + 0x24) = 0;
      FUN_00607c90();
      FUN_0051d630(0x24,0);
    }
    FUN_0065f7c0();
    *(undefined1 *)(in_ECX + 0x10) = 2;
  }
  if (*(int *)(in_ECX + 0x14) != 0) {
    if (*(int *)(in_ECX + 0x20) == 1) {
      FUN_00607c90();
      FUN_0051d630(0x24,1);
      *(undefined4 *)(in_ECX + 0x24) = 1;
    }
    if (*(int *)(in_ECX + 0x28) != 0) {
      iVar3 = FUN_00547cc0();
      if (iVar3 == 0) goto LAB_0066027c;
    }
    *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(in_ECX + 0x1c);
    *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(in_ECX + 0x14);
    FUN_0065f930();
    FUN_0065fb70();
    *(char *)(in_ECX + 0x10) = *(char *)(in_ECX + 0x10) + '\x01';
    *(undefined4 *)(in_ECX + 0x14) = 0;
    uVar2 = FUN_00e6bbf0();
    *(undefined2 *)(in_ECX + 0x12) = uVar2;
  }
LAB_0066027c:
  FUN_0065f7e0();
  return;
}

