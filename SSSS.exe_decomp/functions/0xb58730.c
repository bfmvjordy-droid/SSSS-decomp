// rea decompile_all
// name: FUN_00b58730
// address: 0xb58730
// body: available
// range: 0xb58730-0xb58936 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_00b58730(float *param_1,float param_2,float *param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  int local_248 [2];
  float local_240;
  float local_23c;
  float local_238;
  float local_234;
  undefined1 local_224 [4];
  undefined1 *local_220;
  int local_21c;
  int local_218;
  undefined1 local_210 [524];
  
  local_240 = 0.0;
  local_23c = 0.0;
  local_238 = 0.0;
  local_234 = 0.0;
  local_220 = local_210;
  *param_1 = 0.0;
  local_21c = 0;
  local_218 = -0x7fffffe0;
  if (0x20 < param_4) {
    iVar5 = 0x40;
    if (0x3f < param_4) {
      iVar5 = param_4;
    }
    FUN_009afb80(local_248,&PTR_vftable_01b05524,&local_220,iVar5,0x10);
  }
  if (0 < param_4) {
    do {
      pfVar4 = (float *)FUN_00b580b0(local_224,param_3,&local_240,local_248);
      fVar1 = 0.0;
      if (0.0 < *pfVar4) {
        fVar1 = SQRT(*pfVar4);
      }
      *param_1 = fVar1;
      if (local_248[0] != 0) {
        fVar1 = -fVar1;
      }
      *param_1 = fVar1;
      pfVar4 = (float *)(local_220 + local_21c * 0x10);
      fVar1 = (param_2 - fVar1) * _DAT_01b056e0;
      *param_3 = local_240 * fVar1 + *param_3;
      param_3[1] = local_23c * fVar1 + param_3[1];
      param_3[2] = local_238 * fVar1 + param_3[2];
      param_3[3] = fVar1 * local_234 + param_3[3];
      *pfVar4 = *param_3;
      pfVar4[1] = param_3[1];
      pfVar4[2] = param_3[2];
      pfVar4[3] = param_3[3];
      local_21c = local_21c + 1;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  fVar1 = 0.0;
  *param_3 = 0.0;
  param_3[1] = 0.0;
  param_3[2] = 0.0;
  param_3[3] = 0.0;
  if (0 < local_21c) {
    pfVar4 = (float *)(local_220 + 8);
    iVar5 = local_21c;
    fVar2 = fVar1;
    fVar3 = fVar1;
    while( true ) {
      iVar5 = iVar5 + -1;
      *param_3 = pfVar4[-2] + *param_3;
      fVar3 = pfVar4[-1] + fVar3;
      param_3[1] = fVar3;
      fVar2 = *pfVar4 + fVar2;
      param_3[2] = fVar2;
      fVar1 = pfVar4[1] + fVar1;
      param_3[3] = fVar1;
      if (iVar5 == 0) break;
      pfVar4 = pfVar4 + 4;
    }
  }
  fVar1 = 1.0 / (float)local_21c;
  *param_3 = *param_3 * fVar1;
  param_3[1] = param_3[1] * fVar1;
  param_3[2] = param_3[2] * fVar1;
  param_3[3] = fVar1 * param_3[3];
  pfVar4 = (float *)FUN_00b580b0(local_224,param_3,&local_240,local_248);
  fVar1 = 0.0;
  if (0.0 < *pfVar4) {
    fVar1 = SQRT(*pfVar4);
  }
  *param_1 = fVar1;
  if (local_248[0] != 0) {
    fVar1 = -fVar1;
  }
  *param_1 = fVar1;
  local_21c = 0;
  if (-1 < local_218) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_220,local_218 << 4);
  }
  return param_1;
}

