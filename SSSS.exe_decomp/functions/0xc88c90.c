// rea decompile_all
// name: FUN_00c88c90
// address: 0xc88c90
// body: available
// range: 0xc88c90-0xc88d77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c88c90(void)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *in_ECX;
  uint uVar4;
  int local_14;
  int local_10;
  int local_8;
  int local_4;
  
  *in_ECX = hkpPoweredChainData::vftable;
  local_4 = 0;
  if (0 < (int)in_ECX[9]) {
    local_10 = 0x40;
    do {
      local_14 = local_10;
      local_8 = 3;
      do {
        if ((*(int *)(in_ECX[8] + local_14) != 0) &&
           (piVar1 = *(int **)(in_ECX[8] + local_14), *(short *)((int)piVar1 + 6) != 0)) {
          do {
            uVar2 = piVar1[1];
            uVar4 = (uVar2 - 1 ^ uVar2) & 0xffff ^ uVar2;
            LOCK();
            uVar3 = piVar1[1];
            if (uVar2 == uVar3) {
              piVar1[1] = uVar4;
              uVar3 = uVar2;
            }
            else {
            }
            UNLOCK();
          } while (uVar3 != uVar2);
          if ((short)uVar4 == 0) {
            (**(code **)(*piVar1 + 0xc))();
          }
        }
        local_14 = local_14 + 4;
        local_8 = local_8 + -1;
      } while (local_8 != 0);
      local_10 = local_10 + 0x50;
      local_4 = local_4 + 1;
    } while (local_4 < (int)in_ECX[9]);
  }
  uVar3 = in_ECX[10];
  in_ECX[9] = 0;
  if (-1 < (int)uVar3) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[8],((uVar3 & 0x3fffffff) + uVar3 * 4) * 0x10);
  }
  in_ECX[8] = 0;
  in_ECX[10] = 0x80000000;
  *in_ECX = hkBaseObject::vftable;
  return;
}

