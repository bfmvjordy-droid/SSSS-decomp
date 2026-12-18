// rea decompile_all
// name: FUN_007f45c0
// address: 0x7f45c0
// body: available
// range: 0x7f45c0-0x7f4702 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_007f45c0(int param_1,char param_2)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_44 [16];
  
  *(undefined1 *)(in_ECX + 0x5c5) = 1;
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x55c) = 0;
    *(undefined4 *)(in_ECX + 0x558) = 0;
    *(undefined4 *)(in_ECX + 0x554) = 0;
    *(undefined4 *)(in_ECX + 0x550) = 0;
    *(undefined4 *)(in_ECX + 0x548) = 0;
    *(undefined4 *)(in_ECX + 0x544) = 0;
    *(undefined4 *)(in_ECX + 0x540) = 0;
    *(undefined4 *)(in_ECX + 0x53c) = 0;
    *(undefined4 *)(in_ECX + 0x534) = 0;
    *(undefined4 *)(in_ECX + 0x530) = 0;
    *(undefined4 *)(in_ECX + 0x52c) = 0;
    *(undefined4 *)(in_ECX + 0x528) = 0;
    *(undefined4 *)(in_ECX + 0x560) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x54c) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x538) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x524) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x5a0) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x58c) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x578) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x564) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x59c) = 0;
    *(undefined4 *)(in_ECX + 0x598) = 0;
    *(undefined4 *)(in_ECX + 0x594) = 0;
    *(undefined4 *)(in_ECX + 0x590) = 0;
    *(undefined4 *)(in_ECX + 0x588) = 0;
    *(undefined4 *)(in_ECX + 0x584) = 0;
    *(undefined4 *)(in_ECX + 0x580) = 0;
    *(undefined4 *)(in_ECX + 0x57c) = 0;
    *(undefined4 *)(in_ECX + 0x574) = 0;
    *(undefined4 *)(in_ECX + 0x570) = 0;
    *(undefined4 *)(in_ECX + 0x56c) = 0;
    *(undefined4 *)(in_ECX + 0x568) = 0;
    return 0;
  }
  FUN_0080bb50(local_44,param_1);
  puVar3 = (undefined4 *)(in_ECX + 0x524);
  puVar2 = local_44;
  puVar4 = puVar3;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  if (param_2 == '\0') {
    FUN_00810ca0(puVar3,puVar3);
  }
  FUN_0080bb50(local_44,in_ECX + 0x524);
  puVar3 = local_44;
  puVar2 = (undefined4 *)(in_ECX + 0x564);
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar2 = puVar2 + 1;
  }
  return 0;
}

