// rea decompile_all
// name: FUN_00939dd0
// address: 0x939dd0
// body: available
// range: 0x939dd0-0x93a1c4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00939dd0(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int unaff_ESI;
  undefined8 uVar7;
  uint local_68 [3];
  byte local_5c;
  char local_59;
  undefined1 local_44 [8];
  undefined4 local_3c;
  int local_38;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  uint local_8;
  
  uVar4 = *(undefined4 *)(unaff_ESI + 0x10fc);
  iVar6 = 0;
  local_c = 0;
  local_1c = uVar4;
  iVar1 = FUN_00e7047f(uVar4,1);
  if (iVar1 == 0) {
    return 0;
  }
  do {
    FUN_00e70437(uVar4,1,0xffffffff,&local_24);
    if (local_20 < 0x20) {
      FUN_00e70451(uVar4,1,&local_24);
    }
    else {
      FUN_00e6f09b(local_24,local_20,local_68);
      local_2c = FUN_00e6f30d(local_24,local_20,&local_28);
      if (local_59 == '\0') {
        FUN_00e70451(uVar4,1,&local_24);
        return 1;
      }
      if (local_59 == '\x03') {
        *(int *)(unaff_ESI + 0x11ac) = *(int *)(unaff_ESI + 0x11ac) + 1;
        if (local_68[0] < 0x40534642) {
          if (local_68[0] == 0x40534641) {
            if ((0x1f < local_5c) || (*(int *)(unaff_ESI + (local_5c + 0x58) * 0x1c) != 4))
            goto LAB_0093a146;
            uVar2 = FUN_00e6efc8(*(undefined4 *)(unaff_ESI + 0x1124),local_2c,local_28);
            uVar5 = FUN_00e6e1ab(uVar2,"hca_header");
            FUN_00e6ecf3(uVar2,0,uVar5,local_44);
            *(undefined4 *)(unaff_ESI + 0x11c8 + (uint)local_5c * 4) = local_3c;
            *(undefined2 *)(unaff_ESI + 0x1248 + (uint)local_5c * 2) = (undefined2)local_38;
            FUN_00e6df6c(uVar2);
            FUN_00e70468(uVar4,2,&local_24);
            iVar6 = local_c;
          }
          else if (local_68[0] == 0x40414c50) {
            *(undefined4 *)(unaff_ESI + 0x11bc) = local_2c;
            *(undefined4 *)(unaff_ESI + 0x11c0) = local_28;
            uVar2 = FUN_00e6efc8(*(undefined4 *)(unaff_ESI + 0x1124),local_2c,local_28);
            uVar5 = FUN_00e6e1f5(uVar2);
            *(undefined4 *)(unaff_ESI + 0x11c4) = uVar5;
            FUN_00e6df6c(uVar2);
            FUN_00e70468(uVar4,2,&local_24);
            iVar6 = local_c;
          }
          else {
            if (local_68[0] != 0x40435545) goto LAB_0093a146;
            *(undefined4 *)(unaff_ESI + 0x1288) = local_2c;
            *(undefined4 *)(unaff_ESI + 0x128c) = local_28;
            uVar2 = FUN_00e6efc8(*(undefined4 *)(unaff_ESI + 0x1124),local_2c,local_28);
            uVar3 = FUN_00e6e1f5(uVar2);
            *(uint *)(unaff_ESI + 0x1290) = uVar3;
            if (uVar3 < *(uint *)(unaff_ESI + 0xd84)) {
              do {
                    /* WARNING: Do nothing block with infinite loop */
              } while( true );
            }
            local_10 = FUN_00e6e1ab(uVar2,&DAT_0185b024);
            local_18 = FUN_00e6e1ab(uVar2,"parameter");
            local_14 = FUN_00e6e1ab(uVar2,&DAT_0185b010);
            local_8 = 0;
            if (*(int *)(unaff_ESI + 0x1290) != 0) {
              iVar6 = 0;
              do {
                FUN_00e6ecf3(uVar2,local_8,local_10,local_44);
                *(int *)(iVar6 + 4 + *(int *)(unaff_ESI + 0x1294)) = local_38;
                if (local_38 == 0) {
                  *(undefined4 *)(iVar6 + *(int *)(unaff_ESI + 0x1294)) = 0;
                }
                else {
                  *(undefined4 *)(iVar6 + *(int *)(unaff_ESI + 0x1294)) = local_3c;
                }
                uVar7 = FUN_00e6e3c4(uVar2,local_8,local_14);
                iVar1 = *(int *)(unaff_ESI + 0x1294);
                *(int *)(iVar6 + 8 + iVar1) = (int)uVar7;
                *(int *)(iVar6 + 0xc + iVar1) = (int)((ulonglong)uVar7 >> 0x20);
                iVar1 = *(int *)(unaff_ESI + 0x1294);
                *(undefined4 *)(iVar6 + 0x10 + iVar1) = *(undefined4 *)(unaff_ESI + 0xd88);
                *(undefined4 *)(iVar6 + 0x14 + iVar1) = *(undefined4 *)(unaff_ESI + 0xd8c);
                uVar4 = FUN_00e6e659(uVar2,local_8,"cue_type");
                *(undefined4 *)(iVar6 + 0x18 + *(int *)(unaff_ESI + 0x1294)) = uVar4;
                FUN_00e6ecf3(uVar2,local_8,local_18,local_44);
                *(int *)(iVar6 + 0x20 + *(int *)(unaff_ESI + 0x1294)) = local_38;
                if (local_38 == 0) {
                  *(undefined4 *)(iVar6 + 0x1c + *(int *)(unaff_ESI + 0x1294)) = 0;
                }
                else {
                  *(undefined4 *)(iVar6 + 0x1c + *(int *)(unaff_ESI + 0x1294)) = local_3c;
                }
                *(undefined4 *)(iVar6 + 0x24 + *(int *)(unaff_ESI + 0x1294)) = 0;
                local_8 = local_8 + 1;
                iVar6 = iVar6 + 0x28;
              } while (local_8 < *(uint *)(unaff_ESI + 0x1290));
              uVar4 = local_1c;
            }
            FUN_00e6df6c(uVar2);
            FUN_00e70468(uVar4,2,&local_24);
            iVar6 = local_c;
          }
        }
        else {
          if (local_68[0] != 0x40534656) goto LAB_0093a146;
          *(undefined4 *)(unaff_ESI + 0x11b0) = local_2c;
          *(undefined4 *)(unaff_ESI + 0x11b4) = local_28;
          uVar2 = FUN_00e6efc8(*(undefined4 *)(unaff_ESI + 0x1124),local_2c,local_28);
          uVar5 = FUN_00e6e1f5(uVar2);
          *(undefined4 *)(unaff_ESI + 0x11b8) = uVar5;
          FUN_00e6df6c(uVar2);
          FUN_00e70468(uVar4,2,&local_24);
          iVar6 = local_c;
        }
      }
      else {
        if ((local_59 == '\x02') && (*(int *)(unaff_ESI + 0x11ac) != 0)) {
          local_c = 1;
        }
LAB_0093a146:
        FUN_00e70468(uVar4,2,&local_24);
        iVar6 = local_c;
      }
    }
    if (iVar6 == 1) {
      if (*(int *)(unaff_ESI + 0x10e4) == 1) {
        *(uint *)(unaff_ESI + 0x1118) = (local_24 - *(int *)(unaff_ESI + 0x1110)) + local_20;
        return 1;
      }
      return 1;
    }
    iVar1 = FUN_00e7047f(uVar4,1);
    if (iVar1 == 0) {
      return iVar6;
    }
  } while( true );
}

