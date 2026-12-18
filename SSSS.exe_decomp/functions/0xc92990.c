// rea decompile_all
// name: FUN_00c92990
// address: 0xc92990
// body: available
// range: 0xc92990-0xc92b30 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c92990(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  short *psVar3;
  undefined8 uVar4;
  bool bVar5;
  LPVOID pvVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  float *local_9c;
  int local_98;
  int local_94;
  undefined4 local_90 [12];
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_44;
  uint local_3c;
  uint local_38;
  int local_1c;
  
  pvVar6 = TlsGetValue(DAT_022a7d4c);
  puVar8 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar8 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar8 = "LtIntegrate";
    puVar8[3] = "StBuildJacobians";
    uVar4 = rdtsc();
    puVar8[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar6 + 4) = puVar8 + 4;
  }
  piVar1 = *(int **)(param_3 + 0x20);
  puVar8 = (undefined4 *)(param_1 + 0x10);
  puVar10 = local_90;
  for (iVar7 = 0x18; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar10 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar10 = puVar10 + 1;
  }
  local_1c = piVar1[4];
  iVar7 = piVar1[5];
  iVar2 = piVar1[2];
  local_9c = (float *)piVar1[3];
  piVar9 = piVar1 + 6;
  if ((*(char *)(param_3 + 0x28) == '\0') || (bVar5 = true, *piVar1 == 0)) {
    bVar5 = false;
  }
  if (0 < iVar7) {
    do {
      local_58 = piVar9[3];
      local_54 = piVar9[4];
      local_60 = (uint)*(ushort *)(piVar9 + 6) * 0x80 + iVar2;
      local_5c = (uint)*(ushort *)((int)piVar9 + 0x1a) * 0x80 + iVar2;
      local_3c = (uint)*(ushort *)(piVar9 + 6);
      local_38 = (uint)*(ushort *)((int)piVar9 + 0x1a);
      local_44 = piVar9[1];
      local_98 = piVar9[2];
      local_94 = piVar9[2];
      piVar1 = piVar9 + 5;
      psVar3 = (short *)*piVar9;
      piVar9 = piVar9 + 7;
      if (*psVar3 == 0x1e) {
        FUN_00d8e7d0(psVar3,local_90,1);
      }
      else {
        FUN_00d4a1b0(psVar3,(short)*piVar1,local_90,&local_9c);
      }
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  if (bVar5) {
    if (0 < local_1c - (int)local_9c) {
      local_9c[2] = (float)(local_1c - (int)local_9c);
      *local_9c = *local_9c + 1.1920929e-07;
      *(undefined1 *)local_9c = 2;
    }
  }
  else {
    *local_9c = 0.0;
  }
  pvVar6 = TlsGetValue(DAT_022a7d4c);
  puVar8 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar8 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar8 = &DAT_019d89b0;
    uVar4 = rdtsc();
    puVar8[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar6 + 4) = puVar8 + 3;
  }
  FUN_009b0a60(param_3,param_3,0);
  return;
}

