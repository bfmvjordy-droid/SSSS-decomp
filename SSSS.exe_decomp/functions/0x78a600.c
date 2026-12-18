// rea decompile_all
// name: FUN_0078a600
// address: 0x78a600
// body: available
// range: 0x78a600-0x78a70b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0078a600(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  undefined1 local_40 [2];
  undefined2 local_3e;
  undefined4 local_28;
  undefined1 local_24 [16];
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = FUN_00519bc0();
  if ((local_8 != 0) && (iVar1 = FUN_00782e00(*(undefined4 *)(in_ECX + 0xdc),9), iVar1 != 0)) {
    local_14 = *(int *)(iVar1 + 8);
    local_10 = in_ECX + 0x70;
    local_c = 0;
    do {
      iVar2 = FUN_00788f30(local_24,local_10,local_c == 1);
      if (iVar2 == 0) {
        return;
      }
      iVar2 = 0;
      if (0 < *(int *)(iVar1 + 4)) {
        piVar4 = (int *)(local_14 + 0x10);
        do {
          iVar3 = FUN_00782eb0(local_24,piVar4 + -4);
          if (iVar3 != 0) {
            if (*(char *)((int)piVar4 + -7) == '\0') {
              if (*piVar4 == 0) {
                FUN_007718a0(0);
              }
              else {
                FUN_00570020();
                local_3e = (undefined2)piVar4[1];
                local_28 = 0x3e800000;
                FUN_00770780(local_40);
              }
            }
            else if (*(char *)((int)piVar4 + -7) == '\x01') {
              if (*piVar4 == 0) {
                iVar3 = 0;
              }
              else {
                iVar3 = piVar4[1];
              }
              FUN_007718d0(iVar3);
            }
          }
          iVar2 = iVar2 + 1;
          piVar4 = piVar4 + 6;
        } while (iVar2 < *(int *)(iVar1 + 4));
      }
      local_c = local_c + 1;
    } while (local_c < 2);
  }
  return;
}

