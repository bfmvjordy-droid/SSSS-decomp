// rea decompile_all
// name: FUN_009a2f5d
// address: 0x9a2f5d
// body: available
// range: 0x9a2f5d-0x9a3367 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_009a2f5d(int param_1,undefined8 *param_2,char *param_3,undefined4 param_4)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  int iVar6;
  undefined8 uVar7;
  undefined4 local_8;
  
  if ((((*param_3 != 'C') || (param_3[1] != 'P')) || (param_3[2] != 'K')) || (param_3[3] != ' ')) {
    return 2;
  }
  iVar3 = *(int *)(param_3 + 8);
  if (0x800 < iVar3 + 0x10U) {
    return 1;
  }
  if ((param_3[4] == '\0') && (bVar1 = 0x5f, iVar3 != 0)) {
    pbVar5 = (byte *)(param_3 + 0x10);
    iVar6 = iVar3;
    do {
      *pbVar5 = *pbVar5 ^ bVar1;
      bVar1 = bVar1 * '\x15';
      pbVar5 = pbVar5 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  iVar3 = FUN_00e6e104(param_4,param_3 + 0x10,iVar3);
  if (iVar3 == 0) {
LAB_009a331c:
    uVar4 = 3;
  }
  else {
    uVar7 = FUN_009a1100(iVar3,0,"UpdateDateTime");
    *param_2 = uVar7;
    uVar4 = FUN_009a1100(iVar3,0,"ContentOffset");
    *(undefined4 *)(param_2 + 1) = uVar4;
    uVar7 = FUN_009a1100(iVar3,0,"ContentSize");
    param_2[2] = uVar7;
    uVar7 = FUN_009a1100(iVar3,0,"TocOffset");
    param_2[3] = uVar7;
    uVar7 = FUN_009a1100(iVar3,0,"TocSize");
    param_2[4] = uVar7;
    uVar7 = FUN_009a1100(iVar3,0,"EtocOffset");
    param_2[5] = uVar7;
    uVar7 = FUN_009a1100(iVar3,0,"EtocSize");
    param_2[6] = uVar7;
    uVar7 = FUN_009a1100(iVar3,0,"ItocOffset");
    param_2[7] = uVar7;
    uVar7 = FUN_009a1100(iVar3,0,"ItocSize");
    param_2[8] = uVar7;
    uVar7 = FUN_009a1100(iVar3,0,"GtocOffset");
    param_2[9] = uVar7;
    uVar7 = FUN_009a1100(iVar3,0,"GtocSize");
    param_2[10] = uVar7;
    uVar4 = FUN_009a112b(iVar3,0,"Updates");
    *(undefined4 *)(param_2 + 0xe) = uVar4;
    uVar2 = FUN_009a1154(iVar3,0,"Version");
    *(undefined2 *)((int)param_2 + 0x74) = uVar2;
    uVar2 = FUN_009a1154(iVar3,0,"Revision");
    *(undefined2 *)((int)param_2 + 0x76) = uVar2;
    uVar2 = FUN_009a1154(iVar3,0,"Align");
    *(undefined2 *)(param_2 + 0x10) = uVar2;
    uVar2 = FUN_009a1154(iVar3,0,"Sorted");
    *(undefined2 *)((int)param_2 + 0x82) = uVar2;
    uVar2 = FUN_009a1154(iVar3,0,&DAT_01861640);
    *(undefined2 *)((int)param_2 + 0x84) = uVar2;
    uVar4 = FUN_009a117d(iVar3,0,"Comment");
    *(undefined4 *)((int)param_2 + 0x94) = uVar4;
    uVar4 = FUN_009a117d(iVar3,0,"Tvers");
    *(undefined4 *)(param_2 + 0x13) = uVar4;
    iVar6 = FUN_00e6e1ab(iVar3,"CpkMode");
    if (iVar6 < 0) {
      uVar4 = FUN_009a2eef();
    }
    else {
      uVar4 = FUN_009a112b(iVar3,0,"CpkMode");
    }
    *(undefined4 *)(param_2 + 0x11) = uVar4;
    iVar6 = FUN_00e6e1ab(iVar3,"EnableFileName");
    if (iVar6 < 0) {
      iVar6 = *(int *)(param_2 + 0x11);
      if ((iVar6 == 0) || (((iVar6 != 1 && (iVar6 != 2)) && ((iVar6 != 3 && (iVar6 == 4)))))) {
        uVar2 = 0;
      }
      else {
        uVar2 = 1;
      }
    }
    else {
      uVar2 = FUN_009a1154(iVar3,0,"EnableFileName");
    }
    *(undefined2 *)((int)param_2 + 0x86) = uVar2;
    uVar4 = FUN_009a112b(iVar3,0,"TocCrc");
    *(undefined4 *)(param_2 + 0xb) = uVar4;
    uVar4 = FUN_009a112b(iVar3,0,"ItocCrc");
    *(undefined4 *)((int)param_2 + 0x5c) = uVar4;
    uVar4 = FUN_009a112b(iVar3,0,"GtocCrc");
    *(undefined4 *)(param_2 + 0xc) = uVar4;
    uVar4 = FUN_009a112b(iVar3,0,"Codec");
    *(undefined4 *)((int)param_2 + 0x8c) = uVar4;
    uVar4 = FUN_009a112b(iVar3,0,"DpkItoc");
    *(undefined4 *)(param_2 + 0x12) = uVar4;
    uVar4 = FUN_009a112b(iVar3,0,"Files");
    *(undefined4 *)(param_1 + 4) = uVar4;
    *(undefined4 *)((int)param_2 + 100) = uVar4;
    iVar6 = FUN_00e6e1ab(iVar3,"EnableTocCrc");
    if (iVar6 < 0) {
      if (((*(int *)(param_2 + 0xb) == 0) && (*(int *)((int)param_2 + 0x5c) == 0)) &&
         (*(int *)(param_2 + 0xc) == 0)) {
        uVar2 = 0;
      }
      else {
        uVar2 = 1;
      }
    }
    else {
      uVar2 = FUN_009a1154(iVar3,0,"EnableTocCrc");
    }
    *(undefined2 *)((int)param_2 + 0x9c) = uVar2;
    iVar6 = FUN_00e6e1ab(iVar3,"EnableFileCrc");
    if (iVar6 < 0) {
      uVar2 = *(undefined2 *)((int)param_2 + 0x9c);
    }
    else {
      uVar2 = FUN_009a1154(iVar3,0,"EnableFileCrc");
    }
    *(undefined2 *)((int)param_2 + 0x9e) = uVar2;
    iVar6 = FUN_00e6e1ab(iVar3,"CrcMode");
    if (iVar6 < 0) {
      *(undefined4 *)(param_2 + 0x14) = 0;
    }
    else {
      uVar4 = FUN_009a112b(iVar3,0,"CrcMode");
      *(undefined4 *)(param_2 + 0x14) = uVar4;
    }
    iVar6 = FUN_00e6e1ab(iVar3,"CrcTable");
    if (iVar6 < 0) {
      local_8 = 0;
      param_3 = (char *)0x0;
    }
    else {
      local_8 = FUN_009a11a6(0,"CrcTable");
    }
    FUN_00e6df6c(iVar3);
    if (param_3 != (char *)0x0) {
      iVar3 = FUN_00e6e104(param_4,local_8,param_3);
      if (iVar3 == 0) goto LAB_009a331c;
      if (*(int *)(param_2 + 0x14) == 0) {
        uVar4 = FUN_009a112b(iVar3,0,&DAT_018615b0);
        *(undefined4 *)(param_2 + 0xb) = uVar4;
        uVar4 = FUN_009a112b(iVar3,1,&DAT_018615b0);
        *(undefined4 *)((int)param_2 + 0x5c) = uVar4;
        uVar4 = FUN_009a112b(iVar3,2,&DAT_018615b0);
        *(undefined4 *)(param_2 + 0xc) = uVar4;
      }
      FUN_00e6df6c(iVar3);
    }
    uVar4 = 0;
  }
  return uVar4;
}

