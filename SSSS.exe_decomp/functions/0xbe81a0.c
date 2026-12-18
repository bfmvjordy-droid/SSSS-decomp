// rea decompile_all
// name: FUN_00be81a0
// address: 0xbe81a0
// body: available
// range: 0xbe81a0-0xbe850a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00be81a0(int *param_1,float *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  float unaff_EBX;
  float unaff_ESI;
  undefined4 unaff_EDI;
  float10 fVar3;
  float10 fVar4;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint local_4c;
  float local_48;
  float local_44;
  int iStack_40;
  uint local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  DAT_0246fa2c = 1;
  local_30 = *param_2 * (float)param_1[0x14];
  local_2c = param_2[1] * (float)param_1[0x15];
  local_28 = param_2[2] * (float)param_1[0x16];
  local_38 = param_2[3] * (float)param_1[0x17];
  local_20 = param_2[4] * (float)param_1[0x14];
  local_1c = param_2[5] * (float)param_1[0x15];
  local_18 = param_2[6] * (float)param_1[0x16];
  local_14 = param_2[7] * (float)param_1[0x17];
  local_34 = 0.0;
  iVar1 = ((uint)local_30 >> 0x17 & 0xff) - 0x7f;
  if (iVar1 < 0) {
    local_4c = 0;
  }
  else {
    uVar2 = (uint)local_30 & 0x7fffff | 0x800000;
    if (iVar1 < 0x18) {
      iVar1 = (int)uVar2 >> (0x17U - (char)iVar1 & 0x1f);
    }
    else {
      iVar1 = uVar2 << ((char)((uint)local_30 >> 0x17) + 0x6aU & 0x1f);
    }
    local_4c = (((-(uint)(((uint)local_30 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar1 ^
               (uint)local_30) & 0x7fffffff ^ (uint)local_30;
  }
  iVar1 = ((uint)local_28 >> 0x17 & 0xff) - 0x7f;
  if (iVar1 < 0) {
    local_3c = 0;
  }
  else {
    uVar2 = (uint)local_28 & 0x7fffff | 0x800000;
    if (iVar1 < 0x18) {
      iVar1 = (int)uVar2 >> (0x17U - (char)iVar1 & 0x1f);
    }
    else {
      iVar1 = uVar2 << ((char)((uint)local_28 >> 0x17) + 0x6aU & 0x1f);
    }
    local_3c = (((-(uint)(((uint)local_28 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar1 ^
               (uint)local_28) & 0x7fffffff ^ (uint)local_28;
  }
  uVar2 = local_3c;
  local_24 = local_38;
  if ((local_4c < (uint)param_1[10]) && (local_3c < (uint)param_1[0xb])) {
    local_44 = local_30 - (float)(int)local_4c;
    local_48 = local_28 - (float)(int)local_3c;
    (**(code **)(*param_1 + 0x58))((int)&uStack_50 + 3);
    if (uStack_54._3_1_ == '\0') {
      iStack_40 = uStack_50 + 1;
      fVar3 = (float10)(**(code **)(*param_1 + 0x54))(iStack_40,uVar2);
      local_44 = (float)fVar3;
      local_4c = uVar2 + 1;
      fVar3 = (float10)(**(code **)(*param_1 + 0x54))(unaff_EBX,local_4c);
      local_48 = (float)fVar3;
      if (1.0 < unaff_EBX + unaff_ESI) {
        fVar3 = (float10)(**(code **)(*param_1 + 0x54))(uStack_50,uStack_54);
        local_34 = (float)((((float10)local_44 - (float10)1.0) * (fVar3 - (float10)local_34) +
                           (fVar3 - (float10)local_38) * (float10)local_48 + (float10)local_38) -
                          (float10)local_2c);
        goto LAB_00be848a;
      }
      fVar3 = (float10)(**(code **)(*param_1 + 0x54))(unaff_EDI,uVar2);
      fVar4 = ((float10)local_34 - fVar3) * (float10)local_48 + fVar3;
      local_34 = local_38;
    }
    else {
      fVar3 = (float10)(**(code **)(*param_1 + 0x54))(uStack_50);
      local_44 = (float)fVar3;
      local_4c = uVar2 + 1;
      local_48 = (float)((int)unaff_EBX + 1);
      fVar3 = (float10)(**(code **)(*param_1 + 0x54))(local_48,local_4c);
      local_48 = (float)fVar3;
      if (unaff_ESI < unaff_EBX) {
        fVar3 = (float10)(**(code **)(*param_1 + 0x54))(uStack_50,uVar2);
        local_34 = (float)(((fVar3 - (float10)local_38) * (float10)local_44 +
                           ((float10)local_34 - fVar3) * (float10)local_48 + (float10)local_38) -
                          (float10)local_2c);
        goto LAB_00be848a;
      }
      fVar3 = (float10)(**(code **)(*param_1 + 0x54))(unaff_EDI,uStack_54);
      fVar4 = (fVar3 - (float10)local_38) * (float10)local_48 + (float10)local_38;
    }
    local_34 = (float)((((float10)local_34 - fVar3) * (float10)local_44 + fVar4) - (float10)local_2c
                      );
  }
LAB_00be848a:
  local_3c = 0;
  local_38 = 0.0;
  if (0.0 < local_34) {
    local_38 = local_34;
  }
  local_2c = local_2c + param_2[0xd] + local_38;
  local_1c = param_2[0xd] + local_38 + local_1c;
  FUN_00be66e0(&local_30,&local_20,param_3,param_4);
  return;
}

