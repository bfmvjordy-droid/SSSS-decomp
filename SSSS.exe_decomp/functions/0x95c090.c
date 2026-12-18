// rea decompile_all
// name: FUN_0095c090
// address: 0x95c090
// body: available
// range: 0x95c090-0x95c1da inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0095c090(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  uint in_EDX;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 local_5c;
  int local_58;
  int local_54;
  undefined4 local_50 [18];
  uint local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_50 + 0x13);
  uVar2 = (int)in_EDX >> 0x18;
  puVar1 = &local_5c;
  if ((uVar2 & 0x3f) != 0) {
    iVar4 = *(int *)(in_ECX + 0x15dc) * 0x10;
    iVar6 = *(int *)(in_ECX + 0x15d8) * 0x10;
    if ((in_EDX & 0x3c000000) != 0) {
      iVar3 = (int)*(short *)(in_ECX + 0x153e);
      iVar5 = iVar3 * iVar6 + *(int *)(in_ECX + 0x1538) + iVar4;
      if ((in_EDX & 0x20000000) != 0) {
        local_5c = *(undefined4 *)(in_ECX + 0x1608);
        puVar1 = local_50;
        local_58 = iVar5;
        local_54 = iVar3;
      }
      if ((in_EDX & 0x10000000) != 0) {
        *puVar1 = *(undefined4 *)(in_ECX + 0x160c);
        puVar1[1] = iVar5 + 8;
        puVar1[2] = iVar3;
        puVar1 = puVar1 + 3;
      }
      if ((in_EDX & 0x8000000) != 0) {
        *puVar1 = *(undefined4 *)(in_ECX + 0x1610);
        puVar1[1] = iVar5 + iVar3 * 8;
        puVar1[2] = iVar3;
        puVar1 = puVar1 + 3;
      }
      if ((in_EDX & 0x4000000) != 0) {
        *puVar1 = *(undefined4 *)(in_ECX + 0x1614);
        puVar1[1] = iVar5 + 8 + iVar3 * 8;
        puVar1[2] = iVar3;
        puVar1 = puVar1 + 3;
      }
    }
    if ((uVar2 & 3) != 0) {
      iVar3 = (int)*(short *)(in_ECX + 0x153c);
      iVar4 = (iVar6 >> 1) * iVar3 + (iVar4 >> 1);
      if ((uVar2 & 2) != 0) {
        *puVar1 = *(undefined4 *)(in_ECX + 0x1618);
        puVar1[1] = *(int *)(in_ECX + 0x1530) + iVar4;
        puVar1[2] = iVar3;
        puVar1 = puVar1 + 3;
      }
      if ((uVar2 & 1) != 0) {
        iVar6 = *(int *)(in_ECX + 0x1534);
        *puVar1 = *(undefined4 *)(in_ECX + 0x161c);
        puVar1[1] = iVar6 + iVar4;
        puVar1[2] = iVar3;
        puVar1 = puVar1 + 3;
      }
    }
    *puVar1 = 0;
    (**(code **)(DAT_0283e18c + param_1 * 4))(&local_5c);
  }
  __security_check_cookie(local_8 ^ (uint)(local_50 + 0x13));
  return;
}

