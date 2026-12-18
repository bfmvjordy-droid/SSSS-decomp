// rea decompile_all
// name: FUN_00815bd0
// address: 0x815bd0
// body: available
// range: 0x815bd0-0x815dc1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00815bd0(float param_1,float param_2,int param_3,float param_4,float param_5,float *param_6
                 ,float *param_7,float *param_8)

{
  float *pfVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  float10 fVar6;
  double dVar7;
  undefined8 local_18;
  float local_10;
  float local_c;
  float local_8;
  
  local_8 = (float)(int)param_2;
  if ((1.0 < param_5) && (param_1 <= local_8 * param_5)) {
    local_c = 1.0;
    pfVar1 = &param_5;
    if (param_1 / local_8 <= 1.0) {
      pfVar1 = &local_c;
    }
    param_5 = *pfVar1;
  }
  fVar4 = 0.0;
  fVar3 = 0.0;
  local_c = param_1 / param_5 + 1.0;
  param_5 = 0.0;
  if (local_c <= 1.1) goto LAB_00815d9e;
  local_18 = (double)CONCAT44(0x3f800000,(undefined4)local_18);
  fVar6 = (float10)_CIlog();
  param_5 = (float)fVar6;
  local_10 = param_5;
  fVar6 = (float10)_CIlog();
  param_5 = local_10 / (float)fVar6;
  pfVar1 = &param_5;
  if (param_5 <= 1.0) {
    pfVar1 = (float *)((int)&local_18 + 4);
  }
  dVar7 = ceil((double)*pfVar1);
  param_5 = (float)dVar7;
  fVar4 = (float)FUN_00e6bbf0();
  local_18 = (double)(local_8 * local_c);
  param_5 = fVar4;
  fVar6 = (float10)_CIpow();
  param_5 = (float)local_18 / (float)fVar6;
  dVar7 = ceil((double)param_5);
  param_5 = (float)dVar7;
  param_5 = (float)FUN_00e6bbf0();
  if (param_5 == 0.0) {
    param_5 = param_2;
  }
  if (param_3 == 1) {
    uVar2 = (uint)param_5 & 0x80000001;
    bVar5 = uVar2 == 0;
    if ((int)uVar2 < 0) {
      bVar5 = (uVar2 - 1 | 0xfffffffe) == 0xffffffff;
    }
    if (bVar5) {
LAB_00815d47:
      param_5 = (float)((int)param_5 + 1);
    }
  }
  else if (param_3 == 2) {
    uVar2 = (uint)param_5 & 0x80000001;
    bVar5 = uVar2 == 0;
    if ((int)uVar2 < 0) {
      bVar5 = (uVar2 - 1 | 0xfffffffe) == 0xffffffff;
    }
    if (!bVar5) goto LAB_00815d47;
  }
  if ((int)param_2 < (int)param_5) {
    param_5 = param_2;
  }
  if ((0 < (int)param_4) && ((int)param_4 < (int)fVar4)) {
    param_5 = param_2;
    fVar4 = param_4;
  }
  fVar3 = param_5;
  local_18 = (double)param_1;
  fVar6 = (float10)_CIpow();
  param_5 = (float)local_18 / ((float)fVar6 * (float)(int)param_5 - 1.0);
LAB_00815d9e:
  if (param_6 != (float *)0x0) {
    *param_6 = fVar4;
  }
  if (param_7 != (float *)0x0) {
    *param_7 = fVar3;
  }
  if (param_8 != (float *)0x0) {
    *param_8 = param_5;
  }
  return;
}

