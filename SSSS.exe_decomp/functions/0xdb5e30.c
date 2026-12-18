// rea decompile_all
// name: FUN_00db5e30
// address: 0xdb5e30
// body: available
// range: 0xdb5e30-0xdb6043 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00db5e30(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  int in_ECX;
  int iVar4;
  int local_10;
  undefined1 local_c;
  int *local_8;
  int *local_4;
  
  local_4 = (int *)(param_2 + 0x10);
  local_8 = (int *)(param_2 + 0x28);
  local_10 = 0;
  do {
    if (*(char *)(param_1 + 0x3b + local_10) == '\x01') {
      iVar1 = local_4[-1];
      iVar2 = *local_8;
      iVar4 = *(int *)(in_ECX + 0x10);
      bVar3 = (byte)*(undefined4 *)(param_2 + 0x24);
      *(char *)((*(int *)(iVar4 + 0x10) - *(int *)(iVar4 + 0xc)) + -1 + *(int *)(iVar4 + 8)) =
           (char)(*local_4 - iVar2 >> (bVar3 & 0x1f)) + '\x01';
      *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + 1;
      if (*(int *)(iVar4 + 8) <= *(int *)(iVar4 + 0xc)) {
        FUN_00db46d0();
      }
      iVar4 = *(int *)(in_ECX + 0x10);
      *(char *)((*(int *)(iVar4 + 0x10) - *(int *)(iVar4 + 0xc)) + -1 + *(int *)(iVar4 + 8)) =
           (char)(iVar1 - iVar2 >> (bVar3 & 0x1f));
      *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + 1;
      if (*(int *)(iVar4 + 8) <= *(int *)(iVar4 + 0xc)) {
        FUN_00db46d0();
      }
      iVar1 = *(int *)(in_ECX + 0x10);
      *(char *)((*(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 0xc)) + -1 + *(int *)(iVar1 + 8)) =
           (char)local_10 + '&';
      *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
      if (*(int *)(iVar1 + 8) <= *(int *)(iVar1 + 0xc)) {
        FUN_00db46d0();
      }
    }
    if (*(char *)(param_1 + 0x3b + local_10) == '\x02') {
      iVar1 = *(int *)(in_ECX + 0x10);
      iVar2 = local_4[-1];
      iVar4 = *local_4 + 1;
      *(char *)((*(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 0xc)) + -1 + *(int *)(iVar1 + 8)) =
           (char)iVar4;
      *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
      if (*(int *)(iVar1 + 8) <= *(int *)(iVar1 + 0xc)) {
        FUN_00db46d0();
      }
      *(char *)((*(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 0xc)) + -1 + *(int *)(iVar1 + 8)) =
           (char)((uint)iVar4 >> 8);
      *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
      if (*(int *)(iVar1 + 8) <= *(int *)(iVar1 + 0xc)) {
        FUN_00db46d0();
      }
      *(char *)((*(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 0xc)) + -1 + *(int *)(iVar1 + 8)) =
           (char)((uint)iVar4 >> 0x10);
      *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
      if (*(int *)(iVar1 + 8) <= *(int *)(iVar1 + 0xc)) {
        FUN_00db46d0();
      }
      iVar1 = *(int *)(in_ECX + 0x10);
      local_c = (undefined1)iVar2;
      *(undefined1 *)((*(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 0xc)) + -1 + *(int *)(iVar1 + 8)) =
           local_c;
      *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
      if (*(int *)(iVar1 + 8) <= *(int *)(iVar1 + 0xc)) {
        FUN_00db46d0();
      }
      *(char *)((*(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 0xc)) + -1 + *(int *)(iVar1 + 8)) =
           (char)((uint)iVar2 >> 8);
      *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
      if (*(int *)(iVar1 + 8) <= *(int *)(iVar1 + 0xc)) {
        FUN_00db46d0();
      }
      *(char *)((*(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 0xc)) + -1 + *(int *)(iVar1 + 8)) =
           (char)((uint)iVar2 >> 0x10);
      *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
      if (*(int *)(iVar1 + 8) <= *(int *)(iVar1 + 0xc)) {
        FUN_00db46d0();
      }
      iVar1 = *(int *)(in_ECX + 0x10);
      *(char *)((*(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 0xc)) + -1 + *(int *)(iVar1 + 8)) =
           (char)local_10 + ')';
      *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
      if (*(int *)(iVar1 + 8) <= *(int *)(iVar1 + 0xc)) {
        FUN_00db46d0();
      }
    }
    local_8 = local_8 + 1;
    local_10 = local_10 + 1;
    local_4 = local_4 + 2;
  } while (local_10 < 3);
  return;
}

