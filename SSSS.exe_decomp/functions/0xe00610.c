// rea decompile_all
// name: FUN_00e00610
// address: 0xe00610
// body: available
// range: 0xe00610-0xe008ca inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e00610(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 *param_5,undefined4 *param_6)

{
  LPVOID pvVar1;
  int iVar2;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined1 uStack_c4;
  undefined1 uStack_c3;
  undefined2 uStack_c2;
  undefined4 uStack_c0;
  undefined1 uStack_bc;
  undefined2 uStack_bb;
  undefined4 uStack_b8;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined **ppuStack_64;
  undefined4 uStack_60;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_2c;
  undefined4 uStack_28;
  
  pvVar1 = TlsGetValue(DAT_022a13a8);
  iVar2 = (**(code **)(**(int **)((int)pvVar1 + 0x2c) + 4))(0x20);
  if (iVar2 == 0) {
    uStack_d4 = 0;
  }
  else {
    uStack_d4 = FUN_00bcc340(param_4);
  }
  uStack_10c = DAT_01b05798;
  uStack_114 = DAT_01b05790;
  uStack_110 = DAT_01b05794;
  uStack_100 = DAT_01b057a4;
  uStack_108 = DAT_01b0579c;
  uStack_104 = DAT_01b057a0;
  uStack_f4 = DAT_01b057b0;
  uStack_fc = DAT_01b057a8;
  uStack_f8 = DAT_01b057ac;
  uStack_e8 = DAT_01b057bc;
  uStack_f0 = DAT_01b057b4;
  uStack_e4 = *param_3;
  uStack_ec = DAT_01b057b8;
  uStack_e0 = param_3[1];
  uStack_dc = param_3[2];
  uStack_d8 = param_3[3];
  puStack_cc = &uStack_114;
  uStack_c8 = 0;
  uStack_d0 = 0xffffffff;
  uStack_c4 = 0;
  uStack_c0 = 0;
  uStack_bc = 0;
  uStack_b8 = 0;
  uStack_bb = 0xff7f;
  FUN_00bb7020();
  uStack_88 = 0xbf800000;
  uStack_38 = DAT_01b057d0;
  uStack_84 = *param_5;
  uStack_60 = 0x7f7fffee;
  uStack_bb = CONCAT11(uStack_bb._1_1_,(char)&uStack_d4 - (char)&uStack_c0);
  uStack_80 = param_5[1];
  uStack_74 = 0x34000000;
  uStack_70 = 0x34000000;
  uStack_c2 = 0;
  uStack_7c = param_5[2];
  uStack_78 = param_5[3];
  uStack_c3 = 8;
  ppuStack_64 = hkpClosestCdPointCollector::vftable;
  iStack_34 = 0;
  FUN_00c45ef0(&uStack_d4,&uStack_84,&ppuStack_64,0);
  FUN_00536040();
  if (iStack_34 == 0) {
    param_6[9] = 0;
    *param_6 = *param_5;
    param_6[1] = param_5[1];
    param_6[2] = param_5[2];
    param_6[3] = param_5[3];
    param_6[4] = DAT_01b055e0;
    param_6[5] = DAT_01b055e4;
    param_6[6] = DAT_01b055e8;
    param_6[7] = DAT_01b055ec;
    param_6[8] = 0xffffffff;
    *param_1 = 1;
    return;
  }
  *param_6 = uStack_54;
  param_6[1] = uStack_50;
  param_6[2] = uStack_4c;
  param_6[3] = uStack_48;
  param_6[4] = uStack_44;
  param_6[5] = uStack_40;
  param_6[6] = uStack_3c;
  param_6[7] = uStack_38;
  if (*(char *)(iStack_2c + 0x18) == '\x01') {
    param_6[9] = *(char *)(iStack_2c + 0x10) + iStack_2c;
    param_6[8] = uStack_28;
    *param_1 = 0;
    return;
  }
  param_6[9] = 0;
  param_6[8] = uStack_28;
  *param_1 = 0;
  return;
}

