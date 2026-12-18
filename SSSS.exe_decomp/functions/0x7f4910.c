// rea decompile_all
// name: FUN_007f4910
// address: 0x7f4910
// body: available
// range: 0x7f4910-0x7f4d6e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_007f4910(void)

{
  undefined4 *puVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  int iVar7;
  int iVar8;
  int iVar9;
  float local_58;
  float local_54;
  float local_48;
  float local_44;
  float local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  float local_14;
  int local_10;
  int local_c;
  int local_8;
  
  uVar3 = *(uint *)(in_ECX + 0xa8);
  iVar9 = 0;
  *(undefined1 *)(in_ECX + 0x8b8) = 0;
  if (-1 < *(int *)(uVar3 + 0xe8)) {
    *(undefined4 *)(uVar3 + 0x1a0) = 0;
  }
  iVar8 = 0;
  local_8 = 0;
  if (*(char *)(in_ECX + 0x5e6) != '\0') {
    return uVar3 & 0xffffff00;
  }
  iVar6 = *(int *)(in_ECX + 0x2a8);
  local_18 = iVar6;
  if (0 < iVar6) {
    do {
      iVar5 = iVar9;
      if (iVar9 == -1) {
        iVar5 = *(int *)(in_ECX + 0x5c0);
      }
      iVar7 = *(int *)(in_ECX + 0x5bc);
      if ((*(char *)(iVar5 * 0x58 + 0x50 + iVar7) != '\0') && (0.0 < *(float *)(in_ECX + 0x5b4))) {
        iVar5 = iVar9;
        if (iVar9 == -1) {
          iVar5 = *(int *)(in_ECX + 0x5c0);
        }
        if (*(float *)(iVar5 * 0x58 + iVar7) <= 0.0) {
          iVar5 = iVar9;
          if (iVar9 == -1) {
            iVar5 = *(int *)(in_ECX + 0x5c0);
          }
          if (*(float *)(iVar5 * 0x58 + 4 + iVar7) <= 0.0) {
            iVar5 = iVar9;
            if (iVar9 == -1) {
              iVar5 = *(int *)(in_ECX + 0x5c0);
            }
            if (*(float *)(iVar5 * 0x58 + 8 + iVar7) <= 0.0) goto LAB_007f4d3e;
          }
        }
        iVar8 = iVar9;
        if (iVar9 == -1) {
          iVar8 = *(int *)(in_ECX + 0x5c0);
        }
        if (*(int *)(iVar8 * 0x58 + 0x54 + iVar7) == 7) {
          if (*(char *)(in_ECX + 0x5c5) != '\0') {
            FUN_007f84c0();
          }
          local_14 = *(float *)(in_ECX + 0xb44);
          FUN_007fc1f0(&local_48);
          iVar5 = iVar9;
          iVar8 = iVar9;
          if (iVar9 == -1) {
            iVar8 = *(int *)(in_ECX + 0x5c0);
            iVar5 = *(int *)(in_ECX + 0x5c0);
          }
          iVar6 = *(int *)(in_ECX + 0x5bc);
          local_14 = ((*(float *)(iVar8 * 0x58 + 0x4c + iVar6) - local_14) /
                     *(float *)(iVar5 * 0x58 + 0x4c + iVar6)) * local_48 + local_44;
        }
        else {
          iVar8 = iVar9;
          if (iVar9 == -1) {
            iVar8 = *(int *)(in_ECX + 0x5c0);
          }
          FUN_007f14d0(&local_58,*(undefined4 *)(iVar8 * 0x58 + 0x54 + iVar7),2,0x3f800000,0);
          iVar8 = iVar9;
          if (iVar9 == -1) {
            iVar8 = *(int *)(in_ECX + 0x5c0);
          }
          iVar6 = *(int *)(in_ECX + 0x5bc);
          local_14 = *(float *)(iVar8 * 0x58 + 0x4c + iVar6) * local_58 + local_54;
        }
        iVar8 = iVar9;
        if (iVar9 == -1) {
          iVar8 = *(int *)(in_ECX + 0x5c0);
        }
        local_38 = *(float *)(iVar8 * 0x58 + iVar6);
        iVar8 = iVar8 * 0x58 + iVar6;
        local_34 = *(float *)(iVar8 + 4);
        local_30 = *(float *)(iVar8 + 8);
        local_2c = *(undefined4 *)(iVar8 + 0xc);
        if (*(char *)(in_ECX + 0x372) != '\0') {
          fVar2 = *(float *)(in_ECX + 0x600);
          local_38 = fVar2 * local_38;
          local_34 = local_34 * fVar2;
          local_30 = fVar2 * local_30;
        }
        iVar7 = iVar9;
        iVar5 = iVar9;
        local_10 = iVar9;
        local_c = iVar9;
        iVar8 = iVar9;
        if (iVar9 == -1) {
          iVar8 = *(int *)(in_ECX + 0x5c0);
          local_c = *(int *)(in_ECX + 0x5c0);
          local_10 = *(int *)(in_ECX + 0x5c0);
          iVar5 = *(int *)(in_ECX + 0x5c0);
          iVar7 = *(int *)(in_ECX + 0x5c0);
        }
        FUN_0085c680(local_8,&local_38,*(undefined4 *)(iVar7 * 0x58 + 0x1c + iVar6),
                     *(undefined4 *)(iVar5 * 0x58 + 0x10 + iVar6),local_14,
                     *(undefined4 *)(local_10 * 0x58 + 0x20 + iVar6),
                     *(undefined4 *)(local_c * 0x58 + 0x14 + iVar6),
                     *(undefined4 *)(iVar8 * 0x58 + 0x18 + iVar6));
        iVar8 = local_8;
        iVar7 = iVar9;
        iVar5 = iVar9;
        local_10 = iVar9;
        local_14 = (float)iVar9;
        iVar6 = iVar9;
        if (iVar9 == -1) {
          iVar6 = *(int *)(in_ECX + 0x5c0);
          local_14 = *(float *)(in_ECX + 0x5c0);
          local_10 = *(int *)(in_ECX + 0x5c0);
          iVar5 = *(int *)(in_ECX + 0x5c0);
          iVar7 = *(int *)(in_ECX + 0x5c0);
        }
        iVar4 = *(int *)(in_ECX + 0x5bc);
        FUN_0085c710(local_8,*(undefined4 *)(iVar7 * 0x58 + 0x24 + iVar4),
                     *(undefined4 *)(iVar5 * 0x58 + 0x30 + iVar4),
                     *(undefined4 *)(local_10 * 0x58 + 0x28 + iVar4),
                     *(undefined4 *)((int)local_14 * 0x58 + 0x2c + iVar4),
                     iVar6 * 0x58 + 0x34 + iVar4);
        iVar6 = iVar9;
        if (iVar9 == -1) {
          iVar6 = *(int *)(in_ECX + 0x5c0);
        }
        puVar1 = (undefined4 *)(iVar6 * 0x58 + 0x44 + *(int *)(in_ECX + 0x5bc));
        if (*(char *)(in_ECX + 0xb73) == '\0') {
          local_20 = *puVar1;
          local_1c = puVar1[1];
        }
        else {
          local_10 = *(int *)(in_ECX + 0x47c);
          local_14 = *(float *)(in_ECX + 0x88c);
          if (*(int *)(in_ECX + 0x884) == 0) {
            local_10 = *(int *)(in_ECX + 0x888);
          }
          if (*(int *)(in_ECX + 0x884) != 2) {
            local_14 = 0.0;
          }
          FUN_00836d40(&local_28,0,puVar1,local_10,*(undefined4 *)(in_ECX + 600),
                       *(undefined4 *)(in_ECX + 0x858),local_14,*(undefined4 *)(in_ECX + 0x890),
                       *(undefined4 *)(in_ECX + 0x894),*(undefined4 *)(in_ECX + 0x898),
                       *(undefined4 *)(in_ECX + 0x874),*(undefined4 *)(in_ECX + 0x878));
          local_20 = local_28;
          local_1c = local_24;
        }
        FUN_0085c780(iVar8,&local_20);
        iVar8 = iVar8 + 1;
        iVar6 = local_18;
        local_8 = iVar8;
      }
LAB_007f4d3e:
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar6);
  }
  iVar9 = *(int *)(in_ECX + 0xa8);
  if (iVar8 <= *(int *)(iVar9 + 0xe8)) {
    *(int *)(iVar9 + 0x1a0) = iVar8;
  }
  *(bool *)(in_ECX + 0x8b8) = 0 < iVar8;
  return CONCAT31((int3)((uint)iVar9 >> 8),0 < iVar8);
}

