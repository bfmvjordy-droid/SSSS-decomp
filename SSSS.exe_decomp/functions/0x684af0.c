// rea decompile_all
// name: FUN_00684af0
// address: 0x684af0
// body: available
// range: 0x684af0-0x684ca9 inclusive
// range: 0x684cb0-0x684eb6 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00684af0(void)

{
  short sVar1;
  uint *puVar2;
  int iVar3;
  void *_Src;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  uint uVar7;
  size_t sVar8;
  uint *puVar9;
  int *piVar10;
  int local_18;
  int *local_14;
  uint local_10;
  size_t local_c;
  short local_8 [2];
  
  puVar2 = (uint *)FUN_00401350(0,0xffffffff,0,0x2800,0x10);
  iVar3 = FUN_0067e980();
  do {
    if (iVar3 != 0) {
      FUN_00401370(puVar2);
      return;
    }
    local_10 = 1;
    uVar7 = 0;
    iVar3 = FUN_00680130();
    if (iVar3 != 0) {
      do {
        local_c = 0;
        local_14 = (int *)0x0;
        FUN_0067e8b0();
        iVar3 = FUN_00680210(uVar7);
        if (iVar3 != 0) {
          iVar3 = FUN_00680220(uVar7,0);
          local_c = iVar3 + 4;
          local_14 = (int *)FUN_00680260(uVar7,0);
          *puVar2 = (uint)local_14;
          sVar8 = local_c;
          _Src = (void *)FUN_00680240(uVar7,0);
          memcpy(puVar2 + 1,_Src,sVar8);
          FUN_006803e0(uVar7,0);
        }
        FUN_0067e8d0();
        if ((local_c != 0) && ((*(uint *)(in_ECX + 0xd8) & 1 << ((byte)uVar7 & 0x1f)) != 0)) {
          if (((uint)local_14 & 1) == 0) {
            FUN_0067e8b0();
            uVar6 = FUN_006841a0(uVar7);
            local_14 = (int *)FUN_00683fe0(uVar6);
            local_10 = (**(code **)(*local_14 + 0x14))();
            uVar4 = (**(code **)(*local_14 + 0x1c))();
            local_14 = (int *)(uVar4 & 0xffff);
            FUN_0067e8d0();
            FUN_00689670(puVar2,local_c,local_10,local_14);
          }
          else {
            local_14 = (int *)FUN_00683fa0(uVar7);
            iVar3 = FUN_00689200();
            if ((iVar3 == 0) && (iVar3 = FUN_00689390(), iVar3 != 0)) {
              FUN_006895b0(puVar2,local_c);
            }
          }
          local_10 = 0;
        }
        uVar7 = uVar7 + 1;
        uVar4 = FUN_00680130();
      } while (uVar7 < uVar4);
    }
    local_c = 0;
    if (*(int *)(in_ECX + 0xa0) != 0) {
      do {
        sVar8 = local_c;
        if ((*(uint *)(in_ECX + 0xd8) & 1 << ((byte)local_c & 0x1f)) != 0) {
          local_14 = (int *)FUN_00683fa0(local_c);
          iVar3 = FUN_00689200();
          if (iVar3 == 0) {
            iVar3 = FUN_00689390();
            if (iVar3 != 0) {
              uVar7 = FUN_006893a0(puVar2,0x2800);
              if (uVar7 != 0) {
                do {
                  if (4 < uVar7) {
                    local_10 = *puVar2;
                    FUN_0067e8b0();
                    FUN_006801b0(local_c,puVar2 + 1,uVar7 - 4,local_10);
                    FUN_0067e8d0();
                    local_10 = 0;
                  }
                  uVar7 = FUN_006893a0(puVar2,0x2800);
                } while (uVar7 != 0);
              }
              sVar8 = local_c;
            }
          }
        }
        local_c = sVar8 + 1;
      } while (local_c < *(uint *)(in_ECX + 0xa0));
    }
    local_c = FUN_006894c0(puVar2,0x2800,&local_18,local_8);
    while (local_c != 0) {
      iVar3 = 0;
      if (4 < local_c) {
        FUN_0067e8b0();
        local_10 = 0xffffffff;
        local_14 = (int *)0x0;
        if (*(int *)(in_ECX + 0xa4) != 0) {
          do {
            iVar5 = (**(code **)(*(int *)(iVar3 + *(int *)(in_ECX + 0xa8)) + 0x14))();
            if ((iVar5 == local_18) &&
               (sVar1 = (**(code **)(*(int *)(*(int *)(in_ECX + 0xa8) + iVar3) + 0x1c))(),
               sVar1 == local_8[0])) {
              local_10 = (uint)local_14;
              break;
            }
            local_14 = (int *)((int)local_14 + 1);
            iVar3 = iVar3 + 0x40;
          } while (local_14 < *(uint *)(in_ECX + 0xa4));
        }
        FUN_0067e8d0();
        if (local_10 < *(uint *)(in_ECX + 0xa4)) {
          local_14 = (int *)*puVar2;
          FUN_0067e8b0();
          iVar3 = local_c - 4;
          puVar9 = puVar2 + 1;
          piVar10 = local_14;
          uVar6 = FUN_00684140(local_10);
          FUN_006801b0(uVar6,puVar9,iVar3,piVar10);
          FUN_0067e8d0();
        }
        local_10 = 0;
      }
      local_c = FUN_006894c0(puVar2,0x2800,&local_18,local_8);
    }
    if (local_10 != 0) {
      FUN_004456e0(1);
    }
    iVar3 = FUN_0067e980();
  } while( true );
}

