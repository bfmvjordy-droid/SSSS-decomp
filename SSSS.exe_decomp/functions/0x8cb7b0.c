// rea decompile_all
// name: FUN_008cb7b0
// address: 0x8cb7b0
// body: available
// range: 0x8cb7b0-0x8cb9ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008cb7b0(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  uint uVar4;
  int unaff_EBX;
  uint uVar5;
  int local_3d4;
  int *local_3d0;
  int *local_3cc;
  int *local_3c8;
  undefined1 local_3c4 [8];
  undefined4 local_3bc;
  undefined4 local_3b8;
  undefined4 local_3b4;
  undefined4 local_3b0;
  undefined4 local_3ac;
  undefined4 local_3a8;
  undefined4 local_3a0;
  undefined1 local_84 [48];
  int local_54 [19];
  uint local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_54 + 0x14);
  FUN_008c7ed0(*(undefined4 *)(in_ECX + 100));
  *(undefined4 *)(unaff_EBX + 0x30) = 0;
  *(undefined4 *)(unaff_EBX + 0x1bc) = 0;
  iVar2 = FUN_008902c0();
  if (((iVar2 != 0) && (iVar2 = FUN_00893980(), iVar2 == 0)) &&
     (iVar2 = *(int *)(in_ECX + 0x54), 0 < *(short *)(iVar2 + 0x6e))) {
    memset(local_3c4,0,0x340);
    local_3a0 = *(undefined4 *)(unaff_EBX + 0x24);
    local_3b8 = 0x10000;
    local_3bc = 0x10000;
    local_3b0 = 0;
    local_3b4 = 0;
    local_3ac = 0;
    local_3a8 = 0;
    FUN_008c7f80();
    iVar2 = FUN_008c7f90(iVar2 + 0x6c);
    if (iVar2 == 0) {
      local_3cc = local_54;
      local_3c8 = (int *)(unaff_EBX + 0x34);
      local_3d4 = 0;
      do {
        uVar5 = 0;
        iVar2 = FUN_008c8f40();
        if (iVar2 != 0) break;
        FUN_008c9210();
        uVar3 = local_3cc[2];
        uVar4 = *local_3cc * 0x34 + uVar3;
        if (uVar3 < uVar4) {
          local_3d0 = local_3c8;
          do {
            uVar1 = *(uint *)(uVar3 + 0x14);
            if (((uVar1 != 0) && (*(uint *)(uVar1 + 0x14) == uVar3)) && (uVar3 < uVar1)) {
              iVar2 = (int)*(short *)(uVar3 + 2) - (int)*(short *)(uVar1 + 2);
              if (iVar2 < 0) {
                iVar2 = -iVar2;
              }
              if (uVar5 < 0x10) {
                *local_3d0 = iVar2;
                uVar5 = uVar5 + 1;
                local_3d0 = local_3d0 + 3;
              }
            }
            uVar3 = uVar3 + 0x34;
          } while (uVar3 < uVar4);
        }
        FUN_008c7980(uVar5);
        local_3cc = local_3cc + 7;
        local_3d4 = local_3d4 + 1;
        local_3c8[-1] = uVar5;
        local_3c8 = local_3c8 + 99;
      } while (local_3d4 < 2);
    }
  }
  if (*(int *)(unaff_EBX + 0x30) == 0) {
    iVar2 = *(int *)(unaff_EBX + 0x24) * 0x32;
    iVar2 = (int)((iVar2 >> 0x1f & 0x7ffU) + iVar2) >> 0xb;
  }
  else {
    iVar2 = *(int *)(unaff_EBX + 0x34);
  }
  *(int *)(unaff_EBX + 0xf4) = iVar2 / 5;
  *(int *)(unaff_EBX + 0xf8) = iVar2;
  *(undefined1 *)(unaff_EBX + 0xfc) = 0;
  if (*(int *)(unaff_EBX + 0x1bc) == 0) {
    iVar2 = *(int *)(unaff_EBX + 0x24) * 0x32;
    iVar2 = (int)((iVar2 >> 0x1f & 0x7ffU) + iVar2) >> 0xb;
  }
  else {
    iVar2 = *(int *)(unaff_EBX + 0x1c0);
  }
  *(int *)(unaff_EBX + 0x280) = iVar2 / 5;
  *(int *)(unaff_EBX + 0x284) = iVar2;
  *(undefined1 *)(unaff_EBX + 0x288) = 0;
  FUN_008c7ef0(local_84);
  __security_check_cookie(local_8 ^ (uint)(local_54 + 0x14));
  return;
}

