// rea decompile_all
// name: FUN_00da64e0
// address: 0xda64e0
// body: available
// range: 0xda64e0-0xda66cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00da64e0(void)

{
  int in_ECX;
  int iVar1;
  int *piVar2;
  
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 0x10) = DAT_01b057d0;
  *(undefined4 *)(in_ECX + 0x14) = DAT_01b057d4;
  *(undefined4 *)(in_ECX + 0x18) = DAT_01b057d8;
  *(undefined4 *)(in_ECX + 0x1c) = DAT_01b057dc;
  *(float *)(in_ECX + 0x20) = -*(float *)(in_ECX + 0x10);
  *(float *)(in_ECX + 0x24) = -*(float *)(in_ECX + 0x14);
  *(float *)(in_ECX + 0x28) = -*(float *)(in_ECX + 0x18);
  *(float *)(in_ECX + 0x2c) = -*(float *)(in_ECX + 0x1c);
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  iVar1 = *(int *)(in_ECX + 0x40) + -1;
  if (-1 < iVar1) {
    piVar2 = (int *)(iVar1 * 0x60 + 8 + *(int *)(in_ECX + 0x3c));
    do {
      piVar2[-1] = 0;
      if (-1 < *piVar2) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(piVar2[-2],*piVar2 * 4);
      }
      piVar2[-2] = 0;
      *piVar2 = -0x80000000;
      iVar1 = iVar1 + -1;
      piVar2 = piVar2 + -0x18;
    } while (-1 < iVar1);
  }
  *(undefined4 *)(in_ECX + 0x40) = 0;
  if (-1 < (int)*(uint *)(in_ECX + 0x44)) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))
              (*(undefined4 *)(in_ECX + 0x3c),(*(uint *)(in_ECX + 0x44) & 0x3fffffff) * 0x60);
  }
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  *(undefined4 *)(in_ECX + 0x44) = 0x80000000;
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  if (-1 < *(int *)(in_ECX + 0x50)) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))
              (*(undefined4 *)(in_ECX + 0x48),*(int *)(in_ECX + 0x50) * 4);
  }
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined4 *)(in_ECX + 0x50) = 0x80000000;
  *(undefined4 *)(in_ECX + 100) = 0;
  if (-1 < *(int *)(in_ECX + 0x68)) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))
              (*(undefined4 *)(in_ECX + 0x60),*(int *)(in_ECX + 0x68) * 4);
  }
  *(undefined4 *)(in_ECX + 0x60) = 0;
  *(undefined4 *)(in_ECX + 0x68) = 0x80000000;
  *(undefined4 *)(in_ECX + 0x70) = 0;
  if (-1 < *(int *)(in_ECX + 0x74)) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))
              (*(undefined4 *)(in_ECX + 0x6c),*(int *)(in_ECX + 0x74) * 8);
  }
  *(undefined4 *)(in_ECX + 0x6c) = 0;
  *(undefined4 *)(in_ECX + 0x74) = 0x80000000;
  *(undefined4 *)(in_ECX + 0x58) = 0;
  if (-1 < (int)*(uint *)(in_ECX + 0x5c)) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))
              (*(undefined4 *)(in_ECX + 0x54),(*(uint *)(in_ECX + 0x5c) & 0x3fffffff) * 2);
  }
  *(undefined4 *)(in_ECX + 0x54) = 0;
  *(undefined4 *)(in_ECX + 0x5c) = 0x80000000;
  *(undefined4 *)(in_ECX + 0x7c) = 0;
  if ((*(uint *)(in_ECX + 0x80) & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))
              (*(undefined4 *)(in_ECX + 0x78),*(uint *)(in_ECX + 0x80) * 8);
    *(undefined4 *)(in_ECX + 0x78) = 0;
    *(undefined4 *)(in_ECX + 0x80) = 0x80000000;
    return;
  }
  *(undefined4 *)(in_ECX + 0x78) = 0;
  *(undefined4 *)(in_ECX + 0x80) = 0x80000000;
  return;
}

