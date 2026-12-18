// rea decompile_all
// name: FUN_00c60c10
// address: 0xc60c10
// body: available
// range: 0xc60c10-0xc60e1d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00c60c10(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  ushort *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  LPVOID pvVar7;
  int iVar8;
  uint uVar9;
  int local_30c0;
  uint local_30bc;
  int local_30a8 [2];
  undefined1 *local_30a0;
  int local_309c;
  undefined1 local_3090 [12320];
  float local_70;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xc60c20;
  pvVar7 = TlsGetValue(DAT_022a7d4c);
  puVar2 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    *puVar2 = "TtNarrowPhase";
    uVar6 = rdtsc();
    puVar2[1] = (int)uVar6;
    *(undefined4 **)((int)pvVar7 + 4) = puVar2 + 3;
  }
  local_70 = 3.40282e+38;
  local_309c = param_1;
  local_50 = 0;
  local_4c = 0;
  local_30a8[0] = param_1 + 0x70;
  local_30a8[1] = param_1 + 0x5c;
  local_30c0 = 0;
  do {
    puVar3 = (ushort *)local_30a8[local_30c0];
    iVar8 = 0;
    if (0 < *(int *)(puVar3 + 4)) {
      do {
        uVar9 = *(uint *)(*(int *)(puVar3 + 2) + iVar8 * 4);
        iVar8 = iVar8 + 1;
        if (iVar8 == *(int *)(puVar3 + 4)) {
          local_30bc = *puVar3 + uVar9;
        }
        else {
          local_30bc = uVar9 + 0x200;
        }
        for (; uVar9 < local_30bc; uVar9 = uVar9 + *(byte *)(uVar9 + 3)) {
          uVar4 = *(undefined4 *)(uVar9 + 0x14);
          uVar5 = *(undefined4 *)(uVar9 + 0x10);
          iVar1 = *(char *)(uVar9 + 0xc) * 0x40 + 0x1ed0 + *param_2;
          param_2[0x18] = iVar1;
          local_30a0 = local_3090;
          param_2[6] = *(int *)(iVar1 + 0x10);
          local_70 = 3.40282e+38;
          local_20 = 0;
          FUN_00c2bef0(uVar9,param_2,&local_30a0,*(undefined4 *)(uVar9 + 8));
          if (DAT_022a7dcc == 1) {
            pvVar7 = TlsGetValue(DAT_022a7d4c);
            puVar2 = *(undefined4 **)((int)pvVar7 + 4);
            if (puVar2 < *(undefined4 **)((int)pvVar7 + 0xc)) {
              *puVar2 = &DAT_0186626c;
              uVar6 = rdtsc();
              puVar2[1] = (int)uVar6;
              *(undefined4 **)((int)pvVar7 + 4) = puVar2 + 3;
              return;
            }
            return;
          }
          if (local_30a0 != local_3090) {
            (**(code **)(**(int **)(uVar9 + 8) + 0x1c))(uVar5,uVar4,param_2,&local_30a0);
          }
          if (local_70 != 3.40282e+38) {
            FUN_00c60350(&local_30a0,uVar9);
          }
        }
      } while (iVar8 < *(int *)(puVar3 + 4));
    }
    local_30c0 = local_30c0 + 1;
  } while (local_30c0 < 2);
  pvVar7 = TlsGetValue(DAT_022a7d4c);
  puVar2 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    *puVar2 = &DAT_0186626c;
    uVar6 = rdtsc();
    puVar2[1] = (int)uVar6;
    *(undefined4 **)((int)pvVar7 + 4) = puVar2 + 3;
  }
  return;
}

