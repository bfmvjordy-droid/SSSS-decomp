// rea decompile_all
// name: FUN_00679150
// address: 0x679150
// body: available
// range: 0x679150-0x67922f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00679150(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined8 uVar5;
  undefined8 uVar6;
  
  cVar1 = *(char *)(in_ECX + 10);
  if (cVar1 == '\0') {
    iVar2 = FUN_00678b50();
    if (iVar2 == 0) goto LAB_00679222;
    *(undefined1 *)(in_ECX + 10) = 1;
LAB_0067918a:
    if (*(int *)(in_ECX + 0xc) == 1) goto LAB_00679222;
    if (*(int *)(in_ECX + 0x3068) != 0) {
      return;
    }
    uVar5 = FUN_006780e0(*(undefined4 *)(in_ECX + 0x38),*(undefined4 *)(in_ECX + 0x3c));
    piVar3 = (int *)SteamUserStats();
    uVar6 = (**(code **)(*piVar3 + 0x70))
                      (uVar5,0,*(int *)(in_ECX + 0x20),
                       *(int *)(in_ECX + 0x2c) + *(int *)(in_ECX + 0x20));
    FUN_00678390(uVar6,in_ECX,FUN_00678c30);
    if (*(int *)(in_ECX + 0x30) != 0) {
      piVar3 = (int *)SteamUserStats();
      uVar4 = (**(code **)(*piVar3 + 100))(uVar5);
      **(undefined4 **)(in_ECX + 0x30) = uVar4;
    }
    *(int *)(in_ECX + 0x3068) = *(int *)(in_ECX + 0x3068) + 1;
    *(undefined1 *)(in_ECX + 10) = 2;
  }
  else {
    if (cVar1 == '\x01') goto LAB_0067918a;
    if (cVar1 != '\x02') {
      return;
    }
  }
  if ((*(int *)(in_ECX + 0xc) != 1) && (*(int *)(in_ECX + 0x3068) != 0)) {
    return;
  }
LAB_00679222:
  FUN_00678090(1);
  return;
}

