// rea decompile_all
// name: FUN_00559480
// address: 0x559480
// body: available
// range: 0x559480-0x559669 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00559480(float param_1,float param_2,float param_3,float param_4,undefined4 param_5,
                 undefined4 param_6,float param_7,int param_8)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  float fVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  float local_8;
  
  FUN_00607c90();
  FUN_00404d30();
  FUN_00412980();
  FUN_0041bf20(param_5,param_5,param_5,param_5);
  FUN_0041bf20(param_6,param_6,param_6,param_6);
  iVar3 = FUN_0040e4f0();
  local_8 = (float)iVar3;
  fVar1 = local_8 * 0.00078125;
  param_1 = param_1 * fVar1;
  param_2 = fVar1 * param_2;
  param_3 = fVar1 * param_3;
  fVar1 = fVar1 * param_4;
  fVar6 = param_1 - param_7 * param_1;
  FUN_00554190();
  FUN_00554190();
  if (param_8 == 0) {
    fVar6 = fVar6 + param_3;
    puVar4 = (undefined4 *)FUN_0041bf00(fVar6,fVar1,param_3 + param_1,param_2 + fVar1);
    local_18 = *puVar4;
    local_14 = puVar4[1];
    local_10 = puVar4[2];
  }
  else {
    if (param_8 != 1) goto LAB_00559625;
    fVar2 = local_8 - (fVar6 + param_3);
    puVar4 = (undefined4 *)FUN_0041bf00(local_8 - (param_3 + param_1),fVar1,fVar2,param_2 + fVar1);
    local_18 = *puVar4;
    local_14 = puVar4[1];
    fVar6 = local_8 - param_3;
    local_10 = puVar4[2];
    param_3 = fVar2;
  }
  param_2 = param_2 + fVar1;
  local_c = puVar4[3];
  puVar4 = (undefined4 *)FUN_0041bf00(param_3,fVar1,fVar6,param_2);
  local_28 = *puVar4;
  local_24 = puVar4[1];
  local_20 = puVar4[2];
  local_1c = puVar4[3];
LAB_00559625:
  uVar8 = 0;
  puVar7 = local_38;
  puVar4 = &local_18;
  uVar5 = FUN_00404980(0);
  FUN_0041b6f0(uVar5,puVar4,puVar7,uVar8);
  uVar8 = 0;
  puVar7 = local_48;
  puVar4 = &local_28;
  uVar5 = FUN_00404980(0);
  FUN_0041b6f0(uVar5,puVar4,puVar7,uVar8);
  return;
}

