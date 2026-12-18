// rea decompile_all
// name: FUN_008cff2b
// address: 0x8cff2b
// body: available
// range: 0x8cff2b-0x8d001e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


bool FUN_008cff2b(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined1 local_10 [4];
  byte *local_c;
  int local_8;
  
  if (param_2 == 0) {
    FUN_0091ec08(0,"E2014020407",0xfffffffe);
  }
  else if ((param_1 == 0) && (param_1 = FUN_008cf50f(param_2), param_1 == 0)) {
    FUN_0091ec08(0,"E2014020408",0xfffffffe);
  }
  else {
    iVar1 = FUN_008d965b(1);
    if (iVar1 != 0) {
      pcVar2 = (char *)FUN_008de10f(*(undefined4 *)(param_1 + 0xc));
      if ("\ntech_MadT1_S7,vs_2D_OffsetTex2D7,12,ps_MadT1_S7,161\ntech_MadT1_S7_ALPHA_RGB,vs_2D_OffsetTex2D7,12,ps_MadT1_S7_ALPHA_RGB,177\ntech_MadT1_S7_LOGRGBLUM_RGB,vs_2D_OffsetTex2D7,12,ps_MadT1_S7_LOGRGBLUM_RGB,165\ntech_MadT1_S7_LOGRGBLUM_RGBFAST,vs_2D_OffsetTex2D7,12,ps_MadT1_S7_LOGRGBLUM_RGBFAST,166\ntech_MadT1_S7_LOGRGB_RGB,vs_2D_OffsetTex2D7,12,ps_MadT1_S7_LOGRGB_RGB,162\ntech_MadT1_S7_LOGRGB_RGBFAST,vs_2D_OffsetTex2D7,12,ps_MadT1_S7_LOGRGB_RGBFAST,163\ntech_MadT1_S7_REINHARDRGBLUM_RGB,vs_2D_OffsetTex2D7,12,ps_MadT1_S7_REINHARDRGBLUM_RGB,174\ntech_MadT1_S7_REINHARDRGBLUM_RGBFAST,vs_2D_OffsetTex2D7,12,ps_MadT1_S7_REINHARDRGBLUM_RGBFAST,175\ntech_MadT1_S7_REINHARDRGB_RGB,vs_2D_OffsetTex2D7,12,ps_MadT1_S7_REINHARDRGB_RGB,171\ntech_MadT1_S7_REINHARDRGB_RGBFAST,vs_2D_OffsetTex2D7,12,ps_MadT1_S7_REINHARDRGB_RGBFAST,172\ntech_MadT1_S7_RGBALUM_RGB,vs_2D_OffsetTex2D7,12,ps_MadT1_S7_RGBALUM_RGB,168\ntech_MadT1_S7_RGBALUM_RGBFAST,vs_2D_OffsetTex2D7,12,ps_MadT1_S7_RGBALUM_RGBFAST,169\ntech_MadT1_S7_RGB_LOGRGB,vs_2D_OffsetTex2D7,12,ps_MadT1_S7_RGB_LOGRGB,164\ntech_MadT1_S7_RGB_LOGRGBLUM,vs_2D_OffsetTex2D7,12,ps_MadT1_S7_RGB_LOGRGBLUM,167\ntech_MadT1_S7_RGB_REINHARDRGB,vs_2D_OffsetTex2D7,12,ps_MadT1_S7_RGB_REINHARDRGB,173\ntech_MadT1_S7_RGB_REINHARDRGBLUM,vs_2D_OffsetTex2D7,12,ps_MadT1_S7_RGB_REINHARDRGBLUM,176\ntech_MadT1_S7_RGB_RGBALUM,vs_2D_OffsetTex2D7,12,ps_MadT1_S7_RGB_RGBALUM,170\ntech_MadT1_S8,vs_2D_OffsetTex2D8,13,ps_MadT1_S8,159\ntech_MadT1_S8_ALPHA_RGB,vs_2D_OffsetTex2D8,13,ps_MadT1_S8_ALPHA_RGB,160\ntech_MadT1_S9,vs_2D_OffsetTex2D8,13,ps_MadT1_S9,142\ntech_MadT1_S9_ALPHA_RGB,vs_2D_OffsetTex2D8,13,ps_MadT1_S9_ALPHA_RGB,158\ntech_MadT1_S9_LOGRGBLUM_RGB,vs_2D_OffsetTex2D8,13,ps_MadT1_S9_LOGRGBLUM_RGB,146\ntech_MadT1_S9_LOGRGBLUM_RGBFAST,vs_2D_OffsetTex2D8,13,ps_MadT1_S9_LOGRGBLUM_RGBFAST,147\ntech_MadT1_S9_LOGRGB_RGB,vs_2D_OffsetTex2D8,13,ps_MadT1_S9_LOGRGB_RGB,143\ntech_MadT1_S9_LOGRGB_RGBFAST,vs_2D_OffsetTex2D8,13,ps_MadT1_S9_LOGRGB_RGBFAST,144\ntech_MadT1_S9_REINHARDRGBLUM_RGB,vs_2D_OffsetTex2D8,13,ps_MadT1_S9_REINHARDRGBLUM_RGB,155\ntech_MadT..." /* TRUNCATED STRING LITERAL */
          <= pcVar2) {
        uVar3 = FUN_008e25a5(param_3);
        if ((uVar3 & 0xffff) != 0xffff) {
          iVar1 = FUN_008e0268(*(undefined4 *)(param_1 + 0xc),param_2,&local_c,&local_8,local_10);
          if (((iVar1 != 0) && (0 < local_8)) && (iVar1 = 0, 0 < local_8)) {
            do {
              iVar5 = 0;
              iVar4 = iVar1 << 3;
              do {
                if (iVar4 == (uVar3 & 0xffff) - 1000) {
                  return (*local_c & '\x01' << ((byte)iVar5 & 0x1f)) != 0;
                }
                iVar5 = iVar5 + 1;
                iVar4 = iVar4 + 1;
              } while (iVar5 < 8);
              iVar1 = iVar1 + 1;
              local_c = local_c + 1;
            } while (iVar1 < local_8);
          }
        }
        return false;
      }
      FUN_0091ebd3(0,"E2014020409:The function is not support this ACB handle(0x%08X).",param_1);
    }
  }
  return false;
}

