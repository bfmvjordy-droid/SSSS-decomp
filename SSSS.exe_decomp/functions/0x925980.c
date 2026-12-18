// rea decompile_all
// name: FUN_00925980
// address: 0x925980
// body: available
// range: 0x925980-0x925a1c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00925980(uint *param_1)

{
  byte *in_EAX;
  uint uVar1;
  uint uVar2;
  byte bVar3;
  uint in_ECX;
  int unaff_EBX;
  byte *pbVar4;
  int local_8;
  
  uVar1 = ((uint)CONCAT11(*(undefined1 *)(((int)in_ECX >> 3) + unaff_EBX),
                          *(undefined1 *)(((int)in_ECX >> 3) + 1 + unaff_EBX)) &
          *(uint *)(&DAT_01857b20 + (in_ECX & 7) * 4)) >> (8U - (char)(in_ECX & 7) & 0x1f);
  bVar3 = (byte)(uVar1 >> 4);
  *in_EAX = bVar3;
  if (bVar3 < 0xf) {
    in_EAX[1] = (byte)uVar1 & 0xf;
    uVar1 = in_ECX + 8;
    local_8 = 3;
    pbVar4 = in_EAX + 3;
    do {
      uVar2 = ((uint)CONCAT11(*(undefined1 *)(((int)uVar1 >> 3) + unaff_EBX),
                              *(undefined1 *)(((int)uVar1 >> 3) + 1 + unaff_EBX)) &
              *(uint *)(&DAT_01857b20 + (uVar1 & 7) * 4)) >> (8U - (char)(uVar1 & 7) & 0x1f);
      uVar1 = uVar1 + 8;
      local_8 = local_8 + -1;
      pbVar4[-1] = (byte)(uVar2 >> 4);
      *pbVar4 = (byte)uVar2 & 0xf;
      pbVar4 = pbVar4 + 2;
    } while (local_8 != 0);
    *param_1 = uVar1;
  }
  return 0;
}

