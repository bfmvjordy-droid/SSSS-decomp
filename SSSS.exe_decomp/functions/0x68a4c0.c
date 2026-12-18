// rea decompile_all
// name: FUN_0068a4c0
// address: 0x68a4c0
// body: available
// range: 0x68a4c0-0x68a60a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0068a4c0(void)

{
  ushort *puVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  ushort *puVar7;
  int *in_ECX;
  uint uVar8;
  
  if (((uint)in_ECX[0x53] % 0x14 == 0) && (uVar3 = FUN_0068d300(), 1 < uVar3)) {
    uVar3 = FUN_0068d340();
    uVar4 = FUN_0068d300();
    if (uVar3 < uVar4) {
      iVar6 = *in_ECX;
      iVar5 = FUN_0068d340(4,0);
      (**(code **)(iVar6 + 0xac))(in_ECX[0x19],in_ECX[0x52] + iVar5 * 4);
    }
  }
  in_ECX[0x53] = in_ECX[0x53] + 1;
  uVar3 = 0;
  iVar6 = FUN_0068d300();
  if (iVar6 != 0) {
    do {
      uVar4 = FUN_0068d340();
      if (uVar3 != uVar4) {
        uVar4 = (**(code **)(*in_ECX + 0xb0))(uVar3,in_ECX[0x19]);
        uVar8 = 0;
        if (uVar4 != 0) {
          do {
            iVar6 = (**(code **)(*in_ECX + 0xb4))(uVar3,in_ECX[0x19],uVar8);
            if (iVar6 == 4) {
              puVar7 = (ushort *)(**(code **)(*in_ECX + 0xb8))(uVar3,in_ECX[0x19],uVar8);
              puVar1 = (ushort *)(in_ECX[0x52] + uVar3 * 4);
              *puVar1 = *puVar1 | *puVar7;
              uVar2 = puVar7[1];
              iVar6 = in_ECX[0x52];
              iVar5 = FUN_0068a2c0((char)uVar2,*(undefined1 *)(iVar6 + 2 + uVar3 * 4));
              if (0 < iVar5) {
                *(char *)(iVar6 + 2 + uVar3 * 4) = (char)uVar2;
              }
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 < uVar4);
        }
      }
      uVar3 = uVar3 + 1;
      uVar4 = FUN_0068d300();
    } while (uVar3 < uVar4);
  }
  return;
}

