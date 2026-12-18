// rea decompile_all
// name: FUN_00c30830
// address: 0xc30830
// body: available
// range: 0xc30830-0xc309ca inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c30830(ushort *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  ushort uVar2;
  ushort *puVar3;
  uint uVar4;
  
  param_3[5] = param_2;
  puVar3 = (ushort *)(param_2 + (int)param_1);
  param_3[4] = param_1;
  *param_3 = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  param_3[1] = 0x10;
  if (param_1 < puVar3) {
    do {
      uVar4 = (uint)*param_1;
      if (uVar4 < 0x24) {
switchD_00c30880_switchD:
        switch((&switchD_00c30880::switchdataD_00c309cc)[uVar4]) {
        case (undefined *)0xc30887:
          goto switchD_00c30880_caseD_c30887;
        case (undefined *)0xc30897:
          param_3[1] = param_3[1] + 0x90;
          param_3[2] = param_3[2] + 3;
          param_3[3] = param_3[3] + 3;
          param_3[6] = param_3[6] + -0x10;
          break;
        case (undefined *)0xc308aa:
          param_3[2] = param_3[2] + 3;
          param_3[3] = param_3[3] + 3;
          param_3[1] = param_3[1] + 0x30;
          param_3[6] = param_3[6] + 0x30;
          break;
        case (undefined *)0xc308bd:
          param_3[1] = param_3[1] + 0x80;
          param_3[2] = param_3[2] + 3;
          param_3[3] = param_3[3] + 3;
          param_3[6] = param_3[6] + 0x40;
          param_1 = param_1 + 0x30;
          goto switchD_00c30880_caseD_c308ed;
        case (undefined *)0xc308cf:
          param_3[1] = param_3[1] + 0x40;
          param_3[2] = param_3[2] + 1;
          param_3[3] = param_3[3] + 1;
          param_3[6] = param_3[6] + 0x40;
          param_1 = param_1 + 0x10;
          goto switchD_00c30880_caseD_c308ed;
        case (undefined *)0xc308e0:
          param_3[1] = param_3[1] + 0x30;
          goto LAB_00c308e4;
        case (undefined *)0xc308ea:
          break;
        case (undefined *)0xc308ed:
          goto switchD_00c30880_caseD_c308ed;
        default:
          goto switchD_00c30880_caseD_c308f7;
        case (undefined *)0xc308fc:
          param_3[1] = param_3[1] + 0x40;
LAB_00c308e4:
          param_3[2] = param_3[2] + 1;
          param_3[3] = param_3[3] + 1;
          break;
        case (undefined *)0xc30901:
          param_3[1] = param_3[1] + 0x40;
          param_3[2] = param_3[2] + 2;
          param_3[3] = param_3[3] + 2;
          break;
        case (undefined *)0xc3090c:
          param_3[1] = param_3[1] + 0x50;
          param_3[2] = param_3[2] + 2;
          param_3[3] = param_3[3] + 2;
          param_1 = param_1 + 0x10;
          goto switchD_00c30880_caseD_c308ed;
        case (undefined *)0xc3091b:
          uVar4 = (uint)*(byte *)((int)param_1 + 5);
          param_3[2] = param_3[2] + uVar4;
          param_3[1] = param_3[1] + uVar4 * 0x20;
          param_3[3] = param_3[3] + uVar4;
          break;
        case (undefined *)0xc30934:
          param_3[1] = param_3[1] + 0x30;
          param_3[2] = param_3[2] + 1;
          param_3[3] = param_3[3] + 1;
          param_1 = param_1 + 0x10;
          goto switchD_00c30880_caseD_c308ed;
        case (undefined *)0xc30943:
          uVar2 = param_1[2];
          param_3[1] = param_3[1] + (uint)(byte)uVar2 * 0x30;
          iVar1 = (uint)(byte)uVar2 * 2;
          param_3[2] = param_3[2] + iVar1;
          param_3[3] = param_3[3] + iVar1;
          break;
        case (undefined *)0xc3095f:
          param_3[1] = param_3[1] + 0x40;
          param_3[2] = param_3[2] + 2;
          param_3[3] = param_3[3] + 2;
          param_1 = param_1 + 0x10;
          goto switchD_00c30880_caseD_c308ed;
        case (undefined *)0xc3096d:
          param_3[1] = param_3[1] + 0xc0;
          param_3[2] = param_3[2] + 6;
          param_3[3] = param_3[3] + 6;
          param_1 = param_1 + 0x28;
          goto switchD_00c30880_caseD_c308ed;
        case (undefined *)0xc30987:
          param_3[1] = param_3[1] + 0x40;
          param_3[2] = param_3[2] + 1;
          param_3[3] = param_3[3] + 1;
          param_1 = param_1 + 0x20;
          goto switchD_00c30880_caseD_c308ed;
        case (undefined *)0xc30997:
          param_3[1] = param_3[1] + 0x70;
          param_3[2] = param_3[2] + 2;
          param_3[3] = param_3[3] + 2;
switchD_00c30880_caseD_c309a1:
          param_1 = param_1 + 0x18;
          goto switchD_00c30880_caseD_c308ed;
        case (undefined *)0xc309a1:
          goto switchD_00c30880_caseD_c309a1;
        case (undefined *)0xc309a9:
          param_3[1] = param_3[1] + 0x70;
          param_3[3] = param_3[3] + 2;
          param_1 = param_1 + 0x18;
          goto switchD_00c30880_caseD_c308ed;
        case (undefined *)0xc309b8:
          param_1 = param_1 + 0x48;
          goto switchD_00c30880_caseD_c308ed;
        case (undefined *)0xc309c3:
          param_1 = param_1 + 0x38;
          goto switchD_00c30880_caseD_c308ed;
        }
        param_1 = param_1 + 8;
      }
switchD_00c30880_caseD_c308ed:
    } while (param_1 < puVar3);
switchD_00c30880_caseD_c308f7:
  }
  return;
switchD_00c30880_caseD_c30887:
  param_1 = (ushort *)((int)param_1 + 0xfU & 0xfffffff0);
  uVar4 = (uint)*param_1;
  if (0x23 < uVar4) goto switchD_00c30880_caseD_c308ed;
  goto switchD_00c30880_switchD;
}

