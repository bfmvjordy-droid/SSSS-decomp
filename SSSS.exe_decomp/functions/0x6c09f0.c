// rea decompile_all
// name: FUN_006c09f0
// address: 0x6c09f0
// body: available
// range: 0x6c09f0-0x6c0c13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006c09f0(void)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint local_48 [3];
  undefined1 local_3c [8];
  undefined1 local_34 [8];
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  uint local_1c;
  int local_18;
  uint local_10;
  uint local_c;
  int local_8;
  
  local_8 = FUN_00607c90();
  if (local_8 != 0) {
    uVar5 = 0;
    do {
      uVar7 = 0;
      do {
        FUN_006bf270(uVar5,uVar7,0xffffffff,0);
        uVar7 = uVar7 + 1;
      } while (uVar7 < 0xc);
      uVar5 = uVar5 + 1;
    } while (uVar5 < 3);
    local_48[0] = 0xffffffff;
    local_48[1] = 0xffffffff;
    local_48[2] = 0xffffffff;
    FUN_00722050();
    uVar5 = FUN_00721f10();
    local_10 = 0;
    local_1c = 3 - (uVar5 % 100 < 0x32);
    if (local_1c != 0) {
      do {
        uVar5 = 0;
        FUN_00722050();
        uVar7 = FUN_00721f10();
        uVar7 = uVar7 % 3;
        if ((uVar7 == 1) && (iVar1 = FUN_006bee40(0), iVar1 != 0)) {
          FUN_00722050();
          uVar7 = FUN_00721f10();
          uVar7 = (-(uint)(uVar7 % 100 < 0x32) & 0xfffffffe) + 2;
        }
        if (uVar7 == 0) {
LAB_006c0aed:
          FUN_00722050();
          uVar5 = FUN_00721f10();
          uVar5 = uVar5 % 3 + 1;
        }
        else if (uVar7 == 1) {
          puVar2 = (uint *)FUN_006bec90(local_2c,0);
          uVar7 = *puVar2;
          uVar5 = puVar2[1];
          if (uVar7 == 0xffffffff) {
            uVar7 = 0;
            goto LAB_006c0aed;
          }
        }
        else if (uVar7 == 2) {
          puVar2 = (uint *)FUN_006bec90(local_24,1);
          uVar7 = *puVar2;
          uVar5 = puVar2[1];
        }
        uVar6 = 0;
        do {
          if (local_48[uVar6] == uVar5) {
            puVar2 = (uint *)FUN_006bec90(local_34,1);
            uVar7 = *puVar2;
            uVar5 = puVar2[1];
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < 3);
        FUN_00722050();
        uVar6 = FUN_00721f10();
        uVar6 = uVar6 % 0xc;
        if (local_10 == 0) {
          FUN_006bf270(1,uVar6,uVar7,uVar5);
          iVar1 = uVar6 * 3 + 1;
LAB_006c0be9:
          FUN_006bf2d0(iVar1,2);
        }
        else {
          if (local_10 == 1) {
            FUN_006bf270(2,uVar6,uVar7,uVar5);
            iVar1 = uVar6 * 3 + 2;
            goto LAB_006c0be9;
          }
          FUN_00722050();
          uVar3 = FUN_00721f10();
          local_c = 0;
          local_18 = 2 - (uint)(uVar3 % 100 < 0x32);
          do {
            piVar4 = (int *)FUN_006bf2a0(local_3c,local_18,local_c + uVar6);
            if (*piVar4 == -1) {
              FUN_006bf270(local_18,local_c + uVar6,uVar7,uVar5);
              iVar1 = local_18 + uVar6 * 3;
              goto LAB_006c0be9;
            }
            local_c = local_c + 1;
          } while (local_c < 0xc);
        }
        if (uVar7 == 1) {
          local_48[local_10] = uVar5;
        }
        local_10 = local_10 + 1;
      } while (local_10 < local_1c);
    }
  }
  return;
}

