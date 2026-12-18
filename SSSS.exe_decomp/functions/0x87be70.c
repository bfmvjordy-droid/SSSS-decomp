// rea decompile_all
// name: FUN_0087be70
// address: 0x87be70
// body: available
// range: 0x87be70-0x87bf91 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_0087be70(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  
  iVar4 = 0;
  if (*(int *)(in_ECX + 0x18) == 0) {
    return -0x7fffbffb;
  }
  iVar2 = (**(code **)**(undefined4 **)(in_ECX + 0x20))(*(int *)(in_ECX + 0x18));
  if (-1 < iVar2) {
    (**(code **)(**(int **)(*(int *)(in_ECX + 0x20) + 0x84) + 0x34))(5);
    if (*(int *)(in_ECX + 0x3c) == 0) {
      iVar2 = *(int *)(in_ECX + 0x18);
      if (*(char *)(iVar2 + 0x1a2) == '\0') {
        *(uint *)(in_ECX + 0x3c) = (-(uint)(*(char *)(iVar2 + 0x1a4) != '\0') & 3) + 1;
      }
      else {
        *(uint *)(in_ECX + 0x3c) = (uint)(*(char *)(iVar2 + 0x1a4) == '\0') * 2 + 3;
      }
    }
    iVar2 = *(int *)(in_ECX + 0x3c);
    if (((iVar2 == 3) || (bVar1 = false, iVar2 == 4)) && (bVar1 = true, iVar2 == 4)) {
      *(undefined4 *)(in_ECX + 0x28) = *(undefined4 *)(in_ECX + 0x24);
    }
    else if (iVar2 == 3) {
      *(undefined4 *)(in_ECX + 0x28) = 1;
    }
    else {
      *(undefined4 *)(in_ECX + 0x28) = 0;
    }
    if (0 < *(int *)(in_ECX + 0x28)) {
      iVar2 = in_ECX + 0x2c;
      do {
        if ((bVar1) && (iVar3 = (**(code **)(**(int **)(in_ECX + 0x18) + 0x134))(iVar2), iVar3 < 0))
        {
          return iVar3;
        }
        iVar4 = iVar4 + 1;
        iVar2 = iVar2 + 4;
      } while (iVar4 < *(int *)(in_ECX + 0x28));
    }
    iVar4 = *(int *)(in_ECX + 0x3c);
    if ((((iVar4 == 1) || (iVar4 == 2)) || (iVar4 == 3)) &&
       (iVar4 = (**(code **)(**(int **)(in_ECX + 0x18) + 0x124))
                          (*(undefined4 *)(*(int *)(in_ECX + 0x20) + 0x44),
                           *(undefined4 *)(*(int *)(in_ECX + 0x20) + 0x48),
                           *(undefined4 *)(*(int *)(in_ECX + 0x20) + 0x2c),in_ECX + 0x60,1),
       iVar4 < 0)) {
      return iVar4;
    }
    iVar2 = 0;
    *(undefined4 *)(in_ECX + 0x50) = 0;
  }
  return iVar2;
}

