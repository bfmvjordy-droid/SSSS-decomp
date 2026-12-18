// rea decompile_all
// name: FUN_004ef1d0
// address: 0x4ef1d0
// body: available
// range: 0x4ef1d0-0x4ef2a8 inclusive
// range: 0x4ef2b0-0x4ef751 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ef1d0(int param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint *in_ECX;
  uint uVar3;
  uint *in_EDX;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  int local_24;
  uint local_20;
  uint *local_1c;
  uint *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  uint local_4;
  
  local_4 = DAT_01ed6da0 ^ (uint)&local_3c;
  local_24 = param_1;
  local_1c = param_2;
  local_18 = in_EDX;
  if (DAT_026b5f66 == '\0') {
    FUN_004fca70();
  }
  if (DAT_026b5f70 != '\0') {
    FUN_004f06e0(param_1,in_ECX,param_2);
    __security_check_cookie(local_4 ^ (uint)&local_3c);
    return;
  }
  puVar1 = *(uint **)(local_24 + 0x118);
  local_20 = *puVar1 ^ *in_ECX;
  local_3c = puVar1[2] ^ in_ECX[2];
  uVar4 = puVar1[7];
  local_28 = puVar1[3] ^ in_ECX[3];
  local_30 = puVar1[4];
  local_2c = puVar1[1] ^ in_ECX[1];
  uVar2 = puVar1[5];
  local_38 = puVar1[6];
  uVar3 = local_20;
  if (DAT_026b5f66 == '\0') {
    local_34 = uVar2;
    FUN_004fca70();
    uVar3 = local_20;
  }
  local_20 = DAT_01ed7690;
  uVar5 = 0;
  do {
    uVar5 = uVar5 + DAT_01ed7690;
  } while (uVar5 < 0x800);
  local_30 = local_30 ^
             *(uint *)((int)&DAT_026b5610 + (local_28 >> 0x18) * 8 + 3) ^
             *(uint *)((int)&DAT_026b5610 + (local_2c >> 8 & 0xff) * 8 + 1) ^
             *(uint *)((int)&DAT_026b5610 + (local_3c >> 0x10 & 0xff) * 8 + 2) ^
             (&DAT_026b5614)[(uVar3 & 0xff) * 2];
  local_34 = uVar2 ^ *(uint *)((int)&DAT_026b5610 + (local_3c >> 8 & 0xff) * 8 + 1) ^
                     *(uint *)((int)&DAT_026b5610 + (local_28 >> 0x10 & 0xff) * 8 + 2) ^
             (&DAT_026b5614)[(local_2c & 0xff) * 2] ^
             *(uint *)((int)&DAT_026b5610 + (uVar3 >> 0x18) * 8 + 3);
  local_38 = local_38 ^ *(uint *)((int)&DAT_026b5610 + (local_28 >> 8 & 0xff) * 8 + 1) ^
             (&DAT_026b5614)[(local_3c & 0xff) * 2] ^
             *(uint *)((int)&DAT_026b5610 + (local_2c >> 0x18) * 8 + 3) ^
             *(uint *)((int)&DAT_026b5610 + (uVar3 >> 0x10 & 0xff) * 8 + 2);
  uVar4 = uVar4 ^ (&DAT_026b5614)[(local_28 & 0xff) * 2] ^
          *(uint *)((int)&DAT_026b5610 + (local_3c >> 0x18) * 8 + 3) ^
          *(uint *)((int)&DAT_026b5610 + (uVar3 >> 8 & 0xff) * 8 + 1) ^
          *(uint *)((int)&DAT_026b5610 + (local_2c >> 0x10 & 0xff) * 8 + 2);
  local_24 = (*(uint *)(local_24 + 0xc) >> 1) - 1;
  puVar1 = puVar1 + 8;
  do {
    puVar6 = puVar1;
    local_2c = *(uint *)((int)&DAT_026b5610 + (uVar4 >> 8 & 0xff) * 8 + 2) ^ puVar6[1] ^
               *(uint *)((int)&DAT_026b5610 + (local_38 >> 0x10 & 0xff) * 8 + 1) ^
               (&DAT_026b5614)[(local_34 >> 0x18) * 2] ^
               *(uint *)((int)&DAT_026b5610 + (local_30 & 0xff) * 8 + 3);
    uVar5 = *(uint *)((int)&DAT_026b5610 + (uVar4 >> 0x10 & 0xff) * 8 + 1) ^ puVar6[2] ^
            (&DAT_026b5614)[(local_38 >> 0x18) * 2] ^
            *(uint *)((int)&DAT_026b5610 + (local_34 & 0xff) * 8 + 3) ^
            *(uint *)((int)&DAT_026b5610 + (local_30 >> 8 & 0xff) * 8 + 2);
    uVar3 = (&DAT_026b5614)[(uVar4 >> 0x18) * 2] ^
            *(uint *)((int)&DAT_026b5610 + (local_38 & 0xff) * 8 + 3) ^ puVar6[3] ^
            *(uint *)((int)&DAT_026b5610 + (local_34 >> 8 & 0xff) * 8 + 2) ^
            *(uint *)((int)&DAT_026b5610 + (local_30 >> 0x10 & 0xff) * 8 + 1);
    uVar2 = *(uint *)((int)&DAT_026b5610 + (uVar4 & 0xff) * 8 + 3) ^ *puVar6 ^
            *(uint *)((int)&DAT_026b5610 + (local_38 >> 8 & 0xff) * 8 + 2) ^
            *(uint *)((int)&DAT_026b5610 + (local_34 >> 0x10 & 0xff) * 8 + 1) ^
            (&DAT_026b5614)[(local_30 >> 0x18) * 2];
    local_3c = uVar5 >> 0x10;
    local_34 = *(uint *)((int)&DAT_026b5610 + (uVar3 >> 8 & 0xff) * 8 + 2) ^ puVar6[5] ^
               (&DAT_026b5614)[(local_2c >> 0x18) * 2] ^
               *(uint *)((int)&DAT_026b5610 + (uVar2 & 0xff) * 8 + 3) ^
               *(uint *)((int)&DAT_026b5610 + (local_3c & 0xff) * 8 + 1);
    local_38 = (&DAT_026b5614)[(uVar5 >> 0x18) * 2] ^
               *(uint *)((int)&DAT_026b5610 + (local_2c & 0xff) * 8 + 3) ^
               *(uint *)((int)&DAT_026b5610 + (uVar3 >> 0x10 & 0xff) * 8 + 1) ^ puVar6[6] ^
               *(uint *)((int)&DAT_026b5610 + (uVar2 >> 8 & 0xff) * 8 + 2);
    uVar4 = (&DAT_026b5614)[(uVar3 >> 0x18) * 2] ^
            *(uint *)((int)&DAT_026b5610 + (uVar5 & 0xff) * 8 + 3) ^ puVar6[7] ^
            *(uint *)((int)&DAT_026b5610 + (local_2c >> 8 & 0xff) * 8 + 2) ^
            *(uint *)((int)&DAT_026b5610 + (uVar2 >> 0x10 & 0xff) * 8 + 1);
    local_30 = *(uint *)((int)&DAT_026b5610 + (uVar3 & 0xff) * 8 + 3) ^ puVar6[4] ^
               *(uint *)((int)&DAT_026b5610 + (uVar5 >> 8 & 0xff) * 8 + 2) ^
               (&DAT_026b5614)[(uVar2 >> 0x18) * 2] ^
               *(uint *)((int)&DAT_026b5610 + (local_2c >> 0x10 & 0xff) * 8 + 1);
    local_24 = local_24 + -1;
    puVar1 = puVar6 + 8;
  } while (local_24 != 0);
  local_14 = CONCAT13(*(undefined1 *)((int)&DAT_026b5610 + (uVar4 & 0xff) * 8 + 1),
                      CONCAT21(CONCAT11(*(undefined1 *)
                                         ((int)&DAT_026b5610 + (local_38 >> 8 & 0xff) * 8 + 1),
                                        *(undefined1 *)
                                         ((int)&DAT_026b5610 + (local_34 >> 0x10 & 0xff) * 8 + 1)),
                               *(undefined1 *)((int)&DAT_026b5610 + (local_30 >> 0x18) * 8 + 1)));
  local_10 = CONCAT13(*(undefined1 *)((int)&DAT_026b5610 + (local_30 & 0xff) * 8 + 1),
                      CONCAT12(*(undefined1 *)((int)&DAT_026b5610 + (uVar4 >> 8 & 0xff) * 8 + 1),
                               CONCAT11(*(undefined1 *)
                                         ((int)&DAT_026b5610 + (local_38 >> 0x10 & 0xff) * 8 + 1),
                                        *(undefined1 *)
                                         ((int)&DAT_026b5610 + (local_34 >> 0x18) * 8 + 1))));
  local_8 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)
                                        ((int)&DAT_026b5610 + (local_38 & 0xff) * 8 + 1),
                                       *(undefined1 *)
                                        ((int)&DAT_026b5610 + (local_34 >> 8 & 0xff) * 8 + 1)),
                              *(undefined1 *)
                               ((int)&DAT_026b5610 + (local_30 >> 0x10 & 0xff) * 8 + 1)),
                     *(undefined1 *)((int)&DAT_026b5610 + (uVar4 >> 0x18) * 8 + 1));
  local_c = CONCAT22(CONCAT11(*(undefined1 *)((int)&DAT_026b5610 + (local_34 & 0xff) * 8 + 1),
                              *(undefined1 *)((int)&DAT_026b5610 + (local_30 >> 8 & 0xff) * 8 + 1)),
                     CONCAT11(*(undefined1 *)((int)&DAT_026b5610 + (uVar4 >> 0x10 & 0xff) * 8 + 1),
                              *(undefined1 *)((int)&DAT_026b5610 + (local_38 >> 0x18) * 8 + 1)));
  if (local_18 == (uint *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *local_18;
  }
  *local_1c = uVar4 ^ puVar6[8] ^ local_14;
  if (local_18 != (uint *)0x0) {
    local_18 = local_18 + 1;
  }
  if (local_18 == (uint *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *local_18;
  }
  local_1c[1] = uVar4 ^ puVar6[9] ^ local_10;
  if (local_18 != (uint *)0x0) {
    local_18 = local_18 + 1;
  }
  if (local_18 == (uint *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *local_18;
  }
  local_1c[2] = uVar4 ^ puVar6[10] ^ local_c;
  if (local_18 != (uint *)0x0) {
    local_18 = local_18 + 1;
  }
  if (local_18 == (uint *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *local_18;
  }
  local_1c[3] = uVar4 ^ puVar6[0xb] ^ local_8;
  local_28 = local_28 >> 0x10;
  __security_check_cookie(local_4 ^ (uint)&local_3c);
  return;
}

