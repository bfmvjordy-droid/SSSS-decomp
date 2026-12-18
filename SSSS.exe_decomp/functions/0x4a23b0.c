// rea decompile_all
// name: FUN_004a23b0
// address: 0x4a23b0
// body: available
// range: 0x4a23b0-0x4a266d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_004a23b0(uint param_1)

{
  uint in_EAX;
  uint uVar1;
  uint *in_ECX;
  uint *puVar2;
  uint uVar3;
  
  uVar1 = ~in_EAX;
  if (param_1 != 0) {
    do {
      if (((uint)in_ECX & 3) == 0) break;
      uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_019f2fe0 + (((byte)*in_ECX ^ uVar1) & 0xff) * 4);
      in_ECX = (uint *)((int)in_ECX + 1);
      param_1 = param_1 - 1;
    } while (param_1 != 0);
  }
  if (0x1f < param_1) {
    uVar3 = param_1 >> 5;
    puVar2 = in_ECX;
    do {
      uVar1 = uVar1 ^ *puVar2;
      uVar1 = *(uint *)(&DAT_019f33e0 + (uVar1 >> 0x10 & 0xff) * 4) ^
              *(uint *)(&DAT_019f37e0 + (uVar1 >> 8 & 0xff) * 4) ^
              *(uint *)(&DAT_019f2fe0 + (uVar1 >> 0x18) * 4) ^
              *(uint *)(&DAT_019f3be0 + (uVar1 & 0xff) * 4) ^ puVar2[1];
      uVar1 = *(uint *)(&DAT_019f33e0 + (uVar1 >> 0x10 & 0xff) * 4) ^
              *(uint *)(&DAT_019f37e0 + (uVar1 >> 8 & 0xff) * 4) ^
              *(uint *)(&DAT_019f2fe0 + (uVar1 >> 0x18) * 4) ^
              *(uint *)(&DAT_019f3be0 + (uVar1 & 0xff) * 4) ^ puVar2[2];
      uVar1 = *(uint *)(&DAT_019f33e0 + (uVar1 >> 0x10 & 0xff) * 4) ^
              *(uint *)(&DAT_019f37e0 + (uVar1 >> 8 & 0xff) * 4) ^
              *(uint *)(&DAT_019f2fe0 + (uVar1 >> 0x18) * 4) ^
              *(uint *)(&DAT_019f3be0 + (uVar1 & 0xff) * 4) ^ puVar2[3];
      uVar1 = *(uint *)(&DAT_019f33e0 + (uVar1 >> 0x10 & 0xff) * 4) ^
              *(uint *)(&DAT_019f37e0 + (uVar1 >> 8 & 0xff) * 4) ^
              *(uint *)(&DAT_019f2fe0 + (uVar1 >> 0x18) * 4) ^
              *(uint *)(&DAT_019f3be0 + (uVar1 & 0xff) * 4) ^ puVar2[4];
      uVar1 = *(uint *)(&DAT_019f33e0 + (uVar1 >> 0x10 & 0xff) * 4) ^
              *(uint *)(&DAT_019f37e0 + (uVar1 >> 8 & 0xff) * 4) ^
              *(uint *)(&DAT_019f2fe0 + (uVar1 >> 0x18) * 4) ^
              *(uint *)(&DAT_019f3be0 + (uVar1 & 0xff) * 4) ^ puVar2[5];
      in_ECX = puVar2 + 8;
      uVar1 = *(uint *)(&DAT_019f33e0 + (uVar1 >> 0x10 & 0xff) * 4) ^
              *(uint *)(&DAT_019f37e0 + (uVar1 >> 8 & 0xff) * 4) ^
              *(uint *)(&DAT_019f2fe0 + (uVar1 >> 0x18) * 4) ^
              *(uint *)(&DAT_019f3be0 + (uVar1 & 0xff) * 4) ^ puVar2[6];
      param_1 = param_1 - 0x20;
      uVar1 = *(uint *)(&DAT_019f33e0 + (uVar1 >> 0x10 & 0xff) * 4) ^
              *(uint *)(&DAT_019f37e0 + (uVar1 >> 8 & 0xff) * 4) ^
              *(uint *)(&DAT_019f2fe0 + (uVar1 >> 0x18) * 4) ^
              *(uint *)(&DAT_019f3be0 + (uVar1 & 0xff) * 4) ^ puVar2[7];
      uVar1 = *(uint *)(&DAT_019f33e0 + (uVar1 >> 0x10 & 0xff) * 4) ^
              *(uint *)(&DAT_019f37e0 + (uVar1 >> 8 & 0xff) * 4) ^
              *(uint *)(&DAT_019f2fe0 + (uVar1 >> 0x18) * 4) ^
              *(uint *)(&DAT_019f3be0 + (uVar1 & 0xff) * 4);
      uVar3 = uVar3 - 1;
      puVar2 = in_ECX;
    } while (uVar3 != 0);
  }
  if (3 < param_1) {
    uVar3 = param_1 >> 2;
    do {
      uVar1 = uVar1 ^ *in_ECX;
      in_ECX = in_ECX + 1;
      uVar1 = *(uint *)(&DAT_019f33e0 + (uVar1 >> 0x10 & 0xff) * 4) ^
              *(uint *)(&DAT_019f37e0 + (uVar1 >> 8 & 0xff) * 4) ^
              *(uint *)(&DAT_019f2fe0 + (uVar1 >> 0x18) * 4) ^
              *(uint *)(&DAT_019f3be0 + (uVar1 & 0xff) * 4);
      param_1 = param_1 - 4;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  for (; param_1 != 0; param_1 = param_1 - 1) {
    uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_019f2fe0 + (((byte)*in_ECX ^ uVar1) & 0xff) * 4);
    in_ECX = (uint *)((int)in_ECX + 1);
  }
  return ~uVar1;
}

