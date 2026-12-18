// rea decompile_all
// name: FUN_0061edd0
// address: 0x61edd0
// body: available
// range: 0x61edd0-0x61f067 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


bool FUN_0061edd0(int *param_1,int *param_2,int *param_3,int *param_4,undefined4 *param_5,
                 undefined4 *param_6)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  int in_ECX;
  byte *pbVar6;
  char *pcVar7;
  bool bVar8;
  undefined1 local_30 [16];
  undefined4 local_20;
  byte *local_1c;
  int local_18;
  
  iVar3 = *(int *)(in_ECX + 4);
  FUN_00617c30();
  local_20 = FUN_00619890();
  *param_1 = iVar3;
  puVar2 = (undefined4 *)FUN_00619b00(local_30,"PositionA",PTR_DAT_01ed7834);
  *param_5 = *puVar2;
  param_5[1] = puVar2[1];
  param_5[2] = puVar2[2];
  param_5[3] = puVar2[3];
  iVar3 = FUN_006198a0();
  while (iVar3 == 0) {
    uVar4 = FUN_006198d0();
    FUN_00413510(uVar4);
    iVar3 = FUN_006198b0();
    *param_1 = iVar3;
    if (iVar3 == 0) {
      return false;
    }
    iVar3 = FUN_00619900();
    if (iVar3 == 0) {
      return false;
    }
    iVar3 = FUN_006198a0();
  }
  iVar3 = FUN_006198f0();
  if (iVar3 != 0) {
    iVar3 = FUN_006198c0();
    *param_3 = iVar3;
    if ((iVar3 == 0) || (iVar3 = FUN_00619900(), iVar3 != 0)) {
      iVar3 = FUN_00619910();
      *param_3 = iVar3;
    }
    if (*param_3 != 0) {
      local_1c = (byte *)FUN_00619b60("Object",&DAT_01186f22);
      local_18 = FUN_00617c30();
      pbVar6 = &DAT_01187088;
      pbVar5 = local_1c;
      do {
        bVar1 = *pbVar5;
        bVar8 = bVar1 < *pbVar6;
        if (bVar1 != *pbVar6) {
LAB_0061ef10:
          iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_0061ef15;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar5[1];
        bVar8 = bVar1 < pbVar6[1];
        if (bVar1 != pbVar6[1]) goto LAB_0061ef10;
        pbVar5 = pbVar5 + 2;
        pbVar6 = pbVar6 + 2;
      } while (bVar1 != 0);
      iVar3 = 0;
LAB_0061ef15:
      if (iVar3 != 0) {
        local_18 = FUN_00654620(local_1c);
      }
      if ((local_18 != 0) && (iVar3 = FUN_0061e220(), iVar3 == 1)) {
        pbVar6 = (byte *)FUN_00619b60(&DAT_01187090,&DAT_01186f23);
        pcVar7 = "@parent";
        pbVar5 = pbVar6;
        do {
          bVar1 = *pbVar5;
          bVar8 = bVar1 < (byte)*pcVar7;
          if (bVar1 != *pcVar7) {
LAB_0061ef80:
            iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
            goto LAB_0061ef85;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar5[1];
          bVar8 = bVar1 < (byte)pcVar7[1];
          if (bVar1 != pcVar7[1]) goto LAB_0061ef80;
          pbVar5 = pbVar5 + 2;
          pcVar7 = pcVar7 + 2;
        } while (bVar1 != 0);
        iVar3 = 0;
LAB_0061ef85:
        if (iVar3 == 0) {
          iVar3 = FUN_006198b0();
        }
        else {
          iVar3 = FUN_00642c10(pbVar6);
        }
        *param_2 = iVar3;
        if (iVar3 != 0) {
          puVar2 = (undefined4 *)FUN_00619b00(local_30,"PositionB",PTR_DAT_01ed7834);
          *param_6 = *puVar2;
          param_6[1] = puVar2[1];
          param_6[2] = puVar2[2];
          param_6[3] = puVar2[3];
          iVar3 = FUN_006198a0();
          while (iVar3 == 0) {
            uVar4 = FUN_006198d0();
            FUN_00413510(uVar4);
            iVar3 = FUN_006198b0();
            *param_2 = iVar3;
            if (iVar3 == 0) {
              return false;
            }
            iVar3 = FUN_00619900();
            if (iVar3 == 0) {
              return false;
            }
            iVar3 = FUN_006198a0();
          }
          iVar3 = FUN_006198f0();
          if (iVar3 != 0) {
            iVar3 = FUN_006198c0();
            *param_4 = iVar3;
            if ((iVar3 == 0) || (iVar3 = FUN_00619900(), iVar3 != 0)) {
              iVar3 = FUN_00619910();
              *param_4 = iVar3;
            }
            return *param_4 != 0;
          }
        }
      }
    }
  }
  return false;
}

