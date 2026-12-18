// rea decompile_all
// name: FUN_00e0d930
// address: 0xe0d930
// body: available
// range: 0xe0d930-0xe0d9ec inclusive
// range: 0xe0d9f0-0xe0db43 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e0d930(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  LPVOID pvVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ushort *puVar10;
  uint uVar11;
  int local_2c;
  ushort *puStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  undefined1 auStack_18 [4];
  int aiStack_14 [5];
  
  aiStack_14[2] = 0;
  aiStack_14[3] = 0;
  aiStack_14[4] = -0x80000000;
  if (0 < *(int *)(param_2 + 0x2c)) {
    local_2c = *(int *)(param_2 + 0x2c) * 4;
    aiStack_14[2] = (**(code **)(PTR_vftable_01b05524 + 0xc))(&local_2c);
    aiStack_14[4] = (int)(local_2c + (local_2c >> 0x1f & 3U)) >> 2;
  }
  aiStack_14[3] = *(int *)(param_2 + 0x2c);
  iVar3 = *(int *)(param_2 + 0x28);
  iVar2 = 0;
  if (0 < aiStack_14[3]) {
    do {
      *(undefined4 *)(aiStack_14[2] + iVar2 * 4) = *(undefined4 *)(iVar3 + iVar2 * 4);
      iVar2 = iVar2 + 1;
    } while (iVar2 < aiStack_14[3]);
  }
  FUN_00e0ef60(&PTR_vftable_01b05524,aiStack_14[3],*(undefined4 *)(param_2 + 0x34),
               *(undefined4 *)(param_2 + 0x38));
  iStack_20 = 0;
  if (0 < aiStack_14[3]) {
    do {
      iVar3 = *(int *)(aiStack_14[2] + iStack_20 * 4);
      aiStack_14[0] = iVar3 + 0x70;
      aiStack_14[1] = iVar3 + 0x5c;
      iStack_24 = 0;
      do {
        puVar10 = (ushort *)aiStack_14[iStack_24];
        iVar3 = 0;
        puStack_28 = puVar10;
        if (0 < *(int *)(puVar10 + 4)) {
          do {
            uVar11 = *(uint *)(*(int *)(puVar10 + 2) + iVar3 * 4);
            iVar3 = iVar3 + 1;
            if (iVar3 == *(int *)(puVar10 + 4)) {
              uVar9 = *puVar10 + uVar11;
            }
            else {
              uVar9 = uVar11 + 0x200;
            }
            for (; iStack_1c = iVar3, uVar11 < uVar9; uVar11 = uVar11 + *(byte *)(uVar11 + 3)) {
              pvVar4 = TlsGetValue(DAT_022a13a8);
              iVar3 = (**(code **)(**(int **)((int)pvVar4 + 0x2c) + 4))(0x160);
              if (iVar3 == 0) {
                piVar5 = (int *)0x0;
              }
              else {
                piVar5 = (int *)FUN_00e0f100();
              }
              piVar6 = (int *)FUN_00e0d5b0(auStack_18,param_1,uVar11,*(undefined4 *)(param_2 + 0x70)
                                           ,piVar5);
              if (*piVar6 == 0) {
                FUN_00e017f0(piVar5);
              }
              if (*(short *)((int)piVar5 + 6) != 0) {
                do {
                  uVar1 = piVar5[1];
                  uVar8 = (uVar1 - 1 ^ uVar1) & 0xffff ^ uVar1;
                  LOCK();
                  uVar7 = piVar5[1];
                  if (uVar1 == uVar7) {
                    piVar5[1] = uVar8;
                    uVar7 = uVar1;
                  }
                  else {
                  }
                  UNLOCK();
                } while (uVar7 != uVar1);
                if ((short)uVar8 == 0) {
                  (**(code **)(*piVar5 + 0xc))();
                }
                puVar10 = puStack_28;
              }
              iVar3 = iStack_1c;
            }
          } while (iVar3 < *(int *)(puVar10 + 4));
        }
        iStack_24 = iStack_24 + 1;
      } while (iStack_24 < 2);
      iStack_20 = iStack_20 + 1;
    } while (iStack_20 < aiStack_14[3]);
  }
  aiStack_14[3] = 0;
  if (-1 < aiStack_14[4]) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(aiStack_14[2],aiStack_14[4] * 4);
  }
  return;
}

