// rea decompile_all
// name: FUN_00be2b70
// address: 0xbe2b70
// body: available
// range: 0xbe2b70-0xbe2ba8 inclusive
// range: 0xbe2bb0-0xbe2cd1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00be2c6d) */
/* WARNING: Removing unreachable block (ram,0x00be2c70) */
/* WARNING: Removing unreachable block (ram,0x00be2c76) */
/* WARNING: Removing unreachable block (ram,0x00be2c7f) */
/* WARNING: Removing unreachable block (ram,0x00be2c84) */
/* WARNING: Removing unreachable block (ram,0x00be2c8a) */
/* WARNING: Removing unreachable block (ram,0x00be2c90) */
/* WARNING: Removing unreachable block (ram,0x00be2c96) */
/* WARNING: Removing unreachable block (ram,0x00be2c9b) */

undefined1 * FUN_00be2b70(undefined1 *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int local_24;
  int local_1c;
  
  iVar2 = *(int *)(in_ECX + 0x18);
  local_24 = 0;
  local_1c = 0;
  if (0 < iVar2) {
    do {
      uVar3 = (uint)*(byte *)(local_1c + *(int *)(in_ECX + 0x14));
      iVar1 = *(int *)(in_ECX + 8) + local_24 * 2;
      iVar7 = 0;
      uVar6 = (uint)*(ushort *)(iVar1 + -2 + uVar3 * 2);
      if (uVar3 != 0) {
        do {
          uVar8 = (uint)*(ushort *)(iVar1 + iVar7 * 2);
          if (uVar6 < uVar8) {
            uVar4 = uVar6 << 0x10 | uVar8;
          }
          else {
            uVar4 = uVar8 << 0x10 | uVar6;
          }
          uVar6 = (uVar6 < uVar8) + 1;
          iVar5 = FUN_009ddf10(uVar4 + 1);
          if (iVar5 < 0) {
            uVar4 = *(uint *)(iVar5 * 8 + 4);
            if ((uVar6 & uVar4) != 0) {
              *param_1 = 0;
              goto LAB_00be2ca6;
            }
            *(uint *)(iVar5 * 8 + 4) = uVar4 | uVar6;
          }
          else {
            FUN_009dde90(&PTR_vftable_01b05524,uVar4 + 1,uVar6);
          }
          iVar7 = iVar7 + 1;
          uVar6 = uVar8;
        } while (iVar7 < (int)uVar3);
      }
      local_24 = local_24 + uVar3;
      local_1c = local_1c + 1;
    } while (local_1c < iVar2);
  }
  *param_1 = 1;
LAB_00be2ca6:
  FUN_009de110(&PTR_vftable_01b05524);
  FUN_009ddb80();
  return param_1;
}

