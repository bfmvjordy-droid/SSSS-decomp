// rea decompile_all
// name: FUN_007f92f0
// address: 0x7f92f0
// body: available
// range: 0x7f92f0-0x7f94a9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_007f92f0(void)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  int in_ECX;
  float *pfVar5;
  undefined1 local_cc [64];
  undefined1 local_8c [64];
  float local_4c;
  float local_48;
  float local_3c;
  float local_38;
  float local_2c;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 local_15;
  float local_14;
  float local_10;
  uint local_c;
  uint local_8;
  
  if ((*(char *)(in_ECX + 0xb78) != '\0') && (*(char *)(in_ECX + 0xb79) == '\0')) {
    FUN_007f09b0(local_cc,1,1,0);
    FUN_007f09b0(local_8c,0,1,0);
    local_c = local_c & 0xffffff00;
    local_8 = local_8 & 0xffffff00;
    local_1c = FUN_007f3000(&local_c,&local_15,&local_8);
    uVar2 = local_8;
    uVar1 = local_c;
    local_c = FUN_007eedb0(local_1c,local_c,local_8);
    FUN_007f5190(&local_3c,uVar1,uVar2,0);
    local_2c = local_3c;
    pfVar5 = (float *)0x0;
    local_28 = local_38;
    cVar3 = FUN_007eecb0();
    if (cVar3 != '\0') {
      pfVar5 = (float *)(in_ECX + 0xb64);
    }
    local_14 = 1.0;
    local_10 = 0.0;
    if (((char)local_8 == '\0') && (pfVar5 != (float *)0x0)) {
      FUN_007f14d0(&local_4c,0,2,0x3f800000,0);
      local_10 = *pfVar5 * (local_4c * local_38 + local_48) + pfVar5[1];
      local_14 = *pfVar5;
      pfVar5 = &local_14;
      local_14 = local_14 * local_4c * local_3c;
    }
    local_20 = *(undefined4 *)(in_ECX + 0x940);
    local_24 = *(undefined4 *)(in_ECX + 0x944);
    local_8 = 0xffffffff;
    if (*(int *)(in_ECX + 0x924) == 0) {
      local_8 = 0xfffffffe;
    }
    else if (*(int *)(in_ECX + 0x924) == 1) {
      local_8 = *(uint *)(in_ECX + 0x928);
    }
    FUN_0080c120();
    FUN_0080c1e0();
    iVar4 = FUN_00852440(local_1c,local_20,local_24,in_ECX + 0x4a4,in_ECX + 0x524,local_cc,local_8c,
                         local_c,&local_2c,pfVar5,local_8,in_ECX + 0x934,
                         *(undefined4 *)(in_ECX + 0xb6c),0,in_ECX + 0x93c);
    if (iVar4 < 0) {
      return iVar4;
    }
    *(undefined1 *)(in_ECX + 0xb79) = 1;
  }
  return 0;
}

