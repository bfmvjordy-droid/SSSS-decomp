// rea decompile_all
// name: FUN_008efed6
// address: 0x8efed6
// body: available
// range: 0x8efed6-0x8f011a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008efed6(int param_1,undefined4 param_2,uint param_3,uint param_4,int param_5,
                 undefined4 *param_6)

{
  ushort uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 uVar6;
  ushort uVar7;
  ushort *in_ECX;
  undefined1 *in_EDX;
  char *pcVar8;
  undefined4 local_5c;
  char local_58;
  char local_57;
  undefined2 uStack_54;
  short local_52;
  undefined2 uStack_50;
  undefined4 local_44;
  undefined1 *local_40;
  int local_3c;
  undefined4 *local_38;
  uint local_34;
  uint local_30;
  undefined4 local_2c;
  undefined1 local_28;
  char local_27;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_18;
  char local_17;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  local_3c = param_1;
  local_38 = param_6;
  local_2c = param_2;
  local_30 = 0;
  if (param_5 != 0) {
    local_30 = param_4 & 0xffff;
  }
  local_34 = 0;
  if (param_3 != 0) {
    local_40 = (undefined1 *)(param_4 - 1);
    do {
      iVar2 = local_3c;
      if (param_5 == 0) {
        puVar3 = local_40 + 1;
        local_40 = local_40 + 2;
        uVar7 = CONCAT11(*puVar3,*local_40);
        FUN_009052df(*(int *)(local_3c + 0x38) + 0x55c,uVar7,&local_58,
                     *(undefined4 *)(*(int *)(local_3c + 0x38) + 0x38));
        iVar5 = FUN_008e9a3a(local_2c,uVar7,*(undefined4 *)(iVar2 + 0x38));
        if (iVar5 != 1) {
          pcVar8 = "W2012112701:This sound uses AISAC more than %d.";
          goto LAB_008f00ef;
        }
        if (local_52 == -1) {
          if (local_58 != '\x01') goto LAB_008efffc;
          if (in_ECX != (ushort *)0x0) {
            *in_ECX = uVar7;
          }
        }
        else {
          iVar2 = FUN_008dff55(*(undefined4 *)(iVar2 + 0x38),CONCAT22(uStack_50,local_52),&local_28)
          ;
          if (iVar2 != 0) {
            if (local_27 != '\0') {
              *local_38 = 1;
              in_EDX[1] = local_27;
              *(undefined4 *)(in_EDX + 4) = local_24;
              uVar4 = local_20;
              uVar6 = local_28;
              goto LAB_008effe7;
            }
            puVar3 = &local_28;
LAB_008effc0:
            FUN_008edb13(local_2c,uVar7,puVar3);
          }
        }
      }
      else {
        FUN_00905665(*(int *)(local_3c + 0x38) + 0x61c,local_30,&local_5c);
        uVar1 = FUN_008e2675(local_5c);
        if (uVar1 == 0xffff) break;
        uVar7 = uVar1 | 0x8000;
        iVar2 = FUN_008e9a3a(local_2c,uVar7,0);
        if (iVar2 == 1) {
          FUN_008e26a8(uVar1,&local_58);
          if (local_52 == -1) {
LAB_008efffc:
            if ((local_57 != '\0') &&
               (iVar2 = FUN_008e80e5(local_2c,CONCAT22(local_52,uStack_54)), iVar2 == 0x7fffffff)) {
              FUN_008e7a9b(local_2c,CONCAT22(local_52,uStack_54),local_44);
            }
          }
          else {
            iVar2 = FUN_008dff55(0,CONCAT22(uStack_50,local_52),&local_18);
            if (iVar2 != 0) {
              if (local_17 == '\0') {
                puVar3 = &local_18;
                goto LAB_008effc0;
              }
              *local_38 = 1;
              in_EDX[1] = local_17;
              *(undefined4 *)(in_EDX + 4) = local_14;
              uVar4 = local_10;
              uVar6 = local_18;
LAB_008effe7:
              in_EDX[3] = 1;
              *in_EDX = uVar6;
              *(undefined4 *)(in_EDX + 8) = uVar4;
              *(ushort *)(in_EDX + 0xc) = uVar7;
              in_EDX = in_EDX + 0x10;
            }
          }
        }
        else {
          pcVar8 = "W2012051502:This sound uses AISAC more than %d.";
LAB_008f00ef:
          FUN_0091ebd3(1,pcVar8,8);
        }
      }
      local_34 = local_34 + 1;
      local_30 = local_30 + 1;
    } while ((local_34 & 0xffff) < param_3);
  }
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

