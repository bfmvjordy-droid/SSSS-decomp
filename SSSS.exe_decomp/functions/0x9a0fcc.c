// rea decompile_all
// name: FUN_009a0fcc
// address: 0x9a0fcc
// body: available
// range: 0x9a0fcc-0x9a10cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009a0fcc(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  undefined4 *in_EDX;
  undefined4 *unaff_EBX;
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  uint local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_28 + 0x24);
  iVar2 = FUN_009a2e3b(in_ECX + 0x30);
  if (iVar2 == 1) {
    iVar2 = FUN_009a0d2b(param_1);
    if (iVar2 == 1) goto LAB_009a10c2;
  }
  else {
    iVar2 = FUN_0099ff77();
    if ((iVar2 == 1) && (iVar2 = FUN_009a3679(in_ECX + 0x110,local_28,param_1), iVar2 != 0)) {
      if (in_EDX != (undefined4 *)0x0) {
        *in_EDX = local_24;
        in_EDX[1] = local_20;
        uVar1 = *(uint *)(in_ECX + 0x148);
        iVar2 = *(int *)(in_ECX + 0x14c);
        in_EDX[2] = uVar1 + local_18;
        in_EDX[3] = iVar2 + local_14 + (uint)CARRY4(uVar1,local_18);
      }
      if (unaff_EBX != (undefined4 *)0x0) {
        unaff_EBX[3] = local_20;
        *unaff_EBX = 0;
        unaff_EBX[1] = 0;
        unaff_EBX[7] = 0;
        unaff_EBX[2] = local_24;
        unaff_EBX[6] = param_1;
        uVar1 = *(uint *)(in_ECX + 0x148);
        iVar2 = *(int *)(in_ECX + 0x14c);
        unaff_EBX[4] = uVar1 + local_18;
        unaff_EBX[5] = iVar2 + local_14 + (uint)CARRY4(uVar1,local_18);
        unaff_EBX[8] = local_10;
      }
      goto LAB_009a10c2;
    }
  }
  if (in_EDX != (undefined4 *)0x0) {
    memset(in_EDX,0,0x10);
  }
  if (unaff_EBX != (undefined4 *)0x0) {
    memset(unaff_EBX,0,0x28);
  }
LAB_009a10c2:
  __security_check_cookie(local_8 ^ (uint)(local_28 + 0x24));
  return;
}

