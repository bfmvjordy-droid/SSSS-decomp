// rea decompile_all
// name: FUN_00c0fdf0
// address: 0xc0fdf0
// body: available
// range: 0xc0fdf0-0xc0fee6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_00c0fdf0(int *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  LPVOID pvVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  int aiStack_d4 [2];
  undefined4 *puStack_cc;
  int *piStack_c8;
  undefined4 auStack_c4 [48];
  
  pvVar3 = TlsGetValue(DAT_022a13a8);
  puVar4 = (undefined4 *)(**(code **)(**(int **)((int)pvVar3 + 0x2c) + 4))(0x10);
  if (puVar4 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  puVar4[2] = param_4;
  puVar4[1] = 0xffff0001;
  *puVar4 = hkpTransformAgent::vftable;
  iVar9 = *param_2;
  iVar1 = *(int *)(iVar9 + 0x14);
  puVar2 = (undefined4 *)param_2[2];
  puVar7 = puVar2;
  puVar8 = auStack_c4;
  for (iVar6 = 0x2c; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  FUN_009ae8f0(puVar2,iVar9 + 0x30);
  piStack_c8 = param_2;
  puStack_cc = auStack_c4;
  iVar6 = *param_3;
  aiStack_d4[1] = 0;
  iVar9 = iVar6 + 0x669;
  if (param_3[6] == 0) {
    iVar9 = iVar6 + 0x1a0;
  }
  aiStack_d4[0] = iVar1;
  uVar5 = (**(code **)(iVar6 + 0xb34 +
                      (uint)*(byte *)((uint)*(byte *)(iVar1 + 8) * 0x23 + iVar9 +
                                     (uint)*(byte *)(*param_1 + 8)) * 0x14))
                    (aiStack_d4,param_1,param_3,param_4);
  puVar4[3] = uVar5;
  *puVar4 = hkpSymmetricAgent<hkpTransformAgent>::vftable;
  return puVar4;
}

