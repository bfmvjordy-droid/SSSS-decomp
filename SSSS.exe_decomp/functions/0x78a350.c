// rea decompile_all
// name: FUN_0078a350
// address: 0x78a350
// body: available
// range: 0x78a350-0x78a569 inclusive
// range: 0x78a570-0x78a5f6 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0078a350(void)

{
  char *pcVar1;
  short *psVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int in_ECX;
  char *pcVar8;
  undefined4 uVar9;
  int local_130 [32];
  int local_b0 [32];
  undefined1 local_30 [12];
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = in_ECX;
  local_14 = FUN_00782e00(*(undefined4 *)(in_ECX + 0xdc),7);
  if ((local_14 != 0) && (local_1c = *(int *)(local_14 + 8), local_1c != 0)) {
    local_20 = FUN_00607c90();
    local_10 = 0;
    FUN_004139c0(local_b0,0x80);
    local_c = 0;
    do {
      iVar5 = local_c;
      iVar4 = FUN_00788f30(local_30,in_ECX + 0x70,local_c == 1);
      if (iVar4 == 0) break;
      local_18 = 0;
      if (0 < *(int *)(local_14 + 4)) {
        pcVar8 = (char *)(local_1c + 9);
        do {
          pcVar1 = pcVar8 + -9;
          if ((pcVar8[0xb] & 2U) == 0) {
            iVar5 = FUN_00782eb0(local_30,pcVar1);
LAB_0078a44d:
            iVar4 = local_8;
            if ((iVar5 != 0) && (((pcVar8[0xb] & 0x10U) == 0 || (*(int *)(local_8 + 0x90) < 1)))) {
              iVar5 = *(int *)(pcVar8 + 7);
              if ((iVar5 == 0x2d) && (*pcVar8 == '\0')) {
                uVar6 = FUN_0077bb80();
                if ((uVar6 == 0xffffffff) || (3 < uVar6)) {
                  uVar6 = 0;
                }
                if ((*(byte *)(*(int *)(iVar4 + 0x4a8) + 0xd4) & 1) == 0) {
                  iVar5 = (&DAT_011bf4dc)[uVar6];
                }
                else {
                  iVar5 = (&DAT_011bf4ec)[uVar6];
                }
              }
              if ((*(uint *)(pcVar8 + 0xb) & 4) == 0) {
                if (*pcVar8 == '\x06') {
                  iVar4 = FUN_0077e5a0(1);
                  if (iVar4 == 0) {
                    uVar9 = *(undefined4 *)(pcVar8 + 0xb);
                  }
                  else {
                    uVar9 = 1;
                    iVar5 = 999;
                  }
                  FUN_00783df0(iVar5,uVar9);
                }
                else {
                  FUN_00783b50((int)*pcVar8,iVar5,*(uint *)(pcVar8 + 0xb));
                }
              }
              else if (local_10 < 0x20) {
                local_b0[local_10] = (int)pcVar1;
                local_10 = local_10 + 1;
              }
            }
          }
          else {
            iVar5 = FUN_00782e40(local_30,pcVar1,0,1);
            if (iVar5 != 0) {
              if ((local_24 == 0) && (iVar5 = FUN_0077cd10(local_30,pcVar1), iVar5 == 0)) {
                iVar5 = FUN_0077cd60(local_30,pcVar1);
                goto LAB_0078a44d;
              }
              FUN_0077fb30((int)*pcVar8,*(undefined4 *)(pcVar8 + 7),2);
            }
          }
          local_18 = local_18 + 1;
          pcVar8 = pcVar8 + 0x18;
        } while (local_18 < *(int *)(local_14 + 4));
        in_ECX = local_8;
        iVar5 = local_c;
      }
      local_c = iVar5 + 1;
    } while (local_c < 2);
    local_c = 0;
    if (0 < local_10) {
      do {
        psVar2 = (short *)local_b0[local_c];
        if (psVar2 != (short *)0x0) {
          uVar6 = 0;
          FUN_004139c0(local_130,0x80);
          iVar5 = 0;
          do {
            psVar3 = (short *)local_b0[iVar5];
            if ((psVar3 != (short *)0x0) && (*psVar2 == *psVar3)) {
              local_130[uVar6] = (int)psVar3;
              uVar6 = uVar6 + 1;
              local_b0[iVar5] = 0;
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 < local_10);
          if (0 < (int)uVar6) {
            iVar5 = FUN_005141d0();
            if (iVar5 == 0x13) {
              FUN_00722050();
              uVar7 = FUN_00721f10();
              uVar7 = uVar7 % uVar6;
            }
            else {
              iVar5 = rand();
              uVar7 = iVar5 % (int)uVar6;
            }
            iVar5 = local_130[uVar7];
            FUN_00783b50((int)*(char *)(iVar5 + 9),*(undefined4 *)(iVar5 + 0x10),
                         *(undefined4 *)(iVar5 + 0x14));
          }
        }
        local_c = local_c + 1;
      } while (local_c < local_10);
    }
  }
  return;
}

