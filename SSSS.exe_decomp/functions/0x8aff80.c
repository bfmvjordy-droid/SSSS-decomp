// rea decompile_all
// name: FUN_008aff80
// address: 0x8aff80
// body: available
// range: 0x8aff80-0x8b0254 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008aff80(undefined4 param_1,undefined4 *param_2,int param_3,int param_4,undefined4 param_5)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  piVar4 = param_2 + 0x7d;
  *piVar4 = 0;
  *param_2 = 1;
  iVar5 = FUN_00890840(param_2[0x18],"postscript-cmaps");
  param_2[0x79] = iVar5;
  local_8 = FUN_00890810(*(undefined4 *)(param_2[0x18] + 4),"psaux");
  param_2[0x7a] = local_8;
  iVar6 = FUN_008afd20(param_2);
  if ((iVar6 == 0) && (-1 < param_3)) {
    if (0 < param_3) {
      return 6;
    }
    param_2[4] = param_2[0x68];
    param_2[9] = 0;
    param_2[1] = 0;
    param_2[2] = 0x211;
    if (*(char *)(param_2 + 0x27) != '\0') {
      param_2[2] = 0x215;
    }
    param_2[2] = param_2[2] | 0x800;
    pcVar8 = (char *)param_2[0x24];
    param_2[5] = pcVar8;
    param_2[6] = "Regular";
    if (pcVar8 == (char *)0x0) {
      if (param_2[0x5b] != 0) {
        param_2[5] = param_2[0x5b];
      }
    }
    else {
      pcVar7 = (char *)param_2[0x23];
      if (pcVar7 != (char *)0x0) {
        cVar1 = *pcVar7;
        while (cVar1 != '\0') {
          cVar2 = *pcVar8;
          if (cVar1 == cVar2) {
            pcVar8 = pcVar8 + 1;
LAB_008b005a:
            pcVar7 = pcVar7 + 1;
          }
          else {
            if ((cVar1 == ' ') || (cVar1 == '-')) goto LAB_008b005a;
            if ((cVar2 != ' ') && (cVar2 != '-')) {
              if (*pcVar8 == '\0') {
                param_2[6] = pcVar7;
              }
              break;
            }
            pcVar8 = pcVar8 + 1;
          }
          cVar1 = *pcVar7;
        }
      }
    }
    local_2c = param_2[0x7c];
    local_30 = param_2[0x7b];
    param_2[7] = 0;
    param_2[8] = 0;
    local_34 = 1;
    if (param_4 != 0) {
      local_34 = 0x11;
      local_1c = param_4;
      local_18 = param_5;
    }
    iVar6 = FUN_00896190(*(undefined4 *)(param_2[0x18] + 4),&local_34,0,piVar4);
    if (iVar6 == 0) {
      FUN_00892810(*(undefined4 *)(*piVar4 + 0x58));
      iVar3 = *piVar4;
      param_2[0xd] = *(undefined4 *)(iVar3 + 0x34);
      param_2[0xe] = *(undefined4 *)(iVar3 + 0x38);
      param_2[0xf] = *(undefined4 *)(iVar3 + 0x3c);
      param_2[0x10] = *(undefined4 *)(iVar3 + 0x40);
      *(undefined2 *)(param_2 + 0x11) = *(undefined2 *)(iVar3 + 0x44);
      *(undefined2 *)((int)param_2 + 0x46) = *(undefined2 *)(iVar3 + 0x46);
      *(undefined2 *)(param_2 + 0x12) = *(undefined2 *)(iVar3 + 0x48);
      *(undefined2 *)((int)param_2 + 0x4a) = *(undefined2 *)(iVar3 + 0x4a);
      *(undefined2 *)(param_2 + 0x13) = *(undefined2 *)(iVar3 + 0x4c);
      *(undefined2 *)((int)param_2 + 0x4e) = *(undefined2 *)(iVar3 + 0x4e);
      *(undefined2 *)(param_2 + 0x14) = *(undefined2 *)((int)param_2 + 0x9e);
      *(undefined2 *)((int)param_2 + 0x52) = *(undefined2 *)(param_2 + 0x28);
      param_2[3] = 0;
      if (param_2[0x26] != 0) {
        param_2[3] = 1;
      }
      if ((*(byte *)(iVar3 + 0xc) & 2) != 0) {
        param_2[3] = param_2[3] | 2;
      }
      if ((*(byte *)(iVar3 + 8) & 0x20) != 0) {
        param_2[2] = param_2[2] | 0x20;
      }
      if ((iVar5 != 0) && (local_8 != 0)) {
        piVar4 = *(int **)(local_8 + 0x14);
        local_14 = param_2;
        local_c = 0x10003;
        local_10 = 0x756e6963;
        iVar6 = FUN_00895470(piVar4[3],0,&local_14,0);
        if ((iVar6 == 0) || (iVar6 == 0xa3)) {
          iVar6 = 0;
          switch(param_2[0x5c]) {
          case 1:
            local_10 = 0x41444243;
            local_c = 0x20007;
            iVar5 = piVar4[2];
            break;
          case 2:
            local_10 = 0x41444f42;
            local_c = 7;
            iVar5 = *piVar4;
            break;
          case 3:
            local_10 = 0x6c617431;
            local_c = 0x30007;
            iVar5 = piVar4[3];
            break;
          case 4:
            local_10 = 0x41444245;
            local_c = 0x10007;
            iVar5 = piVar4[1];
            break;
          default:
            goto switchD_008b01e0_default;
          }
          if (iVar5 != 0) {
            iVar6 = FUN_00895470(iVar5,0,&local_14,0);
          }
        }
      }
    }
  }
switchD_008b01e0_default:
  return iVar6;
}

