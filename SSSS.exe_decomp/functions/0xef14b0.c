// rea decompile_all
// name: FUN_00ef14b0
// address: 0xef14b0
// body: available
// range: 0xef14b0-0xef1518 inclusive
// range: 0xef1520-0xef16b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ef14b0(int param_1,int *param_2,int *param_3,float *param_4)

{
  byte *pbVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  int local_74;
  int local_70;
  int local_6c;
  float local_64;
  int local_60;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40 [5];
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_64 = 0.0;
  local_50 = 0.0;
  local_4c = 0.0;
  local_48 = 0.0;
  local_44 = 0.0;
  local_40[0] = 0.0;
  iVar10 = *(int *)(param_1 + 4) + -1;
  local_40[1] = 0.0;
  local_40[2] = 0.0;
  local_70 = -1;
  local_40[3] = 0.0;
  local_6c = -1;
  if (-1 < iVar10) {
    local_60 = iVar10 * 0x3c0;
    iVar8 = iVar10 * 0x40;
    pfVar9 = (float *)(iVar10 * 0x20 + 0x38 + *(int *)(param_1 + 0x28));
    do {
      FUN_00ef8900(local_40 + 4,local_60 + 0x180 + *(int *)(param_1 + 0x20),&local_50);
      local_50 = pfVar9[-6] - local_40[4];
      iVar7 = 0;
      local_74 = 0;
      local_4c = pfVar9[-5] - local_2c;
      local_48 = pfVar9[-4] - local_28;
      local_44 = pfVar9[-3] - local_24;
      local_40[0] = pfVar9[-2] - local_20;
      local_40[1] = pfVar9[-1] - local_1c;
      local_40[2] = *pfVar9 - local_18;
      local_40[3] = pfVar9[1] - local_14;
      do {
        if ((*(byte *)(iVar8 + *(int *)(param_1 + 0x24)) >> ((char)iVar7 * '\x02' & 0x1fU) & 3) == 0
           ) {
          fVar2 = local_40[iVar7];
          fVar4 = fVar2 - *(float *)(iVar8 + local_74 + 4 + *(int *)(param_1 + 0x24)) * 1.05;
          fVar3 = *(float *)(iVar8 + local_74 + 8 + *(int *)(param_1 + 0x24)) * 1.05 - fVar2;
          if (fVar3 < fVar4) {
            fVar3 = fVar4;
          }
          if (local_64 < fVar3) {
            *param_4 = fVar2;
            local_70 = iVar10;
            local_6c = iVar7;
            local_64 = fVar3;
          }
        }
        local_74 = local_74 + 0x14;
        iVar7 = iVar7 + 1;
      } while (local_74 < 0x3c);
      local_60 = local_60 + -0x3c0;
      pfVar9 = pfVar9 + -8;
      iVar8 = iVar8 + -0x40;
      iVar10 = iVar10 + -1;
    } while (-1 < iVar10);
    if (-1 < local_70) {
      pbVar1 = (byte *)(local_70 * 0x40 + *(int *)(param_1 + 0x24));
      cVar5 = '\x01';
      if (*param_4 <= *(float *)(pbVar1 + local_6c * 0x14 + 4)) {
        cVar5 = '\x03';
      }
      bVar6 = (char)local_6c * '\x02';
      *pbVar1 = ~('\x03' << (bVar6 & 0x1f)) & *pbVar1 | cVar5 << (bVar6 & 0x1f);
      *param_2 = local_70;
      *param_3 = local_6c;
    }
  }
  return;
}

