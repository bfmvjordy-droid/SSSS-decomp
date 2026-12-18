// rea decompile_all
// name: FUN_00917fd0
// address: 0x917fd0
// body: available
// range: 0x917fd0-0x918109 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_00917fd0(char *param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  
  pcVar3 = param_1;
  if (param_1 == (char *)0x0) {
    pcVar3 = "E2009111801";
  }
  else {
    if (0x7ff < param_2) {
      if ((param_3 == 0) && (param_4 == 0)) {
        param_3 = FUN_008dd826(0x20);
        param_4 = 0x20;
        if (param_3 != 0) {
          param_1 = (char *)0x1;
LAB_00918060:
          uVar4 = DAT_01ffcce8;
          puVar2 = (undefined4 *)(param_3 + 3U & 0xfffffffc);
          if ((uint)((int)puVar2 + (0x1c - param_3)) <= param_4) {
            puVar2[5] = param_4;
            puVar2[4] = param_3;
            puVar2[6] = param_1;
            *puVar2 = &PTR_LAB_01b03cd0;
            FUN_0091eebb(uVar4);
            if ((((*pcVar3 == 'A') && (pcVar3[1] == 'W')) && (pcVar3[2] == 'B')) &&
               (pcVar3[3] == ' ')) {
              puVar2[1] = pcVar3;
            }
            else {
              iVar1 = FUN_00917eff(param_2);
              if (iVar1 == 0) {
                FUN_0091ebbb(0,"E2009111803:Can\'t create Awb Handle.");
                FUN_008e081a(puVar2);
                puVar2 = (undefined4 *)0x0;
              }
              else {
                puVar2[1] = iVar1;
              }
            }
            FUN_0091ef07(DAT_01ffcce8);
            return puVar2;
          }
          FUN_0091ec08(0,"E2011082201",0xfffffffd);
          if (param_1 == (char *)0x1) {
            FUN_008dd854(param_3);
            return (undefined4 *)0x0;
          }
          return (undefined4 *)0x0;
        }
        uVar4 = 0xfffffffd;
        pcVar3 = "E2009072711";
      }
      else if (param_4 < 0x20) {
        uVar4 = 0xfffffffe;
        pcVar3 = "E2009072202";
      }
      else {
        if (param_3 != 0) {
          param_1 = (char *)0x0;
          goto LAB_00918060;
        }
        uVar4 = 0xfffffffe;
        pcVar3 = "E2009072712";
      }
      FUN_0091ec08(0,pcVar3,uVar4);
      return (undefined4 *)0x0;
    }
    pcVar3 = "E2009112001";
  }
  FUN_0091ec08(0,pcVar3,0xfffffffe);
  return (undefined4 *)0x0;
}

