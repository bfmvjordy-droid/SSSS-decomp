// rea decompile_all
// name: FUN_008c4880
// address: 0x8c4880
// body: available
// range: 0x8c4880-0x8c49d8 inclusive
// range: 0x8c49e0-0x8c4a28 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008c4880(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  ushort uVar4;
  short sVar5;
  int in_EAX;
  int iVar6;
  int iVar7;
  ushort *puVar8;
  undefined4 uVar9;
  undefined4 local_18;
  int local_c;
  int local_8;
  
  iVar1 = *(int *)(in_EAX + 0x68);
  uVar2 = *(undefined4 *)(iVar1 + 0x1c);
  iVar3 = *(int *)(in_EAX + 0x2c8);
  local_8 = 0;
  *(undefined1 *)(iVar3 + 0x10) = 1;
  local_8 = (**(code **)(in_EAX + 0x1fc))();
  if ((local_8 == 0) && (local_8 = FUN_00893220(iVar1,local_18), local_8 == 0)) {
    iVar6 = FUN_008916c0(iVar1);
    iVar7 = FUN_008916c0(iVar1);
    if ((iVar6 == 0x10000) && (iVar7 == **(int **)(iVar3 + 8))) {
      puVar8 = (ushort *)FUN_00894f00(uVar2,8,0,iVar7,0,&local_8);
      *(ushort **)(iVar3 + 0x14) = puVar8;
      if ((local_8 == 0) && (local_c = 0, 0 < iVar7)) {
        while( true ) {
          uVar4 = FUN_00891620(iVar1);
          *puVar8 = uVar4;
          uVar9 = FUN_00894f00(uVar2,8,0,uVar4,0,&local_8);
          *(undefined4 *)(puVar8 + 2) = uVar9;
          if (local_8 != 0) break;
          iVar6 = 0;
          if (*puVar8 != 0) {
            do {
              sVar5 = FUN_00891620(iVar1);
              *(int *)(*(int *)(puVar8 + 2) + iVar6 * 8) = sVar5 * 4;
              sVar5 = FUN_00891620(iVar1);
              *(int *)(*(int *)(puVar8 + 2) + 4 + iVar6 * 8) = sVar5 * 4;
              iVar6 = iVar6 + 1;
            } while (iVar6 < (int)(uint)*puVar8);
          }
          local_c = local_c + 1;
          puVar8 = puVar8 + 4;
          if (iVar7 <= local_c) {
            FUN_008932e0(iVar1);
            return;
          }
        }
        local_c = local_c + -1;
        while (-1 < local_c) {
          FUN_00891fe0(uVar2,*(undefined4 *)(*(int *)(iVar3 + 0x14) + 4 + local_c * 8));
          local_c = local_c + -1;
          *(undefined4 *)(*(int *)(iVar3 + 0x14) + 0xc + local_c * 8) = 0;
        }
        FUN_00891fe0(uVar2,*(undefined4 *)(iVar3 + 0x14));
        *(undefined4 *)(iVar3 + 0x14) = 0;
      }
    }
    FUN_008932e0(iVar1);
  }
  return;
}

