// rea decompile_all
// name: FUN_00c49b50
// address: 0xc49b50
// body: available
// range: 0xc49b50-0xc49d1a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c49b50(int *param_1,int *param_2,undefined4 param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  LPVOID pvVar4;
  int iVar5;
  char *pcVar6;
  int in_ECX;
  int *piVar7;
  int unaff_ESI;
  int *piVar8;
  undefined4 uStack_454;
  undefined1 auStack_44c [12];
  undefined1 local_440 [12];
  int iStack_434;
  int iStack_430;
  undefined1 *puStack_42c;
  undefined4 uStack_428;
  undefined4 uStack_424;
  undefined1 auStack_420 [1052];
  
  (**(code **)(*(int *)*param_1 + 0x14))
            (param_1[2],(float)param_2[3] - *(float *)(*(int *)(in_ECX + 0x70) + 0xc) * 0.5,
             local_440);
  pvVar4 = TlsGetValue(DAT_022a7d4c);
  puVar2 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar2 = "LthkpWorld::getClosestPoints";
    puVar2[3] = "StBroadPhase";
    uVar3 = rdtsc();
    puVar2[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar4 + 4) = puVar2 + 4;
  }
  puStack_42c = auStack_420;
  uStack_428 = 0;
  uStack_424 = 0x80000080;
  (**(code **)(**(int **)(uStack_454 + 0x58) + 0x4c))(auStack_44c,&puStack_42c);
  pvVar4 = TlsGetValue(DAT_022a7d4c);
  puVar2 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar2 = "StNarrowPhase";
    uVar3 = rdtsc();
    puVar2[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar4 + 4) = puVar2 + 3;
  }
  bVar1 = *(byte *)(*param_1 + 8);
  iVar5 = iStack_430 + -1;
  if (-1 < iVar5) {
    piVar7 = (int *)(iStack_434 + 4);
    do {
      piVar8 = (int *)((int)*(char *)(*piVar7 + 5) + *piVar7);
      if (param_1 != piVar8) {
        pcVar6 = (char *)(**(code **)(*(int *)(*(int *)(unaff_ESI + 0x74) + 8) + 4))
                                   (auStack_44c + -0x11,param_1,piVar8);
        if ((*pcVar6 != '\0') && (*piVar8 != 0)) {
          (**(code **)(*param_2 + 0xb3c +
                      (uint)*(byte *)((uint)bVar1 * 0x23 + 0x1a0 +
                                     (uint)*(byte *)(*piVar8 + 8) + *param_2) * 0x14))
                    (param_1,piVar8,param_2,param_3);
        }
      }
      piVar7 = piVar7 + 2;
      iVar5 = iVar5 + -1;
    } while (-1 < iVar5);
  }
  pvVar4 = TlsGetValue(DAT_022a7d4c);
  puVar2 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar2 = &DAT_019d89b0;
    uVar3 = rdtsc();
    puVar2[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar4 + 4) = puVar2 + 3;
  }
  iStack_430 = 0;
  if (-1 < (int)puStack_42c) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(iStack_434,(int)puStack_42c * 8);
  }
  return;
}

