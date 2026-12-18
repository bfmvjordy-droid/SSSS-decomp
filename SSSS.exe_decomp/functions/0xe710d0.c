// rea decompile_all
// name: FUN_00e710d0
// address: 0xe710d0
// body: available
// range: 0xe710d0-0xe71275 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e710d0(int *param_1,int param_2,undefined4 param_3,int param_4,int param_5,int param_6,
                 uint param_7,undefined4 *param_8,int param_9)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int local_38;
  int local_34;
  uint local_30;
  int local_2c;
  uint local_28;
  int local_24;
  undefined1 local_20 [2];
  ushort local_1e;
  int local_1c;
  int local_18;
  int local_14;
  short local_10;
  undefined2 local_e;
  int local_c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_20 + 0x1c);
  local_24 = param_6;
  _DAT_02480b1c = "\nCRI UTF Retriever/PCx86 Ver.1.00.02 Build:Feb  6 2015 20:33:16\n";
  memset(param_1,0,0x60);
  param_1[0x16] = param_2;
  param_1[0x17] = param_5;
  param_1[1] = *param_8;
  param_1[2] = param_8[1];
  param_1[3] = param_8[2];
  *param_1 = (int)(param_1 + 1);
  param_1[4] = param_9;
  iVar1 = FUN_00e713c9(local_24,&local_38);
  iVar1 = iVar1 + local_24;
  if (local_38 == 0x40555446) {
    if (param_7 < local_34 + 8U) {
      FUN_0091ebed(0,"E06100311:UTF header size error. (%d)+(8)>(%d)",local_34,param_7);
    }
    else {
      param_1[6] = local_34;
      param_1[5] = iVar1;
      iVar2 = FUN_00e7141b(iVar1,local_20);
      iVar1 = iVar1 + iVar2;
      iVar2 = param_1[5];
      param_1[8] = local_18 + iVar2;
      param_1[7] = local_1c + iVar2;
      *(undefined2 *)((int)param_1 + 0x2e) = local_e;
      param_1[9] = (uint)local_1e + iVar2;
      param_1[0xc] = local_c;
      param_1[10] = local_1c + iVar2 + local_14;
      *(short *)(param_1 + 0xb) = local_10;
      param_1[0xd] = param_4;
      if (param_4 == 0) {
        FUN_0091ec08(0,"E06100302",0xfffffffd);
      }
      else {
        local_28 = 0;
        if (local_10 != 0) {
          local_2c = 0;
          do {
            iVar2 = FUN_00e6ed40(param_1,iVar1,param_1[0xd] + local_2c);
            local_24 = 0;
            iVar1 = iVar1 + iVar2;
            if (local_28 != 0) {
              pcVar3 = (char *)(param_1[0xd] + 9);
              local_30 = local_28;
              do {
                if ((pcVar3[-1] == '\0') && (*pcVar3 != '\0')) {
                  iVar2 = FUN_00e713b1(*(undefined4 *)(pcVar3 + -9));
                  local_24 = local_24 + iVar2;
                }
                pcVar3 = pcVar3 + 0x28;
                local_30 = local_30 - 1;
              } while (local_30 != 0);
            }
            local_28 = local_28 + 1;
            iVar2 = local_2c + 0x28;
            *(undefined2 *)(local_2c + 10 + param_1[0xd]) = (undefined2)local_24;
            local_2c = iVar2;
          } while (local_28 < *(ushort *)(param_1 + 0xb));
        }
        param_1 = param_1 + 0xf;
        iVar1 = 4;
        do {
          param_1[-1] = -1;
          *param_1 = 0;
          param_1 = param_1 + 2;
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
      }
    }
  }
  else {
    FUN_0091ebbb(0,"E06100301:Invalid IFF header (mismatched four_cc).");
  }
  __security_check_cookie(local_8 ^ (uint)(local_20 + 0x1c));
  return;
}

