// rea decompile_all
// name: FUN_00c103e0
// address: 0xc103e0
// body: available
// range: 0xc103e0-0xc104af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c103e0(int *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int local_d0 [2];
  undefined4 *local_c8;
  int *local_c4;
  undefined4 local_c0 [47];
  
  in_ECX[2] = param_4;
  in_ECX[1] = 0xffff0001;
  *in_ECX = hkpTransformAgent::vftable;
  iVar7 = *param_2;
  iVar1 = *(int *)(iVar7 + 0x14);
  puVar2 = (undefined4 *)param_2[2];
  puVar5 = puVar2;
  puVar6 = local_c0;
  for (iVar4 = 0x2c; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  FUN_009ae8f0(puVar2,iVar7 + 0x30);
  local_c4 = param_2;
  local_c8 = local_c0;
  iVar4 = *param_3;
  local_d0[1] = 0;
  iVar7 = iVar4 + 0x669;
  if (param_3[6] == 0) {
    iVar7 = iVar4 + 0x1a0;
  }
  local_d0[0] = iVar1;
  uVar3 = (**(code **)(iVar4 + 0xb34 +
                      (uint)*(byte *)((uint)*(byte *)(iVar1 + 8) * 0x23 + iVar7 +
                                     (uint)*(byte *)(*param_1 + 8)) * 0x14))
                    (local_d0,param_1,param_3,param_4);
  in_ECX[3] = uVar3;
  *in_ECX = hkpSymmetricAgentLinearCast<hkpTransformAgent>::vftable;
  return;
}

