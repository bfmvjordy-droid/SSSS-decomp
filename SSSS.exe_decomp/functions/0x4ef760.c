// rea decompile_all
// name: FUN_004ef760
// address: 0x4ef760
// body: available
// range: 0x4ef760-0x4ef835 inclusive
// range: 0x4ef840-0x4efd0e inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ef760(uint *param_1,uint *param_2,uint *param_3)

{
  uint *puVar1;
  int in_ECX;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  int local_30;
  uint local_2c;
  uint *local_28;
  uint *local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  uint local_c;
  
  local_c = DAT_01ed6da0 ^ (uint)&local_44;
  local_28 = param_2;
  local_24 = param_3;
  local_30 = in_ECX;
  if (DAT_026b5f66 == '\0') {
    FUN_004fca70();
  }
  if (DAT_026b5f73 != '\0') {
    FUN_004f0870(param_1,param_2,param_3,0x10,0);
    __security_check_cookie(local_c ^ (uint)&local_44);
    return;
  }
  puVar4 = *(uint **)(local_30 + 0x118);
  local_20 = *puVar4 ^ *param_1;
  local_3c = puVar4[1] ^ param_1[1];
  local_44 = puVar4[6];
  local_40 = puVar4[2] ^ param_1[2];
  local_2c = puVar4[3] ^ param_1[3];
  uVar3 = puVar4[4];
  local_38 = puVar4[5];
  local_34 = puVar4[7];
  if (DAT_026b5f66 == '\0') {
    FUN_004fca70();
  }
  uVar2 = 0;
  do {
    uVar2 = uVar2 + DAT_01ed7690;
  } while (uVar2 < 0x800);
  local_38 = local_38 ^
             *(uint *)((int)&DAT_026b4e10 + (local_40 >> 0x18) * 8 + 3) ^
             *(uint *)(&DAT_026b4e14 + (local_3c & 0xff) * 8) ^
             *(uint *)((int)&DAT_026b4e10 + (local_2c >> 0x10 & 0xff) * 8 + 2) ^
             *(uint *)((int)&DAT_026b4e10 + (local_20 >> 8 & 0xff) * 8 + 1);
  local_44 = local_44 ^
             *(uint *)((int)&DAT_026b4e10 + (local_2c >> 0x18) * 8 + 3) ^
             *(uint *)(&DAT_026b4e14 + (local_40 & 0xff) * 8) ^
             *(uint *)((int)&DAT_026b4e10 + (local_3c >> 8 & 0xff) * 8 + 1) ^
             *(uint *)((int)&DAT_026b4e10 + (local_20 >> 0x10 & 0xff) * 8 + 2);
  local_34 = local_34 ^ *(uint *)(&DAT_026b4e14 + (local_2c & 0xff) * 8) ^
             *(uint *)((int)&DAT_026b4e10 + (local_40 >> 8 & 0xff) * 8 + 1) ^
             *(uint *)((int)&DAT_026b4e10 + (local_20 >> 0x18) * 8 + 3) ^
             *(uint *)((int)&DAT_026b4e10 + (local_3c >> 0x10 & 0xff) * 8 + 2);
  uVar3 = uVar3 ^ *(uint *)((int)&DAT_026b4e10 + (local_2c >> 8 & 0xff) * 8 + 1) ^
          *(uint *)((int)&DAT_026b4e10 + (local_3c >> 0x18) * 8 + 3) ^
          *(uint *)(&DAT_026b4e14 + (local_20 & 0xff) * 8) ^
          *(uint *)((int)&DAT_026b4e10 + (local_40 >> 0x10 & 0xff) * 8 + 2);
  local_30 = (*(uint *)(local_30 + 0xc) >> 1) - 1;
  puVar4 = puVar4 + 8;
  while( true ) {
    uVar2 = *(uint *)(&DAT_026b4e14 + (local_34 >> 0x18) * 8) ^
            *(uint *)((int)&DAT_026b4e10 + (local_44 >> 0x10 & 0xff) * 8 + 1) ^ puVar4[3] ^
            *(uint *)((int)&DAT_026b4e10 + (local_38 >> 8 & 0xff) * 8 + 2) ^
            *(uint *)((int)&DAT_026b4e10 + (uVar3 & 0xff) * 8 + 3);
    uVar5 = *(uint *)((int)&DAT_026b4e10 + (local_34 & 0xff) * 8 + 3) ^ puVar4[2] ^
            *(uint *)(&DAT_026b4e14 + (local_44 >> 0x18) * 8) ^
            *(uint *)((int)&DAT_026b4e10 + (local_38 >> 0x10 & 0xff) * 8 + 1) ^
            *(uint *)((int)&DAT_026b4e10 + (uVar3 >> 8 & 0xff) * 8 + 2);
    local_3c = *(uint *)((int)&DAT_026b4e10 + (local_34 >> 8 & 0xff) * 8 + 2) ^ puVar4[1] ^
               *(uint *)((int)&DAT_026b4e10 + (local_44 & 0xff) * 8 + 3) ^
               *(uint *)(&DAT_026b4e14 + (local_38 >> 0x18) * 8) ^
               *(uint *)((int)&DAT_026b4e10 + (uVar3 >> 0x10 & 0xff) * 8 + 1);
    uVar3 = *(uint *)((int)&DAT_026b4e10 + (local_34 >> 0x10 & 0xff) * 8 + 1) ^ *puVar4 ^
            *(uint *)((int)&DAT_026b4e10 + (local_44 >> 8 & 0xff) * 8 + 2) ^
            *(uint *)((int)&DAT_026b4e10 + (local_38 & 0xff) * 8 + 3) ^
            *(uint *)(&DAT_026b4e14 + (uVar3 >> 0x18) * 8);
    local_40 = uVar5 >> 0x10;
    local_34 = *(uint *)(&DAT_026b4e14 + (uVar2 >> 0x18) * 8) ^
               *(uint *)((int)&DAT_026b4e10 + (local_3c >> 8 & 0xff) * 8 + 2) ^
               *(uint *)((int)&DAT_026b4e10 + (local_40 & 0xff) * 8 + 1) ^ puVar4[7] ^
               *(uint *)((int)&DAT_026b4e10 + (uVar3 & 0xff) * 8 + 3);
    local_44 = *(uint *)((int)&DAT_026b4e10 + (uVar2 & 0xff) * 8 + 3) ^ puVar4[6] ^
               *(uint *)(&DAT_026b4e14 + (uVar5 >> 0x18) * 8) ^
               *(uint *)((int)&DAT_026b4e10 + (uVar3 >> 8 & 0xff) * 8 + 2) ^
               *(uint *)((int)&DAT_026b4e10 + (local_3c >> 0x10 & 0xff) * 8 + 1);
    local_38 = *(uint *)((int)&DAT_026b4e10 + (uVar2 >> 8 & 0xff) * 8 + 2) ^ puVar4[5] ^
               *(uint *)((int)&DAT_026b4e10 + (uVar5 & 0xff) * 8 + 3) ^
               *(uint *)(&DAT_026b4e14 + (local_3c >> 0x18) * 8) ^
               *(uint *)((int)&DAT_026b4e10 + (uVar3 >> 0x10 & 0xff) * 8 + 1);
    uVar3 = *(uint *)((int)&DAT_026b4e10 + (uVar5 >> 8 & 0xff) * 8 + 2) ^
            *(uint *)((int)&DAT_026b4e10 + (uVar2 >> 0x10 & 0xff) * 8 + 1) ^ puVar4[4] ^
            *(uint *)((int)&DAT_026b4e10 + (local_3c & 0xff) * 8 + 3) ^
            *(uint *)(&DAT_026b4e14 + (uVar3 >> 0x18) * 8);
    local_30 = local_30 + -1;
    if (local_30 == 0) break;
    puVar4 = puVar4 + 8;
  }
  local_14 = CONCAT13(*(undefined1 *)(&DAT_026b4e10 + (local_34 & 0xff) * 2),
                      CONCAT12(*(undefined1 *)(&DAT_026b4e10 + (uVar3 >> 8 & 0xff) * 2),
                               CONCAT11(*(undefined1 *)
                                         (&DAT_026b4e10 + (local_38 >> 0x10 & 0xff) * 2),
                                        *(undefined1 *)(&DAT_026b4e10 + (local_44 >> 0x18) * 2))));
  local_18 = CONCAT13(*(undefined1 *)(&DAT_026b4e10 + (local_44 & 0xff) * 2),
                      CONCAT12(*(undefined1 *)(&DAT_026b4e10 + (local_34 >> 8 & 0xff) * 2),
                               CONCAT11(*(undefined1 *)(&DAT_026b4e10 + (uVar3 >> 0x10 & 0xff) * 2),
                                        *(undefined1 *)(&DAT_026b4e10 + (local_38 >> 0x18) * 2))));
  local_1c = CONCAT22(CONCAT11(*(undefined1 *)(&DAT_026b4e10 + (local_38 & 0xff) * 2),
                               *(undefined1 *)(&DAT_026b4e10 + (local_44 >> 8 & 0xff) * 2)),
                      CONCAT11(*(undefined1 *)(&DAT_026b4e10 + (local_34 >> 0x10 & 0xff) * 2),
                               *(undefined1 *)(&DAT_026b4e10 + (uVar3 >> 0x18) * 2)));
  local_10 = CONCAT31(CONCAT12(*(undefined1 *)(&DAT_026b4e10 + (uVar3 & 0xff) * 2),
                               CONCAT11(*(undefined1 *)(&DAT_026b4e10 + (local_38 >> 8 & 0xff) * 2),
                                        *(undefined1 *)
                                         (&DAT_026b4e10 + (local_44 >> 0x10 & 0xff) * 2))),
                      *(undefined1 *)(&DAT_026b4e10 + (local_34 >> 0x18) * 2));
  if (local_28 == (uint *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *local_28;
  }
  *local_24 = uVar3 ^ puVar4[8] ^ local_1c;
  puVar1 = local_28;
  if (local_28 != (uint *)0x0) {
    puVar1 = local_28 + 1;
  }
  if (puVar1 == (uint *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *puVar1;
  }
  local_24[1] = uVar3 ^ puVar4[9] ^ local_18;
  if (puVar1 != (uint *)0x0) {
    puVar1 = puVar1 + 1;
  }
  if (puVar1 == (uint *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *puVar1;
  }
  local_24[2] = uVar3 ^ puVar4[10] ^ local_14;
  if (puVar1 != (uint *)0x0) {
    puVar1 = puVar1 + 1;
  }
  if (puVar1 == (uint *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *puVar1;
  }
  local_24[3] = uVar3 ^ puVar4[0xb] ^ local_10;
  local_2c = local_2c >> 0x10;
  __security_check_cookie(local_c ^ (uint)&local_44);
  return;
}

