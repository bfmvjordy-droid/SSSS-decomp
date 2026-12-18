// rea decompile_all
// name: FUN_008de869
// address: 0x8de869
// body: available
// range: 0x8de869-0x8dea5c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008de869(undefined4 param_1,uint param_2,float param_3,int param_4)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  uint uVar4;
  float fVar5;
  int iVar6;
  int in_ECX;
  float *in_EDX;
  undefined1 *puVar7;
  uint uVar8;
  float local_30;
  ushort local_2c [2];
  int local_28;
  uint local_24;
  undefined1 *local_20;
  float local_10;
  float local_c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_2c + 0x14);
  local_30 = 10000.0;
  uVar8 = 0;
  if (param_4 == 0) {
    FUN_0090544c(in_ECX + 0x5c8,param_1,local_2c);
  }
  else {
    FUN_008e2825();
  }
  uVar4 = (uint)local_2c[0];
  if (uVar4 != param_2) goto LAB_008dea4e;
  if (uVar4 < 0x26) {
    if ((uVar4 < 0x24) && (uVar4 != 2)) {
      if (uVar4 == 6) {
LAB_008de8f9:
        local_30 = 100.0;
      }
      else if (uVar4 == 0xf) {
        local_30 = 10.0;
      }
    }
    else {
LAB_008de901:
      local_30 = 1.0;
    }
  }
  else if (uVar4 == 0x26) {
    local_30 = 1000.0;
  }
  else if (0x28 < uVar4) {
    if (uVar4 < 0x2b) goto LAB_008de901;
    if (uVar4 < 0x34) goto LAB_008de8f9;
  }
  if (local_10 == param_3) {
    *in_EDX = local_c;
  }
  else {
    local_24 = local_24 >> 2;
    fVar2 = 0.0;
    fVar1 = 0.0;
    fVar5 = 0.0;
    bVar3 = false;
    if (local_24 != 0) {
      fVar1 = 0.0;
      puVar7 = (undefined1 *)(local_28 + -3);
      fVar2 = 0.0;
      while( true ) {
        fVar5 = (float)CONCAT31(CONCAT21(CONCAT11(puVar7[3],puVar7[4]),puVar7[5]),puVar7[6]);
        if (param_3 <= fVar5) break;
        bVar3 = true;
        fVar1 = (float)(int)CONCAT11(*local_20,local_20[1]) / local_30;
        if ((uVar8 & 0xffff) < local_24 - 1) {
          local_20 = local_20 + 2;
        }
        uVar8 = uVar8 + 1;
        fVar2 = fVar5;
        if (local_24 <= (uVar8 & 0xffff)) break;
        puVar7 = puVar7 + 4;
      }
    }
    local_30 = (float)(int)CONCAT11(*local_20,local_20[1]) / local_30;
    if ((param_3 < fVar5) && (bVar3)) {
      local_30 = fVar1 + ((local_30 - fVar1) / (fVar5 - fVar2)) * (param_3 - fVar2);
    }
    *in_EDX = local_30;
    local_10 = param_3;
    local_c = *in_EDX;
    if (param_4 == 0) {
      iVar6 = FUN_009055e5(in_ECX + 0x5c8,param_1,local_2c);
      if (iVar6 == 0) {
        FUN_0091ebbb(0,"E2010030202:Can not find graph table.");
      }
    }
    else {
      FUN_008e288e();
    }
  }
LAB_008dea4e:
  __security_check_cookie(local_8 ^ (uint)(local_2c + 0x14));
  return;
}

