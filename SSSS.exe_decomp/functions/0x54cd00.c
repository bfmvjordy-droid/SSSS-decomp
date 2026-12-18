// rea decompile_all
// name: FUN_0054cd00
// address: 0x54cd00
// body: available
// range: 0x54cd00-0x54cea2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0054cd00(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  FUN_00607c90();
  if (*(int *)(in_ECX + 0x17c) != 0) {
    iVar1 = FUN_0053c790(*(int *)(in_ECX + 0x17c));
    iVar2 = FUN_0054c0a0();
    if (iVar1 == iVar2) {
      iVar1 = FUN_0054c060();
      if (iVar1 == 0) {
        iVar1 = FUN_00723ca0(0);
        if (iVar1 != 0) {
          FUN_007db210(1,1);
        }
      }
      iVar1 = FUN_0054c060();
      if (iVar1 == 1) {
        iVar1 = FUN_00723ca0(1);
        if (iVar1 != 0) {
          FUN_007db210(3,1);
        }
      }
      iVar1 = FUN_0054c060();
      if (iVar1 == 2) {
        iVar1 = FUN_00723ca0(2);
        if (iVar1 != 0) {
          FUN_007db210(4,1);
        }
      }
      iVar1 = FUN_0054c060();
      if (iVar1 == 3) {
        iVar1 = FUN_00723ca0(3);
        if (iVar1 != 0) {
          FUN_007db210(2,1);
        }
      }
    }
  }
  iVar1 = FUN_00723d30(0);
  if (iVar1 != 0) {
    iVar1 = FUN_00723d30(1);
    if (iVar1 != 0) {
      iVar1 = FUN_00723d30(2);
      if (iVar1 != 0) {
        iVar1 = FUN_00723d30(3);
        if (iVar1 != 0) {
          FUN_007db210(5,1);
        }
      }
    }
  }
  iVar1 = FUN_00723d90(0);
  if (99 < iVar1) {
    FUN_007db210(7,1);
  }
  iVar1 = FUN_00724520();
  if (iVar1 != 0) {
    FUN_007db210(0x1f,1);
  }
  iVar1 = FUN_007245a0();
  if (iVar1 != 0) {
    FUN_007db210(0x20,1);
  }
  iVar1 = FUN_00725080(0);
  if (0x4f < iVar1) {
    FUN_007db210(0x21,1);
  }
  iVar1 = FUN_00722a70(0);
  if (0x31 < iVar1) {
    FUN_007db210(0x22,1);
  }
  iVar1 = FUN_00722a70(0);
  if (99 < iVar1) {
    FUN_007db210(0x23,1);
  }
  return;
}

