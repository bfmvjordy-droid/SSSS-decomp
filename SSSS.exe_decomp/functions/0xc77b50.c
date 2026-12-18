// rea decompile_all
// name: FUN_00c77b50
// address: 0xc77b50
// body: available
// range: 0xc77b50-0xc77be6 inclusive
// range: 0xc77bf0-0xc77d4e inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c77b50(int param_1)

{
  short sVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  LPVOID pvVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  
  iVar5 = *(int *)(param_1 + 0x214);
  if ((iVar5 != 0) && (iVar6 = *(ushort *)(iVar5 + 0xc) - 1, -1 < iVar6)) {
    do {
      if (*(int *)(*(int *)(iVar5 + 8) + iVar6 * 4) != 0) {
        pvVar4 = TlsGetValue(DAT_022a7d4c);
        puVar2 = *(undefined4 **)((int)pvVar4 + 4);
        if (puVar2 < *(undefined4 **)((int)pvVar4 + 0xc)) {
          *puVar2 = "TtentRemCb";
          uVar3 = rdtsc();
          puVar2[1] = (int)uVar3;
          *(undefined4 **)((int)pvVar4 + 4) = puVar2 + 3;
        }
        (**(code **)(**(int **)(*(int *)(iVar5 + 8) + iVar6 * 4) + 8))(param_1);
        puVar2 = *(undefined4 **)((int)pvVar4 + 4);
        if (puVar2 < *(undefined4 **)((int)pvVar4 + 0xc)) {
          *puVar2 = &DAT_0186626c;
          uVar3 = rdtsc();
          puVar2[1] = (int)uVar3;
          *(undefined4 **)((int)pvVar4 + 4) = puVar2 + 3;
        }
      }
      iVar6 = iVar6 + -1;
    } while (-1 < iVar6);
  }
  if (*(short *)(param_1 + 0xac) == 0) {
    pcVar7 = TlsGetValue_exref;
  }
  else {
    do {
      pcVar7 = TlsGetValue_exref;
      pvVar4 = TlsGetValue(DAT_022a7d4c);
      puVar2 = *(undefined4 **)((int)pvVar4 + 4);
      if (puVar2 < *(undefined4 **)((int)pvVar4 + 0xc)) {
        *puVar2 = "TtentRemCb";
        uVar3 = rdtsc();
        puVar2[1] = (int)uVar3;
        *(undefined4 **)((int)pvVar4 + 4) = puVar2 + 3;
      }
      (**(code **)(*(int *)**(undefined4 **)(param_1 + 0xa8) + 0x14))(param_1);
      puVar2 = *(undefined4 **)((int)pvVar4 + 4);
      if (puVar2 < *(undefined4 **)((int)pvVar4 + 0xc)) {
        *puVar2 = &DAT_0186626c;
        uVar3 = rdtsc();
        puVar2[1] = (int)uVar3;
        *(undefined4 **)((int)pvVar4 + 4) = puVar2 + 3;
      }
    } while (*(short *)(param_1 + 0xac) != 0);
  }
  FUN_00c563d0();
  iVar5 = *(int *)(param_1 + 0xb4);
  while (iVar5 != 0) {
    iVar5 = (*pcVar7)(DAT_022a7d4c);
    puVar2 = *(undefined4 **)(iVar5 + 4);
    if (puVar2 < *(undefined4 **)(iVar5 + 0xc)) {
      *puVar2 = "TtentRemCb";
      uVar3 = rdtsc();
      puVar2[1] = (int)uVar3;
      *(undefined4 **)(iVar5 + 4) = puVar2 + 3;
    }
    (**(code **)(*(int *)**(undefined4 **)(param_1 + 0xb0) + 0x14))(param_1);
    puVar2 = *(undefined4 **)(iVar5 + 4);
    if (puVar2 < *(undefined4 **)(iVar5 + 0xc)) {
      *puVar2 = &DAT_0186626c;
      uVar3 = rdtsc();
      puVar2[1] = (int)uVar3;
      *(undefined4 **)(iVar5 + 4) = puVar2 + 3;
    }
    iVar5 = *(int *)(param_1 + 0xb4);
  }
  sVar1 = *(short *)(param_1 + 0x20c);
  while (sVar1 != 0) {
    iVar5 = (*pcVar7)(DAT_022a7d4c);
    puVar2 = *(undefined4 **)(iVar5 + 4);
    if (puVar2 < *(undefined4 **)(iVar5 + 0xc)) {
      *puVar2 = "TtentRemCb";
      uVar3 = rdtsc();
      puVar2[1] = (int)uVar3;
      *(undefined4 **)(iVar5 + 4) = puVar2 + 3;
    }
    (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x208) + 0x1c))(param_1);
    puVar2 = *(undefined4 **)(iVar5 + 4);
    if (puVar2 < *(undefined4 **)(iVar5 + 0xc)) {
      *puVar2 = &DAT_0186626c;
      uVar3 = rdtsc();
      puVar2[1] = (int)uVar3;
      *(undefined4 **)(iVar5 + 4) = puVar2 + 3;
    }
    sVar1 = *(short *)(param_1 + 0x20c);
  }
  return;
}

