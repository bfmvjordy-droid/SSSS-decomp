// rea decompile_all
// name: FUN_005fea70
// address: 0x5fea70
// body: available
// range: 0x5fea70-0x5feef4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005fea70(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 *puVar9;
  int in_ECX;
  undefined4 uVar10;
  undefined1 *puVar11;
  undefined1 local_50 [4];
  undefined1 local_4c [4];
  undefined1 local_48 [4];
  undefined1 local_44 [4];
  undefined1 local_40 [4];
  undefined1 local_3c [4];
  undefined1 local_38 [4];
  undefined1 local_34 [4];
  undefined1 local_30 [4];
  undefined1 local_2c [4];
  undefined1 local_28 [4];
  undefined1 local_24 [4];
  int local_20;
  undefined1 local_1c [4];
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0f3b3;
  local_10 = ExceptionList;
  local_18 = in_ECX + 4;
  ExceptionList = &local_10;
  FUN_00518a30(&local_14);
  uVar2 = FUN_00518a50(local_1c);
  cVar1 = FUN_00518ae0(uVar2);
  if (cVar1 != '\0') {
    uVar2 = local_14;
    do {
      thunk_FUN_00518790();
      iVar3 = FUN_005f5d90();
      if (iVar3 == -1) goto switchD_005feaea_default;
      uVar4 = FUN_005f5d90();
      switch(uVar4) {
      case 0:
        iVar3 = FUN_005701d0();
        if (iVar3 == 0) {
          local_20 = FUN_004046a0(0x70,0,0xffffffff,0);
          iVar3 = 0;
          local_8 = 0;
          if (local_20 != 0) {
            uVar4 = FUN_005f6020();
            uVar5 = FUN_005f6000(uVar4);
            uVar10 = 0;
            uVar6 = FUN_00526ea0(0,uVar5);
            uVar7 = FUN_00526e90(uVar6);
            iVar3 = FUN_00502e10(uVar7,uVar6,uVar10,uVar5,uVar4);
          }
          local_8 = 0xffffffff;
          if (iVar3 == 0) {
            FUN_005fe8d0();
            puVar11 = local_28;
          }
          else {
            FUN_005f5fc0(iVar3);
            cVar1 = FUN_005f4ee0(2);
            if (cVar1 != '\0') {
              FUN_005f5d80(1);
              goto switchD_005feaea_default;
            }
            FUN_005fe8d0();
            puVar11 = local_24;
          }
          puVar9 = (undefined4 *)FUN_005faad0(puVar11,uVar2);
          local_14 = *puVar9;
        }
        else {
          uVar8 = FUN_005f6040();
          if ((uVar8 & 2) == 0) {
            uVar8 = FUN_005f6040();
            if (((uVar8 & 0xfffffff7) == 0) && (uVar8 = FUN_005f6040(), (uVar8 & 0xffffffef) == 0))
            {
              uVar8 = FUN_005f6040();
              if (((uVar8 & 8) == 0) && (uVar8 = FUN_005f6040(), (uVar8 & 0x10) == 0))
              goto LAB_005fee7b;
              uVar8 = FUN_005f6040();
              cVar1 = FUN_005f4ee0(uVar8 & 8 | 0x10);
              if (cVar1 != '\0') {
                uVar2 = 3;
                goto LAB_005fee84;
              }
              FUN_005fe8d0();
              puVar9 = (undefined4 *)FUN_005faad0(local_30,uVar2);
              local_14 = *puVar9;
            }
            else {
              uVar8 = FUN_005f6040();
              cVar1 = FUN_005f4ee0(uVar8 & 0xffffffe5);
              if (cVar1 != '\0') {
                uVar2 = 2;
                goto LAB_005fee84;
              }
              FUN_005fe8d0();
              puVar9 = (undefined4 *)FUN_005faad0(local_34,uVar2);
              local_14 = *puVar9;
            }
          }
          else {
            cVar1 = FUN_005f4ee0(2);
            if (cVar1 != '\0') {
              uVar2 = 1;
              goto LAB_005fee84;
            }
            FUN_005fe8d0();
            puVar9 = (undefined4 *)FUN_005faad0(local_2c,uVar2);
            local_14 = *puVar9;
          }
        }
        break;
      case 1:
        uVar8 = FUN_005f6040();
        if ((uVar8 & 2) == 0) {
          uVar8 = FUN_005f6040();
          if (((uVar8 & 0xfffffff7) == 0) && (uVar8 = FUN_005f6040(), (uVar8 & 0xffffffef) == 0)) {
            uVar8 = FUN_005f6040();
            if (((uVar8 & 8) == 0) && (uVar8 = FUN_005f6040(), (uVar8 & 0x10) == 0))
            goto LAB_005fee7b;
            uVar8 = FUN_005f6040();
            cVar1 = FUN_005f4ee0(uVar8 & 8 | 0x10);
            if (cVar1 != '\0') {
              uVar2 = 3;
              goto LAB_005fee84;
            }
            FUN_005fe8d0();
            puVar9 = (undefined4 *)FUN_005faad0(local_40,uVar2);
            local_14 = *puVar9;
          }
          else {
            uVar8 = FUN_005f6040();
            cVar1 = FUN_005f4ee0(uVar8 & 0xffffffe5);
            if (cVar1 != '\0') {
              uVar2 = 2;
              goto LAB_005fee84;
            }
            FUN_005fe8d0();
            puVar9 = (undefined4 *)FUN_005faad0(local_44,uVar2);
            local_14 = *puVar9;
          }
        }
        else {
          cVar1 = FUN_005f4f00();
          if (cVar1 != '\0') goto switchD_005feaea_default;
          cVar1 = FUN_005f4f20();
          if (cVar1 == '\0') {
            FUN_005fe8d0();
            puVar9 = (undefined4 *)FUN_005faad0(local_3c,uVar2);
            local_14 = *puVar9;
          }
          else {
            uVar8 = FUN_005f6040();
            cVar1 = FUN_005f4ee0(uVar8 & 0xffffffe5);
            if (cVar1 != '\0') {
              uVar2 = 2;
              goto LAB_005fee84;
            }
            FUN_005fe8d0();
            puVar9 = (undefined4 *)FUN_005faad0(local_38,uVar2);
            local_14 = *puVar9;
          }
        }
        break;
      case 2:
        uVar8 = FUN_005f6040();
        if ((uVar8 & 0xffffffe5) == 0) {
          uVar8 = FUN_005f6040();
          if (((uVar8 & 8) == 0) && (uVar8 = FUN_005f6040(), (uVar8 & 0x10) == 0))
          goto LAB_005fee7b;
          uVar8 = FUN_005f6040();
          cVar1 = FUN_005f4ee0(uVar8 & 8 | 0x10);
          if (cVar1 != '\0') {
            uVar2 = 3;
            goto LAB_005fee84;
          }
          FUN_005fe8d0();
          puVar9 = (undefined4 *)FUN_005faad0(local_4c,uVar2);
          local_14 = *puVar9;
        }
        else {
          cVar1 = FUN_005f4f00();
          if (cVar1 != '\0') goto switchD_005feaea_default;
          cVar1 = FUN_005f4f20();
          if (cVar1 != '\0') {
            uVar8 = FUN_005f6040();
            cVar1 = FUN_005f4ee0(uVar8 & 8 | 0x10);
            if (cVar1 != '\0') {
              uVar2 = 3;
              goto LAB_005fee84;
            }
            goto LAB_005fee7b;
          }
          FUN_005fe8d0();
          puVar9 = (undefined4 *)FUN_005faad0(local_48,uVar2);
          local_14 = *puVar9;
        }
        break;
      case 3:
        uVar8 = FUN_005f6040();
        if (((uVar8 & 8) != 0) || (uVar8 = FUN_005f6040(), (uVar8 & 0x10) != 0)) {
          cVar1 = FUN_005f4f00();
          if (cVar1 != '\0') goto switchD_005feaea_default;
          cVar1 = FUN_005f4f20();
          if (cVar1 == '\0') {
            FUN_005fe8d0();
            puVar9 = (undefined4 *)FUN_005faad0(local_50,uVar2);
            local_14 = *puVar9;
            break;
          }
        }
LAB_005fee7b:
        FUN_005f5d70(0);
        uVar2 = 0xffffffff;
LAB_005fee84:
        FUN_005f5d80(uVar2);
      default:
switchD_005feaea_default:
        FUN_005187d0();
      }
      uVar2 = local_14;
      uVar4 = FUN_00518a50(local_1c);
      cVar1 = FUN_00518ae0(uVar4);
    } while (cVar1 != '\0');
  }
  ExceptionList = local_10;
  return;
}

