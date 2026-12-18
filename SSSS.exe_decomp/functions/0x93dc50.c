// rea decompile_all
// name: FUN_0093dc50
// address: 0x93dc50
// body: available
// range: 0x93dc50-0x93dead inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x0093dcad) */

int FUN_0093dc50(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  ushort in_FPUControlWord;
  undefined1 local_9c [60];
  undefined1 local_60 [60];
  undefined4 local_24;
  int local_20;
  uint local_1c;
  longlong local_18;
  undefined4 local_10;
  uint local_c;
  int local_8;
  
  iVar5 = (((*(int *)(param_2 + 100) < 0) - 1 & 0xd) + *(int *)(param_2 + 0x2c)) * 0x16 + 200;
  local_8 = iVar5;
  if ((*(int *)(param_1 + 0x1314) != 1) || (*(int *)(param_1 + 0x1318) == 0)) {
    uVar1 = *(uint *)(param_2 + 0x14);
    if (*(uint *)(param_2 + 0x14) == 0xffffffff) {
      local_1c = *(uint *)(param_2 + 8) >> 3;
      local_10 = CONCAT22(in_FPUControlWord,(undefined2)local_10);
      local_c = in_FPUControlWord | 0xc00;
      local_18 = (longlong)ROUND((float)local_1c * *(float *)(param_2 + 4));
      uVar1 = (uint)local_18;
      if ((uint)local_18 < *(uint *)(param_2 + 0x10)) {
        uVar1 = *(uint *)(param_2 + 0x10);
      }
    }
    if (uVar1 < 0x2800) {
      uVar1 = 0x2800;
    }
    if (*(int *)(param_1 + 0x10e4) == 0) {
      iVar2 = FUN_0093b3c0();
      if ((iVar2 == 1) || (uVar3 = *(uint *)(param_2 + 0xc), uVar3 < 0x2800)) {
        uVar3 = 0x2800;
      }
      local_18 = 0x100000001;
      local_8 = FUN_00e706ce(uVar1 + 0x800 & 0xfffff800,uVar3,0x40,&local_18);
      local_8 = iVar5 + local_8;
    }
  }
  iVar5 = 0;
  if (*(int *)(param_2 + 0x18) == 0) {
LAB_0093de62:
    iVar5 = local_8;
    iVar2 = FUN_00940a40(param_2);
    iVar5 = iVar5 + iVar2;
    if (-1 < *(int *)(param_2 + 100)) {
      iVar2 = FUN_00940a80(param_1,param_2 + 0x68 + *(int *)(param_2 + 100) * 0x14);
      iVar5 = iVar5 + iVar2;
    }
    local_18 = 0x100000001;
    iVar2 = FUN_00e708de(0,0x40,&local_18);
    return iVar2 + iVar5;
  }
  iVar2 = *(int *)(param_2 + 0x4c);
  local_20 = param_2 + 0x1c;
  local_10 = 0;
  local_24 = 0;
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  if (DAT_01ffd5a8 != 0) {
    piVar4 = &DAT_01ffd530;
    do {
      if (*piVar4 == iVar2) {
        local_c = (&DAT_01ffd534)[iVar5 * 3];
        if (local_c != 0) {
          FUN_0093b470(0,0);
          FUN_009428f0(local_c,local_60,&local_10,&local_24);
          local_8 = local_8 + local_10;
          if (*(int *)(param_2 + 0x2f4) != 0) {
            local_c = 0;
            local_1c = 0;
            iVar5 = FUN_00938cc0();
            if (iVar5 == 0) {
              *(undefined4 *)(param_1 + 0x130c) = 1;
              FUN_0091eafb(0,
                           "E11030702M:Not found any avilable codec for the alpha stream. Attach a codec module before the Initialize function"
                           ,0,0,param_1);
              return -1;
            }
            FUN_0093b530(local_20,0,0);
            FUN_00942ec0(iVar5,local_9c,&local_c,&local_1c);
            local_8 = local_8 + local_c;
          }
          goto LAB_0093de62;
        }
        break;
      }
      iVar5 = iVar5 + 1;
      piVar4 = piVar4 + 3;
    } while (iVar5 < (int)(uint)DAT_01ffd5a8);
  }
  *(undefined4 *)(param_1 + 0x130c) = 1;
  FUN_0091eafb(0,
               "E11030202M:No available decoder is attached for the video stream. Attach a decoder module before the Initialize function."
               ,0,0,param_1);
  return -1;
}

