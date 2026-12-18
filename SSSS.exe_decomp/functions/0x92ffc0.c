// rea decompile_all
// name: FUN_0092ffc0
// address: 0x92ffc0
// body: available
// range: 0x92ffc0-0x9300d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0092ffc0(void)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  int local_30;
  uint local_24;
  undefined4 local_1c [6];
  
  local_1c[0] = 0;
  local_1c[1] = 0;
  local_1c[2] = 0;
  local_1c[3] = 0;
  local_1c[4] = 0;
  local_1c[5] = 0;
  iVar1 = FUN_009215f1(in_ECX[0x42],0);
  if (iVar1 != 0) {
    for (local_24 = 0; local_24 < (uint)in_ECX[0x56]; local_24 = local_24 + 1) {
      FUN_00921783(iVar1,0);
      local_1c[local_24] = *(undefined4 *)(iVar1 + 0x18 + local_24 * 4);
    }
    iVar2 = (**(code **)(*in_ECX + 0x1c))();
    if (iVar2 == 1) {
      local_30 = FUN_009300e0(in_ECX[0x56],local_1c,in_ECX[0x5b]);
    }
    else {
      FUN_0091f259(local_1c[0],in_ECX[0x5c]);
      local_30 = in_ECX[0x5b];
    }
    FUN_00921783(iVar1,local_30 << 2);
    FUN_0092164a(in_ECX[0x42],1,iVar1);
  }
  return;
}

