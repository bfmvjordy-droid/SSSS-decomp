// rea decompile_all
// name: FUN_004a2670
// address: 0x4a2670
// body: available
// range: 0x4a2670-0x4a2980 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_004a2670(uint param_1)

{
  uint in_EAX;
  uint *puVar1;
  uint *puVar2;
  byte *in_ECX;
  uint uVar3;
  uint uVar4;
  
  uVar3 = ~(((in_EAX & 0xff00) + in_EAX * 0x10000) * 0x100 + (in_EAX >> 8 & 0xff00) +
           (in_EAX >> 0x18));
  for (; (param_1 != 0 && (((uint)in_ECX & 3) != 0)); in_ECX = in_ECX + 1) {
    uVar3 = uVar3 << 8 ^ *(uint *)(&DAT_019f3fe0 + (uVar3 >> 0x18 ^ (uint)*in_ECX) * 4);
    param_1 = param_1 - 1;
  }
  puVar2 = (uint *)(in_ECX + -4);
  if (0x1f < param_1) {
    uVar4 = param_1 >> 5;
    puVar1 = puVar2;
    do {
      uVar3 = uVar3 ^ puVar1[1];
      uVar3 = *(uint *)(&DAT_019f47e0 + (uVar3 >> 0x10 & 0xff) * 4) ^
              *(uint *)(&DAT_019f43e0 + (uVar3 >> 8 & 0xff) * 4) ^
              *(uint *)(&DAT_019f4be0 + (uVar3 >> 0x18) * 4) ^
              *(uint *)(&DAT_019f3fe0 + (uVar3 & 0xff) * 4) ^ puVar1[2];
      uVar3 = *(uint *)(&DAT_019f47e0 + (uVar3 >> 0x10 & 0xff) * 4) ^
              *(uint *)(&DAT_019f43e0 + (uVar3 >> 8 & 0xff) * 4) ^
              *(uint *)(&DAT_019f4be0 + (uVar3 >> 0x18) * 4) ^
              *(uint *)(&DAT_019f3fe0 + (uVar3 & 0xff) * 4) ^ puVar1[3];
      uVar3 = *(uint *)(&DAT_019f47e0 + (uVar3 >> 0x10 & 0xff) * 4) ^
              *(uint *)(&DAT_019f43e0 + (uVar3 >> 8 & 0xff) * 4) ^
              *(uint *)(&DAT_019f4be0 + (uVar3 >> 0x18) * 4) ^
              *(uint *)(&DAT_019f3fe0 + (uVar3 & 0xff) * 4) ^ puVar1[4];
      uVar3 = *(uint *)(&DAT_019f47e0 + (uVar3 >> 0x10 & 0xff) * 4) ^
              *(uint *)(&DAT_019f43e0 + (uVar3 >> 8 & 0xff) * 4) ^
              *(uint *)(&DAT_019f4be0 + (uVar3 >> 0x18) * 4) ^
              *(uint *)(&DAT_019f3fe0 + (uVar3 & 0xff) * 4) ^ puVar1[5];
      uVar3 = *(uint *)(&DAT_019f47e0 + (uVar3 >> 0x10 & 0xff) * 4) ^
              *(uint *)(&DAT_019f43e0 + (uVar3 >> 8 & 0xff) * 4) ^
              *(uint *)(&DAT_019f4be0 + (uVar3 >> 0x18) * 4) ^
              *(uint *)(&DAT_019f3fe0 + (uVar3 & 0xff) * 4) ^ puVar1[6];
      puVar2 = puVar1 + 8;
      uVar3 = *(uint *)(&DAT_019f47e0 + (uVar3 >> 0x10 & 0xff) * 4) ^
              *(uint *)(&DAT_019f43e0 + (uVar3 >> 8 & 0xff) * 4) ^
              *(uint *)(&DAT_019f4be0 + (uVar3 >> 0x18) * 4) ^
              *(uint *)(&DAT_019f3fe0 + (uVar3 & 0xff) * 4) ^ puVar1[7];
      param_1 = param_1 - 0x20;
      uVar3 = *(uint *)(&DAT_019f47e0 + (uVar3 >> 0x10 & 0xff) * 4) ^
              *(uint *)(&DAT_019f43e0 + (uVar3 >> 8 & 0xff) * 4) ^
              *(uint *)(&DAT_019f4be0 + (uVar3 >> 0x18) * 4) ^
              *(uint *)(&DAT_019f3fe0 + (uVar3 & 0xff) * 4) ^ *puVar2;
      uVar3 = *(uint *)(&DAT_019f47e0 + (uVar3 >> 0x10 & 0xff) * 4) ^
              *(uint *)(&DAT_019f43e0 + (uVar3 >> 8 & 0xff) * 4) ^
              *(uint *)(&DAT_019f4be0 + (uVar3 >> 0x18) * 4) ^
              *(uint *)(&DAT_019f3fe0 + (uVar3 & 0xff) * 4);
      uVar4 = uVar4 - 1;
      puVar1 = puVar2;
    } while (uVar4 != 0);
  }
  if (3 < param_1) {
    uVar4 = param_1 >> 2;
    do {
      uVar3 = uVar3 ^ puVar2[1];
      puVar2 = puVar2 + 1;
      uVar3 = *(uint *)(&DAT_019f47e0 + (uVar3 >> 0x10 & 0xff) * 4) ^
              *(uint *)(&DAT_019f43e0 + (uVar3 >> 8 & 0xff) * 4) ^
              *(uint *)(&DAT_019f4be0 + (uVar3 >> 0x18) * 4) ^
              *(uint *)(&DAT_019f3fe0 + (uVar3 & 0xff) * 4);
      param_1 = param_1 - 4;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  puVar2 = puVar2 + 1;
  for (; param_1 != 0; param_1 = param_1 - 1) {
    uVar3 = uVar3 << 8 ^ *(uint *)(&DAT_019f3fe0 + (uVar3 >> 0x18 ^ (uint)(byte)*puVar2) * 4);
    puVar2 = (uint *)((int)puVar2 + 1);
  }
  uVar3 = ~uVar3;
  return ((uVar3 & 0xff00) + uVar3 * 0x10000) * 0x100 + (uVar3 >> 8 & 0xff00) + (uVar3 >> 0x18);
}

