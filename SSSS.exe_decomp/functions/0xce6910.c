// rea decompile_all
// name: FUN_00ce6910
// address: 0xce6910
// body: available
// range: 0xce6910-0xce69b7 inclusive
// range: 0xce69c0-0xce6a2a inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ce6910(void)

{
  uint *puVar1;
  ushort uVar2;
  int iVar3;
  int *piVar4;
  ushort uVar5;
  int iVar6;
  ushort uVar7;
  int *in_ECX;
  int *piVar8;
  int local_c;
  int local_4;
  
  local_c = 0;
  piVar4 = in_ECX;
  do {
    piVar8 = piVar4 + 8;
    FUN_00d042c0(&local_4,(short)piVar4[0xe],1,0x20,0x10);
    if (local_4 == 0) {
      FUN_00cfe0a0();
    }
    uVar7 = *(ushort *)(piVar4 + 0xe);
    while (uVar5 = uVar7, uVar5 != 0) {
      iVar6 = (uint)uVar5 * 0x20;
      if (*(short *)(*piVar8 + 0x1c + iVar6) == 0) {
        puVar1 = (uint *)(in_ECX[(uint)(local_c == 4) * 3 + 0x30] + 4 +
                         (uint)*(ushort *)(*piVar8 + 0x1e + iVar6) * 8);
        *puVar1 = *puVar1 ^ (*puVar1 ^ (uint)uVar5) & 0x1fffff;
      }
      iVar3 = *piVar8;
      uVar7 = *(ushort *)(iVar3 + 0x1c + iVar6);
      if (uVar7 == 0) {
        uVar2 = *(ushort *)(iVar3 + 0xc + iVar6);
        while (uVar2 != 0) {
          iVar6 = (uint)uVar2 * 0x20;
          if (*(ushort *)(iVar6 + 0x1e + iVar3) != uVar5) {
            if (uVar2 != 0) {
              uVar7 = *(ushort *)((uint)uVar2 * 0x20 + 0x1e + iVar3);
              goto LAB_00ce69dd;
            }
            break;
          }
          uVar5 = uVar2;
          uVar2 = *(ushort *)(iVar6 + 0xc + iVar3);
        }
        uVar7 = uVar5;
LAB_00ce69dd:
        if ((uVar2 == 0) && (uVar7 == uVar5)) {
          uVar7 = 0;
        }
      }
    }
    local_c = local_c + 1;
    piVar4 = piVar8;
    if (4 < local_c) {
      return;
    }
  } while( true );
}

