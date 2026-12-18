// rea decompile_all
// name: FUN_009e8990
// address: 0x9e8990
// body: available
// range: 0x9e8990-0x9e8cf2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009e8990(int param_1,void *param_2,int param_3,void *param_4,int param_5)

{
  short sVar1;
  short sVar2;
  int iVar3;
  short *psVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined2 *puVar7;
  int iVar8;
  undefined1 local_100 [256];
  
  if (param_1 == param_3) {
    iVar3 = FUN_009dbc30(param_1);
    memcpy(param_4,param_2,*(short *)(iVar3 + 8) * param_5);
    return;
  }
  switch(param_1) {
  case 1:
    FUN_009e7cc0(param_2,param_3,param_4,param_5);
    return;
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
    if (param_3 == 1) {
      FUN_009e7bb0(param_1,param_2,param_4,param_5);
      return;
    }
    iVar3 = FUN_009dbc30(param_1);
    iVar8 = FUN_009dbc30(param_3);
    sVar1 = *(short *)(iVar8 + 8);
    sVar2 = *(short *)(iVar3 + 8);
    if (sVar2 == sVar1) {
      memcpy(param_4,param_2,sVar2 * param_5);
      return;
    }
    if (0 < param_5) {
      do {
        iVar3 = param_5;
        if (0x40 < param_5) {
          iVar3 = 0x40;
        }
        FUN_009e81e0(param_1,param_2,local_100,iVar3);
        FUN_009e8330(local_100,param_3,param_4,iVar3);
        param_2 = (void *)((int)param_2 + sVar2 * 0x40);
        param_4 = (void *)((int)param_4 + sVar1 * 0x40);
        param_5 = param_5 - iVar3;
      } while (0 < param_5);
      return;
    }
    break;
  case 7:
    FUN_009e8330(param_2,param_3,param_4,param_5);
    return;
  case 8:
    FUN_009e84c0(param_2,param_3,param_4,param_5);
    return;
  case 9:
  case 10:
    FUN_009e7dd0(param_2,param_3,param_4,param_5);
    return;
  case 0xb:
    if (param_3 == 0x20) {
      iVar3 = 0;
      if (3 < param_5) {
        iVar8 = (param_5 - 4U >> 2) + 1;
        iVar3 = iVar8 * 4;
        puVar5 = (undefined4 *)((int)param_2 + 8);
        puVar7 = (undefined2 *)((int)param_4 + 4);
        do {
          puVar7[-2] = (short)((uint)puVar5[-2] >> 0x10);
          puVar7[-1] = (short)((uint)puVar5[-1] >> 0x10);
          *puVar7 = (short)((uint)*puVar5 >> 0x10);
          iVar8 = iVar8 + -1;
          puVar7[1] = (short)((uint)puVar5[1] >> 0x10);
          puVar5 = puVar5 + 4;
          puVar7 = puVar7 + 4;
        } while (iVar8 != 0);
      }
      while (iVar3 < param_5) {
        iVar8 = iVar3 * 4;
        iVar3 = iVar3 + 1;
        *(short *)((int)param_4 + iVar3 * 2 + -2) =
             (short)((uint)*(undefined4 *)((int)param_2 + iVar8) >> 0x10);
      }
    }
    break;
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
    break;
  case 0x20:
    if (param_3 == 0xb) {
      iVar3 = 0;
      if (3 < param_5) {
        psVar4 = (short *)((int)param_2 + 4);
        iVar8 = (param_5 - 4U >> 2) + 1;
        piVar6 = (int *)((int)param_4 + 8);
        iVar3 = iVar8 * 4;
        do {
          piVar6[-2] = (int)psVar4[-2] << 0x10;
          piVar6[-1] = (int)psVar4[-1] << 0x10;
          *piVar6 = (int)*psVar4 << 0x10;
          piVar6[1] = (int)psVar4[1] << 0x10;
          psVar4 = psVar4 + 4;
          piVar6 = piVar6 + 4;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      }
      if (iVar3 < param_5) {
        do {
          *(int *)((int)param_4 + iVar3 * 4) = (int)*(short *)((int)param_2 + iVar3 * 2) << 0x10;
          iVar3 = iVar3 + 1;
        } while (iVar3 < param_5);
        return;
      }
    }
    break;
  default:
    goto switchD_009e89ef_default;
  }
switchD_009e89ef_default:
  return;
}

