// rea decompile_all
// name: FUN_00c130b0
// address: 0xc130b0
// body: available
// range: 0xc130b0-0xc1324b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c130b0(int *param_1,int *param_2,int *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  LPVOID pvVar5;
  undefined4 uVar6;
  int in_ECX;
  int iVar7;
  char unaff_DI;
  int unaff_retaddr;
  undefined1 auStack_1a [2];
  undefined **local_18;
  undefined1 local_14;
  undefined4 local_10;
  uint local_c;
  int local_8;
  int *local_4;
  
  pvVar5 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar1 = "LthkpBvAgent";
    puVar1[3] = "StcheckBvShape";
    uVar4 = rdtsc();
    puVar1[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar1 + 4;
  }
  iVar2 = *param_1;
  local_4 = param_1;
  local_8 = param_1[2];
  local_10 = *(undefined4 *)(iVar2 + 0x10);
  local_c = 0xffffffff;
  local_18 = hkpFlagCdBodyPairCollector::vftable;
  local_14 = 0;
  (**(code **)(**(int **)(in_ECX + 0xc) + 0x10))(&local_10,param_2,param_3,&local_18);
  if (unaff_DI == '\0') {
    if (*(int **)(in_ECX + 0x10) != (int *)0x0) {
      (**(code **)(**(int **)(in_ECX + 0x10) + 0x20))(*(undefined4 *)(unaff_retaddr + 4));
      *(undefined4 *)(in_ECX + 0x10) = 0;
    }
  }
  else {
    local_4 = TlsGetValue(DAT_022a7d4c);
    puVar1 = (undefined4 *)local_4[1];
    if (puVar1 < (undefined4 *)local_4[3]) {
      *puVar1 = "Stchild";
      uVar4 = rdtsc();
      local_c = (uint)uVar4;
      puVar1[1] = local_c;
      local_4[1] = (int)(puVar1 + 3);
    }
    if (*(int *)(in_ECX + 0x10) == 0) {
      local_c = (uint)*(byte *)(*param_2 + 8);
      iVar3 = *param_3;
      iVar7 = iVar3 + 0x669;
      if (param_3[6] == 0) {
        iVar7 = iVar3 + 0x1a0;
      }
      uVar6 = (**(code **)(iVar3 + 0xb34 +
                          (uint)*(byte *)((uint)*(byte *)(*(int *)(iVar2 + 0x18) + 8) * 0x23 + iVar7
                                         + local_c) * 0x14))
                        (auStack_1a + -6,param_2,param_3,*(undefined4 *)(in_ECX + 8));
      *(undefined4 *)(in_ECX + 0x10) = uVar6;
    }
    (**(code **)(**(int **)(in_ECX + 0x10) + 0x1c))(auStack_1a + -6,param_2,param_3,unaff_retaddr);
  }
  pvVar5 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar1 = &DAT_019d89b0;
    uVar4 = rdtsc();
    puVar1[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar1 + 3;
  }
  return;
}

