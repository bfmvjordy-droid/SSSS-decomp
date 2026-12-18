// rea decompile_all
// name: FUN_0041a4a0
// address: 0x41a4a0
// body: available
// range: 0x41a4a0-0x41a6ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0041a4a0(int param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *in_EAX;
  undefined4 *puVar4;
  float *pfVar5;
  float10 fVar6;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  if (*(int *)(param_1 + 0xa6c) == 0) {
    pfVar5 = (float *)0x0;
  }
  else {
    pfVar5 = (float *)(**(code **)(**(int **)(param_1 + 0xa6c) + 0x14))(0x30,0x10);
  }
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  fVar3 = *param_2;
  pfVar5[3] = param_3;
  *pfVar5 = fVar3;
  pfVar5[1] = fVar1;
  pfVar5[2] = fVar2;
  FUN_0041c000(in_EAX);
  fStack_38 = in_EAX[2];
  local_40 = *in_EAX;
  fStack_3c = in_EAX[1];
  fStack_34 = in_EAX[3];
  if ((fStack_1c == 0.0) && (fStack_18 == 0.0)) {
    fStack_4c = 1.0;
    fStack_48 = 0.0;
  }
  else {
    fStack_4c = fStack_18;
    fStack_48 = -fStack_1c;
  }
  local_50 = 0.0;
  fStack_44 = 0.0;
  FUN_0041c000(&local_50);
  local_30 = *param_2 + *in_EAX;
  fStack_2c = param_2[1] + in_EAX[1];
  fStack_28 = param_2[2] + in_EAX[2];
  fStack_24 = param_2[3] + in_EAX[3];
  pfVar5[4] = local_30;
  pfVar5[5] = fStack_2c;
  pfVar5[7] = param_3;
  pfVar5[6] = fStack_28;
  fVar6 = (float10)FUN_004133b0(fStack_3c * fStack_3c + local_40 * local_40 + fStack_38 * fStack_38)
  ;
  fVar1 = (float)fVar6;
  local_20 = local_50 * fVar1 * 0.1625 + fVar1 * local_20 * -0.25 + local_40 + *param_2;
  fStack_1c = fStack_4c * fVar1 * 0.1625 + fVar1 * fStack_1c * -0.25 + fStack_3c + param_2[1];
  fStack_18 = fStack_48 * fVar1 * 0.1625 + fVar1 * fStack_18 * -0.25 + fStack_38 + param_2[2];
  fStack_14 = fStack_44 * fVar1 * 0.1625 + fVar1 * fStack_14 * -0.25 + fStack_34 + param_2[3];
  pfVar5[8] = local_20;
  pfVar5[0xb] = param_3;
  pfVar5[9] = fStack_1c;
  pfVar5[10] = fStack_18;
  puVar4 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0xa6c) + 0x10))(6,4);
  *puVar4 = 0x210006;
  puVar4[1] = 3;
  puVar4[2] = 2;
  puVar4[5] = pfVar5;
  puVar4[3] = 0;
  puVar4[4] = 0x10;
  return;
}

