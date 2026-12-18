// rea decompile_all
// name: FUN_008de565
// address: 0x8de565
// body: available
// range: 0x8de565-0x8de788 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008de565(undefined4 param_1,undefined4 param_2)

{
  short sVar1;
  int in_ECX;
  undefined1 *puVar2;
  int unaff_ESI;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 local_d0 [8];
  undefined4 local_c8;
  undefined1 local_ac [10];
  undefined4 local_a2;
  int local_88 [6];
  ushort local_70;
  undefined1 *local_60;
  undefined4 local_5c;
  undefined1 *local_58 [2];
  int local_50;
  int local_4c;
  int local_48;
  uint local_44;
  int local_40;
  undefined1 *local_3c;
  undefined4 local_1e;
  undefined1 *local_8;
  
  local_8 = (undefined1 *)(DAT_01ed6da0 ^ (uint)(local_58 + 0x15));
  local_5c = param_2;
  local_48 = 0;
  local_50 = in_ECX;
  FUN_00904b10(unaff_ESI + 0x3a4,param_1,&local_40,*(undefined4 *)(unaff_ESI + 0x38));
  if ((in_ECX != 0) && ((short)local_1e != -1)) {
    FUN_00905227(unaff_ESI + 0x520,local_1e,local_58);
    FUN_00907e84(*(undefined4 *)(in_ECX + 0xc),local_58,0,0,0,3);
  }
  FUN_00904f16(unaff_ESI + 0x424,CONCAT11(*local_3c,local_3c[1]),local_88,
               *(undefined4 *)(unaff_ESI + 0x38));
  local_4c = 0;
  if (local_70 == 0) {
LAB_008de778:
    __security_check_cookie((uint)local_8 ^ (uint)(local_58 + 0x15));
    return;
  }
  puVar2 = (undefined1 *)(local_40 + -1);
  local_60 = (undefined1 *)(local_88[0] + -1);
  do {
    puVar3 = local_60 + 1;
    local_60 = local_60 + 2;
    local_44 = (uint)CONCAT11(*puVar3,*local_60);
    puVar3 = puVar2 + 1;
    puVar2 = puVar2 + 2;
    FUN_009050f6(unaff_ESI + 0x4a8,CONCAT11(*puVar3,*puVar2),local_ac,
                 *(undefined4 *)(unaff_ESI + 0x38));
    FUN_009050f6(unaff_ESI + 0x4a8,local_44,local_d0,*(undefined4 *)(unaff_ESI + 0x38));
    if ((in_ECX != 0) && ((short)local_a2 != -1)) {
      FUN_00905227(unaff_ESI + 0x520,local_a2,local_58);
      FUN_00907e84(*(undefined4 *)(in_ECX + 0xc),local_58,0,0,0,3);
    }
    FUN_00905227(unaff_ESI + 0x520,local_c8,local_58);
    local_44 = 0;
    puVar3 = local_58[0];
    do {
      sVar1 = CONCAT11(*puVar3,puVar3[1]);
      puVar4 = puVar3 + 3;
      if (sVar1 == 0) {
LAB_008de754:
        local_44 = 1;
      }
      else if (sVar1 == 2000) {
        puVar4 = puVar3 + 7;
        local_48 = FUN_008e04a9();
        if (local_48 != 0) goto LAB_008de754;
      }
      else {
        if (sVar1 == 4000) goto LAB_008de754;
        puVar4 = puVar4 + (byte)puVar3[2];
      }
      puVar3 = puVar4;
    } while (local_44 == 0);
    if ((local_48 != 0) || (local_4c = local_4c + 1, local_70 <= (ushort)local_4c))
    goto LAB_008de778;
    in_ECX = local_50;
  } while( true );
}

