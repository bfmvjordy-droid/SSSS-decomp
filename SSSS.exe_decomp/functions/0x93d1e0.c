// rea decompile_all
// name: FUN_0093d1e0
// address: 0x93d1e0
// body: available
// range: 0x93d1e0-0x93d35a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0093d1e0(void)

{
  int in_EAX;
  int iVar1;
  undefined4 uVar2;
  char *local_10;
  uint local_c;
  undefined4 local_8;
  
  uVar2 = *(undefined4 *)(in_EAX + 0x10ec);
  local_8 = uVar2;
  iVar1 = FUN_00e6f467(uVar2);
  if (iVar1 == 4) {
    *(undefined4 *)(in_EAX + 0x130c) = 1;
    return;
  }
  if (*(int *)(in_EAX + 4) != 2) {
    if (((*(int *)(in_EAX + 0x10e8) == 0) && (*(int *)(in_EAX + 4) == 1)) &&
       (*(int *)(in_EAX + 0xd90) == 0)) {
      if (((*(int *)(in_EAX + 0x10e4) == 0) && (*(int *)(in_EAX + 0x1314) == 1)) &&
         (*(int *)(in_EAX + 0x1318) != 0)) {
        uVar2 = *(undefined4 *)(in_EAX + 0x1100);
      }
      else {
        uVar2 = *(undefined4 *)(in_EAX + 0x10f8);
      }
      FUN_00e70437(uVar2,1,0xffffffff,&local_10);
      if ((local_10 == (char *)0x0) || (local_c < 4)) {
        FUN_00e70451(uVar2,1,&local_10);
        return;
      }
      if ((((*local_10 != 'C') || (local_10[1] != 'R')) || (local_10[2] != 'I')) ||
         (local_10[3] != 'D')) {
        FUN_00e70451(uVar2,1,&local_10);
        FUN_0093b760();
        return;
      }
      FUN_00e70451(uVar2,1,&local_10);
      *(undefined4 *)(in_EAX + 0x10e8) = 1;
      uVar2 = local_8;
    }
    if (*(int *)(in_EAX + 0x10e8) == 1) {
      FUN_00e6fca8(uVar2);
    }
    iVar1 = FUN_00e6f467(uVar2);
    if (iVar1 == 2) {
      FUN_00941350(*(undefined4 *)(in_EAX + 0x1154));
      if (*(int *)(in_EAX + 0x1148) != 0) {
        FUN_00942aa0(*(int *)(in_EAX + 0x1148));
        if (*(int *)(in_EAX + 0x1178) != 0) {
          FUN_00943070(*(int *)(in_EAX + 0x1178));
        }
      }
    }
  }
  return;
}

