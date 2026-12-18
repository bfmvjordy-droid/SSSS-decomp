// rea decompile_all
// name: thunk_FUN_006cfb10
// address: 0x6d01c0
// body: available
// range: 0x6d01c0-0x6d01c4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 thunk_FUN_006cfb10(void)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  int in_ECX;
  int iVar6;
  undefined4 *puVar7;
  bool bVar8;
  char *pcStack_98;
  char *pcStack_94;
  char *pcStack_90;
  char *pcStack_8c;
  char *pcStack_88;
  char *pcStack_84;
  char *pcStack_80;
  char *pcStack_7c;
  char *pcStack_78;
  char *pcStack_74;
  char *pcStack_70;
  char *pcStack_6c;
  char *pcStack_68;
  char *pcStack_64;
  char *pcStack_60;
  char *pcStack_5c;
  char *pcStack_58;
  char *pcStack_54;
  char *pcStack_50;
  char *pcStack_4c;
  char *pcStack_48;
  char *pcStack_44;
  char *pcStack_40;
  char *pcStack_3c;
  char *pcStack_38;
  char *pcStack_34;
  char *pcStack_30;
  char *pcStack_2c;
  char *pcStack_28;
  char *pcStack_24;
  char *pcStack_20;
  char *pcStack_1c;
  char *pcStack_18;
  char *pcStack_14;
  undefined *puStack_10;
  undefined *puStack_c;
  char **ppcStack_8;
  
  ppcStack_8 = &pcStack_98;
  pcStack_98 = "resource/ui/staff_tex/stf01.emb";
  pcStack_94 = "resource/ui/staff_tex/stf02.emb";
  pcStack_90 = "resource/ui/staff_tex/stf03.emb";
  pcStack_8c = "resource/ui/staff_tex/stf04.emb";
  pcStack_88 = "resource/ui/staff_tex/stf05.emb";
  pcStack_84 = "resource/ui/staff_tex/stf06.emb";
  pcStack_80 = "resource/ui/staff_tex/stf07.emb";
  pcStack_7c = "resource/ui/staff_tex/stf08.emb";
  pcStack_78 = "resource/ui/staff_tex/stf09.emb";
  pcStack_74 = "resource/ui/staff_tex/stf10.emb";
  pcStack_70 = "resource/ui/staff_tex/stf11.emb";
  pcStack_6c = "resource/ui/staff_tex/stf12.emb";
  pcStack_68 = "resource/ui/staff_tex/stf13.emb";
  pcStack_64 = "resource/ui/staff_tex/stf14.emb";
  pcStack_60 = "resource/ui/staff_tex/stf15.emb";
  pcStack_5c = "resource/ui/staff_tex/stf16.emb";
  pcStack_58 = "resource/ui/staff_tex/stf17.emb";
  pcStack_54 = "resource/ui/staff_tex/stf18.emb";
  pcStack_50 = "resource/ui/staff_tex/stf19.emb";
  pcStack_4c = "resource/ui/staff_tex/stf20.emb";
  pcStack_48 = "resource/ui/staff_tex/stf21.emb";
  pcStack_44 = "resource/ui/staff_tex/stf22.emb";
  pcStack_40 = "resource/ui/staff_tex/stf23.emb";
  pcStack_3c = "resource/ui/staff_tex/stf24.emb";
  pcStack_38 = "resource/ui/staff_tex/stf25.emb";
  pcStack_34 = "resource/ui/staff_tex/stf26.emb";
  pcStack_30 = "resource/ui/staff_tex/stf27.emb";
  pcStack_2c = "resource/ui/staff_tex/stf28.emb";
  pcStack_28 = "resource/ui/staff_tex/stf29.emb";
  pcStack_24 = "resource/ui/staff_tex/stf30.emb";
  pcStack_20 = "resource/ui/staff_tex/stf31.emb";
  pcStack_1c = "resource/ui/staff_tex/stf32.emb";
  pcStack_18 = "resource/ui/staff_tex/stf33.emb";
  pcStack_14 = "resource/ui/staff_tex/stf34.emb";
  puStack_10 = &DAT_011a3d6d;
  puStack_c = &DAT_011a3d6e;
  iVar6 = 0;
  puVar7 = (undefined4 *)(in_ECX + 0x9dc);
  do {
    pbVar5 = &DAT_011a3d6f;
    pbVar2 = (byte *)*ppcStack_8;
    do {
      bVar1 = *pbVar2;
      bVar8 = bVar1 < *pbVar5;
      if (bVar1 != *pbVar5) {
LAB_006cfc70:
        iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_006cfc75;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar8 = bVar1 < pbVar5[1];
      if (bVar1 != pbVar5[1]) goto LAB_006cfc70;
      pbVar2 = pbVar2 + 2;
      pbVar5 = pbVar5 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_006cfc75:
    if (iVar3 == 0) {
      return 1;
    }
    uVar4 = FUN_007dc290(*ppcStack_8,0);
    ppcStack_8 = ppcStack_8 + 1;
    *puVar7 = uVar4;
    iVar6 = iVar6 + 1;
    puVar7 = puVar7 + 4;
    if (0x24 < iVar6) {
      return 1;
    }
  } while( true );
}

