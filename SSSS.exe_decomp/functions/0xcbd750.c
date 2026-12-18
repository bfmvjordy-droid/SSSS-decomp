// rea decompile_all
// name: FUN_00cbd750
// address: 0xcbd750
// body: available
// range: 0xcbd750-0xcbd830 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00cbd750(void)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *in_ECX;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int local_8;
  int *local_4;
  
  iVar7 = 0;
  piVar3 = in_ECX;
  local_4 = in_ECX;
  do {
    piVar8 = piVar3 + 8;
    FUN_00aa3700(&local_8,piVar3[0xe],1,0x20,0x10);
    if (local_8 == 0) {
      FUN_00aa1f50();
    }
    uVar5 = piVar3[0xe];
    if (piVar3[0xe] != 0) {
      do {
        if (*(int *)(*piVar8 + 0x24 + uVar5 * 0x30) == 0) {
          puVar1 = (uint *)(in_ECX[(uint)(iVar7 == 4) * 3 + 0x30] + 4 +
                           *(int *)(*piVar8 + 0x28 + uVar5 * 0x30) * 8);
          *puVar1 = *puVar1 ^ (*puVar1 ^ uVar5) & 0x1fffff;
        }
        iVar2 = *piVar8;
        uVar6 = *(uint *)(iVar2 + 0x24 + uVar5 * 0x30);
        if (uVar6 == 0) {
          uVar6 = *(uint *)(iVar2 + 0x20 + uVar5 * 0x30);
          while (uVar4 = uVar6, uVar4 != 0) {
            if (*(uint *)(iVar2 + 0x28 + uVar4 * 0x30) != uVar5) {
              if (uVar4 != 0) {
                uVar6 = *(uint *)(iVar2 + 0x28 + uVar4 * 0x30);
                goto LAB_00cbd7f7;
              }
              break;
            }
            uVar5 = uVar4;
            uVar6 = *(uint *)(iVar2 + 0x20 + uVar4 * 0x30);
          }
          uVar6 = uVar5;
LAB_00cbd7f7:
          if ((uVar4 == 0) && (uVar6 == uVar5)) {
            uVar6 = 0;
          }
        }
        uVar5 = uVar6;
      } while (uVar6 != 0);
      in_ECX = local_4;
    }
    iVar7 = iVar7 + 1;
    piVar3 = piVar8;
    if (4 < iVar7) {
      return;
    }
  } while( true );
}

