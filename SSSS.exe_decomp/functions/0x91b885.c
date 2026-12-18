// rea decompile_all
// name: FUN_0091b885
// address: 0x91b885
// body: available
// range: 0x91b885-0x91bb42 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0091b885(int *param_1,uint param_2,uint param_3,int *param_4,int param_5,code *param_6,
                 undefined4 param_7)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  int *piVar8;
  size_t sVar9;
  uint uVar10;
  bool bVar11;
  uint local_94;
  undefined1 local_90 [4];
  undefined4 auStack_8c [15];
  uint local_50;
  undefined4 local_4c [16];
  uint local_c;
  uint local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_4c + 0x12);
  local_94 = 0;
  if (*param_1 != param_1[7]) {
    fVar4 = (float)param_1[9];
    if (param_1[9] < 0) {
      fVar4 = fVar4 + 4.2949673e+09;
    }
    if (param_3 != 0) {
      do {
        iVar1 = param_1[9];
        iVar2 = param_1[8];
        uVar7 = iVar1 - iVar2;
        if (uVar7 == 0) break;
        uVar10 = param_3 - local_94;
        if (uVar7 <= param_3 - local_94) {
          uVar10 = uVar7;
        }
        fVar5 = (float)iVar2;
        if (iVar2 < 0) {
          fVar5 = fVar5 + 4.2949673e+09;
        }
        fVar6 = (float)iVar1;
        if (iVar1 < 0) {
          fVar6 = fVar6 + 4.2949673e+09;
        }
        FUN_0091ae07(param_1,uVar10,local_4c);
        FUN_0091ae90(param_1,param_1[7],uVar10,local_90);
        bVar11 = local_50 < local_c;
        bVar3 = local_c < local_50;
        if (bVar3) {
          local_50 = local_c;
        }
        if (!bVar3 && bVar11) {
          local_c = local_50;
        }
        uVar7 = 0;
        if (param_2 != 0) {
          piVar8 = param_4;
          do {
            (*param_6)(param_7,local_c,*piVar8 + local_94 * 4,
                       *(int *)((param_5 - (int)param_4) + (int)piVar8) + local_94 * 4,
                       local_4c[uVar7 * 2 + 1],auStack_8c[uVar7 * 2],local_4c[uVar7 * 2],
                       fVar5 / fVar6,1.0 / fVar4);
            uVar7 = uVar7 + 1;
            piVar8 = piVar8 + 1;
          } while (uVar7 < param_2);
        }
        if (uVar7 < (uint)param_1[4]) {
          sVar9 = local_c << 2;
          do {
            memset((void *)local_4c[uVar7 * 2],0,sVar9);
            uVar7 = uVar7 + 1;
          } while (uVar7 < (uint)param_1[4]);
        }
        local_94 = local_94 + local_c;
        param_1[8] = param_1[8] + local_c;
        param_1[3] = (param_1[3] + local_c) % (uint)param_1[5];
        param_1[2] = (param_1[2] + local_c) % (uint)param_1[5];
      } while (local_94 < param_3);
    }
    if ((uint)param_1[9] <= (uint)param_1[8]) {
      FUN_0091ad12(param_1,param_1[7]);
    }
  }
  while (local_94 < param_3) {
    FUN_0091ae07(param_1,param_3 - local_94,local_4c);
    uVar7 = 0;
    if (param_2 != 0) {
      piVar8 = param_4;
      do {
        (*param_6)(param_7,local_c,*piVar8 + local_94 * 4,
                   *(int *)((int)piVar8 + (param_5 - (int)param_4)) + local_94 * 4,
                   local_4c[uVar7 * 2 + 1],0,local_4c[uVar7 * 2],0,0);
        uVar7 = uVar7 + 1;
        piVar8 = piVar8 + 1;
      } while (uVar7 < param_2);
    }
    if (uVar7 < (uint)param_1[4]) {
      sVar9 = local_c << 2;
      do {
        memset((void *)local_4c[uVar7 * 2],0,sVar9);
        uVar7 = uVar7 + 1;
      } while (uVar7 < (uint)param_1[4]);
    }
    param_1[3] = (param_1[3] + local_c) % (uint)param_1[5];
    local_94 = local_94 + local_c;
    param_1[2] = (param_1[2] + local_c) % (uint)param_1[5];
  }
  __security_check_cookie(local_8 ^ (uint)(local_4c + 0x12));
  return;
}

