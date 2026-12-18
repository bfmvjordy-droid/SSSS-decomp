// rea decompile_all
// name: FUN_006cf960
// address: 0x6cf960
// body: available
// range: 0x6cf960-0x6cfb0a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_006cf960(undefined4 *param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  int in_ECX;
  int *piVar6;
  char *local_98 [4];
  char *local_88;
  char *local_84;
  char *local_80;
  char *local_7c;
  char *local_78;
  char *local_74;
  char *local_70;
  char *local_6c;
  char *local_68;
  char *local_64;
  char *local_60;
  char *local_5c;
  char *local_58;
  char *local_54;
  char *local_50;
  char *local_4c;
  char *local_48;
  char *local_44;
  char *local_40;
  char *local_3c;
  char *local_38;
  char *local_34;
  char *local_30;
  char *local_2c;
  char *local_28;
  char *local_24;
  char *local_20;
  char *local_1c;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined *local_8;
  
  local_98[0] = "";
  local_98[1] = "resource/ui/staff_tex/stf01.emb";
  local_98[2] = "resource/ui/staff_tex/stf02.emb";
  local_98[3] = "resource/ui/staff_tex/stf03.emb";
  local_88 = "resource/ui/staff_tex/stf04.emb";
  local_84 = "resource/ui/staff_tex/stf05.emb";
  local_80 = "resource/ui/staff_tex/stf06.emb";
  local_7c = "resource/ui/staff_tex/stf07.emb";
  local_78 = "resource/ui/staff_tex/stf08.emb";
  local_74 = "resource/ui/staff_tex/stf09.emb";
  local_70 = "resource/ui/staff_tex/stf10.emb";
  local_6c = "resource/ui/staff_tex/stf11.emb";
  local_68 = "resource/ui/staff_tex/stf12.emb";
  local_64 = "resource/ui/staff_tex/stf13.emb";
  local_60 = "resource/ui/staff_tex/stf14.emb";
  local_5c = "resource/ui/staff_tex/stf15.emb";
  local_58 = "resource/ui/staff_tex/stf16.emb";
  local_54 = "resource/ui/staff_tex/stf17.emb";
  local_50 = "resource/ui/staff_tex/stf18.emb";
  local_4c = "resource/ui/staff_tex/stf19.emb";
  local_48 = "resource/ui/staff_tex/stf20.emb";
  local_44 = "resource/ui/staff_tex/stf21.emb";
  local_40 = "resource/ui/staff_tex/stf22.emb";
  local_3c = "resource/ui/staff_tex/stf23.emb";
  local_38 = "resource/ui/staff_tex/stf24.emb";
  local_34 = "resource/ui/staff_tex/stf25.emb";
  local_30 = "resource/ui/staff_tex/stf26.emb";
  local_2c = "resource/ui/staff_tex/stf27.emb";
  local_28 = "resource/ui/staff_tex/stf28.emb";
  local_24 = "resource/ui/staff_tex/stf29.emb";
  local_20 = "resource/ui/staff_tex/stf30.emb";
  local_1c = "resource/ui/staff_tex/stf31.emb";
  local_18 = "resource/ui/staff_tex/stf32.emb";
  local_14 = "resource/ui/staff_tex/stf33.emb";
  local_10 = "resource/ui/staff_tex/stf34.emb";
  local_c = &DAT_011a3d5d;
  local_8 = &DAT_011a3d5e;
  iVar3 = 0;
  piVar6 = (int *)(in_ECX + 0x9d4);
  while (-1 < *piVar6) {
    iVar3 = iVar3 + 1;
    piVar6 = piVar6 + 4;
    if (0x24 < iVar3) {
      return 0;
    }
  }
  iVar3 = in_ECX + iVar3 * 0x10;
  *(undefined4 *)(iVar3 + 0x9d4) = *param_1;
  *(undefined4 *)(iVar3 + 0x9d8) = param_1[0x10];
  pcVar4 = local_98[param_1[0x10]];
  pcVar1 = pcVar4 + 1;
  do {
    cVar2 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar2 != '\0');
  if (pcVar4 == pcVar1) {
    *(undefined4 *)(iVar3 + 0x9dc) = 0;
    return 1;
  }
  uVar5 = FUN_007dc290(local_98[param_1[0x10]],0);
  *(undefined4 *)(iVar3 + 0x9dc) = uVar5;
  return 1;
}

