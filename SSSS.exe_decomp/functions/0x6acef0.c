// rea decompile_all
// name: FUN_006acef0
// address: 0x6acef0
// body: available
// range: 0x6acef0-0x6ad069 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_006acef0(void)

{
  undefined4 uVar1;
  int in_ECX;
  uint uVar2;
  char *_Dest;
  char local_1290 [4644];
  undefined1 local_6c [48];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_2c;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  uint local_8;
  
  local_8 = 0x6acefd;
  FUN_00677f30();
  if (*(int *)(in_ECX + 0x194) != 0) {
    if (*(int *)(in_ECX + 0x194) == 1) {
      FUN_0065ebd0();
      uVar1 = FUN_0065e300();
      switch(uVar1) {
      case 1:
        FUN_006abff0("SearchRoom...");
        break;
      case 2:
        local_8 = FUN_0065e320();
        FUN_0065da60();
        uVar2 = 0;
        if (local_8 != 0) {
          _Dest = local_1290;
          do {
            FUN_0065e340(local_6c,uVar2);
            sprintf(_Dest,"%s antenna=%d slot=%d, privateSlot=%d, area=%d, point=%d",local_3c,
                    local_38,local_14,local_34,local_2c,local_1c,local_18);
            uVar2 = uVar2 + 1;
            _Dest = _Dest + 0x200;
          } while (uVar2 < local_8);
        }
        uVar1 = FUN_006a9c70();
        FUN_006a9e40(uVar1);
        return;
      case 3:
        FUN_006abff0("JoinRoom...");
        return;
      case 4:
        FUN_006a9c90(0xc);
        return;
      case 5:
      case 9:
        FUN_006a9c90(9);
        return;
      case 7:
        FUN_0065e3b0();
        return;
      }
    }
    return;
  }
  FUN_00607c90();
  uVar1 = FUN_00601ad0();
  switch(uVar1) {
  case 9:
    uVar1 = 0;
    break;
  case 10:
    uVar1 = 1;
    break;
  case 0xb:
    uVar1 = 2;
    break;
  case 0xc:
    uVar1 = 3;
    break;
  default:
    goto switchD_006ad01d_default;
  }
  FUN_0065e430(0,uVar1,in_ECX + 0x3334);
switchD_006ad01d_default:
  *(undefined4 *)(in_ECX + 0x194) = 1;
  return;
}

