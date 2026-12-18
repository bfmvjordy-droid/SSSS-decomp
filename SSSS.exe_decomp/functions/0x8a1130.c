// rea decompile_all
// name: FUN_008a1130
// address: 0x8a1130
// body: available
// range: 0x8a1130-0x8a1278 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008a1130(byte *param_1,int param_2,char param_3,int param_4)

{
  int iVar1;
  byte bVar2;
  int *in_EAX;
  byte *pbVar3;
  int in_ECX;
  int iVar4;
  byte bVar5;
  uint in_EDX;
  byte bVar6;
  int iVar7;
  uint uVar8;
  int local_1c;
  byte *local_14;
  int local_10;
  uint local_c;
  
  iVar1 = in_EAX[2];
  iVar4 = in_EAX[3];
  if (iVar1 < 0) {
    iVar4 = iVar4 - (*in_EAX + -1) * iVar1;
  }
  local_14 = (byte *)(((int)in_EDX >> 3) + iVar4 + iVar1 * param_4);
  uVar8 = 0;
  local_c = 0;
  if (0 < in_ECX) {
    bVar6 = (byte)in_EDX & 7;
    bVar2 = 8 - bVar6;
    local_1c = in_ECX;
    do {
      pbVar3 = local_14;
      local_10 = param_2;
      if (7 < param_2) {
        iVar4 = -uVar8;
        iVar7 = param_2 + -8;
        do {
          local_10 = iVar7;
          iVar7 = iVar4 + 8;
          if (uVar8 < 8) {
            bVar5 = *param_1;
            param_1 = param_1 + 1;
            uVar8 = uVar8 + 8;
            local_c = (uint)(ushort)((ushort)local_c | (ushort)bVar5 << ((byte)(iVar4 + 8) & 0x1f));
            iVar7 = iVar4;
          }
          bVar5 = (byte)(local_c >> 8);
          if ((in_EDX & 7) == 0) {
            *pbVar3 = *pbVar3 | bVar5;
          }
          else {
            *pbVar3 = *pbVar3 | bVar5 >> bVar6;
            pbVar3[1] = pbVar3[1] | bVar5 << (bVar2 & 0x1f);
          }
          local_c = local_c << 8;
          pbVar3 = pbVar3 + 1;
          uVar8 = uVar8 - 8;
          iVar4 = iVar7;
          iVar7 = local_10 + -8;
        } while (-1 < local_10 + -8);
      }
      if (0 < local_10) {
        if ((int)uVar8 < local_10) {
          bVar5 = *param_1;
          param_1 = param_1 + 1;
          local_c._0_2_ = (ushort)local_c | (ushort)bVar5 << (8U - (char)uVar8 & 0x1f);
          uVar8 = uVar8 + 8;
        }
        bVar5 = ~(byte)(0xff >> ((byte)local_10 & 0x1f)) & (byte)((ushort)local_c >> 8);
        *pbVar3 = *pbVar3 | bVar5 >> bVar6;
        if ((int)(uint)bVar2 < local_10) {
          pbVar3[1] = pbVar3[1] | bVar5 << (bVar2 & 0x1f);
        }
        local_c = (uint)(ushort)((ushort)local_c << ((byte)local_10 & 0x1f));
        uVar8 = uVar8 - local_10;
      }
      if (param_3 != '\0') {
        uVar8 = 0;
        local_c = 0;
      }
      local_14 = local_14 + iVar1;
      local_1c = local_1c + -1;
    } while (0 < local_1c);
  }
  return;
}

