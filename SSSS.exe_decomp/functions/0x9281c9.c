// rea decompile_all
// name: FUN_009281c9
// address: 0x9281c9
// body: available
// range: 0x9281c9-0x9283be inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_009281c9(uint param_1,uint param_2,byte *param_3,uint param_4,int *param_5,
                undefined4 param_6,int param_7,uint param_8)

{
  byte bVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  short *psVar11;
  short *local_1c;
  int local_18;
  int local_8;
  
  iVar7 = param_1;
  param_1 = param_4 / ((uint)*(byte *)(param_1 + 0xa0) * 0x12);
  if (param_8 >> 5 <= param_1) {
    param_1 = param_8 >> 5;
  }
  uVar8 = param_2 + 0x1f >> 5;
  if (uVar8 <= param_1) {
    param_1 = uVar8;
  }
  sVar3 = *(short *)(iVar7 + 0xa8);
  sVar4 = *(short *)(iVar7 + 0xaa);
  param_2 = 0;
  if (param_1 != 0) {
    local_8 = 0;
    do {
      param_8 = 0;
      if (*(char *)(iVar7 + 0xa0) != '\0') {
        local_1c = (short *)(iVar7 + 0xae);
        do {
          bVar1 = *param_3;
          bVar2 = param_3[1];
          if ((bVar1 & 0x80) != 0) goto LAB_009283a4;
          param_3 = param_3 + 2;
          uVar5 = *(ushort *)(iVar7 + 0xa2);
          local_18 = 0x10;
          *(ushort *)(iVar7 + 0xa2) =
               *(short *)(iVar7 + 0xa4) * uVar5 + *(short *)(iVar7 + 0xa6) & 0x7fff;
          param_4 = (uint)local_1c[-1];
          iVar10 = (int)*local_1c;
          psVar11 = (short *)(*(int *)(param_7 + param_8 * 4) + local_8);
          iVar9 = (int)(short)(((uVar5 ^ CONCAT11(bVar1,bVar2)) & 0x1fff) + 1);
          do {
            bVar1 = *param_3;
            iVar6 = *(int *)(&DAT_018582e8 + ((int)(char)bVar1 & 0xfU) * 4);
            param_3 = param_3 + 1;
            iVar10 = ((int)(iVar10 * sVar4 + param_4 * (int)sVar3) >> 0xc) +
                     iVar9 * ((int)(char)bVar1 >> 4);
            if ((0x7fff < iVar10) || (iVar10 < -0x8000)) {
              if (iVar10 < -0x8000) {
                iVar10 = -0x8000;
              }
              else if (0x7fff < iVar10) {
                iVar10 = 0x7fff;
              }
            }
            *psVar11 = (short)iVar10;
            param_4 = ((int)(param_4 * (int)sVar4 + iVar10 * sVar3) >> 0xc) + iVar9 * iVar6;
            if ((0x7fff < (int)param_4) || ((int)param_4 < -0x8000)) {
              if ((int)param_4 < -0x8000) {
                param_4 = -0x8000;
              }
              else if (0x7fff < (int)param_4) {
                param_4 = 0x7fff;
              }
            }
            psVar11[1] = (short)param_4;
            psVar11 = psVar11 + 2;
            local_18 = local_18 + -1;
          } while (local_18 != 0);
          param_8 = param_8 + 1;
          local_1c[-1] = (short)param_4;
          *local_1c = (short)iVar10;
          local_1c = local_1c + 2;
        } while (param_8 < *(byte *)(iVar7 + 0xa0));
      }
      param_2 = param_2 + 1;
      local_8 = local_8 + 0x40;
    } while (param_2 < param_1);
  }
LAB_009283a4:
  *param_5 = *(byte *)(iVar7 + 0xa0) * param_2 * 0x12;
  return param_2 << 5;
}

