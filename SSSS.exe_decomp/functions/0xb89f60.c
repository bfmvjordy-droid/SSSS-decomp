// rea decompile_all
// name: FUN_00b89f60
// address: 0xb89f60
// body: available
// range: 0xb89f60-0xb8a016 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


bool FUN_00b89f60(void)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  uint *puVar5;
  int local_20;
  int local_1c;
  undefined4 *local_18;
  int local_14;
  uint local_10;
  uint local_c;
  
  puVar1 = *(undefined4 **)(in_ECX + 0x24);
  local_20 = 0;
  local_1c = 0;
  do {
    if (puVar1 == (undefined4 *)0x0) {
      return local_1c < local_20;
    }
    if ((*(byte *)((int)puVar1 + 0x22) & 0x20) != 0) {
      iVar4 = 0;
      puVar5 = puVar1 + 5;
      local_18 = puVar1;
      do {
        uVar2 = *puVar5;
        local_14 = iVar4;
        if ((uVar2 & 0xfffffffc) == 0) {
          iVar3 = FUN_00b86370(&local_18);
          if (iVar3 == 0) {
LAB_00b89fd8:
            local_1c = local_1c + 1;
          }
          else {
            local_20 = local_20 + 1;
          }
        }
        else {
          local_c = uVar2 & 3;
          local_10 = uVar2 & 0xfffffffc;
          iVar3 = FUN_00b86370(&local_18);
          if (iVar3 == 0) {
            iVar3 = FUN_00b86370(&local_10);
            if (iVar3 != 0) goto LAB_00b89fd8;
          }
          else {
            local_20 = local_20 + 1;
          }
        }
        iVar4 = iVar4 + 1;
        puVar5 = puVar5 + 1;
      } while (iVar4 < 3);
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}

