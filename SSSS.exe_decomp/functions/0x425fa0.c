// rea decompile_all
// name: FUN_00425fa0
// address: 0x425fa0
// body: available
// range: 0x425fa0-0x4260d9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00425fa0(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint local_8;
  
  iVar4 = 0;
  *in_ECX = &PTR_FUN_01a7ed44;
  if (0 < (int)in_ECX[0x12]) {
    do {
      if (*(int *)(in_ECX[6] + iVar4 * 4) != 0) {
        if (*(int *)(in_ECX[6] + iVar4 * 4) != 0) {
          FUN_004990c0();
        }
        *(undefined4 *)(in_ECX[6] + iVar4 * 4) = 0;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)in_ECX[0x12]);
  }
  local_8 = 0;
  if (in_ECX[0x17] != 0) {
    do {
      if (*(int *)(in_ECX[5] + local_8 * 4) != 0) {
        uVar1 = *(uint *)(in_ECX[5] + local_8 * 4);
        if (*(int *)(uVar1 + 0x28) != 0) {
          if ((&DAT_02480db0)[uVar1 >> 0x10] == '\0') {
            if (DAT_026b5e20 == 0) {
              if ((uVar1 < DAT_026b5e24) || (DAT_026b5e28 <= uVar1)) {
                free((void *)((uVar1 - *(int *)(uVar1 - 4)) + -0x10));
              }
            }
            else {
              uVar1 = (uVar1 - *(int *)(uVar1 - 4)) - 0x10;
              if ((uVar1 < DAT_026b5e24) || (DAT_026b5e28 <= uVar1)) {
                FUN_00402220();
              }
              else {
                FUN_00402090();
              }
            }
          }
          else if (DAT_026b5e20 != 0) {
            uVar2 = 4;
            uVar3 = 0x10;
            do {
              if (*(uint *)((uVar1 & 0xffff0000) + 0xfff0) <= uVar3) break;
              uVar2 = uVar2 + 1;
              uVar3 = uVar3 << 1 | (uint)((int)uVar3 < 0);
            } while (uVar2 < 0xd);
            FUN_00401890(uVar1);
          }
        }
        *(undefined4 *)(in_ECX[5] + local_8 * 4) = 0;
      }
      local_8 = local_8 + 1;
    } while (local_8 < (uint)in_ECX[0x17]);
  }
  return;
}

