// rea decompile_all
// name: FUN_00ab00a0
// address: 0xab00a0
// body: available
// range: 0xab00a0-0xab00bc inclusive
// range: 0xab00c0-0xab0116 inclusive
// range: 0xab0120-0xab01c8 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ab00a0(int param_1,char param_2,int *param_3,int *param_4)

{
  ushort uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint unaff_ESI;
  undefined2 local_8;
  int local_4;
  
  iVar4 = 0;
  uVar3 = 0;
  local_4 = 0;
  if (unaff_ESI != 0) {
    do {
      uVar1 = *(ushort *)(param_1 + uVar3 * 2);
      if (param_2 != '\0') {
        uVar1 = uVar1 >> 8;
      }
      bVar2 = (byte)uVar1;
      if ((bVar2 & 3) == 2) {
        iVar4 = iVar4 + 3;
      }
      if ((bVar2 & 0xc) == 8) {
        iVar4 = iVar4 + 4;
      }
      if ((bVar2 & 0x30) == 0x20) {
        iVar4 = iVar4 + 3;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < unaff_ESI);
    local_4 = iVar4;
  }
  iVar4 = 0;
  uVar3 = 0;
  if (unaff_ESI != 0) {
    do {
      local_8 = *(ushort *)(param_1 + uVar3 * 2);
      if (param_2 != '\0') {
        local_8 = CONCAT11((char)local_8,(char)(local_8 >> 8));
      }
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + (local_8 >> 6 & 1) +
              (uint)(local_8 >> 0xf) + (local_8 >> 0xe & 1) + (local_8 >> 0xd & 1) +
              (local_8 >> 0xc & 1) + (local_8 >> 0xb & 1) + (local_8 >> 10 & 1) + (local_8 >> 9 & 1)
              + (local_8 >> 8 & 1) + (local_8 >> 7 & 1);
    } while (uVar3 < unaff_ESI);
  }
  *param_4 = iVar4;
  *param_3 = (unaff_ESI * 10 - iVar4) - local_4;
  return;
}

