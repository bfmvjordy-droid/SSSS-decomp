// rea decompile_all
// name: FUN_00d490d0
// address: 0xd490d0
// body: available
// range: 0xd490d0-0xd49512 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d490d0(int param_1,undefined4 param_2,float *param_3,undefined4 *param_4)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  undefined4 in_ECX;
  uint uVar5;
  float fVar6;
  float fVar7;
  float local_a0 [5];
  int local_8c [3];
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70 [12];
  float local_40 [15];
  
  pfVar1 = (float *)*param_4;
  iVar2 = *(int *)(param_1 + 0x34);
  FUN_009cc2f0(*(int *)(param_1 + 0x30) + 0x40,in_ECX);
  FUN_009cc2f0(iVar2 + 0x40,param_2);
  fVar6 = local_70[5] + local_70[0] + local_70[10];
  if (fVar6 <= 0.0) {
    local_8c[0] = 1;
    local_8c[1] = 2;
    local_8c[2] = 0;
    uVar5 = (uint)(local_70[0] < local_70[5]);
    if (local_70[uVar5 * 5] < local_70[10]) {
      uVar5 = 2;
    }
    iVar2 = local_8c[uVar5];
    iVar3 = local_8c[iVar2];
    fVar7 = SQRT((local_70[uVar5 * 5] - (local_70[local_8c[iVar2] * 5] + local_70[iVar2 * 5])) + 1.0
                );
    fVar6 = 0.5 / fVar7;
    local_a0[uVar5] = fVar7 * 0.5;
    local_a0[3] = (local_70[iVar3 + iVar2 * 4] - local_70[iVar2 + iVar3 * 4]) * fVar6;
    local_a0[iVar2] = (local_70[uVar5 + iVar2 * 4] + local_70[iVar2 + uVar5 * 4]) * fVar6;
    local_a0[iVar3] = (local_70[uVar5 + iVar3 * 4] + local_70[iVar3 + uVar5 * 4]) * fVar6;
    fVar6 = local_a0[2];
  }
  else {
    local_a0[3] = SQRT(fVar6 + 1.0);
    fVar6 = 0.5 / local_a0[3];
    local_a0[0] = (local_70[6] - local_70[9]) * fVar6;
    local_a0[1] = (local_70[8] - local_70[2]) * fVar6;
    local_a0[3] = local_a0[3] * 0.5;
    fVar6 = (local_70[1] - local_70[4]) * fVar6;
  }
  fVar7 = local_a0[3] * local_a0[3] +
          fVar6 * fVar6 + local_a0[0] * local_a0[0] + local_a0[1] * local_a0[1];
  fVar4 = fVar7 * 0.5;
  fVar7 = (float)(0x5f375a86U - ((int)fVar7 >> 1) & (int)fVar7 + 0x7f800000 >> 0x1f);
  fVar7 = fVar7 * 1.5 - fVar7 * fVar4 * fVar7 * fVar7;
  fVar7 = fVar7 * 1.5 - fVar7 * fVar4 * fVar7 * fVar7;
  fVar7 = fVar7 * 1.5 - fVar7 * fVar7 * fVar7 * fVar4;
  local_80 = fVar7 * local_a0[0];
  local_7c = fVar7 * local_a0[1];
  local_78 = fVar7 * fVar6;
  local_74 = fVar7 * local_a0[3];
  fVar6 = local_40[5] + local_40[0] + local_40[10];
  if (fVar6 <= 0.0) {
    local_8c[0] = 1;
    local_8c[1] = 2;
    local_8c[2] = 0;
    uVar5 = (uint)(local_40[0] < local_40[5]);
    if (local_40[uVar5 * 5] < local_40[10]) {
      uVar5 = 2;
    }
    iVar2 = local_8c[uVar5];
    iVar3 = local_8c[iVar2];
    fVar7 = SQRT((local_40[uVar5 * 5] - (local_40[local_8c[iVar2] * 5] + local_40[iVar2 * 5])) + 1.0
                );
    fVar6 = 0.5 / fVar7;
    local_a0[uVar5] = fVar7 * 0.5;
    local_a0[3] = (local_40[iVar3 + iVar2 * 4] - local_40[iVar2 + iVar3 * 4]) * fVar6;
    local_a0[iVar2] = (local_40[uVar5 + iVar2 * 4] + local_40[iVar2 + uVar5 * 4]) * fVar6;
    local_a0[iVar3] = (local_40[iVar3 + uVar5 * 4] + local_40[uVar5 + iVar3 * 4]) * fVar6;
  }
  else {
    local_a0[3] = SQRT(fVar6 + 1.0);
    local_a0[2] = 0.5 / local_a0[3];
    local_a0[0] = (local_40[6] - local_40[9]) * local_a0[2];
    local_a0[1] = (local_40[8] - local_40[2]) * local_a0[2];
    local_a0[2] = (local_40[1] - local_40[4]) * local_a0[2];
    local_a0[3] = local_a0[3] * 0.5;
  }
  fVar6 = local_a0[3] * local_a0[3] +
          local_a0[2] * local_a0[2] + local_a0[1] * local_a0[1] + local_a0[0] * local_a0[0];
  fVar7 = fVar6 * 0.5;
  fVar6 = (float)(0x5f375a86U - ((int)fVar6 >> 1) & (int)fVar6 + 0x7f800000 >> 0x1f);
  pfVar1[4] = local_80;
  pfVar1[5] = local_7c;
  pfVar1[6] = local_78;
  pfVar1[7] = local_74;
  fVar6 = fVar6 * 1.5 - fVar6 * fVar7 * fVar6 * fVar6;
  fVar6 = fVar6 * 1.5 - fVar6 * fVar7 * fVar6 * fVar6;
  fVar6 = fVar6 * 1.5 - fVar6 * fVar6 * fVar6 * fVar7;
  pfVar1[8] = fVar6 * local_a0[0];
  pfVar1[9] = fVar6 * local_a0[1];
  pfVar1[10] = local_a0[2] * fVar6;
  fVar7 = DAT_01b055e0;
  pfVar1[0xb] = fVar6 * local_a0[3];
  *pfVar1 = fVar7;
  pfVar1[1] = *(float *)(param_1 + 0x40) * *(float *)(param_1 + 8);
  pfVar1[2] = *param_3;
  pfVar1[3] = fVar7;
  *param_4 = pfVar1 + 0xc;
  *pfVar1 = *pfVar1 + 1.1920929e-07;
  *(undefined1 *)pfVar1 = 0x20;
  return;
}

