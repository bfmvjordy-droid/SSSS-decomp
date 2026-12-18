// rea decompile_all
// name: FUN_00915915
// address: 0x915915
// body: available
// range: 0x915915-0x915a77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00915915(uint param_1,undefined4 param_2,undefined4 param_3)

{
  float *pfVar1;
  uint uVar2;
  int iVar3;
  int unaff_EDI;
  int local_58;
  void *local_4c;
  void *local_48;
  int local_c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  pfVar1 = (float *)(unaff_EDI + 0x30);
  uVar2 = 0;
  *pfVar1 = *pfVar1 + 9.536743e-07;
  *(float *)(unaff_EDI + 0x34) = *(float *)(unaff_EDI + 0x34) - 9.536743e-07;
  if (param_1 != 0) {
    do {
      FUN_0091ae07(unaff_EDI + 0x838,param_1 - uVar2,&local_4c);
      memcpy((void *)(unaff_EDI + 0x430 + uVar2 * 4),local_48,local_c << 2);
      memcpy(local_4c,pfVar1 + uVar2,local_c << 2);
      FUN_0091ae64(unaff_EDI + 0x838,&local_4c);
      uVar2 = uVar2 + local_c;
    } while (uVar2 < param_1);
  }
  iVar3 = unaff_EDI + 0xf38;
  local_58 = 5;
  do {
    FUN_0091b071(iVar3,param_1,unaff_EDI + 0x430,unaff_EDI + 0x430);
    iVar3 = iVar3 + 0x20;
    local_58 = local_58 + -1;
  } while (local_58 != 0);
  uVar2 = 0;
  do {
    FUN_0091b2d2(uVar2 * 0xc4 + 0x854 + unaff_EDI,param_1,unaff_EDI + 0x430,pfVar1);
    if (uVar2 == 0) {
      FUN_009124e0(param_2,pfVar1,param_1,0x3fcccccd);
      FUN_009124e0(param_3,pfVar1,param_1,0x3f200000);
    }
    else {
      FUN_0091226d(param_2,pfVar1,param_1,(&DAT_01851f10)[uVar2]);
      FUN_0091226d(param_3,pfVar1,param_1,(&DAT_01851f34)[uVar2]);
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 9);
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

