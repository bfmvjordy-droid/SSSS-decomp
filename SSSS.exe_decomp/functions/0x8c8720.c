// rea decompile_all
// name: FUN_008c8720
// address: 0x8c8720
// body: available
// range: 0x8c8720-0x8c87bc inclusive
// range: 0x8c87c0-0x8c880c inclusive
// range: 0x8c8810-0x8c88e1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008c8720(int param_1)

{
  ushort *puVar1;
  undefined4 *puVar2;
  ushort *puVar3;
  ushort *puVar4;
  ushort *puVar5;
  ushort uVar6;
  int in_EAX;
  undefined4 *puVar7;
  ushort *puVar8;
  int iVar9;
  ushort *puVar10;
  
  puVar3 = *(ushort **)(in_EAX + 0x20);
  puVar7 = *(undefined4 **)(in_EAX + 0x2c);
  puVar1 = puVar3 + *(int *)(in_EAX + 0x1c) * 0x14;
  puVar2 = puVar7 + *(int *)(in_EAX + 0x28);
  if (param_1 == 0) {
    uVar6 = 0x40;
    if (puVar3 < puVar1) {
      puVar8 = puVar3 + 0xc;
      iVar9 = (uint)((int)puVar1 + (-1 - (int)puVar3)) / 0x28 + 1;
      do {
        *(undefined4 *)puVar8 = *(undefined4 *)(puVar8 + -4);
        *(undefined4 *)(puVar8 + 2) = *(undefined4 *)(puVar8 + -10);
        puVar8 = puVar8 + 0x14;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
  }
  else {
    uVar6 = 0x80;
    if (puVar3 < puVar1) {
      puVar8 = puVar3 + 0xc;
      iVar9 = (uint)((int)puVar1 + (-1 - (int)puVar3)) / 0x28 + 1;
      do {
        *(undefined4 *)puVar8 = *(undefined4 *)(puVar8 + -2);
        *(undefined4 *)(puVar8 + 2) = *(undefined4 *)(puVar8 + -8);
        puVar8 = puVar8 + 0x14;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
  }
  do {
    if (puVar2 <= puVar7) {
      if (param_1 == 0) {
        if (puVar3 < puVar1) {
          puVar8 = puVar3 + 8;
          iVar9 = (uint)((int)puVar1 + (-1 - (int)puVar3)) / 0x28 + 1;
          do {
            *(undefined4 *)puVar8 = *(undefined4 *)(puVar8 + 4);
            puVar8 = puVar8 + 0x14;
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
          return;
        }
      }
      else if (puVar3 < puVar1) {
        puVar8 = puVar3 + 10;
        iVar9 = (uint)((int)puVar1 + (-1 - (int)puVar3)) / 0x28 + 1;
        do {
          *(undefined4 *)puVar8 = *(undefined4 *)(puVar8 + 2);
          puVar8 = puVar8 + 0x14;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
      }
      return;
    }
    puVar8 = (ushort *)*puVar7;
    puVar4 = *(ushort **)(puVar8 + 0x12);
    for (; puVar8 <= puVar4; puVar8 = puVar8 + 0x14) {
      puVar5 = puVar8;
      if ((uVar6 & *puVar8) != 0) {
        do {
          for (; (puVar10 = puVar5, puVar5 < puVar4 && ((uVar6 & puVar5[0x14]) != 0));
              puVar5 = puVar5 + 0x14) {
          }
          do {
            puVar10 = puVar10 + 0x14;
            if (puVar4 < puVar10) {
              if (puVar5 == puVar8) {
                FUN_008c85a0();
              }
              else {
                if (puVar5 < puVar4) {
                  FUN_008c85f0(puVar8);
                }
                if (puVar3 < puVar8) {
                  FUN_008c85f0(puVar8);
                }
              }
              goto LAB_008c8876;
            }
          } while ((uVar6 & *puVar10) == 0);
          FUN_008c85f0(puVar10);
          puVar5 = puVar10;
        } while( true );
      }
    }
LAB_008c8876:
    puVar7 = puVar7 + 1;
  } while( true );
}

