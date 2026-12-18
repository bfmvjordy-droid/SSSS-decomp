// rea decompile_all
// name: FUN_00c10f90
// address: 0xc10f90
// body: available
// range: 0xc10f90-0xc1100c inclusive
// range: 0xc11010-0xc110d2 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c10f90(undefined4 *param_1,int *param_2,int *param_3,int param_4)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  int iStack_230;
  uint local_228;
  undefined4 uStack_224;
  undefined4 uStack_218;
  undefined4 *puStack_214;
  undefined1 auStack_210 [524];
  
  pvVar3 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TtShapeCollection";
    uVar2 = rdtsc();
    local_228 = (uint)uVar2;
    puVar1[1] = local_228;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  piVar4 = (int *)(**(code **)(*(int *)*param_1 + 0x3c))();
  uStack_218 = param_1[2];
  puStack_214 = param_1;
  local_228 = (uint)*(byte *)(*param_2 + 8);
  for (iVar5 = (**(code **)(*piVar4 + 8))(); iVar5 != -1;
      iVar5 = (**(code **)(*piVar4 + 0xc))(iVar5)) {
    pcVar6 = (char *)(**(code **)(*(int *)(param_3[4] + 0xc) + 4))
                               ((int)&uStack_224 + 3,param_3,param_2,param_1,piVar4,iVar5);
    if (*pcVar6 != '\0') {
      local_228 = (**(code **)(*piVar4 + 0x14))(iVar5,auStack_210);
      uStack_224 = iVar5;
      (**(code **)(*param_3 + 0xb38 +
                  (uint)*(byte *)((uint)*(byte *)(local_228 + 8) * 0x23 + *param_3 + 0x1a0 +
                                 iStack_230) * 0x14))(&local_228,param_2,param_3,param_4);
      if (*(char *)(param_4 + 4) != '\0') break;
    }
  }
  pvVar3 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = &DAT_0186626c;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  return;
}

