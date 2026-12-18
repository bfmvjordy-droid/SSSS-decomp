// rea decompile_all
// name: FUN_008be0f0
// address: 0x8be0f0
// body: available
// range: 0x8be0f0-0x8be2dc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008be0f0(int param_1)

{
  undefined4 uVar1;
  ushort *puVar2;
  int iVar3;
  int in_EAX;
  undefined4 *puVar4;
  undefined4 uVar5;
  ushort *puVar6;
  uint uVar7;
  int iVar8;
  int unaff_EBX;
  ushort *puVar9;
  int *local_c;
  int local_8;
  
  uVar1 = *(undefined4 *)(in_EAX + 0x1c);
  puVar9 = *(ushort **)(in_EAX + 0x20);
  puVar2 = *(ushort **)(in_EAX + 0x24);
  local_8 = 0;
  if (puVar2 < (ushort *)((int)puVar9 + 0x65U)) {
    local_8 = 2;
  }
  else {
    puVar6 = (ushort *)((int)puVar9 + *(ushort *)((int)puVar9 + 99) + 0x75);
    if (puVar2 < puVar6 + 9) {
      return 0;
    }
    if (*puVar6 < 0x12) {
      return 0;
    }
    puVar6 = (ushort *)(*(int *)(puVar6 + 7) + (int)puVar9);
    if (puVar6 == puVar9) {
      return 0;
    }
    puVar9 = puVar6 + 1;
    if (puVar9 <= puVar2) {
      uVar7 = (uint)*puVar6;
      *(uint *)(param_1 + 0x28) = uVar7;
      if (puVar9 + uVar7 * 2 <= puVar2) {
        if (uVar7 == 0) {
          return 0;
        }
        puVar4 = (undefined4 *)FUN_00894f00(uVar1,0x10,0,uVar7,0,&local_8);
        *(undefined4 **)(param_1 + 0x24) = puVar4;
        if (local_8 == 0) {
          iVar3 = *(int *)(unaff_EBX + 0x5c);
          puVar2 = puVar9 + *(int *)(param_1 + 0x28) * 2;
          iVar8 = 0;
          if (0 < *(int *)(unaff_EBX + 0x24)) {
            local_c = *(int **)(unaff_EBX + 0x28);
            do {
              if (*(short *)(*local_c + 8) == 7) {
                local_8 = FUN_008928c0();
                if (local_8 != 0) goto LAB_008be2b4;
                break;
              }
              local_c = local_c + 1;
              iVar8 = iVar8 + 1;
            } while (iVar8 < *(int *)(unaff_EBX + 0x24));
          }
          for (; puVar9 < puVar2; puVar9 = puVar9 + 2) {
            uVar5 = FUN_008902c0();
            *puVar4 = uVar5;
            uVar5 = FUN_008902c0();
            puVar4[1] = uVar5;
            puVar4[2] = (int)(short)((short)*(char *)((int)puVar9 + 3) << 8) | (uint)(byte)puVar9[1]
            ;
            puVar4[3] = 0;
            puVar4 = puVar4 + 4;
          }
          if (iVar3 != 0) {
            local_8 = FUN_008928c0();
          }
          if ((local_8 == 0) &&
             (qsort(*(void **)(param_1 + 0x24),*(size_t *)(param_1 + 0x28),0x10,FUN_008be0c0),
             local_8 == 0)) {
            return 0;
          }
        }
        goto LAB_008be2b4;
      }
    }
    local_8 = 2;
  }
LAB_008be2b4:
  FUN_00891fe0(uVar1,*(undefined4 *)(param_1 + 0x24));
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  return local_8;
}

