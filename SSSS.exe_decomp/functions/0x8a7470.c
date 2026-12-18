// rea decompile_all
// name: FUN_008a7470
// address: 0x8a7470
// body: available
// range: 0x8a7470-0x8a74c6 inclusive
// range: 0x8a74d0-0x8a752c inclusive
// range: 0x8a7530-0x8a7594 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008a7470(void)

{
  uint uVar1;
  uint uVar2;
  int *in_EAX;
  int *piVar3;
  int *unaff_ESI;
  int iVar4;
  int local_14;
  int local_10;
  uint *local_8;
  
  local_14 = *in_EAX;
  if (local_14 != 0) {
    local_8 = (uint *)(in_EAX[2] + 0x10);
    do {
      if ((((((char)local_8[1] == '\x02') || ((char)local_8[1] == -2)) ||
           (*(char *)((int)local_8 + 5) == '\x02')) || (*(char *)((int)local_8 + 5) == -2)) &&
         ((*local_8 & 0x10) == 0)) {
        uVar1 = local_8[5];
        local_10 = *unaff_ESI;
        if (local_10 != 0) {
          piVar3 = unaff_ESI + 3;
          do {
            if ((int)(uVar1 - piVar3[1]) < -unaff_ESI[0x207]) break;
            if (((int)uVar1 <= *piVar3 + unaff_ESI[0x207]) &&
               (((char)unaff_ESI[0x208] != '\0' || ((int)(uVar1 - piVar3[1]) <= unaff_ESI[0x206]))))
            {
              uVar2 = piVar3[4];
              *local_8 = *local_8 | 0x30;
              local_8[7] = uVar2;
            }
            local_10 = local_10 + -1;
            piVar3 = piVar3 + 8;
          } while (local_10 != 0);
        }
        iVar4 = unaff_ESI[0x81];
        piVar3 = unaff_ESI + iVar4 * 8 + 0x7d;
        for (; iVar4 != 0; iVar4 = iVar4 + -1) {
          if ((int)(piVar3[-1] - uVar1) < -unaff_ESI[0x207]) break;
          if ((*piVar3 - unaff_ESI[0x207] <= (int)uVar1) &&
             (((char)unaff_ESI[0x208] != '\0' || ((int)(piVar3[-1] - uVar1) < unaff_ESI[0x206])))) {
            uVar2 = piVar3[4];
            *local_8 = *local_8 | 0x30;
            local_8[7] = uVar2;
          }
          piVar3 = piVar3 + -8;
        }
      }
      local_14 = local_14 + -1;
      local_8 = local_8 + 0xc;
    } while (local_14 != 0);
  }
  return;
}

