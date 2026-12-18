// rea decompile_all
// name: FUN_009c2ab0
// address: 0x9c2ab0
// body: available
// range: 0x9c2ab0-0x9c2e3e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009c2ab0(int param_1,int *param_2,int *param_3,int *param_4,int *param_5,
                 undefined4 *param_6)

{
  int iVar1;
  LPVOID pvVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  float10 extraout_ST0;
  int local_3c;
  undefined4 local_38;
  uint local_34;
  int local_30;
  size_t local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18 [6];
  
  iVar3 = *(int *)(param_1 + 4);
  if (0 < iVar3) {
    local_38 = 0xbf800000;
    local_18[3] = 0;
    local_18[4] = 0;
    local_18[5] = -0x80000000;
    local_20 = iVar3;
    FUN_009c2510(param_1,param_2,param_3,&local_38,local_18 + 3);
    local_30 = param_2[1];
    iVar1 = *(int *)(*param_3 + 4) - *param_2;
    if (iVar1 < local_30) {
      local_30 = iVar1;
    }
    local_24 = param_2[3] + param_2[2];
    local_1c = *param_2 + local_30;
    iVar1 = (local_24 * iVar3 + param_2[4]) * local_30;
    iVar3 = param_2[5];
    local_34 = (local_30 < 2) - 1 & 0x20;
    local_28 = iVar3 - local_34;
    pvVar2 = TlsGetValue(DAT_022a13a8);
    local_2c = (iVar3 + 1) * iVar1 * 4;
    iVar3 = FUN_009aa760(*(undefined4 *)((int)pvVar2 + 0x2c),local_2c);
    *param_4 = iVar3;
    *param_5 = iVar1;
    memset((void *)*param_4,0,local_2c);
    if (param_6 != (undefined4 *)0x0) {
      *param_6 = local_38;
    }
    local_3c = *param_2;
    local_18[0] = 0;
    local_18[1] = 0;
    local_18[2] = -1;
    iVar3 = iVar1;
    if (local_3c < local_1c) {
      do {
        iVar3 = iVar3 - param_2[4];
        if (1 < local_30) {
          FUN_009bea20(local_3c,param_2[5]);
        }
        iVar7 = 0;
        if (0 < local_20) {
          local_2c = 0;
          do {
            iVar3 = iVar3 - local_24;
            FUN_009c02b0(*(undefined4 *)(local_2c + *param_3),
                         *param_4 + (param_2[5] * iVar3 + local_34) * 4,param_2[2],param_2[9],
                         param_2[5],local_28,local_38,
                         *(undefined4 *)(local_18[3] + (local_3c - *param_2) * 4),local_18);
            local_2c = local_2c + 0xc;
            iVar7 = iVar7 + 1;
          } while (iVar7 < local_20);
        }
        local_3c = local_3c + 1;
      } while (local_3c < local_1c);
    }
    FUN_00e6bbf0();
    local_1c = FUN_00e6bbf0();
    uVar6 = local_34;
    if (((float10)5.0 < extraout_ST0) && (iVar3 = local_34 - local_1c, iVar3 < param_2[5])) {
      do {
        if (-1 < iVar3) {
          iVar7 = 0;
          if (0 < iVar1) {
            do {
              iVar5 = param_2[5] * iVar7;
              iVar7 = iVar7 + 1;
              *(undefined4 *)(*param_4 + (iVar5 + iVar3) * 4) = 0xff0000ff;
            } while (iVar7 < iVar1);
            uVar6 = local_34;
          }
        }
        iVar3 = FUN_00e6bbf0();
        iVar3 = (iVar3 - local_1c) + uVar6;
      } while (iVar3 < param_2[5]);
    }
    iVar3 = FUN_00e6bbf0();
    if ((0 < iVar3) && (iVar7 = uVar6 - local_1c, iVar7 < param_2[5])) {
      do {
        if ((-1 < iVar7) && (iVar5 = 0, 0 < iVar1)) {
          do {
            *(undefined4 *)(*param_4 + (param_2[5] * iVar5 + iVar7) * 4) = 0xff00ff00;
            iVar4 = param_2[5] * iVar5;
            iVar5 = iVar5 + 1;
            *(undefined4 *)(*param_4 + 4 + (iVar4 + iVar7) * 4) = 0xff00ff00;
          } while (iVar5 < iVar1);
        }
        iVar7 = iVar7 + iVar3;
      } while (iVar7 < param_2[5]);
    }
    if ((char)param_2[8] != '\0') {
      iVar3 = 0;
      if (-1 < local_18[2]) {
        do {
          if (*(int *)(local_18[0] + iVar3 * 8) != -1) break;
          iVar3 = iVar3 + 1;
        } while (iVar3 <= local_18[2]);
      }
      do {
        if ((local_18[2] < iVar3) || (iVar3 = iVar3 + 1, local_18[2] < iVar3)) break;
        do {
          if (*(int *)(local_18[0] + iVar3 * 8) != -1) break;
          iVar3 = iVar3 + 1;
        } while (iVar3 <= local_18[2]);
      } while( true );
    }
    FUN_009de110(&PTR_vftable_01b05524);
    FUN_009ddb80();
    local_18[4] = 0;
    if (-1 < local_18[5]) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_18[3],local_18[5] * 4);
    }
  }
  return;
}

