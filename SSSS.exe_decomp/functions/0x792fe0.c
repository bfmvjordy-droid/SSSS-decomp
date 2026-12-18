// rea decompile_all
// name: FUN_00792fe0
// address: 0x792fe0
// body: available
// range: 0x792fe0-0x793443 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00792fe0(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  int *piVar4;
  int iVar5;
  int *piVar6;
  char local_208 [256];
  char local_108 [128];
  int local_88 [4];
  undefined4 local_78;
  undefined4 local_74;
  int local_2c;
  int local_28;
  undefined4 local_24;
  int local_20;
  int *local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1904e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = FUN_00607c90();
  local_14 = FUN_005141c0();
  local_24 = FUN_007e1f90();
  if (in_ECX[0x17] == 4) {
    iVar5 = 0;
    local_2c = 0;
    local_28 = 0;
    piVar4 = &DAT_01afec0c;
    do {
      iVar2 = FUN_005541c0(0);
      if ((piVar4[-1] == iVar2) && (iVar2 = FUN_005541e0(0), *piVar4 == iVar2)) {
        local_2c = (&DAT_01afec10)[iVar5 * 4];
        in_ECX[0x35] = (&DAT_01afec14)[iVar5 * 4];
        break;
      }
      piVar4 = piVar4 + 4;
      iVar5 = iVar5 + 1;
    } while ((int)piVar4 < 0x1aff76c);
    piVar4 = &DAT_01afec0c;
    iVar5 = 0;
    do {
      iVar2 = FUN_005541c0(1);
      if ((piVar4[-1] == iVar2) && (iVar2 = FUN_005541e0(1), *piVar4 == iVar2)) {
        local_28 = (&DAT_01afec10)[iVar5 * 4];
        in_ECX[0x36] = (&DAT_01afec14)[iVar5 * 4];
        break;
      }
      piVar4 = piVar4 + 4;
      iVar5 = iVar5 + 1;
    } while ((int)piVar4 < 0x1aff76c);
    if (in_ECX[0x11] != 0) {
      piVar4 = (int *)FUN_005205d0(0);
      iVar5 = in_ECX[0x11];
      piVar6 = local_88;
      for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *piVar6 = *piVar4;
        piVar4 = piVar4 + 1;
        piVar6 = piVar6 + 1;
      }
      iVar2 = 0;
      if (0 < *(int *)(iVar5 + 8)) {
        do {
          if ((DAT_01fe4bb5 != '\x03') && (iVar5 = FUN_00601ad0(), iVar5 == 2)) {
            piVar4 = (int *)FUN_005205d0(iVar2);
            if (*piVar4 != -1) goto LAB_007932da;
LAB_00793124:
            piVar4 = (int *)FUN_005205d0(iVar2);
            piVar6 = local_88;
            for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
              *piVar6 = *piVar4;
              piVar4 = piVar4 + 1;
              piVar6 = piVar6 + 1;
            }
            in_ECX[0x1f] = 1;
            break;
          }
          if ((DAT_01fe4bb6 != '\x03') && (iVar5 = FUN_00601ad0(), iVar5 == 1)) {
            local_1c = (int *)FUN_005205d0(iVar2);
            iVar5 = FUN_00791540();
            if (*local_1c == iVar5) {
              local_1c = (int *)0x0;
              local_20 = 0;
              local_14 = 0;
              do {
                iVar5 = FUN_005205d0(iVar2);
                if (*(int *)(iVar5 + 0x1c) == local_2c) {
                  local_1c = (int *)0x1;
                  break;
                }
                local_14 = local_14 + 1;
              } while (local_14 < 0x85);
              local_14 = 0;
              do {
                iVar5 = FUN_005205d0(iVar2);
                if (*(int *)(iVar5 + 0x20) == local_28) {
                  iVar5 = 1;
                  goto LAB_007932cc;
                }
                local_14 = local_14 + 1;
              } while (local_14 < 0x85);
              iVar5 = local_20;
LAB_007932cc:
              if ((local_1c != (int *)0x0) && (iVar5 != 0)) goto LAB_00793124;
            }
          }
LAB_007932da:
          iVar2 = iVar2 + 1;
        } while (iVar2 < *(int *)(in_ECX[0x11] + 8));
      }
      if (in_ECX[0x1f] != 0) {
        cVar1 = FUN_00503180();
        if ((cVar1 != '\0') && (in_ECX[0xf] == -1)) {
          sprintf(local_108,"resource/rtt/%s",local_88[2],local_88[3]);
          uVar3 = FUN_005031e0(local_108);
          in_ECX[0xf] = uVar3;
        }
        cVar1 = FUN_00503180();
        if ((cVar1 != '\0') && (in_ECX[0x10] == -1)) {
          sprintf(local_108,"resource/text/%s",local_78,local_74);
          uVar3 = FUN_005031e0(local_108);
          in_ECX[0x10] = uVar3;
        }
        in_ECX[0x3b] = 0;
        if (local_88[0] == -1) {
          in_ECX[0x3b] = 1;
          FUN_007e1a70(0x15,"ANNOUNCER_VC",1);
          uVar3 = FUN_007e32f0(0x15,0xffffffff);
          in_ECX[0x16] = uVar3;
          if (in_ECX[0x3a] == 0) {
            FUN_007e20d0(0);
          }
          else {
            FUN_007e20d0(0x3f800000);
          }
        }
        else {
          uVar3 = FUN_00503170();
          FUN_0040ef70(uVar3);
          local_8 = 0;
          iVar5 = FUN_0046bb70(&DAT_011c46fc,0);
          if (iVar5 != -1) {
            FUN_0040e7c0(iVar5,4);
          }
          memset(local_208,0,0x100);
          uVar3 = FUN_0040e6b0();
          sprintf(local_208,"EVENT_VC\\%s",uVar3);
          FUN_007e1a70(0x15,local_208,1);
          uVar3 = FUN_007e32f0(0x15,0xffffffff);
          in_ECX[0x16] = uVar3;
          if (in_ECX[0x38] == 0) {
            uVar3 = 0;
          }
          else {
            uVar3 = 0x3f800000;
          }
          FUN_007e20d0(uVar3);
          FUN_0040e6c0();
        }
      }
    }
    local_20 = FUN_004046a0(0x244,0,0xffffffff,0);
    local_8 = 1;
    if (local_20 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00542710();
    }
    local_8 = 0xffffffff;
    *in_ECX = uVar3;
    uVar3 = FUN_007d65c0(0xffffffff);
    FUN_007b3920("resource\\ui","battle_talk_JP",uVar3);
    FUN_007b4030();
    local_20 = FUN_004046a0(0x118,0,0xffffffff,0);
    local_8 = 2;
    if (local_20 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_007de6b0("resource/text/TdbChrName.tdb");
    }
    local_8 = 0xffffffff;
    in_ECX[0x14] = uVar3;
    FUN_007de9a0();
  }
  ExceptionList = local_10;
  return;
}

