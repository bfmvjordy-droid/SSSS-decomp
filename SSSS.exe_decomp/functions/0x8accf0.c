// rea decompile_all
// name: FUN_008accf0
// address: 0x8accf0
// body: available
// range: 0x8accf0-0x8ad029 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_008accf0(void)

{
  short sVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  short *psVar5;
  int iVar6;
  undefined4 uVar7;
  short sVar8;
  undefined4 *unaff_EDI;
  int local_c;
  char local_5;
  
  uVar7 = unaff_EDI[0x19];
  local_c = 0;
  local_c = FUN_008abd90();
  if ((((local_c == 0) && (local_c = FUN_008ac140(), local_c == 0)) &&
      ((local_5 = FUN_008ac090(), local_5 != '\0' || (local_c = FUN_008ac9c0(), local_c == 0)))) &&
     ((((local_c = FUN_008ac410(), local_c == 0 && (local_c = FUN_008ac5c0(), local_c == 0)) &&
       (local_c = FUN_008ac780(), local_c == 0)) &&
      ((iVar3 = 0, local_5 == '\0' || (iVar3 = FUN_008ac9c0(), iVar3 == 0)))))) {
    local_c = iVar3;
    *unaff_EDI = 1;
    unaff_EDI[1] = 0;
    unaff_EDI[2] = 0x92;
    if (*(char *)((int)unaff_EDI + 199) != '\0') {
      unaff_EDI[2] = 0x96;
    }
    local_c = FUN_008acb00();
    if (local_c == 0) {
      iVar3 = FUN_008ac0b0("FAMILY_NAME");
      if ((iVar3 == 0) || (*(char *)(iVar3 + 4) == '\0')) {
        unaff_EDI[5] = 0;
      }
      else {
        uVar4 = FUN_00892060(uVar7,*(undefined4 *)(iVar3 + 8),&local_c);
        unaff_EDI[5] = uVar4;
        if (local_c != 0) {
          return 3;
        }
      }
      unaff_EDI[4] = unaff_EDI[0x48] + 1;
      unaff_EDI[7] = 1;
      psVar5 = (short *)FUN_00894f00(uVar7,0x10,0,1,0,&local_c);
      unaff_EDI[8] = psVar5;
      if (local_c == 0) {
        psVar5[0] = 0;
        psVar5[1] = 0;
        psVar5[2] = 0;
        psVar5[3] = 0;
        psVar5[4] = 0;
        psVar5[5] = 0;
        psVar5[6] = 0;
        psVar5[7] = 0;
        sVar8 = *(short *)(unaff_EDI + 0x34);
        sVar1 = *(short *)(unaff_EDI + 0x33);
        sVar2 = 0;
        *psVar5 = sVar8 + sVar1;
        iVar3 = FUN_008ac0b0("AVERAGE_WIDTH");
        if (iVar3 == 0) {
          psVar5[1] = (short)(((short)(sVar8 + sVar1) * 2) / 3);
        }
        else {
          psVar5[1] = (short)((*(int *)(iVar3 + 8) + 5) / 10);
        }
        iVar3 = FUN_008ac0b0("POINT_SIZE");
        if (iVar3 != 0) {
          *(int *)(psVar5 + 2) = (*(int *)(iVar3 + 8) * 0x70800 + 0x8d27) / 0x11a4e;
        }
        iVar3 = FUN_008ac0b0("PIXEL_SIZE");
        if (iVar3 != 0) {
          *(int *)(psVar5 + 6) = (int)*(short *)(iVar3 + 8) << 6;
        }
        iVar3 = FUN_008ac0b0("RESOLUTION_X");
        if (iVar3 != 0) {
          sVar2 = *(short *)(iVar3 + 8);
        }
        iVar3 = FUN_008ac0b0("RESOLUTION_Y");
        if (iVar3 == 0) {
          sVar8 = 0;
        }
        else {
          sVar8 = *(short *)(iVar3 + 8);
        }
        if (*(int *)(psVar5 + 6) == 0) {
          *(int *)(psVar5 + 6) = *(int *)(psVar5 + 2);
          if (sVar8 != 0) {
            *(int *)(psVar5 + 6) = ((int)sVar8 * *(int *)(psVar5 + 2)) / 0x48;
          }
        }
        if ((sVar2 == 0) || (sVar8 == 0)) {
          *(undefined4 *)(psVar5 + 4) = *(undefined4 *)(psVar5 + 6);
        }
        else {
          *(int *)(psVar5 + 4) = ((int)sVar2 * *(int *)(psVar5 + 6)) / (int)sVar8;
        }
        iVar3 = FUN_008ac0b0("CHARSET_REGISTRY");
        iVar6 = FUN_008ac0b0("CHARSET_ENCODING");
        if ((((iVar3 != 0) && (*(char *)(iVar3 + 4) != '\0')) && (iVar6 != 0)) &&
           (*(char *)(iVar6 + 4) != '\0')) {
          uVar4 = FUN_00892060(uVar7,*(undefined4 *)(iVar6 + 8),&local_c);
          unaff_EDI[0x2c] = uVar4;
          if (local_c != 0) {
            return 3;
          }
          uVar7 = FUN_00892060(uVar7,*(undefined4 *)(iVar3 + 8),&local_c);
          unaff_EDI[0x2d] = uVar7;
        }
        if (local_c == 0) {
          return 0;
        }
      }
    }
  }
  return 3;
}

