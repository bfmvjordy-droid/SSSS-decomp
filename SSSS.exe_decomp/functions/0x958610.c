// rea decompile_all
// name: FUN_00958610
// address: 0x958610
// body: available
// range: 0x958610-0x9587c1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00958610(int param_1,int *param_2,int *param_3,int *param_4)

{
  short sVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 local_10;
  int local_8;
  
  uVar2 = *(uint *)(param_1 + 0x1284);
  puVar5 = *(undefined1 **)(param_1 + 0x128c);
  iVar7 = *(int *)(param_1 + 0x1288);
  uVar8 = *(uint *)(param_1 + 0x1280);
  uVar6 = uVar8 >> 0x15;
  local_10 = 0;
  if (0x15 < iVar7) {
    uVar6 = uVar6 | uVar2 >> (0x35U - (char)iVar7 & 0x1f);
  }
  if ((uVar6 & 0xffffff80) == 0) {
    iVar4 = DAT_026baa5c;
  }
  else {
    uVar6 = uVar6 >> 6;
    iVar4 = DAT_026baa24;
  }
  sVar1 = *(short *)(iVar4 + uVar6 * 2);
  local_8 = (int)(char)sVar1;
  if (local_8 == 0x7f) {
    local_10 = 0xffffffff;
  }
  else {
    iVar7 = iVar7 + ((uint)(int)sVar1 >> 8 & 0xff);
    if (iVar7 < 0x20) {
      uVar8 = uVar8 << ((byte)((ushort)sVar1 >> 8) & 0x1f);
    }
    else {
      iVar7 = iVar7 + -0x20;
      uVar8 = uVar2 << ((byte)iVar7 & 0x1f);
      uVar2 = CONCAT31(CONCAT21(CONCAT11(*puVar5,puVar5[1]),puVar5[2]),puVar5[3]);
      puVar5 = puVar5 + 4;
    }
    if (local_8 == 0) {
      *param_3 = *param_4;
    }
    else {
      iVar4 = param_2[1];
      if (iVar4 != 0) {
        bVar3 = (byte)(0x20 - iVar4);
        if (iVar7 < 0x20 - iVar4) {
          iVar7 = iVar7 + iVar4;
          uVar6 = uVar8 >> (bVar3 & 0x1f);
          uVar8 = uVar8 << ((byte)param_2[1] & 0x1f);
        }
        else {
          iVar7 = iVar7 + -0x20 + iVar4;
          if (iVar7 == 0) {
            uVar6 = uVar8 >> (bVar3 & 0x1f);
            uVar8 = uVar2;
          }
          else {
            uVar6 = (uVar2 >> ((char)iVar4 - (byte)iVar7 & 0x1f) | uVar8) >> (bVar3 & 0x1f);
            uVar8 = uVar2 << ((byte)iVar7 & 0x1f);
          }
          uVar2 = CONCAT31(CONCAT21(CONCAT11(*puVar5,puVar5[1]),puVar5[2]),puVar5[3]);
          puVar5 = puVar5 + 4;
        }
        iVar4 = (param_2[3] - uVar6) + -1;
        local_8 = local_8 << ((byte)param_2[1] & 0x1f);
        if (0 < local_8) {
          iVar4 = -iVar4;
        }
        local_8 = local_8 + iVar4;
      }
      iVar4 = (*param_4 + local_8 << ((byte)param_2[2] & 0x1f)) >> ((byte)param_2[2] & 0x1f);
      *param_3 = iVar4;
      *param_4 = iVar4;
    }
    if (*param_2 != 0) {
      *param_3 = *param_3 << 1;
    }
  }
  *(uint *)(param_1 + 0x1280) = uVar8;
  *(int *)(param_1 + 0x1288) = iVar7;
  *(uint *)(param_1 + 0x1284) = uVar2;
  *(undefined1 **)(param_1 + 0x128c) = puVar5;
  return local_10;
}

