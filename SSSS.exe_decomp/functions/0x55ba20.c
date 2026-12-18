// rea decompile_all
// name: FUN_0055ba20
// address: 0x55ba20
// body: available
// range: 0x55ba20-0x55bb3d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0055ba20(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  uint uVar3;
  uint uVar4;
  undefined4 local_38 [13];
  
  FUN_00545fa0();
  if (*(int *)(in_ECX + 0x188) == 1) {
    FUN_00607c90();
    iVar1 = FUN_00601c90();
    uVar3 = (uint)(iVar1 == 0);
  }
  else {
    uVar3 = 0;
  }
  FUN_00607c90();
  iVar1 = FUN_00601ad0();
  if (iVar1 == 6) {
    *(undefined4 *)(in_ECX + 0x180) = 0;
  }
  else {
    uVar4 = uVar3;
    FUN_005ee3d0(uVar3);
    uVar2 = FUN_00547b50(uVar4);
    *(undefined4 *)(in_ECX + 0x180) = uVar2;
    FUN_00607c90();
    iVar1 = FUN_00601ad0();
    if (iVar1 == 6) {
      *(undefined4 *)(in_ECX + 0x180) = 1;
    }
    if ((uVar3 == 0) && (*(int *)(in_ECX + 0x180) != 2)) {
      FUN_005ee3d0();
      FUN_0051d510();
      FUN_0051ed50(0,local_38);
      uVar3 = 0;
      do {
        iVar1 = FUN_0071f880(local_38[uVar3]);
        if (iVar1 != 0) {
          *(undefined4 *)(in_ECX + 0x180) = 2;
          break;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < 0xd);
    }
  }
  iVar1 = *(int *)(in_ECX + 0x180);
  if (iVar1 == 0) {
    *(undefined4 *)(in_ECX + 0x184) = 0;
  }
  else {
    if (iVar1 == 1) {
      *(undefined4 *)(in_ECX + 0x184) = 3;
      FUN_0055ab70();
      return;
    }
    if (iVar1 == 2) {
      *(undefined4 *)(in_ECX + 0x184) = 1;
      FUN_0055ab70();
      return;
    }
  }
  FUN_0055ab70();
  return;
}

