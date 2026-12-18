// rea decompile_all
// name: FUN_00db9640
// address: 0xdb9640
// body: available
// range: 0xdb9640-0xdb9857 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00db9640(uint *param_1,undefined4 *param_2,undefined4 param_3,uint *param_4,int *param_5)

{
  uint *puVar1;
  int iVar2;
  bool bVar3;
  float fVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 *local_1c;
  undefined4 *local_18;
  uint local_14;
  uint local_10;
  uint local_c [2];
  undefined4 *local_4;
  
  iVar2 = (int)param_2;
  uVar7 = *param_1;
  local_14 = param_1[2];
  puVar1 = param_1 + 1;
  uVar11 = *puVar1;
  local_1c = (undefined4 *)(uVar7 + (uVar11 + local_14) * 0x14);
  param_1 = (uint *)(uVar7 + uVar11 * 0x14);
  local_c[1] = 0;
  local_18 = local_1c;
  local_10 = uVar7;
  local_c[0] = uVar7;
  local_4 = local_1c;
  if (uVar7 < param_1) {
    do {
      uVar10 = 0;
      bVar3 = *(float *)(iVar2 + 0x68) < *(float *)(local_10 + 0xc);
      if (*(float *)(iVar2 + 100) <= *(float *)(local_10 + 8)) {
        if (bVar3) {
          uVar10 = 2;
        }
      }
      else if (bVar3) {
        uVar10 = 3;
      }
      else {
        uVar10 = 1;
      }
      FUN_00dba4a0(uVar10,iVar2,param_3,&local_14,local_c + 1,&local_10,&param_1,&local_18,&local_1c
                  );
    } while (local_10 < param_1);
  }
  param_2 = local_1c;
  FUN_00dba980(local_c,&param_1,&local_18,&param_2,&local_1c,&local_4,iVar2);
  uVar7 = (int)((int)param_1 - uVar7) / 0x14;
  param_4[1] = uVar7;
  fVar4 = ((float)(int)uVar7 * (float)(int)local_14) / (float)(int)*puVar1;
  uVar7 = (uint)fVar4 >> 0x17 & 0xff;
  iVar8 = uVar7 - 0x7f;
  iVar2 = uVar7 - 0x97;
  uVar12 = ~(iVar2 >> 0x1f);
  uVar7 = (uint)fVar4 & ~((int)ABS(fVar4) + -1 >> 0x1f);
  bVar6 = (byte)(iVar2 >> 0x1f);
  bVar5 = 0x17U - (char)iVar8 & bVar6;
  uVar11 = (uVar7 & 0x7fffff | 0x800000) & (-0x800000 >> ((bVar6 & 0xf7) - bVar5 & 0x1f) | uVar12);
  param_4[2] = ((int)(((uVar11 * 2 - 1 | (int)uVar7 >> 0x1f) - uVar11) + 1 & ~(iVar8 >> 0x1f)) >>
               (bVar5 & 0x1f)) << ((char)((uint)fVar4 >> 0x17) + 0x6aU & (byte)uVar12 & 0x1f);
  param_5[1] = ((int)param_2 - (int)local_18) / 0x14;
  param_5[2] = local_14 - param_4[2];
  *param_4 = local_c[0];
  puVar9 = (undefined4 *)((int)param_1 + param_4[2] * 0x14);
  *param_5 = (int)puVar9;
  if (param_5[2] != 0) {
    for (; local_18 < param_2; local_18 = local_18 + 5) {
      *puVar9 = *local_18;
      puVar9[1] = local_18[1];
      puVar9[2] = local_18[2];
      puVar9[3] = local_18[3];
      puVar9[4] = local_18[4];
      puVar9 = puVar9 + 5;
    }
  }
  return;
}

