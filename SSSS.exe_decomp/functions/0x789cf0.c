// rea decompile_all
// name: FUN_00789cf0
// address: 0x789cf0
// body: available
// range: 0x789cf0-0x789d98 inclusive
// range: 0x789da0-0x78a0a6 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00789cf0(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined1 *puVar4;
  float10 fVar5;
  undefined1 local_d0 [16];
  undefined4 local_c0;
  float local_bc;
  undefined4 local_b8;
  undefined4 local_88;
  int local_80;
  undefined4 local_68;
  int local_60;
  undefined4 local_5c;
  int local_58;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c;
  int local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  
  local_20 = FUN_00782e00(*(undefined4 *)(in_ECX + 0xdc),2);
  if ((local_20 != 0) && (local_28 = *(int *)(local_20 + 8), local_28 != 0)) {
    FUN_00519bc0();
    local_18 = FUN_00519b60();
    local_30 = in_ECX + 0x70;
    local_1c = 0;
    do {
      iVar2 = local_1c;
      iVar1 = FUN_00788f30(local_d0,local_30,local_1c == 1);
      if (iVar1 == 0) {
        return;
      }
      local_24 = 0;
      if (0 < *(int *)(local_20 + 4)) {
        local_14 = (undefined1 *)(local_28 + 9);
        do {
          puVar4 = local_14;
          iVar2 = FUN_00782eb0(local_d0,local_14 + -9);
          if ((iVar2 == 0) || ((puVar4[0x27] != '\0' && (iVar2 = FUN_0052a410(0), iVar2 == 0))))
          goto switchD_00789dde_caseD_2;
          switch(*puVar4) {
          case 0:
            local_2c = FUN_00603b50();
            FUN_0077f050();
            puVar4 = local_14;
            local_80 = (int)*(short *)(local_14 + 7);
            FUN_004cfb30(&local_c0,local_2c);
            if (local_80 != 9) {
              fVar5 = (float10)FUN_0077bb70();
              local_bc = (float)fVar5;
            }
            local_68 = FUN_00783280(local_18,(int)*(short *)(puVar4 + 9));
            puVar3 = &local_c0;
            FUN_00766b30(puVar3);
            FUN_00765dc0(puVar3);
            puVar4 = local_14;
            break;
          case 1:
            FUN_005353e0();
            local_58 = (int)*(short *)(puVar4 + 7);
            local_48 = 0;
            iVar2 = FUN_0073ce50();
            if (iVar2 == 0x10000) {
              local_60 = FUN_00514020();
            }
            else {
              local_5c = FUN_00514020();
            }
            local_c0 = *(undefined4 *)(puVar4 + 0xb);
            local_3c = (int)*(short *)(puVar4 + 0x23);
            local_bc = *(float *)(puVar4 + 0xf);
            local_b8 = *(undefined4 *)(puVar4 + 0x13);
            puVar3 = (undefined4 *)FUN_00535370();
            local_44 = *puVar3;
            local_40 = puVar3[1];
            goto LAB_0078a069;
          case 3:
            FUN_0077f050();
            puVar4 = local_14;
            FUN_004134e0(*(undefined4 *)(local_14 + 0xb),*(undefined4 *)(local_14 + 0xf),
                         *(undefined4 *)(local_14 + 0x13),0x3f800000);
            FUN_004134e0(*(undefined4 *)(puVar4 + 0x17),*(undefined4 *)(puVar4 + 0x1b),
                         *(undefined4 *)(puVar4 + 0x1f),0x3f800000);
            local_80 = (int)*(short *)(puVar4 + 7);
            local_40 = CONCAT22(local_40._2_2_,*(undefined2 *)(puVar4 + 0x25));
            puVar3 = (undefined4 *)FUN_00535370();
            local_88 = *puVar3;
            local_68 = FUN_00783280(local_18,(int)*(short *)(puVar4 + 9));
            puVar3 = &local_c0;
            FUN_00740420(puVar3);
            FUN_0073fc90(puVar3);
            break;
          case 4:
            FUN_0077f050();
            puVar4 = local_14;
            FUN_004134e0(*(undefined4 *)(local_14 + 0xb),*(undefined4 *)(local_14 + 0xf),
                         *(undefined4 *)(local_14 + 0x13),0x3f800000);
            FUN_004134e0(*(undefined4 *)(puVar4 + 0x17),*(undefined4 *)(puVar4 + 0x1b),
                         *(undefined4 *)(puVar4 + 0x1f),0x3f800000);
            local_80 = (int)*(short *)(puVar4 + 7);
            local_68 = FUN_00783280(local_18,(int)*(short *)(puVar4 + 9));
            local_60 = (int)*(short *)(puVar4 + 0x23);
            puVar3 = &local_c0;
            FUN_007547e0(puVar3);
            FUN_00753f90(puVar3);
            break;
          case 5:
            FUN_005353e0();
            local_58 = (int)*(short *)(puVar4 + 7);
            local_48 = 2;
            iVar2 = FUN_0073ce50();
            if (iVar2 == 0x10000) {
              local_60 = FUN_00514020();
            }
            else {
              local_5c = FUN_00514020();
            }
            puVar3 = (undefined4 *)FUN_00535370();
            local_44 = *puVar3;
            local_40 = puVar3[1];
LAB_0078a069:
            puVar3 = &local_c0;
            FUN_00739d40(puVar3);
            FUN_0073b380(puVar3);
          }
switchD_00789dde_caseD_2:
          local_24 = local_24 + 1;
          local_14 = puVar4 + 0x38;
        } while (local_24 < *(int *)(local_20 + 4));
        iVar2 = local_1c;
      }
      local_1c = iVar2 + 1;
    } while (local_1c < 2);
  }
  return;
}

