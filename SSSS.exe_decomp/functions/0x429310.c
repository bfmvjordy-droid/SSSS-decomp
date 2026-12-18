// rea decompile_all
// name: FUN_00429310
// address: 0x429310
// body: available
// range: 0x429310-0x429563 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00429310(float *param_1,undefined4 param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float local_70;
  float fStack_6c;
  float fStack_68;
  float local_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float local_50;
  float fStack_4c;
  float fStack_44;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  FUN_004134b0(param_1[1],param_1[2],*param_1,0);
  FUN_004134b0(param_1[2],*param_1,param_1[1],0);
  fVar7 = 1.0 - param_3;
  FUN_004134b0(param_2,param_2,param_2,param_2);
  FUN_004134b0(param_3,param_3,param_3,param_3);
  FUN_004134b0(fVar7,fVar7,fVar7,fVar7);
  FUN_004134b0(param_2,param_2,param_2,param_2);
  fVar1 = *param_1;
  fVar8 = *param_1;
  fVar9 = param_1[1];
  fVar10 = param_1[2];
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar11 = local_40 * local_50 * local_60;
  fVar12 = fStack_3c * fStack_4c * fStack_5c;
  fVar13 = fStack_38 * fVar7 * fStack_58;
  fVar4 = *param_1;
  fVar5 = param_1[1];
  fVar6 = param_1[2];
  fVar14 = *param_1 * local_20 - fVar11;
  fVar15 = param_1[1] * fStack_1c - fVar12;
  fVar16 = param_1[2] * fStack_18 - fVar13;
  FUN_004134b0(-fVar14,-fVar15,-fVar16,-(param_1[3] * fStack_14 - fStack_34 * fStack_44 * fStack_54)
              );
  FUN_004134b0(fVar1 * fVar8 * local_50 + local_30,fVar6 * fStack_68 + fVar13,fVar15,0);
  FUN_004134b0(fVar16,fVar2 * fVar9 * fStack_4c + fStack_2c,fVar4 * local_70 + fVar11,0);
  FUN_004134b0(fVar5 * fStack_6c + fVar12,fVar14,fVar3 * fVar10 * fVar7 + fStack_28,0);
  FUN_004134b0(0,0,0,0x3f800000);
  return;
}

