// rea decompile_all
// name: FUN_00900811
// address: 0x900811
// body: available
// range: 0x900811-0x900b1c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00900af1) */

void FUN_00900811(void)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_EDI;
  byte bVar6;
  undefined8 uVar7;
  uint *puVar8;
  uint local_18;
  undefined8 local_14;
  int local_c;
  int local_8;
  
  FUN_008ff2b5();
  FUN_008fdea7();
  if (*(int *)(unaff_EDI + 0x164) == 0x4000a) {
    FUN_0091ebbb(1,"W2010120920:Streaming playback error.");
  }
  else {
    FUN_0090045a();
    local_14._4_4_ = FUN_008ff0b6();
    if (-1 < local_14._4_4_) {
      local_c = *(int *)(unaff_EDI + 0x11c);
      iVar5 = *(int *)(unaff_EDI + 0x130);
      local_8 = *(int *)(unaff_EDI + 0x120);
      local_18 = *(uint *)(unaff_EDI + 0x180);
      if ((int)(*(uint *)(unaff_EDI + 8) >> 0x18 & 0x3f) < local_c) {
        FUN_0091ebbb(0,
                     "E2010020422:The number of audio channels is greater than the player\'s capacity."
                    );
      }
      else {
        if (local_8 <= (int)(*(uint *)(unaff_EDI + 8) & 0xfffff)) {
          FUN_0090c443(*(undefined4 *)(unaff_EDI + 0xdc));
          FUN_0090d08c(*(undefined4 *)(unaff_EDI + 0x5c),
                       *(undefined4 *)(unaff_EDI + 0x18 + local_14._4_4_ * 4),local_c);
          FUN_0090cf1a(*(undefined4 *)(unaff_EDI + 0x5c));
          if ((iVar5 != 0) && (local_18 != 0xffffffff)) {
            if (local_18 == 0xfffffffe) {
              FUN_009222a0(*(undefined4 *)(*(int *)(unaff_EDI + 0x5c) + 8));
              *(undefined4 *)(unaff_EDI + 0x130) = 0;
            }
            else {
              *(uint *)(unaff_EDI + 0x130) = local_18 + 1;
            }
          }
          uVar4 = FUN_00e6bbf0();
          FUN_0090cfa1(*(undefined4 *)(unaff_EDI + 0x5c),DAT_01ff4a34,
                       *(undefined4 *)(unaff_EDI + 0x11c),uVar4);
          iVar5 = *(int *)(unaff_EDI + 0x170);
          local_14._0_4_ = 0;
          local_14._4_4_ = 0;
          if (*(int *)(unaff_EDI + 0x184) != 0) {
            iVar5 = FUN_008ff97b(*(int *)(unaff_EDI + 0x184));
          }
          local_14 = CONCAT44(local_14._4_4_,(undefined4)local_14);
          if ((iVar5 != 0) &&
             (local_14 = CONCAT44(local_14._4_4_,(undefined4)local_14),
             0 < *(int *)(unaff_EDI + 0x14c))) {
            iVar2 = *(int *)(unaff_EDI + 0x158);
            local_18 = iVar2 >> 0x1f;
            uVar7 = __allmul(iVar5,0,local_8,local_8 >> 0x1f);
            uVar7 = __alldiv(uVar7,1000,0);
            uVar7 = __alldiv(uVar7,iVar2,local_18);
            local_14 = __allmul(uVar7,iVar2,local_18);
            uVar7 = FUN_008fdf56(local_14);
            local_18 = (uint)((ulonglong)uVar7 >> 0x20);
            FUN_00922248(*(undefined4 *)(*(int *)(unaff_EDI + 0x5c) + 8),(int)uVar7);
          }
          *(longlong *)(unaff_EDI + 0x178) = local_14;
          if (*(int *)(unaff_EDI + 0x118) == 4) {
            FUN_008ff231();
          }
          else {
            uVar4 = *(undefined4 *)(unaff_EDI + 0x11c);
            uVar3 = *(undefined4 *)(unaff_EDI + 0x98);
            if ((*(uint *)(unaff_EDI + 8) & 0xf00000) == 0x200000) {
              local_18 = (uint)*(byte *)(unaff_EDI + 0xe6);
              **(undefined4 **)(unaff_EDI + 0x5c) = *(undefined4 *)(unaff_EDI + 0x58);
              puVar8 = &local_18;
            }
            else {
              **(undefined4 **)(unaff_EDI + 0x5c) = *(undefined4 *)(unaff_EDI + 0x58);
              puVar8 = (uint *)0x0;
            }
            FUN_0090c3fe(*(undefined4 *)(unaff_EDI + 0xdc),uVar4,uVar3,0xffffffff,puVar8);
          }
          if (*(char *)(unaff_EDI + 0xe4) != '\0') {
            FUN_008fdabd(local_c);
          }
          FUN_0090c515(*(undefined4 *)(unaff_EDI + 0xdc),local_8);
          fVar1 = *(float *)(unaff_EDI + 0x148);
          if ((fVar1 <= 0.0) || (!NAN(fVar1) && 1.0 < fVar1 != (fVar1 == 1.0))) {
            fVar1 = 1.0;
          }
          FUN_0090c4cf(*(undefined4 *)(unaff_EDI + 0xdc),fVar1);
          iVar5 = *(int *)(unaff_EDI + 0xf8);
          if ((iVar5 != 0) && (local_18 = *(uint *)(unaff_EDI + 300), 0 < (int)local_18)) {
            uVar4 = FUN_00e6bbf0();
            FUN_009181ad(iVar5,uVar4);
          }
          bVar6 = *(int *)(unaff_EDI + 0x130) != 0;
          if (0 < local_14) {
            bVar6 = bVar6 | 2;
          }
          *(byte *)(unaff_EDI + 0xe3) = bVar6;
          *(uint *)(unaff_EDI + 0x164) = (uint)(bVar6 == 0) * 2 + 0x10002;
          FUN_008fedbb();
          return;
        }
        FUN_0091ebd3(0,
                     "E2010020421:The sampling rate of audio data is greater than the player\'s capacity. (The sampling rate of audio data is %d Hz)"
                     ,local_8);
      }
      *(undefined4 *)(unaff_EDI + 0x164) = 0x4000a;
    }
  }
  return;
}

