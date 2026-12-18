// rea decompile_all
// name: FUN_00907ab1
// address: 0x907ab1
// body: available
// range: 0x907ab1-0x907bd1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00907ab1(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  int local_24;
  int local_20;
  int local_1c;
  undefined1 local_18 [16];
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_18 + 0x14);
  local_20 = 0;
  local_1c = 0;
  if (DAT_01ff4b1c == (int *)0x0) {
    FUN_0091ebbb(1,"W2010072217:No voice pool was found.");
  }
  else {
    piVar5 = DAT_01ff4b1c;
    do {
      iVar1 = *piVar5;
      iVar2 = FUN_009076c5(param_1,param_2,param_3);
      if (iVar2 == 0) {
        if (local_1c < local_24) {
          local_1c = local_24;
        }
      }
      else {
        if (*(short *)(iVar1 + 0xe) < *(short *)(iVar1 + 0xc)) {
          iVar3 = (int)*(short *)(iVar1 + 0xc);
          iVar2 = 0;
          iVar4 = 0;
          if (0 < iVar3) {
            iVar1 = *(int *)(iVar1 + 0x1c);
            do {
              iVar2 = iVar1;
              if (*(int *)(iVar2 + 8) == 0) break;
              iVar4 = iVar4 + 1;
              iVar1 = iVar2 + 0x20;
            } while (iVar4 < iVar3);
          }
          if ((iVar4 < iVar3) && (iVar2 != 0)) goto LAB_00907bc5;
        }
        local_20 = local_20 + 1;
      }
      piVar5 = (int *)piVar5[1];
    } while (piVar5 != (int *)0x0);
    if (local_20 < 1) {
      if (local_1c == 0) {
        pcVar6 = "W2010072211:No voice pool matches the specified identifier.";
      }
      else {
        if (local_1c == 1) {
          FUN_00907648();
          FUN_0091ebd3(1,
                       "W2010072212:No voice pool can play specified format. (Specified format is \'%s\'.)"
                       ,local_18);
          goto LAB_00907bc5;
        }
        if (local_1c == 2) {
          pcVar6 = 
          "W2010072213:No voice pool can play specified channels. (Increase max_channels of the player pool config.)"
          ;
        }
        else if (local_1c == 3) {
          pcVar6 = 
          "W2010072214:No voice pool can play specified sampling rate. (Increase max_sampling_rate of the player pool config.)"
          ;
        }
        else if (local_1c == 4) {
          pcVar6 = 
          "W2010072215:No voice pool has streamer. (Enable streaming_flag of the player pool config.)"
          ;
        }
        else if (local_1c == 5) {
          pcVar6 = "W2012120601:No voice pool uses specified sound renderer.";
        }
        else {
          pcVar6 = "W2010072216:No voice pool was found.";
        }
      }
      FUN_0091ebbb(1,pcVar6);
    }
  }
LAB_00907bc5:
  __security_check_cookie(local_8 ^ (uint)(local_18 + 0x14));
  return;
}

